/**
 * 移植进度类型检查入口。
 *
 * `src/game/fnf` 是 Psych Engine 的移植目标，逐个文件推进；每移植一个模块
 * 就在这里 import 一次并做最小引用，避免 `--no-output` 漏检（未被引用的
 * 模块不会参与类型检查）。
 *
 * 用法：`haxe debug/fnf.hxml`
 */
import backend.Conductor;
import backend.CoolUtil;

class FnfCheck {
    static function main():Void {
        // Conductor：BPM -> crochet 换算
        Conductor.changeBPM(100);
        final expectedCrochet:Float = 600;
        if (Math.abs(Conductor.crochet - expectedCrochet) > 0.001) {
            Sys.println('Conductor.crochet 不符: ${Conductor.crochet}');
        }

        Conductor.startSong(0);
        Conductor.currentBeat = 4;
        if (Math.abs(Conductor.songPosition - 2400) > 0.001) {
            Sys.println('Conductor 拍->毫秒换算不符: ${Conductor.songPosition}');
        }
        Conductor.stopSong();

        // CoolUtil：字符串 / 颜色 / 数字工具
        final lines = CoolUtil.coolTextFile('this file should not exist.txt');
        if (lines.length != 0) Sys.println('coolTextFile 找不到文件时应返回空数组');

        final color = CoolUtil.colorFromString('0xFFFF0000');
        if ((color : Int) != 0xFFFF0000) Sys.println('colorFromString 解析错: ' + (color : Int));

        final numbers = CoolUtil.numberArray(4);
        if (numbers.length != 4 || numbers[3] != 3) Sys.println('numberArray 错');

        if (CoolUtil.capitalize('abc') != 'Abc') Sys.println('capitalize 错');
        if (Math.abs(CoolUtil.floorDecimal(1.2345, 2) - 1.23) > 0.0001) Sys.println('floorDecimal 错');
        if (Math.abs(CoolUtil.quantize(0.3, 4) - 0.25) > 0.0001) Sys.println('quantize 错: ' + CoolUtil.quantize(0.3, 4));

        Sys.println('fnf check done');
    }
}
