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
        this.system = system;
        this.process = process;
    }

    public function toString():String {
        return 'CpuLoad(system: ${system * 100}%, process: ${process * 100}%)';
    }
}
