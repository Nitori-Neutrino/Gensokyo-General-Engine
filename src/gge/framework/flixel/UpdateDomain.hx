package gge.framework.flixel;

/**
 * 更新时间域（Update Domain）。
 *
 * 用于把同一个主循环拆成三种互不重复的推进节拍，让 Timer / Tween / Animation
 * 等系统按用途选择自己的时间来源：
 *
 * - `Fixed`：固定逻辑步（TPS，`1 / updateFramerate`）。用于游戏逻辑、物理与碰撞、
 *   判定、Gameplay 计时器 / 补间；应用暂停（`FlxGame.paused` / 自动暂停）时停止推进。
 * - `Render`：渲染帧驱动（渲染帧真实 elapsed，单帧上限 0.25s）。用于背景视差、
 *   UI / 菜单动画、视觉效果、Render 补间；暂停期间仍继续运行，因此不会因为
 *   逻辑 TPS 低于渲染 FPS 而出现更新粒度不足。
 * - `RealTime`：真实时间驱动（墙上时钟，不受暂停与 TPS 影响）。用于系统时间、
 *   网络超时等后台任务。
 *
 * 不要把同一个管理器同时放进 Fixed 和 Render 两个推进路径，否则同一补间会被
 * 重复推进；`FlxTween` 已按域拆分 `fixedManager` / `renderManager` /
 * `realTimeManager`，各自只在对应路径更新。
 */
enum abstract UpdateDomain(Int) from Int to Int {
    /** 固定逻辑步长更新（TPS）；暂停时停止。 */
    var Fixed = 0;

    /** 渲染帧驱动更新（真实渲染间隔）；暂停期间继续。 */
    var Render = 1;

    /** 真实时间更新（墙上时钟）；不受暂停与 TPS 影响。 */
    var RealTime = 2;

    /** 把任意整数规范化为合法时间域（未知值回退 `Fixed`）。 */
    public static inline function normalize(value:Int):UpdateDomain {
        return value == Render ? Render : (value == RealTime ? RealTime : Fixed);
    }

    /** 可读名称（诊断用）：`Fixed` / `Render` / `RealTime`。 */
    public static inline function nameOf(value:UpdateDomain):String {
        final normalized = normalize(value);
        return normalized == Render ? 'Render' : (normalized == RealTime ? 'RealTime' : 'Fixed');
    }

    /** 是否固定逻辑域。 */
    public static inline function isFixed(value:UpdateDomain):Bool {
        return normalize(value) == Fixed;
    }

    /** 是否渲染帧域。 */
    public static inline function isRender(value:UpdateDomain):Bool {
        return normalize(value) == Render;
    }

    /** 是否真实时间域。 */
    public static inline function isRealTime(value:UpdateDomain):Bool {
        return normalize(value) == RealTime;
    }
}
