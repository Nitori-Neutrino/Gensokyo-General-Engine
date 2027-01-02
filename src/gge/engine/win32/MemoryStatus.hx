package gge.engine.win32;

/**
 * 系统内存状态快照，所有大小单位均为字节。
 */
class MemoryStatus {
    /** 物理内存总量。 */
    public final totalPhysical:Float;

    /** 可用物理内存。 */
    public final availablePhysical:Float;

    /** 虚拟内存总量。 */
    public final totalVirtual:Float;

    /** 可用虚拟内存。 */
    public final availableVirtual:Float;

    /** 本进程工作集大小。 */
    public final processWorkingSet:Float;

    /** 本进程私有字节数。 */
    public final processPrivateBytes:Float;

    /** 本进程工作集峰值。 */
    public final processPeakWorkingSet:Float;

    public function new(
        totalPhysical:Float,
        availablePhysical:Float,
        totalVirtual:Float,
        availableVirtual:Float,
        processWorkingSet:Float,
        processPrivateBytes:Float,
        processPeakWorkingSet:Float
    ) {
        this.totalPhysical = totalPhysical;
        this.availablePhysical = availablePhysical;
        this.totalVirtual = totalVirtual;
        this.availableVirtual = availableVirtual;
        this.processWorkingSet = processWorkingSet;
        this.processPrivateBytes = processPrivateBytes;
        this.processPeakWorkingSet = processPeakWorkingSet;
    }

    /** 物理内存占用率 0..1。 */
    public var physicalUsage(get, never):Float;

    /** 本进程工作集占物理内存总量的比例 0..1。 */
    public var processUsage(get, never):Float;

    inline function get_physicalUsage():Float {
        if (!Math.isFinite(totalPhysical) || totalPhysical <= 0) return 0.0;
        final usage = 1.0 - availablePhysical / totalPhysical;
        if (!Math.isFinite(usage) || usage <= 0) return 0.0;
        if (usage >= 1) return 1.0;
        return usage;
    }

    inline function get_processUsage():Float {
        if (!Math.isFinite(totalPhysical) || totalPhysical <= 0) return 0.0;
        final usage = processWorkingSet / totalPhysical;
        if (!Math.isFinite(usage) || usage <= 0) return 0.0;
        if (usage >= 1) return 1.0;
        return usage;
    }

    public function toString():String {
        return 'MemoryStatus(physical: ${physicalUsage * 100}%, ' +
            'workingSet: ${processWorkingSet}, privateBytes: ${processPrivateBytes})';
    }
}
