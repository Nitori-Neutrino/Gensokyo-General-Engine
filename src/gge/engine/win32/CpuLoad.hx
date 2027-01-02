package gge.engine.win32;

/**
 * CPU 占用率快照，取值 0..1（1 表示 100%）。
 */
class CpuLoad {
    /** 整机 CPU 占用率。 */
    public final system:Float;

    /** 本进程 CPU 占用率。 */
    public final process:Float;

    public function new(system:Float, process:Float) {
        this.system = normalize(system);
        this.process = normalize(process);
    }

    static inline function normalize(value:Float):Float {
        if (!Math.isFinite(value) || value <= 0) return 0;
        if (value >= 1) return 1;
        return value;
    }

    /** 空负载快照（两个分量均为 0）。 */
    public static inline function zero():CpuLoad {
        return new CpuLoad(0, 0);
    }

    public function toString():String {
        return 'CpuLoad(system: ${system * 100}%, process: ${process * 100}%)';
    }
}
