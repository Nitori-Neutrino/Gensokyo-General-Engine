package soku.screen;

import sys.io.File;

import haxe.Json;
import haxe.DynamicAccess;

import gge.framework.backend.Path;
import gge.framework.flixel.FlxG;
import gge.framework.flixel.group.FlxTypedContainer;
import gge.framework.flixel.math.FlxMath;
import gge.framework.flixel.sound.FlxSound;
import gge.framework.flixel.text.FlxText;
import gge.framework.flixel.text.FlxTextAlign;
import gge.framework.flixel.text.FlxTextBorderStyle;
import gge.framework.flixel.tween.FlxEase;
import gge.framework.flixel.tween.FlxTween;

typedef Track = {var name:String; var loop:Int;}

typedef TrackEntry = {
    var id:String;
    var name:String;
    var loop:Int;
}

class MusicRoom extends BasicScreen {
    static inline var COLUMN_COUNT:Int = 2;
    // 每列 20 行：第 20 行底部约 y=800，不超过 Gear_Lower 的可视顶部（约 y=806）。
    static inline var ROWS_PER_COLUMN:Int = 20;
    static inline var ITEMS_PER_PAGE:Int = COLUMN_COUNT * ROWS_PER_COLUMN;
    static inline var ROW_HEIGHT:Float = 30;
    static inline var COLUMN_WIDTH:Float = 620;
    static inline var LIST_X:Float = 24;
    static inline var LIST_Y:Float = 200;
    static inline var TRACK_FONT_SIZE:Float = 24;

    static inline var COLOR_NORMAL:Int = 0xFFD8D8D8;
    static inline var COLOR_SELECTED:Int = 0xFFFFE066;
    static inline var COLOR_PLAYING:Int = 0xFF7CFC8A;

    var Grp_SongName:FlxTypedContainer<FlxText> = null;
    var Txt_NowPlayingTitle:FlxText = null;
    var Txt_NowPlayingName:FlxText = null;
    var Txt_PageInfo:FlxText = null;

    var Tracks:Array<TrackEntry> = [];
    var Txt_TrackNames:Array<FlxText> = [];
    var PageCount:Int = 0;
    var PageIndex:Int = 0;
    var Idx_Selected:Int = 0;
    var Idx_Playing:Int = -1;
    var Snd_Track:FlxSound = null;
    var PausedMenuSounds:Array<FlxSound> = [];

    public function new() {
        super("musicroom");

        Grp_SongName = new FlxTypedContainer<FlxText>();
        Tracks = loadTracks();
        PageCount = Tracks.length == 0 ? 0 : Math.ceil(Tracks.length / ITEMS_PER_PAGE);
        PageIndex = 0;
        Idx_Selected = 0;
        buildTrackList();

        Txt_NowPlayingTitle = new FlxText(640, 134, 620, "Now Playing", 24);
        Txt_NowPlayingTitle.setFormat(null, 24, 0xFFFFFFFF, FlxTextAlign.LEFT, FlxTextBorderStyle.OUTLINE, 0xFF000000);
        Txt_NowPlayingTitle.borderSize = 1;

        Txt_NowPlayingName = new FlxText(640, 162, 620, "", 24);
        Txt_NowPlayingName.setFormat(null, 24, COLOR_SELECTED, FlxTextAlign.LEFT, FlxTextBorderStyle.OUTLINE, 0xFF000000);
        Txt_NowPlayingName.borderSize = 1;
        Txt_NowPlayingName.wordWrap = false;

        Txt_PageInfo = new FlxText(24, 160, 0, "", 24);
        Txt_PageInfo.setFormat(null, 24, 0xFFFFFFFF, FlxTextAlign.LEFT, FlxTextBorderStyle.OUTLINE, 0xFF000000);
        Txt_PageInfo.borderSize = 1;

        refreshUi();
    }

    static function loadTracks():Array<TrackEntry> {
        final result:Array<TrackEntry> = [];
        final albumPath = Path.resolve("./assets/music/Album.json");
        if (!sys.FileSystem.exists(albumPath)) {
            Sys.println('MusicRoom: Album.json not found: $albumPath');
            return result;
        }

        try {
            final jsonText = File.getContent(albumPath);
            final data:DynamicAccess<Track> = cast Json.parse(jsonText);
            if (data == null) return result;

            // DynamicAccess.keys() 在 cpp 目标上不保证 JSON 原始顺序，按字段在原文中的位置排序。
            final filenames = data.keys();
            // 每个键只做一次 indexOf，避免比较器中反复全文扫描 + 字符串拼接。
            final order:Map<String, Int> = new Map();
            for (filename in filenames) order.set(filename, jsonText.indexOf('"' + filename + '"'));
            filenames.sort((a, b) -> {
                final ia = order.exists(a) ? order.get(a) : 0x7FFFFFFF;
                final ib = order.exists(b) ? order.get(b) : 0x7FFFFFFF;
                return ia < ib ? -1 : (ia > ib ? 1 : 0);
            });

            for (filename in filenames) {
                final track = data.get(filename);
                if (track == null) continue;

                result.push({
                    id: filename,
                    name: track.name != null ? track.name : filename,
                    loop: track.loop
                });
            }
        } catch (error:Dynamic) {
            Sys.println('MusicRoom: failed to parse Album.json: $error');
        }
        return result;
    }

    static function resolveTrackPath(id:String):String {
        final oggPath = './assets/music/$id.ogg';
        if (Path.exists(oggPath)) return Path.resolve(oggPath);

        final wavPath = './assets/music/$id.wav';
        if (Path.exists(wavPath)) return Path.resolve(wavPath);

        return Path.resolve(oggPath);
    }

    function buildTrackList():Void {
        for(index in 0...Tracks.length) {
            final local = index % ITEMS_PER_PAGE;
            final column = local % COLUMN_COUNT;
            final row = Std.int(local / COLUMN_COUNT);
            final txt = new FlxText(
                LIST_X + column * COLUMN_WIDTH,
                LIST_Y + row * ROW_HEIGHT,
                0,
                Tracks[index].name,
                TRACK_FONT_SIZE
            );
            txt.setFormat(null, TRACK_FONT_SIZE, COLOR_NORMAL, FlxTextAlign.LEFT, FlxTextBorderStyle.OUTLINE, 0xFF000000);
            txt.borderSize = 1;
            txt.wordWrap = false;
            txt.visible = false;

            Grp_SongName.add(txt);
            Txt_TrackNames.push(txt);
        }
    }

    override function create() {
        super.create();

        pauseMenuMusic();

        add(Grp_SongName);
        add(Txt_NowPlayingTitle);
        add(Txt_NowPlayingName);
        add(Txt_PageInfo);

        showPage(PageIndex, true);

        Txt_NowPlayingTitle.alpha = 0;
        Txt_NowPlayingName.alpha = 0;
        Txt_PageInfo.alpha = 0;
        FlxTween.tween(Txt_NowPlayingTitle, {alpha: 1}, 0.35, {startDelay: 0.1, ease: FlxEase.quadOut});
        FlxTween.tween(Txt_NowPlayingName, {alpha: 1}, 0.35, {startDelay: 0.14, ease: FlxEase.quadOut});
        FlxTween.tween(Txt_PageInfo, {alpha: 1}, 0.35, {startDelay: 0.18, ease: FlxEase.quadOut});
    }

    override function update(elapsed:Float) {
        super.update(elapsed);

        if (closing || Tracks.length == 0) return;

        if (FlxG.keys.justPressed.UP) moveSelection(-COLUMN_COUNT);
        else if (FlxG.keys.justPressed.DOWN) moveSelection(COLUMN_COUNT);
        else if (FlxG.keys.justPressed.LEFT) moveSelection(-1);
        else if (FlxG.keys.justPressed.RIGHT) moveSelection(1);

        if (FlxG.keys.justPressed.Z) playSelected();
    }

    function moveSelection(delta:Int):Void {
        if (Tracks.length == 0) return;

        final next = FlxMath.wrap(Idx_Selected + delta, 0, Tracks.length - 1);
        if (next == Idx_Selected) return;

        Idx_Selected = next;
        soku.Menu.playSnd(soku.Menu.SND_Scroll);

        final nextPage = Std.int(Idx_Selected / ITEMS_PER_PAGE);
        if (nextPage != PageIndex) showPage(nextPage, true);
        else refreshUi();
    }

    function showPage(page:Int, animate:Bool):Void {
        PageIndex = PageCount > 0 ? FlxMath.wrap(page, 0, PageCount - 1) : 0;

        for (index in 0...Txt_TrackNames.length) {
            final txt = Txt_TrackNames[index];
            if (txt == null) continue;

            final onPage = Std.int(index / ITEMS_PER_PAGE) == PageIndex;
            txt.visible = onPage;
            FlxTween.cancelTweensOf(txt);

            if (onPage && animate) {
                txt.alpha = 0;
                FlxTween.tween(txt, {alpha: 1}, 0.2, {ease: FlxEase.quadOut});
            } else {
                txt.alpha = 1;
            }
        }

        refreshUi();
    }

    function playSelected():Void {
        if (Idx_Selected < 0 || Idx_Selected >= Tracks.length) return;

        final entry = Tracks[Idx_Selected];
        // 再次选择正在播放的曲子时不销毁重新解码，直接从头重播。
        if (Snd_Track != null && !Snd_Track.destroyed && Idx_Playing == Idx_Selected) {
            Snd_Track.play(true);
            soku.Menu.playSnd(soku.Menu.SND_Confim);
            return;
        }
        stopTrack();

        soku.Menu.playSnd(soku.Menu.SND_Confim);

        final sound = Path.loadSound(resolveTrackPath(entry.id));
        if (sound == null) {
            refreshUi();
            return;
        }

        sound.volume = soku.data.Config.getBGMVolume();
        sound.looped = true;
        sound.loopTime = entry.loop > 0 ? entry.loop : 0;
        sound.play(true);

        Snd_Track = sound;
        Idx_Playing = Idx_Selected;
        refreshUi();
    }

    function stopTrack():Void {
        if (Snd_Track != null) {
            if (!Snd_Track.destroyed) {
                Snd_Track.stop();
                Snd_Track.destroy();
            }
            Snd_Track = null;
        }
        Idx_Playing = -1;
    }

    function refreshUi():Void {
        for (index in 0...Txt_TrackNames.length) {
            final txt = Txt_TrackNames[index];
            if (txt == null) continue;

            txt.color = index == Idx_Playing
                ? COLOR_PLAYING
                : (index == Idx_Selected ? COLOR_SELECTED : COLOR_NORMAL);
        }

        if (Txt_PageInfo != null) {
            Txt_PageInfo.text = PageCount > 0 ? 'Page ${PageIndex + 1} / $PageCount' : 'Page 0 / 0';
        }

        if (Txt_NowPlayingTitle == null || Txt_NowPlayingName == null) return;

        if (Idx_Playing >= 0 && Idx_Playing < Tracks.length) {
            Txt_NowPlayingTitle.text = "Now Playing";
            Txt_NowPlayingName.text = Tracks[Idx_Playing].name;
        } else if (Idx_Selected >= 0 && Idx_Selected < Tracks.length) {
            Txt_NowPlayingTitle.text = "Selected Track";
            Txt_NowPlayingName.text = Tracks[Idx_Selected].name;
        } else {
            Txt_NowPlayingTitle.text = "Now Playing";
            Txt_NowPlayingName.text = "(no tracks)";
        }
    }

    function pauseMenuMusic():Void {
        PausedMenuSounds.resize(0);
        for (sound in FlxG.sound.list) {
            if (sound == null || sound.destroyed || !sound.playing || !sound.looped || sound.paused) continue;

            sound.pause();
            PausedMenuSounds.push(sound);
        }
    }

    function resumeMenuMusic():Void {
        for (sound in PausedMenuSounds) {
            if (sound != null && !sound.destroyed && sound.paused) sound.resume();
        }
        PausedMenuSounds.resize(0);
    }

    override function onPressX() {
        super.onPressX();

        stopTrack();
        resumeMenuMusic();

        for (txt in Txt_TrackNames) {
            if (txt == null) continue;
            FlxTween.cancelTweensOf(txt);
            FlxTween.tween(txt, {alpha: 0}, 0.3, {ease: FlxEase.quadOut});
        }
        FlxTween.cancelTweensOf(Txt_NowPlayingTitle);
        FlxTween.tween(Txt_NowPlayingTitle, {alpha: 0}, 0.3, {ease: FlxEase.quadOut});
        FlxTween.cancelTweensOf(Txt_NowPlayingName);
        FlxTween.tween(Txt_NowPlayingName, {alpha: 0}, 0.3, {ease: FlxEase.quadOut});
        FlxTween.cancelTweensOf(Txt_PageInfo);
        FlxTween.tween(Txt_PageInfo, {alpha: 0}, 0.3, {ease: FlxEase.quadOut});
    }

    override function destroy():Void {
        stopTrack();
        resumeMenuMusic();

        for (txt in Txt_TrackNames) {
            if (txt != null) FlxTween.cancelTweensOf(txt);
        }
        FlxTween.cancelTweensOf(Txt_NowPlayingTitle);
        FlxTween.cancelTweensOf(Txt_NowPlayingName);
        FlxTween.cancelTweensOf(Txt_PageInfo);

        super.destroy();
    }
}