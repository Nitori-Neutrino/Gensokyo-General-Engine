package soku;

import gge.framework.flixel.FlxG;
import gge.framework.backend.Path;
import gge.framework.flixel.FlxSprite;
import gge.framework.flixel.FlxState;

class Loading extends FlxState {
	public static var Selected_Character:String = "MISSING NO";
	public static var Selected_Difficulty:String = "LUNATIC";

	var Spr_Background:FlxSprite = null;
	var Spr_Loading_GearUp:FlxSprite = null;
	var Spr_Loading_GearDn:FlxSprite = null;

	public function new() {
		super();

		Spr_Background = new FlxSprite(0,0,Path.loadBitmap("./assets/image/loading/kitou.png"));
		Spr_Background.origin.set();
		Spr_Background.scale.set(2,2);

		Spr_Loading_GearUp = new FlxSprite(1200,800,Path.loadBitmap("./assets/image/loading/gear.png"));
		Spr_Loading_GearUp.scale.set(4,4);
		Spr_Loading_GearDn = new FlxSprite(540,0,Path.loadBitmap("./assets/image/loading/gear.png"));
		Spr_Loading_GearDn.scale.set(4,4);
	}

	override function create() {
		super.create();

		add(Spr_Background);
		add(Spr_Loading_GearUp);
		add(Spr_Loading_GearDn);

		FlxG.camera.fade(0xFF000000,0.5,false);
	}
}