// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_EReg
#include <EReg.h>
#endif
#ifndef INCLUDED_IntIterator
#include <IntIterator.h>
#endif
#ifndef INCLUDED_Reflect
#include <Reflect.h>
#endif
#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_StringTools
#include <StringTools.h>
#endif
#ifndef INCLUDED_Type
#include <Type.h>
#endif
#ifndef INCLUDED_haxe_Exception
#include <haxe/Exception.h>
#endif
#ifndef INCLUDED_haxe_IMap
#include <haxe/IMap.h>
#endif
#ifndef INCLUDED_haxe_Log
#include <haxe/Log.h>
#endif
#ifndef INCLUDED_haxe_ValueException
#include <haxe/ValueException.h>
#endif
#ifndef INCLUDED_haxe_ds_BalancedTree
#include <haxe/ds/BalancedTree.h>
#endif
#ifndef INCLUDED_haxe_ds_EnumValueMap
#include <haxe/ds/EnumValueMap.h>
#endif
#ifndef INCLUDED_haxe_ds_IntMap
#include <haxe/ds/IntMap.h>
#endif
#ifndef INCLUDED_haxe_ds_ObjectMap
#include <haxe/ds/ObjectMap.h>
#endif
#ifndef INCLUDED_haxe_ds_StringMap
#include <haxe/ds/StringMap.h>
#endif
#ifndef INCLUDED_haxe_iterators_ArrayIterator
#include <haxe/iterators/ArrayIterator.h>
#endif
#ifndef INCLUDED_haxe_iterators_ArrayKeyValueIterator
#include <haxe/iterators/ArrayKeyValueIterator.h>
#endif
#ifndef INCLUDED_hxscript_Config
#include <hxscript/Config.h>
#endif
#ifndef INCLUDED_hxscript_ConfigUtil
#include <hxscript/ConfigUtil.h>
#endif
#ifndef INCLUDED_hxscript_Environment
#include <hxscript/Environment.h>
#endif
#ifndef INCLUDED_hxscript_Module
#include <hxscript/Module.h>
#endif
#ifndef INCLUDED_hxscript_debug_Metrics
#include <hxscript/debug/Metrics.h>
#endif
#ifndef INCLUDED_hxscript_error_ErrorKind
#include <hxscript/error/ErrorKind.h>
#endif
#ifndef INCLUDED_hxscript_error_Hint
#include <hxscript/error/Hint.h>
#endif
#ifndef INCLUDED_hxscript_error_InterpException
#include <hxscript/error/InterpException.h>
#endif
#ifndef INCLUDED_hxscript_error_ParserException
#include <hxscript/error/ParserException.h>
#endif
#ifndef INCLUDED_hxscript_error_Printer
#include <hxscript/error/Printer.h>
#endif
#ifndef INCLUDED_hxscript_proxy_CoreType
#include <hxscript/proxy/CoreType.h>
#endif
#ifndef INCLUDED_hxscript_proxy_ICustomClassType
#include <hxscript/proxy/ICustomClassType.h>
#endif
#ifndef INCLUDED_hxscript_proxy_ICustomEnumType
#include <hxscript/proxy/ICustomEnumType.h>
#endif
#ifndef INCLUDED_hxscript_proxy_ICustomEnumValueType
#include <hxscript/proxy/ICustomEnumValueType.h>
#endif
#ifndef INCLUDED_hxscript_proxy_ICustomReflection
#include <hxscript/proxy/ICustomReflection.h>
#endif
#ifndef INCLUDED_hxscript_proxy_ICustomType
#include <hxscript/proxy/ICustomType.h>
#endif
#ifndef INCLUDED_hxscript_proxy_ReflectProxy
#include <hxscript/proxy/ReflectProxy.h>
#endif
#ifndef INCLUDED_hxscript_proxy_StdProxy
#include <hxscript/proxy/StdProxy.h>
#endif
#ifndef INCLUDED_hxscript_proxy_TypeProxy
#include <hxscript/proxy/TypeProxy.h>
#endif
#ifndef INCLUDED_hxscript_runtime_AnyMap
#include <hxscript/runtime/AnyMap.h>
#endif
#ifndef INCLUDED_hxscript_runtime_Bindings
#include <hxscript/runtime/Bindings.h>
#endif
#ifndef INCLUDED_hxscript_runtime_Globals
#include <hxscript/runtime/Globals.h>
#endif
#ifndef INCLUDED_hxscript_runtime_ImportEntry
#include <hxscript/runtime/ImportEntry.h>
#endif
#ifndef INCLUDED_hxscript_runtime_Interp
#include <hxscript/runtime/Interp.h>
#endif
#ifndef INCLUDED_hxscript_runtime_Reference
#include <hxscript/runtime/Reference.h>
#endif
#ifndef INCLUDED_hxscript_runtime_Resolve
#include <hxscript/runtime/Resolve.h>
#endif
#ifndef INCLUDED_hxscript_runtime_ScriptStack
#include <hxscript/runtime/ScriptStack.h>
#endif
#ifndef INCLUDED_hxscript_runtime_StackFrame
#include <hxscript/runtime/StackFrame.h>
#endif
#ifndef INCLUDED_hxscript_runtime_StackItem
#include <hxscript/runtime/StackItem.h>
#endif
#ifndef INCLUDED_hxscript_runtime_Stop
#include <hxscript/runtime/Stop.h>
#endif
#ifndef INCLUDED_hxscript_runtime_Variable
#include <hxscript/runtime/Variable.h>
#endif
#ifndef INCLUDED_hxscript_runtime__Interp_SlotIterator
#include <hxscript/runtime/_Interp/SlotIterator.h>
#endif
#ifndef INCLUDED_hxscript_syntax_CType
#include <hxscript/syntax/CType.h>
#endif
#ifndef INCLUDED_hxscript_syntax_Const
#include <hxscript/syntax/Const.h>
#endif
#ifndef INCLUDED_hxscript_syntax_Expr
#include <hxscript/syntax/Expr.h>
#endif
#ifndef INCLUDED_hxscript_syntax_ExprDef
#include <hxscript/syntax/ExprDef.h>
#endif
#ifndef INCLUDED_hxscript_syntax_ExprTools
#include <hxscript/syntax/ExprTools.h>
#endif
#ifndef INCLUDED_hxscript_syntax_FieldAccess
#include <hxscript/syntax/FieldAccess.h>
#endif
#ifndef INCLUDED_hxscript_syntax_ImportMode
#include <hxscript/syntax/ImportMode.h>
#endif
#ifndef INCLUDED_hxscript_syntax_ModuleDeclDef
#include <hxscript/syntax/ModuleDeclDef.h>
#endif
#ifndef INCLUDED_hxscript_syntax_Position
#include <hxscript/syntax/Position.h>
#endif
#ifndef INCLUDED_hxscript_syntax_Printer
#include <hxscript/syntax/Printer.h>
#endif
#ifndef INCLUDED_hxscript_types_AbstractTools
#include <hxscript/types/AbstractTools.h>
#endif
#ifndef INCLUDED_hxscript_types_AbstractValue
#include <hxscript/types/AbstractValue.h>
#endif
#ifndef INCLUDED_hxscript_types_ArgumentTools
#include <hxscript/types/ArgumentTools.h>
#endif
#ifndef INCLUDED_hxscript_types_Defer
#include <hxscript/types/Defer.h>
#endif
#ifndef INCLUDED_hxscript_types_IScriptedInstance
#include <hxscript/types/IScriptedInstance.h>
#endif
#ifndef INCLUDED_hxscript_types_IScriptedType
#include <hxscript/types/IScriptedType.h>
#endif
#ifndef INCLUDED_hxscript_types_ScriptedAbstract
#include <hxscript/types/ScriptedAbstract.h>
#endif
#ifndef INCLUDED_hxscript_types_ScriptedAbstractValue
#include <hxscript/types/ScriptedAbstractValue.h>
#endif
#ifndef INCLUDED_hxscript_types_ScriptedAccess
#include <hxscript/types/ScriptedAccess.h>
#endif
#ifndef INCLUDED_hxscript_types_ScriptedClass
#include <hxscript/types/ScriptedClass.h>
#endif
#ifndef INCLUDED_hxscript_types_ScriptedEnum
#include <hxscript/types/ScriptedEnum.h>
#endif
#ifndef INCLUDED_hxscript_types_ScriptedInterface
#include <hxscript/types/ScriptedInterface.h>
#endif
#ifndef INCLUDED_hxscript_types_ScriptedTools
#include <hxscript/types/ScriptedTools.h>
#endif
#ifndef INCLUDED_hxscript_types_ScriptedTypedef
#include <hxscript/types/ScriptedTypedef.h>
#endif
#ifndef INCLUDED_hxscript_types_TypeCollection
#include <hxscript/types/TypeCollection.h>
#endif
#ifndef INCLUDED_hxscript_types_TypeTools
#include <hxscript/types/TypeTools.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_7925a3408400fbe7_53_new,"hxscript.runtime.Interp","new",0x8db7f42f,"hxscript.runtime.Interp.new","hxscript/runtime/Interp.hx",53,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_86_set_parent,"hxscript.runtime.Interp","set_parent",0xae039778,"hxscript.runtime.Interp.set_parent","hxscript/runtime/Interp.hx",86,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_289_setDefaults,"hxscript.runtime.Interp","setDefaults",0x03eda523,"hxscript.runtime.Interp.setDefaults","hxscript/runtime/Interp.hx",289,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_317_setDefaults,"hxscript.runtime.Interp","setDefaults",0x03eda523,"hxscript.runtime.Interp.setDefaults","hxscript/runtime/Interp.hx",317,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_338_toString,"hxscript.runtime.Interp","toString",0xe20b7e7d,"hxscript.runtime.Interp.toString","hxscript/runtime/Interp.hx",338,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_343_posInfos,"hxscript.runtime.Interp","posInfos",0x03cb2fe2,"hxscript.runtime.Interp.posInfos","hxscript/runtime/Interp.hx",343,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_353_get_origin,"hxscript.runtime.Interp","get_origin",0x08090dc0,"hxscript.runtime.Interp.get_origin","hxscript/runtime/Interp.hx",353,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_366_abstractArith,"hxscript.runtime.Interp","abstractArith",0xb84d8219,"hxscript.runtime.Interp.abstractArith","hxscript/runtime/Interp.hx",366,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_398_abstractCmp,"hxscript.runtime.Interp","abstractCmp",0xdcc1b993,"hxscript.runtime.Interp.abstractCmp","hxscript/runtime/Interp.hx",398,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_422_abstractUnop,"hxscript.runtime.Interp","abstractUnop",0x58a7400d,"hxscript.runtime.Interp.abstractUnop","hxscript/runtime/Interp.hx",422,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_442_abstractGetIndex,"hxscript.runtime.Interp","abstractGetIndex",0x96a3406f,"hxscript.runtime.Interp.abstractGetIndex","hxscript/runtime/Interp.hx",442,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_455_abstractSetIndex,"hxscript.runtime.Interp","abstractSetIndex",0x450099e3,"hxscript.runtime.Interp.abstractSetIndex","hxscript/runtime/Interp.hx",455,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_471_abstractEq,"hxscript.runtime.Interp","abstractEq",0xa2dafdff,"hxscript.runtime.Interp.abstractEq","hxscript/runtime/Interp.hx",471,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_568_addExpr,"hxscript.runtime.Interp","addExpr",0xc4fef745,"hxscript.runtime.Interp.addExpr","hxscript/runtime/Interp.hx",568,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_580_addValues,"hxscript.runtime.Interp","addValues",0xc756a1f2,"hxscript.runtime.Interp.addValues","hxscript/runtime/Interp.hx",580,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_608_subExpr,"hxscript.runtime.Interp","subExpr",0x56c54a24,"hxscript.runtime.Interp.subExpr","hxscript/runtime/Interp.hx",608,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_620_subValues,"hxscript.runtime.Interp","subValues",0x157eaa91,"hxscript.runtime.Interp.subValues","hxscript/runtime/Interp.hx",620,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_658_widensNumbers,"hxscript.runtime.Interp","widensNumbers",0xb3990de1,"hxscript.runtime.Interp.widensNumbers","hxscript/runtime/Interp.hx",658,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_690_fieldWidens,"hxscript.runtime.Interp","fieldWidens",0x748b8e41,"hxscript.runtime.Interp.fieldWidens","hxscript/runtime/Interp.hx",690,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_726_slotOf,"hxscript.runtime.Interp","slotOf",0x086f0646,"hxscript.runtime.Interp.slotOf","hxscript/runtime/Interp.hx",726,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_738_promoting,"hxscript.runtime.Interp","promoting",0x54bc2e4c,"hxscript.runtime.Interp.promoting","hxscript/runtime/Interp.hx",738,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_816_binop,"hxscript.runtime.Interp","binop",0x7c900f37,"hxscript.runtime.Interp.binop","hxscript/runtime/Interp.hx",816,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_926_combine,"hxscript.runtime.Interp","combine",0xbfd1e1ce,"hxscript.runtime.Interp.combine","hxscript/runtime/Interp.hx",926,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_964_setVar,"hxscript.runtime.Interp","setVar",0x03d853f6,"hxscript.runtime.Interp.setVar","hxscript/runtime/Interp.hx",964,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_1030_assign,"hxscript.runtime.Interp","assign",0xe06d2dc0,"hxscript.runtime.Interp.assign","hxscript/runtime/Interp.hx",1030,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_1067_evalAssignOp,"hxscript.runtime.Interp","evalAssignOp",0x6a4b433d,"hxscript.runtime.Interp.evalAssignOp","hxscript/runtime/Interp.hx",1067,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_1116_getLocal,"hxscript.runtime.Interp","getLocal",0x826486c6,"hxscript.runtime.Interp.getLocal","hxscript/runtime/Interp.hx",1116,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_1132_readLocal,"hxscript.runtime.Interp","readLocal",0x09537f44,"hxscript.runtime.Interp.readLocal","hxscript/runtime/Interp.hx",1132,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_1198_storeBoxed,"hxscript.runtime.Interp","storeBoxed",0xc0fe1f9a,"hxscript.runtime.Interp.storeBoxed","hxscript/runtime/Interp.hx",1198,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_1218_setLocal,"hxscript.runtime.Interp","setLocal",0x30c1e03a,"hxscript.runtime.Interp.setLocal","hxscript/runtime/Interp.hx",1218,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_1234_lets,"hxscript.runtime.Interp","lets",0x71eb4589,"hxscript.runtime.Interp.lets","hxscript/runtime/Interp.hx",1234,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_1256_writeLocal,"hxscript.runtime.Interp","writeLocal",0xda33481d,"hxscript.runtime.Interp.writeLocal","hxscript/runtime/Interp.hx",1256,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_1307_increment,"hxscript.runtime.Interp","increment",0xf17a6f3e,"hxscript.runtime.Interp.increment","hxscript/runtime/Interp.hx",1307,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_1372_executeModule,"hxscript.runtime.Interp","executeModule",0x8ab06550,"hxscript.runtime.Interp.executeModule","hxscript/runtime/Interp.hx",1372,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_1407_execute,"hxscript.runtime.Interp","execute",0x11b0c184,"hxscript.runtime.Interp.execute","hxscript/runtime/Interp.hx",1407,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_1435_exprReturn,"hxscript.runtime.Interp","exprReturn",0x536defd6,"hxscript.runtime.Interp.exprReturn","hxscript/runtime/Interp.hx",1435,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_1457_pushStack,"hxscript.runtime.Interp","pushStack",0x87a2381d,"hxscript.runtime.Interp.pushStack","hxscript/runtime/Interp.hx",1457,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_1482_shiftStack,"hxscript.runtime.Interp","shiftStack",0x5fe3d777,"hxscript.runtime.Interp.shiftStack","hxscript/runtime/Interp.hx",1482,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_1529_duplicateLocals,"hxscript.runtime.Interp","duplicateLocals",0x3e5362e2,"hxscript.runtime.Interp.duplicateLocals","hxscript/runtime/Interp.hx",1529,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_1538_restore,"hxscript.runtime.Interp","restore",0xb0541e9d,"hxscript.runtime.Interp.restore","hxscript/runtime/Interp.hx",1538,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_1557_error,"hxscript.runtime.Interp","error",0x3cb9c157,"hxscript.runtime.Interp.error","hxscript/runtime/Interp.hx",1557,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_1592_createEnum,"hxscript.runtime.Interp","createEnum",0x2224b02e,"hxscript.runtime.Interp.createEnum","hxscript/runtime/Interp.hx",1592,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_1608_createAbstractEnum,"hxscript.runtime.Interp","createAbstractEnum",0xc0282b30,"hxscript.runtime.Interp.createAbstractEnum","hxscript/runtime/Interp.hx",1608,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_1642_liveEnum,"hxscript.runtime.Interp","liveEnum",0x5cb749de,"hxscript.runtime.Interp.liveEnum","hxscript/runtime/Interp.hx",1642,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_1663_catchMatches,"hxscript.runtime.Interp","catchMatches",0xda6a2049,"hxscript.runtime.Interp.catchMatches","hxscript/runtime/Interp.hx",1663,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_1693_resolveEnumValue,"hxscript.runtime.Interp","resolveEnumValue",0xf83676f5,"hxscript.runtime.Interp.resolveEnumValue","hxscript/runtime/Interp.hx",1693,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_1696_resolveEnumValue,"hxscript.runtime.Interp","resolveEnumValue",0xf83676f5,"hxscript.runtime.Interp.resolveEnumValue","hxscript/runtime/Interp.hx",1696,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_1708_enumConstructorHasArgs,"hxscript.runtime.Interp","enumConstructorHasArgs",0xde60d8ef,"hxscript.runtime.Interp.enumConstructorHasArgs","hxscript/runtime/Interp.hx",1708,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_1786_resolve,"hxscript.runtime.Interp","resolve",0xad03ca3b,"hxscript.runtime.Interp.resolve","hxscript/runtime/Interp.hx",1786,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_1833_packageType,"hxscript.runtime.Interp","packageType",0x2ca9902f,"hxscript.runtime.Interp.packageType","hxscript/runtime/Interp.hx",1833,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_1859_isResolvable,"hxscript.runtime.Interp","isResolvable",0x16f0fc4e,"hxscript.runtime.Interp.isResolvable","hxscript/runtime/Interp.hx",1859,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_1873_importType,"hxscript.runtime.Interp","importType",0x20c25ad0,"hxscript.runtime.Interp.importType","hxscript/runtime/Interp.hx",1873,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_1927_importEnumValues,"hxscript.runtime.Interp","importEnumValues",0x0da93659,"hxscript.runtime.Interp.importEnumValues","hxscript/runtime/Interp.hx",1927,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_1938_importPath,"hxscript.runtime.Interp","importPath",0x1e0b4dbb,"hxscript.runtime.Interp.importPath","hxscript/runtime/Interp.hx",1938,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_2092_usingType,"hxscript.runtime.Interp","usingType",0x6930ef2d,"hxscript.runtime.Interp.usingType","hxscript/runtime/Interp.hx",2092,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_2132_attachMeta,"hxscript.runtime.Interp","attachMeta",0x94ccbd3b,"hxscript.runtime.Interp.attachMeta","hxscript/runtime/Interp.hx",2132,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_2155_startDecl,"hxscript.runtime.Interp","startDecl",0xbad532fb,"hxscript.runtime.Interp.startDecl","hxscript/runtime/Interp.hx",2155,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_2267_buildFunction,"hxscript.runtime.Interp","buildFunction",0x5e09bcf5,"hxscript.runtime.Interp.buildFunction","hxscript/runtime/Interp.hx",2267,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_2244_buildFunction,"hxscript.runtime.Interp","buildFunction",0x5e09bcf5,"hxscript.runtime.Interp.buildFunction","hxscript/runtime/Interp.hx",2244,0x8c244cdf)
static const bool _hx_array_data_e228b0bd_106[] = {
	0,
};
static const bool _hx_array_data_e228b0bd_107[] = {
	0,
};
static const int _hx_array_data_e228b0bd_108[] = {
	(int)0,
};
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_2403_evalArrayDecl,"hxscript.runtime.Interp","evalArrayDecl",0x4370e7f6,"hxscript.runtime.Interp.evalArrayDecl","hxscript/runtime/Interp.hx",2403,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_2435_evalArrayDecl,"hxscript.runtime.Interp","evalArrayDecl",0x4370e7f6,"hxscript.runtime.Interp.evalArrayDecl","hxscript/runtime/Interp.hx",2435,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_2452_evalArrayDecl,"hxscript.runtime.Interp","evalArrayDecl",0x4370e7f6,"hxscript.runtime.Interp.evalArrayDecl","hxscript/runtime/Interp.hx",2452,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_2465_evalArrayDecl,"hxscript.runtime.Interp","evalArrayDecl",0x4370e7f6,"hxscript.runtime.Interp.evalArrayDecl","hxscript/runtime/Interp.hx",2465,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_2390_evalArrayDecl,"hxscript.runtime.Interp","evalArrayDecl",0x4370e7f6,"hxscript.runtime.Interp.evalArrayDecl","hxscript/runtime/Interp.hx",2390,0x8c244cdf)
static const bool _hx_array_data_e228b0bd_117[] = {
	0,
};
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_2580_evalSwitch,"hxscript.runtime.Interp","evalSwitch",0x16614ac1,"hxscript.runtime.Interp.evalSwitch","hxscript/runtime/Interp.hx",2580,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_2600_evalSwitch,"hxscript.runtime.Interp","evalSwitch",0x16614ac1,"hxscript.runtime.Interp.evalSwitch","hxscript/runtime/Interp.hx",2600,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_2617_evalSwitch,"hxscript.runtime.Interp","evalSwitch",0x16614ac1,"hxscript.runtime.Interp.evalSwitch","hxscript/runtime/Interp.hx",2617,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_2571_evalSwitch,"hxscript.runtime.Interp","evalSwitch",0x16614ac1,"hxscript.runtime.Interp.evalSwitch","hxscript/runtime/Interp.hx",2571,0x8c244cdf)
static const bool _hx_array_data_e228b0bd_131[] = {
	0,
};
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_2780_evalTry,"hxscript.runtime.Interp","evalTry",0xfd39964e,"hxscript.runtime.Interp.evalTry","hxscript/runtime/Interp.hx",2780,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_2806_evalTry,"hxscript.runtime.Interp","evalTry",0xfd39964e,"hxscript.runtime.Interp.evalTry","hxscript/runtime/Interp.hx",2806,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_2830_evalMeta,"hxscript.runtime.Interp","evalMeta",0x907f8e52,"hxscript.runtime.Interp.evalMeta","hxscript/runtime/Interp.hx",2830,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_2866_expr,"hxscript.runtime.Interp","expr",0x6d592e86,"hxscript.runtime.Interp.expr","hxscript/runtime/Interp.hx",2866,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_2987_expr,"hxscript.runtime.Interp","expr",0x6d592e86,"hxscript.runtime.Interp.expr","hxscript/runtime/Interp.hx",2987,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_2996_expr,"hxscript.runtime.Interp","expr",0x6d592e86,"hxscript.runtime.Interp.expr","hxscript/runtime/Interp.hx",2996,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_3060_resolveField,"hxscript.runtime.Interp","resolveField",0x89cf447f,"hxscript.runtime.Interp.resolveField","hxscript/runtime/Interp.hx",3060,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_3289_matchesType,"hxscript.runtime.Interp","matchesType",0x487e5c1c,"hxscript.runtime.Interp.matchesType","hxscript/runtime/Interp.hx",3289,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_3368_castCoreType,"hxscript.runtime.Interp","castCoreType",0x7ce813e9,"hxscript.runtime.Interp.castCoreType","hxscript/runtime/Interp.hx",3368,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_3402_bindDeclared,"hxscript.runtime.Interp","bindDeclared",0xfbf2fa28,"hxscript.runtime.Interp.bindDeclared","hxscript/runtime/Interp.hx",3402,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_3419_typeMatches,"hxscript.runtime.Interp","typeMatches",0x9d40a828,"hxscript.runtime.Interp.typeMatches","hxscript/runtime/Interp.hx",3419,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_3482_enforce,"hxscript.runtime.Interp","enforce",0xad71f431,"hxscript.runtime.Interp.enforce","hxscript/runtime/Interp.hx",3482,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_3546_planCast,"hxscript.runtime.Interp","planCast",0x8601cf19,"hxscript.runtime.Interp.planCast","hxscript/runtime/Interp.hx",3546,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_3573_tryCast,"hxscript.runtime.Interp","tryCast",0x8a1c24e9,"hxscript.runtime.Interp.tryCast","hxscript/runtime/Interp.hx",3573,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_3684_doWhileLoop,"hxscript.runtime.Interp","doWhileLoop",0x5e8a0c79,"hxscript.runtime.Interp.doWhileLoop","hxscript/runtime/Interp.hx",3684,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_3687_doWhileLoop,"hxscript.runtime.Interp","doWhileLoop",0x5e8a0c79,"hxscript.runtime.Interp.doWhileLoop","hxscript/runtime/Interp.hx",3687,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_3699_whileLoop,"hxscript.runtime.Interp","whileLoop",0xa113abc4,"hxscript.runtime.Interp.whileLoop","hxscript/runtime/Interp.hx",3699,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_3702_whileLoop,"hxscript.runtime.Interp","whileLoop",0xa113abc4,"hxscript.runtime.Interp.whileLoop","hxscript/runtime/Interp.hx",3702,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_3715_makeIterator,"hxscript.runtime.Interp","makeIterator",0x2929484d,"hxscript.runtime.Interp.makeIterator","hxscript/runtime/Interp.hx",3715,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_3752_makeKeyValueIterator,"hxscript.runtime.Interp","makeKeyValueIterator",0xec41c2bf,"hxscript.runtime.Interp.makeKeyValueIterator","hxscript/runtime/Interp.hx",3752,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_3779_forLoop,"hxscript.runtime.Interp","forLoop",0x0f0d095c,"hxscript.runtime.Interp.forLoop","hxscript/runtime/Interp.hx",3779,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_3804_forKeyValueLoop,"hxscript.runtime.Interp","forKeyValueLoop",0xd46a23ce,"hxscript.runtime.Interp.forKeyValueLoop","hxscript/runtime/Interp.hx",3804,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_3885_makeMap,"hxscript.runtime.Interp","makeMap",0xa1c2a89d,"hxscript.runtime.Interp.makeMap","hxscript/runtime/Interp.hx",3885,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_3983_get,"hxscript.runtime.Interp","get",0x8db2a465,"hxscript.runtime.Interp.get","hxscript/runtime/Interp.hx",3983,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_4038_get,"hxscript.runtime.Interp","get",0x8db2a465,"hxscript.runtime.Interp.get","hxscript/runtime/Interp.hx",4038,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_4042_get,"hxscript.runtime.Interp","get",0x8db2a465,"hxscript.runtime.Interp.get","hxscript/runtime/Interp.hx",4042,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_4066_constructorOf,"hxscript.runtime.Interp","constructorOf",0x440cc140,"hxscript.runtime.Interp.constructorOf","hxscript/runtime/Interp.hx",4066,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_4084_patternName,"hxscript.runtime.Interp","patternName",0x684c178a,"hxscript.runtime.Interp.patternName","hxscript/runtime/Interp.hx",4084,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_4107_fromType,"hxscript.runtime.Interp","fromType",0x54716f15,"hxscript.runtime.Interp.fromType","hxscript/runtime/Interp.hx",4107,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_4156_boolean,"hxscript.runtime.Interp","boolean",0xc3a2a1f7,"hxscript.runtime.Interp.boolean","hxscript/runtime/Interp.hx",4156,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_4168_set,"hxscript.runtime.Interp","set",0x8dbbbf71,"hxscript.runtime.Interp.set","hxscript/runtime/Interp.hx",4168,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_4250_resolveCallShim,"hxscript.runtime.Interp","resolveCallShim",0x515474d2,"hxscript.runtime.Interp.resolveCallShim","hxscript/runtime/Interp.hx",4250,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_4277_fcall,"hxscript.runtime.Interp","fcall",0xc6293993,"hxscript.runtime.Interp.fcall","hxscript/runtime/Interp.hx",4277,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_4352_call,"hxscript.runtime.Interp","call",0x6bf549ef,"hxscript.runtime.Interp.call","hxscript/runtime/Interp.hx",4352,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_4400_staticHost,"hxscript.runtime.Interp","staticHost",0x733f4b47,"hxscript.runtime.Interp.staticHost","hxscript/runtime/Interp.hx",4400,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_4421_isCompiledAs,"hxscript.runtime.Interp","isCompiledAs",0xeffb31be,"hxscript.runtime.Interp.isCompiledAs","hxscript/runtime/Interp.hx",4421,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_4432_cnew,"hxscript.runtime.Interp","cnew",0x6bff212e,"hxscript.runtime.Interp.cnew","hxscript/runtime/Interp.hx",4432,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_333_clearImportCache,"hxscript.runtime.Interp","clearImportCache",0xd5d5c8e1,"hxscript.runtime.Interp.clearImportCache","hxscript/runtime/Interp.hx",333,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_3265_matchValues,"hxscript.runtime.Interp","matchValues",0xfbc78dd6,"hxscript.runtime.Interp.matchValues","hxscript/runtime/Interp.hx",3265,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_134_boot,"hxscript.runtime.Interp","boot",0x6b56b583,"hxscript.runtime.Interp.boot","hxscript/runtime/Interp.hx",134,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_140_boot,"hxscript.runtime.Interp","boot",0x6b56b583,"hxscript.runtime.Interp.boot","hxscript/runtime/Interp.hx",140,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_204_boot,"hxscript.runtime.Interp","boot",0x6b56b583,"hxscript.runtime.Interp.boot","hxscript/runtime/Interp.hx",204,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_207_boot,"hxscript.runtime.Interp","boot",0x6b56b583,"hxscript.runtime.Interp.boot","hxscript/runtime/Interp.hx",207,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_212_boot,"hxscript.runtime.Interp","boot",0x6b56b583,"hxscript.runtime.Interp.boot","hxscript/runtime/Interp.hx",212,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_7925a3408400fbe7_3570_boot,"hxscript.runtime.Interp","boot",0x6b56b583,"hxscript.runtime.Interp.boot","hxscript/runtime/Interp.hx",3570,0x8c244cdf)
static const ::String _hx_array_data_e228b0bd_214[] = {
	HX_("",00,00,00,00),HX_("",00,00,00,00),HX_("Int",cf,c4,37,00),HX_("Float",7c,35,c4,95),HX_("Bool",4a,b0,f4,2b),HX_("String",f1,9c,c4,45),HX_("Map",7c,c2,3a,00),
};
namespace hxscript{
namespace runtime{

void Interp_obj::__construct( ::hxscript::Environment environment, ::Dynamic parent){
            	HX_GC_STACKFRAME(&_hx_pos_7925a3408400fbe7_53_new)
HXLINE( 260)		this->ownerClass = null();
HXLINE( 257)		this->canInit = false;
HXLINE( 254)		this->canDefer = false;
HXLINE( 251)		this->curAccess = HX_("",00,00,00,00);
HXLINE( 245)		this->position =  ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,HX_("hscript",73,8c,18,2c),0,null(),null(),null());
HXLINE( 242)		this->packageMisses =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE( 239)		this->packagePath = HX_("",00,00,00,00);
HXLINE( 194)		this->continuing = false;
HXLINE( 191)		this->breaking = false;
HXLINE( 188)		this->returning = false;
HXLINE( 169)		this->hasCaptures = false;
HXLINE( 163)		this->resolveFields = ::Array_obj< ::Dynamic>::__new(0);
HXLINE( 160)		this->metas = ::Array_obj< ::Dynamic>::__new(0);
HXLINE( 154)		this->frameLocals = null();
HXLINE( 146)		this->callStackDepth = 200;
HXLINE( 131)		this->superConstructorAllowed = false;
HXLINE( 128)		this->defineGlobals = false;
HXLINE( 122)		this->parentFields =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE(  81)		this->globalsKey = null();
HXLINE( 269)		this->environment = environment;
HXLINE( 270)		this->set_parent(parent);
HXLINE( 272)		this->stack =  ::hxscript::runtime::ScriptStack_obj::__alloc( HX_CTX );
HXLINE( 274)		this->imports =  ::hxscript::runtime::Bindings_obj::__alloc( HX_CTX ,null());
HXLINE( 275)		this->usings = ::cpp::VirtualArray_obj::__new();
HXLINE( 276)		this->captures =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE( 277)		this->variables =  ::hxscript::runtime::Bindings_obj::__alloc( HX_CTX ,null());
HXLINE( 278)		this->declaredNames = ::Array_obj< ::String >::__new();
HXLINE( 279)		this->declaredOld = ::Array_obj< ::Dynamic>::__new();
            	}

Dynamic Interp_obj::__CreateEmpty() { return new Interp_obj; }

void *Interp_obj::_hx_vtable = 0;

Dynamic Interp_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Interp_obj > _hx_result = new Interp_obj();
	_hx_result->__construct(inArgs[0],inArgs[1]);
	return _hx_result;
}

bool Interp_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x6f85dead;
}

 ::Dynamic Interp_obj::set_parent( ::Dynamic val){
            	HX_GC_STACKFRAME(&_hx_pos_7925a3408400fbe7_86_set_parent)
HXLINE(  87)		this->parent = val;
HXLINE(  88)		this->parentFields =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE(  90)		if (::hx::IsNotNull( val )) {
HXLINE(  91)			::Array< ::String > names = null();
HXLINE(  92)			 ::Dynamic scripted;
HXDLIN(  92)			if (::Std_obj::isOfType(val,::hx::ClassOf< ::hxscript::proxy::ICustomClassType >())) {
HXLINE(  92)				scripted = ::hxscript::proxy::ICustomClassType_obj::typeGetClass(val);
            			}
            			else {
HXLINE(  92)				::hx::Class t = ::Type_obj::getClass(val);
HXDLIN(  92)				if (::hx::IsNull( t )) {
HXLINE(  92)					scripted = null();
            				}
            				else {
HXLINE(  92)					::hx::Class tmp = ::hxscript::Config_obj::typeProxy->get(::Type_obj::getClassName(t));
HXDLIN(  92)					::hx::Class scripted1;
HXDLIN(  92)					if (::hx::IsNotNull( tmp )) {
HXLINE(  92)						scripted1 = tmp;
            					}
            					else {
HXLINE(  92)						scripted1 = t;
            					}
HXDLIN(  92)					scripted = ::hxscript::ConfigUtil_obj::assertBlacklisted(scripted1);
            				}
            			}
HXLINE(  94)			if (::hx::IsNotNull( scripted )) {
HXLINE(  95)				if (::Std_obj::isOfType(scripted,::hx::ClassOf< ::hxscript::proxy::ICustomClassType >())) {
HXLINE(  95)					names = ::hxscript::proxy::ICustomClassType_obj::typeGetInstanceFields(scripted);
            				}
            				else {
HXLINE(  95)					names = ::Type_obj::getInstanceFields(scripted);
            				}
            			}
            			else {
HXLINE(  97)				::hx::Class native = ::Type_obj::getClass(val);
HXLINE(  98)				if (::hx::IsNotNull( native )) {
HXLINE(  99)					names = ::Type_obj::getInstanceFields(native);
            				}
            			}
HXLINE( 102)			if (::hx::IsNull( names )) {
HXLINE( 103)				int _g = 0;
HXDLIN( 103)				::Array< ::String > _g1;
HXDLIN( 103)				if (::Std_obj::isOfType(val,::hx::ClassOf< ::hxscript::proxy::ICustomReflection >())) {
HXLINE( 103)					_g1 = ::hxscript::proxy::ICustomReflection_obj::reflectListFields( ::hx::interface_check(val,0xd5a48052));
            				}
            				else {
HXLINE( 103)					_g1 = ::Reflect_obj::fields(val);
            				}
HXDLIN( 103)				while((_g < _g1->length)){
HXLINE( 103)					::String field = _g1->__get(_g);
HXDLIN( 103)					_g = (_g + 1);
HXLINE( 104)					this->parentFields->set(field,true);
            				}
            			}
            			else {
HXLINE( 106)				int _g2 = 0;
HXDLIN( 106)				while((_g2 < names->length)){
HXLINE( 106)					::String field1 = names->__get(_g2);
HXDLIN( 106)					_g2 = (_g2 + 1);
HXLINE( 107)					this->parentFields->set(field1,true);
HXLINE( 109)					if ((field1.length > 4)) {
HXLINE( 110)						::String head = field1.substr(0,4);
HXLINE( 111)						bool _hx_tmp;
HXDLIN( 111)						if ((head != HX_("get_",09,03,62,44))) {
HXLINE( 111)							_hx_tmp = (head == HX_("set_",7d,92,50,4c));
            						}
            						else {
HXLINE( 111)							_hx_tmp = true;
            						}
HXDLIN( 111)						if (_hx_tmp) {
HXLINE( 112)							::Dynamic this1 = this->parentFields;
HXDLIN( 112)							( ( ::haxe::ds::StringMap)(this1) )->set(field1.substr(4,null()),true);
            						}
            					}
            				}
            			}
            		}
HXLINE( 118)		return this->parent;
            	}


HX_DEFINE_DYNAMIC_FUNC1(Interp_obj,set_parent,return )

void Interp_obj::setDefaults(::hx::Null< bool >  __o_wipe,::hx::Null< bool >  __o_includeConfig){
            		bool wipe = __o_wipe.Default(true);
            		bool includeConfig = __o_includeConfig.Default(true);
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_289_setDefaults)
HXDLIN( 289)		 ::hxscript::runtime::Interp _gthis = ::hx::ObjectPtr<OBJ_>(this);
HXLINE( 290)		if (wipe) {
HXLINE( 291)			this->imports->clear();
HXLINE( 292)			this->usings->resize(0);
HXLINE( 293)			this->variables->clear();
            		}
HXLINE( 296)		if (includeConfig) {
HXLINE( 297)			{
HXLINE( 297)				::Dynamic this1 = ::hxscript::Config_obj::globalVariables;
HXDLIN( 297)				 ::Dynamic _g_keys = ::haxe::IMap_obj::keys(this1);
HXDLIN( 297)				while(( (bool)(_g_keys->__Field(HX_("hasNext",6d,a5,46,18),::hx::paccDynamic)()) )){
HXLINE( 297)					::String key = ( (::String)(_g_keys->__Field(HX_("next",f3,84,02,49),::hx::paccDynamic)()) );
HXDLIN( 297)					 ::Dynamic _g_value = ::haxe::IMap_obj::get(this1,key);
HXLINE( 298)					{
HXLINE( 298)						 ::hxscript::runtime::Bindings _this = this->variables;
HXDLIN( 298)						if (::hx::IsNotNull( _this->watcher )) {
HXLINE( 298)							::hxscript::runtime::Globals_obj::wrote(_this->watcher,key,_g_value);
            						}
HXDLIN( 298)						_this->version++;
HXDLIN( 298)						_this->held->set(key,_g_value);
            					}
            				}
            			}
HXLINE( 300)			{
HXLINE( 300)				::Dynamic this2 = ::hxscript::Config_obj::globalStatics;
HXDLIN( 300)				 ::Dynamic _g_keys1 = ::haxe::IMap_obj::keys(this2);
HXDLIN( 300)				while(( (bool)(_g_keys1->__Field(HX_("hasNext",6d,a5,46,18),::hx::paccDynamic)()) )){
HXLINE( 300)					::String key1 = ( (::String)(_g_keys1->__Field(HX_("next",f3,84,02,49),::hx::paccDynamic)()) );
HXDLIN( 300)					::String _g_value1 = ( (::String)(::haxe::IMap_obj::get(this2,key1)) );
HXDLIN( 300)					{
HXLINE( 301)						if (::hxscript::Config_obj::globalVariables->exists(key1)) {
HXLINE( 302)							continue;
            						}
HXLINE( 304)						int owner = _g_value1.indexOf(HX_("::",c0,32,00,00),null());
HXLINE( 305)						if ((owner < 0)) {
HXLINE( 306)							continue;
            						}
HXLINE( 308)						::String name = _g_value1.substr(0,owner);
HXDLIN( 308)						 ::hxscript::Environment tmp = ::hxscript::proxy::TypeProxy_obj::environment;
HXDLIN( 308)						 ::Dynamic t;
HXDLIN( 308)						if (::hx::IsNotNull( tmp )) {
HXLINE( 308)							t = tmp->resolve(name);
            						}
            						else {
HXLINE( 308)							t = null();
            						}
HXDLIN( 308)						 ::Dynamic cls;
HXDLIN( 308)						bool cls1;
HXDLIN( 308)						if (::hx::IsNotNull( t )) {
HXLINE( 308)							cls1 = ::Std_obj::isOfType(t,::hx::ClassOf< ::hxscript::types::ScriptedClass >());
            						}
            						else {
HXLINE( 308)							cls1 = false;
            						}
HXDLIN( 308)						if (cls1) {
HXLINE( 308)							cls = t;
            						}
            						else {
HXLINE( 115)							t = ::Type_obj::resolveClass(name);
HXLINE( 308)							if (::hx::IsNull( t )) {
HXLINE( 308)								cls = null();
            							}
            							else {
HXLINE( 308)								 ::Dynamic tmp1 = ::hxscript::Config_obj::typeProxy->get(name);
HXDLIN( 308)								 ::Dynamic cls2;
HXDLIN( 308)								if (::hx::IsNotNull( tmp1 )) {
HXLINE( 308)									cls2 = tmp1;
            								}
            								else {
HXLINE( 308)									cls2 = t;
            								}
HXDLIN( 308)								cls = ::hxscript::ConfigUtil_obj::assertBlacklisted(cls2);
            							}
            						}
HXLINE( 309)						if (::hx::IsNotNull( cls )) {
HXLINE( 310)							 ::hxscript::runtime::Bindings _this1 = this->variables;
HXDLIN( 310)							::String field = _g_value1.substr((owner + 2),null());
HXDLIN( 310)							 ::Dynamic value;
HXDLIN( 310)							if (::Std_obj::isOfType(cls,::hx::ClassOf< ::hxscript::proxy::ICustomReflection >())) {
HXLINE( 310)								value = ::hxscript::proxy::ICustomReflection_obj::reflectGetField( ::hx::interface_check(cls,0xd5a48052),field);
            							}
            							else {
HXLINE( 310)								value = ::Reflect_obj::field(cls,field);
            							}
HXDLIN( 310)							if (::hx::IsNotNull( _this1->watcher )) {
HXLINE( 310)								::hxscript::runtime::Globals_obj::wrote(_this1->watcher,key1,value);
            							}
HXDLIN( 310)							_this1->version++;
HXDLIN( 310)							_this1->held->set(key1,value);
            						}
            					}
            				}
            			}
HXLINE( 313)			{
HXLINE( 313)				::Dynamic this3 = ::hxscript::Config_obj::globalImports;
HXDLIN( 313)				 ::Dynamic _g_keys2 = ::haxe::IMap_obj::keys(this3);
HXDLIN( 313)				while(( (bool)(_g_keys2->__Field(HX_("hasNext",6d,a5,46,18),::hx::paccDynamic)()) )){
HXLINE( 313)					::String key2 = ( (::String)(_g_keys2->__Field(HX_("next",f3,84,02,49),::hx::paccDynamic)()) );
HXDLIN( 313)					 ::hxscript::syntax::ImportMode _g_value2 = ::haxe::IMap_obj::get(this3,key2);
HXLINE( 314)					this->importPath(key2.split(HX_(".",2e,00,00,00)),_g_value2);
            				}
            			}
            		}
HXLINE( 317)		{
            			HX_BEGIN_LOCAL_FUNC_S1(::hx::LocalFunc,_hx_Closure_0, ::hxscript::runtime::Interp,_gthis) HXARGC(1)
            			void _hx_run(::cpp::VirtualArray el){
            				HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_317_setDefaults)
HXLINE( 318)				 ::Dynamic inf = _gthis->posInfos();
HXLINE( 319)				 ::Dynamic v = el->shift();
HXLINE( 320)				if ((el->get_length() > 0)) {
HXLINE( 321)					inf->__SetField(HX_("customParams",d7,51,18,ed),el,::hx::paccDynamic);
            				}
HXLINE( 322)				 ::Dynamic value = ::haxe::Log_obj::trace;
HXDLIN( 322)				value(::hxscript::proxy::StdProxy_obj::string(v),inf);
            			}
            			HX_END_LOCAL_FUNC1((void))

HXLINE( 317)			 ::hxscript::runtime::Bindings _this2 = this->variables;
HXDLIN( 317)			 ::Dynamic value1 = ::hxscript::proxy::ReflectProxy_obj::makeVarArgs( ::Dynamic(new _hx_Closure_0(_gthis)));
HXDLIN( 317)			if (::hx::IsNotNull( _this2->watcher )) {
HXLINE( 317)				::hxscript::runtime::Globals_obj::wrote(_this2->watcher,HX_("trace",85,8e,1f,16),value1);
            			}
HXDLIN( 317)			_this2->version++;
HXDLIN( 317)			_this2->held->set(HX_("trace",85,8e,1f,16),value1);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC2(Interp_obj,setDefaults,(void))

::String Interp_obj::toString(){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_338_toString)
HXDLIN( 338)		::String _hx_tmp = ((HX_("(parent: ",78,be,a1,c2) + ::hxscript::proxy::StdProxy_obj::string(this->parent)) + HX_(" | origin: ",50,aa,f4,7e));
HXDLIN( 338)		return ((_hx_tmp + this->get_origin()) + HX_(")",29,00,00,00));
            	}


HX_DEFINE_DYNAMIC_FUNC0(Interp_obj,toString,return )

 ::Dynamic Interp_obj::posInfos(){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_343_posInfos)
HXDLIN( 343)		return  ::Dynamic(::hx::Anon_obj::Create(2)
            			->setFixed(0,HX_("fileName",e7,5a,43,62),this->position->origin)
            			->setFixed(1,HX_("lineNumber",dd,81,22,76),this->position->line));
            	}


HX_DEFINE_DYNAMIC_FUNC0(Interp_obj,posInfos,return )

::String Interp_obj::get_origin(){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_353_get_origin)
HXDLIN( 353)		return this->position->origin;
            	}


HX_DEFINE_DYNAMIC_FUNC0(Interp_obj,get_origin,return )

 ::Dynamic Interp_obj::abstractArith(::String op, ::Dynamic a, ::Dynamic b){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_366_abstractArith)
HXLINE( 367)		::String m = ::hxscript::types::AbstractTools_obj::opMethod(a,op);
HXLINE( 368)		if (::hx::IsNotNull( m )) {
HXLINE( 369)			return this->fcall(a,m,::cpp::VirtualArray_obj::__new(1)->init(0,b));
            		}
HXLINE( 371)		bool _hx_tmp;
HXDLIN( 371)		if ((op != HX_("+",2b,00,00,00))) {
HXLINE( 371)			_hx_tmp = (op == HX_("*",2a,00,00,00));
            		}
            		else {
HXLINE( 371)			_hx_tmp = true;
            		}
HXDLIN( 371)		if (_hx_tmp) {
HXLINE( 372)			m = ::hxscript::types::AbstractTools_obj::opMethod(b,op);
HXLINE( 373)			if (::hx::IsNotNull( m )) {
HXLINE( 374)				return this->fcall(b,m,::cpp::VirtualArray_obj::__new(1)->init(0,a));
            			}
            		}
HXLINE( 377)		 ::Dynamic l;
HXDLIN( 377)		if (::Std_obj::isOfType(a,::hx::ClassOf< ::hxscript::types::AbstractValue >())) {
HXLINE( 377)			l = a->__Field(HX_("__a",41,69,48,00),::hx::paccDynamic);
            		}
            		else {
HXLINE( 377)			l = a;
            		}
HXLINE( 378)		 ::Dynamic r;
HXDLIN( 378)		if (::Std_obj::isOfType(b,::hx::ClassOf< ::hxscript::types::AbstractValue >())) {
HXLINE( 378)			r = b->__Field(HX_("__a",41,69,48,00),::hx::paccDynamic);
            		}
            		else {
HXLINE( 378)			r = b;
            		}
HXLINE( 379)		::String _hx_switch_0 = op;
            		if (  (_hx_switch_0==HX_("*",2a,00,00,00)) ){
HXLINE( 382)			bool _hx_tmp1;
HXDLIN( 382)			if (::Std_obj::isOfType(l,::hx::ClassOf< int >())) {
HXLINE( 382)				_hx_tmp1 = ::Std_obj::isOfType(r,::hx::ClassOf< int >());
            			}
            			else {
HXLINE( 382)				_hx_tmp1 = false;
            			}
HXDLIN( 382)			if (_hx_tmp1) {
HXLINE( 382)				return (( (int)(l) ) * ( (int)(r) ));
            			}
            			else {
HXLINE( 382)				bool _hx_tmp2;
HXDLIN( 382)				if (!(::Std_obj::isOfType(l,::hx::ClassOf< ::hxscript::types::AbstractValue >()))) {
HXLINE( 382)					_hx_tmp2 = ::Std_obj::isOfType(r,::hx::ClassOf< ::hxscript::types::AbstractValue >());
            				}
            				else {
HXLINE( 382)					_hx_tmp2 = true;
            				}
HXDLIN( 382)				if (_hx_tmp2) {
HXLINE( 382)					return this->abstractArith(HX_("*",2a,00,00,00),l,r);
            				}
            				else {
HXLINE( 382)					return (( (Float)(l) ) * ( (Float)(r) ));
            				}
            			}
HXDLIN( 382)			goto _hx_goto_12;
            		}
            		if (  (_hx_switch_0==HX_("+",2b,00,00,00)) ){
HXLINE( 380)			bool _hx_tmp3;
HXDLIN( 380)			if (::Std_obj::isOfType(l,::hx::ClassOf< int >())) {
HXLINE( 380)				_hx_tmp3 = ::Std_obj::isOfType(r,::hx::ClassOf< int >());
            			}
            			else {
HXLINE( 380)				_hx_tmp3 = false;
            			}
HXDLIN( 380)			if (_hx_tmp3) {
HXLINE( 380)				int x = ::Std_obj::_hx_int(( (Float)(l) ));
HXDLIN( 380)				return (x + ::Std_obj::_hx_int(( (Float)(r) )));
            			}
            			else {
HXLINE( 380)				bool _hx_tmp4;
HXDLIN( 380)				if (!(::Std_obj::isOfType(l,::hx::ClassOf< ::String >()))) {
HXLINE( 380)					_hx_tmp4 = ::Std_obj::isOfType(r,::hx::ClassOf< ::String >());
            				}
            				else {
HXLINE( 380)					_hx_tmp4 = true;
            				}
HXDLIN( 380)				if (_hx_tmp4) {
HXLINE( 380)					::String _hx_tmp5 = ::hxscript::proxy::StdProxy_obj::string(l);
HXDLIN( 380)					return (_hx_tmp5 + ::hxscript::proxy::StdProxy_obj::string(r));
            				}
            				else {
HXLINE( 380)					bool _hx_tmp6;
HXDLIN( 380)					if (!(::Std_obj::isOfType(l,::hx::ClassOf< ::hxscript::types::AbstractValue >()))) {
HXLINE( 380)						_hx_tmp6 = ::Std_obj::isOfType(r,::hx::ClassOf< ::hxscript::types::AbstractValue >());
            					}
            					else {
HXLINE( 380)						_hx_tmp6 = true;
            					}
HXDLIN( 380)					if (_hx_tmp6) {
HXLINE( 380)						return this->abstractArith(HX_("+",2b,00,00,00),l,r);
            					}
            					else {
HXLINE( 380)						return (( (Float)(l) ) + ( (Float)(r) ));
            					}
            				}
            			}
HXDLIN( 380)			goto _hx_goto_12;
            		}
            		if (  (_hx_switch_0==HX_("-",2d,00,00,00)) ){
HXLINE( 381)			bool _hx_tmp7;
HXDLIN( 381)			if (::Std_obj::isOfType(l,::hx::ClassOf< int >())) {
HXLINE( 381)				_hx_tmp7 = ::Std_obj::isOfType(r,::hx::ClassOf< int >());
            			}
            			else {
HXLINE( 381)				_hx_tmp7 = false;
            			}
HXDLIN( 381)			if (_hx_tmp7) {
HXLINE( 381)				int x1 = ::Std_obj::_hx_int(( (Float)(l) ));
HXDLIN( 381)				return (x1 - ::Std_obj::_hx_int(( (Float)(r) )));
            			}
            			else {
HXLINE( 381)				bool _hx_tmp8;
HXDLIN( 381)				if (!(::Std_obj::isOfType(l,::hx::ClassOf< ::hxscript::types::AbstractValue >()))) {
HXLINE( 381)					_hx_tmp8 = ::Std_obj::isOfType(r,::hx::ClassOf< ::hxscript::types::AbstractValue >());
            				}
            				else {
HXLINE( 381)					_hx_tmp8 = true;
            				}
HXDLIN( 381)				if (_hx_tmp8) {
HXLINE( 381)					return this->abstractArith(HX_("-",2d,00,00,00),l,r);
            				}
            				else {
HXLINE( 381)					return (( (Float)(l) ) - ( (Float)(r) ));
            				}
            			}
HXDLIN( 381)			goto _hx_goto_12;
            		}
            		if (  (_hx_switch_0==HX_("/",2f,00,00,00)) ){
HXLINE( 383)			bool _hx_tmp9;
HXDLIN( 383)			if (!(::Std_obj::isOfType(l,::hx::ClassOf< ::hxscript::types::AbstractValue >()))) {
HXLINE( 383)				_hx_tmp9 = ::Std_obj::isOfType(r,::hx::ClassOf< ::hxscript::types::AbstractValue >());
            			}
            			else {
HXLINE( 383)				_hx_tmp9 = true;
            			}
HXDLIN( 383)			if (_hx_tmp9) {
HXLINE( 383)				return this->abstractArith(HX_("/",2f,00,00,00),l,r);
            			}
            			else {
HXLINE( 383)				return (( (Float)(l) ) / ( (Float)(r) ));
            			}
HXDLIN( 383)			goto _hx_goto_12;
            		}
            		/* default */{
HXLINE( 384)			bool _hx_tmp10;
HXDLIN( 384)			if (::Std_obj::isOfType(l,::hx::ClassOf< int >())) {
HXLINE( 384)				_hx_tmp10 = ::Std_obj::isOfType(r,::hx::ClassOf< int >());
            			}
            			else {
HXLINE( 384)				_hx_tmp10 = false;
            			}
HXDLIN( 384)			if (_hx_tmp10) {
HXLINE( 384)				return ::hx::Mod(( (int)(l) ),( (int)(r) ));
            			}
            			else {
HXLINE( 384)				bool _hx_tmp11;
HXDLIN( 384)				if (!(::Std_obj::isOfType(l,::hx::ClassOf< ::hxscript::types::AbstractValue >()))) {
HXLINE( 384)					_hx_tmp11 = ::Std_obj::isOfType(r,::hx::ClassOf< ::hxscript::types::AbstractValue >());
            				}
            				else {
HXLINE( 384)					_hx_tmp11 = true;
            				}
HXDLIN( 384)				if (_hx_tmp11) {
HXLINE( 384)					return this->abstractArith(HX_("%",25,00,00,00),l,r);
            				}
            				else {
HXLINE( 384)					return ::hx::Mod(( (Float)(l) ),( (Float)(r) ));
            				}
            			}
            		}
            		_hx_goto_12:;
HXLINE( 379)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC3(Interp_obj,abstractArith,return )

bool Interp_obj::abstractCmp(::String op, ::Dynamic a, ::Dynamic b){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_398_abstractCmp)
HXLINE( 399)		::String m = ::hxscript::types::AbstractTools_obj::opMethod(a,op);
HXLINE( 400)		if (::hx::IsNotNull( m )) {
HXLINE( 401)			return ::hx::IsEq( this->fcall(a,m,::cpp::VirtualArray_obj::__new(1)->init(0,b)),true );
            		}
HXLINE( 403)		 ::Dynamic l;
HXDLIN( 403)		if (::Std_obj::isOfType(a,::hx::ClassOf< ::hxscript::types::AbstractValue >())) {
HXLINE( 403)			l = a->__Field(HX_("__a",41,69,48,00),::hx::paccDynamic);
            		}
            		else {
HXLINE( 403)			l = a;
            		}
HXLINE( 404)		 ::Dynamic r;
HXDLIN( 404)		if (::Std_obj::isOfType(b,::hx::ClassOf< ::hxscript::types::AbstractValue >())) {
HXLINE( 404)			r = b->__Field(HX_("__a",41,69,48,00),::hx::paccDynamic);
            		}
            		else {
HXLINE( 404)			r = b;
            		}
HXLINE( 405)		::String _hx_switch_0 = op;
            		if (  (_hx_switch_0==HX_("<",3c,00,00,00)) ){
HXLINE( 407)			return ::hx::IsLess( l,r );
HXDLIN( 407)			goto _hx_goto_14;
            		}
            		if (  (_hx_switch_0==HX_(">",3e,00,00,00)) ){
HXLINE( 406)			return ::hx::IsGreater( l,r );
HXDLIN( 406)			goto _hx_goto_14;
            		}
            		if (  (_hx_switch_0==HX_(">=",3f,36,00,00)) ){
HXLINE( 408)			return ::hx::IsGreaterEq( l,r );
HXDLIN( 408)			goto _hx_goto_14;
            		}
            		/* default */{
HXLINE( 409)			return ::hx::IsLessEq( l,r );
            		}
            		_hx_goto_14:;
HXLINE( 405)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC3(Interp_obj,abstractCmp,return )

 ::Dynamic Interp_obj::abstractUnop(::String op, ::Dynamic v){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_422_abstractUnop)
HXLINE( 423)		::String m = ::hxscript::types::AbstractTools_obj::opMethod(v,op);
HXLINE( 424)		if (::hx::IsNotNull( m )) {
HXLINE( 425)			return this->fcall(v,m,::cpp::VirtualArray_obj::__new(0));
            		}
HXLINE( 427)		 ::Dynamic u;
HXDLIN( 427)		if (::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::types::AbstractValue >())) {
HXLINE( 427)			u = v->__Field(HX_("__a",41,69,48,00),::hx::paccDynamic);
            		}
            		else {
HXLINE( 427)			u = v;
            		}
HXLINE( 428)		::String _hx_switch_0 = op;
            		if (  (_hx_switch_0==HX_("u!",0c,66,00,00)) ){
HXLINE( 429)			return ::hx::IsNotEq( u,true );
HXDLIN( 429)			goto _hx_goto_16;
            		}
            		if (  (_hx_switch_0==HX_("u~",69,66,00,00)) ){
HXLINE( 430)			return ~(( (int)(u) ));
HXDLIN( 430)			goto _hx_goto_16;
            		}
            		/* default */{
HXLINE( 431)			if (::Std_obj::isOfType(u,::hx::ClassOf< int >())) {
HXLINE( 431)				return -(( (int)(u) ));
            			}
            			else {
HXLINE( 431)				return -(( (Float)(u) ));
            			}
            		}
            		_hx_goto_16:;
HXLINE( 428)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC2(Interp_obj,abstractUnop,return )

 ::Dynamic Interp_obj::abstractGetIndex( ::Dynamic a, ::Dynamic index){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_442_abstractGetIndex)
HXLINE( 443)		::String m = ::hxscript::types::AbstractTools_obj::opMethod(a,HX_("[]",a2,4f,00,00));
HXLINE( 444)		if (::hx::IsNull( m )) {
HXLINE( 444)			return null();
            		}
            		else {
HXLINE( 444)			return this->fcall(a,m,::cpp::VirtualArray_obj::__new(1)->init(0,index));
            		}
HXDLIN( 444)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC2(Interp_obj,abstractGetIndex,return )

 ::Dynamic Interp_obj::abstractSetIndex( ::Dynamic a, ::Dynamic index, ::Dynamic v){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_455_abstractSetIndex)
HXLINE( 456)		::String m = ::hxscript::types::AbstractTools_obj::opMethod(a,HX_("[]=",5b,5e,45,00));
HXLINE( 457)		if (::hx::IsNotNull( m )) {
HXLINE( 458)			this->fcall(a,m,::cpp::VirtualArray_obj::__new(2)->init(0,index)->init(1,v));
            		}
HXLINE( 459)		return v;
            	}


HX_DEFINE_DYNAMIC_FUNC3(Interp_obj,abstractSetIndex,return )

bool Interp_obj::abstractEq( ::Dynamic a, ::Dynamic b){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_471_abstractEq)
HXLINE( 472)		::String m = ::hxscript::types::AbstractTools_obj::opMethod(a,HX_("==",60,35,00,00));
HXLINE( 473)		if (::hx::IsNotNull( m )) {
HXLINE( 474)			return ::hx::IsEq( this->fcall(a,m,::cpp::VirtualArray_obj::__new(1)->init(0,b)),true );
            		}
HXLINE( 475)		 ::Dynamic _hx_tmp;
HXDLIN( 475)		if (::Std_obj::isOfType(a,::hx::ClassOf< ::hxscript::types::AbstractValue >())) {
HXLINE( 475)			_hx_tmp = a->__Field(HX_("__a",41,69,48,00),::hx::paccDynamic);
            		}
            		else {
HXLINE( 475)			_hx_tmp = a;
            		}
HXDLIN( 475)		 ::Dynamic _hx_tmp1;
HXDLIN( 475)		if (::Std_obj::isOfType(b,::hx::ClassOf< ::hxscript::types::AbstractValue >())) {
HXLINE( 475)			_hx_tmp1 = b->__Field(HX_("__a",41,69,48,00),::hx::paccDynamic);
            		}
            		else {
HXLINE( 475)			_hx_tmp1 = b;
            		}
HXDLIN( 475)		return ::hx::IsEq( _hx_tmp,_hx_tmp1 );
            	}


HX_DEFINE_DYNAMIC_FUNC2(Interp_obj,abstractEq,return )

 ::Dynamic Interp_obj::addExpr( ::hxscript::syntax::Expr e1, ::hxscript::syntax::Expr e2){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_568_addExpr)
HXDLIN( 568)		 ::Dynamic _hx_tmp = this->expr(e1,null(),null(),null());
HXDLIN( 568)		return this->addValues(_hx_tmp,this->expr(e2,null(),null(),null()),e1,e2);
            	}


HX_DEFINE_DYNAMIC_FUNC2(Interp_obj,addExpr,return )

 ::Dynamic Interp_obj::addValues( ::Dynamic a, ::Dynamic b, ::hxscript::syntax::Expr e1, ::hxscript::syntax::Expr e2){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_580_addValues)
HXLINE( 581)		bool _hx_tmp;
HXDLIN( 581)		if (::Std_obj::isOfType(a,::hx::ClassOf< int >())) {
HXLINE( 581)			_hx_tmp = ::Std_obj::isOfType(b,::hx::ClassOf< int >());
            		}
            		else {
HXLINE( 581)			_hx_tmp = false;
            		}
HXDLIN( 581)		if (_hx_tmp) {
HXLINE( 587)			int x = ::Std_obj::_hx_int(( (Float)(a) ));
HXLINE( 588)			int y = ::Std_obj::_hx_int(( (Float)(b) ));
HXLINE( 589)			int sum = (x + y);
HXLINE( 591)			if ((((x ^ sum) & (y ^ sum)) >= 0)) {
HXLINE( 592)				return sum;
            			}
HXLINE( 594)			bool _hx_tmp1;
HXDLIN( 594)			if (!(this->widensNumbers(e1))) {
HXLINE( 594)				_hx_tmp1 = this->widensNumbers(e2);
            			}
            			else {
HXLINE( 594)				_hx_tmp1 = true;
            			}
HXDLIN( 594)			if (_hx_tmp1) {
HXLINE( 594)				return ((( (Float)(x) ) * ((Float)1.0)) + (( (Float)(y) ) * ((Float)1.0)));
            			}
            			else {
HXLINE( 594)				return sum;
            			}
            		}
HXLINE( 597)		bool _hx_tmp2;
HXDLIN( 597)		if (::Std_obj::isOfType(a,::hx::ClassOf< int >())) {
HXLINE( 597)			_hx_tmp2 = ::Std_obj::isOfType(b,::hx::ClassOf< int >());
            		}
            		else {
HXLINE( 597)			_hx_tmp2 = false;
            		}
HXDLIN( 597)		if (_hx_tmp2) {
HXLINE( 597)			int x1 = ::Std_obj::_hx_int(( (Float)(a) ));
HXDLIN( 597)			return (x1 + ::Std_obj::_hx_int(( (Float)(b) )));
            		}
            		else {
HXLINE( 597)			bool _hx_tmp3;
HXDLIN( 597)			if (!(::Std_obj::isOfType(a,::hx::ClassOf< ::String >()))) {
HXLINE( 597)				_hx_tmp3 = ::Std_obj::isOfType(b,::hx::ClassOf< ::String >());
            			}
            			else {
HXLINE( 597)				_hx_tmp3 = true;
            			}
HXDLIN( 597)			if (_hx_tmp3) {
HXLINE( 597)				::String _hx_tmp4 = ::hxscript::proxy::StdProxy_obj::string(a);
HXDLIN( 597)				return (_hx_tmp4 + ::hxscript::proxy::StdProxy_obj::string(b));
            			}
            			else {
HXLINE( 597)				bool _hx_tmp5;
HXDLIN( 597)				if (!(::Std_obj::isOfType(a,::hx::ClassOf< ::hxscript::types::AbstractValue >()))) {
HXLINE( 597)					_hx_tmp5 = ::Std_obj::isOfType(b,::hx::ClassOf< ::hxscript::types::AbstractValue >());
            				}
            				else {
HXLINE( 597)					_hx_tmp5 = true;
            				}
HXDLIN( 597)				if (_hx_tmp5) {
HXLINE( 597)					return this->abstractArith(HX_("+",2b,00,00,00),a,b);
            				}
            				else {
HXLINE( 597)					return (( (Float)(a) ) + ( (Float)(b) ));
            				}
            			}
            		}
HXDLIN( 597)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC4(Interp_obj,addValues,return )

 ::Dynamic Interp_obj::subExpr( ::hxscript::syntax::Expr e1, ::hxscript::syntax::Expr e2){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_608_subExpr)
HXDLIN( 608)		 ::Dynamic _hx_tmp = this->expr(e1,null(),null(),null());
HXDLIN( 608)		return this->subValues(_hx_tmp,this->expr(e2,null(),null(),null()),e1,e2);
            	}


HX_DEFINE_DYNAMIC_FUNC2(Interp_obj,subExpr,return )

 ::Dynamic Interp_obj::subValues( ::Dynamic a, ::Dynamic b, ::hxscript::syntax::Expr e1, ::hxscript::syntax::Expr e2){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_620_subValues)
HXLINE( 621)		bool _hx_tmp;
HXDLIN( 621)		if (::Std_obj::isOfType(a,::hx::ClassOf< int >())) {
HXLINE( 621)			_hx_tmp = ::Std_obj::isOfType(b,::hx::ClassOf< int >());
            		}
            		else {
HXLINE( 621)			_hx_tmp = false;
            		}
HXDLIN( 621)		if (_hx_tmp) {
HXLINE( 627)			int x = ::Std_obj::_hx_int(( (Float)(a) ));
HXLINE( 628)			int y = ::Std_obj::_hx_int(( (Float)(b) ));
HXLINE( 629)			int diff = (x - y);
HXLINE( 631)			if ((((x ^ diff) & (-(y) ^ diff)) >= 0)) {
HXLINE( 632)				return diff;
            			}
HXLINE( 634)			bool _hx_tmp1;
HXDLIN( 634)			if (!(this->widensNumbers(e1))) {
HXLINE( 634)				_hx_tmp1 = this->widensNumbers(e2);
            			}
            			else {
HXLINE( 634)				_hx_tmp1 = true;
            			}
HXDLIN( 634)			if (_hx_tmp1) {
HXLINE( 634)				return ((( (Float)(x) ) * ((Float)1.0)) - (( (Float)(y) ) * ((Float)1.0)));
            			}
            			else {
HXLINE( 634)				return diff;
            			}
            		}
HXLINE( 637)		bool _hx_tmp2;
HXDLIN( 637)		if (::Std_obj::isOfType(a,::hx::ClassOf< int >())) {
HXLINE( 637)			_hx_tmp2 = ::Std_obj::isOfType(b,::hx::ClassOf< int >());
            		}
            		else {
HXLINE( 637)			_hx_tmp2 = false;
            		}
HXDLIN( 637)		if (_hx_tmp2) {
HXLINE( 637)			int x1 = ::Std_obj::_hx_int(( (Float)(a) ));
HXDLIN( 637)			return (x1 - ::Std_obj::_hx_int(( (Float)(b) )));
            		}
            		else {
HXLINE( 637)			bool _hx_tmp3;
HXDLIN( 637)			if (!(::Std_obj::isOfType(a,::hx::ClassOf< ::hxscript::types::AbstractValue >()))) {
HXLINE( 637)				_hx_tmp3 = ::Std_obj::isOfType(b,::hx::ClassOf< ::hxscript::types::AbstractValue >());
            			}
            			else {
HXLINE( 637)				_hx_tmp3 = true;
            			}
HXDLIN( 637)			if (_hx_tmp3) {
HXLINE( 637)				return this->abstractArith(HX_("-",2d,00,00,00),a,b);
            			}
            			else {
HXLINE( 637)				return (( (Float)(a) ) - ( (Float)(b) ));
            			}
            		}
HXDLIN( 637)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC4(Interp_obj,subValues,return )

bool Interp_obj::widensNumbers( ::hxscript::syntax::Expr e){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_658_widensNumbers)
HXDLIN( 658)		 ::hxscript::syntax::ExprDef _g = e->e;
HXDLIN( 658)		switch((int)(_g->_hx_getIndex())){
            			case (int)2: {
HXLINE( 660)				return this->promoting(( ( ::hxscript::runtime::Variable)(this->frameLocals->get(_g->_hx_getString(0))) ));
            			}
            			break;
            			case (int)4: {
HXLINE( 659)				return this->widensNumbers(_g->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >());
            			}
            			break;
            			case (int)6: {
HXLINE( 661)				return this->fieldWidens(_g->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >(),_g->_hx_getString(1));
            			}
            			break;
            			case (int)27: {
HXLINE( 659)				return this->widensNumbers(_g->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >());
            			}
            			break;
            			default:{
HXLINE( 662)				return false;
            			}
            		}
HXLINE( 658)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(Interp_obj,widensNumbers,return )

bool Interp_obj::fieldWidens( ::hxscript::syntax::Expr owner,::String f){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_690_fieldWidens)
HXLINE( 691)		 ::hxscript::runtime::Variable slot = null();
HXLINE( 693)		{
HXLINE( 693)			 ::hxscript::syntax::ExprDef _g = owner->e;
HXDLIN( 693)			if ((_g->_hx_getIndex() == 2)) {
HXLINE( 701)				::String _g1 = _g->_hx_getString(0);
HXDLIN( 701)				if ((_g1 == HX_("this",5e,06,fc,4c))) {
HXLINE( 699)					slot = ( ( ::hxscript::runtime::Variable)(this->frameLocals->get(f)) );
            				}
            				else {
HXLINE( 706)					 ::hxscript::runtime::Variable l = ( ( ::hxscript::runtime::Variable)(this->frameLocals->get(_g1)) );
HXLINE( 707)					if (::hx::IsNull( l )) {
HXLINE( 708)						return true;
            					}
HXLINE( 710)					 ::Dynamic slot1;
HXDLIN( 710)					if ((l->lane == 0)) {
HXLINE( 710)						slot1 = l->ref;
            					}
            					else {
HXLINE( 710)						if ((l->lane == 1)) {
HXLINE( 710)							slot1 = ::Std_obj::_hx_int(l->num);
            						}
            						else {
HXLINE( 710)							slot1 = l->num;
            						}
            					}
HXDLIN( 710)					slot = this->slotOf(slot1,f);
            				}
            			}
            			else {
HXLINE( 713)				return true;
            			}
            		}
HXLINE( 717)		if (::hx::IsNull( slot )) {
HXLINE( 717)			return true;
            		}
            		else {
HXLINE( 717)			return this->promoting(slot);
            		}
HXDLIN( 717)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC2(Interp_obj,fieldWidens,return )

 ::hxscript::runtime::Variable Interp_obj::slotOf( ::Dynamic receiver,::String f){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_726_slotOf)
HXLINE( 727)		if (!(::Std_obj::isOfType(receiver,::hx::ClassOf< ::hxscript::types::IScriptedInstance >()))) {
HXLINE( 728)			return null();
            		}
HXLINE( 730)		 ::haxe::ds::StringMap slots = ( ( ::haxe::ds::StringMap)(receiver->__Field(HX_("__vars",cc,8e,41,fd),::hx::paccDynamic)) );
HXLINE( 731)		if (::hx::IsNull( slots )) {
HXLINE( 731)			return null();
            		}
            		else {
HXLINE( 731)			return ( ( ::hxscript::runtime::Variable)(slots->get(f)) );
            		}
HXDLIN( 731)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC2(Interp_obj,slotOf,return )

bool Interp_obj::promoting( ::hxscript::runtime::Variable l){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_738_promoting)
HXLINE( 739)		bool _hx_tmp;
HXDLIN( 739)		if (::hx::IsNotNull( l )) {
HXLINE( 739)			_hx_tmp = ::hx::IsNull( l->t );
            		}
            		else {
HXLINE( 739)			_hx_tmp = true;
            		}
HXDLIN( 739)		if (_hx_tmp) {
HXLINE( 740)			return false;
            		}
HXLINE( 742)		 ::hxscript::syntax::CType _g = l->t;
HXDLIN( 742)		if ((_g->_hx_getIndex() == 0)) {
HXLINE( 743)			::Array< ::String > _g1 = _g->_hx_getObject(0).StaticCast< ::Array< ::String > >();
HXDLIN( 743)			if ((_g1->length == 1)) {
HXLINE( 743)				if ((_g1->__get(0) != HX_("Float",7c,35,c4,95))) {
HXLINE( 743)					return (_g1->__get(0) == HX_("Dynamic",5f,c7,66,03));
            				}
            				else {
HXLINE( 743)					return true;
            				}
            			}
            			else {
HXLINE( 743)				return false;
            			}
            		}
            		else {
HXLINE( 744)			return false;
            		}
HXLINE( 742)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(Interp_obj,promoting,return )

 ::Dynamic Interp_obj::binop(::String op, ::hxscript::syntax::Expr e1, ::hxscript::syntax::Expr e2){
            	HX_GC_STACKFRAME(&_hx_pos_7925a3408400fbe7_816_binop)
HXLINE( 817)		int c = op.cca(0);
HXLINE( 819)		switch((int)(op.length)){
            			case (int)1: {
HXLINE( 821)				switch((int)(c)){
            					case (int)37: {
HXLINE( 831)						 ::Dynamic a = this->expr(e1,null(),null(),null());
HXDLIN( 831)						 ::Dynamic b = this->expr(e2,null(),null(),null());
HXDLIN( 831)						bool _hx_tmp;
HXDLIN( 831)						if (::Std_obj::isOfType(a,::hx::ClassOf< int >())) {
HXLINE( 831)							_hx_tmp = ::Std_obj::isOfType(b,::hx::ClassOf< int >());
            						}
            						else {
HXLINE( 831)							_hx_tmp = false;
            						}
HXDLIN( 831)						if (_hx_tmp) {
HXLINE( 831)							return ::hx::Mod(( (int)(a) ),( (int)(b) ));
            						}
            						else {
HXLINE( 831)							bool _hx_tmp1;
HXDLIN( 831)							if (!(::Std_obj::isOfType(a,::hx::ClassOf< ::hxscript::types::AbstractValue >()))) {
HXLINE( 831)								_hx_tmp1 = ::Std_obj::isOfType(b,::hx::ClassOf< ::hxscript::types::AbstractValue >());
            							}
            							else {
HXLINE( 831)								_hx_tmp1 = true;
            							}
HXDLIN( 831)							if (_hx_tmp1) {
HXLINE( 831)								return this->abstractArith(HX_("%",25,00,00,00),a,b);
            							}
            							else {
HXLINE( 831)								return ::hx::Mod(( (Float)(a) ),( (Float)(b) ));
            							}
            						}
            					}
            					break;
            					case (int)38: {
HXLINE( 841)						int _hx_tmp2 = ( (int)(this->expr(e1,null(),null(),null())) );
HXDLIN( 841)						return (_hx_tmp2 & ( (int)(this->expr(e2,null(),null(),null())) ));
            					}
            					break;
            					case (int)42: {
HXLINE( 827)						 ::Dynamic a1 = this->expr(e1,null(),null(),null());
HXDLIN( 827)						 ::Dynamic b1 = this->expr(e2,null(),null(),null());
HXDLIN( 827)						bool _hx_tmp3;
HXDLIN( 827)						if (::Std_obj::isOfType(a1,::hx::ClassOf< int >())) {
HXLINE( 827)							_hx_tmp3 = ::Std_obj::isOfType(b1,::hx::ClassOf< int >());
            						}
            						else {
HXLINE( 827)							_hx_tmp3 = false;
            						}
HXDLIN( 827)						if (_hx_tmp3) {
HXLINE( 827)							return (( (int)(a1) ) * ( (int)(b1) ));
            						}
            						else {
HXLINE( 827)							bool _hx_tmp4;
HXDLIN( 827)							if (!(::Std_obj::isOfType(a1,::hx::ClassOf< ::hxscript::types::AbstractValue >()))) {
HXLINE( 827)								_hx_tmp4 = ::Std_obj::isOfType(b1,::hx::ClassOf< ::hxscript::types::AbstractValue >());
            							}
            							else {
HXLINE( 827)								_hx_tmp4 = true;
            							}
HXDLIN( 827)							if (_hx_tmp4) {
HXLINE( 827)								return this->abstractArith(HX_("*",2a,00,00,00),a1,b1);
            							}
            							else {
HXLINE( 827)								return (( (Float)(a1) ) * ( (Float)(b1) ));
            							}
            						}
            					}
            					break;
            					case (int)43: {
HXLINE( 823)						return this->addExpr(e1,e2);
            					}
            					break;
            					case (int)45: {
HXLINE( 825)						return this->subExpr(e1,e2);
            					}
            					break;
            					case (int)47: {
HXLINE( 829)						 ::Dynamic a2 = this->expr(e1,null(),null(),null());
HXDLIN( 829)						 ::Dynamic b2 = this->expr(e2,null(),null(),null());
HXDLIN( 829)						bool _hx_tmp5;
HXDLIN( 829)						if (!(::Std_obj::isOfType(a2,::hx::ClassOf< ::hxscript::types::AbstractValue >()))) {
HXLINE( 829)							_hx_tmp5 = ::Std_obj::isOfType(b2,::hx::ClassOf< ::hxscript::types::AbstractValue >());
            						}
            						else {
HXLINE( 829)							_hx_tmp5 = true;
            						}
HXDLIN( 829)						if (_hx_tmp5) {
HXLINE( 829)							return this->abstractArith(HX_("/",2f,00,00,00),a2,b2);
            						}
            						else {
HXLINE( 829)							return (( (Float)(a2) ) / ( (Float)(b2) ));
            						}
            					}
            					break;
            					case (int)60: {
HXLINE( 833)						 ::Dynamic a3 = this->expr(e1,null(),null(),null());
HXDLIN( 833)						 ::Dynamic b3 = this->expr(e2,null(),null(),null());
HXLINE( 834)						bool _hx_tmp6;
HXDLIN( 834)						if (!(::Std_obj::isOfType(a3,::hx::ClassOf< ::hxscript::types::AbstractValue >()))) {
HXLINE( 834)							_hx_tmp6 = ::Std_obj::isOfType(b3,::hx::ClassOf< ::hxscript::types::AbstractValue >());
            						}
            						else {
HXLINE( 834)							_hx_tmp6 = true;
            						}
HXDLIN( 834)						if (_hx_tmp6) {
HXLINE( 834)							return this->abstractCmp(HX_("<",3c,00,00,00),a3,b3);
            						}
            						else {
HXLINE( 834)							return ::hx::IsLess( a3,b3 );
            						}
            					}
            					break;
            					case (int)61: {
HXLINE( 839)						return this->assign(e1,e2);
            					}
            					break;
            					case (int)62: {
HXLINE( 836)						 ::Dynamic a4 = this->expr(e1,null(),null(),null());
HXDLIN( 836)						 ::Dynamic b4 = this->expr(e2,null(),null(),null());
HXLINE( 837)						bool _hx_tmp7;
HXDLIN( 837)						if (!(::Std_obj::isOfType(a4,::hx::ClassOf< ::hxscript::types::AbstractValue >()))) {
HXLINE( 837)							_hx_tmp7 = ::Std_obj::isOfType(b4,::hx::ClassOf< ::hxscript::types::AbstractValue >());
            						}
            						else {
HXLINE( 837)							_hx_tmp7 = true;
            						}
HXDLIN( 837)						if (_hx_tmp7) {
HXLINE( 837)							return this->abstractCmp(HX_(">",3e,00,00,00),a4,b4);
            						}
            						else {
HXLINE( 837)							return ::hx::IsGreater( a4,b4 );
            						}
            					}
            					break;
            					case (int)94: {
HXLINE( 845)						int _hx_tmp8 = ( (int)(this->expr(e1,null(),null(),null())) );
HXDLIN( 845)						return (_hx_tmp8 ^ ( (int)(this->expr(e2,null(),null(),null())) ));
            					}
            					break;
            					case (int)124: {
HXLINE( 843)						int _hx_tmp9 = ( (int)(this->expr(e1,null(),null(),null())) );
HXDLIN( 843)						return (_hx_tmp9 | ( (int)(this->expr(e2,null(),null(),null())) ));
            					}
            					break;
            				}
            			}
            			break;
            			case (int)2: {
HXLINE( 849)				int d = op.cca(1);
HXLINE( 851)				switch((int)(c)){
            					case (int)33: {
HXLINE( 855)						if ((d == 61)) {
HXLINE( 855)							 ::Dynamic a5 = this->expr(e1,null(),null(),null());
HXDLIN( 855)							 ::Dynamic b5 = this->expr(e2,null(),null(),null());
HXDLIN( 855)							bool _hx_tmp10;
HXDLIN( 855)							bool _hx_tmp11;
HXDLIN( 855)							if (::Std_obj::isOfType(a5,::hx::ClassOf< ::hxscript::proxy::ICustomEnumValueType >())) {
HXLINE( 855)								_hx_tmp11 = ::Std_obj::isOfType(b5,::hx::ClassOf< ::hxscript::proxy::ICustomEnumValueType >());
            							}
            							else {
HXLINE( 855)								_hx_tmp11 = false;
            							}
HXDLIN( 855)							if (_hx_tmp11) {
HXLINE( 855)								_hx_tmp10 = ::hxscript::proxy::ICustomEnumValueType_obj::eq( ::hx::interface_check(a5,0x0ae3a743),b5);
            							}
            							else {
HXLINE( 855)								bool _hx_tmp12;
HXDLIN( 855)								if (!(::Std_obj::isOfType(a5,::hx::ClassOf< ::hxscript::types::AbstractValue >()))) {
HXLINE( 855)									_hx_tmp12 = ::Std_obj::isOfType(b5,::hx::ClassOf< ::hxscript::types::AbstractValue >());
            								}
            								else {
HXLINE( 855)									_hx_tmp12 = true;
            								}
HXDLIN( 855)								if (_hx_tmp12) {
HXLINE( 855)									_hx_tmp10 = this->abstractEq(a5,b5);
            								}
            								else {
HXLINE( 855)									_hx_tmp10 = ::hx::IsEq( a5,b5 );
            								}
            							}
HXDLIN( 855)							return !(_hx_tmp10);
            						}
            					}
            					break;
            					case (int)38: {
HXLINE( 869)						if ((d == 38)) {
HXLINE( 869)							if (::hx::IsEq( this->expr(e1,null(),null(),null()),true )) {
HXLINE( 869)								return ::hx::IsEq( this->expr(e2,null(),null(),null()),true );
            							}
            							else {
HXLINE( 869)								return false;
            							}
            						}
            					}
            					break;
            					case (int)60: {
HXLINE( 857)						if ((d == 61)) {
HXLINE( 858)							 ::Dynamic a6 = this->expr(e1,null(),null(),null());
HXDLIN( 858)							 ::Dynamic b6 = this->expr(e2,null(),null(),null());
HXLINE( 859)							bool _hx_tmp13;
HXDLIN( 859)							if (!(::Std_obj::isOfType(a6,::hx::ClassOf< ::hxscript::types::AbstractValue >()))) {
HXLINE( 859)								_hx_tmp13 = ::Std_obj::isOfType(b6,::hx::ClassOf< ::hxscript::types::AbstractValue >());
            							}
            							else {
HXLINE( 859)								_hx_tmp13 = true;
            							}
HXDLIN( 859)							if (_hx_tmp13) {
HXLINE( 859)								return this->abstractCmp(HX_("<=",81,34,00,00),a6,b6);
            							}
            							else {
HXLINE( 859)								return ::hx::IsLessEq( a6,b6 );
            							}
            						}
HXLINE( 861)						if ((d == 60)) {
HXLINE( 861)							int _hx_tmp14 = ( (int)(this->expr(e1,null(),null(),null())) );
HXDLIN( 861)							return (_hx_tmp14 << ( (int)(this->expr(e2,null(),null(),null())) ));
            						}
            					}
            					break;
            					case (int)61: {
HXLINE( 853)						if ((d == 61)) {
HXLINE( 853)							 ::Dynamic a7 = this->expr(e1,null(),null(),null());
HXDLIN( 853)							 ::Dynamic b7 = this->expr(e2,null(),null(),null());
HXDLIN( 853)							bool _hx_tmp15;
HXDLIN( 853)							if (::Std_obj::isOfType(a7,::hx::ClassOf< ::hxscript::proxy::ICustomEnumValueType >())) {
HXLINE( 853)								_hx_tmp15 = ::Std_obj::isOfType(b7,::hx::ClassOf< ::hxscript::proxy::ICustomEnumValueType >());
            							}
            							else {
HXLINE( 853)								_hx_tmp15 = false;
            							}
HXDLIN( 853)							if (_hx_tmp15) {
HXLINE( 853)								return ::hxscript::proxy::ICustomEnumValueType_obj::eq( ::hx::interface_check(a7,0x0ae3a743),b7);
            							}
            							else {
HXLINE( 853)								bool _hx_tmp16;
HXDLIN( 853)								if (!(::Std_obj::isOfType(a7,::hx::ClassOf< ::hxscript::types::AbstractValue >()))) {
HXLINE( 853)									_hx_tmp16 = ::Std_obj::isOfType(b7,::hx::ClassOf< ::hxscript::types::AbstractValue >());
            								}
            								else {
HXLINE( 853)									_hx_tmp16 = true;
            								}
HXDLIN( 853)								if (_hx_tmp16) {
HXLINE( 853)									return this->abstractEq(a7,b7);
            								}
            								else {
HXLINE( 853)									return ::hx::IsEq( a7,b7 );
            								}
            							}
            						}
            					}
            					break;
            					case (int)62: {
HXLINE( 863)						if ((d == 61)) {
HXLINE( 864)							 ::Dynamic a8 = this->expr(e1,null(),null(),null());
HXDLIN( 864)							 ::Dynamic b8 = this->expr(e2,null(),null(),null());
HXLINE( 865)							bool _hx_tmp17;
HXDLIN( 865)							if (!(::Std_obj::isOfType(a8,::hx::ClassOf< ::hxscript::types::AbstractValue >()))) {
HXLINE( 865)								_hx_tmp17 = ::Std_obj::isOfType(b8,::hx::ClassOf< ::hxscript::types::AbstractValue >());
            							}
            							else {
HXLINE( 865)								_hx_tmp17 = true;
            							}
HXDLIN( 865)							if (_hx_tmp17) {
HXLINE( 865)								return this->abstractCmp(HX_(">=",3f,36,00,00),a8,b8);
            							}
            							else {
HXLINE( 865)								return ::hx::IsGreaterEq( a8,b8 );
            							}
            						}
HXLINE( 867)						if ((d == 62)) {
HXLINE( 867)							int _hx_tmp18 = ( (int)(this->expr(e1,null(),null(),null())) );
HXDLIN( 867)							return (_hx_tmp18 >> ( (int)(this->expr(e2,null(),null(),null())) ));
            						}
            					}
            					break;
            					case (int)63: {
HXLINE( 876)						if ((d == 63)) {
HXLINE( 876)							 ::Dynamic tmp = this->expr(e1,null(),null(),null());
HXDLIN( 876)							if (::hx::IsNotNull( tmp )) {
HXLINE( 876)								return tmp;
            							}
            							else {
HXLINE( 876)								return this->expr(e2,null(),null(),null());
            							}
            						}
            					}
            					break;
            					case (int)105: {
HXLINE( 873)						if ((d == 115)) {
HXLINE( 873)							 ::Dynamic v = this->expr(e1,null(),null(),null());
HXDLIN( 873)							 ::Dynamic t = this->expr(e2,null(),null(),null());
HXDLIN( 873)							if (::Std_obj::isOfType(t,::hx::ClassOf< ::hxscript::proxy::CoreType >())) {
HXLINE( 873)								switch((int)(t.StaticCast< ::hx::EnumBase >()->_hx_getIndex())){
            									case (int)0: {
HXLINE( 873)										return ::Std_obj::isOfType(v,::hx::ClassOf< int >());
            									}
            									break;
            									case (int)1: {
HXLINE( 873)										return ::Std_obj::isOfType(v,::hx::ClassOf< ::Float >());
            									}
            									break;
            									case (int)2: {
HXLINE( 873)										return ::Std_obj::isOfType(v,::hx::ClassOf< bool >());
            									}
            									break;
            								}
            							}
            							else {
HXLINE( 873)								bool _hx_tmp19;
HXDLIN( 873)								if (!(::Std_obj::isOfType(t,::hx::ClassOf< ::hxscript::types::ScriptedClass >()))) {
HXLINE( 873)									_hx_tmp19 = ::Std_obj::isOfType(t,::hx::ClassOf< ::hxscript::types::ScriptedInterface >());
            								}
            								else {
HXLINE( 873)									_hx_tmp19 = true;
            								}
HXDLIN( 873)								if (_hx_tmp19) {
HXLINE( 873)									return ::hxscript::proxy::StdProxy_obj::matchesScripted(v,t);
            								}
            								else {
HXLINE( 873)									if (::Std_obj::isOfType(t,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE( 873)										if (!(::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::proxy::ICustomEnumValueType >()))) {
HXLINE( 873)											return false;
            										}
            										else {
HXLINE( 873)											 ::Dynamic e = ::hxscript::proxy::ICustomEnumValueType_obj::typeGetEnum( ::hx::interface_check(v,0x0ae3a743));
HXDLIN( 873)											if (::hx::IsNotEq( e,t )) {
HXLINE( 873)												if (::Std_obj::isOfType(e,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE( 873)													return (::hx::TCast<  ::hxscript::types::ScriptedEnum >::cast(e)->path == ::hx::TCast<  ::hxscript::types::ScriptedEnum >::cast(t)->path);
            												}
            												else {
HXLINE( 873)													return false;
            												}
            											}
            											else {
HXLINE( 873)												return true;
            											}
            										}
            									}
            									else {
HXLINE( 873)										if (::Std_obj::isOfType(t,::hx::ClassOf< ::hxscript::types::ScriptedAbstract >())) {
HXLINE( 873)											if (!(::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::types::ScriptedAbstractValue >()))) {
HXLINE( 873)												return false;
            											}
            											else {
HXLINE( 873)												 ::hxscript::types::ScriptedAbstract o = ::hx::TCast<  ::hxscript::types::ScriptedAbstractValue >::cast(v)->owner;
HXDLIN( 873)												if (::hx::IsInstanceNotEq( o,t )) {
HXLINE( 873)													if (::hx::IsNotNull( o )) {
HXLINE( 873)														return (o->path == ::hx::TCast<  ::hxscript::types::ScriptedAbstract >::cast(t)->path);
            													}
            													else {
HXLINE( 873)														return false;
            													}
            												}
            												else {
HXLINE( 873)													return true;
            												}
            											}
            										}
            										else {
HXLINE( 873)											if (::Std_obj::isOfType(t,::hx::ClassOf< ::hxscript::types::ScriptedTypedef >())) {
HXLINE( 873)												return ::hx::TCast<  ::hxscript::types::ScriptedTypedef >::cast(t)->matchesStructure(v);
            											}
            											else {
HXLINE( 873)												return ::Std_obj::isOfType(v,t);
            											}
            										}
            									}
            								}
            							}
            						}
            					}
            					break;
            					case (int)124: {
HXLINE( 871)						if ((d == 124)) {
HXLINE( 871)							if (::hx::IsNotEq( this->expr(e1,null(),null(),null()),true )) {
HXLINE( 871)								return ::hx::IsEq( this->expr(e2,null(),null(),null()),true );
            							}
            							else {
HXLINE( 871)								return true;
            							}
            						}
            					}
            					break;
            				}
HXLINE( 879)				if ((d == 61)) {
HXLINE( 880)					return this->evalAssignOp(op,e1,e2);
            				}
            			}
            			break;
            			case (int)3: {
HXLINE( 883)				if ((c == 46)) {
HXLINE( 884)					 ::Dynamic _hx_tmp20 = this->expr(e1,null(),null(),null());
HXDLIN( 884)					return  ::IntIterator_obj::__alloc( HX_CTX ,( (int)(_hx_tmp20) ),( (int)(this->expr(e2,null(),null(),null())) ));
            				}
HXLINE( 890)				if ((op.cca(2) != 61)) {
HXLINE( 891)					if ((c == 62)) {
HXLINE( 892)						int _hx_tmp21 = ( (int)(this->expr(e1,null(),null(),null())) );
HXDLIN( 892)						return ::hx::UShr(_hx_tmp21,( (int)(this->expr(e2,null(),null(),null())) ));
            					}
HXLINE( 894)					return this->error(::hxscript::error::ErrorKind_obj::EInvalidOp(op),null());
            				}
HXLINE( 897)				return this->evalAssignOp(op,e1,e2);
            			}
            			break;
            			case (int)4: {
HXLINE( 900)				return this->evalAssignOp(op,e1,e2);
            			}
            			break;
            		}
HXLINE( 903)		return this->error(::hxscript::error::ErrorKind_obj::EInvalidOp(op),null());
            	}


HX_DEFINE_DYNAMIC_FUNC3(Interp_obj,binop,return )

 ::Dynamic Interp_obj::combine(::String op, ::Dynamic v1, ::Dynamic v2, ::hxscript::syntax::Expr e1, ::hxscript::syntax::Expr e2){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_926_combine)
HXDLIN( 926)		::String _hx_switch_0 = op;
            		if (  (_hx_switch_0==HX_("%=",78,20,00,00)) ){
HXLINE( 936)			bool _hx_tmp;
HXDLIN( 936)			if (::Std_obj::isOfType(v1,::hx::ClassOf< int >())) {
HXLINE( 936)				_hx_tmp = ::Std_obj::isOfType(v2,::hx::ClassOf< int >());
            			}
            			else {
HXLINE( 936)				_hx_tmp = false;
            			}
HXDLIN( 936)			if (_hx_tmp) {
HXLINE( 936)				return ::hx::Mod(( (int)(v1) ),( (int)(v2) ));
            			}
            			else {
HXLINE( 936)				bool _hx_tmp1;
HXDLIN( 936)				if (!(::Std_obj::isOfType(v1,::hx::ClassOf< ::hxscript::types::AbstractValue >()))) {
HXLINE( 936)					_hx_tmp1 = ::Std_obj::isOfType(v2,::hx::ClassOf< ::hxscript::types::AbstractValue >());
            				}
            				else {
HXLINE( 936)					_hx_tmp1 = true;
            				}
HXDLIN( 936)				if (_hx_tmp1) {
HXLINE( 936)					return this->abstractArith(HX_("%",25,00,00,00),v1,v2);
            				}
            				else {
HXLINE( 936)					return ::hx::Mod(( (Float)(v1) ),( (Float)(v2) ));
            				}
            			}
HXDLIN( 936)			goto _hx_goto_30;
            		}
            		if (  (_hx_switch_0==HX_("&=",57,21,00,00)) ){
HXLINE( 938)			return (( (int)(v1) ) & ( (int)(v2) ));
HXDLIN( 938)			goto _hx_goto_30;
            		}
            		if (  (_hx_switch_0==HX_("*=",d3,24,00,00)) ){
HXLINE( 932)			bool _hx_tmp2;
HXDLIN( 932)			if (::Std_obj::isOfType(v1,::hx::ClassOf< int >())) {
HXLINE( 932)				_hx_tmp2 = ::Std_obj::isOfType(v2,::hx::ClassOf< int >());
            			}
            			else {
HXLINE( 932)				_hx_tmp2 = false;
            			}
HXDLIN( 932)			if (_hx_tmp2) {
HXLINE( 932)				return (( (int)(v1) ) * ( (int)(v2) ));
            			}
            			else {
HXLINE( 932)				bool _hx_tmp3;
HXDLIN( 932)				if (!(::Std_obj::isOfType(v1,::hx::ClassOf< ::hxscript::types::AbstractValue >()))) {
HXLINE( 932)					_hx_tmp3 = ::Std_obj::isOfType(v2,::hx::ClassOf< ::hxscript::types::AbstractValue >());
            				}
            				else {
HXLINE( 932)					_hx_tmp3 = true;
            				}
HXDLIN( 932)				if (_hx_tmp3) {
HXLINE( 932)					return this->abstractArith(HX_("*",2a,00,00,00),v1,v2);
            				}
            				else {
HXLINE( 932)					return (( (Float)(v1) ) * ( (Float)(v2) ));
            				}
            			}
HXDLIN( 932)			goto _hx_goto_30;
            		}
            		if (  (_hx_switch_0==HX_("+=",b2,25,00,00)) ){
HXLINE( 928)			return this->addValues(v1,v2,e1,e2);
HXDLIN( 928)			goto _hx_goto_30;
            		}
            		if (  (_hx_switch_0==HX_("-=",70,27,00,00)) ){
HXLINE( 930)			return this->subValues(v1,v2,e1,e2);
HXDLIN( 930)			goto _hx_goto_30;
            		}
            		if (  (_hx_switch_0==HX_("/=",2e,29,00,00)) ){
HXLINE( 934)			bool _hx_tmp4;
HXDLIN( 934)			if (!(::Std_obj::isOfType(v1,::hx::ClassOf< ::hxscript::types::AbstractValue >()))) {
HXLINE( 934)				_hx_tmp4 = ::Std_obj::isOfType(v2,::hx::ClassOf< ::hxscript::types::AbstractValue >());
            			}
            			else {
HXLINE( 934)				_hx_tmp4 = true;
            			}
HXDLIN( 934)			if (_hx_tmp4) {
HXLINE( 934)				return this->abstractArith(HX_("/",2f,00,00,00),v1,v2);
            			}
            			else {
HXLINE( 934)				return (( (Float)(v1) ) / ( (Float)(v2) ));
            			}
HXDLIN( 934)			goto _hx_goto_30;
            		}
            		if (  (_hx_switch_0==HX_("<<=",bd,bb,2d,00)) ){
HXLINE( 944)			return (( (int)(v1) ) << ( (int)(v2) ));
HXDLIN( 944)			goto _hx_goto_30;
            		}
            		if (  (_hx_switch_0==HX_(">>=",fd,41,2f,00)) ){
HXLINE( 946)			return (( (int)(v1) ) >> ( (int)(v2) ));
HXDLIN( 946)			goto _hx_goto_30;
            		}
            		if (  (_hx_switch_0==HX_(">>>=",7f,7c,2a,29)) ){
HXLINE( 948)			return ::hx::UShr(( (int)(v1) ),( (int)(v2) ));
HXDLIN( 948)			goto _hx_goto_30;
            		}
            		if (  (_hx_switch_0==HX_("??=",1d,05,30,00)) ){
HXLINE( 950)			 ::Dynamic tmp = v1;
HXDLIN( 950)			if (::hx::IsNotNull( tmp )) {
HXLINE( 950)				return tmp;
            			}
            			else {
HXLINE( 950)				return v2;
            			}
HXDLIN( 950)			goto _hx_goto_30;
            		}
            		if (  (_hx_switch_0==HX_("^=",1f,52,00,00)) ){
HXLINE( 942)			return (( (int)(v1) ) ^ ( (int)(v2) ));
HXDLIN( 942)			goto _hx_goto_30;
            		}
            		if (  (_hx_switch_0==HX_("|=",41,6c,00,00)) ){
HXLINE( 940)			return (( (int)(v1) ) | ( (int)(v2) ));
HXDLIN( 940)			goto _hx_goto_30;
            		}
            		/* default */{
HXLINE( 952)			return this->error(::hxscript::error::ErrorKind_obj::EInvalidOp(op),null());
            		}
            		_hx_goto_30:;
HXLINE( 926)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC5(Interp_obj,combine,return )

 ::Dynamic Interp_obj::setVar(::String name, ::Dynamic v){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_964_setVar)
HXLINE( 965)		if (::hxscript::types::AbstractTools_obj::isAbstract(v)) {
HXLINE( 966)			v = v->__Field(HX_("__a",41,69,48,00),::hx::paccDynamic);
            		}
HXLINE( 968)		 ::hxscript::runtime::Reference iv = this->imports->get(name);
HXLINE( 969)		if (::hx::IsNotNull( iv )) {
HXLINE( 970)			if (::Std_obj::isOfType(iv,::hx::ClassOf< ::hxscript::runtime::Reference >())) {
HXLINE( 971)				if (::hx::IsNotNull( iv )) {
HXLINE( 971)					if ((iv->_hx_getIndex() == 1)) {
HXLINE( 972)						 ::Dynamic _g = iv->_hx_getObject(0);
HXDLIN( 972)						::String _g1 = iv->_hx_getString(1);
HXLINE( 973)						if ((this->curAccess == _g1)) {
HXLINE( 974)							if (::Std_obj::isOfType(_g,::hx::ClassOf< ::hxscript::proxy::ICustomReflection >())) {
HXLINE( 974)								::hxscript::proxy::ICustomReflection_obj::reflectSetField( ::hx::interface_check(_g,0xd5a48052),_g1,v);
            							}
            							else {
HXLINE( 974)								::Reflect_obj::setField(_g,_g1,v);
            							}
            						}
            						else {
HXLINE( 976)							if (::Std_obj::isOfType(_g,::hx::ClassOf< ::hxscript::proxy::ICustomReflection >())) {
HXLINE( 976)								::hxscript::proxy::ICustomReflection_obj::reflectSetProperty( ::hx::interface_check(_g,0xd5a48052),_g1,v);
            							}
            							else {
HXLINE( 976)								::Reflect_obj::setProperty(_g,_g1,v);
            							}
            						}
HXLINE( 978)						if (::Std_obj::isOfType(_g,::hx::ClassOf< ::hxscript::proxy::ICustomReflection >())) {
HXLINE( 978)							return ::hxscript::proxy::ICustomReflection_obj::reflectGetField( ::hx::interface_check(_g,0xd5a48052),_g1);
            						}
            						else {
HXLINE( 978)							return ::Reflect_obj::field(_g,_g1);
            						}
            					}
            				}
            			}
HXLINE( 983)			this->error(::hxscript::error::ErrorKind_obj::ECustom(HX_("Invalid assign",58,34,7e,19)),null());
            		}
HXLINE( 986)		if (this->variables->exists(name)) {
HXLINE( 987)			 ::hxscript::runtime::Reference vv = this->variables->get(name);
HXLINE( 988)			if (::Std_obj::isOfType(vv,::hx::ClassOf< ::hxscript::runtime::Reference >())) {
HXLINE( 989)				if ((vv->_hx_getIndex() == 1)) {
HXLINE( 990)					 ::Dynamic _g2 = vv->_hx_getObject(0);
HXDLIN( 990)					::String _g3 = vv->_hx_getString(1);
HXLINE( 991)					if ((this->curAccess == _g3)) {
HXLINE( 992)						if (::Std_obj::isOfType(_g2,::hx::ClassOf< ::hxscript::proxy::ICustomReflection >())) {
HXLINE( 992)							::hxscript::proxy::ICustomReflection_obj::reflectSetField( ::hx::interface_check(_g2,0xd5a48052),_g3,v);
            						}
            						else {
HXLINE( 992)							::Reflect_obj::setField(_g2,_g3,v);
            						}
            					}
            					else {
HXLINE( 994)						if (::Std_obj::isOfType(_g2,::hx::ClassOf< ::hxscript::proxy::ICustomReflection >())) {
HXLINE( 994)							::hxscript::proxy::ICustomReflection_obj::reflectSetProperty( ::hx::interface_check(_g2,0xd5a48052),_g3,v);
            						}
            						else {
HXLINE( 994)							::Reflect_obj::setProperty(_g2,_g3,v);
            						}
            					}
HXLINE( 996)					if (::Std_obj::isOfType(_g2,::hx::ClassOf< ::hxscript::proxy::ICustomReflection >())) {
HXLINE( 996)						return ::hxscript::proxy::ICustomReflection_obj::reflectGetField( ::hx::interface_check(_g2,0xd5a48052),_g3);
            					}
            					else {
HXLINE( 996)						return ::Reflect_obj::field(_g2,_g3);
            					}
            				}
            			}
HXLINE(1001)			{
HXLINE(1001)				 ::hxscript::runtime::Bindings _this = this->variables;
HXDLIN(1001)				if (::hx::IsNotNull( _this->watcher )) {
HXLINE(1001)					::hxscript::runtime::Globals_obj::wrote(_this->watcher,name,v);
            				}
HXDLIN(1001)				_this->version++;
HXDLIN(1001)				_this->held->set(name,v);
            			}
            		}
            		else {
HXLINE(1003)			bool _hx_tmp;
HXDLIN(1003)			if (::hx::IsNotNull( this->parent )) {
HXLINE(1003)				_hx_tmp = this->parentFields->exists(name);
            			}
            			else {
HXLINE(1003)				_hx_tmp = false;
            			}
HXDLIN(1003)			if (_hx_tmp) {
HXLINE(1004)				 ::Dynamic entry = null();
HXDLIN(1004)				{
HXLINE(1004)					int _g4 = 0;
HXDLIN(1004)					::Array< ::Dynamic> _g5 = this->metas;
HXDLIN(1004)					while((_g4 < _g5->length)){
HXLINE(1004)						 ::Dynamic meta = _g5->__get(_g4);
HXDLIN(1004)						_g4 = (_g4 + 1);
HXDLIN(1004)						if (::hx::IsEq( meta->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic),HX_(":bypassAccessor",c9,6f,08,9f) )) {
HXLINE(1004)							entry = meta;
HXDLIN(1004)							goto _hx_goto_32;
            						}
            					}
            					_hx_goto_32:;
            				}
HXDLIN(1004)				if (::hx::IsNotNull( entry )) {
HXLINE(1005)					 ::Dynamic o = this->parent;
HXDLIN(1005)					if (::Std_obj::isOfType(o,::hx::ClassOf< ::hxscript::proxy::ICustomReflection >())) {
HXLINE(1005)						::hxscript::proxy::ICustomReflection_obj::reflectSetField( ::hx::interface_check(o,0xd5a48052),name,v);
            					}
            					else {
HXLINE(1005)						::Reflect_obj::setField(o,name,v);
            					}
            				}
            				else {
HXLINE(1007)					 ::Dynamic o1 = this->parent;
HXDLIN(1007)					if (::Std_obj::isOfType(o1,::hx::ClassOf< ::hxscript::proxy::ICustomReflection >())) {
HXLINE(1007)						::hxscript::proxy::ICustomReflection_obj::reflectSetProperty( ::hx::interface_check(o1,0xd5a48052),name,v);
            					}
            					else {
HXLINE(1007)						::Reflect_obj::setProperty(o1,name,v);
            					}
            				}
HXLINE(1009)				return v;
            			}
HXLINE(1012)			bool _hx_tmp1;
HXDLIN(1012)			if ((this->stack->stack->length <= 1)) {
HXLINE(1012)				_hx_tmp1 = this->defineGlobals;
            			}
            			else {
HXLINE(1012)				_hx_tmp1 = false;
            			}
HXDLIN(1012)			if (_hx_tmp1) {
HXLINE(1013)				{
HXLINE(1013)					 ::hxscript::runtime::Bindings _this1 = this->variables;
HXDLIN(1013)					if (::hx::IsNotNull( _this1->watcher )) {
HXLINE(1013)						::hxscript::runtime::Globals_obj::wrote(_this1->watcher,name,v);
            					}
HXDLIN(1013)					_this1->version++;
HXDLIN(1013)					_this1->held->set(name,v);
            				}
HXLINE(1014)				return v;
            			}
HXLINE(1017)			this->error(::hxscript::error::ErrorKind_obj::EUnknownVariable(name),null());
            		}
HXLINE(1020)		return v;
            	}


HX_DEFINE_DYNAMIC_FUNC2(Interp_obj,setVar,return )

 ::Dynamic Interp_obj::assign( ::hxscript::syntax::Expr e1, ::hxscript::syntax::Expr e2){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_1030_assign)
HXLINE(1031)		 ::Dynamic v = this->expr(e2,null(),null(),null());
HXLINE(1032)		{
HXLINE(1032)			 ::hxscript::syntax::ExprDef _g = e1->e;
HXDLIN(1032)			switch((int)(_g->_hx_getIndex())){
            				case (int)2: {
HXLINE(1033)					::String _g1 = _g->_hx_getString(0);
HXDLIN(1033)					{
HXLINE(1034)						 ::hxscript::runtime::Variable l = ( ( ::hxscript::runtime::Variable)(this->frameLocals->get(_g1)) );
HXLINE(1035)						if (::hx::IsNotNull( l )) {
HXLINE(1036)							this->writeLocal(l,_g1,v);
            						}
            						else {
HXLINE(1038)							this->setVar(_g1,v);
            						}
            					}
            				}
            				break;
            				case (int)6: {
HXLINE(1041)					v = this->set(this->expr(_g->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >(),null(),null(),null()),_g->_hx_getString(1),v);
            				}
            				break;
            				case (int)17: {
HXLINE(1043)					 ::Dynamic arr = this->expr(_g->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >(),null(),null(),null());
HXLINE(1044)					 ::Dynamic index = this->expr(_g->_hx_getObject(1).StaticCast<  ::hxscript::syntax::Expr >(),null(),null(),null());
HXLINE(1045)					if (::Std_obj::isOfType(arr,::hx::ClassOf< ::haxe::IMap >())) {
HXLINE(1046)						::haxe::IMap_obj::set( ::hx::interface_check(arr,0x09c2bd39),index,v);
            					}
            					else {
HXLINE(1047)						if (::Std_obj::isOfType(arr,::hx::ClassOf< ::hxscript::types::AbstractValue >())) {
HXLINE(1048)							this->abstractSetIndex(arr,index,v);
            						}
            						else {
HXLINE(1050)							arr->__SetItem(( (int)(index) ),v);
            						}
            					}
            				}
            				break;
            				default:{
HXLINE(1054)					this->error(::hxscript::error::ErrorKind_obj::EInvalidOp(HX_("=",3d,00,00,00)),null());
            				}
            			}
            		}
HXLINE(1056)		return v;
            	}


HX_DEFINE_DYNAMIC_FUNC2(Interp_obj,assign,return )

 ::Dynamic Interp_obj::evalAssignOp(::String op, ::hxscript::syntax::Expr e1, ::hxscript::syntax::Expr e2){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_1067_evalAssignOp)
HXLINE(1068)		 ::Dynamic v;
HXLINE(1070)		{
HXLINE(1070)			 ::hxscript::syntax::ExprDef _g = e1->e;
HXDLIN(1070)			switch((int)(_g->_hx_getIndex())){
            				case (int)2: {
HXLINE(1071)					::String _g1 = _g->_hx_getString(0);
HXDLIN(1071)					{
HXLINE(1072)						 ::hxscript::runtime::Variable l;
HXDLIN(1072)						if (this->hasCaptures) {
HXLINE(1072)							l = null();
            						}
            						else {
HXLINE(1072)							l = ( ( ::hxscript::runtime::Variable)(this->frameLocals->get(_g1)) );
            						}
HXLINE(1073)						if (::hx::IsNotNull( l )) {
HXLINE(1074)							 ::Dynamic v1 = this->readLocal(l,_g1);
HXDLIN(1074)							v = this->combine(op,v1,this->expr(e2,null(),null(),null()),e1,e2);
HXLINE(1075)							this->writeLocal(l,_g1,v);
            						}
            						else {
HXLINE(1077)							 ::Dynamic v2 = this->expr(e1,null(),null(),null());
HXDLIN(1077)							v = this->combine(op,v2,this->expr(e2,null(),null(),null()),e1,e2);
HXLINE(1079)							if (this->frameLocals->exists(_g1)) {
HXLINE(1080)								this->setLocal(_g1,v,null());
            							}
            							else {
HXLINE(1082)								this->setVar(_g1,v);
            							}
            						}
            					}
            				}
            				break;
            				case (int)6: {
HXLINE(1085)					::String _g2 = _g->_hx_getString(1);
HXDLIN(1085)					{
HXLINE(1086)						 ::Dynamic obj = this->expr(_g->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >(),null(),null(),null());
HXLINE(1087)						 ::Dynamic v3 = this->get(obj,_g2,null());
HXDLIN(1087)						v = this->combine(op,v3,this->expr(e2,null(),null(),null()),e1,e2);
HXLINE(1088)						v = this->set(obj,_g2,v);
            					}
            				}
            				break;
            				case (int)17: {
HXLINE(1090)					 ::Dynamic arr = this->expr(_g->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >(),null(),null(),null());
HXLINE(1091)					 ::Dynamic index = this->expr(_g->_hx_getObject(1).StaticCast<  ::hxscript::syntax::Expr >(),null(),null(),null());
HXLINE(1092)					if (::Std_obj::isOfType(arr,::hx::ClassOf< ::haxe::IMap >())) {
HXLINE(1093)						 ::Dynamic v4 = ::haxe::IMap_obj::get( ::hx::interface_check(arr,0x09c2bd39),index);
HXDLIN(1093)						v = this->combine(op,v4,this->expr(e2,null(),null(),null()),e1,e2);
HXLINE(1094)						::haxe::IMap_obj::set( ::hx::interface_check(arr,0x09c2bd39),index,v);
            					}
            					else {
HXLINE(1095)						if (::Std_obj::isOfType(arr,::hx::ClassOf< ::hxscript::types::AbstractValue >())) {
HXLINE(1096)							 ::Dynamic v5 = this->abstractGetIndex(arr,index);
HXDLIN(1096)							v = this->combine(op,v5,this->expr(e2,null(),null(),null()),e1,e2);
HXLINE(1097)							this->abstractSetIndex(arr,index,v);
            						}
            						else {
HXLINE(1099)							 ::Dynamic arr1 = arr->__GetItem(( (int)(index) ));
HXDLIN(1099)							v = this->combine(op,arr1,this->expr(e2,null(),null(),null()),e1,e2);
HXLINE(1100)							arr->__SetItem(( (int)(index) ),v);
            						}
            					}
            				}
            				break;
            				default:{
HXLINE(1103)					return this->error(::hxscript::error::ErrorKind_obj::EInvalidOp(op),null());
            				}
            			}
            		}
HXLINE(1105)		return v;
            	}


HX_DEFINE_DYNAMIC_FUNC3(Interp_obj,evalAssignOp,return )

 ::Dynamic Interp_obj::getLocal(::String id, ::haxe::ds::StringMap map){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_1116_getLocal)
HXLINE(1117)		 ::haxe::ds::StringMap varMap;
HXDLIN(1117)		if (::hx::IsNotNull( map )) {
HXLINE(1117)			varMap = map;
            		}
            		else {
HXLINE(1117)			varMap = this->frameLocals;
            		}
HXLINE(1118)		 ::hxscript::runtime::Variable l = ( ( ::hxscript::runtime::Variable)(varMap->get(id)) );
HXLINE(1119)		if (::hx::IsNull( l )) {
HXLINE(1120)			return null();
            		}
HXLINE(1122)		return this->readLocal(l,id);
            	}


HX_DEFINE_DYNAMIC_FUNC2(Interp_obj,getLocal,return )

 ::Dynamic Interp_obj::readLocal( ::hxscript::runtime::Variable l,::String id){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_1132_readLocal)
HXLINE(1133)		if (::hx::IsNull( l->get )) {
HXLINE(1134)			if (::hx::IsNotNull( l->a )) {
HXLINE(1134)				return l->a;
            			}
            			else {
HXLINE(1134)				if ((l->lane == 0)) {
HXLINE(1134)					return l->ref;
            				}
            				else {
HXLINE(1134)					if ((l->lane == 1)) {
HXLINE(1134)						return ::Std_obj::_hx_int(l->num);
            					}
            					else {
HXLINE(1134)						return l->num;
            					}
            				}
            			}
            		}
HXLINE(1136)		::String _g = l->get;
HXDLIN(1136)		if (::hx::IsNull( _g )) {
HXLINE(1162)			 ::hxscript::types::AbstractValue tmp = l->a;
HXDLIN(1162)			if (::hx::IsNotNull( tmp )) {
HXLINE(1162)				return tmp;
            			}
            			else {
HXLINE(1162)				if ((l->lane == 0)) {
HXLINE(1162)					return l->ref;
            				}
            				else {
HXLINE(1162)					if ((l->lane == 1)) {
HXLINE(1162)						return ::Std_obj::_hx_int(l->num);
            					}
            					else {
HXLINE(1162)						return l->num;
            					}
            				}
            			}
            		}
            		else {
HXLINE(1136)			::String _hx_switch_0 = _g;
            			if (  (_hx_switch_0==HX_("default",c1,d8,c3,9b)) ){
HXLINE(1162)				 ::hxscript::types::AbstractValue tmp1 = l->a;
HXDLIN(1162)				if (::hx::IsNotNull( tmp1 )) {
HXLINE(1162)					return tmp1;
            				}
            				else {
HXLINE(1162)					if ((l->lane == 0)) {
HXLINE(1162)						return l->ref;
            					}
            					else {
HXLINE(1162)						if ((l->lane == 1)) {
HXLINE(1162)							return ::Std_obj::_hx_int(l->num);
            						}
            						else {
HXLINE(1162)							return l->num;
            						}
            					}
            				}
HXDLIN(1162)				goto _hx_goto_37;
            			}
            			if (  (_hx_switch_0==HX_("dynamic",7f,9f,15,36)) ||  (_hx_switch_0==HX_("get",96,80,4e,00)) ){
HXLINE(1144)				 ::Dynamic entry = null();
HXDLIN(1144)				{
HXLINE(1144)					int _g1 = 0;
HXDLIN(1144)					::Array< ::Dynamic> _g2 = this->metas;
HXDLIN(1144)					while((_g1 < _g2->length)){
HXLINE(1144)						 ::Dynamic meta = _g2->__get(_g1);
HXDLIN(1144)						_g1 = (_g1 + 1);
HXDLIN(1144)						if (::hx::IsEq( meta->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic),HX_(":bypassAccessor",c9,6f,08,9f) )) {
HXLINE(1144)							entry = meta;
HXDLIN(1144)							goto _hx_goto_38;
            						}
            					}
            					_hx_goto_38:;
            				}
HXDLIN(1144)				if (::hx::IsNotNull( entry )) {
HXLINE(1145)					 ::hxscript::types::AbstractValue tmp2 = l->a;
HXDLIN(1145)					if (::hx::IsNotNull( tmp2 )) {
HXLINE(1145)						return tmp2;
            					}
            					else {
HXLINE(1145)						if ((l->lane == 0)) {
HXLINE(1145)							return l->ref;
            						}
            						else {
HXLINE(1145)							if ((l->lane == 1)) {
HXLINE(1145)								return ::Std_obj::_hx_int(l->num);
            							}
            							else {
HXLINE(1145)								return l->num;
            							}
            						}
            					}
            				}
            				else {
HXLINE(1147)					if ((this->curAccess == id)) {
HXLINE(1148)						if ((l->lane == 0)) {
HXLINE(1148)							return l->ref;
            						}
            						else {
HXLINE(1148)							if ((l->lane == 1)) {
HXLINE(1148)								return ::Std_obj::_hx_int(l->num);
            							}
            							else {
HXLINE(1148)								return l->num;
            							}
            						}
            					}
HXLINE(1150)					bool hasLocal = this->frameLocals->exists((HX_("get_",09,03,62,44) + id));
HXLINE(1151)					bool _hx_tmp;
HXDLIN(1151)					if (!(hasLocal)) {
HXLINE(1151)						_hx_tmp = this->variables->exists((HX_("get_",09,03,62,44) + id));
            					}
            					else {
HXLINE(1151)						_hx_tmp = true;
            					}
HXDLIN(1151)					if (_hx_tmp) {
HXLINE(1152)						::String prevAccess = this->curAccess;
HXLINE(1153)						this->curAccess = id;
HXLINE(1154)						 ::Dynamic func;
HXDLIN(1154)						if (hasLocal) {
HXLINE(1154)							 ::hxscript::runtime::Variable _this = ( ( ::hxscript::runtime::Variable)(this->frameLocals->get((HX_("get_",09,03,62,44) + id))) );
HXDLIN(1154)							if ((_this->lane == 0)) {
HXLINE(1154)								func = _this->ref;
            							}
            							else {
HXLINE(1154)								if ((_this->lane == 1)) {
HXLINE(1154)									func = ::Std_obj::_hx_int(_this->num);
            								}
            								else {
HXLINE(1154)									func = _this->num;
            								}
            							}
            						}
            						else {
HXLINE(1154)							func = this->variables->get((HX_("get_",09,03,62,44) + id));
            						}
HXDLIN(1154)						 ::Dynamic v = ::Reflect_obj::callMethod(::hx::ObjectPtr<OBJ_>(this),func,::cpp::VirtualArray_obj::__new(0));
HXLINE(1155)						this->curAccess = prevAccess;
HXLINE(1156)						return v;
            					}
HXLINE(1159)					this->error(::hxscript::error::ErrorKind_obj::ECustom(((((HX_("Method get_",88,a4,dc,26) + id) + HX_(" required by property ",e3,61,80,c7)) + id) + HX_(" is missing",50,c1,9d,16))),null());
HXLINE(1160)					return null();
            				}
HXLINE(1144)				goto _hx_goto_37;
            			}
            			if (  (_hx_switch_0==HX_("never",8c,3e,30,99)) ){
HXLINE(1142)				HX_STACK_DO_THROW(HX_("This expression cannot be accessed for reading",5e,b9,d7,4a));
HXDLIN(1142)				goto _hx_goto_37;
            			}
            			if (  (_hx_switch_0==HX_("null",87,9e,0e,49)) ){
HXLINE(1138)				bool _hx_tmp1;
HXDLIN(1138)				if (::hx::IsInstanceNotEq( ::hxscript::runtime::Interp_obj::accessingInterp,::hx::ObjectPtr<OBJ_>(this) )) {
HXLINE(1138)					_hx_tmp1 = !(this->lets(::hxscript::runtime::Interp_obj::accessingInterp,id));
            				}
            				else {
HXLINE(1138)					_hx_tmp1 = false;
            				}
HXDLIN(1138)				if (_hx_tmp1) {
HXLINE(1139)					HX_STACK_DO_THROW(HX_("This expression cannot be accessed for reading",5e,b9,d7,4a));
            				}
HXLINE(1140)				 ::hxscript::types::AbstractValue tmp3 = l->a;
HXDLIN(1140)				if (::hx::IsNotNull( tmp3 )) {
HXLINE(1140)					return tmp3;
            				}
            				else {
HXLINE(1140)					if ((l->lane == 0)) {
HXLINE(1140)						return l->ref;
            					}
            					else {
HXLINE(1140)						if ((l->lane == 1)) {
HXLINE(1140)							return ::Std_obj::_hx_int(l->num);
            						}
            						else {
HXLINE(1140)							return l->num;
            						}
            					}
            				}
HXLINE(1137)				goto _hx_goto_37;
            			}
            			/* default */{
HXLINE(1164)				HX_STACK_DO_THROW(HX_("Invalid property accessor",69,ad,f3,c6));
            			}
            			_hx_goto_37:;
            		}
HXLINE(1136)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC2(Interp_obj,readLocal,return )

 ::Dynamic Interp_obj::storeBoxed( ::hxscript::runtime::Variable l, ::Dynamic v){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_1198_storeBoxed)
HXLINE(1199)		if (::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::types::AbstractValue >())) {
HXLINE(1200)			l->a = ( ( ::hxscript::types::AbstractValue)(v) );
HXLINE(1201)			{
HXLINE(1201)				l->lane = 0;
HXDLIN(1201)				l->ref = v->__Field(HX_("__a",41,69,48,00),::hx::paccDynamic);
            			}
            		}
            		else {
HXLINE(1203)			l->a = null();
HXLINE(1204)			{
HXLINE(1204)				l->lane = 0;
HXDLIN(1204)				l->ref = v;
            			}
            		}
HXLINE(1206)		return v;
            	}


HX_DEFINE_DYNAMIC_FUNC2(Interp_obj,storeBoxed,return )

 ::Dynamic Interp_obj::setLocal(::String id, ::Dynamic v, ::haxe::ds::StringMap map){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_1218_setLocal)
HXLINE(1219)		 ::haxe::ds::StringMap map1;
HXDLIN(1219)		if (::hx::IsNotNull( map )) {
HXLINE(1219)			map1 = map;
            		}
            		else {
HXLINE(1219)			map1 = this->frameLocals;
            		}
HXLINE(1220)		 ::hxscript::runtime::Variable l = ( ( ::hxscript::runtime::Variable)(map1->get(id)) );
HXLINE(1221)		if (::hx::IsNull( l )) {
HXLINE(1222)			return null();
            		}
HXLINE(1224)		return this->writeLocal(l,id,v);
            	}


HX_DEFINE_DYNAMIC_FUNC3(Interp_obj,setLocal,return )

bool Interp_obj::lets( ::hxscript::runtime::Interp caller,::String id){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_1234_lets)
HXLINE(1235)		if (::hx::IsNull( caller )) {
HXLINE(1236)			return false;
            		}
HXLINE(1238)		 ::Dynamic entry = null();
HXDLIN(1238)		{
HXLINE(1238)			int _g = 0;
HXDLIN(1238)			::Array< ::Dynamic> _g1 = caller->metas;
HXDLIN(1238)			while((_g < _g1->length)){
HXLINE(1238)				 ::Dynamic meta = _g1->__get(_g);
HXDLIN(1238)				_g = (_g + 1);
HXDLIN(1238)				if (::hx::IsEq( meta->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic),HX_(":privateAccess",8d,3e,2f,e4) )) {
HXLINE(1238)					entry = meta;
HXDLIN(1238)					goto _hx_goto_42;
            				}
            			}
            			_hx_goto_42:;
            		}
HXDLIN(1238)		if (::hx::IsNotNull( entry )) {
HXLINE(1239)			return true;
            		}
HXLINE(1241)		if (::hx::IsNotNull( this->ownerClass )) {
HXLINE(1241)			return this->ownerClass->allows(caller->ownerClass,id);
            		}
            		else {
HXLINE(1241)			return false;
            		}
HXDLIN(1241)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC2(Interp_obj,lets,return )

 ::Dynamic Interp_obj::writeLocal( ::hxscript::runtime::Variable l,::String id, ::Dynamic v){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_1256_writeLocal)
HXLINE(1257)		if (l->isFinal) {
HXLINE(1258)			HX_STACK_DO_THROW(HX_("Cannot assign to final",25,d8,ab,dd));
            		}
HXLINE(1260)		bool _hx_tmp;
HXDLIN(1260)		bool _hx_tmp1;
HXDLIN(1260)		if (::hx::IsNotNull( l->access )) {
HXLINE(1260)			 ::Dynamic f;
HXDLIN(1260)			if ((l->lane == 0)) {
HXLINE(1260)				f = l->ref;
            			}
            			else {
HXLINE(1260)				if ((l->lane == 1)) {
HXLINE(1260)					f = ::Std_obj::_hx_int(l->num);
            				}
            				else {
HXLINE(1260)					f = l->num;
            				}
            			}
HXDLIN(1260)			_hx_tmp1 = ::Reflect_obj::isFunction(f);
            		}
            		else {
HXLINE(1260)			_hx_tmp1 = false;
            		}
HXDLIN(1260)		if (_hx_tmp1) {
HXLINE(1260)			_hx_tmp = !(l->access->contains(::hxscript::syntax::FieldAccess_obj::ADynamic_dyn()));
            		}
            		else {
HXLINE(1260)			_hx_tmp = false;
            		}
HXDLIN(1260)		if (_hx_tmp) {
HXLINE(1261)			HX_STACK_DO_THROW(((HX_("Cannot rebind method ",4c,a5,06,17) + id) + HX_(": please use 'dynamic' before method declaration",62,64,b8,82)));
            		}
HXLINE(1263)		if (::hx::IsNull( l->set )) {
HXLINE(1264)			 ::Dynamic v1 = v;
HXDLIN(1264)			if (::hx::IsNotNull( l->t )) {
HXLINE(1264)				v1 = this->enforce(l,v);
            			}
HXDLIN(1264)			if (::hx::IsNotNull( l->a )) {
HXLINE(1264)				return this->storeBoxed(l,v1);
            			}
            			else {
HXLINE(1264)				{
HXLINE(1264)					l->lane = 0;
HXDLIN(1264)					l->ref = v1;
            				}
HXDLIN(1264)				return v1;
            			}
            		}
HXLINE(1266)		::String _g = l->set;
HXDLIN(1266)		if (::hx::IsNull( _g )) {
HXLINE(1292)			 ::Dynamic v2 = v;
HXDLIN(1292)			if (::hx::IsNotNull( l->t )) {
HXLINE(1292)				v2 = this->enforce(l,v);
            			}
HXDLIN(1292)			if (::hx::IsNotNull( l->a )) {
HXLINE(1292)				return this->storeBoxed(l,v2);
            			}
            			else {
HXLINE(1292)				{
HXLINE(1292)					l->lane = 0;
HXDLIN(1292)					l->ref = v2;
            				}
HXDLIN(1292)				return v2;
            			}
            		}
            		else {
HXLINE(1266)			::String _hx_switch_0 = _g;
            			if (  (_hx_switch_0==HX_("default",c1,d8,c3,9b)) ){
HXLINE(1292)				 ::Dynamic v3 = v;
HXDLIN(1292)				if (::hx::IsNotNull( l->t )) {
HXLINE(1292)					v3 = this->enforce(l,v);
            				}
HXDLIN(1292)				if (::hx::IsNotNull( l->a )) {
HXLINE(1292)					return this->storeBoxed(l,v3);
            				}
            				else {
HXLINE(1292)					{
HXLINE(1292)						l->lane = 0;
HXDLIN(1292)						l->ref = v3;
            					}
HXDLIN(1292)					return v3;
            				}
HXDLIN(1292)				goto _hx_goto_44;
            			}
            			if (  (_hx_switch_0==HX_("dynamic",7f,9f,15,36)) ||  (_hx_switch_0==HX_("set",a2,9b,57,00)) ){
HXLINE(1274)				 ::Dynamic entry = null();
HXDLIN(1274)				{
HXLINE(1274)					int _g1 = 0;
HXDLIN(1274)					::Array< ::Dynamic> _g2 = this->metas;
HXDLIN(1274)					while((_g1 < _g2->length)){
HXLINE(1274)						 ::Dynamic meta = _g2->__get(_g1);
HXDLIN(1274)						_g1 = (_g1 + 1);
HXDLIN(1274)						if (::hx::IsEq( meta->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic),HX_(":bypassAccessor",c9,6f,08,9f) )) {
HXLINE(1274)							entry = meta;
HXDLIN(1274)							goto _hx_goto_45;
            						}
            					}
            					_hx_goto_45:;
            				}
HXDLIN(1274)				if (::hx::IsNotNull( entry )) {
HXLINE(1275)					 ::Dynamic v4 = v;
HXDLIN(1275)					if (::hx::IsNotNull( l->t )) {
HXLINE(1275)						v4 = this->enforce(l,v);
            					}
HXDLIN(1275)					if (::hx::IsNotNull( l->a )) {
HXLINE(1275)						return this->storeBoxed(l,v4);
            					}
            					else {
HXLINE(1275)						{
HXLINE(1275)							l->lane = 0;
HXDLIN(1275)							l->ref = v4;
            						}
HXDLIN(1275)						return v4;
            					}
            				}
            				else {
HXLINE(1277)					if ((this->curAccess == id)) {
HXLINE(1278)						 ::Dynamic v5 = v;
HXDLIN(1278)						if (::hx::IsNotNull( l->t )) {
HXLINE(1278)							v5 = this->enforce(l,v);
            						}
HXDLIN(1278)						if (::hx::IsNotNull( l->a )) {
HXLINE(1278)							return this->storeBoxed(l,v5);
            						}
            						else {
HXLINE(1278)							{
HXLINE(1278)								l->lane = 0;
HXDLIN(1278)								l->ref = v5;
            							}
HXDLIN(1278)							return v5;
            						}
            					}
HXLINE(1280)					bool hasLocal = this->frameLocals->exists((HX_("set_",7d,92,50,4c) + id));
HXLINE(1281)					bool _hx_tmp2;
HXDLIN(1281)					if (!(hasLocal)) {
HXLINE(1281)						_hx_tmp2 = this->variables->exists((HX_("set_",7d,92,50,4c) + id));
            					}
            					else {
HXLINE(1281)						_hx_tmp2 = true;
            					}
HXDLIN(1281)					if (_hx_tmp2) {
HXLINE(1282)						::String prevAccess = this->curAccess;
HXLINE(1283)						this->curAccess = id;
HXLINE(1284)						{
HXLINE(1284)							 ::Dynamic func;
HXDLIN(1284)							if (hasLocal) {
HXLINE(1284)								 ::hxscript::runtime::Variable _this = ( ( ::hxscript::runtime::Variable)(this->frameLocals->get((HX_("set_",7d,92,50,4c) + id))) );
HXDLIN(1284)								if ((_this->lane == 0)) {
HXLINE(1284)									func = _this->ref;
            								}
            								else {
HXLINE(1284)									if ((_this->lane == 1)) {
HXLINE(1284)										func = ::Std_obj::_hx_int(_this->num);
            									}
            									else {
HXLINE(1284)										func = _this->num;
            									}
            								}
            							}
            							else {
HXLINE(1284)								func = this->variables->get((HX_("set_",7d,92,50,4c) + id));
            							}
HXDLIN(1284)							::Reflect_obj::callMethod(::hx::ObjectPtr<OBJ_>(this),func,::cpp::VirtualArray_obj::__new(1)->init(0,v));
            						}
HXLINE(1285)						this->curAccess = prevAccess;
HXLINE(1286)						if ((l->lane == 0)) {
HXLINE(1286)							return l->ref;
            						}
            						else {
HXLINE(1286)							if ((l->lane == 1)) {
HXLINE(1286)								return ::Std_obj::_hx_int(l->num);
            							}
            							else {
HXLINE(1286)								return l->num;
            							}
            						}
            					}
HXLINE(1289)					this->error(::hxscript::error::ErrorKind_obj::ECustom(((((HX_("Method set_",fc,33,cb,2e) + id) + HX_(" required by property ",e3,61,80,c7)) + id) + HX_(" is missing",50,c1,9d,16))),null());
HXLINE(1290)					return null();
            				}
HXLINE(1274)				goto _hx_goto_44;
            			}
            			if (  (_hx_switch_0==HX_("never",8c,3e,30,99)) ){
HXLINE(1272)				HX_STACK_DO_THROW(HX_("This expression cannot be accessed for writing",ee,c9,2e,f3));
HXDLIN(1272)				goto _hx_goto_44;
            			}
            			if (  (_hx_switch_0==HX_("null",87,9e,0e,49)) ){
HXLINE(1268)				bool _hx_tmp3;
HXDLIN(1268)				if (::hx::IsInstanceNotEq( ::hxscript::runtime::Interp_obj::accessingInterp,::hx::ObjectPtr<OBJ_>(this) )) {
HXLINE(1268)					_hx_tmp3 = !(this->lets(::hxscript::runtime::Interp_obj::accessingInterp,id));
            				}
            				else {
HXLINE(1268)					_hx_tmp3 = false;
            				}
HXDLIN(1268)				if (_hx_tmp3) {
HXLINE(1269)					HX_STACK_DO_THROW(HX_("This expression cannot be accessed for writing",ee,c9,2e,f3));
            				}
HXLINE(1270)				 ::Dynamic v6 = v;
HXDLIN(1270)				if (::hx::IsNotNull( l->t )) {
HXLINE(1270)					v6 = this->enforce(l,v);
            				}
HXDLIN(1270)				if (::hx::IsNotNull( l->a )) {
HXLINE(1270)					return this->storeBoxed(l,v6);
            				}
            				else {
HXLINE(1270)					{
HXLINE(1270)						l->lane = 0;
HXDLIN(1270)						l->ref = v6;
            					}
HXDLIN(1270)					return v6;
            				}
HXLINE(1267)				goto _hx_goto_44;
            			}
            			/* default */{
HXLINE(1294)				this->error(::hxscript::error::ErrorKind_obj::ECustom((HX_("Invalid property accessor ",97,0e,44,4e) + l->set)),null());
HXLINE(1295)				return null();
            			}
            			_hx_goto_44:;
            		}
HXLINE(1266)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC3(Interp_obj,writeLocal,return )

 ::Dynamic Interp_obj::increment( ::hxscript::syntax::Expr e,bool prefix,int delta){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_1307_increment)
HXLINE(1308)		this->position = e->pos;
HXLINE(1309)		 ::hxscript::syntax::ExprDef e1 = e->e;
HXLINE(1311)		switch((int)(e1->_hx_getIndex())){
            			case (int)2: {
HXLINE(1312)				::String _g = e1->_hx_getString(0);
HXLINE(1313)				 ::hxscript::runtime::Variable l = ( ( ::hxscript::runtime::Variable)(this->frameLocals->get(_g)) );
HXLINE(1314)				if (::hx::IsNull( l )) {
HXLINE(1315)					 ::Dynamic v = this->resolve(_g);
HXLINE(1316)					 ::Dynamic b = delta;
HXDLIN(1316)					 ::Dynamic next;
HXDLIN(1316)					bool next1;
HXDLIN(1316)					if (::Std_obj::isOfType(v,::hx::ClassOf< int >())) {
HXLINE(1316)						next1 = ::Std_obj::isOfType(b,::hx::ClassOf< int >());
            					}
            					else {
HXLINE(1316)						next1 = false;
            					}
HXDLIN(1316)					if (next1) {
HXLINE(1316)						int x = ::Std_obj::_hx_int(( (Float)(v) ));
HXDLIN(1316)						next = (x + ::Std_obj::_hx_int(( (Float)(b) )));
            					}
            					else {
HXLINE(1316)						bool next2;
HXDLIN(1316)						if (!(::Std_obj::isOfType(v,::hx::ClassOf< ::String >()))) {
HXLINE(1316)							next2 = ::Std_obj::isOfType(b,::hx::ClassOf< ::String >());
            						}
            						else {
HXLINE(1316)							next2 = true;
            						}
HXDLIN(1316)						if (next2) {
HXLINE(1316)							::String next3 = ::hxscript::proxy::StdProxy_obj::string(v);
HXDLIN(1316)							next = (next3 + ::hxscript::proxy::StdProxy_obj::string(b));
            						}
            						else {
HXLINE(1316)							bool next4;
HXDLIN(1316)							if (!(::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::types::AbstractValue >()))) {
HXLINE(1316)								next4 = ::Std_obj::isOfType(b,::hx::ClassOf< ::hxscript::types::AbstractValue >());
            							}
            							else {
HXLINE(1316)								next4 = true;
            							}
HXDLIN(1316)							if (next4) {
HXLINE(1316)								next = this->abstractArith(HX_("+",2b,00,00,00),v,b);
            							}
            							else {
HXLINE(1316)								next = (( (Float)(v) ) + ( (Float)(b) ));
            							}
            						}
            					}
HXLINE(1317)					this->setVar(_g,next);
HXLINE(1318)					if (prefix) {
HXLINE(1318)						return next;
            					}
            					else {
HXLINE(1318)						return v;
            					}
            				}
HXLINE(1321)				 ::Dynamic v1 = this->readLocal(l,_g);
HXLINE(1322)				if (prefix) {
HXLINE(1323)					 ::Dynamic b1 = delta;
HXDLIN(1323)					bool v2;
HXDLIN(1323)					if (::Std_obj::isOfType(v1,::hx::ClassOf< int >())) {
HXLINE(1323)						v2 = ::Std_obj::isOfType(b1,::hx::ClassOf< int >());
            					}
            					else {
HXLINE(1323)						v2 = false;
            					}
HXDLIN(1323)					if (v2) {
HXLINE(1323)						int x1 = ::Std_obj::_hx_int(( (Float)(v1) ));
HXDLIN(1323)						v1 = (x1 + ::Std_obj::_hx_int(( (Float)(b1) )));
            					}
            					else {
HXLINE(1323)						bool v3;
HXDLIN(1323)						if (!(::Std_obj::isOfType(v1,::hx::ClassOf< ::String >()))) {
HXLINE(1323)							v3 = ::Std_obj::isOfType(b1,::hx::ClassOf< ::String >());
            						}
            						else {
HXLINE(1323)							v3 = true;
            						}
HXDLIN(1323)						if (v3) {
HXLINE(1323)							::String v4 = ::hxscript::proxy::StdProxy_obj::string(v1);
HXDLIN(1323)							v1 = (v4 + ::hxscript::proxy::StdProxy_obj::string(b1));
            						}
            						else {
HXLINE(1323)							bool v5;
HXDLIN(1323)							if (!(::Std_obj::isOfType(v1,::hx::ClassOf< ::hxscript::types::AbstractValue >()))) {
HXLINE(1323)								v5 = ::Std_obj::isOfType(b1,::hx::ClassOf< ::hxscript::types::AbstractValue >());
            							}
            							else {
HXLINE(1323)								v5 = true;
            							}
HXDLIN(1323)							if (v5) {
HXLINE(1323)								v1 = this->abstractArith(HX_("+",2b,00,00,00),v1,b1);
            							}
            							else {
HXLINE(1323)								v1 = (( (Float)(v1) ) + ( (Float)(b1) ));
            							}
            						}
            					}
HXLINE(1324)					this->writeLocal(l,_g,v1);
            				}
            				else {
HXLINE(1326)					 ::Dynamic b2 = delta;
HXDLIN(1326)					 ::Dynamic _hx_tmp;
HXDLIN(1326)					bool _hx_tmp1;
HXDLIN(1326)					if (::Std_obj::isOfType(v1,::hx::ClassOf< int >())) {
HXLINE(1326)						_hx_tmp1 = ::Std_obj::isOfType(b2,::hx::ClassOf< int >());
            					}
            					else {
HXLINE(1326)						_hx_tmp1 = false;
            					}
HXDLIN(1326)					if (_hx_tmp1) {
HXLINE(1326)						int x2 = ::Std_obj::_hx_int(( (Float)(v1) ));
HXDLIN(1326)						_hx_tmp = (x2 + ::Std_obj::_hx_int(( (Float)(b2) )));
            					}
            					else {
HXLINE(1326)						bool _hx_tmp2;
HXDLIN(1326)						if (!(::Std_obj::isOfType(v1,::hx::ClassOf< ::String >()))) {
HXLINE(1326)							_hx_tmp2 = ::Std_obj::isOfType(b2,::hx::ClassOf< ::String >());
            						}
            						else {
HXLINE(1326)							_hx_tmp2 = true;
            						}
HXDLIN(1326)						if (_hx_tmp2) {
HXLINE(1326)							::String _hx_tmp3 = ::hxscript::proxy::StdProxy_obj::string(v1);
HXDLIN(1326)							_hx_tmp = (_hx_tmp3 + ::hxscript::proxy::StdProxy_obj::string(b2));
            						}
            						else {
HXLINE(1326)							bool _hx_tmp4;
HXDLIN(1326)							if (!(::Std_obj::isOfType(v1,::hx::ClassOf< ::hxscript::types::AbstractValue >()))) {
HXLINE(1326)								_hx_tmp4 = ::Std_obj::isOfType(b2,::hx::ClassOf< ::hxscript::types::AbstractValue >());
            							}
            							else {
HXLINE(1326)								_hx_tmp4 = true;
            							}
HXDLIN(1326)							if (_hx_tmp4) {
HXLINE(1326)								_hx_tmp = this->abstractArith(HX_("+",2b,00,00,00),v1,b2);
            							}
            							else {
HXLINE(1326)								_hx_tmp = (( (Float)(v1) ) + ( (Float)(b2) ));
            							}
            						}
            					}
HXDLIN(1326)					this->writeLocal(l,_g,_hx_tmp);
            				}
HXLINE(1328)				return v1;
            			}
            			break;
            			case (int)6: {
HXLINE(1329)				::String _g1 = e1->_hx_getString(1);
HXLINE(1330)				 ::Dynamic obj = this->expr(e1->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >(),null(),null(),null());
HXLINE(1331)				 ::Dynamic v6 = this->get(obj,_g1,null());
HXLINE(1332)				if (prefix) {
HXLINE(1333)					 ::Dynamic b3 = delta;
HXDLIN(1333)					bool v7;
HXDLIN(1333)					if (::Std_obj::isOfType(v6,::hx::ClassOf< int >())) {
HXLINE(1333)						v7 = ::Std_obj::isOfType(b3,::hx::ClassOf< int >());
            					}
            					else {
HXLINE(1333)						v7 = false;
            					}
HXDLIN(1333)					if (v7) {
HXLINE(1333)						int x3 = ::Std_obj::_hx_int(( (Float)(v6) ));
HXDLIN(1333)						v6 = (x3 + ::Std_obj::_hx_int(( (Float)(b3) )));
            					}
            					else {
HXLINE(1333)						bool v8;
HXDLIN(1333)						if (!(::Std_obj::isOfType(v6,::hx::ClassOf< ::String >()))) {
HXLINE(1333)							v8 = ::Std_obj::isOfType(b3,::hx::ClassOf< ::String >());
            						}
            						else {
HXLINE(1333)							v8 = true;
            						}
HXDLIN(1333)						if (v8) {
HXLINE(1333)							::String v9 = ::hxscript::proxy::StdProxy_obj::string(v6);
HXDLIN(1333)							v6 = (v9 + ::hxscript::proxy::StdProxy_obj::string(b3));
            						}
            						else {
HXLINE(1333)							bool v10;
HXDLIN(1333)							if (!(::Std_obj::isOfType(v6,::hx::ClassOf< ::hxscript::types::AbstractValue >()))) {
HXLINE(1333)								v10 = ::Std_obj::isOfType(b3,::hx::ClassOf< ::hxscript::types::AbstractValue >());
            							}
            							else {
HXLINE(1333)								v10 = true;
            							}
HXDLIN(1333)							if (v10) {
HXLINE(1333)								v6 = this->abstractArith(HX_("+",2b,00,00,00),v6,b3);
            							}
            							else {
HXLINE(1333)								v6 = (( (Float)(v6) ) + ( (Float)(b3) ));
            							}
            						}
            					}
HXLINE(1334)					this->set(obj,_g1,v6);
            				}
            				else {
HXLINE(1336)					 ::Dynamic b4 = delta;
HXDLIN(1336)					 ::Dynamic _hx_tmp5;
HXDLIN(1336)					bool _hx_tmp6;
HXDLIN(1336)					if (::Std_obj::isOfType(v6,::hx::ClassOf< int >())) {
HXLINE(1336)						_hx_tmp6 = ::Std_obj::isOfType(b4,::hx::ClassOf< int >());
            					}
            					else {
HXLINE(1336)						_hx_tmp6 = false;
            					}
HXDLIN(1336)					if (_hx_tmp6) {
HXLINE(1336)						int x4 = ::Std_obj::_hx_int(( (Float)(v6) ));
HXDLIN(1336)						_hx_tmp5 = (x4 + ::Std_obj::_hx_int(( (Float)(b4) )));
            					}
            					else {
HXLINE(1336)						bool _hx_tmp7;
HXDLIN(1336)						if (!(::Std_obj::isOfType(v6,::hx::ClassOf< ::String >()))) {
HXLINE(1336)							_hx_tmp7 = ::Std_obj::isOfType(b4,::hx::ClassOf< ::String >());
            						}
            						else {
HXLINE(1336)							_hx_tmp7 = true;
            						}
HXDLIN(1336)						if (_hx_tmp7) {
HXLINE(1336)							::String _hx_tmp8 = ::hxscript::proxy::StdProxy_obj::string(v6);
HXDLIN(1336)							_hx_tmp5 = (_hx_tmp8 + ::hxscript::proxy::StdProxy_obj::string(b4));
            						}
            						else {
HXLINE(1336)							bool _hx_tmp9;
HXDLIN(1336)							if (!(::Std_obj::isOfType(v6,::hx::ClassOf< ::hxscript::types::AbstractValue >()))) {
HXLINE(1336)								_hx_tmp9 = ::Std_obj::isOfType(b4,::hx::ClassOf< ::hxscript::types::AbstractValue >());
            							}
            							else {
HXLINE(1336)								_hx_tmp9 = true;
            							}
HXDLIN(1336)							if (_hx_tmp9) {
HXLINE(1336)								_hx_tmp5 = this->abstractArith(HX_("+",2b,00,00,00),v6,b4);
            							}
            							else {
HXLINE(1336)								_hx_tmp5 = (( (Float)(v6) ) + ( (Float)(b4) ));
            							}
            						}
            					}
HXDLIN(1336)					this->set(obj,_g1,_hx_tmp5);
            				}
HXLINE(1337)				return v6;
            			}
            			break;
            			case (int)17: {
HXLINE(1339)				 ::Dynamic arr = this->expr(e1->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >(),null(),null(),null());
HXLINE(1340)				 ::Dynamic index = this->expr(e1->_hx_getObject(1).StaticCast<  ::hxscript::syntax::Expr >(),null(),null(),null());
HXLINE(1341)				if (::Std_obj::isOfType(arr,::hx::ClassOf< ::haxe::IMap >())) {
HXLINE(1342)					 ::Dynamic v11 = ::haxe::IMap_obj::get( ::hx::interface_check(arr,0x09c2bd39),index);
HXLINE(1343)					if (prefix) {
HXLINE(1344)						 ::Dynamic a = v11;
HXDLIN(1344)						 ::Dynamic b5 = delta;
HXDLIN(1344)						bool v12;
HXDLIN(1344)						if (::Std_obj::isOfType(a,::hx::ClassOf< int >())) {
HXLINE(1344)							v12 = ::Std_obj::isOfType(b5,::hx::ClassOf< int >());
            						}
            						else {
HXLINE(1344)							v12 = false;
            						}
HXDLIN(1344)						if (v12) {
HXLINE(1344)							int x5 = ::Std_obj::_hx_int(( (Float)(a) ));
HXDLIN(1344)							v11 = (x5 + ::Std_obj::_hx_int(( (Float)(b5) )));
            						}
            						else {
HXLINE(1344)							bool v13;
HXDLIN(1344)							if (!(::Std_obj::isOfType(a,::hx::ClassOf< ::String >()))) {
HXLINE(1344)								v13 = ::Std_obj::isOfType(b5,::hx::ClassOf< ::String >());
            							}
            							else {
HXLINE(1344)								v13 = true;
            							}
HXDLIN(1344)							if (v13) {
HXLINE(1344)								::String v14 = ::hxscript::proxy::StdProxy_obj::string(a);
HXDLIN(1344)								v11 = (v14 + ::hxscript::proxy::StdProxy_obj::string(b5));
            							}
            							else {
HXLINE(1344)								bool v15;
HXDLIN(1344)								if (!(::Std_obj::isOfType(a,::hx::ClassOf< ::hxscript::types::AbstractValue >()))) {
HXLINE(1344)									v15 = ::Std_obj::isOfType(b5,::hx::ClassOf< ::hxscript::types::AbstractValue >());
            								}
            								else {
HXLINE(1344)									v15 = true;
            								}
HXDLIN(1344)								if (v15) {
HXLINE(1344)									v11 = this->abstractArith(HX_("+",2b,00,00,00),a,b5);
            								}
            								else {
HXLINE(1344)									v11 = (( (Float)(a) ) + ( (Float)(b5) ));
            								}
            							}
            						}
HXLINE(1345)						::haxe::IMap_obj::set( ::hx::interface_check(arr,0x09c2bd39),index,v11);
            					}
            					else {
HXLINE(1347)						 ::Dynamic a1 = v11;
HXDLIN(1347)						 ::Dynamic b6 = delta;
HXDLIN(1347)						 ::Dynamic value;
HXDLIN(1347)						bool value1;
HXDLIN(1347)						if (::Std_obj::isOfType(a1,::hx::ClassOf< int >())) {
HXLINE(1347)							value1 = ::Std_obj::isOfType(b6,::hx::ClassOf< int >());
            						}
            						else {
HXLINE(1347)							value1 = false;
            						}
HXDLIN(1347)						if (value1) {
HXLINE(1347)							int x6 = ::Std_obj::_hx_int(( (Float)(a1) ));
HXDLIN(1347)							value = (x6 + ::Std_obj::_hx_int(( (Float)(b6) )));
            						}
            						else {
HXLINE(1347)							bool value2;
HXDLIN(1347)							if (!(::Std_obj::isOfType(a1,::hx::ClassOf< ::String >()))) {
HXLINE(1347)								value2 = ::Std_obj::isOfType(b6,::hx::ClassOf< ::String >());
            							}
            							else {
HXLINE(1347)								value2 = true;
            							}
HXDLIN(1347)							if (value2) {
HXLINE(1347)								::String value3 = ::hxscript::proxy::StdProxy_obj::string(a1);
HXDLIN(1347)								value = (value3 + ::hxscript::proxy::StdProxy_obj::string(b6));
            							}
            							else {
HXLINE(1347)								bool value4;
HXDLIN(1347)								if (!(::Std_obj::isOfType(a1,::hx::ClassOf< ::hxscript::types::AbstractValue >()))) {
HXLINE(1347)									value4 = ::Std_obj::isOfType(b6,::hx::ClassOf< ::hxscript::types::AbstractValue >());
            								}
            								else {
HXLINE(1347)									value4 = true;
            								}
HXDLIN(1347)								if (value4) {
HXLINE(1347)									value = this->abstractArith(HX_("+",2b,00,00,00),a1,b6);
            								}
            								else {
HXLINE(1347)									value = (( (Float)(a1) ) + ( (Float)(b6) ));
            								}
            							}
            						}
HXDLIN(1347)						::haxe::IMap_obj::set( ::hx::interface_check(arr,0x09c2bd39),index,value);
            					}
HXLINE(1349)					return v11;
            				}
            				else {
HXLINE(1351)					 ::Dynamic v16 = arr->__GetItem(( (int)(index) ));
HXLINE(1352)					if (prefix) {
HXLINE(1353)						 ::Dynamic a2 = v16;
HXDLIN(1353)						 ::Dynamic b7 = delta;
HXDLIN(1353)						bool v17;
HXDLIN(1353)						if (::Std_obj::isOfType(a2,::hx::ClassOf< int >())) {
HXLINE(1353)							v17 = ::Std_obj::isOfType(b7,::hx::ClassOf< int >());
            						}
            						else {
HXLINE(1353)							v17 = false;
            						}
HXDLIN(1353)						if (v17) {
HXLINE(1353)							int x7 = ::Std_obj::_hx_int(( (Float)(a2) ));
HXDLIN(1353)							v16 = (x7 + ::Std_obj::_hx_int(( (Float)(b7) )));
            						}
            						else {
HXLINE(1353)							bool v18;
HXDLIN(1353)							if (!(::Std_obj::isOfType(a2,::hx::ClassOf< ::String >()))) {
HXLINE(1353)								v18 = ::Std_obj::isOfType(b7,::hx::ClassOf< ::String >());
            							}
            							else {
HXLINE(1353)								v18 = true;
            							}
HXDLIN(1353)							if (v18) {
HXLINE(1353)								::String v19 = ::hxscript::proxy::StdProxy_obj::string(a2);
HXDLIN(1353)								v16 = (v19 + ::hxscript::proxy::StdProxy_obj::string(b7));
            							}
            							else {
HXLINE(1353)								bool v20;
HXDLIN(1353)								if (!(::Std_obj::isOfType(a2,::hx::ClassOf< ::hxscript::types::AbstractValue >()))) {
HXLINE(1353)									v20 = ::Std_obj::isOfType(b7,::hx::ClassOf< ::hxscript::types::AbstractValue >());
            								}
            								else {
HXLINE(1353)									v20 = true;
            								}
HXDLIN(1353)								if (v20) {
HXLINE(1353)									v16 = this->abstractArith(HX_("+",2b,00,00,00),a2,b7);
            								}
            								else {
HXLINE(1353)									v16 = (( (Float)(a2) ) + ( (Float)(b7) ));
            								}
            							}
            						}
HXLINE(1354)						arr->__SetItem(( (int)(index) ),v16);
            					}
            					else {
HXLINE(1356)						 ::Dynamic a3 = v16;
HXDLIN(1356)						 ::Dynamic b8 = delta;
HXDLIN(1356)						 ::Dynamic _hx_tmp10;
HXDLIN(1356)						bool _hx_tmp11;
HXDLIN(1356)						if (::Std_obj::isOfType(a3,::hx::ClassOf< int >())) {
HXLINE(1356)							_hx_tmp11 = ::Std_obj::isOfType(b8,::hx::ClassOf< int >());
            						}
            						else {
HXLINE(1356)							_hx_tmp11 = false;
            						}
HXDLIN(1356)						if (_hx_tmp11) {
HXLINE(1356)							int x8 = ::Std_obj::_hx_int(( (Float)(a3) ));
HXDLIN(1356)							_hx_tmp10 = (x8 + ::Std_obj::_hx_int(( (Float)(b8) )));
            						}
            						else {
HXLINE(1356)							bool _hx_tmp12;
HXDLIN(1356)							if (!(::Std_obj::isOfType(a3,::hx::ClassOf< ::String >()))) {
HXLINE(1356)								_hx_tmp12 = ::Std_obj::isOfType(b8,::hx::ClassOf< ::String >());
            							}
            							else {
HXLINE(1356)								_hx_tmp12 = true;
            							}
HXDLIN(1356)							if (_hx_tmp12) {
HXLINE(1356)								::String _hx_tmp13 = ::hxscript::proxy::StdProxy_obj::string(a3);
HXDLIN(1356)								_hx_tmp10 = (_hx_tmp13 + ::hxscript::proxy::StdProxy_obj::string(b8));
            							}
            							else {
HXLINE(1356)								bool _hx_tmp14;
HXDLIN(1356)								if (!(::Std_obj::isOfType(a3,::hx::ClassOf< ::hxscript::types::AbstractValue >()))) {
HXLINE(1356)									_hx_tmp14 = ::Std_obj::isOfType(b8,::hx::ClassOf< ::hxscript::types::AbstractValue >());
            								}
            								else {
HXLINE(1356)									_hx_tmp14 = true;
            								}
HXDLIN(1356)								if (_hx_tmp14) {
HXLINE(1356)									_hx_tmp10 = this->abstractArith(HX_("+",2b,00,00,00),a3,b8);
            								}
            								else {
HXLINE(1356)									_hx_tmp10 = (( (Float)(a3) ) + ( (Float)(b8) ));
            								}
            							}
            						}
HXDLIN(1356)						arr->__SetItem(( (int)(index) ),_hx_tmp10);
            					}
HXLINE(1357)					return v16;
            				}
            			}
            			break;
            			default:{
HXLINE(1360)				::String _hx_tmp15;
HXDLIN(1360)				if ((delta > 0)) {
HXLINE(1360)					_hx_tmp15 = HX_("++",a0,25,00,00);
            				}
            				else {
HXLINE(1360)					_hx_tmp15 = HX_("--",60,27,00,00);
            				}
HXDLIN(1360)				return this->error(::hxscript::error::ErrorKind_obj::EInvalidOp(_hx_tmp15),null());
            			}
            		}
HXLINE(1311)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC3(Interp_obj,increment,return )

void Interp_obj::executeModule(::Array< ::Dynamic> decls,::String path){
            	HX_GC_STACKFRAME(&_hx_pos_7925a3408400fbe7_1372_executeModule)
HXDLIN(1372)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE(1373)			if ((this->stack->stack->length == 0)) {
HXLINE(1374)				this->pushStack(::hxscript::runtime::StackItem_obj::SModule(path),null());
            			}
HXLINE(1376)			{
HXLINE(1376)				int _g = 0;
HXDLIN(1376)				while((_g < decls->length)){
HXLINE(1376)					 ::Dynamic decl = decls->__get(_g);
HXDLIN(1376)					_g = (_g + 1);
HXLINE(1377)					this->position = ( ( ::hxscript::syntax::Position)(decl->__Field(HX_("pos",94,5d,55,00),::hx::paccDynamic)) );
HXLINE(1379)					{
HXLINE(1379)						 ::hxscript::syntax::ModuleDeclDef _g1 = decl->__Field(HX_("d",64,00,00,00),::hx::paccDynamic);
HXDLIN(1379)						switch((int)(_g1->_hx_getIndex())){
            							case (int)0: {
HXLINE(1382)								this->packagePath = _g1->_hx_getObject(0).StaticCast< ::Array< ::String > >()->join(HX_(".",2e,00,00,00));
            							}
            							break;
            							case (int)1: {
HXLINE(1386)								this->importPath(_g1->_hx_getObject(0).StaticCast< ::Array< ::String > >(),_g1->_hx_getObject(1).StaticCast<  ::hxscript::syntax::ImportMode >());
            							}
            							break;
            							case (int)2: {
HXLINE(1384)								this->usingType(_g1->_hx_getObject(0).StaticCast< ::Array< ::String > >());
            							}
            							break;
            							default:{
            							}
            						}
            					}
            				}
            			}
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g2 = _hx_e;
HXLINE(1389)				 ::haxe::Exception _g3 = ::haxe::Exception_obj::caught(_g2);
HXLINE(1390)				if (::Std_obj::isOfType(_g3,::hx::ClassOf< ::hxscript::error::InterpException >())) {
HXLINE(1391)					HX_STACK_DO_THROW(_g3);
            				}
            				else {
HXLINE(1393)					this->pushStack(null(),null());
HXLINE(1395)					 ::hxscript::runtime::ScriptStack _hx_tmp = this->stack;
HXDLIN(1395)					HX_STACK_DO_THROW( ::hxscript::error::InterpException_obj::__alloc( HX_CTX ,_hx_tmp,_g3->get_message(),null(),null()));
            				}
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC2(Interp_obj,executeModule,(void))

 ::Dynamic Interp_obj::execute( ::hxscript::syntax::Expr expr){
            	HX_GC_STACKFRAME(&_hx_pos_7925a3408400fbe7_1407_execute)
HXDLIN(1407)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE(1408)			this->stack->stack->resize(0);
HXLINE(1409)			this->frameLocals = null();
HXLINE(1410)			this->declaredNames = ::Array_obj< ::String >::__new();
HXLINE(1411)			this->declaredOld = ::Array_obj< ::Dynamic>::__new();
HXLINE(1413)			return this->exprReturn(expr,null());
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE(1414)				 ::haxe::Exception _g1 = ::haxe::Exception_obj::caught(_g);
HXLINE(1415)				if (::Std_obj::isOfType(_g1,::hx::ClassOf< ::hxscript::error::InterpException >())) {
HXLINE(1416)					HX_STACK_DO_THROW(_g1);
            				}
            				else {
HXLINE(1418)					this->pushStack(null(),null());
HXLINE(1420)					 ::hxscript::runtime::ScriptStack _hx_tmp = this->stack;
HXDLIN(1420)					HX_STACK_DO_THROW( ::hxscript::error::InterpException_obj::__alloc( HX_CTX ,_hx_tmp,_g1->get_message(),null(),null()));
            				}
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE(1407)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC1(Interp_obj,execute,return )

 ::Dynamic Interp_obj::exprReturn( ::hxscript::syntax::Expr e, ::hxscript::syntax::CType t){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_1435_exprReturn)
HXLINE(1436)		 ::Dynamic v = this->expr(e,t,null(),null());
HXLINE(1437)		if (this->returning) {
HXLINE(1438)			this->returning = false;
HXLINE(1439)			v = this->returnValue;
HXLINE(1440)			this->returnValue = null();
            		}
            		else {
HXLINE(1441)			if (this->breaking) {
HXLINE(1442)				this->breaking = false;
HXLINE(1443)				HX_STACK_DO_THROW(HX_("Invalid break",b6,ee,24,9d));
            			}
            			else {
HXLINE(1444)				if (this->continuing) {
HXLINE(1445)					this->continuing = false;
HXLINE(1446)					HX_STACK_DO_THROW(HX_("Invalid continue",d0,6a,b7,3f));
            				}
            			}
            		}
HXLINE(1448)		return v;
            	}


HX_DEFINE_DYNAMIC_FUNC2(Interp_obj,exprReturn,return )

void Interp_obj::pushStack( ::hxscript::runtime::StackItem item, ::haxe::ds::StringMap locals){
            	HX_GC_STACKFRAME(&_hx_pos_7925a3408400fbe7_1457_pushStack)
HXLINE(1458)		 ::hxscript::runtime::StackFrame last = this->stack->stack->__get(0).StaticCast<  ::hxscript::runtime::StackFrame >();
HXLINE(1460)		if (::hx::IsNotNull( last )) {
HXLINE(1461)			 ::hxscript::runtime::StackItem _g = last->item;
HXDLIN(1461)			 ::hxscript::runtime::StackItem _hx_tmp;
HXDLIN(1461)			if ((_g->_hx_getIndex() == 2)) {
HXLINE(1461)				_hx_tmp = ::hxscript::runtime::StackItem_obj::SFilePos(_g->_hx_getObject(0).StaticCast<  ::hxscript::runtime::StackItem >(),this->position->origin,this->position->line,this->position->column);
            			}
            			else {
HXLINE(1461)				_hx_tmp = ::hxscript::runtime::StackItem_obj::SFilePos(last->item,this->position->origin,this->position->line,this->position->column);
            			}
HXDLIN(1461)			last->item = _hx_tmp;
            		}
HXLINE(1466)		if (::hx::IsNotNull( item )) {
HXLINE(1467)			 ::haxe::ds::StringMap frame;
HXDLIN(1467)			if (::hx::IsNotNull( locals )) {
HXLINE(1467)				frame = locals;
            			}
            			else {
HXLINE(1467)				if ((::hxscript::runtime::Interp_obj::localsPool->length > 0)) {
HXLINE(1467)					 ::haxe::ds::StringMap locals1 = ::hxscript::runtime::Interp_obj::localsPool->pop().StaticCast<  ::haxe::ds::StringMap >();
HXDLIN(1467)					locals1->clear();
HXDLIN(1467)					frame = locals1;
            				}
            				else {
HXLINE(1467)					frame =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
            				}
            			}
HXDLIN(1467)			 ::hxscript::runtime::StackFrame frame1 =  ::hxscript::runtime::StackFrame_obj::__alloc( HX_CTX ,frame,item);
HXLINE(1468)			this->stack->stack->unshift(frame1);
HXLINE(1469)			this->frameLocals = frame1->locals;
HXLINE(1471)			if ((this->stack->stack->length > this->callStackDepth)) {
HXLINE(1472)				this->error(::hxscript::error::ErrorKind_obj::ECustom(HX_("StackFrame overflow",dd,3e,d7,73)),null());
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC2(Interp_obj,pushStack,(void))

 ::hxscript::runtime::StackFrame Interp_obj::shiftStack(::hx::Null< bool >  __o_put){
            		bool put = __o_put.Default(true);
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_1482_shiftStack)
HXLINE(1483)		 ::hxscript::runtime::StackFrame item = this->stack->stack->shift().StaticCast<  ::hxscript::runtime::StackFrame >();
HXLINE(1485)		 ::hxscript::runtime::StackFrame top = this->stack->stack->__get(0).StaticCast<  ::hxscript::runtime::StackFrame >();
HXLINE(1486)		 ::haxe::ds::StringMap _hx_tmp;
HXDLIN(1486)		if (::hx::IsNull( top )) {
HXLINE(1486)			_hx_tmp = null();
            		}
            		else {
HXLINE(1486)			_hx_tmp = top->locals;
            		}
HXDLIN(1486)		this->frameLocals = _hx_tmp;
HXLINE(1488)		if (put) {
HXLINE(1489)			::hxscript::runtime::Interp_obj::localsPool->push(item->locals);
            		}
HXLINE(1491)		return item;
            	}


HX_DEFINE_DYNAMIC_FUNC1(Interp_obj,shiftStack,return )

 ::haxe::ds::StringMap Interp_obj::duplicateLocals(){
            	HX_GC_STACKFRAME(&_hx_pos_7925a3408400fbe7_1529_duplicateLocals)
HXDLIN(1529)		 ::haxe::ds::StringMap h = this->frameLocals;
HXDLIN(1529)		if ((::hxscript::runtime::Interp_obj::localsPool->length > 0)) {
HXDLIN(1529)			 ::haxe::ds::StringMap locals = ::hxscript::runtime::Interp_obj::localsPool->pop().StaticCast<  ::haxe::ds::StringMap >();
HXDLIN(1529)			locals->clear();
HXDLIN(1529)			if (::hx::IsNotNull( h )) {
HXDLIN(1529)				::Dynamic map = h;
HXDLIN(1529)				 ::Dynamic _g_keys = ::haxe::IMap_obj::keys(map);
HXDLIN(1529)				while(( (bool)(_g_keys->__Field(HX_("hasNext",6d,a5,46,18),::hx::paccDynamic)()) )){
HXDLIN(1529)					::String key = ( (::String)(_g_keys->__Field(HX_("next",f3,84,02,49),::hx::paccDynamic)()) );
HXDLIN(1529)					locals->set(key,( ( ::hxscript::runtime::Variable)(::haxe::IMap_obj::get(map,key)) ));
            				}
            			}
HXDLIN(1529)			return locals;
            		}
            		else {
HXDLIN(1529)			 ::haxe::ds::StringMap tmp;
HXDLIN(1529)			if (::hx::IsNotNull( h )) {
HXDLIN(1529)				tmp = h->copy();
            			}
            			else {
HXDLIN(1529)				tmp = null();
            			}
HXDLIN(1529)			if (::hx::IsNotNull( tmp )) {
HXDLIN(1529)				return tmp;
            			}
            			else {
HXDLIN(1529)				return  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
            			}
            		}
HXDLIN(1529)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC0(Interp_obj,duplicateLocals,return )

void Interp_obj::restore(int old){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_1538_restore)
HXDLIN(1538)		while((this->declaredNames->length > old)){
HXLINE(1539)			::String n = ( (::String)(this->declaredNames->pop()) );
HXLINE(1540)			 ::hxscript::runtime::Variable previous = this->declaredOld->pop().StaticCast<  ::hxscript::runtime::Variable >();
HXLINE(1542)			if (::hx::IsNull( previous )) {
HXLINE(1543)				this->frameLocals->remove(n);
            			}
            			else {
HXLINE(1545)				this->frameLocals->set(n,previous);
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(Interp_obj,restore,(void))

 ::Dynamic Interp_obj::error( ::hxscript::error::ErrorKind e,::hx::Null< bool >  __o_rethrow){
            		bool rethrow = __o_rethrow.Default(false);
            	HX_GC_STACKFRAME(&_hx_pos_7925a3408400fbe7_1557_error)
HXLINE(1558)		this->pushStack(null(),null());
HXLINE(1560)		 ::hxscript::runtime::ScriptStack exception = this->stack;
HXDLIN(1560)		 ::hxscript::error::InterpException exception1 =  ::hxscript::error::InterpException_obj::__alloc( HX_CTX ,exception,::hxscript::error::Printer_obj::errorToString(e,null()),null(),e);
HXLINE(1561)		if (rethrow) {
HXLINE(1562)			HX_STACK_DO_THROW(exception1);
            		}
            		else {
HXLINE(1564)			HX_STACK_DO_THROW(exception1);
            		}
HXLINE(1561)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC2(Interp_obj,error,return )

 ::Dynamic Interp_obj::createEnum( ::Dynamic t,int i,::cpp::VirtualArray args){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_1592_createEnum)
HXDLIN(1592)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE(1593)			if (::Std_obj::isOfType(t,::hx::ClassOf< ::hxscript::proxy::ICustomEnumType >())) {
HXLINE(1593)				return ::hxscript::proxy::ICustomEnumType_obj::typeCreateEnumIndex(t,i,args);
            			}
            			else {
HXLINE(1593)				return ::Type_obj::createEnumIndex(t,i,args);
            			}
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE(1595)				::String _hx_tmp;
HXDLIN(1595)				if (::Std_obj::isOfType(t,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE(1595)					_hx_tmp = ::hx::TCast<  ::hxscript::types::ScriptedEnum >::cast(t)->path;
            				}
            				else {
HXLINE(1595)					_hx_tmp = ::Type_obj::getEnumName(t);
            				}
HXDLIN(1595)				HX_STACK_DO_THROW((HX_("Failed to construct enum of type ",51,1d,1a,81) + _hx_tmp));
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE(1592)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC3(Interp_obj,createEnum,return )

 ::hxscript::types::AbstractValue Interp_obj::createAbstractEnum(::hx::Class t,int i){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_1608_createAbstractEnum)
HXDLIN(1608)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE(1609)			return ::hxscript::types::AbstractTools_obj::createEnumIndex(t,i);
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE(1612)				HX_STACK_DO_THROW((HX_("Failed to construct enum of type ",51,1d,1a,81) + ::hxscript::proxy::StdProxy_obj::string( ::Dynamic(( ( ::Dynamic)(t) )->__Field(HX_("impl",e0,7e,ba,45),::hx::paccDynamic)))));
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE(1608)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC2(Interp_obj,createAbstractEnum,return )

 ::Dynamic Interp_obj::liveEnum( ::Dynamic t){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_1642_liveEnum)
HXLINE(1643)		if (::Std_obj::isOfType(t,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE(1644)			 ::hxscript::types::ScriptedEnum e = ( ( ::hxscript::types::ScriptedEnum)(t) );
HXLINE(1645)			bool _hx_tmp;
HXDLIN(1645)			bool _hx_tmp1;
HXDLIN(1645)			if (e->initialized) {
HXLINE(1645)				_hx_tmp1 = ::hx::IsNull( e->values );
            			}
            			else {
HXLINE(1645)				_hx_tmp1 = true;
            			}
HXDLIN(1645)			if (_hx_tmp1) {
HXLINE(1645)				_hx_tmp = ::hx::IsNotNull( this->environment );
            			}
            			else {
HXLINE(1645)				_hx_tmp = false;
            			}
HXDLIN(1645)			if (_hx_tmp) {
HXLINE(1646)				 ::Dynamic live = this->environment->resolve(e->path);
HXLINE(1647)				bool _hx_tmp2;
HXDLIN(1647)				if (::hx::IsNotNull( live )) {
HXLINE(1647)					_hx_tmp2 = ::Std_obj::isOfType(live,::hx::ClassOf< ::hxscript::types::ScriptedEnum >());
            				}
            				else {
HXLINE(1647)					_hx_tmp2 = false;
            				}
HXDLIN(1647)				if (_hx_tmp2) {
HXLINE(1648)					return live;
            				}
            			}
            		}
HXLINE(1651)		return t;
            	}


HX_DEFINE_DYNAMIC_FUNC1(Interp_obj,liveEnum,return )

bool Interp_obj::catchMatches( ::Dynamic v, ::hxscript::syntax::CType t){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_1663_catchMatches)
HXLINE(1664)		if (::hx::IsNull( t )) {
HXLINE(1665)			return true;
            		}
HXLINE(1666)		if (::hx::IsNull( t )) {
HXLINE(1679)			return true;
            		}
            		else {
HXLINE(1666)			if ((t->_hx_getIndex() == 0)) {
HXLINE(1667)				::Array< ::String > _g = t->_hx_getObject(0).StaticCast< ::Array< ::String > >();
HXLINE(1668)				::String name = _g->__get((_g->length - 1));
HXLINE(1669)				bool _hx_tmp;
HXDLIN(1669)				bool _hx_tmp1;
HXDLIN(1669)				if ((name != HX_("Dynamic",5f,c7,66,03))) {
HXLINE(1669)					_hx_tmp1 = (name == HX_("Any",cc,b2,31,00));
            				}
            				else {
HXLINE(1669)					_hx_tmp1 = true;
            				}
HXDLIN(1669)				if (!(_hx_tmp1)) {
HXLINE(1669)					_hx_tmp = (name == HX_("Exception",2f,f0,6c,eb));
            				}
            				else {
HXLINE(1669)					_hx_tmp = true;
            				}
HXDLIN(1669)				if (_hx_tmp) {
HXLINE(1670)					return true;
            				}
HXLINE(1671)				 ::Dynamic type = null();
HXLINE(1672)				try {
            					HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE(1673)					type = ::hxscript::types::ScriptedTools_obj::resolveType(t,null(),::hx::ObjectPtr<OBJ_>(this));
            				} catch( ::Dynamic _hx_e) {
            					if (_hx_e.IsClass<  ::Dynamic >() ){
            						HX_STACK_BEGIN_CATCH
            						 ::Dynamic _g1 = _hx_e;
HXLINE(1674)						{
HXLINE(1674)							null();
            						}
            					}
            					else {
            						HX_STACK_DO_THROW(_hx_e);
            					}
            				}
HXLINE(1675)				if (::hx::IsNull( type )) {
HXLINE(1676)					return true;
            				}
HXLINE(1677)				if (::Std_obj::isOfType(type,::hx::ClassOf< ::hxscript::proxy::CoreType >())) {
HXLINE(1677)					switch((int)(type.StaticCast< ::hx::EnumBase >()->_hx_getIndex())){
            						case (int)0: {
HXLINE(1677)							return ::Std_obj::isOfType(v,::hx::ClassOf< int >());
            						}
            						break;
            						case (int)1: {
HXLINE(1677)							return ::Std_obj::isOfType(v,::hx::ClassOf< ::Float >());
            						}
            						break;
            						case (int)2: {
HXLINE(1677)							return ::Std_obj::isOfType(v,::hx::ClassOf< bool >());
            						}
            						break;
            					}
            				}
            				else {
HXLINE(1677)					bool _hx_tmp2;
HXDLIN(1677)					if (!(::Std_obj::isOfType(type,::hx::ClassOf< ::hxscript::types::ScriptedClass >()))) {
HXLINE(1677)						_hx_tmp2 = ::Std_obj::isOfType(type,::hx::ClassOf< ::hxscript::types::ScriptedInterface >());
            					}
            					else {
HXLINE(1677)						_hx_tmp2 = true;
            					}
HXDLIN(1677)					if (_hx_tmp2) {
HXLINE(1677)						return ::hxscript::proxy::StdProxy_obj::matchesScripted(v,type);
            					}
            					else {
HXLINE(1677)						if (::Std_obj::isOfType(type,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE(1677)							if (!(::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::proxy::ICustomEnumValueType >()))) {
HXLINE(1677)								return false;
            							}
            							else {
HXLINE(1677)								 ::Dynamic e = ::hxscript::proxy::ICustomEnumValueType_obj::typeGetEnum( ::hx::interface_check(v,0x0ae3a743));
HXDLIN(1677)								if (::hx::IsNotEq( e,type )) {
HXLINE(1677)									if (::Std_obj::isOfType(e,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE(1677)										return (::hx::TCast<  ::hxscript::types::ScriptedEnum >::cast(e)->path == ::hx::TCast<  ::hxscript::types::ScriptedEnum >::cast(type)->path);
            									}
            									else {
HXLINE(1677)										return false;
            									}
            								}
            								else {
HXLINE(1677)									return true;
            								}
            							}
            						}
            						else {
HXLINE(1677)							if (::Std_obj::isOfType(type,::hx::ClassOf< ::hxscript::types::ScriptedAbstract >())) {
HXLINE(1677)								if (!(::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::types::ScriptedAbstractValue >()))) {
HXLINE(1677)									return false;
            								}
            								else {
HXLINE(1677)									 ::hxscript::types::ScriptedAbstract o = ::hx::TCast<  ::hxscript::types::ScriptedAbstractValue >::cast(v)->owner;
HXDLIN(1677)									if (::hx::IsInstanceNotEq( o,type )) {
HXLINE(1677)										if (::hx::IsNotNull( o )) {
HXLINE(1677)											return (o->path == ::hx::TCast<  ::hxscript::types::ScriptedAbstract >::cast(type)->path);
            										}
            										else {
HXLINE(1677)											return false;
            										}
            									}
            									else {
HXLINE(1677)										return true;
            									}
            								}
            							}
            							else {
HXLINE(1677)								if (::Std_obj::isOfType(type,::hx::ClassOf< ::hxscript::types::ScriptedTypedef >())) {
HXLINE(1677)									return ::hx::TCast<  ::hxscript::types::ScriptedTypedef >::cast(type)->matchesStructure(v);
            								}
            								else {
HXLINE(1677)									return ::Std_obj::isOfType(v,type);
            								}
            							}
            						}
            					}
            				}
            			}
            			else {
HXLINE(1679)				return true;
            			}
            		}
HXLINE(1666)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC2(Interp_obj,catchMatches,return )

 ::Dynamic Interp_obj::resolveEnumValue( ::Dynamic t,int i){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_1693_resolveEnumValue)
HXDLIN(1693)		::cpp::VirtualArray t1 = ::cpp::VirtualArray_obj::__new(1)->init(0,t);
HXDLIN(1693)		 ::hxscript::runtime::Interp _gthis = ::hx::ObjectPtr<OBJ_>(this);
HXLINE(1694)		t1->set(0,this->liveEnum(t1->__get(0)));
HXLINE(1695)		if (this->enumConstructorHasArgs(t1->__get(0),i)) {
            			HX_BEGIN_LOCAL_FUNC_S3(::hx::LocalFunc,_hx_Closure_0, ::hxscript::runtime::Interp,_gthis,int,i,::cpp::VirtualArray,t1) HXARGC(1)
            			 ::Dynamic _hx_run(::cpp::VirtualArray params){
            				HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_1696_resolveEnumValue)
HXLINE(1696)				return _gthis->createEnum(t1->__get(0),i,params);
            			}
            			HX_END_LOCAL_FUNC1(return)

HXLINE(1696)			return ::hxscript::proxy::ReflectProxy_obj::makeVarArgs( ::Dynamic(new _hx_Closure_0(_gthis,i,t1)));
            		}
HXLINE(1697)		return this->createEnum(t1->__get(0),i,null());
            	}


HX_DEFINE_DYNAMIC_FUNC2(Interp_obj,resolveEnumValue,return )

bool Interp_obj::enumConstructorHasArgs( ::Dynamic t,int i){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_1708_enumConstructorHasArgs)
HXLINE(1709)		if (::Std_obj::isOfType(t,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE(1710)			return ::hx::TCast<  ::hxscript::types::ScriptedEnum >::cast(t)->constructorHasArgs(i);
            		}
HXLINE(1712)		::Array< ::String > constructs = ::Type_obj::getEnumConstructs(t);
HXLINE(1713)		bool _hx_tmp;
HXDLIN(1713)		bool _hx_tmp1;
HXDLIN(1713)		if (::hx::IsNotNull( constructs )) {
HXLINE(1713)			_hx_tmp1 = (i < 0);
            		}
            		else {
HXLINE(1713)			_hx_tmp1 = true;
            		}
HXDLIN(1713)		if (!(_hx_tmp1)) {
HXLINE(1713)			_hx_tmp = (i >= constructs->length);
            		}
            		else {
HXLINE(1713)			_hx_tmp = true;
            		}
HXDLIN(1713)		if (_hx_tmp) {
HXLINE(1714)			return false;
            		}
HXLINE(1716)		::String name = constructs->__get(i);
HXLINE(1717)		{
HXLINE(1717)			int _g = 0;
HXDLIN(1717)			::Array< ::Dynamic> _g1 = ::Type_obj::allEnums(t);
HXDLIN(1717)			while((_g < _g1->length)){
HXLINE(1717)				 ::Dynamic v = _g1->__get(_g);
HXDLIN(1717)				_g = (_g + 1);
HXLINE(1718)				if ((::Type_obj::enumConstructor(v) == name)) {
HXLINE(1719)					return false;
            				}
            			}
            		}
HXLINE(1720)		return true;
            	}


HX_DEFINE_DYNAMIC_FUNC2(Interp_obj,enumConstructorHasArgs,return )

 ::Dynamic Interp_obj::resolve(::String id){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_1786_resolve)
HXLINE(1787)		 ::Dynamic v = this->imports->get(id);
HXLINE(1788)		if (::hx::IsNotNull( v )) {
HXLINE(1789)			if (::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::runtime::Reference >())) {
HXLINE(1789)				switch((int)(v.StaticCast< ::hx::EnumBase >()->_hx_getIndex())){
            					case (int)1: {
HXLINE(1789)						 ::Dynamic _g = v.StaticCast< ::hx::EnumBase >()->_hx_getObject(0);
HXDLIN(1789)						::String _g1 = v.StaticCast< ::hx::EnumBase >()->_hx_getString(1);
HXDLIN(1789)						if ((this->curAccess == _g1)) {
HXLINE(1789)							if (::Std_obj::isOfType(_g,::hx::ClassOf< ::hxscript::proxy::ICustomReflection >())) {
HXLINE(1789)								return ::hxscript::proxy::ICustomReflection_obj::reflectGetField( ::hx::interface_check(_g,0xd5a48052),_g1);
            							}
            							else {
HXLINE(1789)								return ::Reflect_obj::field(_g,_g1);
            							}
            						}
            						else {
HXLINE(1789)							if (::Std_obj::isOfType(_g,::hx::ClassOf< ::hxscript::proxy::ICustomReflection >())) {
HXLINE(1789)								return ::hxscript::proxy::ICustomReflection_obj::reflectGetProperty( ::hx::interface_check(_g,0xd5a48052),_g1);
            							}
            							else {
HXLINE(1789)								return ::Reflect_obj::getProperty(_g,_g1);
            							}
            						}
            					}
            					break;
            					case (int)2: {
HXLINE(1789)						return this->resolveEnumValue(v.StaticCast< ::hx::EnumBase >()->_hx_getObject(0),v.StaticCast< ::hx::EnumBase >()->_hx_getInt(1));
            					}
            					break;
            					case (int)3: {
HXLINE(1789)						return this->createAbstractEnum(v.StaticCast< ::hx::EnumBase >()->_hx_getObject(0),v.StaticCast< ::hx::EnumBase >()->_hx_getInt(1));
            					}
            					break;
            					default:{
HXLINE(1789)						return v;
            					}
            				}
            			}
            			else {
HXLINE(1789)				return v;
            			}
            		}
HXLINE(1792)		if (this->imports->exists(id)) {
HXLINE(1793)			this->error(::hxscript::error::ErrorKind_obj::ECustom((((HX_("Module ",d4,09,4c,c5) + id) + HX_(" does not define type ",d5,80,60,9f)) + id)),null());
            		}
HXLINE(1796)		v = this->variables->get(id);
HXLINE(1797)		if (::hx::IsNotNull( v )) {
HXLINE(1798)			if (::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::runtime::Reference >())) {
HXLINE(1798)				switch((int)(v.StaticCast< ::hx::EnumBase >()->_hx_getIndex())){
            					case (int)1: {
HXLINE(1798)						 ::Dynamic _g2 = v.StaticCast< ::hx::EnumBase >()->_hx_getObject(0);
HXDLIN(1798)						::String _g3 = v.StaticCast< ::hx::EnumBase >()->_hx_getString(1);
HXDLIN(1798)						if ((this->curAccess == _g3)) {
HXLINE(1798)							if (::Std_obj::isOfType(_g2,::hx::ClassOf< ::hxscript::proxy::ICustomReflection >())) {
HXLINE(1798)								return ::hxscript::proxy::ICustomReflection_obj::reflectGetField( ::hx::interface_check(_g2,0xd5a48052),_g3);
            							}
            							else {
HXLINE(1798)								return ::Reflect_obj::field(_g2,_g3);
            							}
            						}
            						else {
HXLINE(1798)							if (::Std_obj::isOfType(_g2,::hx::ClassOf< ::hxscript::proxy::ICustomReflection >())) {
HXLINE(1798)								return ::hxscript::proxy::ICustomReflection_obj::reflectGetProperty( ::hx::interface_check(_g2,0xd5a48052),_g3);
            							}
            							else {
HXLINE(1798)								return ::Reflect_obj::getProperty(_g2,_g3);
            							}
            						}
            					}
            					break;
            					case (int)2: {
HXLINE(1798)						return this->resolveEnumValue(v.StaticCast< ::hx::EnumBase >()->_hx_getObject(0),v.StaticCast< ::hx::EnumBase >()->_hx_getInt(1));
            					}
            					break;
            					case (int)3: {
HXLINE(1798)						return this->createAbstractEnum(v.StaticCast< ::hx::EnumBase >()->_hx_getObject(0),v.StaticCast< ::hx::EnumBase >()->_hx_getInt(1));
            					}
            					break;
            					default:{
HXLINE(1798)						return v;
            					}
            				}
            			}
            			else {
HXLINE(1798)				return v;
            			}
            		}
HXLINE(1801)		bool _hx_tmp;
HXDLIN(1801)		if (::hx::IsNotNull( this->parent )) {
HXLINE(1801)			_hx_tmp = this->parentFields->exists(id);
            		}
            		else {
HXLINE(1801)			_hx_tmp = false;
            		}
HXDLIN(1801)		if (_hx_tmp) {
HXLINE(1802)			 ::Dynamic entry = null();
HXDLIN(1802)			{
HXLINE(1802)				int _g4 = 0;
HXDLIN(1802)				::Array< ::Dynamic> _g5 = this->metas;
HXDLIN(1802)				while((_g4 < _g5->length)){
HXLINE(1802)					 ::Dynamic meta = _g5->__get(_g4);
HXDLIN(1802)					_g4 = (_g4 + 1);
HXDLIN(1802)					if (::hx::IsEq( meta->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic),HX_(":bypassAccessor",c9,6f,08,9f) )) {
HXLINE(1802)						entry = meta;
HXDLIN(1802)						goto _hx_goto_67;
            					}
            				}
            				_hx_goto_67:;
            			}
HXDLIN(1802)			if (::hx::IsNotNull( entry )) {
HXLINE(1803)				 ::Dynamic o = this->parent;
HXDLIN(1803)				if (::Std_obj::isOfType(o,::hx::ClassOf< ::hxscript::proxy::ICustomReflection >())) {
HXLINE(1803)					return ::hxscript::proxy::ICustomReflection_obj::reflectGetField( ::hx::interface_check(o,0xd5a48052),id);
            				}
            				else {
HXLINE(1803)					return ::Reflect_obj::field(o,id);
            				}
            			}
            			else {
HXLINE(1805)				 ::Dynamic o1 = this->parent;
HXDLIN(1805)				if (::Std_obj::isOfType(o1,::hx::ClassOf< ::hxscript::proxy::ICustomReflection >())) {
HXLINE(1805)					return ::hxscript::proxy::ICustomReflection_obj::reflectGetProperty( ::hx::interface_check(o1,0xd5a48052),id);
            				}
            				else {
HXLINE(1805)					return ::Reflect_obj::getProperty(o1,id);
            				}
            			}
            		}
HXLINE(1808)		 ::Dynamic _hx_near = this->packageType(id);
HXLINE(1809)		if (::hx::IsNotNull( _hx_near )) {
HXLINE(1810)			if (::Std_obj::isOfType(_hx_near,::hx::ClassOf< ::hxscript::runtime::Reference >())) {
HXLINE(1810)				switch((int)(_hx_near.StaticCast< ::hx::EnumBase >()->_hx_getIndex())){
            					case (int)1: {
HXLINE(1810)						 ::Dynamic _g6 = _hx_near.StaticCast< ::hx::EnumBase >()->_hx_getObject(0);
HXDLIN(1810)						::String _g7 = _hx_near.StaticCast< ::hx::EnumBase >()->_hx_getString(1);
HXDLIN(1810)						if ((this->curAccess == _g7)) {
HXLINE(1810)							if (::Std_obj::isOfType(_g6,::hx::ClassOf< ::hxscript::proxy::ICustomReflection >())) {
HXLINE(1810)								return ::hxscript::proxy::ICustomReflection_obj::reflectGetField( ::hx::interface_check(_g6,0xd5a48052),_g7);
            							}
            							else {
HXLINE(1810)								return ::Reflect_obj::field(_g6,_g7);
            							}
            						}
            						else {
HXLINE(1810)							if (::Std_obj::isOfType(_g6,::hx::ClassOf< ::hxscript::proxy::ICustomReflection >())) {
HXLINE(1810)								return ::hxscript::proxy::ICustomReflection_obj::reflectGetProperty( ::hx::interface_check(_g6,0xd5a48052),_g7);
            							}
            							else {
HXLINE(1810)								return ::Reflect_obj::getProperty(_g6,_g7);
            							}
            						}
            					}
            					break;
            					case (int)2: {
HXLINE(1810)						return this->resolveEnumValue(_hx_near.StaticCast< ::hx::EnumBase >()->_hx_getObject(0),_hx_near.StaticCast< ::hx::EnumBase >()->_hx_getInt(1));
            					}
            					break;
            					case (int)3: {
HXLINE(1810)						return this->createAbstractEnum(_hx_near.StaticCast< ::hx::EnumBase >()->_hx_getObject(0),_hx_near.StaticCast< ::hx::EnumBase >()->_hx_getInt(1));
            					}
            					break;
            					default:{
HXLINE(1810)						return _hx_near;
            					}
            				}
            			}
            			else {
HXLINE(1810)				return _hx_near;
            			}
            		}
HXLINE(1813)		if (!(this->variables->exists(id))) {
HXLINE(1814)			this->error(::hxscript::error::ErrorKind_obj::EUnknownVariable(id),null());
            		}
HXLINE(1817)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC1(Interp_obj,resolve,return )

 ::Dynamic Interp_obj::packageType(::String id){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_1833_packageType)
HXLINE(1834)		bool _hx_tmp;
HXDLIN(1834)		bool _hx_tmp1;
HXDLIN(1834)		if ((this->packagePath.length == 0)) {
HXLINE(1834)			_hx_tmp1 = ::hx::IsNotNull( this->ownerClass );
            		}
            		else {
HXLINE(1834)			_hx_tmp1 = false;
            		}
HXDLIN(1834)		if (_hx_tmp1) {
HXLINE(1834)			_hx_tmp = ::hx::IsInstanceNotEq( this->ownerClass->interp,::hx::ObjectPtr<OBJ_>(this) );
            		}
            		else {
HXLINE(1834)			_hx_tmp = false;
            		}
HXDLIN(1834)		if (_hx_tmp) {
HXLINE(1835)			return this->ownerClass->interp->packageType(id);
            		}
HXLINE(1836)		bool _hx_tmp2;
HXDLIN(1836)		bool _hx_tmp3;
HXDLIN(1836)		if ((this->packagePath.length != 0)) {
HXLINE(1836)			_hx_tmp3 = ::hx::IsNull( id );
            		}
            		else {
HXLINE(1836)			_hx_tmp3 = true;
            		}
HXDLIN(1836)		if (!(_hx_tmp3)) {
HXLINE(1836)			_hx_tmp2 = (id.length == 0);
            		}
            		else {
HXLINE(1836)			_hx_tmp2 = true;
            		}
HXDLIN(1836)		if (_hx_tmp2) {
HXLINE(1837)			return null();
            		}
HXLINE(1838)		bool _hx_tmp4;
HXDLIN(1838)		::String _hx_tmp5 = id.charAt(0);
HXDLIN(1838)		if ((_hx_tmp5 == id.charAt(0).toUpperCase())) {
HXLINE(1838)			_hx_tmp4 = this->packageMisses->exists(id);
            		}
            		else {
HXLINE(1838)			_hx_tmp4 = true;
            		}
HXDLIN(1838)		if (_hx_tmp4) {
HXLINE(1839)			return null();
            		}
HXLINE(1841)		 ::Dynamic found = ::hxscript::types::TypeTools_obj::resolve(((this->packagePath + HX_(".",2e,00,00,00)) + id),this->environment);
HXLINE(1843)		if (::hx::IsNull( found )) {
HXLINE(1844)			this->packageMisses->set(id,true);
HXLINE(1845)			return null();
            		}
HXLINE(1848)		this->importType(id,found,null());
HXLINE(1849)		return this->imports->get(id);
            	}


HX_DEFINE_DYNAMIC_FUNC1(Interp_obj,packageType,return )

bool Interp_obj::isResolvable(::String id){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_1859_isResolvable)
HXDLIN(1859)		bool _hx_tmp;
HXDLIN(1859)		bool _hx_tmp1;
HXDLIN(1859)		if (!(this->imports->exists(id))) {
HXDLIN(1859)			_hx_tmp1 = this->variables->exists(id);
            		}
            		else {
HXDLIN(1859)			_hx_tmp1 = true;
            		}
HXDLIN(1859)		if (!(_hx_tmp1)) {
HXDLIN(1859)			if (::hx::IsNotNull( this->parent )) {
HXDLIN(1859)				_hx_tmp = this->parentFields->exists(id);
            			}
            			else {
HXDLIN(1859)				_hx_tmp = false;
            			}
            		}
            		else {
HXDLIN(1859)			_hx_tmp = true;
            		}
HXDLIN(1859)		if (!(_hx_tmp)) {
HXLINE(1860)			return ::hx::IsNotNull( this->packageType(id) );
            		}
            		else {
HXDLIN(1859)			return true;
            		}
HXDLIN(1859)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(Interp_obj,isResolvable,return )

void Interp_obj::importType(::String name, ::Dynamic t,::hx::Null< bool >  __o_enumValueImport){
            		bool enumValueImport = __o_enumValueImport.Default(true);
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_1873_importType)
HXLINE(1874)		if (::hx::IsNull( t )) {
HXLINE(1875)			return;
            		}
HXLINE(1877)		bool _hx_tmp;
HXDLIN(1877)		bool _hx_tmp1;
HXDLIN(1877)		bool _hx_tmp2;
HXDLIN(1877)		bool _hx_tmp3;
HXDLIN(1877)		bool _hx_tmp4;
HXDLIN(1877)		if (this->canInit) {
HXLINE(1877)			_hx_tmp4 = ::Std_obj::isOfType(t,::hx::ClassOf< ::hxscript::types::IScriptedType >());
            		}
            		else {
HXLINE(1877)			_hx_tmp4 = false;
            		}
HXDLIN(1877)		if (_hx_tmp4) {
HXLINE(1877)			_hx_tmp3 = ::hx::IsNotNull( t->__Field(HX_("module",ac,34,d3,c0),::hx::paccDynamic) );
            		}
            		else {
HXLINE(1877)			_hx_tmp3 = false;
            		}
HXDLIN(1877)		if (_hx_tmp3) {
HXLINE(1877)			_hx_tmp2 = !(( (bool)(t->__Field(HX_("initializing",8d,8e,e9,f6),::hx::paccDynamic)) ));
            		}
            		else {
HXLINE(1877)			_hx_tmp2 = false;
            		}
HXDLIN(1877)		if (_hx_tmp2) {
HXLINE(1877)			_hx_tmp1 = !(( (bool)(t->__Field(HX_("initialized",14,f5,0f,37),::hx::paccDynamic)) ));
            		}
            		else {
HXLINE(1877)			_hx_tmp1 = false;
            		}
HXDLIN(1877)		if (_hx_tmp1) {
HXLINE(1877)			_hx_tmp = !(( (bool)(t->__Field(HX_("failed",bd,c5,fe,e7),::hx::paccDynamic)) ));
            		}
            		else {
HXLINE(1877)			_hx_tmp = false;
            		}
HXDLIN(1877)		if (_hx_tmp) {
HXLINE(1878)			 ::Dynamic(t->__Field(HX_("module",ac,34,d3,c0),::hx::paccDynamic))->__Field(HX_("startType",3c,6c,fc,05),::hx::paccDynamic)(this->environment,t);
            		}
HXLINE(1880)		if (::Std_obj::isOfType(t,::hx::ClassOf< ::hxscript::types::ScriptedTypedef >())) {
HXLINE(1881)			 ::hxscript::types::ScriptedTypedef td = ( ( ::hxscript::types::ScriptedTypedef)(t) );
HXLINE(1883)			if (::hx::IsNotNull( td->alias )) {
HXLINE(1884)				 ::hxscript::runtime::Bindings _this = this->imports;
HXDLIN(1884)				 ::Dynamic value = td->alias;
HXDLIN(1884)				if (::hx::IsNotNull( _this->watcher )) {
HXLINE(1884)					::hxscript::runtime::Globals_obj::wrote(_this->watcher,name,value);
            				}
HXDLIN(1884)				_this->version++;
HXDLIN(1884)				_this->held->set(name,value);
            			}
            			else {
HXLINE(1885)				if (td->structural) {
HXLINE(1886)					 ::hxscript::runtime::Bindings _this1 = this->imports;
HXDLIN(1886)					 ::Dynamic value1 = td;
HXDLIN(1886)					if (::hx::IsNotNull( _this1->watcher )) {
HXLINE(1886)						::hxscript::runtime::Globals_obj::wrote(_this1->watcher,name,value1);
            					}
HXDLIN(1886)					_this1->version++;
HXDLIN(1886)					_this1->held->set(name,value1);
            				}
            			}
            		}
            		else {
HXLINE(1887)			if (::Std_obj::isOfType(t,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE(1888)				{
HXLINE(1888)					 ::hxscript::runtime::Bindings _this2 = this->imports;
HXDLIN(1888)					if (::hx::IsNotNull( _this2->watcher )) {
HXLINE(1888)						::hxscript::runtime::Globals_obj::wrote(_this2->watcher,name,t);
            					}
HXDLIN(1888)					_this2->version++;
HXDLIN(1888)					_this2->held->set(name,t);
            				}
HXLINE(1890)				if (enumValueImport) {
HXLINE(1891)					this->importEnumValues(t);
            				}
            			}
            			else {
HXLINE(1892)				if (::Std_obj::isOfType(t,::hx::ClassOf< ::hxscript::types::IScriptedType >())) {
HXLINE(1893)					 ::hxscript::runtime::Bindings _this3 = this->imports;
HXDLIN(1893)					if (::hx::IsNotNull( _this3->watcher )) {
HXLINE(1893)						::hxscript::runtime::Globals_obj::wrote(_this3->watcher,name,t);
            					}
HXDLIN(1893)					_this3->version++;
HXDLIN(1893)					_this3->held->set(name,t);
            				}
            				else {
HXLINE(1894)					if (::hxscript::types::TypeTools_obj::isEnumType(t)) {
HXLINE(1901)						{
HXLINE(1901)							 ::hxscript::runtime::Bindings _this4 = this->imports;
HXDLIN(1901)							if (::hx::IsNotNull( _this4->watcher )) {
HXLINE(1901)								::hxscript::runtime::Globals_obj::wrote(_this4->watcher,name,t);
            							}
HXDLIN(1901)							_this4->version++;
HXDLIN(1901)							_this4->held->set(name,t);
            						}
HXLINE(1903)						if (enumValueImport) {
HXLINE(1904)							this->importEnumValues(t);
            						}
            					}
            					else {
HXLINE(1905)						if (::Std_obj::isOfType(t,::hx::ClassOf< ::hx::Class >())) {
HXLINE(1906)							bool _hx_tmp5;
HXDLIN(1906)							 ::Dynamic _hx_tmp6;
HXDLIN(1906)							if (::Std_obj::isOfType(t,::hx::ClassOf< ::hxscript::types::ScriptedClass >())) {
HXLINE(1906)								_hx_tmp6 = ::hx::TCast<  ::hxscript::types::ScriptedClass >::cast(t)->get_extending();
            							}
            							else {
HXLINE(1906)								::hx::Class c = ::Type_obj::getSuperClass(t);
HXDLIN(1906)								if (::hx::IsNull( c )) {
HXLINE(1906)									_hx_tmp6 = null();
            								}
            								else {
HXLINE(1906)									::hx::Class tmp = ::hxscript::Config_obj::typeProxy->get(::Type_obj::getClassName(c));
HXDLIN(1906)									::hx::Class _hx_tmp7;
HXDLIN(1906)									if (::hx::IsNotNull( tmp )) {
HXLINE(1906)										_hx_tmp7 = tmp;
            									}
            									else {
HXLINE(1906)										_hx_tmp7 = c;
            									}
HXDLIN(1906)									_hx_tmp6 = ::hxscript::ConfigUtil_obj::assertBlacklisted(_hx_tmp7);
            								}
            							}
HXDLIN(1906)							if (::hx::IsPointerEq( _hx_tmp6,::hx::ClassOf< ::hxscript::types::AbstractValue >() )) {
HXLINE(1906)								_hx_tmp5 = ( (bool)(t->__Field(HX_("isEnum",0b,30,7d,60),::hx::paccDynamic)) );
            							}
            							else {
HXLINE(1906)								_hx_tmp5 = false;
            							}
HXDLIN(1906)							if (_hx_tmp5) {
HXLINE(1907)								{
HXLINE(1907)									::Array< ::String > _this5 = ::hxscript::types::AbstractTools_obj::getEnumConstructs(t);
HXDLIN(1907)									int _g_current = 0;
HXDLIN(1907)									while((_g_current < _this5->length)){
HXLINE(1907)										::String _g_value = _this5->__get(_g_current);
HXDLIN(1907)										_g_current = (_g_current + 1);
HXLINE(1908)										{
HXLINE(1908)											 ::hxscript::runtime::Bindings _this6 = this->imports;
HXDLIN(1908)											 ::Dynamic value2 = ::hxscript::runtime::Reference_obj::RAbstractEnumValue(t,(_g_current - 1));
HXDLIN(1908)											if (::hx::IsNotNull( _this6->watcher )) {
HXLINE(1908)												::hxscript::runtime::Globals_obj::wrote(_this6->watcher,_g_value,value2);
            											}
HXDLIN(1908)											_this6->version++;
HXDLIN(1908)											_this6->held->set(_g_value,value2);
            										}
            									}
            								}
HXLINE(1909)								{
HXLINE(1909)									 ::hxscript::runtime::Bindings _this7 = this->imports;
HXDLIN(1909)									if (::hx::IsNotNull( _this7->watcher )) {
HXLINE(1909)										::hxscript::runtime::Globals_obj::wrote(_this7->watcher,name,t);
            									}
HXDLIN(1909)									_this7->version++;
HXDLIN(1909)									_this7->held->set(name,t);
            								}
HXLINE(1910)								return;
            							}
HXLINE(1913)							{
HXLINE(1913)								 ::hxscript::runtime::Bindings _this8 = this->imports;
HXDLIN(1913)								if (::hx::IsNotNull( _this8->watcher )) {
HXLINE(1913)									::hxscript::runtime::Globals_obj::wrote(_this8->watcher,name,t);
            								}
HXDLIN(1913)								_this8->version++;
HXDLIN(1913)								_this8->held->set(name,t);
            							}
            						}
            						else {
HXLINE(1914)							bool _hx_tmp8;
HXDLIN(1914)							if (::hx::IsNotNull( t )) {
HXLINE(1914)								::String _hx_tmp9;
HXDLIN(1914)								if (::Std_obj::isOfType(t,::hx::ClassOf< ::hxscript::types::ScriptedClass >())) {
HXLINE(1914)									_hx_tmp9 = ::hx::TCast<  ::hxscript::types::ScriptedClass >::cast(t)->path;
            								}
            								else {
HXLINE(1914)									_hx_tmp9 = ::Type_obj::getClassName(t);
            								}
HXDLIN(1914)								_hx_tmp8 = ::hx::IsNotNull( _hx_tmp9 );
            							}
            							else {
HXLINE(1914)								_hx_tmp8 = false;
            							}
HXDLIN(1914)							if (_hx_tmp8) {
HXLINE(1915)								 ::hxscript::runtime::Bindings _this9 = this->imports;
HXDLIN(1915)								if (::hx::IsNotNull( _this9->watcher )) {
HXLINE(1915)									::hxscript::runtime::Globals_obj::wrote(_this9->watcher,name,t);
            								}
HXDLIN(1915)								_this9->version++;
HXDLIN(1915)								_this9->held->set(name,t);
            							}
            							else {
HXLINE(1917)								HX_STACK_DO_THROW((HX_("Invalid import type ",14,aa,ee,01) + ::hxscript::proxy::StdProxy_obj::string(t)));
            							}
            						}
            					}
            				}
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC3(Interp_obj,importType,(void))

void Interp_obj::importEnumValues( ::Dynamic t){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_1927_importEnumValues)
HXDLIN(1927)		::Array< ::String > _this;
HXDLIN(1927)		if (::Std_obj::isOfType(t,::hx::ClassOf< ::hxscript::proxy::ICustomEnumType >())) {
HXDLIN(1927)			_this = ::hxscript::proxy::ICustomEnumType_obj::typeGetEnumConstructs(t);
            		}
            		else {
HXDLIN(1927)			_this = ::Type_obj::getEnumConstructs(t);
            		}
HXDLIN(1927)		int _g_current = 0;
HXDLIN(1927)		::Array< ::String > _g_array = _this;
HXDLIN(1927)		while((_g_current < _g_array->length)){
HXDLIN(1927)			::String _g_value = _g_array->__get(_g_current);
HXDLIN(1927)			_g_current = (_g_current + 1);
HXLINE(1928)			{
HXLINE(1928)				 ::hxscript::runtime::Bindings _this1 = this->imports;
HXDLIN(1928)				 ::Dynamic value = ::hxscript::runtime::Reference_obj::REnumValue(t,(_g_current - 1));
HXDLIN(1928)				if (::hx::IsNotNull( _this1->watcher )) {
HXLINE(1928)					::hxscript::runtime::Globals_obj::wrote(_this1->watcher,_g_value,value);
            				}
HXDLIN(1928)				_this1->version++;
HXDLIN(1928)				_this1->held->set(_g_value,value);
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(Interp_obj,importEnumValues,(void))

void Interp_obj::importPath(::Array< ::String > path, ::hxscript::syntax::ImportMode mode){
            	HX_GC_STACKFRAME(&_hx_pos_7925a3408400fbe7_1938_importPath)
HXLINE(1939)		if (::hx::IsPointerEq( mode,::hxscript::syntax::ImportMode_obj::IAll_dyn() )) {
HXLINE(1940)			::String fullPath = path->join(HX_(".",2e,00,00,00));
HXLINE(1942)			 ::haxe::ds::StringMap cache;
HXLINE(1943)			if (::hx::IsNotNull( this->environment )) {
HXLINE(1942)				cache = this->environment->importCache;
            			}
            			else {
HXLINE(1942)				cache = ::hxscript::runtime::Interp_obj::globalImportCache;
            			}
HXLINE(1944)			::Array< ::Dynamic> entries = ( (::Array< ::Dynamic>)(cache->get(fullPath)) );
HXLINE(1946)			if (::hx::IsNull( entries )) {
HXLINE(1948)				 ::hxscript::Environment tmp = this->environment;
HXDLIN(1948)				 ::hxscript::types::TypeCollection collections;
HXDLIN(1948)				if (::hx::IsNotNull( tmp )) {
HXLINE(1948)					collections = tmp->types;
            				}
            				else {
HXLINE(1948)					collections = null();
            				}
HXLINE(1947)				::Array< ::Dynamic> collections1 = ::Array_obj< ::Dynamic>::__new(2)->init(0,::hxscript::types::TypeCollection_obj::main)->init(1,collections);
HXDLIN(1947)				::Array< ::Dynamic> types = null();
HXDLIN(1947)				{
HXLINE(1947)					int _g = 0;
HXDLIN(1947)					while((_g < collections1->length)){
HXLINE(1947)						 ::hxscript::types::TypeCollection collection = collections1->__get(_g).StaticCast<  ::hxscript::types::TypeCollection >();
HXDLIN(1947)						_g = (_g + 1);
HXDLIN(1947)						if (::hx::IsNull( collection )) {
HXLINE(1947)							continue;
            						}
HXDLIN(1947)						 ::hxscript::types::TypeCollection collection1 = collection;
HXDLIN(1947)						if (::hx::IsNotNull( collection )) {
HXLINE(1947)							collection1 = collection;
            						}
            						else {
HXLINE(1947)							collection1 = ::hxscript::types::TypeCollection_obj::main;
            						}
HXDLIN(1947)						::Array< ::Dynamic> typeInfos = ( (::Array< ::Dynamic>)(( ( ::haxe::ds::StringMap)( ::Dynamic(collection1->types->__Field(HX_("byPackage",6f,76,44,d8),::hx::paccDynamic))) )->get(fullPath)) );
HXDLIN(1947)						::Array< ::Dynamic> newTypes;
HXDLIN(1947)						if (::hx::IsNull( typeInfos )) {
HXLINE(1947)							newTypes = null();
            						}
            						else {
HXLINE(1947)							 ::Dynamic mainAttraction;
HXDLIN(1947)							::Array< ::Dynamic> t = ( (::Array< ::Dynamic>)(( ( ::haxe::ds::StringMap)( ::Dynamic(collection1->types->__Field(HX_("byPath",1c,9f,a0,0f),::hx::paccDynamic))) )->get(fullPath)) );
HXDLIN(1947)							::Array< ::Dynamic> tmp1;
HXDLIN(1947)							bool tmp2;
HXDLIN(1947)							if (::hx::IsNull( t )) {
HXLINE(1947)								tmp2 = true;
            							}
            							else {
HXLINE(1947)								tmp2 = false;
            							}
HXDLIN(1947)							if (tmp2) {
HXLINE(1947)								int at = fullPath.lastIndexOf(HX_(".",2e,00,00,00),null());
HXDLIN(1947)								::String name;
HXDLIN(1947)								if ((at < 0)) {
HXLINE(1947)									name = (HX_(".",2e,00,00,00) + fullPath);
            								}
            								else {
HXLINE(1947)									name = fullPath.substring(at,null());
            								}
HXDLIN(1947)								tmp1 = ( (::Array< ::Dynamic>)(( ( ::haxe::ds::StringMap)( ::Dynamic(collection1->types->__Field(HX_("byPath",1c,9f,a0,0f),::hx::paccDynamic))) )->get((fullPath + name))) );
            							}
            							else {
HXLINE(1947)								tmp1 = t;
            							}
HXDLIN(1947)							if (::hx::IsNotNull( tmp1 )) {
HXLINE(1947)								mainAttraction = tmp1;
            							}
            							else {
HXLINE(1947)								mainAttraction = ( (::Array< ::Dynamic>)(( ( ::haxe::ds::StringMap)( ::Dynamic(collection1->types->__Field(HX_("byCompilePath",21,e0,02,52),::hx::paccDynamic))) )->get(fullPath)) );
            							}
HXDLIN(1947)							 ::Dynamic types1 = ::cpp::VirtualArray_obj::__new(0);
HXDLIN(1947)							{
HXLINE(1947)								int _g1 = 0;
HXDLIN(1947)								while((_g1 < typeInfos->length)){
HXLINE(1947)									 ::Dynamic type = typeInfos->__get(_g1);
HXDLIN(1947)									_g1 = (_g1 + 1);
HXDLIN(1947)									bool newTypes1;
HXDLIN(1947)									bool newTypes2;
HXDLIN(1947)									if (::hx::IsNotEq( type->__Field(HX_("kind",54,e1,09,47),::hx::paccDynamic),HX_("class",38,78,58,48) )) {
HXLINE(1947)										newTypes2 = ::hx::IsEq( type->__Field(HX_("kind",54,e1,09,47),::hx::paccDynamic),HX_("enum",01,6b,16,43) );
            									}
            									else {
HXLINE(1947)										newTypes2 = true;
            									}
HXDLIN(1947)									if (!(newTypes2)) {
HXLINE(1947)										newTypes1 = ::hx::IsEq( type->__Field(HX_("kind",54,e1,09,47),::hx::paccDynamic),HX_("abstract",e2,c0,7e,a8) );
            									}
            									else {
HXLINE(1947)										newTypes1 = true;
            									}
HXDLIN(1947)									if (newTypes1) {
HXLINE(1947)										types1->__Field(HX_("push",da,11,61,4a),::hx::paccDynamic)(type);
            									}
            									else {
HXLINE(1947)										bool newTypes3;
HXDLIN(1947)										bool newTypes4;
HXDLIN(1947)										if (::hx::IsNotNull( mainAttraction )) {
HXLINE(1947)											newTypes4 = ::hx::IsEq( type,mainAttraction->__GetItem(0) );
            										}
            										else {
HXLINE(1947)											newTypes4 = false;
            										}
HXDLIN(1947)										if (newTypes4) {
HXLINE(1947)											newTypes3 = true;
            										}
            										else {
HXLINE(1947)											newTypes3 = false;
            										}
HXDLIN(1947)										if (newTypes3) {
HXLINE(1947)											if (::hx::IsEq( type->__Field(HX_("kind",54,e1,09,47),::hx::paccDynamic),HX_("typedef",4b,37,d8,f8) )) {
HXLINE(1947)												if (::hx::IsNotNull( type->__Field(HX_("typedefType",a5,57,af,b5),::hx::paccDynamic) )) {
HXLINE(1947)													types1->__Field(HX_("push",da,11,61,4a),::hx::paccDynamic)(type);
            												}
            												else {
HXLINE(1947)													if (::hx::IsNotEq( type->__Field(HX_("structural",5d,55,1a,1e),::hx::paccDynamic),true )) {
HXLINE(1947)														::haxe::Log_obj::trace(((HX_("(",28,00,00,00) + ::hxscript::types::TypeCollection_obj::fullPath(type)) + HX_(") this typedef's target type is unsupported",2a,17,2b,07)),::hx::SourceInfo(HX_("hxscript/types/TypeTools.hx",c7,da,ba,b7),169,HX_("hxscript.types.TypeTools",59,57,da,b3),HX_("listTypes",3b,2f,0c,31)));
            													}
            												}
HXDLIN(1947)												continue;
            											}
HXDLIN(1947)											::haxe::Log_obj::trace( ::Dynamic(((((HX_("(",28,00,00,00) + ::hxscript::types::TypeCollection_obj::fullPath(type)) + HX_(") ",d7,23,00,00)) + type->__Field(HX_("kind",54,e1,09,47),::hx::paccDynamic)) + HX_(" import is currently unsupported",e0,c7,3a,00))),::hx::SourceInfo(HX_("hxscript/types/TypeTools.hx",c7,da,ba,b7),174,HX_("hxscript.types.TypeTools",59,57,da,b3),HX_("listTypes",3b,2f,0c,31)));
            										}
            									}
            								}
            							}
HXDLIN(1947)							newTypes = ( (::Array< ::Dynamic>)(types1) );
            						}
HXDLIN(1947)						if (::hx::IsNull( newTypes )) {
HXLINE(1947)							continue;
            						}
HXDLIN(1947)						if (::hx::IsNull( types )) {
HXLINE(1947)							types = newTypes;
            						}
            						else {
HXLINE(1947)							types = types->concat(newTypes);
            						}
            					}
            				}
HXDLIN(1947)				::Array< ::Dynamic> types2 = types;
HXLINE(1950)				if (::hx::IsNull( types2 )) {
HXLINE(1951)					return;
            				}
HXLINE(1953)				entries = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(1954)				{
HXLINE(1954)					int _g2 = 0;
HXDLIN(1954)					while((_g2 < types2->length)){
HXLINE(1954)						 ::Dynamic type1 = types2->__get(_g2);
HXDLIN(1954)						_g2 = (_g2 + 1);
HXLINE(1955)						::String type2 = ( (::String)(type1->__Field(HX_("module",ac,34,d3,c0),::hx::paccDynamic)) );
HXDLIN(1955)						::String main = type2.substr((( (::String)(type1->__Field(HX_("module",ac,34,d3,c0),::hx::paccDynamic)) ).lastIndexOf(HX_(".",2e,00,00,00),null()) + 1),null());
HXLINE(1956)						bool _hx_tmp;
HXDLIN(1956)						if (::hx::IsNotEq( main,type1->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic) )) {
HXLINE(1956)							_hx_tmp = ::hx::IsNotEq( type1->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic),HX_("Main",59,64,2f,33) );
            						}
            						else {
HXLINE(1956)							_hx_tmp = false;
            						}
HXDLIN(1956)						if (_hx_tmp) {
HXLINE(1957)							continue;
            						}
HXLINE(1958)						bool _hx_tmp1;
HXDLIN(1958)						if ((( (::String)(type1->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) ).indexOf(HX_("_Impl_",a0,3c,89,4c),null()) <= -1)) {
HXLINE(1958)							_hx_tmp1 = ::StringTools_obj::startsWith(( (::String)(type1->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) ),HX_("AbstractValue_",70,a2,a2,18));
            						}
            						else {
HXLINE(1958)							_hx_tmp1 = true;
            						}
HXDLIN(1958)						if (_hx_tmp1) {
HXLINE(1959)							continue;
            						}
HXLINE(1962)						::String _g3 = ( (::String)(type1->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) );
HXLINE(1963)						 ::Dynamic _hx_tmp2;
HXDLIN(1963)						if (::hx::IsEq( type1->__Field(HX_("kind",54,e1,09,47),::hx::paccDynamic),HX_("abstract",e2,c0,7e,a8) )) {
HXLINE(1963)							_hx_tmp2 = ::hxscript::types::AbstractTools_obj::resolve(::hxscript::types::TypeCollection_obj::compilePath(type1));
            						}
            						else {
HXLINE(1963)							_hx_tmp2 = ::hxscript::types::TypeCollection_obj::resolve(type1,this->environment);
            						}
HXLINE(1961)						entries->push( ::hxscript::runtime::ImportEntry_obj::__alloc( HX_CTX ,_g3,_hx_tmp2));
            					}
            				}
HXLINE(1967)				cache->set(fullPath,entries);
            			}
HXLINE(1970)			{
HXLINE(1970)				 ::hxscript::runtime::Bindings _this = this->imports;
HXDLIN(1970)				::String name1 = fullPath.substr((fullPath.lastIndexOf(HX_(".",2e,00,00,00),null()) + 1),null());
HXDLIN(1970)				 ::Dynamic value = null();
HXDLIN(1970)				if (::hx::IsNotNull( _this->watcher )) {
HXLINE(1970)					::hxscript::runtime::Globals_obj::wrote(_this->watcher,name1,value);
            				}
HXDLIN(1970)				_this->version++;
HXDLIN(1970)				_this->held->set(name1,value);
            			}
HXLINE(1971)			{
HXLINE(1971)				int _g4 = 0;
HXDLIN(1971)				while((_g4 < entries->length)){
HXLINE(1971)					 ::hxscript::runtime::ImportEntry entry = entries->__get(_g4).StaticCast<  ::hxscript::runtime::ImportEntry >();
HXDLIN(1971)					_g4 = (_g4 + 1);
HXLINE(1972)					this->importType(entry->name,entry->type,false);
            				}
            			}
HXLINE(1974)			return;
            		}
HXLINE(1977)		::Array< ::String > fields = ::Array_obj< ::String >::__new(0);
HXLINE(1979)		int i = path->length;
HXLINE(1980)		while(true){
HXLINE(1980)			i = (i - 1);
HXDLIN(1980)			if (!(((i + 1) > 0))) {
HXLINE(1980)				goto _hx_goto_79;
            			}
HXLINE(1981)			::String fullPath1 = path->slice(0,(i + 1))->join(HX_(".",2e,00,00,00));
HXLINE(1983)			::String id = path->__get(i);
HXDLIN(1983)			::String _hx_tmp3 = id.charAt(0);
HXDLIN(1983)			if ((_hx_tmp3 == id.charAt(0).toUpperCase())) {
HXLINE(1984)				 ::hxscript::Environment tmp3 = this->environment;
HXDLIN(1984)				 ::hxscript::types::TypeCollection collections2;
HXDLIN(1984)				if (::hx::IsNotNull( tmp3 )) {
HXLINE(1984)					collections2 = tmp3->types;
            				}
            				else {
HXLINE(1984)					collections2 = null();
            				}
HXDLIN(1984)				::Array< ::Dynamic> collections3 = ::Array_obj< ::Dynamic>::__new(2)->init(0,::hxscript::types::TypeCollection_obj::main)->init(1,collections2);
HXDLIN(1984)				::Array< ::Dynamic> types3 = null();
HXDLIN(1984)				{
HXLINE(1984)					int _g5 = 0;
HXDLIN(1984)					while((_g5 < collections3->length)){
HXLINE(1984)						 ::hxscript::types::TypeCollection collection2 = collections3->__get(_g5).StaticCast<  ::hxscript::types::TypeCollection >();
HXDLIN(1984)						_g5 = (_g5 + 1);
HXDLIN(1984)						if (::hx::IsNull( collection2 )) {
HXLINE(1984)							continue;
            						}
HXDLIN(1984)						 ::hxscript::types::TypeCollection collection3 = collection2;
HXDLIN(1984)						::Array< ::Dynamic> typeInfos1 = ::Array_obj< ::Dynamic>::__new(0);
HXDLIN(1984)						if (::hx::IsNotNull( collection2 )) {
HXLINE(1984)							collection3 = collection2;
            						}
            						else {
HXLINE(1984)							collection3 = ::hxscript::types::TypeCollection_obj::main;
            						}
HXDLIN(1984)						{
HXLINE(1984)							::Array< ::Dynamic> tmp4 = ( (::Array< ::Dynamic>)(( ( ::haxe::ds::StringMap)( ::Dynamic(collection3->types->__Field(HX_("byModule",e3,79,5c,82),::hx::paccDynamic))) )->get(fullPath1)) );
HXDLIN(1984)							::Array< ::Dynamic> tmp5;
HXDLIN(1984)							if (::hx::IsNotNull( tmp4 )) {
HXLINE(1984)								tmp5 = tmp4;
            							}
            							else {
HXLINE(1984)								::Array< ::Dynamic> t1 = ( (::Array< ::Dynamic>)(( ( ::haxe::ds::StringMap)( ::Dynamic(collection3->types->__Field(HX_("byPath",1c,9f,a0,0f),::hx::paccDynamic))) )->get(fullPath1)) );
HXDLIN(1984)								bool tmp6;
HXDLIN(1984)								if (::hx::IsNull( t1 )) {
HXLINE(1984)									tmp6 = true;
            								}
            								else {
HXLINE(1984)									tmp6 = false;
            								}
HXDLIN(1984)								if (tmp6) {
HXLINE(1984)									int at1 = fullPath1.lastIndexOf(HX_(".",2e,00,00,00),null());
HXDLIN(1984)									::String name2;
HXDLIN(1984)									if ((at1 < 0)) {
HXLINE(1984)										name2 = (HX_(".",2e,00,00,00) + fullPath1);
            									}
            									else {
HXLINE(1984)										name2 = fullPath1.substring(at1,null());
            									}
HXDLIN(1984)									tmp5 = ( (::Array< ::Dynamic>)(( ( ::haxe::ds::StringMap)( ::Dynamic(collection3->types->__Field(HX_("byPath",1c,9f,a0,0f),::hx::paccDynamic))) )->get((fullPath1 + name2))) );
            								}
            								else {
HXLINE(1984)									tmp5 = t1;
            								}
            							}
HXDLIN(1984)							if (::hx::IsNotNull( tmp5 )) {
HXLINE(1984)								typeInfos1 = tmp5;
            							}
            							else {
HXLINE(1984)								typeInfos1 = ( (::Array< ::Dynamic>)(( ( ::haxe::ds::StringMap)( ::Dynamic(collection3->types->__Field(HX_("byCompilePath",21,e0,02,52),::hx::paccDynamic))) )->get(fullPath1)) );
            							}
            						}
HXDLIN(1984)						::Array< ::Dynamic> newTypes5;
HXDLIN(1984)						if (::hx::IsNull( typeInfos1 )) {
HXLINE(1984)							newTypes5 = null();
            						}
            						else {
HXLINE(1984)							 ::Dynamic mainAttraction1;
HXDLIN(1984)							::Array< ::Dynamic> t2 = ( (::Array< ::Dynamic>)(( ( ::haxe::ds::StringMap)( ::Dynamic(collection3->types->__Field(HX_("byPath",1c,9f,a0,0f),::hx::paccDynamic))) )->get(fullPath1)) );
HXDLIN(1984)							::Array< ::Dynamic> tmp7;
HXDLIN(1984)							bool tmp8;
HXDLIN(1984)							if (::hx::IsNull( t2 )) {
HXLINE(1984)								tmp8 = true;
            							}
            							else {
HXLINE(1984)								tmp8 = false;
            							}
HXDLIN(1984)							if (tmp8) {
HXLINE(1984)								int at2 = fullPath1.lastIndexOf(HX_(".",2e,00,00,00),null());
HXDLIN(1984)								::String name3;
HXDLIN(1984)								if ((at2 < 0)) {
HXLINE(1984)									name3 = (HX_(".",2e,00,00,00) + fullPath1);
            								}
            								else {
HXLINE(1984)									name3 = fullPath1.substring(at2,null());
            								}
HXDLIN(1984)								tmp7 = ( (::Array< ::Dynamic>)(( ( ::haxe::ds::StringMap)( ::Dynamic(collection3->types->__Field(HX_("byPath",1c,9f,a0,0f),::hx::paccDynamic))) )->get((fullPath1 + name3))) );
            							}
            							else {
HXLINE(1984)								tmp7 = t2;
            							}
HXDLIN(1984)							if (::hx::IsNotNull( tmp7 )) {
HXLINE(1984)								mainAttraction1 = tmp7;
            							}
            							else {
HXLINE(1984)								mainAttraction1 = ( (::Array< ::Dynamic>)(( ( ::haxe::ds::StringMap)( ::Dynamic(collection3->types->__Field(HX_("byCompilePath",21,e0,02,52),::hx::paccDynamic))) )->get(fullPath1)) );
            							}
HXDLIN(1984)							 ::Dynamic types4 = ::cpp::VirtualArray_obj::__new(0);
HXDLIN(1984)							{
HXLINE(1984)								int _g6 = 0;
HXDLIN(1984)								while((_g6 < typeInfos1->length)){
HXLINE(1984)									 ::Dynamic type3 = typeInfos1->__get(_g6);
HXDLIN(1984)									_g6 = (_g6 + 1);
HXDLIN(1984)									bool newTypes6;
HXDLIN(1984)									bool newTypes7;
HXDLIN(1984)									if (::hx::IsNotEq( type3->__Field(HX_("kind",54,e1,09,47),::hx::paccDynamic),HX_("class",38,78,58,48) )) {
HXLINE(1984)										newTypes7 = ::hx::IsEq( type3->__Field(HX_("kind",54,e1,09,47),::hx::paccDynamic),HX_("enum",01,6b,16,43) );
            									}
            									else {
HXLINE(1984)										newTypes7 = true;
            									}
HXDLIN(1984)									if (!(newTypes7)) {
HXLINE(1984)										newTypes6 = ::hx::IsEq( type3->__Field(HX_("kind",54,e1,09,47),::hx::paccDynamic),HX_("abstract",e2,c0,7e,a8) );
            									}
            									else {
HXLINE(1984)										newTypes6 = true;
            									}
HXDLIN(1984)									if (newTypes6) {
HXLINE(1984)										types4->__Field(HX_("push",da,11,61,4a),::hx::paccDynamic)(type3);
            									}
            									else {
HXLINE(1984)										bool newTypes8;
HXDLIN(1984)										bool newTypes9;
HXDLIN(1984)										if (::hx::IsNotNull( mainAttraction1 )) {
HXLINE(1984)											newTypes9 = ::hx::IsEq( type3,mainAttraction1->__GetItem(0) );
            										}
            										else {
HXLINE(1984)											newTypes9 = false;
            										}
HXDLIN(1984)										if (newTypes9) {
HXLINE(1984)											newTypes8 = true;
            										}
            										else {
HXLINE(1984)											newTypes8 = false;
            										}
HXDLIN(1984)										if (newTypes8) {
HXLINE(1984)											if (::hx::IsEq( type3->__Field(HX_("kind",54,e1,09,47),::hx::paccDynamic),HX_("typedef",4b,37,d8,f8) )) {
HXLINE(1984)												if (::hx::IsNotNull( type3->__Field(HX_("typedefType",a5,57,af,b5),::hx::paccDynamic) )) {
HXLINE(1984)													types4->__Field(HX_("push",da,11,61,4a),::hx::paccDynamic)(type3);
            												}
            												else {
HXLINE(1984)													if (::hx::IsNotEq( type3->__Field(HX_("structural",5d,55,1a,1e),::hx::paccDynamic),true )) {
HXLINE(1984)														::haxe::Log_obj::trace(((HX_("(",28,00,00,00) + ::hxscript::types::TypeCollection_obj::fullPath(type3)) + HX_(") this typedef's target type is unsupported",2a,17,2b,07)),::hx::SourceInfo(HX_("hxscript/types/TypeTools.hx",c7,da,ba,b7),169,HX_("hxscript.types.TypeTools",59,57,da,b3),HX_("listTypes",3b,2f,0c,31)));
            													}
            												}
HXDLIN(1984)												continue;
            											}
HXDLIN(1984)											::haxe::Log_obj::trace( ::Dynamic(((((HX_("(",28,00,00,00) + ::hxscript::types::TypeCollection_obj::fullPath(type3)) + HX_(") ",d7,23,00,00)) + type3->__Field(HX_("kind",54,e1,09,47),::hx::paccDynamic)) + HX_(" import is currently unsupported",e0,c7,3a,00))),::hx::SourceInfo(HX_("hxscript/types/TypeTools.hx",c7,da,ba,b7),174,HX_("hxscript.types.TypeTools",59,57,da,b3),HX_("listTypes",3b,2f,0c,31)));
            										}
            									}
            								}
            							}
HXDLIN(1984)							newTypes5 = ( (::Array< ::Dynamic>)(types4) );
            						}
HXDLIN(1984)						if (::hx::IsNull( newTypes5 )) {
HXLINE(1984)							continue;
            						}
HXDLIN(1984)						if (::hx::IsNull( types3 )) {
HXLINE(1984)							types3 = newTypes5;
            						}
            						else {
HXLINE(1984)							types3 = types3->concat(newTypes5);
            						}
            					}
            				}
HXDLIN(1984)				::Array< ::Dynamic> types5 = types3;
HXLINE(1986)				if (::hx::IsNotNull( types5 )) {
HXLINE(1987)					::String field = ( (::String)(fields->shift()) );
HXLINE(1988)					if ((fields->length > 0)) {
HXLINE(1989)						this->error(::hxscript::error::ErrorKind_obj::EUnexpected(field),null());
            					}
HXLINE(1991)					if (::hx::IsNotNull( field )) {
HXLINE(1992)						 ::Dynamic t3 = null();
HXLINE(1993)						{
HXLINE(1993)							int _g7 = 0;
HXDLIN(1993)							while((_g7 < types5->length)){
HXLINE(1993)								 ::Dynamic type4 = types5->__get(_g7);
HXDLIN(1993)								_g7 = (_g7 + 1);
HXLINE(1994)								if (::hx::IsEq( type4->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic),path->__get(i) )) {
HXLINE(1995)									t3 = ::hxscript::types::TypeCollection_obj::resolve(type4,this->environment);
            								}
HXLINE(1997)								if (::hx::IsEq( type4->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic),((HX_("",00,00,00,00) + path->__get(i)) + HX_("_Fields_",27,9d,37,03)) )) {
HXLINE(1998)									 ::Dynamic t4 = ::hxscript::types::TypeCollection_obj::resolve(type4,this->environment);
HXLINE(2000)									::Array< ::String > _hx_tmp4;
HXDLIN(2000)									if (::Std_obj::isOfType(t4,::hx::ClassOf< ::hxscript::proxy::ICustomClassType >())) {
HXLINE(2000)										_hx_tmp4 = ::hxscript::proxy::ICustomClassType_obj::typeGetClassFields(t4);
            									}
            									else {
HXLINE(2000)										_hx_tmp4 = ::Type_obj::getClassFields(t4);
            									}
HXDLIN(2000)									if (!(_hx_tmp4->contains(field))) {
HXLINE(2001)										continue;
            									}
HXLINE(2003)									if ((mode->_hx_getIndex() == 1)) {
HXLINE(2004)										::String _g8 = mode->_hx_getString(0);
HXLINE(2005)										{
HXLINE(2005)											 ::hxscript::runtime::Bindings _this1 = this->imports;
HXDLIN(2005)											 ::Dynamic value1 = ::hxscript::runtime::Reference_obj::RProperty(t4,field);
HXDLIN(2005)											if (::hx::IsNotNull( _this1->watcher )) {
HXLINE(2005)												::hxscript::runtime::Globals_obj::wrote(_this1->watcher,_g8,value1);
            											}
HXDLIN(2005)											_this1->version++;
HXDLIN(2005)											_this1->held->set(_g8,value1);
            										}
HXDLIN(2005)										return;
            									}
            									else {
HXLINE(2007)										{
HXLINE(2007)											 ::hxscript::runtime::Bindings _this2 = this->imports;
HXDLIN(2007)											 ::Dynamic value2 = ::hxscript::runtime::Reference_obj::RProperty(t4,field);
HXDLIN(2007)											if (::hx::IsNotNull( _this2->watcher )) {
HXLINE(2007)												::hxscript::runtime::Globals_obj::wrote(_this2->watcher,field,value2);
            											}
HXDLIN(2007)											_this2->version++;
HXDLIN(2007)											_this2->held->set(field,value2);
            										}
HXDLIN(2007)										return;
            									}
            								}
            							}
            						}
HXLINE(2012)						bool _hx_tmp5;
HXDLIN(2012)						if (!(::Std_obj::isOfType(t3,::hx::ClassOf< ::hx::Class >()))) {
HXLINE(2012)							_hx_tmp5 = ::Std_obj::isOfType(t3,::hx::ClassOf< ::hxscript::types::ScriptedClass >());
            						}
            						else {
HXLINE(2012)							_hx_tmp5 = true;
            						}
HXDLIN(2012)						if (_hx_tmp5) {
HXLINE(2013)							::Array< ::String > _hx_tmp6;
HXDLIN(2013)							if (::Std_obj::isOfType(t3,::hx::ClassOf< ::hxscript::proxy::ICustomClassType >())) {
HXLINE(2013)								_hx_tmp6 = ::hxscript::proxy::ICustomClassType_obj::typeGetClassFields(t3);
            							}
            							else {
HXLINE(2013)								_hx_tmp6 = ::Type_obj::getClassFields(t3);
            							}
HXDLIN(2013)							if (!(_hx_tmp6->contains(field))) {
HXLINE(2014)								this->error(::hxscript::error::ErrorKind_obj::ECustom((((HX_("Module ",d4,09,4c,c5) + path->__get(i)) + HX_(" does not define field ",97,16,68,fe)) + field)),null());
            							}
HXLINE(2016)							if ((mode->_hx_getIndex() == 1)) {
HXLINE(2017)								::String _g9 = mode->_hx_getString(0);
HXLINE(2018)								{
HXLINE(2018)									 ::hxscript::runtime::Bindings _this3 = this->imports;
HXDLIN(2018)									 ::Dynamic value3 = ::hxscript::runtime::Reference_obj::RProperty(t3,field);
HXDLIN(2018)									if (::hx::IsNotNull( _this3->watcher )) {
HXLINE(2018)										::hxscript::runtime::Globals_obj::wrote(_this3->watcher,_g9,value3);
            									}
HXDLIN(2018)									_this3->version++;
HXDLIN(2018)									_this3->held->set(_g9,value3);
            								}
HXDLIN(2018)								return;
            							}
            							else {
HXLINE(2020)								{
HXLINE(2020)									 ::hxscript::runtime::Bindings _this4 = this->imports;
HXDLIN(2020)									 ::Dynamic value4 = ::hxscript::runtime::Reference_obj::RProperty(t3,field);
HXDLIN(2020)									if (::hx::IsNotNull( _this4->watcher )) {
HXLINE(2020)										::hxscript::runtime::Globals_obj::wrote(_this4->watcher,field,value4);
            									}
HXDLIN(2020)									_this4->version++;
HXDLIN(2020)									_this4->held->set(field,value4);
            								}
HXDLIN(2020)								return;
            							}
            						}
            						else {
HXLINE(2022)							bool _hx_tmp7;
HXDLIN(2022)							if (!(::Std_obj::isOfType(t3,::hx::ClassOf< ::Enum >()))) {
HXLINE(2022)								_hx_tmp7 = ::Std_obj::isOfType(t3,::hx::ClassOf< ::hxscript::types::ScriptedEnum >());
            							}
            							else {
HXLINE(2022)								_hx_tmp7 = true;
            							}
HXDLIN(2022)							if (_hx_tmp7) {
HXLINE(2023)								::Array< ::String > i1;
HXDLIN(2023)								if (::Std_obj::isOfType(t3,::hx::ClassOf< ::hxscript::proxy::ICustomEnumType >())) {
HXLINE(2023)									i1 = ::hxscript::proxy::ICustomEnumType_obj::typeGetEnumConstructs(t3);
            								}
            								else {
HXLINE(2023)									i1 = ::Type_obj::getEnumConstructs(t3);
            								}
HXDLIN(2023)								int i2 = i1->indexOf(field,null());
HXLINE(2025)								if ((i2 >= 0)) {
HXLINE(2026)									if ((mode->_hx_getIndex() == 1)) {
HXLINE(2027)										::String _g10 = mode->_hx_getString(0);
HXLINE(2028)										{
HXLINE(2028)											 ::hxscript::runtime::Bindings _this5 = this->imports;
HXDLIN(2028)											 ::Dynamic value5 = ::hxscript::runtime::Reference_obj::REnumValue(t3,i2);
HXDLIN(2028)											if (::hx::IsNotNull( _this5->watcher )) {
HXLINE(2028)												::hxscript::runtime::Globals_obj::wrote(_this5->watcher,_g10,value5);
            											}
HXDLIN(2028)											_this5->version++;
HXDLIN(2028)											_this5->held->set(_g10,value5);
            										}
HXDLIN(2028)										return;
            									}
            									else {
HXLINE(2030)										{
HXLINE(2030)											 ::hxscript::runtime::Bindings _this6 = this->imports;
HXDLIN(2030)											 ::Dynamic value6 = ::hxscript::runtime::Reference_obj::REnumValue(t3,i2);
HXDLIN(2030)											if (::hx::IsNotNull( _this6->watcher )) {
HXLINE(2030)												::hxscript::runtime::Globals_obj::wrote(_this6->watcher,field,value6);
            											}
HXDLIN(2030)											_this6->version++;
HXDLIN(2030)											_this6->held->set(field,value6);
            										}
HXDLIN(2030)										return;
            									}
            								}
            								else {
HXLINE(2033)									this->error(::hxscript::error::ErrorKind_obj::EUnknownField(path->__get(i2),field),null());
            								}
            							}
            							else {
HXLINE(2036)								this->error(::hxscript::error::ErrorKind_obj::ECustom((((HX_("Module ",d4,09,4c,c5) + path->__get(i)) + HX_(" does not define type ",d5,80,60,9f)) + field)),null());
            							}
            						}
            					}
HXLINE(2040)					if ((mode->_hx_getIndex() == 1)) {
HXLINE(2041)						::String _g11 = mode->_hx_getString(0);
HXDLIN(2041)						{
HXLINE(2042)							{
HXLINE(2042)								int _g12 = 0;
HXDLIN(2042)								while((_g12 < types5->length)){
HXLINE(2042)									 ::Dynamic type5 = types5->__get(_g12);
HXDLIN(2042)									_g12 = (_g12 + 1);
HXLINE(2043)									if (::hx::IsEq( type5->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic),path->__get(i) )) {
HXLINE(2044)										this->importType(_g11,::hxscript::types::TypeCollection_obj::resolve(type5,this->environment),null());
HXLINE(2046)										return;
            									}
            								}
            							}
HXLINE(2050)							this->error(::hxscript::error::ErrorKind_obj::ECustom((((HX_("Module ",d4,09,4c,c5) + path->__get(i)) + HX_(" does not define ",b1,ad,c2,3e)) + path->__get(i))),null());
            						}
            					}
            					else {
HXLINE(2053)						{
HXLINE(2053)							 ::hxscript::runtime::Bindings _this7 = this->imports;
HXDLIN(2053)							::String name4 = path->__get(i);
HXDLIN(2053)							 ::Dynamic value7 = null();
HXDLIN(2053)							if (::hx::IsNotNull( _this7->watcher )) {
HXLINE(2053)								::hxscript::runtime::Globals_obj::wrote(_this7->watcher,name4,value7);
            							}
HXDLIN(2053)							_this7->version++;
HXDLIN(2053)							_this7->held->set(name4,value7);
            						}
HXLINE(2055)						{
HXLINE(2055)							int _g13 = 0;
HXDLIN(2055)							while((_g13 < types5->length)){
HXLINE(2055)								 ::Dynamic type6 = types5->__get(_g13);
HXDLIN(2055)								_g13 = (_g13 + 1);
HXLINE(2056)								if ((( (::String)(type6->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) ).indexOf(HX_("_Impl_",a0,3c,89,4c),null()) > -1)) {
HXLINE(2057)									continue;
            								}
HXLINE(2059)								if (::StringTools_obj::endsWith(( (::String)(type6->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) ),HX_("_Fields_",27,9d,37,03))) {
HXLINE(2060)									 ::Dynamic t5 = ::hxscript::types::TypeCollection_obj::resolve(type6,this->environment);
HXLINE(2062)									if (::hx::IsNull( this->imports->get(path->__get(i)) )) {
HXLINE(2063)										 ::hxscript::runtime::Bindings _this8 = this->imports;
HXDLIN(2063)										::String name5 = path->__get(i);
HXDLIN(2063)										if (::hx::IsNotNull( _this8->watcher )) {
HXLINE(2063)											::hxscript::runtime::Globals_obj::wrote(_this8->watcher,name5,t5);
            										}
HXDLIN(2063)										_this8->version++;
HXDLIN(2063)										_this8->held->set(name5,t5);
            									}
HXLINE(2065)									{
HXLINE(2065)										int _g14 = 0;
HXDLIN(2065)										::Array< ::String > _g15;
HXDLIN(2065)										if (::Std_obj::isOfType(t5,::hx::ClassOf< ::hxscript::proxy::ICustomReflection >())) {
HXLINE(2065)											_g15 = ::hxscript::proxy::ICustomReflection_obj::reflectListFields( ::hx::interface_check(t5,0xd5a48052));
            										}
            										else {
HXLINE(2065)											_g15 = ::Reflect_obj::fields(t5);
            										}
HXDLIN(2065)										while((_g14 < _g15->length)){
HXLINE(2065)											::String field1 = _g15->__get(_g14);
HXDLIN(2065)											_g14 = (_g14 + 1);
HXLINE(2066)											{
HXLINE(2066)												 ::hxscript::runtime::Bindings _this9 = this->imports;
HXDLIN(2066)												 ::Dynamic value8 = ::hxscript::runtime::Reference_obj::RProperty(t5,field1);
HXDLIN(2066)												if (::hx::IsNotNull( _this9->watcher )) {
HXLINE(2066)													::hxscript::runtime::Globals_obj::wrote(_this9->watcher,field1,value8);
            												}
HXDLIN(2066)												_this9->version++;
HXDLIN(2066)												_this9->held->set(field1,value8);
            											}
            										}
            									}
HXLINE(2068)									continue;
            								}
HXLINE(2071)								::String type7 = ( (::String)(type6->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) );
HXLINE(2072)								 ::Dynamic _hx_tmp8;
HXDLIN(2072)								if (::hx::IsEq( type6->__Field(HX_("kind",54,e1,09,47),::hx::paccDynamic),HX_("abstract",e2,c0,7e,a8) )) {
HXLINE(2072)									_hx_tmp8 = ::hxscript::types::AbstractTools_obj::resolve(::hxscript::types::TypeCollection_obj::compilePath(type6));
            								}
            								else {
HXLINE(2072)									_hx_tmp8 = ::hxscript::types::TypeCollection_obj::resolve(type6,this->environment);
            								}
HXLINE(2071)								this->importType(type7,_hx_tmp8,null());
            							}
            						}
            					}
HXLINE(2076)					return;
            				}
            			}
HXLINE(2080)			fields->unshift(path->__get(i));
            		}
            		_hx_goto_79:;
HXLINE(2083)		this->error(::hxscript::error::ErrorKind_obj::EUnknownType(path->join(HX_(".",2e,00,00,00))),null());
            	}


HX_DEFINE_DYNAMIC_FUNC2(Interp_obj,importPath,(void))

void Interp_obj::usingType(::Array< ::String > path){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_2092_usingType)
HXLINE(2093)		::String tf = null();
HXLINE(2095)		int i = path->length;
HXLINE(2096)		while(true){
HXLINE(2096)			i = (i - 1);
HXDLIN(2096)			if (!(((i + 1) > 0))) {
HXLINE(2096)				goto _hx_goto_87;
            			}
HXLINE(2097)			::String fullPath = path->slice(0,(i + 1))->join(HX_(".",2e,00,00,00));
HXLINE(2099)			::String id = path->__get(i);
HXDLIN(2099)			::String _hx_tmp = id.charAt(0);
HXDLIN(2099)			if ((_hx_tmp == id.charAt(0).toUpperCase())) {
HXLINE(2100)				 ::hxscript::Environment tmp = this->environment;
HXDLIN(2100)				 ::hxscript::types::TypeCollection collections;
HXDLIN(2100)				if (::hx::IsNotNull( tmp )) {
HXLINE(2100)					collections = tmp->types;
            				}
            				else {
HXLINE(2100)					collections = null();
            				}
HXDLIN(2100)				::Array< ::Dynamic> collections1 = ::Array_obj< ::Dynamic>::__new(2)->init(0,::hxscript::types::TypeCollection_obj::main)->init(1,collections);
HXDLIN(2100)				::Array< ::Dynamic> types = null();
HXDLIN(2100)				{
HXLINE(2100)					int _g = 0;
HXDLIN(2100)					while((_g < collections1->length)){
HXLINE(2100)						 ::hxscript::types::TypeCollection collection = collections1->__get(_g).StaticCast<  ::hxscript::types::TypeCollection >();
HXDLIN(2100)						_g = (_g + 1);
HXDLIN(2100)						if (::hx::IsNull( collection )) {
HXLINE(2100)							continue;
            						}
HXDLIN(2100)						 ::hxscript::types::TypeCollection collection1 = collection;
HXDLIN(2100)						::Array< ::Dynamic> typeInfos = ::Array_obj< ::Dynamic>::__new(0);
HXDLIN(2100)						if (::hx::IsNotNull( collection )) {
HXLINE(2100)							collection1 = collection;
            						}
            						else {
HXLINE(2100)							collection1 = ::hxscript::types::TypeCollection_obj::main;
            						}
HXDLIN(2100)						{
HXLINE(2100)							::Array< ::Dynamic> tmp1 = ( (::Array< ::Dynamic>)(( ( ::haxe::ds::StringMap)( ::Dynamic(collection1->types->__Field(HX_("byModule",e3,79,5c,82),::hx::paccDynamic))) )->get(fullPath)) );
HXDLIN(2100)							::Array< ::Dynamic> tmp2;
HXDLIN(2100)							if (::hx::IsNotNull( tmp1 )) {
HXLINE(2100)								tmp2 = tmp1;
            							}
            							else {
HXLINE(2100)								::Array< ::Dynamic> t = ( (::Array< ::Dynamic>)(( ( ::haxe::ds::StringMap)( ::Dynamic(collection1->types->__Field(HX_("byPath",1c,9f,a0,0f),::hx::paccDynamic))) )->get(fullPath)) );
HXDLIN(2100)								bool tmp3;
HXDLIN(2100)								if (::hx::IsNull( t )) {
HXLINE(2100)									tmp3 = true;
            								}
            								else {
HXLINE(2100)									tmp3 = false;
            								}
HXDLIN(2100)								if (tmp3) {
HXLINE(2100)									int at = fullPath.lastIndexOf(HX_(".",2e,00,00,00),null());
HXDLIN(2100)									::String name;
HXDLIN(2100)									if ((at < 0)) {
HXLINE(2100)										name = (HX_(".",2e,00,00,00) + fullPath);
            									}
            									else {
HXLINE(2100)										name = fullPath.substring(at,null());
            									}
HXDLIN(2100)									tmp2 = ( (::Array< ::Dynamic>)(( ( ::haxe::ds::StringMap)( ::Dynamic(collection1->types->__Field(HX_("byPath",1c,9f,a0,0f),::hx::paccDynamic))) )->get((fullPath + name))) );
            								}
            								else {
HXLINE(2100)									tmp2 = t;
            								}
            							}
HXDLIN(2100)							if (::hx::IsNotNull( tmp2 )) {
HXLINE(2100)								typeInfos = tmp2;
            							}
            							else {
HXLINE(2100)								typeInfos = ( (::Array< ::Dynamic>)(( ( ::haxe::ds::StringMap)( ::Dynamic(collection1->types->__Field(HX_("byCompilePath",21,e0,02,52),::hx::paccDynamic))) )->get(fullPath)) );
            							}
            						}
HXDLIN(2100)						::Array< ::Dynamic> newTypes;
HXDLIN(2100)						if (::hx::IsNull( typeInfos )) {
HXLINE(2100)							newTypes = null();
            						}
            						else {
HXLINE(2100)							 ::Dynamic mainAttraction;
HXDLIN(2100)							::Array< ::Dynamic> t1 = ( (::Array< ::Dynamic>)(( ( ::haxe::ds::StringMap)( ::Dynamic(collection1->types->__Field(HX_("byPath",1c,9f,a0,0f),::hx::paccDynamic))) )->get(fullPath)) );
HXDLIN(2100)							::Array< ::Dynamic> tmp4;
HXDLIN(2100)							bool tmp5;
HXDLIN(2100)							if (::hx::IsNull( t1 )) {
HXLINE(2100)								tmp5 = true;
            							}
            							else {
HXLINE(2100)								tmp5 = false;
            							}
HXDLIN(2100)							if (tmp5) {
HXLINE(2100)								int at1 = fullPath.lastIndexOf(HX_(".",2e,00,00,00),null());
HXDLIN(2100)								::String name1;
HXDLIN(2100)								if ((at1 < 0)) {
HXLINE(2100)									name1 = (HX_(".",2e,00,00,00) + fullPath);
            								}
            								else {
HXLINE(2100)									name1 = fullPath.substring(at1,null());
            								}
HXDLIN(2100)								tmp4 = ( (::Array< ::Dynamic>)(( ( ::haxe::ds::StringMap)( ::Dynamic(collection1->types->__Field(HX_("byPath",1c,9f,a0,0f),::hx::paccDynamic))) )->get((fullPath + name1))) );
            							}
            							else {
HXLINE(2100)								tmp4 = t1;
            							}
HXDLIN(2100)							if (::hx::IsNotNull( tmp4 )) {
HXLINE(2100)								mainAttraction = tmp4;
            							}
            							else {
HXLINE(2100)								mainAttraction = ( (::Array< ::Dynamic>)(( ( ::haxe::ds::StringMap)( ::Dynamic(collection1->types->__Field(HX_("byCompilePath",21,e0,02,52),::hx::paccDynamic))) )->get(fullPath)) );
            							}
HXDLIN(2100)							 ::Dynamic types1 = ::cpp::VirtualArray_obj::__new(0);
HXDLIN(2100)							{
HXLINE(2100)								int _g1 = 0;
HXDLIN(2100)								while((_g1 < typeInfos->length)){
HXLINE(2100)									 ::Dynamic type = typeInfos->__get(_g1);
HXDLIN(2100)									_g1 = (_g1 + 1);
HXDLIN(2100)									bool newTypes1;
HXDLIN(2100)									bool newTypes2;
HXDLIN(2100)									if (::hx::IsNotEq( type->__Field(HX_("kind",54,e1,09,47),::hx::paccDynamic),HX_("class",38,78,58,48) )) {
HXLINE(2100)										newTypes2 = ::hx::IsEq( type->__Field(HX_("kind",54,e1,09,47),::hx::paccDynamic),HX_("enum",01,6b,16,43) );
            									}
            									else {
HXLINE(2100)										newTypes2 = true;
            									}
HXDLIN(2100)									if (!(newTypes2)) {
HXLINE(2100)										newTypes1 = ::hx::IsEq( type->__Field(HX_("kind",54,e1,09,47),::hx::paccDynamic),HX_("abstract",e2,c0,7e,a8) );
            									}
            									else {
HXLINE(2100)										newTypes1 = true;
            									}
HXDLIN(2100)									if (newTypes1) {
HXLINE(2100)										types1->__Field(HX_("push",da,11,61,4a),::hx::paccDynamic)(type);
            									}
            									else {
HXLINE(2100)										bool newTypes3;
HXDLIN(2100)										bool newTypes4;
HXDLIN(2100)										if (::hx::IsNotNull( mainAttraction )) {
HXLINE(2100)											newTypes4 = ::hx::IsEq( type,mainAttraction->__GetItem(0) );
            										}
            										else {
HXLINE(2100)											newTypes4 = false;
            										}
HXDLIN(2100)										if (newTypes4) {
HXLINE(2100)											newTypes3 = true;
            										}
            										else {
HXLINE(2100)											newTypes3 = false;
            										}
HXDLIN(2100)										if (newTypes3) {
HXLINE(2100)											if (::hx::IsEq( type->__Field(HX_("kind",54,e1,09,47),::hx::paccDynamic),HX_("typedef",4b,37,d8,f8) )) {
HXLINE(2100)												if (::hx::IsNotNull( type->__Field(HX_("typedefType",a5,57,af,b5),::hx::paccDynamic) )) {
HXLINE(2100)													types1->__Field(HX_("push",da,11,61,4a),::hx::paccDynamic)(type);
            												}
            												else {
HXLINE(2100)													if (::hx::IsNotEq( type->__Field(HX_("structural",5d,55,1a,1e),::hx::paccDynamic),true )) {
HXLINE(2100)														::haxe::Log_obj::trace(((HX_("(",28,00,00,00) + ::hxscript::types::TypeCollection_obj::fullPath(type)) + HX_(") this typedef's target type is unsupported",2a,17,2b,07)),::hx::SourceInfo(HX_("hxscript/types/TypeTools.hx",c7,da,ba,b7),169,HX_("hxscript.types.TypeTools",59,57,da,b3),HX_("listTypes",3b,2f,0c,31)));
            													}
            												}
HXDLIN(2100)												continue;
            											}
HXDLIN(2100)											::haxe::Log_obj::trace( ::Dynamic(((((HX_("(",28,00,00,00) + ::hxscript::types::TypeCollection_obj::fullPath(type)) + HX_(") ",d7,23,00,00)) + type->__Field(HX_("kind",54,e1,09,47),::hx::paccDynamic)) + HX_(" import is currently unsupported",e0,c7,3a,00))),::hx::SourceInfo(HX_("hxscript/types/TypeTools.hx",c7,da,ba,b7),174,HX_("hxscript.types.TypeTools",59,57,da,b3),HX_("listTypes",3b,2f,0c,31)));
            										}
            									}
            								}
            							}
HXDLIN(2100)							newTypes = ( (::Array< ::Dynamic>)(types1) );
            						}
HXDLIN(2100)						if (::hx::IsNull( newTypes )) {
HXLINE(2100)							continue;
            						}
HXDLIN(2100)						if (::hx::IsNull( types )) {
HXLINE(2100)							types = newTypes;
            						}
            						else {
HXLINE(2100)							types = types->concat(newTypes);
            						}
            					}
            				}
HXDLIN(2100)				::Array< ::Dynamic> types2 = types;
HXLINE(2102)				bool _hx_tmp1;
HXDLIN(2102)				if (::hx::IsNotNull( types2 )) {
HXLINE(2102)					_hx_tmp1 = (types2->length > 0);
            				}
            				else {
HXLINE(2102)					_hx_tmp1 = false;
            				}
HXDLIN(2102)				if (_hx_tmp1) {
HXLINE(2103)					{
HXLINE(2103)						int _g2 = 0;
HXDLIN(2103)						while((_g2 < types2->length)){
HXLINE(2103)							 ::Dynamic type1 = types2->__get(_g2);
HXDLIN(2103)							_g2 = (_g2 + 1);
HXLINE(2104)							 ::Dynamic t2 = ::hxscript::types::TypeCollection_obj::resolve(type1,null());
HXLINE(2105)							bool _hx_tmp2;
HXDLIN(2105)							bool _hx_tmp3;
HXDLIN(2105)							if (!(::Std_obj::isOfType(t2,::hx::ClassOf< ::hx::Class >()))) {
HXLINE(2105)								_hx_tmp3 = ::Std_obj::isOfType(t2,::hx::ClassOf< ::hxscript::types::ScriptedClass >());
            							}
            							else {
HXLINE(2105)								_hx_tmp3 = true;
            							}
HXDLIN(2105)							if (_hx_tmp3) {
HXLINE(2105)								_hx_tmp2 = !(this->usings->contains(t2));
            							}
            							else {
HXLINE(2105)								_hx_tmp2 = false;
            							}
HXDLIN(2105)							if (_hx_tmp2) {
HXLINE(2106)								this->usings->push(t2);
            							}
HXLINE(2107)							{
HXLINE(2107)								 ::hxscript::runtime::Bindings _this = this->imports;
HXDLIN(2107)								::String name2 = ( (::String)(type1->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) );
HXDLIN(2107)								if (::hx::IsNotNull( _this->watcher )) {
HXLINE(2107)									::hxscript::runtime::Globals_obj::wrote(_this->watcher,name2,t2);
            								}
HXDLIN(2107)								_this->version++;
HXDLIN(2107)								_this->held->set(name2,t2);
            							}
            						}
            					}
HXLINE(2110)					return;
            				}
HXLINE(2113)				if (::hx::IsNotNull( tf )) {
HXLINE(2114)					this->error(::hxscript::error::ErrorKind_obj::ECustom((((HX_("Module ",d4,09,4c,c5) + path->__get(i)) + HX_(" does not define type ",d5,80,60,9f)) + tf)),null());
            				}
            			}
HXLINE(2117)			if (::hx::IsNotNull( tf )) {
HXLINE(2118)				goto _hx_goto_87;
            			}
HXLINE(2119)			tf = path->__get(i);
            		}
            		_hx_goto_87:;
HXLINE(2122)		this->error(::hxscript::error::ErrorKind_obj::EUnknownType(path->join(HX_(".",2e,00,00,00))),null());
            	}


HX_DEFINE_DYNAMIC_FUNC1(Interp_obj,usingType,(void))

void Interp_obj::attachMeta( ::Dynamic decl, ::Dynamic entry){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_2132_attachMeta)
HXLINE(2133)		::Array< ::Dynamic> meta;
HXDLIN(2133)		 ::hxscript::syntax::ModuleDeclDef _g = decl->__Field(HX_("d",64,00,00,00),::hx::paccDynamic);
HXDLIN(2133)		switch((int)(_g->_hx_getIndex())){
            			case (int)4: {
HXLINE(2133)				meta = ( (::Array< ::Dynamic>)(_g->_hx_getObject(0)->__Field(HX_("meta",c5,4a,59,48),::hx::paccDynamic)) );
            			}
            			break;
            			case (int)5: {
HXLINE(2133)				meta = ( (::Array< ::Dynamic>)(_g->_hx_getObject(0)->__Field(HX_("meta",c5,4a,59,48),::hx::paccDynamic)) );
            			}
            			break;
            			case (int)6: {
HXLINE(2133)				meta = ( (::Array< ::Dynamic>)(_g->_hx_getObject(0)->__Field(HX_("meta",c5,4a,59,48),::hx::paccDynamic)) );
            			}
            			break;
            			case (int)7: {
HXLINE(2133)				meta = ( (::Array< ::Dynamic>)(_g->_hx_getObject(0)->__Field(HX_("meta",c5,4a,59,48),::hx::paccDynamic)) );
            			}
            			break;
            			case (int)8: {
HXLINE(2133)				meta = ( (::Array< ::Dynamic>)(_g->_hx_getObject(0)->__Field(HX_("meta",c5,4a,59,48),::hx::paccDynamic)) );
            			}
            			break;
            			default:{
HXLINE(2133)				meta = null();
            			}
            		}
HXLINE(2140)		if (::hx::IsNull( meta )) {
HXLINE(2141)			return;
            		}
HXLINE(2143)		{
HXLINE(2143)			int _g1 = 0;
HXDLIN(2143)			while((_g1 < meta->length)){
HXLINE(2143)				 ::Dynamic m = meta->__get(_g1);
HXDLIN(2143)				_g1 = (_g1 + 1);
HXLINE(2144)				if (::hx::IsEq( m->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic),entry->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic) )) {
HXLINE(2145)					return;
            				}
            			}
            		}
HXLINE(2147)		meta->push(entry);
            	}


HX_DEFINE_DYNAMIC_FUNC2(Interp_obj,attachMeta,(void))

void Interp_obj::startDecl( ::Dynamic decl){
            	HX_GC_STACKFRAME(&_hx_pos_7925a3408400fbe7_2155_startDecl)
HXLINE(2156)		this->position = ( ( ::hxscript::syntax::Position)(decl->__Field(HX_("pos",94,5d,55,00),::hx::paccDynamic)) );
HXLINE(2158)		{
HXLINE(2158)			 ::hxscript::syntax::ModuleDeclDef _g = decl->__Field(HX_("d",64,00,00,00),::hx::paccDynamic);
HXDLIN(2158)			switch((int)(_g->_hx_getIndex())){
            				case (int)4: {
HXLINE(2159)					 ::Dynamic _g1 = _g->_hx_getObject(0);
HXDLIN(2159)					{
HXLINE(2160)						if (this->variables->exists(( (::String)(_g1->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) ))) {
HXLINE(2161)							return;
            						}
HXLINE(2163)						 ::hxscript::types::ScriptedClass cls =  ::hxscript::types::ScriptedClass_obj::__alloc( HX_CTX ,_g1,null());
HXLINE(2164)						cls->init(this->environment,::hx::ObjectPtr<OBJ_>(this),null());
HXLINE(2165)						cls->initialized = true;
HXLINE(2167)						{
HXLINE(2167)							 ::hxscript::runtime::Bindings _this = this->imports;
HXDLIN(2167)							::String name = ( (::String)(_g1->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) );
HXDLIN(2167)							 ::Dynamic value = cls;
HXDLIN(2167)							if (::hx::IsNotNull( _this->watcher )) {
HXLINE(2167)								::hxscript::runtime::Globals_obj::wrote(_this->watcher,name,value);
            							}
HXDLIN(2167)							_this->version++;
HXDLIN(2167)							_this->held->set(name,value);
            						}
HXLINE(2169)						{
HXLINE(2169)							int _g2 = 0;
HXDLIN(2169)							::Array< ::Dynamic> _g3 = ( (::Array< ::Dynamic>)(_g1->__Field(HX_("meta",c5,4a,59,48),::hx::paccDynamic)) );
HXDLIN(2169)							while((_g2 < _g3->length)){
HXLINE(2169)								 ::Dynamic meta = _g3->__get(_g2);
HXDLIN(2169)								_g2 = (_g2 + 1);
HXLINE(2170)								if (::hx::IsNotEq( meta->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic),HX_(":enumAbstract",3d,c0,b7,52) )) {
HXLINE(2171)									continue;
            								}
HXLINE(2172)								{
HXLINE(2172)									int _g4 = 0;
HXDLIN(2172)									::Array< ::Dynamic> _g5 = ( (::Array< ::Dynamic>)(_g1->__Field(HX_("fields",79,8e,8e,80),::hx::paccDynamic)) );
HXDLIN(2172)									while((_g4 < _g5->length)){
HXLINE(2172)										 ::Dynamic field = _g5->__get(_g4);
HXDLIN(2172)										_g4 = (_g4 + 1);
HXLINE(2173)										if (( (::Array< ::Dynamic>)(field->__Field(HX_("access",a4,95,06,0b),::hx::paccDynamic)) )->contains(::hxscript::syntax::FieldAccess_obj::AStatic_dyn())) {
HXLINE(2174)											 ::hxscript::runtime::Bindings _this1 = this->imports;
HXDLIN(2174)											::String name1 = ( (::String)(field->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) );
HXDLIN(2174)											 ::Dynamic value1 = ::hxscript::runtime::Reference_obj::RProperty(cls, ::Dynamic(field->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)));
HXDLIN(2174)											if (::hx::IsNotNull( _this1->watcher )) {
HXLINE(2174)												::hxscript::runtime::Globals_obj::wrote(_this1->watcher,name1,value1);
            											}
HXDLIN(2174)											_this1->version++;
HXDLIN(2174)											_this1->held->set(name1,value1);
            										}
            									}
            								}
HXLINE(2175)								goto _hx_goto_94;
            							}
            							_hx_goto_94:;
            						}
            					}
            				}
            				break;
            				case (int)5: {
HXLINE(2178)					 ::Dynamic _g6 = _g->_hx_getObject(0);
HXDLIN(2178)					{
HXLINE(2179)						if (this->variables->exists(( (::String)(_g6->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) ))) {
HXLINE(2180)							return;
            						}
HXLINE(2182)						 ::hxscript::types::ScriptedInterface iface =  ::hxscript::types::ScriptedInterface_obj::__alloc( HX_CTX ,_g6,null());
HXLINE(2183)						iface->init(this->environment,::hx::ObjectPtr<OBJ_>(this),null());
HXLINE(2184)						iface->initialized = true;
HXLINE(2186)						{
HXLINE(2186)							 ::hxscript::runtime::Bindings _this2 = this->imports;
HXDLIN(2186)							::String name2 = ( (::String)(_g6->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) );
HXDLIN(2186)							 ::Dynamic value2 = iface;
HXDLIN(2186)							if (::hx::IsNotNull( _this2->watcher )) {
HXLINE(2186)								::hxscript::runtime::Globals_obj::wrote(_this2->watcher,name2,value2);
            							}
HXDLIN(2186)							_this2->version++;
HXDLIN(2186)							_this2->held->set(name2,value2);
            						}
            					}
            				}
            				break;
            				case (int)6: {
HXLINE(2188)					 ::Dynamic _g7 = _g->_hx_getObject(0);
HXDLIN(2188)					{
HXLINE(2189)						if (this->variables->exists(( (::String)(_g7->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) ))) {
HXLINE(2190)							return;
            						}
HXLINE(2192)						 ::hxscript::types::ScriptedEnum en =  ::hxscript::types::ScriptedEnum_obj::__alloc( HX_CTX ,_g7,null());
HXLINE(2193)						en->init(this->environment,::hx::ObjectPtr<OBJ_>(this),null());
HXLINE(2194)						en->initialized = true;
HXLINE(2196)						{
HXLINE(2196)							 ::hxscript::runtime::Bindings _this3 = this->imports;
HXDLIN(2196)							::String name3 = ( (::String)(_g7->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) );
HXDLIN(2196)							 ::Dynamic value3 = en;
HXDLIN(2196)							if (::hx::IsNotNull( _this3->watcher )) {
HXLINE(2196)								::hxscript::runtime::Globals_obj::wrote(_this3->watcher,name3,value3);
            							}
HXDLIN(2196)							_this3->version++;
HXDLIN(2196)							_this3->held->set(name3,value3);
            						}
HXLINE(2198)						{
HXLINE(2198)							::Array< ::String > _this4 = en->constructNames();
HXDLIN(2198)							int _g_current = 0;
HXDLIN(2198)							while((_g_current < _this4->length)){
HXLINE(2198)								::String _g_value = _this4->__get(_g_current);
HXDLIN(2198)								_g_current = (_g_current + 1);
HXLINE(2199)								{
HXLINE(2199)									 ::hxscript::runtime::Bindings _this5 = this->imports;
HXDLIN(2199)									 ::Dynamic value4 = ::hxscript::runtime::Reference_obj::REnumValue(en,(_g_current - 1));
HXDLIN(2199)									if (::hx::IsNotNull( _this5->watcher )) {
HXLINE(2199)										::hxscript::runtime::Globals_obj::wrote(_this5->watcher,_g_value,value4);
            									}
HXDLIN(2199)									_this5->version++;
HXDLIN(2199)									_this5->held->set(_g_value,value4);
            								}
            							}
            						}
            					}
            				}
            				break;
            				case (int)7: {
HXLINE(2211)					 ::Dynamic _g8 = _g->_hx_getObject(0);
HXDLIN(2211)					{
HXLINE(2212)						if (this->variables->exists(( (::String)(_g8->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) ))) {
HXLINE(2213)							return;
            						}
HXLINE(2215)						 ::hxscript::types::ScriptedTypedef td =  ::hxscript::types::ScriptedTypedef_obj::__alloc( HX_CTX ,_g8,null());
HXLINE(2216)						td->init(this->environment,::hx::ObjectPtr<OBJ_>(this),null());
HXLINE(2217)						td->initialized = true;
HXLINE(2219)						if (::hx::IsNotNull( td->alias )) {
HXLINE(2220)							 ::hxscript::runtime::Bindings _this6 = this->imports;
HXDLIN(2220)							::String name4 = ( (::String)(_g8->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) );
HXDLIN(2220)							 ::Dynamic value5 = td->alias;
HXDLIN(2220)							if (::hx::IsNotNull( _this6->watcher )) {
HXLINE(2220)								::hxscript::runtime::Globals_obj::wrote(_this6->watcher,name4,value5);
            							}
HXDLIN(2220)							_this6->version++;
HXDLIN(2220)							_this6->held->set(name4,value5);
            						}
            						else {
HXLINE(2221)							if (td->structural) {
HXLINE(2222)								 ::hxscript::runtime::Bindings _this7 = this->imports;
HXDLIN(2222)								::String name5 = ( (::String)(_g8->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) );
HXDLIN(2222)								 ::Dynamic value6 = td;
HXDLIN(2222)								if (::hx::IsNotNull( _this7->watcher )) {
HXLINE(2222)									::hxscript::runtime::Globals_obj::wrote(_this7->watcher,name5,value6);
            								}
HXDLIN(2222)								_this7->version++;
HXDLIN(2222)								_this7->held->set(name5,value6);
            							}
            						}
            					}
            				}
            				break;
            				case (int)8: {
HXLINE(2201)					 ::Dynamic _g9 = _g->_hx_getObject(0);
HXDLIN(2201)					{
HXLINE(2202)						if (this->variables->exists(( (::String)(_g9->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) ))) {
HXLINE(2203)							return;
            						}
HXLINE(2205)						 ::hxscript::types::ScriptedAbstract ab =  ::hxscript::types::ScriptedAbstract_obj::__alloc( HX_CTX ,_g9,null());
HXLINE(2206)						ab->init(this->environment,::hx::ObjectPtr<OBJ_>(this),null());
HXLINE(2207)						ab->initialized = true;
HXLINE(2209)						{
HXLINE(2209)							 ::hxscript::runtime::Bindings _this8 = this->imports;
HXDLIN(2209)							::String name6 = ( (::String)(_g9->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) );
HXDLIN(2209)							 ::Dynamic value7 = ab;
HXDLIN(2209)							if (::hx::IsNotNull( _this8->watcher )) {
HXLINE(2209)								::hxscript::runtime::Globals_obj::wrote(_this8->watcher,name6,value7);
            							}
HXDLIN(2209)							_this8->version++;
HXDLIN(2209)							_this8->held->set(name6,value7);
            						}
            					}
            				}
            				break;
            				default:{
            				}
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(Interp_obj,startDecl,(void))

 ::Dynamic Interp_obj::buildFunction(::String name,::Array< ::Dynamic> params, ::hxscript::syntax::Expr fexpr, ::hxscript::syntax::CType ret, ::Dynamic id, ::haxe::ds::StringMap functionLocals,::hx::Null< bool >  __o_su){
            		HX_BEGIN_LOCAL_FUNC_S13(::hx::LocalFunc,_hx_Closure_0,::String,name, ::hxscript::syntax::Expr,fexpr, ::Dynamic,id,::Array< int >,minParams, ::hxscript::runtime::Interp,_gthis,::Array< ::Dynamic>,frame, ::haxe::ds::StringMap,functionLocals, ::hxscript::syntax::CType,ret,::Array< ::Dynamic>,params, ::haxe::ds::StringMap,capturedLocals,::Array< bool >,frameBusy,::Array< bool >,hasRest,bool,su) HXARGC(1)
            		 ::Dynamic _hx_run(::cpp::VirtualArray args){
            			HX_GC_STACKFRAME(&_hx_pos_7925a3408400fbe7_2267_buildFunction)
HXLINE(2268)			_gthis->superConstructorAllowed = su;
HXLINE(2270)			 ::Dynamic tmp;
HXDLIN(2270)			if (::hx::IsNotNull( args )) {
HXLINE(2270)				tmp = args->get_length();
            			}
            			else {
HXLINE(2270)				tmp = null();
            			}
HXDLIN(2270)			int f;
HXDLIN(2270)			if (::hx::IsNotNull( tmp )) {
HXLINE(2270)				f = ( (int)(tmp) );
            			}
            			else {
HXLINE(2270)				f = 0;
            			}
HXDLIN(2270)			if ((f != params->length)) {
HXLINE(2271)				if ((args->get_length() < minParams->__get(0))) {
HXLINE(2272)					::String str = (((HX_("Invalid number of parameters. Got ",cb,2b,d9,b1) + args->get_length()) + HX_(", required ",ed,0c,66,93)) + minParams->__get(0));
HXLINE(2273)					if (::hx::IsNotNull( name )) {
HXLINE(2274)						str = (str + ((HX_(" for function '",f6,90,ab,a0) + name) + HX_("'",27,00,00,00)));
            					}
HXLINE(2275)					_gthis->error(::hxscript::error::ErrorKind_obj::ECustom(str),null());
            				}
HXLINE(2277)				::cpp::VirtualArray args2 = ::cpp::VirtualArray_obj::__new(0);
HXLINE(2278)				int extraParams = (args->get_length() - minParams->__get(0));
HXLINE(2279)				int pos = 0;
HXLINE(2280)				{
HXLINE(2280)					int _g = 0;
HXDLIN(2280)					while((_g < params->length)){
HXLINE(2280)						 ::Dynamic p = params->__get(_g);
HXDLIN(2280)						_g = (_g + 1);
HXLINE(2281)						if (( (bool)(p->__Field(HX_("rest",14,5b,a7,4b),::hx::paccDynamic)) )) {
HXLINE(2282)							if ((pos < args->get_length())) {
HXLINE(2283)								pos = (pos + 1);
HXDLIN(2283)								args2->push(args->__get((pos - 1)));
            							}
            						}
            						else {
HXLINE(2284)							if (( (bool)(p->__Field(HX_("opt",33,9c,54,00),::hx::paccDynamic)) )) {
HXLINE(2285)								if ((extraParams > 0)) {
HXLINE(2286)									pos = (pos + 1);
HXDLIN(2286)									args2->push(args->__get((pos - 1)));
HXLINE(2287)									extraParams = (extraParams - 1);
            								}
            								else {
HXLINE(2289)									 ::Dynamic f1;
HXDLIN(2289)									if (::hx::IsNull( p->__Field(HX_("value",71,7f,b8,31),::hx::paccDynamic) )) {
HXLINE(2289)										f1 = null();
            									}
            									else {
HXLINE(2289)										f1 = _gthis->expr(( ( ::hxscript::syntax::Expr)(p->__Field(HX_("value",71,7f,b8,31),::hx::paccDynamic)) ),null(),null(),null());
            									}
HXDLIN(2289)									args2->push(f1);
            								}
            							}
            							else {
HXLINE(2292)								pos = (pos + 1);
HXDLIN(2292)								args2->push(args->__get((pos - 1)));
            							}
            						}
            					}
            				}
HXLINE(2294)				if (hasRest->__get(0)) {
HXLINE(2295)					args2 = args2->concat(args->slice(params->length,null()));
            				}
HXLINE(2296)				args = args2;
            			}
HXLINE(2298)			int old = _gthis->declaredNames->length;
HXLINE(2300)			bool reused = false;
HXLINE(2301)			 ::haxe::ds::StringMap scope;
HXLINE(2303)			if (::hx::IsNotNull( functionLocals )) {
HXLINE(2304)				scope = functionLocals;
            			}
            			else {
HXLINE(2305)				if (frameBusy->__get(0)) {
HXLINE(2306)					if ((::hxscript::runtime::Interp_obj::localsPool->length > 0)) {
HXLINE(2306)						 ::haxe::ds::StringMap locals = ::hxscript::runtime::Interp_obj::localsPool->pop().StaticCast<  ::haxe::ds::StringMap >();
HXDLIN(2306)						locals->clear();
HXDLIN(2306)						if (::hx::IsNotNull( capturedLocals )) {
HXLINE(2306)							::Dynamic map = capturedLocals;
HXDLIN(2306)							 ::Dynamic _g_keys = ::haxe::IMap_obj::keys(map);
HXDLIN(2306)							while(( (bool)(_g_keys->__Field(HX_("hasNext",6d,a5,46,18),::hx::paccDynamic)()) )){
HXLINE(2306)								::String key = ( (::String)(_g_keys->__Field(HX_("next",f3,84,02,49),::hx::paccDynamic)()) );
HXDLIN(2306)								locals->set(key,( ( ::hxscript::runtime::Variable)(::haxe::IMap_obj::get(map,key)) ));
            							}
            						}
HXDLIN(2306)						scope = locals;
            					}
            					else {
HXLINE(2306)						 ::haxe::ds::StringMap tmp1;
HXDLIN(2306)						if (::hx::IsNotNull( capturedLocals )) {
HXLINE(2306)							tmp1 = capturedLocals->copy();
            						}
            						else {
HXLINE(2306)							tmp1 = null();
            						}
HXDLIN(2306)						if (::hx::IsNotNull( tmp1 )) {
HXLINE(2306)							scope = tmp1;
            						}
            						else {
HXLINE(2306)							scope =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
            						}
            					}
            				}
            				else {
HXLINE(2308)					::Array< ::Dynamic> frame1 = frame;
HXDLIN(2308)					 ::haxe::ds::StringMap f2;
HXDLIN(2308)					if (::hx::IsNotNull( frame->__get(0).StaticCast<  ::haxe::ds::StringMap >() )) {
HXLINE(2308)						f2 = frame->__get(0).StaticCast<  ::haxe::ds::StringMap >();
            					}
            					else {
HXLINE(2308)						if ((::hxscript::runtime::Interp_obj::localsPool->length > 0)) {
HXLINE(2308)							 ::haxe::ds::StringMap locals1 = ::hxscript::runtime::Interp_obj::localsPool->pop().StaticCast<  ::haxe::ds::StringMap >();
HXDLIN(2308)							locals1->clear();
HXDLIN(2308)							if (::hx::IsNotNull( capturedLocals )) {
HXLINE(2308)								::Dynamic map1 = capturedLocals;
HXDLIN(2308)								 ::Dynamic _g_keys1 = ::haxe::IMap_obj::keys(map1);
HXDLIN(2308)								while(( (bool)(_g_keys1->__Field(HX_("hasNext",6d,a5,46,18),::hx::paccDynamic)()) )){
HXLINE(2308)									::String key1 = ( (::String)(_g_keys1->__Field(HX_("next",f3,84,02,49),::hx::paccDynamic)()) );
HXDLIN(2308)									locals1->set(key1,( ( ::hxscript::runtime::Variable)(::haxe::IMap_obj::get(map1,key1)) ));
            								}
            							}
HXDLIN(2308)							f2 = locals1;
            						}
            						else {
HXLINE(2308)							 ::haxe::ds::StringMap tmp2;
HXDLIN(2308)							if (::hx::IsNotNull( capturedLocals )) {
HXLINE(2308)								tmp2 = capturedLocals->copy();
            							}
            							else {
HXLINE(2308)								tmp2 = null();
            							}
HXDLIN(2308)							if (::hx::IsNotNull( tmp2 )) {
HXLINE(2308)								f2 = tmp2;
            							}
            							else {
HXLINE(2308)								f2 =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
            							}
            						}
            					}
HXDLIN(2308)					frame1[0] = f2;
HXLINE(2309)					frameBusy[0] = true;
HXLINE(2310)					reused = true;
HXLINE(2311)					scope = frame->__get(0).StaticCast<  ::haxe::ds::StringMap >();
            				}
            			}
HXLINE(2314)			bool recycle;
HXDLIN(2314)			if (::hx::IsNull( functionLocals )) {
HXLINE(2314)				recycle = !(reused);
            			}
            			else {
HXLINE(2314)				recycle = false;
            			}
HXLINE(2316)			 ::hxscript::runtime::StackItem f3;
HXDLIN(2316)			if (::hx::IsNull( name )) {
HXLINE(2316)				f3 = ::hxscript::runtime::StackItem_obj::SLocalFunction(id);
            			}
            			else {
HXLINE(2316)				f3 = ::hxscript::runtime::StackItem_obj::SMethod(_gthis->position->origin,name);
            			}
HXDLIN(2316)			_gthis->pushStack(f3,scope);
HXLINE(2318)			{
HXLINE(2318)				int _g1 = 0;
HXDLIN(2318)				int _g2 = params->length;
HXDLIN(2318)				while((_g1 < _g2)){
HXLINE(2318)					_g1 = (_g1 + 1);
HXDLIN(2318)					int i = (_g1 - 1);
HXLINE(2319)					::String name1 = ( (::String)(params->__get(i)->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) );
HXLINE(2321)					_gthis->declaredNames->push(name1);
HXLINE(2322)					::Array< ::Dynamic> _gthis1 = _gthis->declaredOld;
HXDLIN(2322)					_gthis1->push(_gthis->frameLocals->get(name1));
HXLINE(2324)					bool f4;
HXDLIN(2324)					if ((i == (params->length - 1))) {
HXLINE(2324)						f4 = hasRest->__get(0);
            					}
            					else {
HXLINE(2324)						f4 = false;
            					}
HXDLIN(2324)					if (f4) {
HXLINE(2325)						::Dynamic this1 = _gthis->frameLocals;
HXDLIN(2325)						( ( ::haxe::ds::StringMap)(this1) )->set(name1, ::hxscript::runtime::Variable_obj::__alloc( HX_CTX ,args->slice((params->length - 1),null()),null(),null(),null(),null(),null(),null(),null(),null(),null()));
            					}
            					else {
HXLINE(2327)						::Dynamic this2 = _gthis->frameLocals;
HXDLIN(2327)						 ::Dynamic value = _gthis->tryCast(args->__get(i),params->__get(i)->__Field(HX_("t",74,00,00,00),::hx::paccDynamic));
HXDLIN(2327)						( ( ::haxe::ds::StringMap)(this2) )->set(name1, ::hxscript::runtime::Variable_obj::__alloc( HX_CTX ,value,null(),null(),null(),params->__get(i)->__Field(HX_("t",74,00,00,00),::hx::paccDynamic),null(),null(),null(),null(),null()));
            					}
            				}
            			}
HXLINE(2331)			 ::Dynamic r = null();
HXLINE(2332)			if (_gthis->inTry) {
HXLINE(2333)				try {
            					HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE(2334)					 ::hxscript::runtime::Interp _gthis2 = _gthis;
HXDLIN(2334)					 ::Dynamic r1 = _gthis->exprReturn(fexpr,null());
HXDLIN(2334)					r = _gthis2->tryCast(r1,ret);
            				} catch( ::Dynamic _hx_e) {
            					if (_hx_e.IsClass<  ::Dynamic >() ){
            						HX_STACK_BEGIN_CATCH
            						 ::Dynamic _g3 = _hx_e;
HXLINE(2335)						{
HXLINE(2335)							null();
            						}
HXLINE(2336)						_gthis->restore(old);
HXLINE(2338)						if (reused) {
HXLINE(2339)							frameBusy[0] = false;
            						}
HXLINE(2341)						_gthis->shiftStack(recycle);
HXLINE(2342)						_gthis->superConstructorAllowed = false;
HXLINE(2346)						HX_STACK_DO_THROW(_g3);
            					}
            					else {
            						HX_STACK_DO_THROW(_hx_e);
            					}
            				}
            			}
            			else {
HXLINE(2350)				 ::hxscript::runtime::Interp _gthis3 = _gthis;
HXDLIN(2350)				 ::Dynamic r2 = _gthis->exprReturn(fexpr,null());
HXDLIN(2350)				r = _gthis3->tryCast(r2,ret);
            			}
HXLINE(2353)			_gthis->restore(old);
HXLINE(2355)			if (reused) {
HXLINE(2356)				frameBusy[0] = false;
            			}
HXLINE(2358)			_gthis->shiftStack(recycle);
HXLINE(2359)			_gthis->superConstructorAllowed = false;
HXLINE(2361)			return r;
            		}
            		HX_END_LOCAL_FUNC1(return)

            		bool su = __o_su.Default(false);
            	HX_GC_STACKFRAME(&_hx_pos_7925a3408400fbe7_2244_buildFunction)
HXDLIN(2244)		 ::hxscript::runtime::Interp _gthis = ::hx::ObjectPtr<OBJ_>(this);
HXLINE(2245)		 ::haxe::ds::StringMap capturedLocals;
HXDLIN(2245)		if (::hx::IsNull( functionLocals )) {
HXLINE(2245)			 ::haxe::ds::StringMap h = this->frameLocals;
HXDLIN(2245)			if ((::hxscript::runtime::Interp_obj::localsPool->length > 0)) {
HXLINE(2245)				 ::haxe::ds::StringMap locals = ::hxscript::runtime::Interp_obj::localsPool->pop().StaticCast<  ::haxe::ds::StringMap >();
HXDLIN(2245)				locals->clear();
HXDLIN(2245)				if (::hx::IsNotNull( h )) {
HXLINE(2245)					::Dynamic map = h;
HXDLIN(2245)					 ::Dynamic _g_keys = ::haxe::IMap_obj::keys(map);
HXDLIN(2245)					while(( (bool)(_g_keys->__Field(HX_("hasNext",6d,a5,46,18),::hx::paccDynamic)()) )){
HXLINE(2245)						::String key = ( (::String)(_g_keys->__Field(HX_("next",f3,84,02,49),::hx::paccDynamic)()) );
HXDLIN(2245)						locals->set(key,( ( ::hxscript::runtime::Variable)(::haxe::IMap_obj::get(map,key)) ));
            					}
            				}
HXDLIN(2245)				capturedLocals = locals;
            			}
            			else {
HXLINE(2245)				 ::haxe::ds::StringMap tmp;
HXDLIN(2245)				if (::hx::IsNotNull( h )) {
HXLINE(2245)					tmp = h->copy();
            				}
            				else {
HXLINE(2245)					tmp = null();
            				}
HXDLIN(2245)				if (::hx::IsNotNull( tmp )) {
HXLINE(2245)					capturedLocals = tmp;
            				}
            				else {
HXLINE(2245)					capturedLocals =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
            				}
            			}
            		}
            		else {
HXLINE(2245)			capturedLocals = null();
            		}
HXLINE(2250)		::Array< ::Dynamic> frame = ::Array_obj< ::Dynamic>::__new(1)->init(0,null());
HXLINE(2253)		::Array< bool > frameBusy = ::Array_obj< bool >::fromData( _hx_array_data_e228b0bd_106,1);
HXLINE(2255)		::Array< bool > hasRest = ::Array_obj< bool >::fromData( _hx_array_data_e228b0bd_107,1);
HXDLIN(2255)		::Array< int > minParams = ::Array_obj< int >::fromData( _hx_array_data_e228b0bd_108,1);
HXLINE(2257)		{
HXLINE(2257)			int _g = 0;
HXDLIN(2257)			while((_g < params->length)){
HXLINE(2257)				 ::Dynamic p = params->__get(_g);
HXDLIN(2257)				_g = (_g + 1);
HXLINE(2258)				if (( (bool)(!(( (bool)(p->__Field(HX_("opt",33,9c,54,00),::hx::paccDynamic)) ))) )) {
HXLINE(2260)					if (( (bool)(p->__Field(HX_("rest",14,5b,a7,4b),::hx::paccDynamic)) )) {
HXLINE(2261)						hasRest[0] = true;
            					}
            					else {
HXLINE(2263)						minParams[0]++;
            					}
            				}
            			}
            		}
HXLINE(2267)		 ::Dynamic f = ::hxscript::proxy::ReflectProxy_obj::makeVarArgs( ::Dynamic(new _hx_Closure_0(name,fexpr,id,minParams,_gthis,frame,functionLocals,ret,params,capturedLocals,frameBusy,hasRest,su)));
HXLINE(2364)		if (::hx::IsNotNull( name )) {
HXLINE(2365)			if ((this->stack->stack->length > 1)) {
HXLINE(2366)				this->declaredNames->push(name);
HXLINE(2367)				::Array< ::Dynamic> _hx_tmp = this->declaredOld;
HXDLIN(2367)				_hx_tmp->push(this->frameLocals->get(name));
HXLINE(2368)				 ::hxscript::runtime::Variable ref =  ::hxscript::runtime::Variable_obj::__alloc( HX_CTX ,f,null(),null(),null(),null(),null(),null(),null(),null(),null());
HXLINE(2369)				this->frameLocals->set(name,ref);
HXLINE(2370)				capturedLocals->set(name,ref);
            			}
            			else {
HXLINE(2372)				if (this->defineGlobals) {
HXLINE(2373)					 ::hxscript::runtime::Bindings _this = this->variables;
HXDLIN(2373)					if (::hx::IsNotNull( _this->watcher )) {
HXLINE(2373)						::hxscript::runtime::Globals_obj::wrote(_this->watcher,name,f);
            					}
HXDLIN(2373)					_this->version++;
HXDLIN(2373)					_this->held->set(name,f);
            				}
            				else {
HXLINE(2375)					this->frameLocals->set(name, ::hxscript::runtime::Variable_obj::__alloc( HX_CTX ,f,null(),null(),null(),null(),null(),null(),null(),null(),null()));
            				}
            			}
            		}
HXLINE(2380)		return f;
            	}


HX_DEFINE_DYNAMIC_FUNC7(Interp_obj,buildFunction,return )

 ::Dynamic Interp_obj::evalArrayDecl(::Array< ::Dynamic> arr, ::hxscript::syntax::CType t){
            		HX_BEGIN_LOCAL_FUNC_S3(::hx::LocalFunc,_hx_Closure_0, ::hxscript::runtime::Interp,_gthis,::Array< ::Dynamic>,exprCompr,::cpp::VirtualArray,compr) HXARGC(1)
            		void _hx_run( ::hxscript::syntax::Expr e){
            			HX_GC_STACKFRAME(&_hx_pos_7925a3408400fbe7_2403_evalArrayDecl)
HXLINE(2404)			 ::Dynamic v = exprCompr->__get(0)(e,true);
HXLINE(2406)			if (::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::syntax::ExprDef >())) {
HXLINE(2407)				if ((v.StaticCast< ::hx::EnumBase >()->_hx_getIndex() == 7)) {
HXLINE(2409)					if ((v.StaticCast< ::hx::EnumBase >()->_hx_getString(0) == HX_("=>",61,35,00,00))) {
HXLINE(2410)						 ::Dynamic key = _gthis->expr(v.StaticCast< ::hx::EnumBase >()->_hx_getObject(1).StaticCast<  ::hxscript::syntax::Expr >(),null(),null(),null());
HXLINE(2412)						if (::Std_obj::isOfType(key,::hx::ClassOf< ::String >())) {
HXLINE(2413)							 ::Dynamic forExpr;
HXDLIN(2413)							if (::hx::IsNotNull( compr->__get(0) )) {
HXLINE(2413)								forExpr = compr->__get(0);
            							}
            							else {
HXLINE(2413)								forExpr =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
            							}
HXDLIN(2413)							compr->set(0,forExpr);
            						}
            						else {
HXLINE(2414)							if (::Std_obj::isOfType(key,::hx::ClassOf< int >())) {
HXLINE(2415)								 ::Dynamic forExpr1;
HXDLIN(2415)								if (::hx::IsNotNull( compr->__get(0) )) {
HXLINE(2415)									forExpr1 = compr->__get(0);
            								}
            								else {
HXLINE(2415)									forExpr1 =  ::haxe::ds::IntMap_obj::__alloc( HX_CTX );
            								}
HXDLIN(2415)								compr->set(0,forExpr1);
            							}
            							else {
HXLINE(2416)								if (::Reflect_obj::isEnumValue(key)) {
HXLINE(2417)									 ::Dynamic forExpr2;
HXDLIN(2417)									if (::hx::IsNotNull( compr->__get(0) )) {
HXLINE(2417)										forExpr2 = compr->__get(0);
            									}
            									else {
HXLINE(2417)										forExpr2 =  ::haxe::ds::EnumValueMap_obj::__alloc( HX_CTX );
            									}
HXDLIN(2417)									compr->set(0,forExpr2);
            								}
            								else {
HXLINE(2419)									 ::Dynamic forExpr3;
HXDLIN(2419)									if (::hx::IsNotNull( compr->__get(0) )) {
HXLINE(2419)										forExpr3 = compr->__get(0);
            									}
            									else {
HXLINE(2419)										forExpr3 =  ::haxe::ds::ObjectMap_obj::__alloc( HX_CTX );
            									}
HXDLIN(2419)									compr->set(0,forExpr3);
            								}
            							}
            						}
HXLINE(2422)						 ::Dynamic compr1 =  ::Dynamic(compr->__get(0)->__Field(HX_("set",a2,9b,57,00),::hx::paccDynamic));
HXDLIN(2422)						compr1(key,_gthis->expr(v.StaticCast< ::hx::EnumBase >()->_hx_getObject(2).StaticCast<  ::hxscript::syntax::Expr >(),null(),null(),null()));
HXLINE(2423)						return;
            					}
            				}
            			}
HXLINE(2427)			bool forExpr4;
HXDLIN(2427)			if (::hx::IsNotEq( v,::hxscript::runtime::Interp_obj::_hx_void )) {
HXLINE(2427)				bool forExpr5;
HXDLIN(2427)				bool forExpr6;
HXDLIN(2427)				if (!(_gthis->returning)) {
HXLINE(2427)					forExpr6 = _gthis->breaking;
            				}
            				else {
HXLINE(2427)					forExpr6 = true;
            				}
HXDLIN(2427)				if (!(forExpr6)) {
HXLINE(2427)					forExpr5 = _gthis->continuing;
            				}
            				else {
HXLINE(2427)					forExpr5 = true;
            				}
HXDLIN(2427)				forExpr4 = !(forExpr5);
            			}
            			else {
HXLINE(2427)				forExpr4 = false;
            			}
HXDLIN(2427)			if (forExpr4) {
HXLINE(2428)				::cpp::VirtualArray compr2 = compr;
HXDLIN(2428)				 ::Dynamic forExpr7;
HXDLIN(2428)				if (::hx::IsNotNull( compr->__get(0) )) {
HXLINE(2428)					forExpr7 = compr->__get(0);
            				}
            				else {
HXLINE(2428)					forExpr7 = ::cpp::VirtualArray_obj::__new();
            				}
HXDLIN(2428)				compr2->set(0,forExpr7);
HXLINE(2430)				compr->__get(0)->__Field(HX_("push",da,11,61,4a),::hx::paccDynamic)(v);
            			}
            		}
            		HX_END_LOCAL_FUNC1((void))

            		HX_BEGIN_LOCAL_FUNC_S4(::hx::LocalFunc,_hx_Closure_3, ::hxscript::runtime::Interp,_gthis, ::Dynamic,forExpr,::Array< bool >,ranComprehension,::Array< ::Dynamic>,exprCompr) HXARGC(2)
            		 ::Dynamic _hx_run( ::hxscript::syntax::Expr e, ::Dynamic __o_inFor){
            		bool inFor = __o_inFor.Default(false);
            			HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_2435_evalArrayDecl)
HXLINE(2435)			 ::hxscript::syntax::ExprDef _g = e->e;
HXDLIN(2435)			switch((int)(_g->_hx_getIndex())){
            				case (int)4: {
HXLINE(2448)					return exprCompr->__get(0)(_g->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >(),inFor);
            				}
            				break;
            				case (int)5: {
HXLINE(2436)					::Array< ::Dynamic> _g1 = _g->_hx_getObject(0).StaticCast< ::Array< ::Dynamic> >();
HXLINE(2437)					 ::Dynamic v = ::hxscript::runtime::Interp_obj::_hx_void;
HXLINE(2439)					{
HXLINE(2439)						int _g2 = 0;
HXDLIN(2439)						while((_g2 < _g1->length)){
HXLINE(2439)							 ::hxscript::syntax::Expr e1 = _g1->__get(_g2).StaticCast<  ::hxscript::syntax::Expr >();
HXDLIN(2439)							_g2 = (_g2 + 1);
HXLINE(2440)							v = exprCompr->__get(0)(e1,inFor);
HXLINE(2441)							bool _hx_tmp;
HXDLIN(2441)							bool _hx_tmp1;
HXDLIN(2441)							if (!(_gthis->returning)) {
HXLINE(2441)								_hx_tmp1 = _gthis->breaking;
            							}
            							else {
HXLINE(2441)								_hx_tmp1 = true;
            							}
HXDLIN(2441)							if (!(_hx_tmp1)) {
HXLINE(2441)								_hx_tmp = _gthis->continuing;
            							}
            							else {
HXLINE(2441)								_hx_tmp = true;
            							}
HXDLIN(2441)							if (_hx_tmp) {
HXLINE(2442)								goto _hx_goto_109;
            							}
            						}
            						_hx_goto_109:;
            					}
HXLINE(2445)					return v;
            				}
            				break;
            				case (int)12: {
            					HX_BEGIN_LOCAL_FUNC_S2(::hx::LocalFunc,_hx_Closure_1, ::Dynamic,forExpr, ::hxscript::syntax::Expr,e2) HXARGC(0)
            					void _hx_run(){
            						HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_2452_evalArrayDecl)
HXLINE(2452)						forExpr(e2);
            					}
            					HX_END_LOCAL_FUNC0((void))

HXLINE(2451)					ranComprehension[0] = true;
HXLINE(2452)					 ::hxscript::syntax::Expr e2 = _g->_hx_getObject(2).StaticCast<  ::hxscript::syntax::Expr >();
HXDLIN(2452)					 ::Dynamic _hx_tmp2 =  ::Dynamic(new _hx_Closure_1(forExpr,e2));
HXDLIN(2452)					_gthis->forLoop(_g->_hx_getString(0),_g->_hx_getObject(1).StaticCast<  ::hxscript::syntax::Expr >(),_hx_tmp2);
HXLINE(2454)					return ::hxscript::runtime::Interp_obj::_hx_void;
            				}
            				break;
            				case (int)28: {
HXLINE(2456)					 ::hxscript::syntax::Expr _g3 = _g->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >();
HXLINE(2457)					ranComprehension[0] = true;
HXLINE(2458)					{
HXLINE(2458)						::String key = null();
HXDLIN(2458)						::String value = null();
HXDLIN(2458)						 ::hxscript::syntax::Expr it = _g3;
HXDLIN(2458)						{
HXLINE(2458)							 ::hxscript::syntax::ExprDef _g4 = _g3->e;
HXDLIN(2458)							if ((_g4->_hx_getIndex() == 7)) {
HXLINE(2458)								if ((_g4->_hx_getString(0) == HX_("in",e5,5b,00,00))) {
HXLINE(2458)									 ::hxscript::syntax::ExprDef _g5 = _g4->_hx_getObject(1).StaticCast<  ::hxscript::syntax::Expr >()->e;
HXDLIN(2458)									if ((_g5->_hx_getIndex() == 7)) {
HXLINE(2458)										if ((_g5->_hx_getString(0) == HX_("=>",61,35,00,00))) {
HXLINE(2458)											 ::hxscript::syntax::ExprDef _g6 = _g5->_hx_getObject(1).StaticCast<  ::hxscript::syntax::Expr >()->e;
HXDLIN(2458)											 ::hxscript::syntax::ExprDef _g7 = _g5->_hx_getObject(2).StaticCast<  ::hxscript::syntax::Expr >()->e;
HXDLIN(2458)											if ((_g6->_hx_getIndex() == 2)) {
HXLINE(2458)												if ((_g7->_hx_getIndex() == 2)) {
HXLINE(2458)													key = _g6->_hx_getString(0);
HXDLIN(2458)													value = _g7->_hx_getString(0);
HXDLIN(2458)													it = _g4->_hx_getObject(2).StaticCast<  ::hxscript::syntax::Expr >();
            												}
            											}
            										}
            									}
            								}
            							}
            						}
HXLINE(2459)						if (::hx::IsNull( key )) {
HXLINE(2460)							_gthis->position = it->pos;
HXLINE(2461)							_gthis->error(::hxscript::error::ErrorKind_obj::ECustom(HX_("Invalid for expression",78,ac,f0,35)),null());
            						}
            						else {
            							HX_BEGIN_LOCAL_FUNC_S2(::hx::LocalFunc,_hx_Closure_2, ::Dynamic,forExpr, ::hxscript::syntax::Expr,e3) HXARGC(0)
            							void _hx_run(){
            								HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_2465_evalArrayDecl)
HXLINE(2465)								forExpr(e3);
            							}
            							HX_END_LOCAL_FUNC0((void))

HXLINE(2465)							 ::hxscript::syntax::Expr e3 = _g->_hx_getObject(1).StaticCast<  ::hxscript::syntax::Expr >();
HXDLIN(2465)							 ::Dynamic _hx_tmp3 =  ::Dynamic(new _hx_Closure_2(forExpr,e3));
HXDLIN(2465)							_gthis->forKeyValueLoop(key,value,it,_hx_tmp3);
            						}
            					}
HXLINE(2468)					return ::hxscript::runtime::Interp_obj::_hx_void;
            				}
            				break;
            				default:{
HXLINE(2471)					return _gthis->expr(e,null(),inFor,inFor);
            				}
            			}
HXLINE(2435)			return null();
            		}
            		HX_END_LOCAL_FUNC2(return)

            	HX_GC_STACKFRAME(&_hx_pos_7925a3408400fbe7_2390_evalArrayDecl)
HXDLIN(2390)		 ::hxscript::runtime::Interp _gthis = ::hx::ObjectPtr<OBJ_>(this);
HXLINE(2391)		::cpp::VirtualArray compr = ::cpp::VirtualArray_obj::__new(1)->init(0,null());
HXLINE(2393)		::Array< bool > ranComprehension = ::Array_obj< bool >::fromData( _hx_array_data_e228b0bd_117,1);
HXLINE(2395)		::Array< ::Dynamic> exprCompr = ::Array_obj< ::Dynamic>::__new(1)->init(0,null());
HXLINE(2403)		 ::Dynamic forExpr =  ::Dynamic(new _hx_Closure_0(_gthis,exprCompr,compr));
HXLINE(2434)		exprCompr[0] =  ::Dynamic(new _hx_Closure_3(_gthis,forExpr,ranComprehension,exprCompr));
HXLINE(2475)		bool _hx_tmp;
HXDLIN(2475)		if ((arr->length > 0)) {
HXLINE(2475)			 ::hxscript::syntax::ExprDef _g = arr->__get(0).StaticCast<  ::hxscript::syntax::Expr >()->e;
HXDLIN(2475)			if ((_g->_hx_getIndex() == 7)) {
HXLINE(2475)				if ((_g->_hx_getString(0) == HX_("=>",61,35,00,00))) {
HXLINE(2475)					_hx_tmp = true;
            				}
            				else {
HXLINE(2475)					_hx_tmp = false;
            				}
            			}
            			else {
HXLINE(2475)				_hx_tmp = false;
            			}
            		}
            		else {
HXLINE(2475)			_hx_tmp = false;
            		}
HXDLIN(2475)		if (_hx_tmp) {
HXLINE(2476)			::cpp::VirtualArray keys = ::cpp::VirtualArray_obj::__new(0);
HXLINE(2477)			::cpp::VirtualArray values = ::cpp::VirtualArray_obj::__new(0);
HXLINE(2478)			{
HXLINE(2478)				int _g1 = 0;
HXDLIN(2478)				while((_g1 < arr->length)){
HXLINE(2478)					 ::hxscript::syntax::Expr e = arr->__get(_g1).StaticCast<  ::hxscript::syntax::Expr >();
HXDLIN(2478)					_g1 = (_g1 + 1);
HXLINE(2479)					{
HXLINE(2479)						 ::hxscript::syntax::ExprDef _g2 = e->e;
HXDLIN(2479)						if ((_g2->_hx_getIndex() == 7)) {
HXLINE(2480)							if ((_g2->_hx_getString(0) == HX_("=>",61,35,00,00))) {
HXLINE(2481)								keys->push(this->expr(_g2->_hx_getObject(1).StaticCast<  ::hxscript::syntax::Expr >(),null(),null(),null()));
HXLINE(2482)								values->push(this->expr(_g2->_hx_getObject(2).StaticCast<  ::hxscript::syntax::Expr >(),null(),null(),null()));
            							}
            							else {
HXLINE(2484)								this->position = e->pos;
HXLINE(2485)								this->error(::hxscript::error::ErrorKind_obj::ECustom(HX_("Invalid map key=>value expression",9a,3d,33,b0)),null());
            							}
            						}
            						else {
HXLINE(2484)							this->position = e->pos;
HXLINE(2485)							this->error(::hxscript::error::ErrorKind_obj::ECustom(HX_("Invalid map key=>value expression",9a,3d,33,b0)),null());
            						}
            					}
            				}
            			}
HXLINE(2488)			return this->makeMap(keys,values);
            		}
            		else {
HXLINE(2490)			if ((arr->length == 1)) {
HXLINE(2491)				exprCompr->__get(0)(arr->__get(0).StaticCast<  ::hxscript::syntax::Expr >(),null());
HXLINE(2493)				if (::hx::IsNotNull( compr->__get(0) )) {
HXLINE(2494)					return compr->__get(0);
            				}
            			}
HXLINE(2497)			if (::hx::IsNotNull( t )) {
HXLINE(2497)				if ((t->_hx_getIndex() == 0)) {
HXLINE(2498)					::Array< ::Dynamic> _g3 = t->_hx_getObject(1).StaticCast< ::Array< ::Dynamic> >();
HXDLIN(2498)					{
HXLINE(2499)						::String fullPath = t->_hx_getObject(0).StaticCast< ::Array< ::String > >()->join(HX_(".",2e,00,00,00));
HXLINE(2501)						if ((fullPath == HX_("Map",7c,c2,3a,00))) {
HXLINE(2502)							bool _hx_tmp1;
HXDLIN(2502)							if (::hx::IsNotNull( _g3 )) {
HXLINE(2502)								_hx_tmp1 = (_g3->length < 2);
            							}
            							else {
HXLINE(2502)								_hx_tmp1 = true;
            							}
HXDLIN(2502)							if (_hx_tmp1) {
HXLINE(2503)								this->error(::hxscript::error::ErrorKind_obj::ECustom(HX_("Not enough type parameters for Map",32,04,90,bc)),null());
            							}
            							else {
HXLINE(2504)								if ((_g3->length > 2)) {
HXLINE(2505)									this->error(::hxscript::error::ErrorKind_obj::ECustom(HX_("Too many type parameters for Map",c0,da,69,10)),null());
            								}
            							}
HXLINE(2507)							{
HXLINE(2507)								 ::hxscript::syntax::CType _g4 = _g3->__get(0).StaticCast<  ::hxscript::syntax::CType >();
HXDLIN(2507)								switch((int)(_g4->_hx_getIndex())){
            									case (int)0: {
HXLINE(2511)										::String fullPath1 = _g4->_hx_getObject(0).StaticCast< ::Array< ::String > >()->join(HX_(".",2e,00,00,00));
HXLINE(2513)										if ((fullPath1 == HX_("String",f1,9c,c4,45))) {
HXLINE(2514)											return  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
            										}
            										else {
HXLINE(2515)											if ((fullPath1 == HX_("Int",cf,c4,37,00))) {
HXLINE(2516)												return  ::haxe::ds::IntMap_obj::__alloc( HX_CTX );
            											}
            											else {
HXLINE(2518)												 ::Dynamic type = null();
HXLINE(2519)												 ::Dynamic r;
HXDLIN(2519)												 ::Dynamic tmp = ::hxscript::types::TypeTools_obj::resolve(fullPath1,this->environment);
HXDLIN(2519)												if (::hx::IsNotNull( tmp )) {
HXLINE(2519)													r = tmp;
            												}
            												else {
HXLINE(2519)													r = this->imports->get(fullPath1);
            												}
HXLINE(2520)												if (::Std_obj::isOfType(r,::hx::ClassOf< ::hx::Class >())) {
HXLINE(2521)													 ::Dynamic c = r;
HXDLIN(2521)													::String path;
HXDLIN(2521)													if (::Std_obj::isOfType(c,::hx::ClassOf< ::hxscript::types::ScriptedClass >())) {
HXLINE(2521)														path = ::hx::TCast<  ::hxscript::types::ScriptedClass >::cast(c)->path;
            													}
            													else {
HXLINE(2521)														path = ::Type_obj::getClassName(c);
            													}
HXDLIN(2521)													type = ( ( ::haxe::ds::StringMap)( ::Dynamic(::hxscript::types::TypeCollection_obj::main->types->__Field(HX_("byCompilePath",21,e0,02,52),::hx::paccDynamic))) )->get(path)->__GetItem(0);
            												}
            												else {
HXLINE(2522)													if (::hx::IsNull( r )) {
HXLINE(2523)														this->error(::hxscript::error::ErrorKind_obj::EUnknownType(fullPath1),null());
            													}
            												}
HXLINE(2528)												::String _hx_tmp2;
HXDLIN(2528)												if (::hx::IsNotNull( type )) {
HXLINE(2528)													_hx_tmp2 = ( (::String)(type->__Field(HX_("kind",54,e1,09,47),::hx::paccDynamic)) );
            												}
            												else {
HXLINE(2528)													_hx_tmp2 = null();
            												}
HXDLIN(2528)												if ((_hx_tmp2 == HX_("class",38,78,58,48))) {
HXLINE(2529)													return  ::haxe::ds::ObjectMap_obj::__alloc( HX_CTX );
            												}
            											}
            										}
            									}
            									break;
            									case (int)2: {
HXLINE(2509)										return  ::haxe::ds::ObjectMap_obj::__alloc( HX_CTX );
            									}
            									break;
            									default:{
            									}
            								}
            							}
HXLINE(2535)							 ::hxscript::syntax::Printer p =  ::hxscript::syntax::Printer_obj::__alloc( HX_CTX );
HXLINE(2536)							::String _hx_tmp3 = ((HX_("Map of type <",9b,ba,b7,19) + p->typeToString(_g3->__get(0).StaticCast<  ::hxscript::syntax::CType >())) + HX_(", ",74,26,00,00));
HXDLIN(2536)							this->error(::hxscript::error::ErrorKind_obj::ECustom(((_hx_tmp3 + p->typeToString(_g3->__get(1).StaticCast<  ::hxscript::syntax::CType >())) + HX_("> is not accepted",28,74,e7,4c))),null());
            						}
            						else {
HXLINE(2537)							if (this->isResolvable(fullPath)) {
HXLINE(2538)								 ::Dynamic t1 = this->resolve(fullPath);
HXLINE(2540)								bool _hx_tmp4;
HXDLIN(2540)								bool _hx_tmp5;
HXDLIN(2540)								bool _hx_tmp6;
HXDLIN(2540)								if (!(::Std_obj::isOfType(t1,::hx::ClassOf< ::haxe::ds::IntMap >()))) {
HXLINE(2540)									_hx_tmp6 = ::Std_obj::isOfType(t1,::hx::ClassOf< ::haxe::ds::StringMap >());
            								}
            								else {
HXLINE(2540)									_hx_tmp6 = true;
            								}
HXDLIN(2540)								if (!(_hx_tmp6)) {
HXLINE(2540)									_hx_tmp5 = ::Std_obj::isOfType(t1,::hx::ClassOf< ::haxe::ds::ObjectMap >());
            								}
            								else {
HXLINE(2540)									_hx_tmp5 = true;
            								}
HXDLIN(2540)								if (!(_hx_tmp5)) {
HXLINE(2540)									_hx_tmp4 = ::Std_obj::isOfType(t1,::hx::ClassOf< ::haxe::ds::EnumValueMap >());
            								}
            								else {
HXLINE(2540)									_hx_tmp4 = true;
            								}
HXDLIN(2540)								if (_hx_tmp4) {
HXLINE(2544)									::cpp::VirtualArray args = ::cpp::VirtualArray_obj::__new(0);
HXDLIN(2544)									if (::Std_obj::isOfType(t1,::hx::ClassOf< ::hxscript::proxy::ICustomClassType >())) {
HXLINE(2544)										return ::hxscript::proxy::ICustomClassType_obj::typeCreateInstance(t1,args);
            									}
            									else {
HXLINE(2544)										return ::Type_obj::createInstance(t1,args);
            									}
            								}
            							}
            						}
            					}
            				}
            			}
HXLINE(2549)			::cpp::VirtualArray a = ::cpp::VirtualArray_obj::__new();
HXLINE(2551)			if (!(ranComprehension->__get(0))) {
HXLINE(2552)				int _g5 = 0;
HXDLIN(2552)				while((_g5 < arr->length)){
HXLINE(2552)					 ::hxscript::syntax::Expr e1 = arr->__get(_g5).StaticCast<  ::hxscript::syntax::Expr >();
HXDLIN(2552)					_g5 = (_g5 + 1);
HXLINE(2553)					a->push(this->expr(e1,null(),null(),null()));
            				}
            			}
HXLINE(2556)			return a;
            		}
HXLINE(2475)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC2(Interp_obj,evalArrayDecl,return )

 ::Dynamic Interp_obj::evalSwitch( ::hxscript::syntax::Expr e,::Array< ::Dynamic> cases, ::hxscript::syntax::Expr def,bool _hx_void,bool mapCompr){
            		HX_BEGIN_LOCAL_FUNC_S2(::hx::LocalFunc,_hx_Closure_0,::Array< bool >,hasCapture,::Array< ::Dynamic>,iterCapture) HXARGC(1)
            		void _hx_run( ::hxscript::syntax::Expr e){
            			HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_2580_evalSwitch)
HXLINE(2580)			 ::hxscript::syntax::ExprDef _g = e->e;
HXDLIN(2580)			switch((int)(_g->_hx_getIndex())){
            				case (int)2: {
HXLINE(2584)					::String _g1 = _g->_hx_getString(0);
HXDLIN(2584)					{
HXLINE(2581)						bool _hx_tmp;
HXLINE(2584)						if ((_g1 == HX_("_",5f,00,00,00))) {
HXLINE(2582)							hasCapture[0] = true;
            						}
            						else {
HXLINE(2581)							::String _hx_tmp1 = _g1.charAt(0);
HXDLIN(2581)							_hx_tmp = (_hx_tmp1 == _g1.charAt(0).toUpperCase());
HXDLIN(2581)							if ((_hx_tmp == false)) {
HXLINE(2582)								hasCapture[0] = true;
            							}
            						}
            					}
            				}
            				break;
            				case (int)3: {
HXLINE(2587)					hasCapture[0] = true;
            				}
            				break;
            				default:{
HXLINE(2590)					::hxscript::syntax::ExprTools_obj::iter(e,iterCapture->__get(0));
            				}
            			}
            		}
            		HX_END_LOCAL_FUNC1((void))

            		HX_BEGIN_LOCAL_FUNC_S2(::hx::LocalFunc,_hx_Closure_1,::Array< bool >,hasCapture,::Array< ::Dynamic>,iterCapture) HXARGC(1)
            		bool _hx_run( ::hxscript::syntax::Expr e){
            			HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_2600_evalSwitch)
HXLINE(2601)			hasCapture[0] = false;
HXLINE(2602)			::hxscript::syntax::ExprTools_obj::iter(e,iterCapture->__get(0));
HXLINE(2603)			return hasCapture->__get(0);
            		}
            		HX_END_LOCAL_FUNC1(return)

            		HX_BEGIN_LOCAL_FUNC_S3(::hx::LocalFunc,_hx_Closure_2, ::hxscript::runtime::Interp,_gthis,::Array< ::Dynamic>,testCase, ::Dynamic,checkCapture) HXARGC(3)
            		bool _hx_run( ::hxscript::syntax::Expr e, ::Dynamic match, ::Dynamic __o_deep){
            		bool deep = __o_deep.Default(true);
            			HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_2617_evalSwitch)
HXLINE(2617)			while(true){
HXLINE(2618)				 ::hxscript::syntax::ExprDef _g = e->e;
HXDLIN(2618)				switch((int)(_g->_hx_getIndex())){
            					case (int)1: {
HXLINE(2657)						return ::hx::IsEq( _gthis->expr(e,null(),null(),null()),match );
            					}
            					break;
            					case (int)2: {
HXLINE(2619)						::String _g1 = _g->_hx_getString(0);
HXLINE(2620)						bool _hx_tmp;
HXDLIN(2620)						if (!(_gthis->imports->exists(_g1))) {
HXLINE(2620)							_hx_tmp = _gthis->variables->exists(_g1);
            						}
            						else {
HXLINE(2620)							_hx_tmp = true;
            						}
HXDLIN(2620)						if (_hx_tmp) {
HXLINE(2621)							return ::hxscript::runtime::Interp_obj::matchValues(_gthis->resolve(_g1),match);
            						}
HXLINE(2627)						bool _hx_tmp1;
HXDLIN(2627)						bool _hx_tmp2;
HXDLIN(2627)						if (::hx::IsNotNull( _gthis->ownerClass )) {
HXLINE(2627)							_hx_tmp2 = _gthis->ownerClass->reflectHasField(_g1);
            						}
            						else {
HXLINE(2627)							_hx_tmp2 = false;
            						}
HXDLIN(2627)						if (_hx_tmp2) {
HXLINE(2627)							::String _hx_tmp3 = _g1.charAt(0);
HXDLIN(2627)							if ((_hx_tmp3 != _g1.charAt(0).toUpperCase())) {
HXLINE(2627)								_hx_tmp1 = _gthis->ownerClass->isConstantStatic(_g1);
            							}
            							else {
HXLINE(2627)								_hx_tmp1 = true;
            							}
            						}
            						else {
HXLINE(2627)							_hx_tmp1 = false;
            						}
HXDLIN(2627)						if (_hx_tmp1) {
HXLINE(2628)							return ::hxscript::runtime::Interp_obj::matchValues(_gthis->ownerClass->reflectGetField(_g1),match);
            						}
HXLINE(2637)						bool _hx_tmp4;
HXDLIN(2637)						bool _hx_tmp5;
HXDLIN(2637)						if ((_g1 != HX_("_",5f,00,00,00))) {
HXLINE(2637)							::String _hx_tmp6 = _g1.charAt(0);
HXDLIN(2637)							_hx_tmp5 = (_hx_tmp6 == _g1.charAt(0).toUpperCase());
            						}
            						else {
HXLINE(2637)							_hx_tmp5 = false;
            						}
HXDLIN(2637)						if (_hx_tmp5) {
HXLINE(2637)							_hx_tmp4 = ::hx::IsNotNull( _gthis->constructorOf(match) );
            						}
            						else {
HXLINE(2637)							_hx_tmp4 = false;
            						}
HXDLIN(2637)						if (_hx_tmp4) {
HXLINE(2638)							return (_gthis->constructorOf(match) == _g1);
            						}
HXLINE(2640)						bool _hx_tmp7;
HXDLIN(2640)						if ((_g1 != HX_("_",5f,00,00,00))) {
HXLINE(2640)							::String _hx_tmp8 = _g1.charAt(0);
HXDLIN(2640)							_hx_tmp7 = (_hx_tmp8 == _g1.charAt(0).toUpperCase());
            						}
            						else {
HXLINE(2640)							_hx_tmp7 = false;
            						}
HXDLIN(2640)						if (_hx_tmp7) {
HXLINE(2641)							HX_STACK_DO_THROW(((HX_("Unknown identifier: ",c5,b1,33,66) + _g1) + HX_(", pattern variables must be lower-case or with 'var ' prefix",7d,42,1f,7d)));
            						}
HXLINE(2643)						_gthis->captures->set(_g1,match);
HXLINE(2644)						_gthis->hasCaptures = true;
HXLINE(2645)						return true;
            					}
            					break;
            					case (int)3: {
HXLINE(2652)						_gthis->captures->set(_g->_hx_getString(0),match);
HXLINE(2653)						_gthis->hasCaptures = true;
HXLINE(2654)						return true;
            					}
            					break;
            					case (int)4: {
HXLINE(2660)						e = _g->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >();
HXLINE(   1)						continue;
            					}
            					break;
            					case (int)6: {
HXLINE(2647)						 ::hxscript::syntax::Expr _g2 = _g->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >();
HXLINE(2648)						testCase->__get(0)(_g2,match,null());
HXLINE(2649)						 ::hxscript::runtime::Interp _gthis1 = _gthis;
HXDLIN(2649)						return ::hxscript::runtime::Interp_obj::matchValues(_gthis1->get(_gthis->expr(_g2,null(),null(),null()),_g->_hx_getString(1),_g->_hx_getObject(2)),match);
            					}
            					break;
            					case (int)7: {
HXLINE(2671)						 ::hxscript::syntax::Expr _g3 = _g->_hx_getObject(1).StaticCast<  ::hxscript::syntax::Expr >();
HXDLIN(2671)						 ::hxscript::syntax::Expr _g4 = _g->_hx_getObject(2).StaticCast<  ::hxscript::syntax::Expr >();
HXDLIN(2671)						::String _hx_switch_0 = _g->_hx_getString(0);
            						if (  (_hx_switch_0==HX_("=>",61,35,00,00)) ){
HXLINE(2663)							_gthis->captures->set(HX_("_",5f,00,00,00),match);
HXLINE(2664)							_gthis->hasCaptures = true;
HXLINE(2666)							 ::Dynamic a = _gthis->expr(_g3,null(),null(),null());
HXLINE(2667)							testCase->__get(0)(_g4,a,null());
HXLINE(2669)							return ::hxscript::runtime::Interp_obj::matchValues(a,_gthis->expr(_g4,null(),null(),null()));
HXLINE(2662)							goto _hx_goto_119;
            						}
            						if (  (_hx_switch_0==HX_("|",7c,00,00,00)) ){
HXLINE(2672)							testCase->__get(0)(_g3,match,null());
HXLINE(2673)							testCase->__get(0)(_g4,match,null());
HXLINE(2674)							if (!(::hxscript::runtime::Interp_obj::matchValues(match,_gthis->expr(_g3,null(),null(),null())))) {
HXLINE(2674)								return ::hxscript::runtime::Interp_obj::matchValues(match,_gthis->expr(_g4,null(),null(),null()));
            							}
            							else {
HXLINE(2674)								return true;
            							}
HXLINE(2671)							goto _hx_goto_119;
            						}
            						/* default */{
HXLINE(2740)							return ( (bool)(_gthis->error(::hxscript::error::ErrorKind_obj::EUnrecognizedPattern(e),null())) );
            						}
            						_hx_goto_119:;
            					}
            					break;
            					case (int)9: {
HXLINE(2696)						 ::hxscript::syntax::Expr _g5 = _g->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >();
HXDLIN(2696)						::Array< ::Dynamic> _g6 = _g->_hx_getObject(1).StaticCast< ::Array< ::Dynamic> >();
HXLINE(2703)						::String named = _gthis->patternName(_g5);
HXLINE(2705)						bool _hx_tmp9;
HXDLIN(2705)						if (::hx::IsNotNull( named )) {
HXLINE(2705)							_hx_tmp9 = ::hx::IsNotNull( _gthis->constructorOf(match) );
            						}
            						else {
HXLINE(2705)							_hx_tmp9 = false;
            						}
HXDLIN(2705)						if (_hx_tmp9) {
HXLINE(2706)							if ((_gthis->constructorOf(match) != named)) {
HXLINE(2707)								return false;
            							}
HXLINE(2709)							::cpp::VirtualArray held;
HXDLIN(2709)							if (::Std_obj::isOfType(match,::hx::ClassOf< ::hxscript::proxy::ICustomEnumValueType >())) {
HXLINE(2709)								::cpp::VirtualArray tmp = ( (::cpp::VirtualArray)( ::hx::interface_check(match,0x0ae3a743)->__Field(HX_("arguments",56,3f,97,ee),::hx::paccDynamic)) );
HXDLIN(2709)								if (::hx::IsNotNull( tmp )) {
HXLINE(2709)									held = tmp;
            								}
            								else {
HXLINE(2709)									held = ::cpp::VirtualArray_obj::__new(0);
            								}
            							}
            							else {
HXLINE(2709)								held = ::Type_obj::enumParameters(match);
            							}
HXLINE(2711)							{
HXLINE(2711)								int _g_current = 0;
HXDLIN(2711)								while((_g_current < _g6->length)){
HXLINE(2711)									 ::hxscript::syntax::Expr _g_value = _g6->__get(_g_current).StaticCast<  ::hxscript::syntax::Expr >();
HXDLIN(2711)									_g_current = (_g_current + 1);
HXDLIN(2711)									int _g_key = (_g_current - 1);
HXLINE(2712)									 ::Dynamic _hx_tmp10;
HXDLIN(2712)									if ((_g_key < held->get_length())) {
HXLINE(2712)										_hx_tmp10 = held->__get(_g_key);
            									}
            									else {
HXLINE(2712)										_hx_tmp10 = null();
            									}
HXDLIN(2712)									if (!(( (bool)(testCase->__get(0)(_g_value,_hx_tmp10,null())) ))) {
HXLINE(2713)										return false;
            									}
            								}
            							}
HXLINE(2716)							return true;
            						}
HXLINE(2719)						if (( (bool)(checkCapture(_g5)) )) {
HXLINE(2720)							testCase->__get(0)(_g5,match,null());
            						}
            						else {
HXLINE(2722)							 ::Dynamic v = _gthis->expr(_g5,null(),null(),null());
HXLINE(2724)							 ::Dynamic o = null();
HXDLIN(2724)							::cpp::VirtualArray _g7 = ::cpp::VirtualArray_obj::__new(0);
HXDLIN(2724)							{
HXLINE(2724)								int _g8 = 0;
HXDLIN(2724)								while((_g8 < _g6->length)){
HXLINE(2724)									_g8 = (_g8 + 1);
HXDLIN(2724)									_g7->push(null());
            								}
            							}
HXDLIN(2724)							 ::Dynamic ev = ::Reflect_obj::callMethod(o,v,_g7);
HXLINE(2725)							bool _hx_tmp11;
HXDLIN(2725)							 ::Dynamic _hx_tmp12;
HXDLIN(2725)							if (::Std_obj::isOfType(ev,::hx::ClassOf< ::hxscript::proxy::ICustomEnumValueType >())) {
HXLINE(2725)								_hx_tmp12 = ::hxscript::proxy::ICustomEnumValueType_obj::typeGetEnum(ev);
            							}
            							else {
HXLINE(2725)								::hx::Class t = ::Type_obj::getEnum(ev);
HXDLIN(2725)								if (::hx::IsNull( t )) {
HXLINE(2725)									_hx_tmp12 = null();
            								}
            								else {
HXLINE(2725)									::Dynamic this1 = ::hxscript::Config_obj::typeProxy;
HXDLIN(2725)									_hx_tmp12 = ::hxscript::ConfigUtil_obj::assertBlacklisted(( ( ::haxe::ds::StringMap)(this1) )->get(::Type_obj::getEnumName(t)));
            								}
            							}
HXDLIN(2725)							 ::Dynamic _hx_tmp13;
HXDLIN(2725)							if (::Std_obj::isOfType(match,::hx::ClassOf< ::hxscript::proxy::ICustomEnumValueType >())) {
HXLINE(2725)								_hx_tmp13 = ::hxscript::proxy::ICustomEnumValueType_obj::typeGetEnum(match);
            							}
            							else {
HXLINE(2725)								::hx::Class t1 = ::Type_obj::getEnum(match);
HXDLIN(2725)								if (::hx::IsNull( t1 )) {
HXLINE(2725)									_hx_tmp13 = null();
            								}
            								else {
HXLINE(2725)									::Dynamic this2 = ::hxscript::Config_obj::typeProxy;
HXDLIN(2725)									_hx_tmp13 = ::hxscript::ConfigUtil_obj::assertBlacklisted(( ( ::haxe::ds::StringMap)(this2) )->get(::Type_obj::getEnumName(t1)));
            								}
            							}
HXDLIN(2725)							if (::hx::IsEq( _hx_tmp12,_hx_tmp13 )) {
HXLINE(2726)								::String _hx_tmp14;
HXDLIN(2726)								if (::Std_obj::isOfType(ev,::hx::ClassOf< ::hxscript::proxy::ICustomEnumValueType >())) {
HXLINE(2726)									_hx_tmp14 = ( (::String)( ::hx::interface_check(ev,0x0ae3a743)->__Field(HX_("constructor",fa,2c,c5,97),::hx::paccDynamic)) );
            								}
            								else {
HXLINE(2726)									_hx_tmp14 = ::Type_obj::enumConstructor(ev);
            								}
HXDLIN(2726)								::String _hx_tmp15;
HXDLIN(2726)								if (::Std_obj::isOfType(match,::hx::ClassOf< ::hxscript::proxy::ICustomEnumValueType >())) {
HXLINE(2726)									_hx_tmp15 = ( (::String)( ::hx::interface_check(match,0x0ae3a743)->__Field(HX_("constructor",fa,2c,c5,97),::hx::paccDynamic)) );
            								}
            								else {
HXLINE(2726)									_hx_tmp15 = ::Type_obj::enumConstructor(match);
            								}
HXLINE(2725)								_hx_tmp11 = (_hx_tmp14 == _hx_tmp15);
            							}
            							else {
HXLINE(2725)								_hx_tmp11 = false;
            							}
HXDLIN(2725)							if (_hx_tmp11) {
HXLINE(2727)								::cpp::VirtualArray matchParams;
HXDLIN(2727)								if (::Std_obj::isOfType(match,::hx::ClassOf< ::hxscript::proxy::ICustomEnumValueType >())) {
HXLINE(2727)									::cpp::VirtualArray tmp1 = ( (::cpp::VirtualArray)( ::hx::interface_check(match,0x0ae3a743)->__Field(HX_("arguments",56,3f,97,ee),::hx::paccDynamic)) );
HXDLIN(2727)									if (::hx::IsNotNull( tmp1 )) {
HXLINE(2727)										matchParams = tmp1;
            									}
            									else {
HXLINE(2727)										matchParams = ::cpp::VirtualArray_obj::__new(0);
            									}
            								}
            								else {
HXLINE(2727)									matchParams = ::Type_obj::enumParameters(match);
            								}
HXLINE(2729)								{
HXLINE(2729)									int _g_current1 = 0;
HXDLIN(2729)									while((_g_current1 < _g6->length)){
HXLINE(2729)										 ::hxscript::syntax::Expr _g_value1 = _g6->__get(_g_current1).StaticCast<  ::hxscript::syntax::Expr >();
HXDLIN(2729)										_g_current1 = (_g_current1 + 1);
HXLINE(2730)										if (!(( (bool)(testCase->__get(0)(_g_value1,matchParams->__get((_g_current1 - 1)),null())) ))) {
HXLINE(2731)											return false;
            										}
            									}
            								}
            							}
            							else {
HXLINE(2734)								return false;
            							}
            						}
HXLINE(2737)						return true;
            					}
            					break;
            					case (int)18: {
HXLINE(2685)						::Array< ::Dynamic> _g9 = _g->_hx_getObject(0).StaticCast< ::Array< ::Dynamic> >();
HXLINE(2686)						if (!(::Std_obj::isOfType(match,::hx::ArrayBase::__mClass))) {
HXLINE(2687)							return false;
            						}
HXLINE(2688)						if (::hx::IsNotEq( _g9->length,match->__Field(HX_("length",e6,94,07,9f),::hx::paccDynamic) )) {
HXLINE(2689)							return false;
            						}
HXLINE(2690)						{
HXLINE(2690)							int _g_current2 = 0;
HXDLIN(2690)							while((_g_current2 < _g9->length)){
HXLINE(2690)								 ::hxscript::syntax::Expr _g_value2 = _g9->__get(_g_current2).StaticCast<  ::hxscript::syntax::Expr >();
HXDLIN(2690)								_g_current2 = (_g_current2 + 1);
HXLINE(2691)								if (!(( (bool)(testCase->__get(0)(_g_value2,match->__GetItem((_g_current2 - 1)),null())) ))) {
HXLINE(2692)									return false;
            								}
            							}
            						}
HXLINE(2694)						return true;
            					}
            					break;
            					case (int)22: {
HXLINE(2676)						::Array< ::Dynamic> _g10 = _g->_hx_getObject(0).StaticCast< ::Array< ::Dynamic> >();
HXLINE(2677)						if (!(::Reflect_obj::isObject(match))) {
HXLINE(2678)							return false;
            						}
HXLINE(2679)						{
HXLINE(2679)							int _g11 = 0;
HXDLIN(2679)							while((_g11 < _g10->length)){
HXLINE(2679)								 ::Dynamic f = _g10->__get(_g11);
HXDLIN(2679)								_g11 = (_g11 + 1);
HXLINE(2680)								bool _hx_tmp16;
HXDLIN(2680)								::String field = ( (::String)(f->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) );
HXDLIN(2680)								bool _hx_tmp17;
HXDLIN(2680)								if (::Std_obj::isOfType(match,::hx::ClassOf< ::hxscript::proxy::ICustomReflection >())) {
HXLINE(2680)									_hx_tmp17 = ::hxscript::proxy::ICustomReflection_obj::reflectHasField( ::hx::interface_check(match,0xd5a48052),field);
            								}
            								else {
HXLINE(2680)									_hx_tmp17 = ::Reflect_obj::hasField(match,field);
            								}
HXDLIN(2680)								if (_hx_tmp17) {
HXLINE(2680)									 ::Dynamic testCase1 = testCase->__get(0);
HXDLIN(2680)									 ::hxscript::syntax::Expr f1 = ( ( ::hxscript::syntax::Expr)(f->__Field(HX_("e",65,00,00,00),::hx::paccDynamic)) );
HXDLIN(2680)									::String field1 = ( (::String)(f->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) );
HXDLIN(2680)									 ::Dynamic _hx_tmp18;
HXDLIN(2680)									if (::Std_obj::isOfType(match,::hx::ClassOf< ::hxscript::proxy::ICustomReflection >())) {
HXLINE(2680)										_hx_tmp18 = ::hxscript::proxy::ICustomReflection_obj::reflectGetField( ::hx::interface_check(match,0xd5a48052),field1);
            									}
            									else {
HXLINE(2680)										_hx_tmp18 = ::Reflect_obj::field(match,field1);
            									}
HXDLIN(2680)									_hx_tmp16 = !(( (bool)(testCase1(f1,_hx_tmp18,null())) ));
            								}
            								else {
HXLINE(2680)									_hx_tmp16 = true;
            								}
HXDLIN(2680)								if (_hx_tmp16) {
HXLINE(2681)									return false;
            								}
            							}
            						}
HXLINE(2683)						return true;
            					}
            					break;
            					default:{
HXLINE(2740)						return ( (bool)(_gthis->error(::hxscript::error::ErrorKind_obj::EUnrecognizedPattern(e),null())) );
            					}
            				}
            			}
HXLINE(2617)			return false;
            		}
            		HX_END_LOCAL_FUNC3(return)

            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_2571_evalSwitch)
HXDLIN(2571)		 ::hxscript::runtime::Interp _gthis = ::hx::ObjectPtr<OBJ_>(this);
HXLINE(2572)		::Array< bool > hasCapture = ::Array_obj< bool >::fromData( _hx_array_data_e228b0bd_131,1);
HXLINE(2579)		::Array< ::Dynamic> iterCapture = ::Array_obj< ::Dynamic>::__new(1)->init(0,null());
HXDLIN(2579)		iterCapture[0] =  ::Dynamic(new _hx_Closure_0(hasCapture,iterCapture));
HXLINE(2600)		 ::Dynamic checkCapture =  ::Dynamic(new _hx_Closure_1(hasCapture,iterCapture));
HXLINE(2617)		::Array< ::Dynamic> testCase = ::Array_obj< ::Dynamic>::__new(1)->init(0,null());
HXDLIN(2617)		testCase[0] =  ::Dynamic(new _hx_Closure_2(_gthis,testCase,checkCapture));
HXLINE(2744)		 ::Dynamic val = this->expr(e,null(),null(),null());
HXLINE(2745)		bool match = false;
HXLINE(2746)		{
HXLINE(2746)			int _g = 0;
HXDLIN(2746)			while((_g < cases->length)){
HXLINE(2746)				 ::Dynamic c = cases->__get(_g);
HXDLIN(2746)				_g = (_g + 1);
HXLINE(2747)				{
HXLINE(2747)					int _g1 = 0;
HXDLIN(2747)					::Array< ::Dynamic> _g2 = ( (::Array< ::Dynamic>)(c->__Field(HX_("values",e2,03,b7,4f),::hx::paccDynamic)) );
HXDLIN(2747)					while((_g1 < _g2->length)){
HXLINE(2747)						 ::hxscript::syntax::Expr exr = _g2->__get(_g1).StaticCast<  ::hxscript::syntax::Expr >();
HXDLIN(2747)						_g1 = (_g1 + 1);
HXLINE(2748)						this->captures->clear();
HXLINE(2749)						this->hasCaptures = false;
HXLINE(2751)						match = ( (bool)(testCase->__get(0)(exr,val,null())) );
HXLINE(2753)						this->captures->remove(HX_("_",5f,00,00,00));
HXLINE(2755)						bool _hx_tmp;
HXDLIN(2755)						bool _hx_tmp1;
HXDLIN(2755)						if (match) {
HXLINE(2755)							_hx_tmp1 = ::hx::IsNotNull( c->__Field(HX_("guard",e5,b4,e5,9b),::hx::paccDynamic) );
            						}
            						else {
HXLINE(2755)							_hx_tmp1 = false;
            						}
HXDLIN(2755)						if (_hx_tmp1) {
HXLINE(2755)							_hx_tmp = !(( (bool)(this->expr(( ( ::hxscript::syntax::Expr)(c->__Field(HX_("guard",e5,b4,e5,9b),::hx::paccDynamic)) ),null(),null(),null())) ));
            						}
            						else {
HXLINE(2755)							_hx_tmp = false;
            						}
HXDLIN(2755)						if (_hx_tmp) {
HXLINE(2756)							match = false;
            						}
HXLINE(2758)						if (match) {
HXLINE(2759)							goto _hx_goto_126;
            						}
            					}
            					_hx_goto_126:;
            				}
HXLINE(2761)				if (match) {
HXLINE(2762)					val = this->expr(( ( ::hxscript::syntax::Expr)(c->__Field(HX_("expr",35,fd,1d,43),::hx::paccDynamic)) ),null(),_hx_void,mapCompr);
HXLINE(2763)					goto _hx_goto_125;
            				}
            			}
            			_hx_goto_125:;
            		}
HXLINE(2767)		if (!(match)) {
HXLINE(2768)			if (::hx::IsNull( def )) {
HXLINE(2768)				val = null();
            			}
            			else {
HXLINE(2768)				val = this->expr(def,null(),_hx_void,mapCompr);
            			}
            		}
HXLINE(2770)		this->captures->clear();
HXLINE(2771)		this->hasCaptures = false;
HXLINE(2773)		return val;
            	}


HX_DEFINE_DYNAMIC_FUNC5(Interp_obj,evalSwitch,return )

 ::Dynamic Interp_obj::evalTry( ::hxscript::syntax::Expr e,::String n, ::hxscript::syntax::CType t, ::hxscript::syntax::Expr ecatch,::Array< ::Dynamic> extra){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_2780_evalTry)
HXDLIN(2780)		 ::hxscript::runtime::Interp _gthis = ::hx::ObjectPtr<OBJ_>(this);
HXLINE(2781)		int old = this->declaredNames->length;
HXLINE(2782)		bool oldTry = this->inTry;
HXLINE(2783)		try {
            			HX_STACK_CATCHABLE( ::hxscript::runtime::Stop, 0);
            			HX_STACK_CATCHABLE( ::haxe::ValueException, 1);
            			HX_STACK_CATCHABLE( ::Dynamic, 2);
HXLINE(2784)			this->inTry = true;
HXLINE(2785)			 ::Dynamic v = this->expr(e,null(),null(),null());
HXLINE(2786)			this->restore(old);
HXLINE(2787)			this->inTry = oldTry;
HXLINE(2788)			return v;
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::hxscript::runtime::Stop >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::hxscript::runtime::Stop err1 = _hx_e;
HXLINE(2790)				this->inTry = oldTry;
HXLINE(2791)				HX_STACK_DO_THROW(err1);
            			}
            			else if (_hx_e.IsClass<  ::haxe::ValueException >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::haxe::ValueException _g = _hx_e;
HXLINE(2789)				{
HXLINE(2789)					null();
            				}
HXLINE(2783)				if (::Std_obj::isOfType(_g->value,::hx::ClassOf< ::hxscript::runtime::Stop >())) {
HXLINE(2789)					 ::hxscript::runtime::Stop err1 = _g->value;
HXLINE(2790)					this->inTry = oldTry;
HXLINE(2791)					HX_STACK_DO_THROW(err1);
            				}
            				else {
HXLINE(2783)					HX_STACK_DO_THROW(_g);
            				}
            			}
            			else if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_BEGIN_LOCAL_FUNC_S3(::hx::LocalFunc,_hx_Closure_0, ::hxscript::runtime::Interp,_gthis, ::Dynamic,raw,int,old) HXARGC(2)
            				 ::Dynamic _hx_run(::String cn, ::hxscript::syntax::Expr ce){
            					HX_GC_STACKFRAME(&_hx_pos_7925a3408400fbe7_2806_evalTry)
HXLINE(2807)					_gthis->declaredNames->push(cn);
HXLINE(2808)					::Array< ::Dynamic> _gthis1 = _gthis->declaredOld;
HXDLIN(2808)					_gthis1->push(_gthis->frameLocals->get(cn));
HXLINE(2809)					_gthis->frameLocals->set(cn, ::hxscript::runtime::Variable_obj::__alloc( HX_CTX ,raw,null(),null(),null(),null(),null(),null(),null(),null(),null()));
HXLINE(2810)					 ::Dynamic rv = _gthis->expr(ce,null(),null(),null());
HXLINE(2811)					_gthis->restore(old);
HXLINE(2812)					return rv;
            				}
            				HX_END_LOCAL_FUNC2(return)

            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g1 = _hx_e;
HXLINE(2792)				{
HXLINE(2792)					null();
            				}
HXLINE(2793)				this->restore(old);
HXLINE(2794)				this->inTry = oldTry;
HXLINE(2795)				 ::Dynamic raw;
HXDLIN(2795)				if (::Std_obj::isOfType(_g1,::hx::ClassOf< ::haxe::ValueException >())) {
HXLINE(2795)					raw = ::hx::TCast<  ::haxe::ValueException >::cast(_g1)->value;
            				}
            				else {
HXLINE(2795)					raw = _g1;
            				}
HXLINE(2806)				 ::Dynamic runCatch =  ::Dynamic(new _hx_Closure_0(_gthis,raw,old));
HXLINE(2814)				if (this->catchMatches(raw,t)) {
HXLINE(2815)					return runCatch(n,ecatch);
            				}
HXLINE(2816)				if (::hx::IsNotNull( extra )) {
HXLINE(2817)					int _g2 = 0;
HXDLIN(2817)					while((_g2 < extra->length)){
HXLINE(2817)						 ::Dynamic c = extra->__get(_g2);
HXDLIN(2817)						_g2 = (_g2 + 1);
HXLINE(2818)						if (this->catchMatches(raw,c->__Field(HX_("t",74,00,00,00),::hx::paccDynamic))) {
HXLINE(2819)							return runCatch( ::Dynamic(c->__Field(HX_("v",76,00,00,00),::hx::paccDynamic)), ::Dynamic(c->__Field(HX_("expr",35,fd,1d,43),::hx::paccDynamic)));
            						}
            					}
            				}
HXLINE(2820)				HX_STACK_DO_THROW(_g1);
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE(2783)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC5(Interp_obj,evalTry,return )

 ::Dynamic Interp_obj::evalMeta(::String meta,::Array< ::Dynamic> args, ::hxscript::syntax::Expr e){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_2830_evalMeta)
HXLINE(2831)		{
HXLINE(2831)			 ::hxscript::syntax::ExprDef _g = e->e;
HXDLIN(2831)			if ((_g->_hx_getIndex() == 0)) {
HXLINE(2833)				this->attachMeta(_g->_hx_getObject(0), ::Dynamic(::hx::Anon_obj::Create(2)
            					->setFixed(0,HX_("params",46,fb,7a,ed),args)
            					->setFixed(1,HX_("name",4b,72,ff,48),meta)));
            			}
            		}
HXLINE(2837)		 ::Dynamic r = null();
HXDLIN(2837)		int old = this->metas->length;
HXLINE(2838)		this->metas->push( ::Dynamic(::hx::Anon_obj::Create(2)
            			->setFixed(0,HX_("params",46,fb,7a,ed),args)
            			->setFixed(1,HX_("name",4b,72,ff,48),meta)));
HXLINE(2840)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE(2841)			r = this->expr(e,null(),null(),null());
HXLINE(2842)			this->metas->resize(old);
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g1 = _hx_e;
HXLINE(2843)				{
HXLINE(2843)					null();
            				}
HXLINE(2844)				this->metas->resize(old);
HXLINE(2845)				HX_STACK_DO_THROW(_g1);
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE(2848)		return r;
            	}


HX_DEFINE_DYNAMIC_FUNC3(Interp_obj,evalMeta,return )

 ::Dynamic Interp_obj::expr( ::hxscript::syntax::Expr e, ::hxscript::syntax::CType t,::hx::Null< bool >  __o__hx_void,::hx::Null< bool >  __o_mapCompr){
            		bool _hx_void = __o__hx_void.Default(false);
            		bool mapCompr = __o_mapCompr.Default(false);
            	HX_GC_STACKFRAME(&_hx_pos_7925a3408400fbe7_2866_expr)
HXLINE(2867)		bool _hx_tmp;
HXDLIN(2867)		if (::hxscript::runtime::Interp_obj::trackAccess) {
HXLINE(2867)			_hx_tmp = ::hx::IsInstanceNotEq( ::hxscript::runtime::Interp_obj::accessingInterp,::hx::ObjectPtr<OBJ_>(this) );
            		}
            		else {
HXLINE(2867)			_hx_tmp = false;
            		}
HXDLIN(2867)		if (_hx_tmp) {
HXLINE(2868)			::hxscript::runtime::Interp_obj::accessingInterp = ::hx::ObjectPtr<OBJ_>(this);
            		}
HXLINE(2873)		if (::hx::IsInstanceNotEq( ::hxscript::proxy::TypeProxy_obj::environment,this->environment )) {
HXLINE(2874)			::hxscript::proxy::TypeProxy_obj::environment = this->environment;
            		}
HXLINE(2876)		this->position = e->pos;
HXLINE(2877)		 ::hxscript::syntax::ExprDef e1 = e->e;
HXLINE(2879)		if (::hx::IsNull( this->frameLocals )) {
HXLINE(2880)			this->pushStack(::hxscript::runtime::StackItem_obj::SScript(this->position->origin),null());
            		}
HXLINE(2882)		switch((int)(e1->_hx_getIndex())){
            			case (int)0: {
HXLINE(2884)				this->startDecl(e1->_hx_getObject(0));
            			}
            			break;
            			case (int)1: {
HXLINE(2889)				 ::hxscript::syntax::Const _g = e1->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Const >();
HXLINE(2890)				switch((int)(_g->_hx_getIndex())){
            					case (int)0: {
HXLINE(2891)						return _g->_hx_getInt(0);
            					}
            					break;
            					case (int)1: {
HXLINE(2892)						return _g->_hx_getFloat(0);
            					}
            					break;
            					case (int)2: {
HXLINE(2893)						return _g->_hx_getString(0);
            					}
            					break;
            					case (int)3: {
HXLINE(2894)						return  ::EReg_obj::__alloc( HX_CTX ,_g->_hx_getString(0),_g->_hx_getString(1));
            					}
            					break;
            				}
            			}
            			break;
            			case (int)2: {
HXLINE(2896)				::String _g1 = e1->_hx_getString(0);
HXLINE(2897)				bool _hx_tmp1;
HXDLIN(2897)				if (this->hasCaptures) {
HXLINE(2897)					_hx_tmp1 = this->captures->exists(_g1);
            				}
            				else {
HXLINE(2897)					_hx_tmp1 = false;
            				}
HXDLIN(2897)				if (_hx_tmp1) {
HXLINE(2898)					return this->captures->get(_g1);
            				}
HXLINE(2899)				 ::hxscript::runtime::Variable l = ( ( ::hxscript::runtime::Variable)(this->frameLocals->get(_g1)) );
HXLINE(2900)				if (::hx::IsNotNull( l )) {
HXLINE(2901)					return this->readLocal(l,_g1);
            				}
HXLINE(2902)				return this->resolve(_g1);
            			}
            			break;
            			case (int)3: {
HXLINE(2903)				::String _g2 = e1->_hx_getString(0);
HXDLIN(2903)				 ::hxscript::syntax::CType _g3 = e1->_hx_getObject(1).StaticCast<  ::hxscript::syntax::CType >();
HXDLIN(2903)				 ::hxscript::syntax::Expr _g4 = e1->_hx_getObject(2).StaticCast<  ::hxscript::syntax::Expr >();
HXDLIN(2903)				::String _g5 = e1->_hx_getString(3);
HXDLIN(2903)				::String _g6 = e1->_hx_getString(4);
HXDLIN(2903)				 ::Dynamic _g7 = e1->_hx_getObject(5);
HXDLIN(2903)				{
HXLINE(2904)					this->declaredNames->push(_g2);
HXLINE(2905)					::Array< ::Dynamic> _hx_tmp2 = this->declaredOld;
HXDLIN(2905)					_hx_tmp2->push(this->frameLocals->get(_g2));
HXLINE(2907)					 ::Dynamic v;
HXDLIN(2907)					if (::hx::IsNull( _g4 )) {
HXLINE(2907)						v = null();
            					}
            					else {
HXLINE(2907)						v = this->expr(_g4,_g3,null(),null());
            					}
HXLINE(2908)					 ::hxscript::runtime::Variable l1 = this->bindDeclared(v,_g3);
HXLINE(2910)					if (::hx::IsNotNull( _g5 )) {
HXLINE(2911)						l1->get = _g5;
HXLINE(2912)						if ((_g5 == HX_("null",87,9e,0e,49))) {
HXLINE(2912)							::hxscript::runtime::Interp_obj::trackAccess = true;
            						}
            					}
HXLINE(2914)					if (::hx::IsNotNull( _g6 )) {
HXLINE(2915)						l1->set = _g6;
HXLINE(2916)						if ((_g6 == HX_("null",87,9e,0e,49))) {
HXLINE(2916)							::hxscript::runtime::Interp_obj::trackAccess = true;
            						}
            					}
HXLINE(2918)					if (( (bool)(_g7) )) {
HXLINE(2919)						l1->isFinal = ( (bool)(_g7) );
            					}
HXLINE(2921)					this->frameLocals->set(_g2,l1);
            				}
            			}
            			break;
            			case (int)4: {
HXLINE(2923)				return this->expr(e1->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >(),null(),_hx_void,mapCompr);
            			}
            			break;
            			case (int)5: {
HXLINE(2924)				::Array< ::Dynamic> _g8 = e1->_hx_getObject(0).StaticCast< ::Array< ::Dynamic> >();
HXLINE(2925)				int old = this->declaredNames->length;
HXLINE(2926)				 ::Dynamic v1 = null();
HXLINE(2927)				{
HXLINE(2927)					int _g9 = 0;
HXDLIN(2927)					while((_g9 < _g8->length)){
HXLINE(2927)						 ::hxscript::syntax::Expr e2 = _g8->__get(_g9).StaticCast<  ::hxscript::syntax::Expr >();
HXDLIN(2927)						_g9 = (_g9 + 1);
HXLINE(2928)						v1 = this->expr(e2,null(),_hx_void,mapCompr);
HXLINE(2929)						bool _hx_tmp3;
HXDLIN(2929)						bool _hx_tmp4;
HXDLIN(2929)						if (!(this->returning)) {
HXLINE(2929)							_hx_tmp4 = this->breaking;
            						}
            						else {
HXLINE(2929)							_hx_tmp4 = true;
            						}
HXDLIN(2929)						if (!(_hx_tmp4)) {
HXLINE(2929)							_hx_tmp3 = this->continuing;
            						}
            						else {
HXLINE(2929)							_hx_tmp3 = true;
            						}
HXDLIN(2929)						if (_hx_tmp3) {
HXLINE(2930)							goto _hx_goto_136;
            						}
            					}
            					_hx_goto_136:;
            				}
HXLINE(2932)				this->restore(old);
HXLINE(2933)				return v1;
            			}
            			break;
            			case (int)6: {
HXLINE(2935)				return this->resolveField(e1->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >(),e1->_hx_getString(1),e1->_hx_getObject(2));
            			}
            			break;
            			case (int)7: {
HXLINE(2938)				::String _g10 = e1->_hx_getString(0);
HXDLIN(2938)				 ::hxscript::syntax::Expr _g11 = e1->_hx_getObject(1).StaticCast<  ::hxscript::syntax::Expr >();
HXDLIN(2938)				 ::hxscript::syntax::Expr _g12 = e1->_hx_getObject(2).StaticCast<  ::hxscript::syntax::Expr >();
HXDLIN(2938)				if ((_g10 == HX_("=>",61,35,00,00))) {
HXLINE(2936)					if (mapCompr) {
HXLINE(2937)						return e1;
            					}
            					else {
HXLINE(2939)						return this->binop(_g10,_g11,_g12);
            					}
            				}
            				else {
HXLINE(2939)					return this->binop(_g10,_g11,_g12);
            				}
            			}
            			break;
            			case (int)8: {
HXLINE(2940)				::String _g13 = e1->_hx_getString(0);
HXDLIN(2940)				bool _g14 = e1->_hx_getBool(1);
HXDLIN(2940)				 ::hxscript::syntax::Expr _g15 = e1->_hx_getObject(2).StaticCast<  ::hxscript::syntax::Expr >();
HXLINE(2941)				::String _hx_switch_0 = _g13;
            				if (  (_hx_switch_0==HX_("!",21,00,00,00)) ){
HXLINE(2943)					 ::Dynamic v2 = this->expr(_g15,null(),null(),null());
HXLINE(2944)					if (::Std_obj::isOfType(v2,::hx::ClassOf< ::hxscript::types::AbstractValue >())) {
HXLINE(2944)						return this->abstractUnop(HX_("u!",0c,66,00,00),v2);
            					}
            					else {
HXLINE(2944)						return ::hx::IsNotEq( v2,true );
            					}
HXLINE(2942)					goto _hx_goto_137;
            				}
            				if (  (_hx_switch_0==HX_("++",a0,25,00,00)) ){
HXLINE(2951)					return this->increment(_g15,_g14,1);
HXDLIN(2951)					goto _hx_goto_137;
            				}
            				if (  (_hx_switch_0==HX_("-",2d,00,00,00)) ){
HXLINE(2946)					 ::Dynamic v3 = this->expr(_g15,null(),null(),null());
HXLINE(2947)					if (::Std_obj::isOfType(v3,::hx::ClassOf< int >())) {
HXLINE(2948)						return -(( (int)(v3) ));
            					}
HXLINE(2949)					if (::Std_obj::isOfType(v3,::hx::ClassOf< ::hxscript::types::AbstractValue >())) {
HXLINE(2949)						return this->abstractUnop(HX_("u-",18,66,00,00),v3);
            					}
            					else {
HXLINE(2949)						return -(( (Float)(v3) ));
            					}
HXLINE(2945)					goto _hx_goto_137;
            				}
            				if (  (_hx_switch_0==HX_("--",60,27,00,00)) ){
HXLINE(2953)					return this->increment(_g15,_g14,-1);
HXDLIN(2953)					goto _hx_goto_137;
            				}
            				if (  (_hx_switch_0==HX_("~",7e,00,00,00)) ){
HXLINE(2955)					 ::Dynamic v4 = this->expr(_g15,null(),null(),null());
HXLINE(2956)					if (::Std_obj::isOfType(v4,::hx::ClassOf< ::hxscript::types::AbstractValue >())) {
HXLINE(2956)						return this->abstractUnop(HX_("u~",69,66,00,00),v4);
            					}
            					else {
HXLINE(2956)						return ~(( (int)(v4) ));
            					}
HXLINE(2954)					goto _hx_goto_137;
            				}
            				/* default */{
HXLINE(2958)					this->error(::hxscript::error::ErrorKind_obj::EInvalidOp(_g13),null());
            				}
            				_hx_goto_137:;
            			}
            			break;
            			case (int)9: {
HXLINE(2960)				 ::hxscript::syntax::Expr _g16 = e1->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >();
HXDLIN(2960)				::Array< ::Dynamic> _g17 = e1->_hx_getObject(1).StaticCast< ::Array< ::Dynamic> >();
HXLINE(2961)				::cpp::VirtualArray args = ::cpp::VirtualArray_obj::__new();
HXLINE(2962)				{
HXLINE(2962)					int _g18 = 0;
HXDLIN(2962)					while((_g18 < _g17->length)){
HXLINE(2962)						 ::hxscript::syntax::Expr p = _g17->__get(_g18).StaticCast<  ::hxscript::syntax::Expr >();
HXDLIN(2962)						_g18 = (_g18 + 1);
HXLINE(2963)						args->push(this->expr(p,null(),null(),null()));
            					}
            				}
HXLINE(2965)				 ::hxscript::syntax::ExprDef _g19 = _g16->e;
HXDLIN(2965)				if ((_g19->_hx_getIndex() == 6)) {
HXLINE(2966)					::String _g20 = _g19->_hx_getString(1);
HXLINE(2967)					 ::Dynamic obj = this->expr(_g19->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >(),null(),null(),null());
HXLINE(2968)					if (::hx::IsNull( obj )) {
HXLINE(2969)						if (( (bool)(_g19->_hx_getObject(2)) )) {
HXLINE(2970)							return null();
            						}
HXLINE(2971)						this->error(::hxscript::error::ErrorKind_obj::ENullAccess(_g20),null());
            					}
HXLINE(2973)					return this->fcall(obj,_g20,args);
            				}
            				else {
HXLINE(2975)					return this->call(null(),this->expr(_g16,null(),null(),null()),args);
            				}
            			}
            			break;
            			case (int)10: {
HXLINE(2977)				 ::hxscript::syntax::Expr _g21 = e1->_hx_getObject(2).StaticCast<  ::hxscript::syntax::Expr >();
HXLINE(2978)				if (( (bool)(this->expr(e1->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >(),null(),null(),null())) )) {
HXLINE(2978)					return this->expr(e1->_hx_getObject(1).StaticCast<  ::hxscript::syntax::Expr >(),null(),_hx_void,mapCompr);
            				}
            				else {
HXLINE(2979)					if (::hx::IsNull( _g21 )) {
HXLINE(2979)						if (_hx_void) {
HXLINE(2979)							return ::hxscript::runtime::Interp_obj::_hx_void;
            						}
            						else {
HXLINE(2979)							return null();
            						}
            					}
            					else {
HXLINE(2979)						return this->expr(_g21,null(),_hx_void,mapCompr);
            					}
            				}
            			}
            			break;
            			case (int)11: {
HXLINE(2981)				this->whileLoop(e1->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >(),e1->_hx_getObject(1).StaticCast<  ::hxscript::syntax::Expr >());
HXLINE(2982)				return null();
            			}
            			break;
            			case (int)12: {
            				HX_BEGIN_LOCAL_FUNC_S2(::hx::LocalFunc,_hx_Closure_0, ::hxscript::syntax::Expr,e3, ::hxscript::runtime::Interp,_g22) HXARGC(0)
            				 ::Dynamic _hx_run(){
            					HX_GC_STACKFRAME(&_hx_pos_7925a3408400fbe7_2987_expr)
HXLINE(2987)					return _g22->expr(e3,null(),null(),null());
            				}
            				HX_END_LOCAL_FUNC0(return)

HXLINE(2987)				 ::hxscript::runtime::Interp _g22 = ::hx::ObjectPtr<OBJ_>(this);
HXDLIN(2987)				 ::hxscript::syntax::Expr e3 = e1->_hx_getObject(2).StaticCast<  ::hxscript::syntax::Expr >();
HXDLIN(2987)				this->forLoop(e1->_hx_getString(0),e1->_hx_getObject(1).StaticCast<  ::hxscript::syntax::Expr >(), ::Dynamic(new _hx_Closure_0(e3,_g22)));
HXLINE(2988)				return null();
            			}
            			break;
            			case (int)13: {
HXLINE(3000)				this->breaking = true;
HXLINE(3001)				return null();
            			}
            			break;
            			case (int)14: {
HXLINE(3003)				this->continuing = true;
HXLINE(3004)				return null();
            			}
            			break;
            			case (int)15: {
HXLINE(3010)				return this->buildFunction(e1->_hx_getString(2),e1->_hx_getObject(0).StaticCast< ::Array< ::Dynamic> >(),e1->_hx_getObject(1).StaticCast<  ::hxscript::syntax::Expr >(),e1->_hx_getObject(3).StaticCast<  ::hxscript::syntax::CType >(),e1->_hx_getObject(4),null(),null());
            			}
            			break;
            			case (int)16: {
HXLINE(3005)				 ::hxscript::syntax::Expr _g23 = e1->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >();
HXLINE(3006)				 ::Dynamic _hx_tmp5;
HXDLIN(3006)				if (::hx::IsNull( _g23 )) {
HXLINE(3006)					_hx_tmp5 = null();
            				}
            				else {
HXLINE(3006)					_hx_tmp5 = this->expr(_g23,null(),_hx_void,mapCompr);
            				}
HXDLIN(3006)				this->returnValue = _hx_tmp5;
HXLINE(3007)				this->returning = true;
HXLINE(3008)				return null();
            			}
            			break;
            			case (int)17: {
HXLINE(3014)				 ::Dynamic arr = this->expr(e1->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >(),null(),null(),null());
HXLINE(3015)				 ::Dynamic index = this->expr(e1->_hx_getObject(1).StaticCast<  ::hxscript::syntax::Expr >(),null(),null(),null());
HXLINE(3016)				if (::Std_obj::isOfType(arr,::hx::ClassOf< ::haxe::IMap >())) {
HXLINE(3017)					return ::haxe::IMap_obj::get( ::hx::interface_check(arr,0x09c2bd39),index);
            				}
HXLINE(3018)				if (::Std_obj::isOfType(arr,::hx::ClassOf< ::hxscript::types::AbstractValue >())) {
HXLINE(3019)					return this->abstractGetIndex(arr,index);
            				}
HXLINE(3020)				return arr->__GetItem(( (int)(index) ));
            			}
            			break;
            			case (int)18: {
HXLINE(3012)				return this->evalArrayDecl(e1->_hx_getObject(0).StaticCast< ::Array< ::Dynamic> >(),t);
            			}
            			break;
            			case (int)19: {
HXLINE(3021)				::String _g24 = e1->_hx_getString(0);
HXDLIN(3021)				::Array< ::Dynamic> _g25 = e1->_hx_getObject(1).StaticCast< ::Array< ::Dynamic> >();
HXLINE(3022)				::cpp::VirtualArray a = ::cpp::VirtualArray_obj::__new();
HXLINE(3023)				{
HXLINE(3023)					int _g26 = 0;
HXDLIN(3023)					while((_g26 < _g25->length)){
HXLINE(3023)						 ::hxscript::syntax::Expr e4 = _g25->__get(_g26).StaticCast<  ::hxscript::syntax::Expr >();
HXDLIN(3023)						_g26 = (_g26 + 1);
HXLINE(3024)						a->push(this->expr(e4,null(),null(),null()));
            					}
            				}
HXLINE(3025)				return this->cnew(_g24,a);
            			}
            			break;
            			case (int)20: {
HXLINE(3027)				HX_STACK_DO_THROW(this->expr(e1->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >(),null(),null(),null()));
            			}
            			break;
            			case (int)21: {
HXLINE(3029)				return this->evalTry(e1->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >(),e1->_hx_getString(1),e1->_hx_getObject(2).StaticCast<  ::hxscript::syntax::CType >(),e1->_hx_getObject(3).StaticCast<  ::hxscript::syntax::Expr >(),e1->_hx_getObject(4).StaticCast< ::Array< ::Dynamic> >());
            			}
            			break;
            			case (int)22: {
HXLINE(3030)				::Array< ::Dynamic> _g27 = e1->_hx_getObject(0).StaticCast< ::Array< ::Dynamic> >();
HXLINE(3031)				 ::Dynamic o =  ::Dynamic(::hx::Anon_obj::Create(0));
HXLINE(3032)				{
HXLINE(3032)					int _g28 = 0;
HXDLIN(3032)					while((_g28 < _g27->length)){
HXLINE(3032)						 ::Dynamic f = _g27->__get(_g28);
HXDLIN(3032)						_g28 = (_g28 + 1);
HXLINE(3033)						::String f1 = ( (::String)(f->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) );
HXDLIN(3033)						this->set(o,f1,this->expr(( ( ::hxscript::syntax::Expr)(f->__Field(HX_("e",65,00,00,00),::hx::paccDynamic)) ),null(),null(),null()));
            					}
            				}
HXLINE(3034)				return o;
            			}
            			break;
            			case (int)23: {
HXLINE(3036)				if (::hx::IsEq( this->expr(e1->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >(),null(),null(),null()),true )) {
HXLINE(3036)					return this->expr(e1->_hx_getObject(1).StaticCast<  ::hxscript::syntax::Expr >(),null(),null(),null());
            				}
            				else {
HXLINE(3036)					return this->expr(e1->_hx_getObject(2).StaticCast<  ::hxscript::syntax::Expr >(),null(),null(),null());
            				}
            			}
            			break;
            			case (int)24: {
HXLINE(3038)				return this->evalSwitch(e1->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >(),e1->_hx_getObject(1).StaticCast< ::Array< ::Dynamic> >(),e1->_hx_getObject(2).StaticCast<  ::hxscript::syntax::Expr >(),_hx_void,mapCompr);
            			}
            			break;
            			case (int)25: {
HXLINE(2984)				this->doWhileLoop(e1->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >(),e1->_hx_getObject(1).StaticCast<  ::hxscript::syntax::Expr >());
HXLINE(2985)				return null();
            			}
            			break;
            			case (int)26: {
HXLINE(3040)				return this->evalMeta(e1->_hx_getString(0),e1->_hx_getObject(1).StaticCast< ::Array< ::Dynamic> >(),e1->_hx_getObject(2).StaticCast<  ::hxscript::syntax::Expr >());
            			}
            			break;
            			case (int)27: {
HXLINE(3044)				return this->tryCast(this->expr(e1->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >(),null(),null(),null()),e1->_hx_getObject(1).StaticCast<  ::hxscript::syntax::CType >());
            			}
            			break;
            			case (int)28: {
HXLINE(2989)				 ::hxscript::syntax::Expr _g29 = e1->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >();
HXLINE(2990)				{
HXLINE(2990)					::String key = null();
HXDLIN(2990)					::String value = null();
HXDLIN(2990)					 ::hxscript::syntax::Expr it = _g29;
HXDLIN(2990)					{
HXLINE(2990)						 ::hxscript::syntax::ExprDef _g30 = _g29->e;
HXDLIN(2990)						if ((_g30->_hx_getIndex() == 7)) {
HXLINE(2990)							if ((_g30->_hx_getString(0) == HX_("in",e5,5b,00,00))) {
HXLINE(2990)								 ::hxscript::syntax::ExprDef _g31 = _g30->_hx_getObject(1).StaticCast<  ::hxscript::syntax::Expr >()->e;
HXDLIN(2990)								if ((_g31->_hx_getIndex() == 7)) {
HXLINE(2990)									if ((_g31->_hx_getString(0) == HX_("=>",61,35,00,00))) {
HXLINE(2990)										 ::hxscript::syntax::ExprDef _g32 = _g31->_hx_getObject(1).StaticCast<  ::hxscript::syntax::Expr >()->e;
HXDLIN(2990)										 ::hxscript::syntax::ExprDef _g33 = _g31->_hx_getObject(2).StaticCast<  ::hxscript::syntax::Expr >()->e;
HXDLIN(2990)										if ((_g32->_hx_getIndex() == 2)) {
HXLINE(2990)											if ((_g33->_hx_getIndex() == 2)) {
HXLINE(2990)												key = _g32->_hx_getString(0);
HXDLIN(2990)												value = _g33->_hx_getString(0);
HXDLIN(2990)												it = _g30->_hx_getObject(2).StaticCast<  ::hxscript::syntax::Expr >();
            											}
            										}
            									}
            								}
            							}
            						}
            					}
HXLINE(2991)					if (::hx::IsNull( key )) {
HXLINE(2992)						this->position = it->pos;
HXLINE(2993)						this->error(::hxscript::error::ErrorKind_obj::ECustom(HX_("Invalid for expression",78,ac,f0,35)),null());
            					}
            					else {
            						HX_BEGIN_LOCAL_FUNC_S2(::hx::LocalFunc,_hx_Closure_1, ::hxscript::syntax::Expr,e5, ::hxscript::runtime::Interp,_g34) HXARGC(0)
            						 ::Dynamic _hx_run(){
            							HX_GC_STACKFRAME(&_hx_pos_7925a3408400fbe7_2996_expr)
HXLINE(2996)							return _g34->expr(e5,null(),null(),null());
            						}
            						HX_END_LOCAL_FUNC0(return)

HXLINE(2996)						 ::hxscript::runtime::Interp _g34 = ::hx::ObjectPtr<OBJ_>(this);
HXDLIN(2996)						 ::hxscript::syntax::Expr e5 = e1->_hx_getObject(1).StaticCast<  ::hxscript::syntax::Expr >();
HXDLIN(2996)						this->forKeyValueLoop(key,value,it, ::Dynamic(new _hx_Closure_1(e5,_g34)));
            					}
            				}
HXLINE(2998)				return null();
            			}
            			break;
            			case (int)29: {
HXLINE(3042)				return this->tryCast(this->expr(e1->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >(),null(),null(),null()),e1->_hx_getObject(1).StaticCast<  ::hxscript::syntax::CType >());
            			}
            			break;
            			case (int)30: {
HXLINE(2888)				this->importPath(e1->_hx_getObject(0).StaticCast< ::Array< ::String > >(),e1->_hx_getObject(1).StaticCast<  ::hxscript::syntax::ImportMode >());
            			}
            			break;
            			case (int)31: {
HXLINE(2886)				this->usingType(e1->_hx_getObject(0).StaticCast< ::Array< ::String > >());
            			}
            			break;
            		}
HXLINE(3046)		if (_hx_void) {
HXLINE(3046)			return ::hxscript::runtime::Interp_obj::_hx_void;
            		}
            		else {
HXLINE(3046)			return null();
            		}
HXDLIN(3046)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC4(Interp_obj,expr,return )

 ::Dynamic Interp_obj::resolveField( ::hxscript::syntax::Expr e,::String f,::hx::Null< bool >  __o_m){
            		bool m = __o_m.Default(false);
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_3060_resolveField)
HXLINE(3061)		bool canResolve = (this->resolveFields->length == 0);
HXLINE(3063)		if (canResolve) {
HXLINE(3064)			 ::hxscript::syntax::ExprDef _g = e->e;
HXDLIN(3064)			if ((_g->_hx_getIndex() == 2)) {
HXLINE(3065)				::String _g1 = _g->_hx_getString(0);
HXDLIN(3065)				{
HXLINE(3066)					 ::Dynamic base = null();
HXLINE(3067)					bool _hx_tmp;
HXDLIN(3067)					if (this->hasCaptures) {
HXLINE(3067)						_hx_tmp = this->captures->exists(_g1);
            					}
            					else {
HXLINE(3067)						_hx_tmp = false;
            					}
HXDLIN(3067)					if (_hx_tmp) {
HXLINE(3068)						base = this->captures->get(_g1);
            					}
            					else {
HXLINE(3070)						 ::hxscript::runtime::Variable l = ( ( ::hxscript::runtime::Variable)(this->frameLocals->get(_g1)) );
HXLINE(3071)						if (::hx::IsNotNull( l )) {
HXLINE(3072)							base = this->readLocal(l,_g1);
            						}
            						else {
HXLINE(3074)							 ::Dynamic found = this->imports->get(_g1);
HXLINE(3075)							if (::hx::IsNull( found )) {
HXLINE(3076)								found = this->variables->get(_g1);
            							}
HXLINE(3077)							if (::hx::IsNotNull( found )) {
HXLINE(3078)								if (::Std_obj::isOfType(found,::hx::ClassOf< ::hxscript::runtime::Reference >())) {
HXLINE(3078)									switch((int)(found.StaticCast< ::hx::EnumBase >()->_hx_getIndex())){
            										case (int)1: {
HXLINE(3078)											 ::Dynamic _g2 = found.StaticCast< ::hx::EnumBase >()->_hx_getObject(0);
HXDLIN(3078)											::String _g3 = found.StaticCast< ::hx::EnumBase >()->_hx_getString(1);
HXDLIN(3078)											if ((this->curAccess == _g3)) {
HXLINE(3078)												if (::Std_obj::isOfType(_g2,::hx::ClassOf< ::hxscript::proxy::ICustomReflection >())) {
HXLINE(3078)													base = ::hxscript::proxy::ICustomReflection_obj::reflectGetField( ::hx::interface_check(_g2,0xd5a48052),_g3);
            												}
            												else {
HXLINE(3078)													base = ::Reflect_obj::field(_g2,_g3);
            												}
            											}
            											else {
HXLINE(3078)												if (::Std_obj::isOfType(_g2,::hx::ClassOf< ::hxscript::proxy::ICustomReflection >())) {
HXLINE(3078)													base = ::hxscript::proxy::ICustomReflection_obj::reflectGetProperty( ::hx::interface_check(_g2,0xd5a48052),_g3);
            												}
            												else {
HXLINE(3078)													base = ::Reflect_obj::getProperty(_g2,_g3);
            												}
            											}
            										}
            										break;
            										case (int)2: {
HXLINE(3078)											base = this->resolveEnumValue(found.StaticCast< ::hx::EnumBase >()->_hx_getObject(0),found.StaticCast< ::hx::EnumBase >()->_hx_getInt(1));
            										}
            										break;
            										case (int)3: {
HXLINE(3078)											base = this->createAbstractEnum(found.StaticCast< ::hx::EnumBase >()->_hx_getObject(0),found.StaticCast< ::hx::EnumBase >()->_hx_getInt(1));
            										}
            										break;
            										default:{
HXLINE(3078)											base = found;
            										}
            									}
            								}
            								else {
HXLINE(3078)									base = found;
            								}
            							}
            						}
            					}
HXLINE(3094)					if (::hx::IsNotNull( base )) {
HXLINE(3095)						return this->fromType(base,f,m);
            					}
            				}
            			}
            		}
HXLINE(3100)		 ::hxscript::runtime::Resolve _hx_tmp1;
HXDLIN(3100)		if (m) {
HXLINE(3100)			_hx_tmp1 = ::hxscript::runtime::Resolve_obj::RMaybe(f);
            		}
            		else {
HXLINE(3100)			_hx_tmp1 = ::hxscript::runtime::Resolve_obj::RNormal(f);
            		}
HXDLIN(3100)		this->resolveFields->unshift(_hx_tmp1);
HXLINE(3101)		{
HXLINE(3101)			 ::hxscript::syntax::ExprDef _g4 = e->e;
HXDLIN(3101)			switch((int)(_g4->_hx_getIndex())){
            				case (int)2: {
HXLINE(3103)					this->resolveFields->unshift(::hxscript::runtime::Resolve_obj::RNormal(_g4->_hx_getString(0)));
            				}
            				break;
            				case (int)6: {
HXLINE(3105)					this->expr(e,null(),null(),null());
            				}
            				break;
            				default:{
HXLINE(3107)					this->resolveFields->unshift(::hxscript::runtime::Resolve_obj::RExpr(e));
            				}
            			}
            		}
HXLINE(3110)		if (!(canResolve)) {
HXLINE(3111)			return null();
            		}
HXLINE(3113)		::Array< ::Dynamic> _hx___tempResolveFields = this->resolveFields;
HXLINE(3114)		this->resolveFields = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(3116)		 ::Dynamic got = null();
HXDLIN(3116)		 ::Dynamic gotType = null();
HXDLIN(3116)		 ::Dynamic namedHolder = null();
HXDLIN(3116)		::String unknown = null();
HXLINE(3127)		bool valued = false;
HXLINE(3129)		::String fullProp = HX_("",00,00,00,00);
HXLINE(3130)		{
HXLINE(3130)			int _g_current = 0;
HXDLIN(3130)			while((_g_current < _hx___tempResolveFields->length)){
HXLINE(3130)				 ::hxscript::runtime::Resolve _g_value = _hx___tempResolveFields->__get(_g_current).StaticCast<  ::hxscript::runtime::Resolve >();
HXDLIN(3130)				_g_current = (_g_current + 1);
HXDLIN(3130)				int _g_key = (_g_current - 1);
HXDLIN(3130)				{
HXLINE(3131)					::String field;
HXDLIN(3131)					bool maybe;
HXLINE(3133)					switch((int)(_g_value->_hx_getIndex())){
            						case (int)0: {
HXLINE(3135)							field = _g_value->_hx_getString(0);
HXLINE(3136)							maybe = false;
            						}
            						break;
            						case (int)1: {
HXLINE(3138)							field = _g_value->_hx_getString(0);
HXLINE(3139)							maybe = true;
            						}
            						break;
            						case (int)2: {
HXLINE(3141)							got = this->expr(_g_value->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >(),null(),null(),null());
HXLINE(3142)							valued = true;
HXLINE(3143)							continue;
            						}
            						break;
            					}
HXLINE(3146)					bool _hx_tmp2;
HXDLIN(3146)					bool _hx_tmp3;
HXDLIN(3146)					if (::hx::IsNull( got )) {
HXLINE(3146)						_hx_tmp3 = valued;
            					}
            					else {
HXLINE(3146)						_hx_tmp3 = false;
            					}
HXDLIN(3146)					if (_hx_tmp3) {
HXLINE(3146)						_hx_tmp2 = ::hxscript::Config_obj::strictNullAccess;
            					}
            					else {
HXLINE(3146)						_hx_tmp2 = false;
            					}
HXDLIN(3146)					if (_hx_tmp2) {
HXLINE(3147)						if (maybe) {
HXLINE(3148)							return null();
            						}
HXLINE(3149)						this->error(::hxscript::error::ErrorKind_obj::ENullAccess(field),null());
            					}
HXLINE(3152)					if (::hx::IsNull( got )) {
HXLINE(3153)						if ((fullProp.length == 0)) {
HXLINE(3153)							fullProp = field;
            						}
            						else {
HXLINE(3153)							fullProp = (((HX_("",00,00,00,00) + fullProp) + HX_(".",2e,00,00,00)) + field);
            						}
HXLINE(3155)						if ((_g_key == 0)) {
HXLINE(3156)							if (this->captures->exists(field)) {
HXLINE(3157)								got = this->captures->get(field);
HXLINE(3158)								valued = true;
            							}
            							else {
HXLINE(3159)								if (this->frameLocals->exists(field)) {
HXLINE(3160)									got = this->getLocal(field,null());
HXLINE(3161)									valued = true;
            								}
            								else {
HXLINE(3162)									if (this->isResolvable(field)) {
HXLINE(3163)										got = this->resolve(field);
HXLINE(3164)										valued = true;
            									}
            									else {
HXLINE(3166)										unknown = field;
            									}
            								}
            							}
HXLINE(3169)							bool _hx_tmp4;
HXDLIN(3169)							if (::hx::IsNull( got )) {
HXLINE(3169)								if (valued) {
HXLINE(3169)									_hx_tmp4 = ::hxscript::Config_obj::strictNullAccess;
            								}
            								else {
HXLINE(3169)									_hx_tmp4 = false;
            								}
            							}
            							else {
HXLINE(3169)								_hx_tmp4 = true;
            							}
HXDLIN(3169)							if (_hx_tmp4) {
HXLINE(3170)								continue;
            							}
            						}
HXLINE(3173)						::Array< ::Dynamic> info;
HXDLIN(3173)						 ::hxscript::types::TypeCollection _this = ::hxscript::types::TypeCollection_obj::main;
HXDLIN(3173)						::Array< ::Dynamic> t = ( (::Array< ::Dynamic>)(( ( ::haxe::ds::StringMap)( ::Dynamic(_this->types->__Field(HX_("byPath",1c,9f,a0,0f),::hx::paccDynamic))) )->get(fullProp)) );
HXDLIN(3173)						::Array< ::Dynamic> tmp;
HXDLIN(3173)						bool tmp1;
HXDLIN(3173)						if (::hx::IsNull( t )) {
HXLINE(3173)							tmp1 = true;
            						}
            						else {
HXLINE(3173)							tmp1 = false;
            						}
HXDLIN(3173)						if (tmp1) {
HXLINE(3173)							int at = fullProp.lastIndexOf(HX_(".",2e,00,00,00),null());
HXDLIN(3173)							::String name;
HXDLIN(3173)							if ((at < 0)) {
HXLINE(3173)								name = (HX_(".",2e,00,00,00) + fullProp);
            							}
            							else {
HXLINE(3173)								name = fullProp.substring(at,null());
            							}
HXDLIN(3173)							tmp = ( (::Array< ::Dynamic>)(( ( ::haxe::ds::StringMap)( ::Dynamic(_this->types->__Field(HX_("byPath",1c,9f,a0,0f),::hx::paccDynamic))) )->get((fullProp + name))) );
            						}
            						else {
HXLINE(3173)							tmp = t;
            						}
HXDLIN(3173)						if (::hx::IsNotNull( tmp )) {
HXLINE(3173)							info = tmp;
            						}
            						else {
HXLINE(3173)							 ::hxscript::Environment tmp2 = this->environment;
HXDLIN(3173)							if (::hx::IsNotNull( tmp2 )) {
HXLINE(3173)								 ::hxscript::types::TypeCollection _this1 = tmp2->types;
HXDLIN(3173)								::Array< ::Dynamic> t1 = ( (::Array< ::Dynamic>)(( ( ::haxe::ds::StringMap)( ::Dynamic(_this1->types->__Field(HX_("byPath",1c,9f,a0,0f),::hx::paccDynamic))) )->get(fullProp)) );
HXDLIN(3173)								bool info1;
HXDLIN(3173)								if (::hx::IsNull( t1 )) {
HXLINE(3173)									info1 = true;
            								}
            								else {
HXLINE(3173)									info1 = false;
            								}
HXDLIN(3173)								if (info1) {
HXLINE(3173)									int at1 = fullProp.lastIndexOf(HX_(".",2e,00,00,00),null());
HXDLIN(3173)									::String name1;
HXDLIN(3173)									if ((at1 < 0)) {
HXLINE(3173)										name1 = (HX_(".",2e,00,00,00) + fullProp);
            									}
            									else {
HXLINE(3173)										name1 = fullProp.substring(at1,null());
            									}
HXDLIN(3173)									info = ( (::Array< ::Dynamic>)(( ( ::haxe::ds::StringMap)( ::Dynamic(_this1->types->__Field(HX_("byPath",1c,9f,a0,0f),::hx::paccDynamic))) )->get((fullProp + name1))) );
            								}
            								else {
HXLINE(3173)									info = t1;
            								}
            							}
            							else {
HXLINE(3173)								info = null();
            							}
            						}
HXLINE(3175)						if (::hx::IsNotNull( info )) {
HXLINE(3176)							unknown = null();
HXLINE(3177)							gotType = info->__get(0);
HXLINE(3179)							if ((_g_key == (_hx___tempResolveFields->length - 1))) {
HXLINE(3180)								got = ::hxscript::types::TypeCollection_obj::resolve(gotType,this->environment);
            							}
            						}
            						else {
HXLINE(3181)							if (::hx::IsNotNull( gotType )) {
HXLINE(3183)								got = this->fromType(::hxscript::types::TypeCollection_obj::resolve(gotType,this->environment),field,maybe);
HXLINE(3184)								valued = true;
            							}
            							else {
HXLINE(3185)								if (::hx::IsNotNull( namedHolder )) {
HXLINE(3186)									got = this->fromType(namedHolder,field,maybe);
HXLINE(3187)									valued = true;
            								}
            								else {
HXLINE(3205)									 ::Dynamic named = ::hxscript::types::TypeTools_obj::resolve(fullProp,this->environment);
HXLINE(3207)									if (::hx::IsNotNull( named )) {
HXLINE(3208)										unknown = null();
HXLINE(3210)										if ((_g_key == (_hx___tempResolveFields->length - 1))) {
HXLINE(3211)											got = named;
            										}
            										else {
HXLINE(3213)											namedHolder = named;
            										}
            									}
            								}
            							}
            						}
            					}
            					else {
HXLINE(3228)						got = this->fromType(got,field,maybe);
            					}
            				}
            			}
            		}
HXLINE(3232)		if (::hx::IsNotNull( unknown )) {
HXLINE(3233)			this->error(::hxscript::error::ErrorKind_obj::EUnknownVariable(unknown),null());
            		}
HXLINE(3235)		return got;
            	}


HX_DEFINE_DYNAMIC_FUNC3(Interp_obj,resolveField,return )

bool Interp_obj::matchesType( ::Dynamic v, ::hxscript::syntax::CType t){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_3289_matchesType)
HXDLIN(3289)		if (::hx::IsNull( t )) {
HXLINE(3291)			return true;
            		}
            		else {
HXDLIN(3289)			switch((int)(t->_hx_getIndex())){
            				case (int)0: {
HXLINE(3313)					::Array< ::String > _g = t->_hx_getObject(0).StaticCast< ::Array< ::String > >();
HXDLIN(3313)					::Array< ::Dynamic> _g1 = t->_hx_getObject(1).StaticCast< ::Array< ::Dynamic> >();
HXDLIN(3313)					if ((_g->length == 1)) {
HXLINE(3313)						if ((_g->__get(0) == HX_("Null",a7,ca,e7,33))) {
HXLINE(3296)							bool _hx_tmp;
HXDLIN(3296)							if (::hx::IsNotNull( _g1 )) {
HXLINE(3296)								_hx_tmp = (_g1->length > 0);
            							}
            							else {
HXLINE(3296)								_hx_tmp = false;
            							}
HXDLIN(3296)							if (_hx_tmp) {
HXLINE(3297)								if (::hx::IsNotNull( v )) {
HXLINE(3297)									return this->matchesType(v,_g1->__get(0).StaticCast<  ::hxscript::syntax::CType >());
            								}
            								else {
HXLINE(3297)									return true;
            								}
            							}
            							else {
HXLINE(3314)								bool _hx_tmp1;
HXDLIN(3314)								if (::hxscript::Config_obj::typedMode) {
HXLINE(3314)									_hx_tmp1 = ::hx::IsNull( v );
            								}
            								else {
HXLINE(3314)									_hx_tmp1 = true;
            								}
HXDLIN(3314)								if (_hx_tmp1) {
HXLINE(3315)									return true;
            								}
HXLINE(3317)								::String path;
HXDLIN(3317)								if ((_g->length == 1)) {
HXLINE(3317)									path = _g->__get(0);
            								}
            								else {
HXLINE(3317)									path = _g->join(HX_(".",2e,00,00,00));
            								}
HXLINE(3318)								::String _hx_switch_0 = path;
            								if (  (_hx_switch_0==HX_("Bool",4a,b0,f4,2b)) ){
HXLINE(3326)									 ::Dynamic t1 = ( ( ::Dynamic)(::hx::ClassOf< bool >()) );
HXDLIN(3326)									if (::Std_obj::isOfType(t1,::hx::ClassOf< ::hxscript::proxy::CoreType >())) {
HXLINE(3326)										switch((int)(t1.StaticCast< ::hx::EnumBase >()->_hx_getIndex())){
            											case (int)0: {
HXLINE(3326)												return ::Std_obj::isOfType(v,::hx::ClassOf< int >());
            											}
            											break;
            											case (int)1: {
HXLINE(3326)												return ::Std_obj::isOfType(v,::hx::ClassOf< ::Float >());
            											}
            											break;
            											case (int)2: {
HXLINE(3326)												return ::Std_obj::isOfType(v,::hx::ClassOf< bool >());
            											}
            											break;
            										}
            									}
            									else {
HXLINE(3326)										bool _hx_tmp2;
HXDLIN(3326)										if (!(::Std_obj::isOfType(t1,::hx::ClassOf< ::hxscript::types::ScriptedClass >()))) {
HXLINE(3326)											_hx_tmp2 = ::Std_obj::isOfType(t1,::hx::ClassOf< ::hxscript::types::ScriptedInterface >());
            										}
            										else {
HXLINE(3326)											_hx_tmp2 = true;
            										}
HXDLIN(3326)										if (_hx_tmp2) {
HXLINE(3326)											return ::hxscript::proxy::StdProxy_obj::matchesScripted(v,t1);
            										}
            										else {
HXLINE(3326)											if (::Std_obj::isOfType(t1,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE(3326)												if (!(::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::proxy::ICustomEnumValueType >()))) {
HXLINE(3326)													return false;
            												}
            												else {
HXLINE(3326)													 ::Dynamic e = ::hxscript::proxy::ICustomEnumValueType_obj::typeGetEnum( ::hx::interface_check(v,0x0ae3a743));
HXDLIN(3326)													if (::hx::IsNotEq( e,t1 )) {
HXLINE(3326)														if (::Std_obj::isOfType(e,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE(3326)															return (::hx::TCast<  ::hxscript::types::ScriptedEnum >::cast(e)->path == ::hx::TCast<  ::hxscript::types::ScriptedEnum >::cast(t1)->path);
            														}
            														else {
HXLINE(3326)															return false;
            														}
            													}
            													else {
HXLINE(3326)														return true;
            													}
            												}
            											}
            											else {
HXLINE(3326)												if (::Std_obj::isOfType(t1,::hx::ClassOf< ::hxscript::types::ScriptedAbstract >())) {
HXLINE(3326)													if (!(::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::types::ScriptedAbstractValue >()))) {
HXLINE(3326)														return false;
            													}
            													else {
HXLINE(3326)														 ::hxscript::types::ScriptedAbstract o = ::hx::TCast<  ::hxscript::types::ScriptedAbstractValue >::cast(v)->owner;
HXDLIN(3326)														if (::hx::IsInstanceNotEq( o,t1 )) {
HXLINE(3326)															if (::hx::IsNotNull( o )) {
HXLINE(3326)																return (o->path == ::hx::TCast<  ::hxscript::types::ScriptedAbstract >::cast(t1)->path);
            															}
            															else {
HXLINE(3326)																return false;
            															}
            														}
            														else {
HXLINE(3326)															return true;
            														}
            													}
            												}
            												else {
HXLINE(3326)													if (::Std_obj::isOfType(t1,::hx::ClassOf< ::hxscript::types::ScriptedTypedef >())) {
HXLINE(3326)														return ::hx::TCast<  ::hxscript::types::ScriptedTypedef >::cast(t1)->matchesStructure(v);
            													}
            													else {
HXLINE(3326)														return ::Std_obj::isOfType(v,t1);
            													}
            												}
            											}
            										}
            									}
HXDLIN(3326)									goto _hx_goto_146;
            								}
            								if (  (_hx_switch_0==HX_("Any",cc,b2,31,00)) ||  (_hx_switch_0==HX_("Class",18,e8,85,db)) ||  (_hx_switch_0==HX_("Dynamic",5f,c7,66,03)) ||  (_hx_switch_0==HX_("Enum",21,97,ef,2d)) ||  (_hx_switch_0==HX_("Void",74,ef,2c,39)) ){
HXLINE(3320)									return true;
HXDLIN(3320)									goto _hx_goto_146;
            								}
            								if (  (_hx_switch_0==HX_("Float",7c,35,c4,95)) ){
HXLINE(3324)									 ::Dynamic t2 = ( ( ::Dynamic)(::hx::ClassOf< ::Float >()) );
HXDLIN(3324)									if (::Std_obj::isOfType(t2,::hx::ClassOf< ::hxscript::proxy::CoreType >())) {
HXLINE(3324)										switch((int)(t2.StaticCast< ::hx::EnumBase >()->_hx_getIndex())){
            											case (int)0: {
HXLINE(3324)												return ::Std_obj::isOfType(v,::hx::ClassOf< int >());
            											}
            											break;
            											case (int)1: {
HXLINE(3324)												return ::Std_obj::isOfType(v,::hx::ClassOf< ::Float >());
            											}
            											break;
            											case (int)2: {
HXLINE(3324)												return ::Std_obj::isOfType(v,::hx::ClassOf< bool >());
            											}
            											break;
            										}
            									}
            									else {
HXLINE(3324)										bool _hx_tmp3;
HXDLIN(3324)										if (!(::Std_obj::isOfType(t2,::hx::ClassOf< ::hxscript::types::ScriptedClass >()))) {
HXLINE(3324)											_hx_tmp3 = ::Std_obj::isOfType(t2,::hx::ClassOf< ::hxscript::types::ScriptedInterface >());
            										}
            										else {
HXLINE(3324)											_hx_tmp3 = true;
            										}
HXDLIN(3324)										if (_hx_tmp3) {
HXLINE(3324)											return ::hxscript::proxy::StdProxy_obj::matchesScripted(v,t2);
            										}
            										else {
HXLINE(3324)											if (::Std_obj::isOfType(t2,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE(3324)												if (!(::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::proxy::ICustomEnumValueType >()))) {
HXLINE(3324)													return false;
            												}
            												else {
HXLINE(3324)													 ::Dynamic e1 = ::hxscript::proxy::ICustomEnumValueType_obj::typeGetEnum( ::hx::interface_check(v,0x0ae3a743));
HXDLIN(3324)													if (::hx::IsNotEq( e1,t2 )) {
HXLINE(3324)														if (::Std_obj::isOfType(e1,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE(3324)															return (::hx::TCast<  ::hxscript::types::ScriptedEnum >::cast(e1)->path == ::hx::TCast<  ::hxscript::types::ScriptedEnum >::cast(t2)->path);
            														}
            														else {
HXLINE(3324)															return false;
            														}
            													}
            													else {
HXLINE(3324)														return true;
            													}
            												}
            											}
            											else {
HXLINE(3324)												if (::Std_obj::isOfType(t2,::hx::ClassOf< ::hxscript::types::ScriptedAbstract >())) {
HXLINE(3324)													if (!(::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::types::ScriptedAbstractValue >()))) {
HXLINE(3324)														return false;
            													}
            													else {
HXLINE(3324)														 ::hxscript::types::ScriptedAbstract o1 = ::hx::TCast<  ::hxscript::types::ScriptedAbstractValue >::cast(v)->owner;
HXDLIN(3324)														if (::hx::IsInstanceNotEq( o1,t2 )) {
HXLINE(3324)															if (::hx::IsNotNull( o1 )) {
HXLINE(3324)																return (o1->path == ::hx::TCast<  ::hxscript::types::ScriptedAbstract >::cast(t2)->path);
            															}
            															else {
HXLINE(3324)																return false;
            															}
            														}
            														else {
HXLINE(3324)															return true;
            														}
            													}
            												}
            												else {
HXLINE(3324)													if (::Std_obj::isOfType(t2,::hx::ClassOf< ::hxscript::types::ScriptedTypedef >())) {
HXLINE(3324)														return ::hx::TCast<  ::hxscript::types::ScriptedTypedef >::cast(t2)->matchesStructure(v);
            													}
            													else {
HXLINE(3324)														return ::Std_obj::isOfType(v,t2);
            													}
            												}
            											}
            										}
            									}
HXDLIN(3324)									goto _hx_goto_146;
            								}
            								if (  (_hx_switch_0==HX_("IMap",d3,55,7b,30)) ||  (_hx_switch_0==HX_("Map",7c,c2,3a,00)) ){
HXLINE(3330)									return ::Std_obj::isOfType(v,::hx::ClassOf< ::haxe::IMap >());
HXDLIN(3330)									goto _hx_goto_146;
            								}
            								if (  (_hx_switch_0==HX_("Int",cf,c4,37,00)) ){
HXLINE(3322)									 ::Dynamic t3 = ( ( ::Dynamic)(::hx::ClassOf< int >()) );
HXDLIN(3322)									if (::Std_obj::isOfType(t3,::hx::ClassOf< ::hxscript::proxy::CoreType >())) {
HXLINE(3322)										switch((int)(t3.StaticCast< ::hx::EnumBase >()->_hx_getIndex())){
            											case (int)0: {
HXLINE(3322)												return ::Std_obj::isOfType(v,::hx::ClassOf< int >());
            											}
            											break;
            											case (int)1: {
HXLINE(3322)												return ::Std_obj::isOfType(v,::hx::ClassOf< ::Float >());
            											}
            											break;
            											case (int)2: {
HXLINE(3322)												return ::Std_obj::isOfType(v,::hx::ClassOf< bool >());
            											}
            											break;
            										}
            									}
            									else {
HXLINE(3322)										bool _hx_tmp4;
HXDLIN(3322)										if (!(::Std_obj::isOfType(t3,::hx::ClassOf< ::hxscript::types::ScriptedClass >()))) {
HXLINE(3322)											_hx_tmp4 = ::Std_obj::isOfType(t3,::hx::ClassOf< ::hxscript::types::ScriptedInterface >());
            										}
            										else {
HXLINE(3322)											_hx_tmp4 = true;
            										}
HXDLIN(3322)										if (_hx_tmp4) {
HXLINE(3322)											return ::hxscript::proxy::StdProxy_obj::matchesScripted(v,t3);
            										}
            										else {
HXLINE(3322)											if (::Std_obj::isOfType(t3,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE(3322)												if (!(::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::proxy::ICustomEnumValueType >()))) {
HXLINE(3322)													return false;
            												}
            												else {
HXLINE(3322)													 ::Dynamic e2 = ::hxscript::proxy::ICustomEnumValueType_obj::typeGetEnum( ::hx::interface_check(v,0x0ae3a743));
HXDLIN(3322)													if (::hx::IsNotEq( e2,t3 )) {
HXLINE(3322)														if (::Std_obj::isOfType(e2,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE(3322)															return (::hx::TCast<  ::hxscript::types::ScriptedEnum >::cast(e2)->path == ::hx::TCast<  ::hxscript::types::ScriptedEnum >::cast(t3)->path);
            														}
            														else {
HXLINE(3322)															return false;
            														}
            													}
            													else {
HXLINE(3322)														return true;
            													}
            												}
            											}
            											else {
HXLINE(3322)												if (::Std_obj::isOfType(t3,::hx::ClassOf< ::hxscript::types::ScriptedAbstract >())) {
HXLINE(3322)													if (!(::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::types::ScriptedAbstractValue >()))) {
HXLINE(3322)														return false;
            													}
            													else {
HXLINE(3322)														 ::hxscript::types::ScriptedAbstract o2 = ::hx::TCast<  ::hxscript::types::ScriptedAbstractValue >::cast(v)->owner;
HXDLIN(3322)														if (::hx::IsInstanceNotEq( o2,t3 )) {
HXLINE(3322)															if (::hx::IsNotNull( o2 )) {
HXLINE(3322)																return (o2->path == ::hx::TCast<  ::hxscript::types::ScriptedAbstract >::cast(t3)->path);
            															}
            															else {
HXLINE(3322)																return false;
            															}
            														}
            														else {
HXLINE(3322)															return true;
            														}
            													}
            												}
            												else {
HXLINE(3322)													if (::Std_obj::isOfType(t3,::hx::ClassOf< ::hxscript::types::ScriptedTypedef >())) {
HXLINE(3322)														return ::hx::TCast<  ::hxscript::types::ScriptedTypedef >::cast(t3)->matchesStructure(v);
            													}
            													else {
HXLINE(3322)														return ::Std_obj::isOfType(v,t3);
            													}
            												}
            											}
            										}
            									}
HXDLIN(3322)									goto _hx_goto_146;
            								}
            								if (  (_hx_switch_0==HX_("String",f1,9c,c4,45)) ){
HXLINE(3328)									 ::Dynamic t4 = ( ( ::Dynamic)(::hx::ClassOf< ::String >()) );
HXDLIN(3328)									if (::Std_obj::isOfType(t4,::hx::ClassOf< ::hxscript::proxy::CoreType >())) {
HXLINE(3328)										switch((int)(t4.StaticCast< ::hx::EnumBase >()->_hx_getIndex())){
            											case (int)0: {
HXLINE(3328)												return ::Std_obj::isOfType(v,::hx::ClassOf< int >());
            											}
            											break;
            											case (int)1: {
HXLINE(3328)												return ::Std_obj::isOfType(v,::hx::ClassOf< ::Float >());
            											}
            											break;
            											case (int)2: {
HXLINE(3328)												return ::Std_obj::isOfType(v,::hx::ClassOf< bool >());
            											}
            											break;
            										}
            									}
            									else {
HXLINE(3328)										bool _hx_tmp5;
HXDLIN(3328)										if (!(::Std_obj::isOfType(t4,::hx::ClassOf< ::hxscript::types::ScriptedClass >()))) {
HXLINE(3328)											_hx_tmp5 = ::Std_obj::isOfType(t4,::hx::ClassOf< ::hxscript::types::ScriptedInterface >());
            										}
            										else {
HXLINE(3328)											_hx_tmp5 = true;
            										}
HXDLIN(3328)										if (_hx_tmp5) {
HXLINE(3328)											return ::hxscript::proxy::StdProxy_obj::matchesScripted(v,t4);
            										}
            										else {
HXLINE(3328)											if (::Std_obj::isOfType(t4,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE(3328)												if (!(::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::proxy::ICustomEnumValueType >()))) {
HXLINE(3328)													return false;
            												}
            												else {
HXLINE(3328)													 ::Dynamic e3 = ::hxscript::proxy::ICustomEnumValueType_obj::typeGetEnum( ::hx::interface_check(v,0x0ae3a743));
HXDLIN(3328)													if (::hx::IsNotEq( e3,t4 )) {
HXLINE(3328)														if (::Std_obj::isOfType(e3,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE(3328)															return (::hx::TCast<  ::hxscript::types::ScriptedEnum >::cast(e3)->path == ::hx::TCast<  ::hxscript::types::ScriptedEnum >::cast(t4)->path);
            														}
            														else {
HXLINE(3328)															return false;
            														}
            													}
            													else {
HXLINE(3328)														return true;
            													}
            												}
            											}
            											else {
HXLINE(3328)												if (::Std_obj::isOfType(t4,::hx::ClassOf< ::hxscript::types::ScriptedAbstract >())) {
HXLINE(3328)													if (!(::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::types::ScriptedAbstractValue >()))) {
HXLINE(3328)														return false;
            													}
            													else {
HXLINE(3328)														 ::hxscript::types::ScriptedAbstract o3 = ::hx::TCast<  ::hxscript::types::ScriptedAbstractValue >::cast(v)->owner;
HXDLIN(3328)														if (::hx::IsInstanceNotEq( o3,t4 )) {
HXLINE(3328)															if (::hx::IsNotNull( o3 )) {
HXLINE(3328)																return (o3->path == ::hx::TCast<  ::hxscript::types::ScriptedAbstract >::cast(t4)->path);
            															}
            															else {
HXLINE(3328)																return false;
            															}
            														}
            														else {
HXLINE(3328)															return true;
            														}
            													}
            												}
            												else {
HXLINE(3328)													if (::Std_obj::isOfType(t4,::hx::ClassOf< ::hxscript::types::ScriptedTypedef >())) {
HXLINE(3328)														return ::hx::TCast<  ::hxscript::types::ScriptedTypedef >::cast(t4)->matchesStructure(v);
            													}
            													else {
HXLINE(3328)														return ::Std_obj::isOfType(v,t4);
            													}
            												}
            											}
            										}
            									}
HXDLIN(3328)									goto _hx_goto_146;
            								}
            								/* default */{
            								}
            								_hx_goto_146:;
HXLINE(3334)								 ::Dynamic rt = this->imports->get(path);
HXLINE(3335)								if (::hx::IsNull( rt )) {
HXLINE(3336)									 ::hxscript::types::TypeCollection _this = ::hxscript::types::TypeCollection_obj::main;
HXDLIN(3336)									::Array< ::Dynamic> t5 = ( (::Array< ::Dynamic>)(( ( ::haxe::ds::StringMap)( ::Dynamic(_this->types->__Field(HX_("byPath",1c,9f,a0,0f),::hx::paccDynamic))) )->get(path)) );
HXDLIN(3336)									::Array< ::Dynamic> info;
HXDLIN(3336)									bool info1;
HXDLIN(3336)									if (::hx::IsNull( t5 )) {
HXLINE(3336)										info1 = true;
            									}
            									else {
HXLINE(3336)										info1 = false;
            									}
HXDLIN(3336)									if (info1) {
HXLINE(3336)										int at = path.lastIndexOf(HX_(".",2e,00,00,00),null());
HXDLIN(3336)										::String name;
HXDLIN(3336)										if ((at < 0)) {
HXLINE(3336)											name = (HX_(".",2e,00,00,00) + path);
            										}
            										else {
HXLINE(3336)											name = path.substring(at,null());
            										}
HXDLIN(3336)										info = ( (::Array< ::Dynamic>)(( ( ::haxe::ds::StringMap)( ::Dynamic(_this->types->__Field(HX_("byPath",1c,9f,a0,0f),::hx::paccDynamic))) )->get((path + name))) );
            									}
            									else {
HXLINE(3336)										info = t5;
            									}
HXLINE(3337)									if (::hx::IsNotNull( info )) {
HXLINE(3338)										rt = ::hxscript::types::TypeTools_obj::resolve(::hxscript::types::TypeCollection_obj::compilePath(info->__get(0)),null());
            									}
            								}
HXLINE(3341)								if (::hx::IsNull( rt )) {
HXLINE(3342)									return true;
            								}
HXLINE(3344)								if (::Std_obj::isOfType(rt,::hx::ClassOf< ::hxscript::types::ScriptedTypedef >())) {
HXLINE(3345)									 ::hxscript::types::ScriptedTypedef td = ( ( ::hxscript::types::ScriptedTypedef)(rt) );
HXLINE(3346)									bool _hx_tmp6;
HXDLIN(3346)									if (td->structural) {
HXLINE(3346)										_hx_tmp6 = ::hx::IsNull( td->structFields );
            									}
            									else {
HXLINE(3346)										_hx_tmp6 = true;
            									}
HXDLIN(3346)									if (!(_hx_tmp6)) {
HXLINE(3346)										return td->matchesStructure(v);
            									}
            									else {
HXLINE(3346)										return true;
            									}
            								}
HXLINE(3349)								bool _hx_tmp7;
HXDLIN(3349)								bool _hx_tmp8;
HXDLIN(3349)								bool _hx_tmp9;
HXDLIN(3349)								bool _hx_tmp10;
HXDLIN(3349)								if (!(::Std_obj::isOfType(rt,::hx::ClassOf< ::hx::Class >()))) {
HXLINE(3349)									_hx_tmp10 = ::Std_obj::isOfType(rt,::hx::ClassOf< ::hxscript::types::ScriptedClass >());
            								}
            								else {
HXLINE(3349)									_hx_tmp10 = true;
            								}
HXDLIN(3349)								if (!(_hx_tmp10)) {
HXLINE(3349)									_hx_tmp9 = ::Std_obj::isOfType(rt,::hx::ClassOf< ::hxscript::types::ScriptedInterface >());
            								}
            								else {
HXLINE(3349)									_hx_tmp9 = true;
            								}
HXDLIN(3349)								if (!(_hx_tmp9)) {
HXLINE(3349)									_hx_tmp8 = ::Std_obj::isOfType(rt,::hx::ClassOf< ::Enum >());
            								}
            								else {
HXLINE(3349)									_hx_tmp8 = true;
            								}
HXDLIN(3349)								if (!(_hx_tmp8)) {
HXLINE(3349)									_hx_tmp7 = ::Std_obj::isOfType(rt,::hx::ClassOf< ::hxscript::types::ScriptedEnum >());
            								}
            								else {
HXLINE(3349)									_hx_tmp7 = true;
            								}
HXDLIN(3349)								if (_hx_tmp7) {
HXLINE(3350)									if (::Std_obj::isOfType(rt,::hx::ClassOf< ::hxscript::proxy::CoreType >())) {
HXLINE(3350)										switch((int)(rt.StaticCast< ::hx::EnumBase >()->_hx_getIndex())){
            											case (int)0: {
HXLINE(3350)												return ::Std_obj::isOfType(v,::hx::ClassOf< int >());
            											}
            											break;
            											case (int)1: {
HXLINE(3350)												return ::Std_obj::isOfType(v,::hx::ClassOf< ::Float >());
            											}
            											break;
            											case (int)2: {
HXLINE(3350)												return ::Std_obj::isOfType(v,::hx::ClassOf< bool >());
            											}
            											break;
            										}
            									}
            									else {
HXLINE(3350)										bool _hx_tmp11;
HXDLIN(3350)										if (!(::Std_obj::isOfType(rt,::hx::ClassOf< ::hxscript::types::ScriptedClass >()))) {
HXLINE(3350)											_hx_tmp11 = ::Std_obj::isOfType(rt,::hx::ClassOf< ::hxscript::types::ScriptedInterface >());
            										}
            										else {
HXLINE(3350)											_hx_tmp11 = true;
            										}
HXDLIN(3350)										if (_hx_tmp11) {
HXLINE(3350)											return ::hxscript::proxy::StdProxy_obj::matchesScripted(v,rt);
            										}
            										else {
HXLINE(3350)											if (::Std_obj::isOfType(rt,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE(3350)												if (!(::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::proxy::ICustomEnumValueType >()))) {
HXLINE(3350)													return false;
            												}
            												else {
HXLINE(3350)													 ::Dynamic e4 = ::hxscript::proxy::ICustomEnumValueType_obj::typeGetEnum( ::hx::interface_check(v,0x0ae3a743));
HXDLIN(3350)													if (::hx::IsNotEq( e4,rt )) {
HXLINE(3350)														if (::Std_obj::isOfType(e4,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE(3350)															return (::hx::TCast<  ::hxscript::types::ScriptedEnum >::cast(e4)->path == ::hx::TCast<  ::hxscript::types::ScriptedEnum >::cast(rt)->path);
            														}
            														else {
HXLINE(3350)															return false;
            														}
            													}
            													else {
HXLINE(3350)														return true;
            													}
            												}
            											}
            											else {
HXLINE(3350)												if (::Std_obj::isOfType(rt,::hx::ClassOf< ::hxscript::types::ScriptedAbstract >())) {
HXLINE(3350)													if (!(::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::types::ScriptedAbstractValue >()))) {
HXLINE(3350)														return false;
            													}
            													else {
HXLINE(3350)														 ::hxscript::types::ScriptedAbstract o4 = ::hx::TCast<  ::hxscript::types::ScriptedAbstractValue >::cast(v)->owner;
HXDLIN(3350)														if (::hx::IsInstanceNotEq( o4,rt )) {
HXLINE(3350)															if (::hx::IsNotNull( o4 )) {
HXLINE(3350)																return (o4->path == ::hx::TCast<  ::hxscript::types::ScriptedAbstract >::cast(rt)->path);
            															}
            															else {
HXLINE(3350)																return false;
            															}
            														}
            														else {
HXLINE(3350)															return true;
            														}
            													}
            												}
            												else {
HXLINE(3350)													if (::Std_obj::isOfType(rt,::hx::ClassOf< ::hxscript::types::ScriptedTypedef >())) {
HXLINE(3350)														return ::hx::TCast<  ::hxscript::types::ScriptedTypedef >::cast(rt)->matchesStructure(v);
            													}
            													else {
HXLINE(3350)														return ::Std_obj::isOfType(v,rt);
            													}
            												}
            											}
            										}
            									}
            								}
HXLINE(3352)								return true;
            							}
            						}
            						else {
HXLINE(3314)							bool _hx_tmp12;
HXDLIN(3314)							if (::hxscript::Config_obj::typedMode) {
HXLINE(3314)								_hx_tmp12 = ::hx::IsNull( v );
            							}
            							else {
HXLINE(3314)								_hx_tmp12 = true;
            							}
HXDLIN(3314)							if (_hx_tmp12) {
HXLINE(3315)								return true;
            							}
HXLINE(3317)							::String path1;
HXDLIN(3317)							if ((_g->length == 1)) {
HXLINE(3317)								path1 = _g->__get(0);
            							}
            							else {
HXLINE(3317)								path1 = _g->join(HX_(".",2e,00,00,00));
            							}
HXLINE(3318)							::String _hx_switch_1 = path1;
            							if (  (_hx_switch_1==HX_("Bool",4a,b0,f4,2b)) ){
HXLINE(3326)								 ::Dynamic t6 = ( ( ::Dynamic)(::hx::ClassOf< bool >()) );
HXDLIN(3326)								if (::Std_obj::isOfType(t6,::hx::ClassOf< ::hxscript::proxy::CoreType >())) {
HXLINE(3326)									switch((int)(t6.StaticCast< ::hx::EnumBase >()->_hx_getIndex())){
            										case (int)0: {
HXLINE(3326)											return ::Std_obj::isOfType(v,::hx::ClassOf< int >());
            										}
            										break;
            										case (int)1: {
HXLINE(3326)											return ::Std_obj::isOfType(v,::hx::ClassOf< ::Float >());
            										}
            										break;
            										case (int)2: {
HXLINE(3326)											return ::Std_obj::isOfType(v,::hx::ClassOf< bool >());
            										}
            										break;
            									}
            								}
            								else {
HXLINE(3326)									bool _hx_tmp13;
HXDLIN(3326)									if (!(::Std_obj::isOfType(t6,::hx::ClassOf< ::hxscript::types::ScriptedClass >()))) {
HXLINE(3326)										_hx_tmp13 = ::Std_obj::isOfType(t6,::hx::ClassOf< ::hxscript::types::ScriptedInterface >());
            									}
            									else {
HXLINE(3326)										_hx_tmp13 = true;
            									}
HXDLIN(3326)									if (_hx_tmp13) {
HXLINE(3326)										return ::hxscript::proxy::StdProxy_obj::matchesScripted(v,t6);
            									}
            									else {
HXLINE(3326)										if (::Std_obj::isOfType(t6,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE(3326)											if (!(::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::proxy::ICustomEnumValueType >()))) {
HXLINE(3326)												return false;
            											}
            											else {
HXLINE(3326)												 ::Dynamic e5 = ::hxscript::proxy::ICustomEnumValueType_obj::typeGetEnum( ::hx::interface_check(v,0x0ae3a743));
HXDLIN(3326)												if (::hx::IsNotEq( e5,t6 )) {
HXLINE(3326)													if (::Std_obj::isOfType(e5,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE(3326)														return (::hx::TCast<  ::hxscript::types::ScriptedEnum >::cast(e5)->path == ::hx::TCast<  ::hxscript::types::ScriptedEnum >::cast(t6)->path);
            													}
            													else {
HXLINE(3326)														return false;
            													}
            												}
            												else {
HXLINE(3326)													return true;
            												}
            											}
            										}
            										else {
HXLINE(3326)											if (::Std_obj::isOfType(t6,::hx::ClassOf< ::hxscript::types::ScriptedAbstract >())) {
HXLINE(3326)												if (!(::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::types::ScriptedAbstractValue >()))) {
HXLINE(3326)													return false;
            												}
            												else {
HXLINE(3326)													 ::hxscript::types::ScriptedAbstract o5 = ::hx::TCast<  ::hxscript::types::ScriptedAbstractValue >::cast(v)->owner;
HXDLIN(3326)													if (::hx::IsInstanceNotEq( o5,t6 )) {
HXLINE(3326)														if (::hx::IsNotNull( o5 )) {
HXLINE(3326)															return (o5->path == ::hx::TCast<  ::hxscript::types::ScriptedAbstract >::cast(t6)->path);
            														}
            														else {
HXLINE(3326)															return false;
            														}
            													}
            													else {
HXLINE(3326)														return true;
            													}
            												}
            											}
            											else {
HXLINE(3326)												if (::Std_obj::isOfType(t6,::hx::ClassOf< ::hxscript::types::ScriptedTypedef >())) {
HXLINE(3326)													return ::hx::TCast<  ::hxscript::types::ScriptedTypedef >::cast(t6)->matchesStructure(v);
            												}
            												else {
HXLINE(3326)													return ::Std_obj::isOfType(v,t6);
            												}
            											}
            										}
            									}
            								}
HXDLIN(3326)								goto _hx_goto_147;
            							}
            							if (  (_hx_switch_1==HX_("Any",cc,b2,31,00)) ||  (_hx_switch_1==HX_("Class",18,e8,85,db)) ||  (_hx_switch_1==HX_("Dynamic",5f,c7,66,03)) ||  (_hx_switch_1==HX_("Enum",21,97,ef,2d)) ||  (_hx_switch_1==HX_("Void",74,ef,2c,39)) ){
HXLINE(3320)								return true;
HXDLIN(3320)								goto _hx_goto_147;
            							}
            							if (  (_hx_switch_1==HX_("Float",7c,35,c4,95)) ){
HXLINE(3324)								 ::Dynamic t7 = ( ( ::Dynamic)(::hx::ClassOf< ::Float >()) );
HXDLIN(3324)								if (::Std_obj::isOfType(t7,::hx::ClassOf< ::hxscript::proxy::CoreType >())) {
HXLINE(3324)									switch((int)(t7.StaticCast< ::hx::EnumBase >()->_hx_getIndex())){
            										case (int)0: {
HXLINE(3324)											return ::Std_obj::isOfType(v,::hx::ClassOf< int >());
            										}
            										break;
            										case (int)1: {
HXLINE(3324)											return ::Std_obj::isOfType(v,::hx::ClassOf< ::Float >());
            										}
            										break;
            										case (int)2: {
HXLINE(3324)											return ::Std_obj::isOfType(v,::hx::ClassOf< bool >());
            										}
            										break;
            									}
            								}
            								else {
HXLINE(3324)									bool _hx_tmp14;
HXDLIN(3324)									if (!(::Std_obj::isOfType(t7,::hx::ClassOf< ::hxscript::types::ScriptedClass >()))) {
HXLINE(3324)										_hx_tmp14 = ::Std_obj::isOfType(t7,::hx::ClassOf< ::hxscript::types::ScriptedInterface >());
            									}
            									else {
HXLINE(3324)										_hx_tmp14 = true;
            									}
HXDLIN(3324)									if (_hx_tmp14) {
HXLINE(3324)										return ::hxscript::proxy::StdProxy_obj::matchesScripted(v,t7);
            									}
            									else {
HXLINE(3324)										if (::Std_obj::isOfType(t7,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE(3324)											if (!(::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::proxy::ICustomEnumValueType >()))) {
HXLINE(3324)												return false;
            											}
            											else {
HXLINE(3324)												 ::Dynamic e6 = ::hxscript::proxy::ICustomEnumValueType_obj::typeGetEnum( ::hx::interface_check(v,0x0ae3a743));
HXDLIN(3324)												if (::hx::IsNotEq( e6,t7 )) {
HXLINE(3324)													if (::Std_obj::isOfType(e6,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE(3324)														return (::hx::TCast<  ::hxscript::types::ScriptedEnum >::cast(e6)->path == ::hx::TCast<  ::hxscript::types::ScriptedEnum >::cast(t7)->path);
            													}
            													else {
HXLINE(3324)														return false;
            													}
            												}
            												else {
HXLINE(3324)													return true;
            												}
            											}
            										}
            										else {
HXLINE(3324)											if (::Std_obj::isOfType(t7,::hx::ClassOf< ::hxscript::types::ScriptedAbstract >())) {
HXLINE(3324)												if (!(::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::types::ScriptedAbstractValue >()))) {
HXLINE(3324)													return false;
            												}
            												else {
HXLINE(3324)													 ::hxscript::types::ScriptedAbstract o6 = ::hx::TCast<  ::hxscript::types::ScriptedAbstractValue >::cast(v)->owner;
HXDLIN(3324)													if (::hx::IsInstanceNotEq( o6,t7 )) {
HXLINE(3324)														if (::hx::IsNotNull( o6 )) {
HXLINE(3324)															return (o6->path == ::hx::TCast<  ::hxscript::types::ScriptedAbstract >::cast(t7)->path);
            														}
            														else {
HXLINE(3324)															return false;
            														}
            													}
            													else {
HXLINE(3324)														return true;
            													}
            												}
            											}
            											else {
HXLINE(3324)												if (::Std_obj::isOfType(t7,::hx::ClassOf< ::hxscript::types::ScriptedTypedef >())) {
HXLINE(3324)													return ::hx::TCast<  ::hxscript::types::ScriptedTypedef >::cast(t7)->matchesStructure(v);
            												}
            												else {
HXLINE(3324)													return ::Std_obj::isOfType(v,t7);
            												}
            											}
            										}
            									}
            								}
HXDLIN(3324)								goto _hx_goto_147;
            							}
            							if (  (_hx_switch_1==HX_("IMap",d3,55,7b,30)) ||  (_hx_switch_1==HX_("Map",7c,c2,3a,00)) ){
HXLINE(3330)								return ::Std_obj::isOfType(v,::hx::ClassOf< ::haxe::IMap >());
HXDLIN(3330)								goto _hx_goto_147;
            							}
            							if (  (_hx_switch_1==HX_("Int",cf,c4,37,00)) ){
HXLINE(3322)								 ::Dynamic t8 = ( ( ::Dynamic)(::hx::ClassOf< int >()) );
HXDLIN(3322)								if (::Std_obj::isOfType(t8,::hx::ClassOf< ::hxscript::proxy::CoreType >())) {
HXLINE(3322)									switch((int)(t8.StaticCast< ::hx::EnumBase >()->_hx_getIndex())){
            										case (int)0: {
HXLINE(3322)											return ::Std_obj::isOfType(v,::hx::ClassOf< int >());
            										}
            										break;
            										case (int)1: {
HXLINE(3322)											return ::Std_obj::isOfType(v,::hx::ClassOf< ::Float >());
            										}
            										break;
            										case (int)2: {
HXLINE(3322)											return ::Std_obj::isOfType(v,::hx::ClassOf< bool >());
            										}
            										break;
            									}
            								}
            								else {
HXLINE(3322)									bool _hx_tmp15;
HXDLIN(3322)									if (!(::Std_obj::isOfType(t8,::hx::ClassOf< ::hxscript::types::ScriptedClass >()))) {
HXLINE(3322)										_hx_tmp15 = ::Std_obj::isOfType(t8,::hx::ClassOf< ::hxscript::types::ScriptedInterface >());
            									}
            									else {
HXLINE(3322)										_hx_tmp15 = true;
            									}
HXDLIN(3322)									if (_hx_tmp15) {
HXLINE(3322)										return ::hxscript::proxy::StdProxy_obj::matchesScripted(v,t8);
            									}
            									else {
HXLINE(3322)										if (::Std_obj::isOfType(t8,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE(3322)											if (!(::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::proxy::ICustomEnumValueType >()))) {
HXLINE(3322)												return false;
            											}
            											else {
HXLINE(3322)												 ::Dynamic e7 = ::hxscript::proxy::ICustomEnumValueType_obj::typeGetEnum( ::hx::interface_check(v,0x0ae3a743));
HXDLIN(3322)												if (::hx::IsNotEq( e7,t8 )) {
HXLINE(3322)													if (::Std_obj::isOfType(e7,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE(3322)														return (::hx::TCast<  ::hxscript::types::ScriptedEnum >::cast(e7)->path == ::hx::TCast<  ::hxscript::types::ScriptedEnum >::cast(t8)->path);
            													}
            													else {
HXLINE(3322)														return false;
            													}
            												}
            												else {
HXLINE(3322)													return true;
            												}
            											}
            										}
            										else {
HXLINE(3322)											if (::Std_obj::isOfType(t8,::hx::ClassOf< ::hxscript::types::ScriptedAbstract >())) {
HXLINE(3322)												if (!(::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::types::ScriptedAbstractValue >()))) {
HXLINE(3322)													return false;
            												}
            												else {
HXLINE(3322)													 ::hxscript::types::ScriptedAbstract o7 = ::hx::TCast<  ::hxscript::types::ScriptedAbstractValue >::cast(v)->owner;
HXDLIN(3322)													if (::hx::IsInstanceNotEq( o7,t8 )) {
HXLINE(3322)														if (::hx::IsNotNull( o7 )) {
HXLINE(3322)															return (o7->path == ::hx::TCast<  ::hxscript::types::ScriptedAbstract >::cast(t8)->path);
            														}
            														else {
HXLINE(3322)															return false;
            														}
            													}
            													else {
HXLINE(3322)														return true;
            													}
            												}
            											}
            											else {
HXLINE(3322)												if (::Std_obj::isOfType(t8,::hx::ClassOf< ::hxscript::types::ScriptedTypedef >())) {
HXLINE(3322)													return ::hx::TCast<  ::hxscript::types::ScriptedTypedef >::cast(t8)->matchesStructure(v);
            												}
            												else {
HXLINE(3322)													return ::Std_obj::isOfType(v,t8);
            												}
            											}
            										}
            									}
            								}
HXDLIN(3322)								goto _hx_goto_147;
            							}
            							if (  (_hx_switch_1==HX_("String",f1,9c,c4,45)) ){
HXLINE(3328)								 ::Dynamic t9 = ( ( ::Dynamic)(::hx::ClassOf< ::String >()) );
HXDLIN(3328)								if (::Std_obj::isOfType(t9,::hx::ClassOf< ::hxscript::proxy::CoreType >())) {
HXLINE(3328)									switch((int)(t9.StaticCast< ::hx::EnumBase >()->_hx_getIndex())){
            										case (int)0: {
HXLINE(3328)											return ::Std_obj::isOfType(v,::hx::ClassOf< int >());
            										}
            										break;
            										case (int)1: {
HXLINE(3328)											return ::Std_obj::isOfType(v,::hx::ClassOf< ::Float >());
            										}
            										break;
            										case (int)2: {
HXLINE(3328)											return ::Std_obj::isOfType(v,::hx::ClassOf< bool >());
            										}
            										break;
            									}
            								}
            								else {
HXLINE(3328)									bool _hx_tmp16;
HXDLIN(3328)									if (!(::Std_obj::isOfType(t9,::hx::ClassOf< ::hxscript::types::ScriptedClass >()))) {
HXLINE(3328)										_hx_tmp16 = ::Std_obj::isOfType(t9,::hx::ClassOf< ::hxscript::types::ScriptedInterface >());
            									}
            									else {
HXLINE(3328)										_hx_tmp16 = true;
            									}
HXDLIN(3328)									if (_hx_tmp16) {
HXLINE(3328)										return ::hxscript::proxy::StdProxy_obj::matchesScripted(v,t9);
            									}
            									else {
HXLINE(3328)										if (::Std_obj::isOfType(t9,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE(3328)											if (!(::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::proxy::ICustomEnumValueType >()))) {
HXLINE(3328)												return false;
            											}
            											else {
HXLINE(3328)												 ::Dynamic e8 = ::hxscript::proxy::ICustomEnumValueType_obj::typeGetEnum( ::hx::interface_check(v,0x0ae3a743));
HXDLIN(3328)												if (::hx::IsNotEq( e8,t9 )) {
HXLINE(3328)													if (::Std_obj::isOfType(e8,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE(3328)														return (::hx::TCast<  ::hxscript::types::ScriptedEnum >::cast(e8)->path == ::hx::TCast<  ::hxscript::types::ScriptedEnum >::cast(t9)->path);
            													}
            													else {
HXLINE(3328)														return false;
            													}
            												}
            												else {
HXLINE(3328)													return true;
            												}
            											}
            										}
            										else {
HXLINE(3328)											if (::Std_obj::isOfType(t9,::hx::ClassOf< ::hxscript::types::ScriptedAbstract >())) {
HXLINE(3328)												if (!(::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::types::ScriptedAbstractValue >()))) {
HXLINE(3328)													return false;
            												}
            												else {
HXLINE(3328)													 ::hxscript::types::ScriptedAbstract o8 = ::hx::TCast<  ::hxscript::types::ScriptedAbstractValue >::cast(v)->owner;
HXDLIN(3328)													if (::hx::IsInstanceNotEq( o8,t9 )) {
HXLINE(3328)														if (::hx::IsNotNull( o8 )) {
HXLINE(3328)															return (o8->path == ::hx::TCast<  ::hxscript::types::ScriptedAbstract >::cast(t9)->path);
            														}
            														else {
HXLINE(3328)															return false;
            														}
            													}
            													else {
HXLINE(3328)														return true;
            													}
            												}
            											}
            											else {
HXLINE(3328)												if (::Std_obj::isOfType(t9,::hx::ClassOf< ::hxscript::types::ScriptedTypedef >())) {
HXLINE(3328)													return ::hx::TCast<  ::hxscript::types::ScriptedTypedef >::cast(t9)->matchesStructure(v);
            												}
            												else {
HXLINE(3328)													return ::Std_obj::isOfType(v,t9);
            												}
            											}
            										}
            									}
            								}
HXDLIN(3328)								goto _hx_goto_147;
            							}
            							/* default */{
            							}
            							_hx_goto_147:;
HXLINE(3334)							 ::Dynamic rt1 = this->imports->get(path1);
HXLINE(3335)							if (::hx::IsNull( rt1 )) {
HXLINE(3336)								 ::hxscript::types::TypeCollection _this1 = ::hxscript::types::TypeCollection_obj::main;
HXDLIN(3336)								::Array< ::Dynamic> t10 = ( (::Array< ::Dynamic>)(( ( ::haxe::ds::StringMap)( ::Dynamic(_this1->types->__Field(HX_("byPath",1c,9f,a0,0f),::hx::paccDynamic))) )->get(path1)) );
HXDLIN(3336)								::Array< ::Dynamic> info2;
HXDLIN(3336)								bool info3;
HXDLIN(3336)								if (::hx::IsNull( t10 )) {
HXLINE(3336)									info3 = true;
            								}
            								else {
HXLINE(3336)									info3 = false;
            								}
HXDLIN(3336)								if (info3) {
HXLINE(3336)									int at1 = path1.lastIndexOf(HX_(".",2e,00,00,00),null());
HXDLIN(3336)									::String name1;
HXDLIN(3336)									if ((at1 < 0)) {
HXLINE(3336)										name1 = (HX_(".",2e,00,00,00) + path1);
            									}
            									else {
HXLINE(3336)										name1 = path1.substring(at1,null());
            									}
HXDLIN(3336)									info2 = ( (::Array< ::Dynamic>)(( ( ::haxe::ds::StringMap)( ::Dynamic(_this1->types->__Field(HX_("byPath",1c,9f,a0,0f),::hx::paccDynamic))) )->get((path1 + name1))) );
            								}
            								else {
HXLINE(3336)									info2 = t10;
            								}
HXLINE(3337)								if (::hx::IsNotNull( info2 )) {
HXLINE(3338)									rt1 = ::hxscript::types::TypeTools_obj::resolve(::hxscript::types::TypeCollection_obj::compilePath(info2->__get(0)),null());
            								}
            							}
HXLINE(3341)							if (::hx::IsNull( rt1 )) {
HXLINE(3342)								return true;
            							}
HXLINE(3344)							if (::Std_obj::isOfType(rt1,::hx::ClassOf< ::hxscript::types::ScriptedTypedef >())) {
HXLINE(3345)								 ::hxscript::types::ScriptedTypedef td1 = ( ( ::hxscript::types::ScriptedTypedef)(rt1) );
HXLINE(3346)								bool _hx_tmp17;
HXDLIN(3346)								if (td1->structural) {
HXLINE(3346)									_hx_tmp17 = ::hx::IsNull( td1->structFields );
            								}
            								else {
HXLINE(3346)									_hx_tmp17 = true;
            								}
HXDLIN(3346)								if (!(_hx_tmp17)) {
HXLINE(3346)									return td1->matchesStructure(v);
            								}
            								else {
HXLINE(3346)									return true;
            								}
            							}
HXLINE(3349)							bool _hx_tmp18;
HXDLIN(3349)							bool _hx_tmp19;
HXDLIN(3349)							bool _hx_tmp20;
HXDLIN(3349)							bool _hx_tmp21;
HXDLIN(3349)							if (!(::Std_obj::isOfType(rt1,::hx::ClassOf< ::hx::Class >()))) {
HXLINE(3349)								_hx_tmp21 = ::Std_obj::isOfType(rt1,::hx::ClassOf< ::hxscript::types::ScriptedClass >());
            							}
            							else {
HXLINE(3349)								_hx_tmp21 = true;
            							}
HXDLIN(3349)							if (!(_hx_tmp21)) {
HXLINE(3349)								_hx_tmp20 = ::Std_obj::isOfType(rt1,::hx::ClassOf< ::hxscript::types::ScriptedInterface >());
            							}
            							else {
HXLINE(3349)								_hx_tmp20 = true;
            							}
HXDLIN(3349)							if (!(_hx_tmp20)) {
HXLINE(3349)								_hx_tmp19 = ::Std_obj::isOfType(rt1,::hx::ClassOf< ::Enum >());
            							}
            							else {
HXLINE(3349)								_hx_tmp19 = true;
            							}
HXDLIN(3349)							if (!(_hx_tmp19)) {
HXLINE(3349)								_hx_tmp18 = ::Std_obj::isOfType(rt1,::hx::ClassOf< ::hxscript::types::ScriptedEnum >());
            							}
            							else {
HXLINE(3349)								_hx_tmp18 = true;
            							}
HXDLIN(3349)							if (_hx_tmp18) {
HXLINE(3350)								if (::Std_obj::isOfType(rt1,::hx::ClassOf< ::hxscript::proxy::CoreType >())) {
HXLINE(3350)									switch((int)(rt1.StaticCast< ::hx::EnumBase >()->_hx_getIndex())){
            										case (int)0: {
HXLINE(3350)											return ::Std_obj::isOfType(v,::hx::ClassOf< int >());
            										}
            										break;
            										case (int)1: {
HXLINE(3350)											return ::Std_obj::isOfType(v,::hx::ClassOf< ::Float >());
            										}
            										break;
            										case (int)2: {
HXLINE(3350)											return ::Std_obj::isOfType(v,::hx::ClassOf< bool >());
            										}
            										break;
            									}
            								}
            								else {
HXLINE(3350)									bool _hx_tmp22;
HXDLIN(3350)									if (!(::Std_obj::isOfType(rt1,::hx::ClassOf< ::hxscript::types::ScriptedClass >()))) {
HXLINE(3350)										_hx_tmp22 = ::Std_obj::isOfType(rt1,::hx::ClassOf< ::hxscript::types::ScriptedInterface >());
            									}
            									else {
HXLINE(3350)										_hx_tmp22 = true;
            									}
HXDLIN(3350)									if (_hx_tmp22) {
HXLINE(3350)										return ::hxscript::proxy::StdProxy_obj::matchesScripted(v,rt1);
            									}
            									else {
HXLINE(3350)										if (::Std_obj::isOfType(rt1,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE(3350)											if (!(::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::proxy::ICustomEnumValueType >()))) {
HXLINE(3350)												return false;
            											}
            											else {
HXLINE(3350)												 ::Dynamic e9 = ::hxscript::proxy::ICustomEnumValueType_obj::typeGetEnum( ::hx::interface_check(v,0x0ae3a743));
HXDLIN(3350)												if (::hx::IsNotEq( e9,rt1 )) {
HXLINE(3350)													if (::Std_obj::isOfType(e9,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE(3350)														return (::hx::TCast<  ::hxscript::types::ScriptedEnum >::cast(e9)->path == ::hx::TCast<  ::hxscript::types::ScriptedEnum >::cast(rt1)->path);
            													}
            													else {
HXLINE(3350)														return false;
            													}
            												}
            												else {
HXLINE(3350)													return true;
            												}
            											}
            										}
            										else {
HXLINE(3350)											if (::Std_obj::isOfType(rt1,::hx::ClassOf< ::hxscript::types::ScriptedAbstract >())) {
HXLINE(3350)												if (!(::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::types::ScriptedAbstractValue >()))) {
HXLINE(3350)													return false;
            												}
            												else {
HXLINE(3350)													 ::hxscript::types::ScriptedAbstract o9 = ::hx::TCast<  ::hxscript::types::ScriptedAbstractValue >::cast(v)->owner;
HXDLIN(3350)													if (::hx::IsInstanceNotEq( o9,rt1 )) {
HXLINE(3350)														if (::hx::IsNotNull( o9 )) {
HXLINE(3350)															return (o9->path == ::hx::TCast<  ::hxscript::types::ScriptedAbstract >::cast(rt1)->path);
            														}
            														else {
HXLINE(3350)															return false;
            														}
            													}
            													else {
HXLINE(3350)														return true;
            													}
            												}
            											}
            											else {
HXLINE(3350)												if (::Std_obj::isOfType(rt1,::hx::ClassOf< ::hxscript::types::ScriptedTypedef >())) {
HXLINE(3350)													return ::hx::TCast<  ::hxscript::types::ScriptedTypedef >::cast(rt1)->matchesStructure(v);
            												}
            												else {
HXLINE(3350)													return ::Std_obj::isOfType(v,rt1);
            												}
            											}
            										}
            									}
            								}
            							}
HXLINE(3352)							return true;
            						}
            					}
            					else {
HXLINE(3314)						bool _hx_tmp23;
HXDLIN(3314)						if (::hxscript::Config_obj::typedMode) {
HXLINE(3314)							_hx_tmp23 = ::hx::IsNull( v );
            						}
            						else {
HXLINE(3314)							_hx_tmp23 = true;
            						}
HXDLIN(3314)						if (_hx_tmp23) {
HXLINE(3315)							return true;
            						}
HXLINE(3317)						::String path2;
HXDLIN(3317)						if ((_g->length == 1)) {
HXLINE(3317)							path2 = _g->__get(0);
            						}
            						else {
HXLINE(3317)							path2 = _g->join(HX_(".",2e,00,00,00));
            						}
HXLINE(3318)						::String _hx_switch_2 = path2;
            						if (  (_hx_switch_2==HX_("Bool",4a,b0,f4,2b)) ){
HXLINE(3326)							 ::Dynamic t11 = ( ( ::Dynamic)(::hx::ClassOf< bool >()) );
HXDLIN(3326)							if (::Std_obj::isOfType(t11,::hx::ClassOf< ::hxscript::proxy::CoreType >())) {
HXLINE(3326)								switch((int)(t11.StaticCast< ::hx::EnumBase >()->_hx_getIndex())){
            									case (int)0: {
HXLINE(3326)										return ::Std_obj::isOfType(v,::hx::ClassOf< int >());
            									}
            									break;
            									case (int)1: {
HXLINE(3326)										return ::Std_obj::isOfType(v,::hx::ClassOf< ::Float >());
            									}
            									break;
            									case (int)2: {
HXLINE(3326)										return ::Std_obj::isOfType(v,::hx::ClassOf< bool >());
            									}
            									break;
            								}
            							}
            							else {
HXLINE(3326)								bool _hx_tmp24;
HXDLIN(3326)								if (!(::Std_obj::isOfType(t11,::hx::ClassOf< ::hxscript::types::ScriptedClass >()))) {
HXLINE(3326)									_hx_tmp24 = ::Std_obj::isOfType(t11,::hx::ClassOf< ::hxscript::types::ScriptedInterface >());
            								}
            								else {
HXLINE(3326)									_hx_tmp24 = true;
            								}
HXDLIN(3326)								if (_hx_tmp24) {
HXLINE(3326)									return ::hxscript::proxy::StdProxy_obj::matchesScripted(v,t11);
            								}
            								else {
HXLINE(3326)									if (::Std_obj::isOfType(t11,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE(3326)										if (!(::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::proxy::ICustomEnumValueType >()))) {
HXLINE(3326)											return false;
            										}
            										else {
HXLINE(3326)											 ::Dynamic e10 = ::hxscript::proxy::ICustomEnumValueType_obj::typeGetEnum( ::hx::interface_check(v,0x0ae3a743));
HXDLIN(3326)											if (::hx::IsNotEq( e10,t11 )) {
HXLINE(3326)												if (::Std_obj::isOfType(e10,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE(3326)													return (::hx::TCast<  ::hxscript::types::ScriptedEnum >::cast(e10)->path == ::hx::TCast<  ::hxscript::types::ScriptedEnum >::cast(t11)->path);
            												}
            												else {
HXLINE(3326)													return false;
            												}
            											}
            											else {
HXLINE(3326)												return true;
            											}
            										}
            									}
            									else {
HXLINE(3326)										if (::Std_obj::isOfType(t11,::hx::ClassOf< ::hxscript::types::ScriptedAbstract >())) {
HXLINE(3326)											if (!(::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::types::ScriptedAbstractValue >()))) {
HXLINE(3326)												return false;
            											}
            											else {
HXLINE(3326)												 ::hxscript::types::ScriptedAbstract o10 = ::hx::TCast<  ::hxscript::types::ScriptedAbstractValue >::cast(v)->owner;
HXDLIN(3326)												if (::hx::IsInstanceNotEq( o10,t11 )) {
HXLINE(3326)													if (::hx::IsNotNull( o10 )) {
HXLINE(3326)														return (o10->path == ::hx::TCast<  ::hxscript::types::ScriptedAbstract >::cast(t11)->path);
            													}
            													else {
HXLINE(3326)														return false;
            													}
            												}
            												else {
HXLINE(3326)													return true;
            												}
            											}
            										}
            										else {
HXLINE(3326)											if (::Std_obj::isOfType(t11,::hx::ClassOf< ::hxscript::types::ScriptedTypedef >())) {
HXLINE(3326)												return ::hx::TCast<  ::hxscript::types::ScriptedTypedef >::cast(t11)->matchesStructure(v);
            											}
            											else {
HXLINE(3326)												return ::Std_obj::isOfType(v,t11);
            											}
            										}
            									}
            								}
            							}
HXDLIN(3326)							goto _hx_goto_148;
            						}
            						if (  (_hx_switch_2==HX_("Any",cc,b2,31,00)) ||  (_hx_switch_2==HX_("Class",18,e8,85,db)) ||  (_hx_switch_2==HX_("Dynamic",5f,c7,66,03)) ||  (_hx_switch_2==HX_("Enum",21,97,ef,2d)) ||  (_hx_switch_2==HX_("Void",74,ef,2c,39)) ){
HXLINE(3320)							return true;
HXDLIN(3320)							goto _hx_goto_148;
            						}
            						if (  (_hx_switch_2==HX_("Float",7c,35,c4,95)) ){
HXLINE(3324)							 ::Dynamic t12 = ( ( ::Dynamic)(::hx::ClassOf< ::Float >()) );
HXDLIN(3324)							if (::Std_obj::isOfType(t12,::hx::ClassOf< ::hxscript::proxy::CoreType >())) {
HXLINE(3324)								switch((int)(t12.StaticCast< ::hx::EnumBase >()->_hx_getIndex())){
            									case (int)0: {
HXLINE(3324)										return ::Std_obj::isOfType(v,::hx::ClassOf< int >());
            									}
            									break;
            									case (int)1: {
HXLINE(3324)										return ::Std_obj::isOfType(v,::hx::ClassOf< ::Float >());
            									}
            									break;
            									case (int)2: {
HXLINE(3324)										return ::Std_obj::isOfType(v,::hx::ClassOf< bool >());
            									}
            									break;
            								}
            							}
            							else {
HXLINE(3324)								bool _hx_tmp25;
HXDLIN(3324)								if (!(::Std_obj::isOfType(t12,::hx::ClassOf< ::hxscript::types::ScriptedClass >()))) {
HXLINE(3324)									_hx_tmp25 = ::Std_obj::isOfType(t12,::hx::ClassOf< ::hxscript::types::ScriptedInterface >());
            								}
            								else {
HXLINE(3324)									_hx_tmp25 = true;
            								}
HXDLIN(3324)								if (_hx_tmp25) {
HXLINE(3324)									return ::hxscript::proxy::StdProxy_obj::matchesScripted(v,t12);
            								}
            								else {
HXLINE(3324)									if (::Std_obj::isOfType(t12,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE(3324)										if (!(::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::proxy::ICustomEnumValueType >()))) {
HXLINE(3324)											return false;
            										}
            										else {
HXLINE(3324)											 ::Dynamic e11 = ::hxscript::proxy::ICustomEnumValueType_obj::typeGetEnum( ::hx::interface_check(v,0x0ae3a743));
HXDLIN(3324)											if (::hx::IsNotEq( e11,t12 )) {
HXLINE(3324)												if (::Std_obj::isOfType(e11,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE(3324)													return (::hx::TCast<  ::hxscript::types::ScriptedEnum >::cast(e11)->path == ::hx::TCast<  ::hxscript::types::ScriptedEnum >::cast(t12)->path);
            												}
            												else {
HXLINE(3324)													return false;
            												}
            											}
            											else {
HXLINE(3324)												return true;
            											}
            										}
            									}
            									else {
HXLINE(3324)										if (::Std_obj::isOfType(t12,::hx::ClassOf< ::hxscript::types::ScriptedAbstract >())) {
HXLINE(3324)											if (!(::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::types::ScriptedAbstractValue >()))) {
HXLINE(3324)												return false;
            											}
            											else {
HXLINE(3324)												 ::hxscript::types::ScriptedAbstract o11 = ::hx::TCast<  ::hxscript::types::ScriptedAbstractValue >::cast(v)->owner;
HXDLIN(3324)												if (::hx::IsInstanceNotEq( o11,t12 )) {
HXLINE(3324)													if (::hx::IsNotNull( o11 )) {
HXLINE(3324)														return (o11->path == ::hx::TCast<  ::hxscript::types::ScriptedAbstract >::cast(t12)->path);
            													}
            													else {
HXLINE(3324)														return false;
            													}
            												}
            												else {
HXLINE(3324)													return true;
            												}
            											}
            										}
            										else {
HXLINE(3324)											if (::Std_obj::isOfType(t12,::hx::ClassOf< ::hxscript::types::ScriptedTypedef >())) {
HXLINE(3324)												return ::hx::TCast<  ::hxscript::types::ScriptedTypedef >::cast(t12)->matchesStructure(v);
            											}
            											else {
HXLINE(3324)												return ::Std_obj::isOfType(v,t12);
            											}
            										}
            									}
            								}
            							}
HXDLIN(3324)							goto _hx_goto_148;
            						}
            						if (  (_hx_switch_2==HX_("IMap",d3,55,7b,30)) ||  (_hx_switch_2==HX_("Map",7c,c2,3a,00)) ){
HXLINE(3330)							return ::Std_obj::isOfType(v,::hx::ClassOf< ::haxe::IMap >());
HXDLIN(3330)							goto _hx_goto_148;
            						}
            						if (  (_hx_switch_2==HX_("Int",cf,c4,37,00)) ){
HXLINE(3322)							 ::Dynamic t13 = ( ( ::Dynamic)(::hx::ClassOf< int >()) );
HXDLIN(3322)							if (::Std_obj::isOfType(t13,::hx::ClassOf< ::hxscript::proxy::CoreType >())) {
HXLINE(3322)								switch((int)(t13.StaticCast< ::hx::EnumBase >()->_hx_getIndex())){
            									case (int)0: {
HXLINE(3322)										return ::Std_obj::isOfType(v,::hx::ClassOf< int >());
            									}
            									break;
            									case (int)1: {
HXLINE(3322)										return ::Std_obj::isOfType(v,::hx::ClassOf< ::Float >());
            									}
            									break;
            									case (int)2: {
HXLINE(3322)										return ::Std_obj::isOfType(v,::hx::ClassOf< bool >());
            									}
            									break;
            								}
            							}
            							else {
HXLINE(3322)								bool _hx_tmp26;
HXDLIN(3322)								if (!(::Std_obj::isOfType(t13,::hx::ClassOf< ::hxscript::types::ScriptedClass >()))) {
HXLINE(3322)									_hx_tmp26 = ::Std_obj::isOfType(t13,::hx::ClassOf< ::hxscript::types::ScriptedInterface >());
            								}
            								else {
HXLINE(3322)									_hx_tmp26 = true;
            								}
HXDLIN(3322)								if (_hx_tmp26) {
HXLINE(3322)									return ::hxscript::proxy::StdProxy_obj::matchesScripted(v,t13);
            								}
            								else {
HXLINE(3322)									if (::Std_obj::isOfType(t13,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE(3322)										if (!(::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::proxy::ICustomEnumValueType >()))) {
HXLINE(3322)											return false;
            										}
            										else {
HXLINE(3322)											 ::Dynamic e12 = ::hxscript::proxy::ICustomEnumValueType_obj::typeGetEnum( ::hx::interface_check(v,0x0ae3a743));
HXDLIN(3322)											if (::hx::IsNotEq( e12,t13 )) {
HXLINE(3322)												if (::Std_obj::isOfType(e12,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE(3322)													return (::hx::TCast<  ::hxscript::types::ScriptedEnum >::cast(e12)->path == ::hx::TCast<  ::hxscript::types::ScriptedEnum >::cast(t13)->path);
            												}
            												else {
HXLINE(3322)													return false;
            												}
            											}
            											else {
HXLINE(3322)												return true;
            											}
            										}
            									}
            									else {
HXLINE(3322)										if (::Std_obj::isOfType(t13,::hx::ClassOf< ::hxscript::types::ScriptedAbstract >())) {
HXLINE(3322)											if (!(::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::types::ScriptedAbstractValue >()))) {
HXLINE(3322)												return false;
            											}
            											else {
HXLINE(3322)												 ::hxscript::types::ScriptedAbstract o12 = ::hx::TCast<  ::hxscript::types::ScriptedAbstractValue >::cast(v)->owner;
HXDLIN(3322)												if (::hx::IsInstanceNotEq( o12,t13 )) {
HXLINE(3322)													if (::hx::IsNotNull( o12 )) {
HXLINE(3322)														return (o12->path == ::hx::TCast<  ::hxscript::types::ScriptedAbstract >::cast(t13)->path);
            													}
            													else {
HXLINE(3322)														return false;
            													}
            												}
            												else {
HXLINE(3322)													return true;
            												}
            											}
            										}
            										else {
HXLINE(3322)											if (::Std_obj::isOfType(t13,::hx::ClassOf< ::hxscript::types::ScriptedTypedef >())) {
HXLINE(3322)												return ::hx::TCast<  ::hxscript::types::ScriptedTypedef >::cast(t13)->matchesStructure(v);
            											}
            											else {
HXLINE(3322)												return ::Std_obj::isOfType(v,t13);
            											}
            										}
            									}
            								}
            							}
HXDLIN(3322)							goto _hx_goto_148;
            						}
            						if (  (_hx_switch_2==HX_("String",f1,9c,c4,45)) ){
HXLINE(3328)							 ::Dynamic t14 = ( ( ::Dynamic)(::hx::ClassOf< ::String >()) );
HXDLIN(3328)							if (::Std_obj::isOfType(t14,::hx::ClassOf< ::hxscript::proxy::CoreType >())) {
HXLINE(3328)								switch((int)(t14.StaticCast< ::hx::EnumBase >()->_hx_getIndex())){
            									case (int)0: {
HXLINE(3328)										return ::Std_obj::isOfType(v,::hx::ClassOf< int >());
            									}
            									break;
            									case (int)1: {
HXLINE(3328)										return ::Std_obj::isOfType(v,::hx::ClassOf< ::Float >());
            									}
            									break;
            									case (int)2: {
HXLINE(3328)										return ::Std_obj::isOfType(v,::hx::ClassOf< bool >());
            									}
            									break;
            								}
            							}
            							else {
HXLINE(3328)								bool _hx_tmp27;
HXDLIN(3328)								if (!(::Std_obj::isOfType(t14,::hx::ClassOf< ::hxscript::types::ScriptedClass >()))) {
HXLINE(3328)									_hx_tmp27 = ::Std_obj::isOfType(t14,::hx::ClassOf< ::hxscript::types::ScriptedInterface >());
            								}
            								else {
HXLINE(3328)									_hx_tmp27 = true;
            								}
HXDLIN(3328)								if (_hx_tmp27) {
HXLINE(3328)									return ::hxscript::proxy::StdProxy_obj::matchesScripted(v,t14);
            								}
            								else {
HXLINE(3328)									if (::Std_obj::isOfType(t14,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE(3328)										if (!(::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::proxy::ICustomEnumValueType >()))) {
HXLINE(3328)											return false;
            										}
            										else {
HXLINE(3328)											 ::Dynamic e13 = ::hxscript::proxy::ICustomEnumValueType_obj::typeGetEnum( ::hx::interface_check(v,0x0ae3a743));
HXDLIN(3328)											if (::hx::IsNotEq( e13,t14 )) {
HXLINE(3328)												if (::Std_obj::isOfType(e13,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE(3328)													return (::hx::TCast<  ::hxscript::types::ScriptedEnum >::cast(e13)->path == ::hx::TCast<  ::hxscript::types::ScriptedEnum >::cast(t14)->path);
            												}
            												else {
HXLINE(3328)													return false;
            												}
            											}
            											else {
HXLINE(3328)												return true;
            											}
            										}
            									}
            									else {
HXLINE(3328)										if (::Std_obj::isOfType(t14,::hx::ClassOf< ::hxscript::types::ScriptedAbstract >())) {
HXLINE(3328)											if (!(::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::types::ScriptedAbstractValue >()))) {
HXLINE(3328)												return false;
            											}
            											else {
HXLINE(3328)												 ::hxscript::types::ScriptedAbstract o13 = ::hx::TCast<  ::hxscript::types::ScriptedAbstractValue >::cast(v)->owner;
HXDLIN(3328)												if (::hx::IsInstanceNotEq( o13,t14 )) {
HXLINE(3328)													if (::hx::IsNotNull( o13 )) {
HXLINE(3328)														return (o13->path == ::hx::TCast<  ::hxscript::types::ScriptedAbstract >::cast(t14)->path);
            													}
            													else {
HXLINE(3328)														return false;
            													}
            												}
            												else {
HXLINE(3328)													return true;
            												}
            											}
            										}
            										else {
HXLINE(3328)											if (::Std_obj::isOfType(t14,::hx::ClassOf< ::hxscript::types::ScriptedTypedef >())) {
HXLINE(3328)												return ::hx::TCast<  ::hxscript::types::ScriptedTypedef >::cast(t14)->matchesStructure(v);
            											}
            											else {
HXLINE(3328)												return ::Std_obj::isOfType(v,t14);
            											}
            										}
            									}
            								}
            							}
HXDLIN(3328)							goto _hx_goto_148;
            						}
            						/* default */{
            						}
            						_hx_goto_148:;
HXLINE(3334)						 ::Dynamic rt2 = this->imports->get(path2);
HXLINE(3335)						if (::hx::IsNull( rt2 )) {
HXLINE(3336)							 ::hxscript::types::TypeCollection _this2 = ::hxscript::types::TypeCollection_obj::main;
HXDLIN(3336)							::Array< ::Dynamic> t15 = ( (::Array< ::Dynamic>)(( ( ::haxe::ds::StringMap)( ::Dynamic(_this2->types->__Field(HX_("byPath",1c,9f,a0,0f),::hx::paccDynamic))) )->get(path2)) );
HXDLIN(3336)							::Array< ::Dynamic> info4;
HXDLIN(3336)							bool info5;
HXDLIN(3336)							if (::hx::IsNull( t15 )) {
HXLINE(3336)								info5 = true;
            							}
            							else {
HXLINE(3336)								info5 = false;
            							}
HXDLIN(3336)							if (info5) {
HXLINE(3336)								int at2 = path2.lastIndexOf(HX_(".",2e,00,00,00),null());
HXDLIN(3336)								::String name2;
HXDLIN(3336)								if ((at2 < 0)) {
HXLINE(3336)									name2 = (HX_(".",2e,00,00,00) + path2);
            								}
            								else {
HXLINE(3336)									name2 = path2.substring(at2,null());
            								}
HXDLIN(3336)								info4 = ( (::Array< ::Dynamic>)(( ( ::haxe::ds::StringMap)( ::Dynamic(_this2->types->__Field(HX_("byPath",1c,9f,a0,0f),::hx::paccDynamic))) )->get((path2 + name2))) );
            							}
            							else {
HXLINE(3336)								info4 = t15;
            							}
HXLINE(3337)							if (::hx::IsNotNull( info4 )) {
HXLINE(3338)								rt2 = ::hxscript::types::TypeTools_obj::resolve(::hxscript::types::TypeCollection_obj::compilePath(info4->__get(0)),null());
            							}
            						}
HXLINE(3341)						if (::hx::IsNull( rt2 )) {
HXLINE(3342)							return true;
            						}
HXLINE(3344)						if (::Std_obj::isOfType(rt2,::hx::ClassOf< ::hxscript::types::ScriptedTypedef >())) {
HXLINE(3345)							 ::hxscript::types::ScriptedTypedef td2 = ( ( ::hxscript::types::ScriptedTypedef)(rt2) );
HXLINE(3346)							bool _hx_tmp28;
HXDLIN(3346)							if (td2->structural) {
HXLINE(3346)								_hx_tmp28 = ::hx::IsNull( td2->structFields );
            							}
            							else {
HXLINE(3346)								_hx_tmp28 = true;
            							}
HXDLIN(3346)							if (!(_hx_tmp28)) {
HXLINE(3346)								return td2->matchesStructure(v);
            							}
            							else {
HXLINE(3346)								return true;
            							}
            						}
HXLINE(3349)						bool _hx_tmp29;
HXDLIN(3349)						bool _hx_tmp30;
HXDLIN(3349)						bool _hx_tmp31;
HXDLIN(3349)						bool _hx_tmp32;
HXDLIN(3349)						if (!(::Std_obj::isOfType(rt2,::hx::ClassOf< ::hx::Class >()))) {
HXLINE(3349)							_hx_tmp32 = ::Std_obj::isOfType(rt2,::hx::ClassOf< ::hxscript::types::ScriptedClass >());
            						}
            						else {
HXLINE(3349)							_hx_tmp32 = true;
            						}
HXDLIN(3349)						if (!(_hx_tmp32)) {
HXLINE(3349)							_hx_tmp31 = ::Std_obj::isOfType(rt2,::hx::ClassOf< ::hxscript::types::ScriptedInterface >());
            						}
            						else {
HXLINE(3349)							_hx_tmp31 = true;
            						}
HXDLIN(3349)						if (!(_hx_tmp31)) {
HXLINE(3349)							_hx_tmp30 = ::Std_obj::isOfType(rt2,::hx::ClassOf< ::Enum >());
            						}
            						else {
HXLINE(3349)							_hx_tmp30 = true;
            						}
HXDLIN(3349)						if (!(_hx_tmp30)) {
HXLINE(3349)							_hx_tmp29 = ::Std_obj::isOfType(rt2,::hx::ClassOf< ::hxscript::types::ScriptedEnum >());
            						}
            						else {
HXLINE(3349)							_hx_tmp29 = true;
            						}
HXDLIN(3349)						if (_hx_tmp29) {
HXLINE(3350)							if (::Std_obj::isOfType(rt2,::hx::ClassOf< ::hxscript::proxy::CoreType >())) {
HXLINE(3350)								switch((int)(rt2.StaticCast< ::hx::EnumBase >()->_hx_getIndex())){
            									case (int)0: {
HXLINE(3350)										return ::Std_obj::isOfType(v,::hx::ClassOf< int >());
            									}
            									break;
            									case (int)1: {
HXLINE(3350)										return ::Std_obj::isOfType(v,::hx::ClassOf< ::Float >());
            									}
            									break;
            									case (int)2: {
HXLINE(3350)										return ::Std_obj::isOfType(v,::hx::ClassOf< bool >());
            									}
            									break;
            								}
            							}
            							else {
HXLINE(3350)								bool _hx_tmp33;
HXDLIN(3350)								if (!(::Std_obj::isOfType(rt2,::hx::ClassOf< ::hxscript::types::ScriptedClass >()))) {
HXLINE(3350)									_hx_tmp33 = ::Std_obj::isOfType(rt2,::hx::ClassOf< ::hxscript::types::ScriptedInterface >());
            								}
            								else {
HXLINE(3350)									_hx_tmp33 = true;
            								}
HXDLIN(3350)								if (_hx_tmp33) {
HXLINE(3350)									return ::hxscript::proxy::StdProxy_obj::matchesScripted(v,rt2);
            								}
            								else {
HXLINE(3350)									if (::Std_obj::isOfType(rt2,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE(3350)										if (!(::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::proxy::ICustomEnumValueType >()))) {
HXLINE(3350)											return false;
            										}
            										else {
HXLINE(3350)											 ::Dynamic e14 = ::hxscript::proxy::ICustomEnumValueType_obj::typeGetEnum( ::hx::interface_check(v,0x0ae3a743));
HXDLIN(3350)											if (::hx::IsNotEq( e14,rt2 )) {
HXLINE(3350)												if (::Std_obj::isOfType(e14,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE(3350)													return (::hx::TCast<  ::hxscript::types::ScriptedEnum >::cast(e14)->path == ::hx::TCast<  ::hxscript::types::ScriptedEnum >::cast(rt2)->path);
            												}
            												else {
HXLINE(3350)													return false;
            												}
            											}
            											else {
HXLINE(3350)												return true;
            											}
            										}
            									}
            									else {
HXLINE(3350)										if (::Std_obj::isOfType(rt2,::hx::ClassOf< ::hxscript::types::ScriptedAbstract >())) {
HXLINE(3350)											if (!(::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::types::ScriptedAbstractValue >()))) {
HXLINE(3350)												return false;
            											}
            											else {
HXLINE(3350)												 ::hxscript::types::ScriptedAbstract o14 = ::hx::TCast<  ::hxscript::types::ScriptedAbstractValue >::cast(v)->owner;
HXDLIN(3350)												if (::hx::IsInstanceNotEq( o14,rt2 )) {
HXLINE(3350)													if (::hx::IsNotNull( o14 )) {
HXLINE(3350)														return (o14->path == ::hx::TCast<  ::hxscript::types::ScriptedAbstract >::cast(rt2)->path);
            													}
            													else {
HXLINE(3350)														return false;
            													}
            												}
            												else {
HXLINE(3350)													return true;
            												}
            											}
            										}
            										else {
HXLINE(3350)											if (::Std_obj::isOfType(rt2,::hx::ClassOf< ::hxscript::types::ScriptedTypedef >())) {
HXLINE(3350)												return ::hx::TCast<  ::hxscript::types::ScriptedTypedef >::cast(rt2)->matchesStructure(v);
            											}
            											else {
HXLINE(3350)												return ::Std_obj::isOfType(v,rt2);
            											}
            										}
            									}
            								}
            							}
            						}
HXLINE(3352)						return true;
            					}
            				}
            				break;
            				case (int)1: {
HXLINE(3312)					bool _hx_tmp34;
HXDLIN(3312)					if (::hxscript::Config_obj::typedMode) {
HXLINE(3312)						_hx_tmp34 = ::hx::IsNull( v );
            					}
            					else {
HXLINE(3312)						_hx_tmp34 = true;
            					}
HXDLIN(3312)					if (!(_hx_tmp34)) {
HXLINE(3312)						return ::Reflect_obj::isFunction(v);
            					}
            					else {
HXLINE(3312)						return true;
            					}
            				}
            				break;
            				case (int)2: {
HXLINE(3298)					::Array< ::Dynamic> _g2 = t->_hx_getObject(0).StaticCast< ::Array< ::Dynamic> >();
HXLINE(3299)					bool _hx_tmp35;
HXDLIN(3299)					if (::hxscript::Config_obj::typedMode) {
HXLINE(3299)						_hx_tmp35 = ::hx::IsNull( v );
            					}
            					else {
HXLINE(3299)						_hx_tmp35 = true;
            					}
HXDLIN(3299)					if (_hx_tmp35) {
HXLINE(3300)						return true;
            					}
HXLINE(3301)					{
HXLINE(3301)						int _g3 = 0;
HXDLIN(3301)						while((_g3 < _g2->length)){
HXLINE(3301)							 ::Dynamic f = _g2->__get(_g3);
HXDLIN(3301)							_g3 = (_g3 + 1);
HXLINE(3302)							::String field = ( (::String)(f->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) );
HXDLIN(3302)							bool _hx_tmp36;
HXDLIN(3302)							if (::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::proxy::ICustomReflection >())) {
HXLINE(3302)								_hx_tmp36 = ::hxscript::proxy::ICustomReflection_obj::reflectHasField( ::hx::interface_check(v,0xd5a48052),field);
            							}
            							else {
HXLINE(3302)								_hx_tmp36 = ::Reflect_obj::hasField(v,field);
            							}
HXDLIN(3302)							if (!(_hx_tmp36)) {
HXLINE(3303)								if (::hxscript::syntax::ExprTools_obj::isOptionalField(f)) {
HXLINE(3304)									continue;
            								}
HXLINE(3305)								return false;
            							}
HXLINE(3307)							::String field1 = ( (::String)(f->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) );
HXDLIN(3307)							 ::Dynamic _hx_tmp37;
HXDLIN(3307)							if (::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::proxy::ICustomReflection >())) {
HXLINE(3307)								_hx_tmp37 = ::hxscript::proxy::ICustomReflection_obj::reflectGetField( ::hx::interface_check(v,0xd5a48052),field1);
            							}
            							else {
HXLINE(3307)								_hx_tmp37 = ::Reflect_obj::field(v,field1);
            							}
HXDLIN(3307)							if (!(this->matchesType(_hx_tmp37,f->__Field(HX_("t",74,00,00,00),::hx::paccDynamic)))) {
HXLINE(3308)								return false;
            							}
            						}
            					}
HXLINE(3310)					return true;
            				}
            				break;
            				case (int)3: {
HXLINE(3293)					return this->matchesType(v,t->_hx_getObject(0).StaticCast<  ::hxscript::syntax::CType >());
            				}
            				break;
            				case (int)4: {
HXLINE(3295)					if (::hx::IsNotNull( v )) {
HXLINE(3295)						return this->matchesType(v,t->_hx_getObject(0).StaticCast<  ::hxscript::syntax::CType >());
            					}
            					else {
HXLINE(3295)						return true;
            					}
            				}
            				break;
            				default:{
HXLINE(3354)					return true;
            				}
            			}
            		}
HXLINE(3289)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC2(Interp_obj,matchesType,return )

 ::Dynamic Interp_obj::castCoreType( ::Dynamic e,::String path){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_3368_castCoreType)
HXDLIN(3368)		::String _hx_switch_0 = path;
            		if (  (_hx_switch_0==HX_("Bool",4a,b0,f4,2b)) ){
HXLINE(3380)			 ::Dynamic t = ( ( ::Dynamic)(::hx::ClassOf< bool >()) );
HXDLIN(3380)			bool _hx_tmp;
HXDLIN(3380)			if (::Std_obj::isOfType(t,::hx::ClassOf< ::hxscript::proxy::CoreType >())) {
HXLINE(3380)				switch((int)(t.StaticCast< ::hx::EnumBase >()->_hx_getIndex())){
            					case (int)0: {
HXLINE(3380)						_hx_tmp = ::Std_obj::isOfType(e,::hx::ClassOf< int >());
            					}
            					break;
            					case (int)1: {
HXLINE(3380)						_hx_tmp = ::Std_obj::isOfType(e,::hx::ClassOf< ::Float >());
            					}
            					break;
            					case (int)2: {
HXLINE(3380)						_hx_tmp = ::Std_obj::isOfType(e,::hx::ClassOf< bool >());
            					}
            					break;
            				}
            			}
            			else {
HXLINE(3380)				bool _hx_tmp1;
HXDLIN(3380)				if (!(::Std_obj::isOfType(t,::hx::ClassOf< ::hxscript::types::ScriptedClass >()))) {
HXLINE(3380)					_hx_tmp1 = ::Std_obj::isOfType(t,::hx::ClassOf< ::hxscript::types::ScriptedInterface >());
            				}
            				else {
HXLINE(3380)					_hx_tmp1 = true;
            				}
HXDLIN(3380)				if (_hx_tmp1) {
HXLINE(3380)					_hx_tmp = ::hxscript::proxy::StdProxy_obj::matchesScripted(e,t);
            				}
            				else {
HXLINE(3380)					if (::Std_obj::isOfType(t,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE(3380)						if (!(::Std_obj::isOfType(e,::hx::ClassOf< ::hxscript::proxy::ICustomEnumValueType >()))) {
HXLINE(3380)							_hx_tmp = false;
            						}
            						else {
HXLINE(3380)							 ::Dynamic e1 = ::hxscript::proxy::ICustomEnumValueType_obj::typeGetEnum( ::hx::interface_check(e,0x0ae3a743));
HXDLIN(3380)							if (::hx::IsNotEq( e1,t )) {
HXLINE(3380)								if (::Std_obj::isOfType(e1,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE(3380)									_hx_tmp = (::hx::TCast<  ::hxscript::types::ScriptedEnum >::cast(e1)->path == ::hx::TCast<  ::hxscript::types::ScriptedEnum >::cast(t)->path);
            								}
            								else {
HXLINE(3380)									_hx_tmp = false;
            								}
            							}
            							else {
HXLINE(3380)								_hx_tmp = true;
            							}
            						}
            					}
            					else {
HXLINE(3380)						if (::Std_obj::isOfType(t,::hx::ClassOf< ::hxscript::types::ScriptedAbstract >())) {
HXLINE(3380)							if (!(::Std_obj::isOfType(e,::hx::ClassOf< ::hxscript::types::ScriptedAbstractValue >()))) {
HXLINE(3380)								_hx_tmp = false;
            							}
            							else {
HXLINE(3380)								 ::hxscript::types::ScriptedAbstract o = ::hx::TCast<  ::hxscript::types::ScriptedAbstractValue >::cast(e)->owner;
HXDLIN(3380)								if (::hx::IsInstanceNotEq( o,t )) {
HXLINE(3380)									if (::hx::IsNotNull( o )) {
HXLINE(3380)										_hx_tmp = (o->path == ::hx::TCast<  ::hxscript::types::ScriptedAbstract >::cast(t)->path);
            									}
            									else {
HXLINE(3380)										_hx_tmp = false;
            									}
            								}
            								else {
HXLINE(3380)									_hx_tmp = true;
            								}
            							}
            						}
            						else {
HXLINE(3380)							if (::Std_obj::isOfType(t,::hx::ClassOf< ::hxscript::types::ScriptedTypedef >())) {
HXLINE(3380)								_hx_tmp = ::hx::TCast<  ::hxscript::types::ScriptedTypedef >::cast(t)->matchesStructure(e);
            							}
            							else {
HXLINE(3380)								_hx_tmp = ::Std_obj::isOfType(e,t);
            							}
            						}
            					}
            				}
            			}
HXDLIN(3380)			if (_hx_tmp) {
HXLINE(3381)				return e;
            			}
HXLINE(3382)			return this->error(::hxscript::error::ErrorKind_obj::ECustom(((HX_("",00,00,00,00) + ::hxscript::types::AbstractTools_obj::resolveName(e)) + HX_(" should be Bool",fa,f6,3a,63))),null());
HXLINE(3379)			goto _hx_goto_151;
            		}
            		if (  (_hx_switch_0==HX_("Float",7c,35,c4,95)) ){
HXLINE(3374)			 ::Dynamic t1 = ( ( ::Dynamic)(::hx::ClassOf< int >()) );
HXDLIN(3374)			bool _hx_tmp2;
HXDLIN(3374)			if (::Std_obj::isOfType(t1,::hx::ClassOf< ::hxscript::proxy::CoreType >())) {
HXLINE(3374)				switch((int)(t1.StaticCast< ::hx::EnumBase >()->_hx_getIndex())){
            					case (int)0: {
HXLINE(3374)						_hx_tmp2 = ::Std_obj::isOfType(e,::hx::ClassOf< int >());
            					}
            					break;
            					case (int)1: {
HXLINE(3374)						_hx_tmp2 = ::Std_obj::isOfType(e,::hx::ClassOf< ::Float >());
            					}
            					break;
            					case (int)2: {
HXLINE(3374)						_hx_tmp2 = ::Std_obj::isOfType(e,::hx::ClassOf< bool >());
            					}
            					break;
            				}
            			}
            			else {
HXLINE(3374)				bool _hx_tmp3;
HXDLIN(3374)				if (!(::Std_obj::isOfType(t1,::hx::ClassOf< ::hxscript::types::ScriptedClass >()))) {
HXLINE(3374)					_hx_tmp3 = ::Std_obj::isOfType(t1,::hx::ClassOf< ::hxscript::types::ScriptedInterface >());
            				}
            				else {
HXLINE(3374)					_hx_tmp3 = true;
            				}
HXDLIN(3374)				if (_hx_tmp3) {
HXLINE(3374)					_hx_tmp2 = ::hxscript::proxy::StdProxy_obj::matchesScripted(e,t1);
            				}
            				else {
HXLINE(3374)					if (::Std_obj::isOfType(t1,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE(3374)						if (!(::Std_obj::isOfType(e,::hx::ClassOf< ::hxscript::proxy::ICustomEnumValueType >()))) {
HXLINE(3374)							_hx_tmp2 = false;
            						}
            						else {
HXLINE(3374)							 ::Dynamic e2 = ::hxscript::proxy::ICustomEnumValueType_obj::typeGetEnum( ::hx::interface_check(e,0x0ae3a743));
HXDLIN(3374)							if (::hx::IsNotEq( e2,t1 )) {
HXLINE(3374)								if (::Std_obj::isOfType(e2,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE(3374)									_hx_tmp2 = (::hx::TCast<  ::hxscript::types::ScriptedEnum >::cast(e2)->path == ::hx::TCast<  ::hxscript::types::ScriptedEnum >::cast(t1)->path);
            								}
            								else {
HXLINE(3374)									_hx_tmp2 = false;
            								}
            							}
            							else {
HXLINE(3374)								_hx_tmp2 = true;
            							}
            						}
            					}
            					else {
HXLINE(3374)						if (::Std_obj::isOfType(t1,::hx::ClassOf< ::hxscript::types::ScriptedAbstract >())) {
HXLINE(3374)							if (!(::Std_obj::isOfType(e,::hx::ClassOf< ::hxscript::types::ScriptedAbstractValue >()))) {
HXLINE(3374)								_hx_tmp2 = false;
            							}
            							else {
HXLINE(3374)								 ::hxscript::types::ScriptedAbstract o1 = ::hx::TCast<  ::hxscript::types::ScriptedAbstractValue >::cast(e)->owner;
HXDLIN(3374)								if (::hx::IsInstanceNotEq( o1,t1 )) {
HXLINE(3374)									if (::hx::IsNotNull( o1 )) {
HXLINE(3374)										_hx_tmp2 = (o1->path == ::hx::TCast<  ::hxscript::types::ScriptedAbstract >::cast(t1)->path);
            									}
            									else {
HXLINE(3374)										_hx_tmp2 = false;
            									}
            								}
            								else {
HXLINE(3374)									_hx_tmp2 = true;
            								}
            							}
            						}
            						else {
HXLINE(3374)							if (::Std_obj::isOfType(t1,::hx::ClassOf< ::hxscript::types::ScriptedTypedef >())) {
HXLINE(3374)								_hx_tmp2 = ::hx::TCast<  ::hxscript::types::ScriptedTypedef >::cast(t1)->matchesStructure(e);
            							}
            							else {
HXLINE(3374)								_hx_tmp2 = ::Std_obj::isOfType(e,t1);
            							}
            						}
            					}
            				}
            			}
HXDLIN(3374)			if (_hx_tmp2) {
HXLINE(3375)				return (( (int)(e) ) + ((Float)0.0));
            			}
HXLINE(3376)			 ::Dynamic t2 = ( ( ::Dynamic)(::hx::ClassOf< ::Float >()) );
HXDLIN(3376)			bool _hx_tmp4;
HXDLIN(3376)			if (::Std_obj::isOfType(t2,::hx::ClassOf< ::hxscript::proxy::CoreType >())) {
HXLINE(3376)				switch((int)(t2.StaticCast< ::hx::EnumBase >()->_hx_getIndex())){
            					case (int)0: {
HXLINE(3376)						_hx_tmp4 = ::Std_obj::isOfType(e,::hx::ClassOf< int >());
            					}
            					break;
            					case (int)1: {
HXLINE(3376)						_hx_tmp4 = ::Std_obj::isOfType(e,::hx::ClassOf< ::Float >());
            					}
            					break;
            					case (int)2: {
HXLINE(3376)						_hx_tmp4 = ::Std_obj::isOfType(e,::hx::ClassOf< bool >());
            					}
            					break;
            				}
            			}
            			else {
HXLINE(3376)				bool _hx_tmp5;
HXDLIN(3376)				if (!(::Std_obj::isOfType(t2,::hx::ClassOf< ::hxscript::types::ScriptedClass >()))) {
HXLINE(3376)					_hx_tmp5 = ::Std_obj::isOfType(t2,::hx::ClassOf< ::hxscript::types::ScriptedInterface >());
            				}
            				else {
HXLINE(3376)					_hx_tmp5 = true;
            				}
HXDLIN(3376)				if (_hx_tmp5) {
HXLINE(3376)					_hx_tmp4 = ::hxscript::proxy::StdProxy_obj::matchesScripted(e,t2);
            				}
            				else {
HXLINE(3376)					if (::Std_obj::isOfType(t2,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE(3376)						if (!(::Std_obj::isOfType(e,::hx::ClassOf< ::hxscript::proxy::ICustomEnumValueType >()))) {
HXLINE(3376)							_hx_tmp4 = false;
            						}
            						else {
HXLINE(3376)							 ::Dynamic e3 = ::hxscript::proxy::ICustomEnumValueType_obj::typeGetEnum( ::hx::interface_check(e,0x0ae3a743));
HXDLIN(3376)							if (::hx::IsNotEq( e3,t2 )) {
HXLINE(3376)								if (::Std_obj::isOfType(e3,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE(3376)									_hx_tmp4 = (::hx::TCast<  ::hxscript::types::ScriptedEnum >::cast(e3)->path == ::hx::TCast<  ::hxscript::types::ScriptedEnum >::cast(t2)->path);
            								}
            								else {
HXLINE(3376)									_hx_tmp4 = false;
            								}
            							}
            							else {
HXLINE(3376)								_hx_tmp4 = true;
            							}
            						}
            					}
            					else {
HXLINE(3376)						if (::Std_obj::isOfType(t2,::hx::ClassOf< ::hxscript::types::ScriptedAbstract >())) {
HXLINE(3376)							if (!(::Std_obj::isOfType(e,::hx::ClassOf< ::hxscript::types::ScriptedAbstractValue >()))) {
HXLINE(3376)								_hx_tmp4 = false;
            							}
            							else {
HXLINE(3376)								 ::hxscript::types::ScriptedAbstract o2 = ::hx::TCast<  ::hxscript::types::ScriptedAbstractValue >::cast(e)->owner;
HXDLIN(3376)								if (::hx::IsInstanceNotEq( o2,t2 )) {
HXLINE(3376)									if (::hx::IsNotNull( o2 )) {
HXLINE(3376)										_hx_tmp4 = (o2->path == ::hx::TCast<  ::hxscript::types::ScriptedAbstract >::cast(t2)->path);
            									}
            									else {
HXLINE(3376)										_hx_tmp4 = false;
            									}
            								}
            								else {
HXLINE(3376)									_hx_tmp4 = true;
            								}
            							}
            						}
            						else {
HXLINE(3376)							if (::Std_obj::isOfType(t2,::hx::ClassOf< ::hxscript::types::ScriptedTypedef >())) {
HXLINE(3376)								_hx_tmp4 = ::hx::TCast<  ::hxscript::types::ScriptedTypedef >::cast(t2)->matchesStructure(e);
            							}
            							else {
HXLINE(3376)								_hx_tmp4 = ::Std_obj::isOfType(e,t2);
            							}
            						}
            					}
            				}
            			}
HXDLIN(3376)			if (_hx_tmp4) {
HXLINE(3377)				return e;
            			}
HXLINE(3378)			return this->error(::hxscript::error::ErrorKind_obj::ECustom(((HX_("",00,00,00,00) + ::hxscript::types::AbstractTools_obj::resolveName(e)) + HX_(" should be Float",cc,c8,fb,bb))),null());
HXLINE(3373)			goto _hx_goto_151;
            		}
            		if (  (_hx_switch_0==HX_("Int",cf,c4,37,00)) ){
HXLINE(3370)			 ::Dynamic t3 = ( ( ::Dynamic)(::hx::ClassOf< int >()) );
HXDLIN(3370)			bool _hx_tmp6;
HXDLIN(3370)			if (::Std_obj::isOfType(t3,::hx::ClassOf< ::hxscript::proxy::CoreType >())) {
HXLINE(3370)				switch((int)(t3.StaticCast< ::hx::EnumBase >()->_hx_getIndex())){
            					case (int)0: {
HXLINE(3370)						_hx_tmp6 = ::Std_obj::isOfType(e,::hx::ClassOf< int >());
            					}
            					break;
            					case (int)1: {
HXLINE(3370)						_hx_tmp6 = ::Std_obj::isOfType(e,::hx::ClassOf< ::Float >());
            					}
            					break;
            					case (int)2: {
HXLINE(3370)						_hx_tmp6 = ::Std_obj::isOfType(e,::hx::ClassOf< bool >());
            					}
            					break;
            				}
            			}
            			else {
HXLINE(3370)				bool _hx_tmp7;
HXDLIN(3370)				if (!(::Std_obj::isOfType(t3,::hx::ClassOf< ::hxscript::types::ScriptedClass >()))) {
HXLINE(3370)					_hx_tmp7 = ::Std_obj::isOfType(t3,::hx::ClassOf< ::hxscript::types::ScriptedInterface >());
            				}
            				else {
HXLINE(3370)					_hx_tmp7 = true;
            				}
HXDLIN(3370)				if (_hx_tmp7) {
HXLINE(3370)					_hx_tmp6 = ::hxscript::proxy::StdProxy_obj::matchesScripted(e,t3);
            				}
            				else {
HXLINE(3370)					if (::Std_obj::isOfType(t3,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE(3370)						if (!(::Std_obj::isOfType(e,::hx::ClassOf< ::hxscript::proxy::ICustomEnumValueType >()))) {
HXLINE(3370)							_hx_tmp6 = false;
            						}
            						else {
HXLINE(3370)							 ::Dynamic e4 = ::hxscript::proxy::ICustomEnumValueType_obj::typeGetEnum( ::hx::interface_check(e,0x0ae3a743));
HXDLIN(3370)							if (::hx::IsNotEq( e4,t3 )) {
HXLINE(3370)								if (::Std_obj::isOfType(e4,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE(3370)									_hx_tmp6 = (::hx::TCast<  ::hxscript::types::ScriptedEnum >::cast(e4)->path == ::hx::TCast<  ::hxscript::types::ScriptedEnum >::cast(t3)->path);
            								}
            								else {
HXLINE(3370)									_hx_tmp6 = false;
            								}
            							}
            							else {
HXLINE(3370)								_hx_tmp6 = true;
            							}
            						}
            					}
            					else {
HXLINE(3370)						if (::Std_obj::isOfType(t3,::hx::ClassOf< ::hxscript::types::ScriptedAbstract >())) {
HXLINE(3370)							if (!(::Std_obj::isOfType(e,::hx::ClassOf< ::hxscript::types::ScriptedAbstractValue >()))) {
HXLINE(3370)								_hx_tmp6 = false;
            							}
            							else {
HXLINE(3370)								 ::hxscript::types::ScriptedAbstract o3 = ::hx::TCast<  ::hxscript::types::ScriptedAbstractValue >::cast(e)->owner;
HXDLIN(3370)								if (::hx::IsInstanceNotEq( o3,t3 )) {
HXLINE(3370)									if (::hx::IsNotNull( o3 )) {
HXLINE(3370)										_hx_tmp6 = (o3->path == ::hx::TCast<  ::hxscript::types::ScriptedAbstract >::cast(t3)->path);
            									}
            									else {
HXLINE(3370)										_hx_tmp6 = false;
            									}
            								}
            								else {
HXLINE(3370)									_hx_tmp6 = true;
            								}
            							}
            						}
            						else {
HXLINE(3370)							if (::Std_obj::isOfType(t3,::hx::ClassOf< ::hxscript::types::ScriptedTypedef >())) {
HXLINE(3370)								_hx_tmp6 = ::hx::TCast<  ::hxscript::types::ScriptedTypedef >::cast(t3)->matchesStructure(e);
            							}
            							else {
HXLINE(3370)								_hx_tmp6 = ::Std_obj::isOfType(e,t3);
            							}
            						}
            					}
            				}
            			}
HXDLIN(3370)			if (_hx_tmp6) {
HXLINE(3371)				return e;
            			}
HXLINE(3372)			return this->error(::hxscript::error::ErrorKind_obj::ECustom(((HX_("",00,00,00,00) + ::hxscript::types::AbstractTools_obj::resolveName(e)) + HX_(" should be Int",1f,e4,6c,17))),null());
HXLINE(3369)			goto _hx_goto_151;
            		}
            		if (  (_hx_switch_0==HX_("String",f1,9c,c4,45)) ){
HXLINE(3384)			 ::Dynamic t4 = ( ( ::Dynamic)(::hx::ClassOf< ::String >()) );
HXDLIN(3384)			bool _hx_tmp8;
HXDLIN(3384)			if (::Std_obj::isOfType(t4,::hx::ClassOf< ::hxscript::proxy::CoreType >())) {
HXLINE(3384)				switch((int)(t4.StaticCast< ::hx::EnumBase >()->_hx_getIndex())){
            					case (int)0: {
HXLINE(3384)						_hx_tmp8 = ::Std_obj::isOfType(e,::hx::ClassOf< int >());
            					}
            					break;
            					case (int)1: {
HXLINE(3384)						_hx_tmp8 = ::Std_obj::isOfType(e,::hx::ClassOf< ::Float >());
            					}
            					break;
            					case (int)2: {
HXLINE(3384)						_hx_tmp8 = ::Std_obj::isOfType(e,::hx::ClassOf< bool >());
            					}
            					break;
            				}
            			}
            			else {
HXLINE(3384)				bool _hx_tmp9;
HXDLIN(3384)				if (!(::Std_obj::isOfType(t4,::hx::ClassOf< ::hxscript::types::ScriptedClass >()))) {
HXLINE(3384)					_hx_tmp9 = ::Std_obj::isOfType(t4,::hx::ClassOf< ::hxscript::types::ScriptedInterface >());
            				}
            				else {
HXLINE(3384)					_hx_tmp9 = true;
            				}
HXDLIN(3384)				if (_hx_tmp9) {
HXLINE(3384)					_hx_tmp8 = ::hxscript::proxy::StdProxy_obj::matchesScripted(e,t4);
            				}
            				else {
HXLINE(3384)					if (::Std_obj::isOfType(t4,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE(3384)						if (!(::Std_obj::isOfType(e,::hx::ClassOf< ::hxscript::proxy::ICustomEnumValueType >()))) {
HXLINE(3384)							_hx_tmp8 = false;
            						}
            						else {
HXLINE(3384)							 ::Dynamic e5 = ::hxscript::proxy::ICustomEnumValueType_obj::typeGetEnum( ::hx::interface_check(e,0x0ae3a743));
HXDLIN(3384)							if (::hx::IsNotEq( e5,t4 )) {
HXLINE(3384)								if (::Std_obj::isOfType(e5,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE(3384)									_hx_tmp8 = (::hx::TCast<  ::hxscript::types::ScriptedEnum >::cast(e5)->path == ::hx::TCast<  ::hxscript::types::ScriptedEnum >::cast(t4)->path);
            								}
            								else {
HXLINE(3384)									_hx_tmp8 = false;
            								}
            							}
            							else {
HXLINE(3384)								_hx_tmp8 = true;
            							}
            						}
            					}
            					else {
HXLINE(3384)						if (::Std_obj::isOfType(t4,::hx::ClassOf< ::hxscript::types::ScriptedAbstract >())) {
HXLINE(3384)							if (!(::Std_obj::isOfType(e,::hx::ClassOf< ::hxscript::types::ScriptedAbstractValue >()))) {
HXLINE(3384)								_hx_tmp8 = false;
            							}
            							else {
HXLINE(3384)								 ::hxscript::types::ScriptedAbstract o4 = ::hx::TCast<  ::hxscript::types::ScriptedAbstractValue >::cast(e)->owner;
HXDLIN(3384)								if (::hx::IsInstanceNotEq( o4,t4 )) {
HXLINE(3384)									if (::hx::IsNotNull( o4 )) {
HXLINE(3384)										_hx_tmp8 = (o4->path == ::hx::TCast<  ::hxscript::types::ScriptedAbstract >::cast(t4)->path);
            									}
            									else {
HXLINE(3384)										_hx_tmp8 = false;
            									}
            								}
            								else {
HXLINE(3384)									_hx_tmp8 = true;
            								}
            							}
            						}
            						else {
HXLINE(3384)							if (::Std_obj::isOfType(t4,::hx::ClassOf< ::hxscript::types::ScriptedTypedef >())) {
HXLINE(3384)								_hx_tmp8 = ::hx::TCast<  ::hxscript::types::ScriptedTypedef >::cast(t4)->matchesStructure(e);
            							}
            							else {
HXLINE(3384)								_hx_tmp8 = ::Std_obj::isOfType(e,t4);
            							}
            						}
            					}
            				}
            			}
HXDLIN(3384)			if (_hx_tmp8) {
HXLINE(3385)				return e;
            			}
HXLINE(3386)			return this->error(::hxscript::error::ErrorKind_obj::ECustom(((HX_("",00,00,00,00) + ::hxscript::types::AbstractTools_obj::resolveName(e)) + HX_(" should be String",a1,ef,2d,90))),null());
HXLINE(3383)			goto _hx_goto_151;
            		}
            		/* default */{
HXLINE(3388)			if (::Std_obj::isOfType(e,::hx::ClassOf< ::haxe::IMap >())) {
HXLINE(3389)				return e;
            			}
HXLINE(3390)			return this->error(::hxscript::error::ErrorKind_obj::ECustom(((HX_("",00,00,00,00) + ::hxscript::types::AbstractTools_obj::resolveName(e)) + HX_(" should be Map",cc,e1,6f,17))),null());
            		}
            		_hx_goto_151:;
HXLINE(3368)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC2(Interp_obj,castCoreType,return )

 ::hxscript::runtime::Variable Interp_obj::bindDeclared( ::Dynamic v, ::hxscript::syntax::CType t){
            	HX_GC_STACKFRAME(&_hx_pos_7925a3408400fbe7_3402_bindDeclared)
HXLINE(3403)		if (::hx::IsNotNull( t )) {
HXLINE(3404)			v = this->tryCast(v,t);
            		}
HXLINE(3406)		 ::hxscript::runtime::Variable l;
HXDLIN(3406)		if (::hxscript::types::AbstractTools_obj::isAbstract(v)) {
HXLINE(3406)			l =  ::hxscript::runtime::Variable_obj::__alloc( HX_CTX ,v->__Field(HX_("__a",41,69,48,00),::hx::paccDynamic),null(),null(),( ( ::hxscript::types::AbstractValue)(v) ),null(),null(),null(),null(),null(),null());
            		}
            		else {
HXLINE(3406)			l =  ::hxscript::runtime::Variable_obj::__alloc( HX_CTX ,v,null(),null(),null(),null(),null(),null(),null(),null(),null());
            		}
HXLINE(3407)		if (::hx::IsNotNull( t )) {
HXLINE(3408)			l->t = t;
            		}
HXLINE(3409)		return l;
            	}


HX_DEFINE_DYNAMIC_FUNC2(Interp_obj,bindDeclared,return )

bool Interp_obj::typeMatches( ::Dynamic v, ::hxscript::syntax::CType t){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_3419_typeMatches)
HXLINE(3420)		if (::hx::IsNull( t )) {
HXLINE(3421)			return true;
            		}
HXLINE(3422)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE(3423)			this->tryCast(v,t);
HXLINE(3424)			return true;
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE(3425)				{
HXLINE(3425)					null();
            				}
HXLINE(3426)				return false;
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE(3422)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC2(Interp_obj,typeMatches,return )

 ::Dynamic Interp_obj::enforce( ::hxscript::runtime::Variable l, ::Dynamic v){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_3482_enforce)
HXLINE(3483)		 ::hxscript::runtime::Bindings _this = this->imports;
HXDLIN(3483)		int now;
HXDLIN(3483)		if (::hx::IsNull( _this->fallback )) {
HXLINE(3483)			now = _this->version;
            		}
            		else {
HXLINE(3483)			now = (_this->version + _this->fallback->version);
            		}
HXLINE(3485)		bool _hx_tmp;
HXDLIN(3485)		if ((::hx::UShr(l->castState,3) == now)) {
HXLINE(3485)			_hx_tmp = (l->castState < 0);
            		}
            		else {
HXLINE(3485)			_hx_tmp = true;
            		}
HXDLIN(3485)		if (_hx_tmp) {
HXLINE(3486)			l->castState = ((now << 3) | this->planCast(l));
            		}
HXLINE(3488)		int plan = (l->castState & 7);
HXLINE(3494)		if (!(::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::types::AbstractValue >()))) {
HXLINE(3495)			if ((plan == 1)) {
HXLINE(3496)				return v;
            			}
HXLINE(3498)			if ((plan != 0)) {
HXLINE(3499)				bool _hx_tmp1;
HXDLIN(3499)				if (::hxscript::Config_obj::typedMode) {
HXLINE(3499)					_hx_tmp1 = ::hx::IsNull( v );
            				}
            				else {
HXLINE(3499)					_hx_tmp1 = true;
            				}
HXDLIN(3499)				if (_hx_tmp1) {
HXLINE(3500)					return v;
            				}
HXLINE(3508)				switch((int)(plan)){
            					case (int)2: {
HXLINE(3510)						if (::Std_obj::isOfType(v,::hx::ClassOf< int >())) {
HXLINE(3511)							return v;
            						}
            					}
            					break;
            					case (int)3: {
HXLINE(3513)						if (::Std_obj::isOfType(v,::hx::ClassOf< int >())) {
HXLINE(3514)							return (( (int)(v) ) + ((Float)0.0));
            						}
HXLINE(3515)						if (::Std_obj::isOfType(v,::hx::ClassOf< ::Float >())) {
HXLINE(3516)							return v;
            						}
            					}
            					break;
            					case (int)4: {
HXLINE(3518)						if (::Std_obj::isOfType(v,::hx::ClassOf< bool >())) {
HXLINE(3519)							return v;
            						}
            					}
            					break;
            					case (int)5: {
HXLINE(3521)						if (::Std_obj::isOfType(v,::hx::ClassOf< ::String >())) {
HXLINE(3522)							return v;
            						}
            					}
            					break;
            					default:{
HXLINE(3524)						if (::Std_obj::isOfType(v,::hx::ClassOf< ::haxe::IMap >())) {
HXLINE(3525)							return v;
            						}
            					}
            				}
HXLINE(3528)				return this->castCoreType(v,::hxscript::runtime::Interp_obj::CORE_NAMES->__get(plan));
            			}
            		}
HXLINE(3532)		return this->tryCast(v,l->t);
            	}


HX_DEFINE_DYNAMIC_FUNC2(Interp_obj,enforce,return )

int Interp_obj::planCast( ::hxscript::runtime::Variable l){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_3546_planCast)
HXDLIN(3546)		 ::hxscript::syntax::CType _g = l->t;
HXDLIN(3546)		if ((_g->_hx_getIndex() == 0)) {
HXLINE(3547)			::Array< ::String > _g1 = _g->_hx_getObject(0).StaticCast< ::Array< ::String > >();
HXDLIN(3547)			if ((_g1->length == 1)) {
HXLINE(3548)				::String path = _g1->__get(0);
HXLINE(3551)				if (::hx::IsNotNull( this->imports->get(path) )) {
HXLINE(3552)					return 0;
            				}
HXLINE(3554)				::String _hx_switch_0 = path;
            				if (  (_hx_switch_0==HX_("Bool",4a,b0,f4,2b)) ){
HXLINE(3558)					return 4;
HXDLIN(3558)					goto _hx_goto_156;
            				}
            				if (  (_hx_switch_0==HX_("Any",cc,b2,31,00)) ||  (_hx_switch_0==HX_("Class",18,e8,85,db)) ||  (_hx_switch_0==HX_("Dynamic",5f,c7,66,03)) ||  (_hx_switch_0==HX_("Enum",21,97,ef,2d)) ||  (_hx_switch_0==HX_("Void",74,ef,2c,39)) ){
HXLINE(3555)					return 1;
HXDLIN(3555)					goto _hx_goto_156;
            				}
            				if (  (_hx_switch_0==HX_("Float",7c,35,c4,95)) ){
HXLINE(3557)					return 3;
HXDLIN(3557)					goto _hx_goto_156;
            				}
            				if (  (_hx_switch_0==HX_("IMap",d3,55,7b,30)) ||  (_hx_switch_0==HX_("Map",7c,c2,3a,00)) ){
HXLINE(3560)					return 6;
HXDLIN(3560)					goto _hx_goto_156;
            				}
            				if (  (_hx_switch_0==HX_("Int",cf,c4,37,00)) ){
HXLINE(3556)					return 2;
HXDLIN(3556)					goto _hx_goto_156;
            				}
            				if (  (_hx_switch_0==HX_("String",f1,9c,c4,45)) ){
HXLINE(3559)					return 5;
HXDLIN(3559)					goto _hx_goto_156;
            				}
            				/* default */{
HXLINE(3561)					return 0;
            				}
            				_hx_goto_156:;
            			}
            			else {
HXLINE(3565)				return 0;
            			}
            		}
            		else {
HXLINE(3565)			return 0;
            		}
HXLINE(3546)		return 0;
            	}


HX_DEFINE_DYNAMIC_FUNC1(Interp_obj,planCast,return )

 ::Dynamic Interp_obj::tryCast( ::Dynamic e, ::hxscript::syntax::CType type){
            	HX_GC_STACKFRAME(&_hx_pos_7925a3408400fbe7_3573_tryCast)
HXDLIN(3573)		if (::hx::IsNull( type )) {
HXLINE(3575)			return e;
            		}
            		else {
HXDLIN(3573)			switch((int)(type->_hx_getIndex())){
            				case (int)0: {
HXLINE(3582)					::Array< ::String > _g = type->_hx_getObject(0).StaticCast< ::Array< ::String > >();
HXDLIN(3582)					::Array< ::Dynamic> _g1 = type->_hx_getObject(1).StaticCast< ::Array< ::Dynamic> >();
HXDLIN(3582)					if ((_g->length == 1)) {
HXLINE(3582)						if ((_g->__get(0) == HX_("Null",a7,ca,e7,33))) {
HXLINE(3580)							bool _hx_tmp;
HXDLIN(3580)							if (::hx::IsNotNull( _g1 )) {
HXLINE(3580)								_hx_tmp = (_g1->length > 0);
            							}
            							else {
HXLINE(3580)								_hx_tmp = false;
            							}
HXDLIN(3580)							if (_hx_tmp) {
HXLINE(3581)								if (::hx::IsNull( e )) {
HXLINE(3581)									return e;
            								}
            								else {
HXLINE(3581)									return this->tryCast(e,_g1->__get(0).StaticCast<  ::hxscript::syntax::CType >());
            								}
            							}
            							else {
HXLINE(3583)								::String path;
HXDLIN(3583)								if ((_g->length == 1)) {
HXLINE(3583)									path = _g->__get(0);
            								}
            								else {
HXLINE(3583)									path = _g->join(HX_(".",2e,00,00,00));
            								}
HXLINE(3584)								 ::Dynamic t = this->imports->get(path);
HXLINE(3586)								if (::hx::IsNull( t )) {
HXLINE(3587)									if (!(::Std_obj::isOfType(e,::hx::ClassOf< ::hxscript::types::AbstractValue >()))) {
HXLINE(3588)										::String _hx_switch_0 = path;
            										if (  (_hx_switch_0==HX_("Any",cc,b2,31,00)) ||  (_hx_switch_0==HX_("Class",18,e8,85,db)) ||  (_hx_switch_0==HX_("Dynamic",5f,c7,66,03)) ||  (_hx_switch_0==HX_("Enum",21,97,ef,2d)) ||  (_hx_switch_0==HX_("Void",74,ef,2c,39)) ){
HXLINE(3590)											return e;
HXDLIN(3590)											goto _hx_goto_158;
            										}
            										if (  (_hx_switch_0==HX_("Bool",4a,b0,f4,2b)) ||  (_hx_switch_0==HX_("Float",7c,35,c4,95)) ||  (_hx_switch_0==HX_("IMap",d3,55,7b,30)) ||  (_hx_switch_0==HX_("Int",cf,c4,37,00)) ||  (_hx_switch_0==HX_("Map",7c,c2,3a,00)) ||  (_hx_switch_0==HX_("String",f1,9c,c4,45)) ){
HXLINE(3592)											bool _hx_tmp1;
HXDLIN(3592)											if (::hxscript::Config_obj::typedMode) {
HXLINE(3592)												_hx_tmp1 = ::hx::IsNull( e );
            											}
            											else {
HXLINE(3592)												_hx_tmp1 = true;
            											}
HXDLIN(3592)											if (_hx_tmp1) {
HXLINE(3592)												return e;
            											}
            											else {
HXLINE(3592)												return this->castCoreType(e,path);
            											}
HXDLIN(3592)											goto _hx_goto_158;
            										}
            										/* default */{
            										}
            										_hx_goto_158:;
            									}
HXLINE(3597)									 ::hxscript::types::TypeCollection _this = ::hxscript::types::TypeCollection_obj::main;
HXDLIN(3597)									::Array< ::Dynamic> t1 = ( (::Array< ::Dynamic>)(( ( ::haxe::ds::StringMap)( ::Dynamic(_this->types->__Field(HX_("byPath",1c,9f,a0,0f),::hx::paccDynamic))) )->get(path)) );
HXDLIN(3597)									::Array< ::Dynamic> info;
HXDLIN(3597)									bool info1;
HXDLIN(3597)									if (::hx::IsNull( t1 )) {
HXLINE(3597)										info1 = true;
            									}
            									else {
HXLINE(3597)										info1 = false;
            									}
HXDLIN(3597)									if (info1) {
HXLINE(3597)										int at = path.lastIndexOf(HX_(".",2e,00,00,00),null());
HXDLIN(3597)										::String name;
HXDLIN(3597)										if ((at < 0)) {
HXLINE(3597)											name = (HX_(".",2e,00,00,00) + path);
            										}
            										else {
HXLINE(3597)											name = path.substring(at,null());
            										}
HXDLIN(3597)										info = ( (::Array< ::Dynamic>)(( ( ::haxe::ds::StringMap)( ::Dynamic(_this->types->__Field(HX_("byPath",1c,9f,a0,0f),::hx::paccDynamic))) )->get((path + name))) );
            									}
            									else {
HXLINE(3597)										info = t1;
            									}
HXLINE(3598)									if (::hx::IsNotNull( info )) {
HXLINE(3599)										t = ::hxscript::types::TypeTools_obj::resolve(::hxscript::types::TypeCollection_obj::compilePath(info->__get(0)),null());
            									}
            								}
HXLINE(3602)								bool _hx_tmp2;
HXDLIN(3602)								if (::hx::IsNotNull( e )) {
HXLINE(3602)									_hx_tmp2 = ::Std_obj::isOfType(t,::hx::ClassOf< ::hxscript::types::ScriptedAbstract >());
            								}
            								else {
HXLINE(3602)									_hx_tmp2 = false;
            								}
HXDLIN(3602)								if (_hx_tmp2) {
HXLINE(3603)									return ( ( ::hxscript::types::ScriptedAbstract)(t) )->fromValue(e);
            								}
HXLINE(3605)								bool _hx_tmp3;
HXDLIN(3605)								if (::hx::IsNotNull( e )) {
HXLINE(3605)									_hx_tmp3 = ::Std_obj::isOfType(t,::hx::ClassOf< ::hx::Class >());
            								}
            								else {
HXLINE(3605)									_hx_tmp3 = false;
            								}
HXDLIN(3605)								if (_hx_tmp3) {
HXLINE(3606)									 ::Dynamic c = t;
HXDLIN(3606)									 ::Dynamic _hx_tmp4;
HXDLIN(3606)									if (::Std_obj::isOfType(c,::hx::ClassOf< ::hxscript::types::ScriptedClass >())) {
HXLINE(3606)										_hx_tmp4 = ::hx::TCast<  ::hxscript::types::ScriptedClass >::cast(c)->get_extending();
            									}
            									else {
HXLINE(3606)										::hx::Class c1 = ::Type_obj::getSuperClass(c);
HXDLIN(3606)										if (::hx::IsNull( c1 )) {
HXLINE(3606)											_hx_tmp4 = null();
            										}
            										else {
HXLINE(3606)											::hx::Class tmp = ::hxscript::Config_obj::typeProxy->get(::Type_obj::getClassName(c1));
HXDLIN(3606)											::hx::Class _hx_tmp5;
HXDLIN(3606)											if (::hx::IsNotNull( tmp )) {
HXLINE(3606)												_hx_tmp5 = tmp;
            											}
            											else {
HXLINE(3606)												_hx_tmp5 = c1;
            											}
HXDLIN(3606)											_hx_tmp4 = ::hxscript::ConfigUtil_obj::assertBlacklisted(_hx_tmp5);
            										}
            									}
HXDLIN(3606)									if (::hx::IsPointerEq( _hx_tmp4,::hx::ClassOf< ::hxscript::types::AbstractValue >() )) {
HXLINE(3608)										 ::Dynamic t2 = t;
HXDLIN(3608)										bool _hx_tmp6;
HXDLIN(3608)										if (::Std_obj::isOfType(t2,::hx::ClassOf< ::hxscript::proxy::CoreType >())) {
HXLINE(3608)											switch((int)(t2.StaticCast< ::hx::EnumBase >()->_hx_getIndex())){
            												case (int)0: {
HXLINE(3608)													_hx_tmp6 = ::Std_obj::isOfType(e,::hx::ClassOf< int >());
            												}
            												break;
            												case (int)1: {
HXLINE(3608)													_hx_tmp6 = ::Std_obj::isOfType(e,::hx::ClassOf< ::Float >());
            												}
            												break;
            												case (int)2: {
HXLINE(3608)													_hx_tmp6 = ::Std_obj::isOfType(e,::hx::ClassOf< bool >());
            												}
            												break;
            											}
            										}
            										else {
HXLINE(3608)											bool _hx_tmp7;
HXDLIN(3608)											if (!(::Std_obj::isOfType(t2,::hx::ClassOf< ::hxscript::types::ScriptedClass >()))) {
HXLINE(3608)												_hx_tmp7 = ::Std_obj::isOfType(t2,::hx::ClassOf< ::hxscript::types::ScriptedInterface >());
            											}
            											else {
HXLINE(3608)												_hx_tmp7 = true;
            											}
HXDLIN(3608)											if (_hx_tmp7) {
HXLINE(3608)												_hx_tmp6 = ::hxscript::proxy::StdProxy_obj::matchesScripted(e,t2);
            											}
            											else {
HXLINE(3608)												if (::Std_obj::isOfType(t2,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE(3608)													if (!(::Std_obj::isOfType(e,::hx::ClassOf< ::hxscript::proxy::ICustomEnumValueType >()))) {
HXLINE(3608)														_hx_tmp6 = false;
            													}
            													else {
HXLINE(3608)														 ::Dynamic e1 = ::hxscript::proxy::ICustomEnumValueType_obj::typeGetEnum( ::hx::interface_check(e,0x0ae3a743));
HXDLIN(3608)														if (::hx::IsNotEq( e1,t2 )) {
HXLINE(3608)															if (::Std_obj::isOfType(e1,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE(3608)																_hx_tmp6 = (::hx::TCast<  ::hxscript::types::ScriptedEnum >::cast(e1)->path == ::hx::TCast<  ::hxscript::types::ScriptedEnum >::cast(t2)->path);
            															}
            															else {
HXLINE(3608)																_hx_tmp6 = false;
            															}
            														}
            														else {
HXLINE(3608)															_hx_tmp6 = true;
            														}
            													}
            												}
            												else {
HXLINE(3608)													if (::Std_obj::isOfType(t2,::hx::ClassOf< ::hxscript::types::ScriptedAbstract >())) {
HXLINE(3608)														if (!(::Std_obj::isOfType(e,::hx::ClassOf< ::hxscript::types::ScriptedAbstractValue >()))) {
HXLINE(3608)															_hx_tmp6 = false;
            														}
            														else {
HXLINE(3608)															 ::hxscript::types::ScriptedAbstract o = ::hx::TCast<  ::hxscript::types::ScriptedAbstractValue >::cast(e)->owner;
HXDLIN(3608)															if (::hx::IsInstanceNotEq( o,t2 )) {
HXLINE(3608)																if (::hx::IsNotNull( o )) {
HXLINE(3608)																	_hx_tmp6 = (o->path == ::hx::TCast<  ::hxscript::types::ScriptedAbstract >::cast(t2)->path);
            																}
            																else {
HXLINE(3608)																	_hx_tmp6 = false;
            																}
            															}
            															else {
HXLINE(3608)																_hx_tmp6 = true;
            															}
            														}
            													}
            													else {
HXLINE(3608)														if (::Std_obj::isOfType(t2,::hx::ClassOf< ::hxscript::types::ScriptedTypedef >())) {
HXLINE(3608)															_hx_tmp6 = ::hx::TCast<  ::hxscript::types::ScriptedTypedef >::cast(t2)->matchesStructure(e);
            														}
            														else {
HXLINE(3608)															_hx_tmp6 = ::Std_obj::isOfType(e,t2);
            														}
            													}
            												}
            											}
            										}
HXDLIN(3608)										if (_hx_tmp6) {
HXLINE(3609)											return e;
            										}
HXLINE(3611)										 ::Dynamic cl = t;
HXDLIN(3611)										::cpp::VirtualArray args = ::cpp::VirtualArray_obj::__new(1)->init(0,e);
HXDLIN(3611)										if (::Std_obj::isOfType(cl,::hx::ClassOf< ::hxscript::proxy::ICustomClassType >())) {
HXLINE(3611)											return ::hxscript::proxy::ICustomClassType_obj::typeCreateInstance(cl,args);
            										}
            										else {
HXLINE(3611)											return ::Type_obj::createInstance(cl,args);
            										}
            									}
HXLINE(3613)									if (::Std_obj::isOfType(e,::hx::ClassOf< ::hxscript::types::AbstractValue >())) {
HXLINE(3614)										 ::Dynamic e2 =  ::Dynamic(e->__Field(HX_("resolveTo",87,ef,bb,0d),::hx::paccDynamic));
HXDLIN(3614)										 ::Dynamic c2 = t;
HXDLIN(3614)										::String r;
HXDLIN(3614)										if (::Std_obj::isOfType(c2,::hx::ClassOf< ::hxscript::types::ScriptedClass >())) {
HXLINE(3614)											r = ::hx::TCast<  ::hxscript::types::ScriptedClass >::cast(c2)->path;
            										}
            										else {
HXLINE(3614)											r = ::Type_obj::getClassName(c2);
            										}
HXDLIN(3614)										 ::Dynamic r1 = e2(r);
HXLINE(3615)										if (::hx::IsNull( r1 )) {
HXLINE(3616)											HX_STACK_DO_THROW((((HX_("Can't cast ",7e,22,1e,d5) + ::hxscript::proxy::StdProxy_obj::string( ::Dynamic(e->__Field(HX_("impl",e0,7e,ba,45),::hx::paccDynamic)))) + HX_(" to ",25,3a,7f,15)) + path));
            										}
HXLINE(3617)										return r1;
            									}
            								}
HXLINE(3621)								bool _hx_tmp8;
HXDLIN(3621)								if (::hxscript::Config_obj::typedMode) {
HXLINE(3621)									_hx_tmp8 = ::hx::IsNull( e );
            								}
            								else {
HXLINE(3621)									_hx_tmp8 = true;
            								}
HXDLIN(3621)								if (_hx_tmp8) {
HXLINE(3622)									return e;
            								}
HXLINE(3624)								::String _hx_switch_1 = path;
            								if (  (_hx_switch_1==HX_("Any",cc,b2,31,00)) ||  (_hx_switch_1==HX_("Class",18,e8,85,db)) ||  (_hx_switch_1==HX_("Dynamic",5f,c7,66,03)) ||  (_hx_switch_1==HX_("Enum",21,97,ef,2d)) ||  (_hx_switch_1==HX_("Void",74,ef,2c,39)) ){
HXLINE(3626)									return e;
HXDLIN(3626)									goto _hx_goto_159;
            								}
            								if (  (_hx_switch_1==HX_("Bool",4a,b0,f4,2b)) ||  (_hx_switch_1==HX_("Float",7c,35,c4,95)) ||  (_hx_switch_1==HX_("IMap",d3,55,7b,30)) ||  (_hx_switch_1==HX_("Int",cf,c4,37,00)) ||  (_hx_switch_1==HX_("Map",7c,c2,3a,00)) ||  (_hx_switch_1==HX_("String",f1,9c,c4,45)) ){
HXLINE(3628)									if (::Std_obj::isOfType(e,::hx::ClassOf< ::hxscript::types::AbstractValue >())) {
HXLINE(3629)										 ::Dynamic opened = ::hxscript::types::AbstractTools_obj::openTo(( ( ::hxscript::types::AbstractValue)(e) ),path);
HXLINE(3630)										bool _hx_tmp9;
HXDLIN(3630)										if (::hx::IsNotNull( opened )) {
HXLINE(3630)											_hx_tmp9 = ::hx::IsNotEq( opened,e );
            										}
            										else {
HXLINE(3630)											_hx_tmp9 = false;
            										}
HXDLIN(3630)										if (_hx_tmp9) {
HXLINE(3631)											return this->castCoreType(opened,path);
            										}
            									}
HXLINE(3633)									return this->castCoreType(e,path);
HXLINE(3627)									goto _hx_goto_159;
            								}
            								/* default */{
HXLINE(3635)									if (::hx::IsNull( t )) {
HXLINE(3636)										return e;
            									}
HXLINE(3637)									if (::Std_obj::isOfType(t,::hx::ClassOf< ::hxscript::types::ScriptedTypedef >())) {
HXLINE(3638)										 ::hxscript::types::ScriptedTypedef td = ( ( ::hxscript::types::ScriptedTypedef)(t) );
HXLINE(3639)										bool _hx_tmp10;
HXDLIN(3639)										bool _hx_tmp11;
HXDLIN(3639)										if (td->structural) {
HXLINE(3639)											_hx_tmp11 = ::hx::IsNotNull( td->structFields );
            										}
            										else {
HXLINE(3639)											_hx_tmp11 = false;
            										}
HXDLIN(3639)										if (_hx_tmp11) {
HXLINE(3639)											_hx_tmp10 = !(td->matchesStructure(e));
            										}
            										else {
HXLINE(3639)											_hx_tmp10 = false;
            										}
HXDLIN(3639)										if (_hx_tmp10) {
HXLINE(3640)											return this->error(::hxscript::error::ErrorKind_obj::ECustom((((HX_("",00,00,00,00) + ::hxscript::types::AbstractTools_obj::resolveName(e)) + HX_(" should be ",b0,2e,91,d5)) + path)),null());
            										}
HXLINE(3641)										return e;
            									}
HXLINE(3643)									bool _hx_tmp12;
HXDLIN(3643)									bool _hx_tmp13;
HXDLIN(3643)									bool _hx_tmp14;
HXDLIN(3643)									bool _hx_tmp15;
HXDLIN(3643)									bool _hx_tmp16;
HXDLIN(3643)									if (!(::Std_obj::isOfType(t,::hx::ClassOf< ::hx::Class >()))) {
HXLINE(3643)										_hx_tmp16 = ::Std_obj::isOfType(t,::hx::ClassOf< ::hxscript::types::ScriptedClass >());
            									}
            									else {
HXLINE(3643)										_hx_tmp16 = true;
            									}
HXDLIN(3643)									if (!(_hx_tmp16)) {
HXLINE(3643)										_hx_tmp15 = ::Std_obj::isOfType(t,::hx::ClassOf< ::hxscript::types::ScriptedInterface >());
            									}
            									else {
HXLINE(3643)										_hx_tmp15 = true;
            									}
HXDLIN(3643)									if (!(_hx_tmp15)) {
HXLINE(3643)										_hx_tmp14 = ::Std_obj::isOfType(t,::hx::ClassOf< ::Enum >());
            									}
            									else {
HXLINE(3643)										_hx_tmp14 = true;
            									}
HXDLIN(3643)									if (!(_hx_tmp14)) {
HXLINE(3643)										_hx_tmp13 = ::Std_obj::isOfType(t,::hx::ClassOf< ::hxscript::types::ScriptedEnum >());
            									}
            									else {
HXLINE(3643)										_hx_tmp13 = true;
            									}
HXDLIN(3643)									if (_hx_tmp13) {
HXLINE(3648)										 ::Dynamic t3 = t;
HXDLIN(3648)										bool _hx_tmp17;
HXDLIN(3648)										if (::Std_obj::isOfType(t3,::hx::ClassOf< ::hxscript::proxy::CoreType >())) {
HXLINE(3648)											switch((int)(t3.StaticCast< ::hx::EnumBase >()->_hx_getIndex())){
            												case (int)0: {
HXLINE(3648)													_hx_tmp17 = ::Std_obj::isOfType(e,::hx::ClassOf< int >());
            												}
            												break;
            												case (int)1: {
HXLINE(3648)													_hx_tmp17 = ::Std_obj::isOfType(e,::hx::ClassOf< ::Float >());
            												}
            												break;
            												case (int)2: {
HXLINE(3648)													_hx_tmp17 = ::Std_obj::isOfType(e,::hx::ClassOf< bool >());
            												}
            												break;
            											}
            										}
            										else {
HXLINE(3648)											bool _hx_tmp18;
HXDLIN(3648)											if (!(::Std_obj::isOfType(t3,::hx::ClassOf< ::hxscript::types::ScriptedClass >()))) {
HXLINE(3648)												_hx_tmp18 = ::Std_obj::isOfType(t3,::hx::ClassOf< ::hxscript::types::ScriptedInterface >());
            											}
            											else {
HXLINE(3648)												_hx_tmp18 = true;
            											}
HXDLIN(3648)											if (_hx_tmp18) {
HXLINE(3648)												_hx_tmp17 = ::hxscript::proxy::StdProxy_obj::matchesScripted(e,t3);
            											}
            											else {
HXLINE(3648)												if (::Std_obj::isOfType(t3,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE(3648)													if (!(::Std_obj::isOfType(e,::hx::ClassOf< ::hxscript::proxy::ICustomEnumValueType >()))) {
HXLINE(3648)														_hx_tmp17 = false;
            													}
            													else {
HXLINE(3648)														 ::Dynamic e3 = ::hxscript::proxy::ICustomEnumValueType_obj::typeGetEnum( ::hx::interface_check(e,0x0ae3a743));
HXDLIN(3648)														if (::hx::IsNotEq( e3,t3 )) {
HXLINE(3648)															if (::Std_obj::isOfType(e3,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE(3648)																_hx_tmp17 = (::hx::TCast<  ::hxscript::types::ScriptedEnum >::cast(e3)->path == ::hx::TCast<  ::hxscript::types::ScriptedEnum >::cast(t3)->path);
            															}
            															else {
HXLINE(3648)																_hx_tmp17 = false;
            															}
            														}
            														else {
HXLINE(3648)															_hx_tmp17 = true;
            														}
            													}
            												}
            												else {
HXLINE(3648)													if (::Std_obj::isOfType(t3,::hx::ClassOf< ::hxscript::types::ScriptedAbstract >())) {
HXLINE(3648)														if (!(::Std_obj::isOfType(e,::hx::ClassOf< ::hxscript::types::ScriptedAbstractValue >()))) {
HXLINE(3648)															_hx_tmp17 = false;
            														}
            														else {
HXLINE(3648)															 ::hxscript::types::ScriptedAbstract o1 = ::hx::TCast<  ::hxscript::types::ScriptedAbstractValue >::cast(e)->owner;
HXDLIN(3648)															if (::hx::IsInstanceNotEq( o1,t3 )) {
HXLINE(3648)																if (::hx::IsNotNull( o1 )) {
HXLINE(3648)																	_hx_tmp17 = (o1->path == ::hx::TCast<  ::hxscript::types::ScriptedAbstract >::cast(t3)->path);
            																}
            																else {
HXLINE(3648)																	_hx_tmp17 = false;
            																}
            															}
            															else {
HXLINE(3648)																_hx_tmp17 = true;
            															}
            														}
            													}
            													else {
HXLINE(3648)														if (::Std_obj::isOfType(t3,::hx::ClassOf< ::hxscript::types::ScriptedTypedef >())) {
HXLINE(3648)															_hx_tmp17 = ::hx::TCast<  ::hxscript::types::ScriptedTypedef >::cast(t3)->matchesStructure(e);
            														}
            														else {
HXLINE(3648)															_hx_tmp17 = ::Std_obj::isOfType(e,t3);
            														}
            													}
            												}
            											}
            										}
HXLINE(3643)										_hx_tmp12 = !(_hx_tmp17);
            									}
            									else {
HXLINE(3643)										_hx_tmp12 = false;
            									}
HXDLIN(3643)									if (_hx_tmp12) {
HXLINE(3649)										if (this->isCompiledAs(t,e)) {
HXLINE(3650)											return e;
            										}
HXLINE(3651)										return this->error(::hxscript::error::ErrorKind_obj::ECustom((((HX_("",00,00,00,00) + ::hxscript::types::AbstractTools_obj::resolveName(e)) + HX_(" should be ",b0,2e,91,d5)) + path)),null());
            									}
HXLINE(3653)									return e;
            								}
            								_hx_goto_159:;
            							}
            						}
            						else {
HXLINE(3583)							::String path1;
HXDLIN(3583)							if ((_g->length == 1)) {
HXLINE(3583)								path1 = _g->__get(0);
            							}
            							else {
HXLINE(3583)								path1 = _g->join(HX_(".",2e,00,00,00));
            							}
HXLINE(3584)							 ::Dynamic t4 = this->imports->get(path1);
HXLINE(3586)							if (::hx::IsNull( t4 )) {
HXLINE(3587)								if (!(::Std_obj::isOfType(e,::hx::ClassOf< ::hxscript::types::AbstractValue >()))) {
HXLINE(3588)									::String _hx_switch_2 = path1;
            									if (  (_hx_switch_2==HX_("Any",cc,b2,31,00)) ||  (_hx_switch_2==HX_("Class",18,e8,85,db)) ||  (_hx_switch_2==HX_("Dynamic",5f,c7,66,03)) ||  (_hx_switch_2==HX_("Enum",21,97,ef,2d)) ||  (_hx_switch_2==HX_("Void",74,ef,2c,39)) ){
HXLINE(3590)										return e;
HXDLIN(3590)										goto _hx_goto_160;
            									}
            									if (  (_hx_switch_2==HX_("Bool",4a,b0,f4,2b)) ||  (_hx_switch_2==HX_("Float",7c,35,c4,95)) ||  (_hx_switch_2==HX_("IMap",d3,55,7b,30)) ||  (_hx_switch_2==HX_("Int",cf,c4,37,00)) ||  (_hx_switch_2==HX_("Map",7c,c2,3a,00)) ||  (_hx_switch_2==HX_("String",f1,9c,c4,45)) ){
HXLINE(3592)										bool _hx_tmp19;
HXDLIN(3592)										if (::hxscript::Config_obj::typedMode) {
HXLINE(3592)											_hx_tmp19 = ::hx::IsNull( e );
            										}
            										else {
HXLINE(3592)											_hx_tmp19 = true;
            										}
HXDLIN(3592)										if (_hx_tmp19) {
HXLINE(3592)											return e;
            										}
            										else {
HXLINE(3592)											return this->castCoreType(e,path1);
            										}
HXDLIN(3592)										goto _hx_goto_160;
            									}
            									/* default */{
            									}
            									_hx_goto_160:;
            								}
HXLINE(3597)								 ::hxscript::types::TypeCollection _this1 = ::hxscript::types::TypeCollection_obj::main;
HXDLIN(3597)								::Array< ::Dynamic> t5 = ( (::Array< ::Dynamic>)(( ( ::haxe::ds::StringMap)( ::Dynamic(_this1->types->__Field(HX_("byPath",1c,9f,a0,0f),::hx::paccDynamic))) )->get(path1)) );
HXDLIN(3597)								::Array< ::Dynamic> info2;
HXDLIN(3597)								bool info3;
HXDLIN(3597)								if (::hx::IsNull( t5 )) {
HXLINE(3597)									info3 = true;
            								}
            								else {
HXLINE(3597)									info3 = false;
            								}
HXDLIN(3597)								if (info3) {
HXLINE(3597)									int at1 = path1.lastIndexOf(HX_(".",2e,00,00,00),null());
HXDLIN(3597)									::String name1;
HXDLIN(3597)									if ((at1 < 0)) {
HXLINE(3597)										name1 = (HX_(".",2e,00,00,00) + path1);
            									}
            									else {
HXLINE(3597)										name1 = path1.substring(at1,null());
            									}
HXDLIN(3597)									info2 = ( (::Array< ::Dynamic>)(( ( ::haxe::ds::StringMap)( ::Dynamic(_this1->types->__Field(HX_("byPath",1c,9f,a0,0f),::hx::paccDynamic))) )->get((path1 + name1))) );
            								}
            								else {
HXLINE(3597)									info2 = t5;
            								}
HXLINE(3598)								if (::hx::IsNotNull( info2 )) {
HXLINE(3599)									t4 = ::hxscript::types::TypeTools_obj::resolve(::hxscript::types::TypeCollection_obj::compilePath(info2->__get(0)),null());
            								}
            							}
HXLINE(3602)							bool _hx_tmp20;
HXDLIN(3602)							if (::hx::IsNotNull( e )) {
HXLINE(3602)								_hx_tmp20 = ::Std_obj::isOfType(t4,::hx::ClassOf< ::hxscript::types::ScriptedAbstract >());
            							}
            							else {
HXLINE(3602)								_hx_tmp20 = false;
            							}
HXDLIN(3602)							if (_hx_tmp20) {
HXLINE(3603)								return ( ( ::hxscript::types::ScriptedAbstract)(t4) )->fromValue(e);
            							}
HXLINE(3605)							bool _hx_tmp21;
HXDLIN(3605)							if (::hx::IsNotNull( e )) {
HXLINE(3605)								_hx_tmp21 = ::Std_obj::isOfType(t4,::hx::ClassOf< ::hx::Class >());
            							}
            							else {
HXLINE(3605)								_hx_tmp21 = false;
            							}
HXDLIN(3605)							if (_hx_tmp21) {
HXLINE(3606)								 ::Dynamic c3 = t4;
HXDLIN(3606)								 ::Dynamic _hx_tmp22;
HXDLIN(3606)								if (::Std_obj::isOfType(c3,::hx::ClassOf< ::hxscript::types::ScriptedClass >())) {
HXLINE(3606)									_hx_tmp22 = ::hx::TCast<  ::hxscript::types::ScriptedClass >::cast(c3)->get_extending();
            								}
            								else {
HXLINE(3606)									::hx::Class c4 = ::Type_obj::getSuperClass(c3);
HXDLIN(3606)									if (::hx::IsNull( c4 )) {
HXLINE(3606)										_hx_tmp22 = null();
            									}
            									else {
HXLINE(3606)										::hx::Class tmp1 = ::hxscript::Config_obj::typeProxy->get(::Type_obj::getClassName(c4));
HXDLIN(3606)										::hx::Class _hx_tmp23;
HXDLIN(3606)										if (::hx::IsNotNull( tmp1 )) {
HXLINE(3606)											_hx_tmp23 = tmp1;
            										}
            										else {
HXLINE(3606)											_hx_tmp23 = c4;
            										}
HXDLIN(3606)										_hx_tmp22 = ::hxscript::ConfigUtil_obj::assertBlacklisted(_hx_tmp23);
            									}
            								}
HXDLIN(3606)								if (::hx::IsPointerEq( _hx_tmp22,::hx::ClassOf< ::hxscript::types::AbstractValue >() )) {
HXLINE(3608)									 ::Dynamic t6 = t4;
HXDLIN(3608)									bool _hx_tmp24;
HXDLIN(3608)									if (::Std_obj::isOfType(t6,::hx::ClassOf< ::hxscript::proxy::CoreType >())) {
HXLINE(3608)										switch((int)(t6.StaticCast< ::hx::EnumBase >()->_hx_getIndex())){
            											case (int)0: {
HXLINE(3608)												_hx_tmp24 = ::Std_obj::isOfType(e,::hx::ClassOf< int >());
            											}
            											break;
            											case (int)1: {
HXLINE(3608)												_hx_tmp24 = ::Std_obj::isOfType(e,::hx::ClassOf< ::Float >());
            											}
            											break;
            											case (int)2: {
HXLINE(3608)												_hx_tmp24 = ::Std_obj::isOfType(e,::hx::ClassOf< bool >());
            											}
            											break;
            										}
            									}
            									else {
HXLINE(3608)										bool _hx_tmp25;
HXDLIN(3608)										if (!(::Std_obj::isOfType(t6,::hx::ClassOf< ::hxscript::types::ScriptedClass >()))) {
HXLINE(3608)											_hx_tmp25 = ::Std_obj::isOfType(t6,::hx::ClassOf< ::hxscript::types::ScriptedInterface >());
            										}
            										else {
HXLINE(3608)											_hx_tmp25 = true;
            										}
HXDLIN(3608)										if (_hx_tmp25) {
HXLINE(3608)											_hx_tmp24 = ::hxscript::proxy::StdProxy_obj::matchesScripted(e,t6);
            										}
            										else {
HXLINE(3608)											if (::Std_obj::isOfType(t6,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE(3608)												if (!(::Std_obj::isOfType(e,::hx::ClassOf< ::hxscript::proxy::ICustomEnumValueType >()))) {
HXLINE(3608)													_hx_tmp24 = false;
            												}
            												else {
HXLINE(3608)													 ::Dynamic e4 = ::hxscript::proxy::ICustomEnumValueType_obj::typeGetEnum( ::hx::interface_check(e,0x0ae3a743));
HXDLIN(3608)													if (::hx::IsNotEq( e4,t6 )) {
HXLINE(3608)														if (::Std_obj::isOfType(e4,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE(3608)															_hx_tmp24 = (::hx::TCast<  ::hxscript::types::ScriptedEnum >::cast(e4)->path == ::hx::TCast<  ::hxscript::types::ScriptedEnum >::cast(t6)->path);
            														}
            														else {
HXLINE(3608)															_hx_tmp24 = false;
            														}
            													}
            													else {
HXLINE(3608)														_hx_tmp24 = true;
            													}
            												}
            											}
            											else {
HXLINE(3608)												if (::Std_obj::isOfType(t6,::hx::ClassOf< ::hxscript::types::ScriptedAbstract >())) {
HXLINE(3608)													if (!(::Std_obj::isOfType(e,::hx::ClassOf< ::hxscript::types::ScriptedAbstractValue >()))) {
HXLINE(3608)														_hx_tmp24 = false;
            													}
            													else {
HXLINE(3608)														 ::hxscript::types::ScriptedAbstract o2 = ::hx::TCast<  ::hxscript::types::ScriptedAbstractValue >::cast(e)->owner;
HXDLIN(3608)														if (::hx::IsInstanceNotEq( o2,t6 )) {
HXLINE(3608)															if (::hx::IsNotNull( o2 )) {
HXLINE(3608)																_hx_tmp24 = (o2->path == ::hx::TCast<  ::hxscript::types::ScriptedAbstract >::cast(t6)->path);
            															}
            															else {
HXLINE(3608)																_hx_tmp24 = false;
            															}
            														}
            														else {
HXLINE(3608)															_hx_tmp24 = true;
            														}
            													}
            												}
            												else {
HXLINE(3608)													if (::Std_obj::isOfType(t6,::hx::ClassOf< ::hxscript::types::ScriptedTypedef >())) {
HXLINE(3608)														_hx_tmp24 = ::hx::TCast<  ::hxscript::types::ScriptedTypedef >::cast(t6)->matchesStructure(e);
            													}
            													else {
HXLINE(3608)														_hx_tmp24 = ::Std_obj::isOfType(e,t6);
            													}
            												}
            											}
            										}
            									}
HXDLIN(3608)									if (_hx_tmp24) {
HXLINE(3609)										return e;
            									}
HXLINE(3611)									 ::Dynamic cl1 = t4;
HXDLIN(3611)									::cpp::VirtualArray args1 = ::cpp::VirtualArray_obj::__new(1)->init(0,e);
HXDLIN(3611)									if (::Std_obj::isOfType(cl1,::hx::ClassOf< ::hxscript::proxy::ICustomClassType >())) {
HXLINE(3611)										return ::hxscript::proxy::ICustomClassType_obj::typeCreateInstance(cl1,args1);
            									}
            									else {
HXLINE(3611)										return ::Type_obj::createInstance(cl1,args1);
            									}
            								}
HXLINE(3613)								if (::Std_obj::isOfType(e,::hx::ClassOf< ::hxscript::types::AbstractValue >())) {
HXLINE(3614)									 ::Dynamic e5 =  ::Dynamic(e->__Field(HX_("resolveTo",87,ef,bb,0d),::hx::paccDynamic));
HXDLIN(3614)									 ::Dynamic c5 = t4;
HXDLIN(3614)									::String r2;
HXDLIN(3614)									if (::Std_obj::isOfType(c5,::hx::ClassOf< ::hxscript::types::ScriptedClass >())) {
HXLINE(3614)										r2 = ::hx::TCast<  ::hxscript::types::ScriptedClass >::cast(c5)->path;
            									}
            									else {
HXLINE(3614)										r2 = ::Type_obj::getClassName(c5);
            									}
HXDLIN(3614)									 ::Dynamic r3 = e5(r2);
HXLINE(3615)									if (::hx::IsNull( r3 )) {
HXLINE(3616)										HX_STACK_DO_THROW((((HX_("Can't cast ",7e,22,1e,d5) + ::hxscript::proxy::StdProxy_obj::string( ::Dynamic(e->__Field(HX_("impl",e0,7e,ba,45),::hx::paccDynamic)))) + HX_(" to ",25,3a,7f,15)) + path1));
            									}
HXLINE(3617)									return r3;
            								}
            							}
HXLINE(3621)							bool _hx_tmp26;
HXDLIN(3621)							if (::hxscript::Config_obj::typedMode) {
HXLINE(3621)								_hx_tmp26 = ::hx::IsNull( e );
            							}
            							else {
HXLINE(3621)								_hx_tmp26 = true;
            							}
HXDLIN(3621)							if (_hx_tmp26) {
HXLINE(3622)								return e;
            							}
HXLINE(3624)							::String _hx_switch_3 = path1;
            							if (  (_hx_switch_3==HX_("Any",cc,b2,31,00)) ||  (_hx_switch_3==HX_("Class",18,e8,85,db)) ||  (_hx_switch_3==HX_("Dynamic",5f,c7,66,03)) ||  (_hx_switch_3==HX_("Enum",21,97,ef,2d)) ||  (_hx_switch_3==HX_("Void",74,ef,2c,39)) ){
HXLINE(3626)								return e;
HXDLIN(3626)								goto _hx_goto_161;
            							}
            							if (  (_hx_switch_3==HX_("Bool",4a,b0,f4,2b)) ||  (_hx_switch_3==HX_("Float",7c,35,c4,95)) ||  (_hx_switch_3==HX_("IMap",d3,55,7b,30)) ||  (_hx_switch_3==HX_("Int",cf,c4,37,00)) ||  (_hx_switch_3==HX_("Map",7c,c2,3a,00)) ||  (_hx_switch_3==HX_("String",f1,9c,c4,45)) ){
HXLINE(3628)								if (::Std_obj::isOfType(e,::hx::ClassOf< ::hxscript::types::AbstractValue >())) {
HXLINE(3629)									 ::Dynamic opened1 = ::hxscript::types::AbstractTools_obj::openTo(( ( ::hxscript::types::AbstractValue)(e) ),path1);
HXLINE(3630)									bool _hx_tmp27;
HXDLIN(3630)									if (::hx::IsNotNull( opened1 )) {
HXLINE(3630)										_hx_tmp27 = ::hx::IsNotEq( opened1,e );
            									}
            									else {
HXLINE(3630)										_hx_tmp27 = false;
            									}
HXDLIN(3630)									if (_hx_tmp27) {
HXLINE(3631)										return this->castCoreType(opened1,path1);
            									}
            								}
HXLINE(3633)								return this->castCoreType(e,path1);
HXLINE(3627)								goto _hx_goto_161;
            							}
            							/* default */{
HXLINE(3635)								if (::hx::IsNull( t4 )) {
HXLINE(3636)									return e;
            								}
HXLINE(3637)								if (::Std_obj::isOfType(t4,::hx::ClassOf< ::hxscript::types::ScriptedTypedef >())) {
HXLINE(3638)									 ::hxscript::types::ScriptedTypedef td1 = ( ( ::hxscript::types::ScriptedTypedef)(t4) );
HXLINE(3639)									bool _hx_tmp28;
HXDLIN(3639)									bool _hx_tmp29;
HXDLIN(3639)									if (td1->structural) {
HXLINE(3639)										_hx_tmp29 = ::hx::IsNotNull( td1->structFields );
            									}
            									else {
HXLINE(3639)										_hx_tmp29 = false;
            									}
HXDLIN(3639)									if (_hx_tmp29) {
HXLINE(3639)										_hx_tmp28 = !(td1->matchesStructure(e));
            									}
            									else {
HXLINE(3639)										_hx_tmp28 = false;
            									}
HXDLIN(3639)									if (_hx_tmp28) {
HXLINE(3640)										return this->error(::hxscript::error::ErrorKind_obj::ECustom((((HX_("",00,00,00,00) + ::hxscript::types::AbstractTools_obj::resolveName(e)) + HX_(" should be ",b0,2e,91,d5)) + path1)),null());
            									}
HXLINE(3641)									return e;
            								}
HXLINE(3643)								bool _hx_tmp30;
HXDLIN(3643)								bool _hx_tmp31;
HXDLIN(3643)								bool _hx_tmp32;
HXDLIN(3643)								bool _hx_tmp33;
HXDLIN(3643)								bool _hx_tmp34;
HXDLIN(3643)								if (!(::Std_obj::isOfType(t4,::hx::ClassOf< ::hx::Class >()))) {
HXLINE(3643)									_hx_tmp34 = ::Std_obj::isOfType(t4,::hx::ClassOf< ::hxscript::types::ScriptedClass >());
            								}
            								else {
HXLINE(3643)									_hx_tmp34 = true;
            								}
HXDLIN(3643)								if (!(_hx_tmp34)) {
HXLINE(3643)									_hx_tmp33 = ::Std_obj::isOfType(t4,::hx::ClassOf< ::hxscript::types::ScriptedInterface >());
            								}
            								else {
HXLINE(3643)									_hx_tmp33 = true;
            								}
HXDLIN(3643)								if (!(_hx_tmp33)) {
HXLINE(3643)									_hx_tmp32 = ::Std_obj::isOfType(t4,::hx::ClassOf< ::Enum >());
            								}
            								else {
HXLINE(3643)									_hx_tmp32 = true;
            								}
HXDLIN(3643)								if (!(_hx_tmp32)) {
HXLINE(3643)									_hx_tmp31 = ::Std_obj::isOfType(t4,::hx::ClassOf< ::hxscript::types::ScriptedEnum >());
            								}
            								else {
HXLINE(3643)									_hx_tmp31 = true;
            								}
HXDLIN(3643)								if (_hx_tmp31) {
HXLINE(3648)									 ::Dynamic t7 = t4;
HXDLIN(3648)									bool _hx_tmp35;
HXDLIN(3648)									if (::Std_obj::isOfType(t7,::hx::ClassOf< ::hxscript::proxy::CoreType >())) {
HXLINE(3648)										switch((int)(t7.StaticCast< ::hx::EnumBase >()->_hx_getIndex())){
            											case (int)0: {
HXLINE(3648)												_hx_tmp35 = ::Std_obj::isOfType(e,::hx::ClassOf< int >());
            											}
            											break;
            											case (int)1: {
HXLINE(3648)												_hx_tmp35 = ::Std_obj::isOfType(e,::hx::ClassOf< ::Float >());
            											}
            											break;
            											case (int)2: {
HXLINE(3648)												_hx_tmp35 = ::Std_obj::isOfType(e,::hx::ClassOf< bool >());
            											}
            											break;
            										}
            									}
            									else {
HXLINE(3648)										bool _hx_tmp36;
HXDLIN(3648)										if (!(::Std_obj::isOfType(t7,::hx::ClassOf< ::hxscript::types::ScriptedClass >()))) {
HXLINE(3648)											_hx_tmp36 = ::Std_obj::isOfType(t7,::hx::ClassOf< ::hxscript::types::ScriptedInterface >());
            										}
            										else {
HXLINE(3648)											_hx_tmp36 = true;
            										}
HXDLIN(3648)										if (_hx_tmp36) {
HXLINE(3648)											_hx_tmp35 = ::hxscript::proxy::StdProxy_obj::matchesScripted(e,t7);
            										}
            										else {
HXLINE(3648)											if (::Std_obj::isOfType(t7,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE(3648)												if (!(::Std_obj::isOfType(e,::hx::ClassOf< ::hxscript::proxy::ICustomEnumValueType >()))) {
HXLINE(3648)													_hx_tmp35 = false;
            												}
            												else {
HXLINE(3648)													 ::Dynamic e6 = ::hxscript::proxy::ICustomEnumValueType_obj::typeGetEnum( ::hx::interface_check(e,0x0ae3a743));
HXDLIN(3648)													if (::hx::IsNotEq( e6,t7 )) {
HXLINE(3648)														if (::Std_obj::isOfType(e6,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE(3648)															_hx_tmp35 = (::hx::TCast<  ::hxscript::types::ScriptedEnum >::cast(e6)->path == ::hx::TCast<  ::hxscript::types::ScriptedEnum >::cast(t7)->path);
            														}
            														else {
HXLINE(3648)															_hx_tmp35 = false;
            														}
            													}
            													else {
HXLINE(3648)														_hx_tmp35 = true;
            													}
            												}
            											}
            											else {
HXLINE(3648)												if (::Std_obj::isOfType(t7,::hx::ClassOf< ::hxscript::types::ScriptedAbstract >())) {
HXLINE(3648)													if (!(::Std_obj::isOfType(e,::hx::ClassOf< ::hxscript::types::ScriptedAbstractValue >()))) {
HXLINE(3648)														_hx_tmp35 = false;
            													}
            													else {
HXLINE(3648)														 ::hxscript::types::ScriptedAbstract o3 = ::hx::TCast<  ::hxscript::types::ScriptedAbstractValue >::cast(e)->owner;
HXDLIN(3648)														if (::hx::IsInstanceNotEq( o3,t7 )) {
HXLINE(3648)															if (::hx::IsNotNull( o3 )) {
HXLINE(3648)																_hx_tmp35 = (o3->path == ::hx::TCast<  ::hxscript::types::ScriptedAbstract >::cast(t7)->path);
            															}
            															else {
HXLINE(3648)																_hx_tmp35 = false;
            															}
            														}
            														else {
HXLINE(3648)															_hx_tmp35 = true;
            														}
            													}
            												}
            												else {
HXLINE(3648)													if (::Std_obj::isOfType(t7,::hx::ClassOf< ::hxscript::types::ScriptedTypedef >())) {
HXLINE(3648)														_hx_tmp35 = ::hx::TCast<  ::hxscript::types::ScriptedTypedef >::cast(t7)->matchesStructure(e);
            													}
            													else {
HXLINE(3648)														_hx_tmp35 = ::Std_obj::isOfType(e,t7);
            													}
            												}
            											}
            										}
            									}
HXLINE(3643)									_hx_tmp30 = !(_hx_tmp35);
            								}
            								else {
HXLINE(3643)									_hx_tmp30 = false;
            								}
HXDLIN(3643)								if (_hx_tmp30) {
HXLINE(3649)									if (this->isCompiledAs(t4,e)) {
HXLINE(3650)										return e;
            									}
HXLINE(3651)									return this->error(::hxscript::error::ErrorKind_obj::ECustom((((HX_("",00,00,00,00) + ::hxscript::types::AbstractTools_obj::resolveName(e)) + HX_(" should be ",b0,2e,91,d5)) + path1)),null());
            								}
HXLINE(3653)								return e;
            							}
            							_hx_goto_161:;
            						}
            					}
            					else {
HXLINE(3583)						::String path2;
HXDLIN(3583)						if ((_g->length == 1)) {
HXLINE(3583)							path2 = _g->__get(0);
            						}
            						else {
HXLINE(3583)							path2 = _g->join(HX_(".",2e,00,00,00));
            						}
HXLINE(3584)						 ::Dynamic t8 = this->imports->get(path2);
HXLINE(3586)						if (::hx::IsNull( t8 )) {
HXLINE(3587)							if (!(::Std_obj::isOfType(e,::hx::ClassOf< ::hxscript::types::AbstractValue >()))) {
HXLINE(3588)								::String _hx_switch_4 = path2;
            								if (  (_hx_switch_4==HX_("Any",cc,b2,31,00)) ||  (_hx_switch_4==HX_("Class",18,e8,85,db)) ||  (_hx_switch_4==HX_("Dynamic",5f,c7,66,03)) ||  (_hx_switch_4==HX_("Enum",21,97,ef,2d)) ||  (_hx_switch_4==HX_("Void",74,ef,2c,39)) ){
HXLINE(3590)									return e;
HXDLIN(3590)									goto _hx_goto_162;
            								}
            								if (  (_hx_switch_4==HX_("Bool",4a,b0,f4,2b)) ||  (_hx_switch_4==HX_("Float",7c,35,c4,95)) ||  (_hx_switch_4==HX_("IMap",d3,55,7b,30)) ||  (_hx_switch_4==HX_("Int",cf,c4,37,00)) ||  (_hx_switch_4==HX_("Map",7c,c2,3a,00)) ||  (_hx_switch_4==HX_("String",f1,9c,c4,45)) ){
HXLINE(3592)									bool _hx_tmp37;
HXDLIN(3592)									if (::hxscript::Config_obj::typedMode) {
HXLINE(3592)										_hx_tmp37 = ::hx::IsNull( e );
            									}
            									else {
HXLINE(3592)										_hx_tmp37 = true;
            									}
HXDLIN(3592)									if (_hx_tmp37) {
HXLINE(3592)										return e;
            									}
            									else {
HXLINE(3592)										return this->castCoreType(e,path2);
            									}
HXDLIN(3592)									goto _hx_goto_162;
            								}
            								/* default */{
            								}
            								_hx_goto_162:;
            							}
HXLINE(3597)							 ::hxscript::types::TypeCollection _this2 = ::hxscript::types::TypeCollection_obj::main;
HXDLIN(3597)							::Array< ::Dynamic> t9 = ( (::Array< ::Dynamic>)(( ( ::haxe::ds::StringMap)( ::Dynamic(_this2->types->__Field(HX_("byPath",1c,9f,a0,0f),::hx::paccDynamic))) )->get(path2)) );
HXDLIN(3597)							::Array< ::Dynamic> info4;
HXDLIN(3597)							bool info5;
HXDLIN(3597)							if (::hx::IsNull( t9 )) {
HXLINE(3597)								info5 = true;
            							}
            							else {
HXLINE(3597)								info5 = false;
            							}
HXDLIN(3597)							if (info5) {
HXLINE(3597)								int at2 = path2.lastIndexOf(HX_(".",2e,00,00,00),null());
HXDLIN(3597)								::String name2;
HXDLIN(3597)								if ((at2 < 0)) {
HXLINE(3597)									name2 = (HX_(".",2e,00,00,00) + path2);
            								}
            								else {
HXLINE(3597)									name2 = path2.substring(at2,null());
            								}
HXDLIN(3597)								info4 = ( (::Array< ::Dynamic>)(( ( ::haxe::ds::StringMap)( ::Dynamic(_this2->types->__Field(HX_("byPath",1c,9f,a0,0f),::hx::paccDynamic))) )->get((path2 + name2))) );
            							}
            							else {
HXLINE(3597)								info4 = t9;
            							}
HXLINE(3598)							if (::hx::IsNotNull( info4 )) {
HXLINE(3599)								t8 = ::hxscript::types::TypeTools_obj::resolve(::hxscript::types::TypeCollection_obj::compilePath(info4->__get(0)),null());
            							}
            						}
HXLINE(3602)						bool _hx_tmp38;
HXDLIN(3602)						if (::hx::IsNotNull( e )) {
HXLINE(3602)							_hx_tmp38 = ::Std_obj::isOfType(t8,::hx::ClassOf< ::hxscript::types::ScriptedAbstract >());
            						}
            						else {
HXLINE(3602)							_hx_tmp38 = false;
            						}
HXDLIN(3602)						if (_hx_tmp38) {
HXLINE(3603)							return ( ( ::hxscript::types::ScriptedAbstract)(t8) )->fromValue(e);
            						}
HXLINE(3605)						bool _hx_tmp39;
HXDLIN(3605)						if (::hx::IsNotNull( e )) {
HXLINE(3605)							_hx_tmp39 = ::Std_obj::isOfType(t8,::hx::ClassOf< ::hx::Class >());
            						}
            						else {
HXLINE(3605)							_hx_tmp39 = false;
            						}
HXDLIN(3605)						if (_hx_tmp39) {
HXLINE(3606)							 ::Dynamic c6 = t8;
HXDLIN(3606)							 ::Dynamic _hx_tmp40;
HXDLIN(3606)							if (::Std_obj::isOfType(c6,::hx::ClassOf< ::hxscript::types::ScriptedClass >())) {
HXLINE(3606)								_hx_tmp40 = ::hx::TCast<  ::hxscript::types::ScriptedClass >::cast(c6)->get_extending();
            							}
            							else {
HXLINE(3606)								::hx::Class c7 = ::Type_obj::getSuperClass(c6);
HXDLIN(3606)								if (::hx::IsNull( c7 )) {
HXLINE(3606)									_hx_tmp40 = null();
            								}
            								else {
HXLINE(3606)									::hx::Class tmp2 = ::hxscript::Config_obj::typeProxy->get(::Type_obj::getClassName(c7));
HXDLIN(3606)									::hx::Class _hx_tmp41;
HXDLIN(3606)									if (::hx::IsNotNull( tmp2 )) {
HXLINE(3606)										_hx_tmp41 = tmp2;
            									}
            									else {
HXLINE(3606)										_hx_tmp41 = c7;
            									}
HXDLIN(3606)									_hx_tmp40 = ::hxscript::ConfigUtil_obj::assertBlacklisted(_hx_tmp41);
            								}
            							}
HXDLIN(3606)							if (::hx::IsPointerEq( _hx_tmp40,::hx::ClassOf< ::hxscript::types::AbstractValue >() )) {
HXLINE(3608)								 ::Dynamic t10 = t8;
HXDLIN(3608)								bool _hx_tmp42;
HXDLIN(3608)								if (::Std_obj::isOfType(t10,::hx::ClassOf< ::hxscript::proxy::CoreType >())) {
HXLINE(3608)									switch((int)(t10.StaticCast< ::hx::EnumBase >()->_hx_getIndex())){
            										case (int)0: {
HXLINE(3608)											_hx_tmp42 = ::Std_obj::isOfType(e,::hx::ClassOf< int >());
            										}
            										break;
            										case (int)1: {
HXLINE(3608)											_hx_tmp42 = ::Std_obj::isOfType(e,::hx::ClassOf< ::Float >());
            										}
            										break;
            										case (int)2: {
HXLINE(3608)											_hx_tmp42 = ::Std_obj::isOfType(e,::hx::ClassOf< bool >());
            										}
            										break;
            									}
            								}
            								else {
HXLINE(3608)									bool _hx_tmp43;
HXDLIN(3608)									if (!(::Std_obj::isOfType(t10,::hx::ClassOf< ::hxscript::types::ScriptedClass >()))) {
HXLINE(3608)										_hx_tmp43 = ::Std_obj::isOfType(t10,::hx::ClassOf< ::hxscript::types::ScriptedInterface >());
            									}
            									else {
HXLINE(3608)										_hx_tmp43 = true;
            									}
HXDLIN(3608)									if (_hx_tmp43) {
HXLINE(3608)										_hx_tmp42 = ::hxscript::proxy::StdProxy_obj::matchesScripted(e,t10);
            									}
            									else {
HXLINE(3608)										if (::Std_obj::isOfType(t10,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE(3608)											if (!(::Std_obj::isOfType(e,::hx::ClassOf< ::hxscript::proxy::ICustomEnumValueType >()))) {
HXLINE(3608)												_hx_tmp42 = false;
            											}
            											else {
HXLINE(3608)												 ::Dynamic e7 = ::hxscript::proxy::ICustomEnumValueType_obj::typeGetEnum( ::hx::interface_check(e,0x0ae3a743));
HXDLIN(3608)												if (::hx::IsNotEq( e7,t10 )) {
HXLINE(3608)													if (::Std_obj::isOfType(e7,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE(3608)														_hx_tmp42 = (::hx::TCast<  ::hxscript::types::ScriptedEnum >::cast(e7)->path == ::hx::TCast<  ::hxscript::types::ScriptedEnum >::cast(t10)->path);
            													}
            													else {
HXLINE(3608)														_hx_tmp42 = false;
            													}
            												}
            												else {
HXLINE(3608)													_hx_tmp42 = true;
            												}
            											}
            										}
            										else {
HXLINE(3608)											if (::Std_obj::isOfType(t10,::hx::ClassOf< ::hxscript::types::ScriptedAbstract >())) {
HXLINE(3608)												if (!(::Std_obj::isOfType(e,::hx::ClassOf< ::hxscript::types::ScriptedAbstractValue >()))) {
HXLINE(3608)													_hx_tmp42 = false;
            												}
            												else {
HXLINE(3608)													 ::hxscript::types::ScriptedAbstract o4 = ::hx::TCast<  ::hxscript::types::ScriptedAbstractValue >::cast(e)->owner;
HXDLIN(3608)													if (::hx::IsInstanceNotEq( o4,t10 )) {
HXLINE(3608)														if (::hx::IsNotNull( o4 )) {
HXLINE(3608)															_hx_tmp42 = (o4->path == ::hx::TCast<  ::hxscript::types::ScriptedAbstract >::cast(t10)->path);
            														}
            														else {
HXLINE(3608)															_hx_tmp42 = false;
            														}
            													}
            													else {
HXLINE(3608)														_hx_tmp42 = true;
            													}
            												}
            											}
            											else {
HXLINE(3608)												if (::Std_obj::isOfType(t10,::hx::ClassOf< ::hxscript::types::ScriptedTypedef >())) {
HXLINE(3608)													_hx_tmp42 = ::hx::TCast<  ::hxscript::types::ScriptedTypedef >::cast(t10)->matchesStructure(e);
            												}
            												else {
HXLINE(3608)													_hx_tmp42 = ::Std_obj::isOfType(e,t10);
            												}
            											}
            										}
            									}
            								}
HXDLIN(3608)								if (_hx_tmp42) {
HXLINE(3609)									return e;
            								}
HXLINE(3611)								 ::Dynamic cl2 = t8;
HXDLIN(3611)								::cpp::VirtualArray args2 = ::cpp::VirtualArray_obj::__new(1)->init(0,e);
HXDLIN(3611)								if (::Std_obj::isOfType(cl2,::hx::ClassOf< ::hxscript::proxy::ICustomClassType >())) {
HXLINE(3611)									return ::hxscript::proxy::ICustomClassType_obj::typeCreateInstance(cl2,args2);
            								}
            								else {
HXLINE(3611)									return ::Type_obj::createInstance(cl2,args2);
            								}
            							}
HXLINE(3613)							if (::Std_obj::isOfType(e,::hx::ClassOf< ::hxscript::types::AbstractValue >())) {
HXLINE(3614)								 ::Dynamic e8 =  ::Dynamic(e->__Field(HX_("resolveTo",87,ef,bb,0d),::hx::paccDynamic));
HXDLIN(3614)								 ::Dynamic c8 = t8;
HXDLIN(3614)								::String r4;
HXDLIN(3614)								if (::Std_obj::isOfType(c8,::hx::ClassOf< ::hxscript::types::ScriptedClass >())) {
HXLINE(3614)									r4 = ::hx::TCast<  ::hxscript::types::ScriptedClass >::cast(c8)->path;
            								}
            								else {
HXLINE(3614)									r4 = ::Type_obj::getClassName(c8);
            								}
HXDLIN(3614)								 ::Dynamic r5 = e8(r4);
HXLINE(3615)								if (::hx::IsNull( r5 )) {
HXLINE(3616)									HX_STACK_DO_THROW((((HX_("Can't cast ",7e,22,1e,d5) + ::hxscript::proxy::StdProxy_obj::string( ::Dynamic(e->__Field(HX_("impl",e0,7e,ba,45),::hx::paccDynamic)))) + HX_(" to ",25,3a,7f,15)) + path2));
            								}
HXLINE(3617)								return r5;
            							}
            						}
HXLINE(3621)						bool _hx_tmp44;
HXDLIN(3621)						if (::hxscript::Config_obj::typedMode) {
HXLINE(3621)							_hx_tmp44 = ::hx::IsNull( e );
            						}
            						else {
HXLINE(3621)							_hx_tmp44 = true;
            						}
HXDLIN(3621)						if (_hx_tmp44) {
HXLINE(3622)							return e;
            						}
HXLINE(3624)						::String _hx_switch_5 = path2;
            						if (  (_hx_switch_5==HX_("Any",cc,b2,31,00)) ||  (_hx_switch_5==HX_("Class",18,e8,85,db)) ||  (_hx_switch_5==HX_("Dynamic",5f,c7,66,03)) ||  (_hx_switch_5==HX_("Enum",21,97,ef,2d)) ||  (_hx_switch_5==HX_("Void",74,ef,2c,39)) ){
HXLINE(3626)							return e;
HXDLIN(3626)							goto _hx_goto_163;
            						}
            						if (  (_hx_switch_5==HX_("Bool",4a,b0,f4,2b)) ||  (_hx_switch_5==HX_("Float",7c,35,c4,95)) ||  (_hx_switch_5==HX_("IMap",d3,55,7b,30)) ||  (_hx_switch_5==HX_("Int",cf,c4,37,00)) ||  (_hx_switch_5==HX_("Map",7c,c2,3a,00)) ||  (_hx_switch_5==HX_("String",f1,9c,c4,45)) ){
HXLINE(3628)							if (::Std_obj::isOfType(e,::hx::ClassOf< ::hxscript::types::AbstractValue >())) {
HXLINE(3629)								 ::Dynamic opened2 = ::hxscript::types::AbstractTools_obj::openTo(( ( ::hxscript::types::AbstractValue)(e) ),path2);
HXLINE(3630)								bool _hx_tmp45;
HXDLIN(3630)								if (::hx::IsNotNull( opened2 )) {
HXLINE(3630)									_hx_tmp45 = ::hx::IsNotEq( opened2,e );
            								}
            								else {
HXLINE(3630)									_hx_tmp45 = false;
            								}
HXDLIN(3630)								if (_hx_tmp45) {
HXLINE(3631)									return this->castCoreType(opened2,path2);
            								}
            							}
HXLINE(3633)							return this->castCoreType(e,path2);
HXLINE(3627)							goto _hx_goto_163;
            						}
            						/* default */{
HXLINE(3635)							if (::hx::IsNull( t8 )) {
HXLINE(3636)								return e;
            							}
HXLINE(3637)							if (::Std_obj::isOfType(t8,::hx::ClassOf< ::hxscript::types::ScriptedTypedef >())) {
HXLINE(3638)								 ::hxscript::types::ScriptedTypedef td2 = ( ( ::hxscript::types::ScriptedTypedef)(t8) );
HXLINE(3639)								bool _hx_tmp46;
HXDLIN(3639)								bool _hx_tmp47;
HXDLIN(3639)								if (td2->structural) {
HXLINE(3639)									_hx_tmp47 = ::hx::IsNotNull( td2->structFields );
            								}
            								else {
HXLINE(3639)									_hx_tmp47 = false;
            								}
HXDLIN(3639)								if (_hx_tmp47) {
HXLINE(3639)									_hx_tmp46 = !(td2->matchesStructure(e));
            								}
            								else {
HXLINE(3639)									_hx_tmp46 = false;
            								}
HXDLIN(3639)								if (_hx_tmp46) {
HXLINE(3640)									return this->error(::hxscript::error::ErrorKind_obj::ECustom((((HX_("",00,00,00,00) + ::hxscript::types::AbstractTools_obj::resolveName(e)) + HX_(" should be ",b0,2e,91,d5)) + path2)),null());
            								}
HXLINE(3641)								return e;
            							}
HXLINE(3643)							bool _hx_tmp48;
HXDLIN(3643)							bool _hx_tmp49;
HXDLIN(3643)							bool _hx_tmp50;
HXDLIN(3643)							bool _hx_tmp51;
HXDLIN(3643)							bool _hx_tmp52;
HXDLIN(3643)							if (!(::Std_obj::isOfType(t8,::hx::ClassOf< ::hx::Class >()))) {
HXLINE(3643)								_hx_tmp52 = ::Std_obj::isOfType(t8,::hx::ClassOf< ::hxscript::types::ScriptedClass >());
            							}
            							else {
HXLINE(3643)								_hx_tmp52 = true;
            							}
HXDLIN(3643)							if (!(_hx_tmp52)) {
HXLINE(3643)								_hx_tmp51 = ::Std_obj::isOfType(t8,::hx::ClassOf< ::hxscript::types::ScriptedInterface >());
            							}
            							else {
HXLINE(3643)								_hx_tmp51 = true;
            							}
HXDLIN(3643)							if (!(_hx_tmp51)) {
HXLINE(3643)								_hx_tmp50 = ::Std_obj::isOfType(t8,::hx::ClassOf< ::Enum >());
            							}
            							else {
HXLINE(3643)								_hx_tmp50 = true;
            							}
HXDLIN(3643)							if (!(_hx_tmp50)) {
HXLINE(3643)								_hx_tmp49 = ::Std_obj::isOfType(t8,::hx::ClassOf< ::hxscript::types::ScriptedEnum >());
            							}
            							else {
HXLINE(3643)								_hx_tmp49 = true;
            							}
HXDLIN(3643)							if (_hx_tmp49) {
HXLINE(3648)								 ::Dynamic t11 = t8;
HXDLIN(3648)								bool _hx_tmp53;
HXDLIN(3648)								if (::Std_obj::isOfType(t11,::hx::ClassOf< ::hxscript::proxy::CoreType >())) {
HXLINE(3648)									switch((int)(t11.StaticCast< ::hx::EnumBase >()->_hx_getIndex())){
            										case (int)0: {
HXLINE(3648)											_hx_tmp53 = ::Std_obj::isOfType(e,::hx::ClassOf< int >());
            										}
            										break;
            										case (int)1: {
HXLINE(3648)											_hx_tmp53 = ::Std_obj::isOfType(e,::hx::ClassOf< ::Float >());
            										}
            										break;
            										case (int)2: {
HXLINE(3648)											_hx_tmp53 = ::Std_obj::isOfType(e,::hx::ClassOf< bool >());
            										}
            										break;
            									}
            								}
            								else {
HXLINE(3648)									bool _hx_tmp54;
HXDLIN(3648)									if (!(::Std_obj::isOfType(t11,::hx::ClassOf< ::hxscript::types::ScriptedClass >()))) {
HXLINE(3648)										_hx_tmp54 = ::Std_obj::isOfType(t11,::hx::ClassOf< ::hxscript::types::ScriptedInterface >());
            									}
            									else {
HXLINE(3648)										_hx_tmp54 = true;
            									}
HXDLIN(3648)									if (_hx_tmp54) {
HXLINE(3648)										_hx_tmp53 = ::hxscript::proxy::StdProxy_obj::matchesScripted(e,t11);
            									}
            									else {
HXLINE(3648)										if (::Std_obj::isOfType(t11,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE(3648)											if (!(::Std_obj::isOfType(e,::hx::ClassOf< ::hxscript::proxy::ICustomEnumValueType >()))) {
HXLINE(3648)												_hx_tmp53 = false;
            											}
            											else {
HXLINE(3648)												 ::Dynamic e9 = ::hxscript::proxy::ICustomEnumValueType_obj::typeGetEnum( ::hx::interface_check(e,0x0ae3a743));
HXDLIN(3648)												if (::hx::IsNotEq( e9,t11 )) {
HXLINE(3648)													if (::Std_obj::isOfType(e9,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE(3648)														_hx_tmp53 = (::hx::TCast<  ::hxscript::types::ScriptedEnum >::cast(e9)->path == ::hx::TCast<  ::hxscript::types::ScriptedEnum >::cast(t11)->path);
            													}
            													else {
HXLINE(3648)														_hx_tmp53 = false;
            													}
            												}
            												else {
HXLINE(3648)													_hx_tmp53 = true;
            												}
            											}
            										}
            										else {
HXLINE(3648)											if (::Std_obj::isOfType(t11,::hx::ClassOf< ::hxscript::types::ScriptedAbstract >())) {
HXLINE(3648)												if (!(::Std_obj::isOfType(e,::hx::ClassOf< ::hxscript::types::ScriptedAbstractValue >()))) {
HXLINE(3648)													_hx_tmp53 = false;
            												}
            												else {
HXLINE(3648)													 ::hxscript::types::ScriptedAbstract o5 = ::hx::TCast<  ::hxscript::types::ScriptedAbstractValue >::cast(e)->owner;
HXDLIN(3648)													if (::hx::IsInstanceNotEq( o5,t11 )) {
HXLINE(3648)														if (::hx::IsNotNull( o5 )) {
HXLINE(3648)															_hx_tmp53 = (o5->path == ::hx::TCast<  ::hxscript::types::ScriptedAbstract >::cast(t11)->path);
            														}
            														else {
HXLINE(3648)															_hx_tmp53 = false;
            														}
            													}
            													else {
HXLINE(3648)														_hx_tmp53 = true;
            													}
            												}
            											}
            											else {
HXLINE(3648)												if (::Std_obj::isOfType(t11,::hx::ClassOf< ::hxscript::types::ScriptedTypedef >())) {
HXLINE(3648)													_hx_tmp53 = ::hx::TCast<  ::hxscript::types::ScriptedTypedef >::cast(t11)->matchesStructure(e);
            												}
            												else {
HXLINE(3648)													_hx_tmp53 = ::Std_obj::isOfType(e,t11);
            												}
            											}
            										}
            									}
            								}
HXLINE(3643)								_hx_tmp48 = !(_hx_tmp53);
            							}
            							else {
HXLINE(3643)								_hx_tmp48 = false;
            							}
HXDLIN(3643)							if (_hx_tmp48) {
HXLINE(3649)								if (this->isCompiledAs(t8,e)) {
HXLINE(3650)									return e;
            								}
HXLINE(3651)								return this->error(::hxscript::error::ErrorKind_obj::ECustom((((HX_("",00,00,00,00) + ::hxscript::types::AbstractTools_obj::resolveName(e)) + HX_(" should be ",b0,2e,91,d5)) + path2)),null());
            							}
HXLINE(3653)							return e;
            						}
            						_hx_goto_163:;
            					}
            				}
            				break;
            				case (int)1: {
HXLINE(3670)					bool _hx_tmp55;
HXDLIN(3670)					bool _hx_tmp56;
HXDLIN(3670)					if (::hxscript::Config_obj::typedMode) {
HXLINE(3670)						_hx_tmp56 = ::hx::IsNull( e );
            					}
            					else {
HXLINE(3670)						_hx_tmp56 = true;
            					}
HXDLIN(3670)					if (!(_hx_tmp56)) {
HXLINE(3670)						_hx_tmp55 = ::Reflect_obj::isFunction(e);
            					}
            					else {
HXLINE(3670)						_hx_tmp55 = true;
            					}
HXDLIN(3670)					if (_hx_tmp55) {
HXLINE(3671)						return e;
            					}
HXLINE(3672)					return this->error(::hxscript::error::ErrorKind_obj::ECustom(((HX_("",00,00,00,00) + ::hxscript::types::AbstractTools_obj::resolveName(e)) + HX_(" should be a function",67,a1,b7,b3))),null());
            				}
            				break;
            				case (int)2: {
HXLINE(3655)					::Array< ::Dynamic> _g2 = type->_hx_getObject(0).StaticCast< ::Array< ::Dynamic> >();
HXLINE(3656)					bool _hx_tmp57;
HXDLIN(3656)					if (::hxscript::Config_obj::typedMode) {
HXLINE(3656)						_hx_tmp57 = ::hx::IsNull( e );
            					}
            					else {
HXLINE(3656)						_hx_tmp57 = true;
            					}
HXDLIN(3656)					if (_hx_tmp57) {
HXLINE(3657)						return e;
            					}
HXLINE(3658)					{
HXLINE(3658)						int _g3 = 0;
HXDLIN(3658)						while((_g3 < _g2->length)){
HXLINE(3658)							 ::Dynamic f = _g2->__get(_g3);
HXDLIN(3658)							_g3 = (_g3 + 1);
HXLINE(3659)							::String field = ( (::String)(f->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) );
HXDLIN(3659)							bool _hx_tmp58;
HXDLIN(3659)							if (::Std_obj::isOfType(e,::hx::ClassOf< ::hxscript::proxy::ICustomReflection >())) {
HXLINE(3659)								_hx_tmp58 = ::hxscript::proxy::ICustomReflection_obj::reflectHasField( ::hx::interface_check(e,0xd5a48052),field);
            							}
            							else {
HXLINE(3659)								_hx_tmp58 = ::Reflect_obj::hasField(e,field);
            							}
HXDLIN(3659)							if (!(_hx_tmp58)) {
HXLINE(3660)								if (::hxscript::syntax::ExprTools_obj::isOptionalField(f)) {
HXLINE(3661)									continue;
            								}
HXLINE(3662)								::String _hx_tmp59 = ((HX_("",00,00,00,00) + ::hxscript::types::AbstractTools_obj::resolveName(e)) + HX_(" should have field ",91,b5,b1,da));
HXDLIN(3662)								return this->error(::hxscript::error::ErrorKind_obj::ECustom( ::Dynamic((_hx_tmp59 + f->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)))),null());
            							}
HXLINE(3664)							::String field1 = ( (::String)(f->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) );
HXDLIN(3664)							 ::Dynamic _hx_tmp60;
HXDLIN(3664)							if (::Std_obj::isOfType(e,::hx::ClassOf< ::hxscript::proxy::ICustomReflection >())) {
HXLINE(3664)								_hx_tmp60 = ::hxscript::proxy::ICustomReflection_obj::reflectGetField( ::hx::interface_check(e,0xd5a48052),field1);
            							}
            							else {
HXLINE(3664)								_hx_tmp60 = ::Reflect_obj::field(e,field1);
            							}
HXDLIN(3664)							if (!(this->matchesType(_hx_tmp60,f->__Field(HX_("t",74,00,00,00),::hx::paccDynamic)))) {
HXLINE(3666)								::String _hx_tmp61 = ( (::String)(((HX_("field ",26,8e,8e,80) + f->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) + HX_(" of ",09,67,7b,15))) );
HXDLIN(3666)								::String _hx_tmp62 = ((_hx_tmp61 + ::hxscript::types::AbstractTools_obj::resolveName(e)) + HX_(" should be ",b0,2e,91,d5));
HXLINE(3665)								return this->error(::hxscript::error::ErrorKind_obj::ECustom((_hx_tmp62 +  ::hxscript::syntax::Printer_obj::__alloc( HX_CTX )->typeToString(f->__Field(HX_("t",74,00,00,00),::hx::paccDynamic)))),null());
            							}
            						}
            					}
HXLINE(3668)					return e;
            				}
            				break;
            				case (int)3: {
HXLINE(3577)					return this->tryCast(e,type->_hx_getObject(0).StaticCast<  ::hxscript::syntax::CType >());
            				}
            				break;
            				case (int)4: {
HXLINE(3579)					if (::hx::IsNull( e )) {
HXLINE(3579)						return e;
            					}
            					else {
HXLINE(3579)						return this->tryCast(e,type->_hx_getObject(0).StaticCast<  ::hxscript::syntax::CType >());
            					}
            				}
            				break;
            				default:{
HXLINE(3674)					return e;
            				}
            			}
            		}
HXLINE(3573)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC2(Interp_obj,tryCast,return )

void Interp_obj::doWhileLoop( ::hxscript::syntax::Expr econd, ::hxscript::syntax::Expr e){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_3684_doWhileLoop)
HXLINE(3685)		int old = this->declaredNames->length;
HXLINE(3686)		do {
            			HX_BEGIN_LOCAL_FUNC_S2(::hx::LocalFunc,_hx_Closure_0, ::hxscript::runtime::Interp,_g, ::hxscript::syntax::Expr,e1) HXARGC(0)
            			 ::Dynamic _hx_run(){
            				HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_3687_doWhileLoop)
HXLINE(3687)				return _g->expr(e1,null(),null(),null());
            			}
            			HX_END_LOCAL_FUNC0(return)

HXLINE(3687)			bool cont = true;
HXDLIN(3687)			 ::hxscript::runtime::Interp _g = ::hx::ObjectPtr<OBJ_>(this);
HXDLIN(3687)			 ::hxscript::syntax::Expr e1 = e;
HXDLIN(3687)			 ::Dynamic(new _hx_Closure_0(_g,e1))();
HXDLIN(3687)			if (this->continuing) {
HXLINE(3687)				this->continuing = false;
            			}
HXDLIN(3687)			if (this->breaking) {
HXLINE(3687)				this->breaking = false;
HXDLIN(3687)				cont = false;
            			}
HXDLIN(3687)			if (this->returning) {
HXLINE(3687)				cont = false;
            			}
HXDLIN(3687)			if (!(cont)) {
HXLINE(3688)				goto _hx_goto_166;
            			}
            		} while(::hx::IsEq( this->expr(econd,null(),null(),null()),true ));
            		_hx_goto_166:;
HXLINE(3690)		this->restore(old);
            	}


HX_DEFINE_DYNAMIC_FUNC2(Interp_obj,doWhileLoop,(void))

void Interp_obj::whileLoop( ::hxscript::syntax::Expr econd, ::hxscript::syntax::Expr e){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_3699_whileLoop)
HXLINE(3700)		int old = this->declaredNames->length;
HXLINE(3701)		while(::hx::IsEq( this->expr(econd,null(),null(),null()),true )){
            			HX_BEGIN_LOCAL_FUNC_S2(::hx::LocalFunc,_hx_Closure_0, ::hxscript::runtime::Interp,_g, ::hxscript::syntax::Expr,e1) HXARGC(0)
            			 ::Dynamic _hx_run(){
            				HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_3702_whileLoop)
HXLINE(3702)				return _g->expr(e1,null(),null(),null());
            			}
            			HX_END_LOCAL_FUNC0(return)

HXLINE(3702)			bool cont = true;
HXDLIN(3702)			 ::hxscript::runtime::Interp _g = ::hx::ObjectPtr<OBJ_>(this);
HXDLIN(3702)			 ::hxscript::syntax::Expr e1 = e;
HXDLIN(3702)			 ::Dynamic(new _hx_Closure_0(_g,e1))();
HXDLIN(3702)			if (this->continuing) {
HXLINE(3702)				this->continuing = false;
            			}
HXDLIN(3702)			if (this->breaking) {
HXLINE(3702)				this->breaking = false;
HXDLIN(3702)				cont = false;
            			}
HXDLIN(3702)			if (this->returning) {
HXLINE(3702)				cont = false;
            			}
HXDLIN(3702)			if (!(cont)) {
HXLINE(3703)				goto _hx_goto_169;
            			}
            		}
            		_hx_goto_169:;
HXLINE(3705)		this->restore(old);
            	}


HX_DEFINE_DYNAMIC_FUNC2(Interp_obj,whileLoop,(void))

 ::Dynamic Interp_obj::makeIterator( ::Dynamic v){
            	HX_GC_STACKFRAME(&_hx_pos_7925a3408400fbe7_3715_makeIterator)
HXLINE(3716)		if (::Std_obj::isOfType(v,::hx::ArrayBase::__mClass)) {
HXLINE(3717)			return  ::haxe::iterators::ArrayIterator_obj::__alloc( HX_CTX ,( (::cpp::VirtualArray)(v) ));
            		}
HXLINE(3719)		if (::Std_obj::isOfType(v,::hx::ClassOf< ::IntIterator >())) {
HXLINE(3721)			return ( ( ::IntIterator)(v) );
            		}
HXLINE(3724)		 ::Dynamic iter;
HXDLIN(3724)		if (::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::proxy::ICustomReflection >())) {
HXLINE(3724)			iter = ::hxscript::proxy::ICustomReflection_obj::reflectGetField( ::hx::interface_check(v,0xd5a48052),HX_("iterator",ee,49,9a,93));
            		}
            		else {
HXLINE(3724)			iter = ::Reflect_obj::field(v,HX_("iterator",ee,49,9a,93));
            		}
HXLINE(3725)		if (::hx::IsNotNull( iter )) {
HXLINE(3726)			v = ::Reflect_obj::callMethod(v,iter,::cpp::VirtualArray_obj::__new(0));
            		}
HXLINE(3728)		 ::Dynamic has;
HXDLIN(3728)		if (::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::proxy::ICustomReflection >())) {
HXLINE(3728)			has = ::hxscript::proxy::ICustomReflection_obj::reflectGetField( ::hx::interface_check(v,0xd5a48052),HX_("hasNext",6d,a5,46,18));
            		}
            		else {
HXLINE(3728)			has = ::Reflect_obj::field(v,HX_("hasNext",6d,a5,46,18));
            		}
HXLINE(3729)		 ::Dynamic next;
HXDLIN(3729)		if (::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::proxy::ICustomReflection >())) {
HXLINE(3729)			next = ::hxscript::proxy::ICustomReflection_obj::reflectGetField( ::hx::interface_check(v,0xd5a48052),HX_("next",f3,84,02,49));
            		}
            		else {
HXLINE(3729)			next = ::Reflect_obj::field(v,HX_("next",f3,84,02,49));
            		}
HXLINE(3731)		bool _hx_tmp;
HXDLIN(3731)		if (::hx::IsNotNull( has )) {
HXLINE(3731)			_hx_tmp = ::hx::IsNull( next );
            		}
            		else {
HXLINE(3731)			_hx_tmp = true;
            		}
HXDLIN(3731)		if (_hx_tmp) {
HXLINE(3732)			this->error(::hxscript::error::ErrorKind_obj::EInvalidIterator(v),null());
            		}
HXLINE(3742)		if (::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::types::IScriptedInstance >())) {
HXLINE(3742)			return  ::hxscript::runtime::_Interp::SlotIterator_obj::__alloc( HX_CTX ,has,next);
            		}
            		else {
HXLINE(3742)			return v;
            		}
HXDLIN(3742)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC1(Interp_obj,makeIterator,return )

 ::Dynamic Interp_obj::makeKeyValueIterator( ::Dynamic v){
            	HX_GC_STACKFRAME(&_hx_pos_7925a3408400fbe7_3752_makeKeyValueIterator)
HXLINE(3753)		bool _hx_tmp;
HXDLIN(3753)		bool _hx_tmp1;
HXDLIN(3753)		bool _hx_tmp2;
HXDLIN(3753)		if (!(::Std_obj::isOfType(v,::hx::ClassOf< ::haxe::ds::IntMap >()))) {
HXLINE(3753)			_hx_tmp2 = ::Std_obj::isOfType(v,::hx::ClassOf< ::haxe::ds::StringMap >());
            		}
            		else {
HXLINE(3753)			_hx_tmp2 = true;
            		}
HXDLIN(3753)		if (!(_hx_tmp2)) {
HXLINE(3753)			_hx_tmp1 = ::Std_obj::isOfType(v,::hx::ClassOf< ::haxe::ds::ObjectMap >());
            		}
            		else {
HXLINE(3753)			_hx_tmp1 = true;
            		}
HXDLIN(3753)		if (!(_hx_tmp1)) {
HXLINE(3753)			_hx_tmp = ::Std_obj::isOfType(v,::hx::ClassOf< ::haxe::ds::EnumValueMap >());
            		}
            		else {
HXLINE(3753)			_hx_tmp = true;
            		}
HXDLIN(3753)		if (_hx_tmp) {
HXLINE(3757)			return ::haxe::IMap_obj::keyValueIterator(v);
            		}
            		else {
HXLINE(3758)			if (::Std_obj::isOfType(v,::hx::ArrayBase::__mClass)) {
HXLINE(3759)				return  ::haxe::iterators::ArrayKeyValueIterator_obj::__alloc( HX_CTX ,( (::cpp::VirtualArray)(v) ));
            			}
            		}
HXLINE(3762)		 ::Dynamic iter;
HXDLIN(3762)		if (::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::proxy::ICustomReflection >())) {
HXLINE(3762)			iter = ::hxscript::proxy::ICustomReflection_obj::reflectGetField( ::hx::interface_check(v,0xd5a48052),HX_("keyValueIterator",60,cd,ee,4a));
            		}
            		else {
HXLINE(3762)			iter = ::Reflect_obj::field(v,HX_("keyValueIterator",60,cd,ee,4a));
            		}
HXLINE(3763)		if (::hx::IsNotNull( iter )) {
HXLINE(3764)			v = ::Reflect_obj::callMethod(v,iter,::cpp::VirtualArray_obj::__new(0));
            		}
HXLINE(3766)		bool _hx_tmp3;
HXDLIN(3766)		 ::Dynamic _hx_tmp4;
HXDLIN(3766)		if (::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::proxy::ICustomReflection >())) {
HXLINE(3766)			_hx_tmp4 = ::hxscript::proxy::ICustomReflection_obj::reflectGetField( ::hx::interface_check(v,0xd5a48052),HX_("hasNext",6d,a5,46,18));
            		}
            		else {
HXLINE(3766)			_hx_tmp4 = ::Reflect_obj::field(v,HX_("hasNext",6d,a5,46,18));
            		}
HXDLIN(3766)		if (::hx::IsNotNull( _hx_tmp4 )) {
HXLINE(3766)			 ::Dynamic _hx_tmp5;
HXDLIN(3766)			if (::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::proxy::ICustomReflection >())) {
HXLINE(3766)				_hx_tmp5 = ::hxscript::proxy::ICustomReflection_obj::reflectGetField( ::hx::interface_check(v,0xd5a48052),HX_("next",f3,84,02,49));
            			}
            			else {
HXLINE(3766)				_hx_tmp5 = ::Reflect_obj::field(v,HX_("next",f3,84,02,49));
            			}
HXDLIN(3766)			_hx_tmp3 = ::hx::IsNull( _hx_tmp5 );
            		}
            		else {
HXLINE(3766)			_hx_tmp3 = true;
            		}
HXDLIN(3766)		if (_hx_tmp3) {
HXLINE(3767)			this->error(::hxscript::error::ErrorKind_obj::EInvalidIterator(v),null());
            		}
HXLINE(3769)		return v;
            	}


HX_DEFINE_DYNAMIC_FUNC1(Interp_obj,makeKeyValueIterator,return )

void Interp_obj::forLoop(::String n, ::hxscript::syntax::Expr it, ::Dynamic ef){
            	HX_GC_STACKFRAME(&_hx_pos_7925a3408400fbe7_3779_forLoop)
HXLINE(3780)		int old = this->declaredNames->length;
HXLINE(3781)		this->declaredNames->push(n);
HXLINE(3782)		::Array< ::Dynamic> _hx_tmp = this->declaredOld;
HXDLIN(3782)		_hx_tmp->push(this->frameLocals->get(n));
HXLINE(3784)		 ::Dynamic it1 = this->makeIterator(this->expr(it,null(),null(),null()));
HXLINE(3786)		while(( (bool)(it1->__Field(HX_("hasNext",6d,a5,46,18),::hx::paccDynamic)()) )){
HXLINE(3787)			{
HXLINE(3787)				::Dynamic this1 = this->frameLocals;
HXDLIN(3787)				( ( ::haxe::ds::StringMap)(this1) )->set(n, ::hxscript::runtime::Variable_obj::__alloc( HX_CTX ,it1->__Field(HX_("next",f3,84,02,49),::hx::paccDynamic)(),null(),null(),null(),null(),null(),null(),null(),null(),null()));
            			}
HXLINE(3789)			bool cont = true;
HXDLIN(3789)			ef();
HXDLIN(3789)			if (this->continuing) {
HXLINE(3789)				this->continuing = false;
            			}
HXDLIN(3789)			if (this->breaking) {
HXLINE(3789)				this->breaking = false;
HXDLIN(3789)				cont = false;
            			}
HXDLIN(3789)			if (this->returning) {
HXLINE(3789)				cont = false;
            			}
HXDLIN(3789)			if (!(cont)) {
HXLINE(3790)				goto _hx_goto_174;
            			}
            		}
            		_hx_goto_174:;
HXLINE(3793)		this->restore(old);
            	}


HX_DEFINE_DYNAMIC_FUNC3(Interp_obj,forLoop,(void))

void Interp_obj::forKeyValueLoop(::String vk,::String vv, ::hxscript::syntax::Expr it, ::Dynamic ef){
            	HX_GC_STACKFRAME(&_hx_pos_7925a3408400fbe7_3804_forKeyValueLoop)
HXLINE(3805)		int old = this->declaredNames->length;
HXLINE(3806)		this->declaredNames->push(vk);
HXLINE(3807)		::Array< ::Dynamic> _hx_tmp = this->declaredOld;
HXDLIN(3807)		_hx_tmp->push(this->frameLocals->get(vk));
HXLINE(3808)		this->declaredNames->push(vv);
HXLINE(3809)		::Array< ::Dynamic> _hx_tmp1 = this->declaredOld;
HXDLIN(3809)		_hx_tmp1->push(this->frameLocals->get(vv));
HXLINE(3811)		 ::Dynamic it1 = this->makeKeyValueIterator(this->expr(it,null(),null(),null()));
HXLINE(3813)		while(( (bool)(it1->__Field(HX_("hasNext",6d,a5,46,18),::hx::paccDynamic)()) )){
HXLINE(3814)			 ::Dynamic v = it1->__Field(HX_("next",f3,84,02,49),::hx::paccDynamic)();
HXLINE(3816)			if (::hx::IsNull( v->__Field(HX_("key",9f,89,51,00),::hx::paccDynamic) )) {
HXLINE(3817)				this->error(::hxscript::error::ErrorKind_obj::EUnknownField(v,HX_("key",9f,89,51,00)),null());
            			}
HXLINE(3818)			if (::hx::IsNull( v->__Field(HX_("value",71,7f,b8,31),::hx::paccDynamic) )) {
HXLINE(3819)				this->error(::hxscript::error::ErrorKind_obj::EUnknownField(v,HX_("value",71,7f,b8,31)),null());
            			}
HXLINE(3821)			this->frameLocals->set(vk, ::hxscript::runtime::Variable_obj::__alloc( HX_CTX , ::Dynamic(v->__Field(HX_("key",9f,89,51,00),::hx::paccDynamic)),null(),null(),null(),null(),null(),null(),null(),null(),null()));
HXLINE(3822)			this->frameLocals->set(vv, ::hxscript::runtime::Variable_obj::__alloc( HX_CTX , ::Dynamic(v->__Field(HX_("value",71,7f,b8,31),::hx::paccDynamic)),null(),null(),null(),null(),null(),null(),null(),null(),null()));
HXLINE(3824)			bool cont = true;
HXDLIN(3824)			ef();
HXDLIN(3824)			if (this->continuing) {
HXLINE(3824)				this->continuing = false;
            			}
HXDLIN(3824)			if (this->breaking) {
HXLINE(3824)				this->breaking = false;
HXDLIN(3824)				cont = false;
            			}
HXDLIN(3824)			if (this->returning) {
HXLINE(3824)				cont = false;
            			}
HXDLIN(3824)			if (!(cont)) {
HXLINE(3825)				goto _hx_goto_176;
            			}
            		}
            		_hx_goto_176:;
HXLINE(3828)		this->restore(old);
            	}


HX_DEFINE_DYNAMIC_FUNC4(Interp_obj,forKeyValueLoop,(void))

 ::Dynamic Interp_obj::makeMap(::cpp::VirtualArray keys,::cpp::VirtualArray values){
            	HX_GC_STACKFRAME(&_hx_pos_7925a3408400fbe7_3885_makeMap)
HXLINE(3886)		bool isAllString = true;
HXLINE(3887)		bool isAllInt = true;
HXLINE(3888)		bool isAllObject = true;
HXLINE(3889)		bool isAllEnum = true;
HXLINE(3890)		{
HXLINE(3890)			int _g = 0;
HXDLIN(3890)			while((_g < keys->get_length())){
HXLINE(3890)				 ::Dynamic key = keys->__get(_g);
HXDLIN(3890)				_g = (_g + 1);
HXLINE(3891)				if (isAllString) {
HXLINE(3891)					isAllString = ::Std_obj::isOfType(key,::hx::ClassOf< ::String >());
            				}
            				else {
HXLINE(3891)					isAllString = false;
            				}
HXLINE(3892)				if (isAllInt) {
HXLINE(3892)					isAllInt = ::Std_obj::isOfType(key,::hx::ClassOf< int >());
            				}
            				else {
HXLINE(3892)					isAllInt = false;
            				}
HXLINE(3893)				if (isAllObject) {
HXLINE(3893)					isAllObject = ::Reflect_obj::isObject(key);
            				}
            				else {
HXLINE(3893)					isAllObject = false;
            				}
HXLINE(3894)				if (isAllEnum) {
HXLINE(3894)					isAllEnum = ::Reflect_obj::isEnumValue(key);
            				}
            				else {
HXLINE(3894)					isAllEnum = false;
            				}
            			}
            		}
HXLINE(3898)		if (isAllInt) {
HXLINE(3899)			 ::haxe::ds::IntMap m =  ::haxe::ds::IntMap_obj::__alloc( HX_CTX );
HXLINE(3900)			{
HXLINE(3900)				int _g_current = 0;
HXDLIN(3900)				while((_g_current < keys->get_length())){
HXLINE(3900)					 ::Dynamic _g_value = keys->__get(_g_current);
HXDLIN(3900)					_g_current = (_g_current + 1);
HXLINE(3901)					m->set(( (int)(_g_value) ),values->__get((_g_current - 1)));
            				}
            			}
HXLINE(3902)			return m;
            		}
HXLINE(3904)		if (isAllString) {
HXLINE(3905)			 ::haxe::ds::StringMap m1 =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE(3906)			{
HXLINE(3906)				int _g_current1 = 0;
HXDLIN(3906)				while((_g_current1 < keys->get_length())){
HXLINE(3906)					 ::Dynamic _g_value1 = keys->__get(_g_current1);
HXDLIN(3906)					_g_current1 = (_g_current1 + 1);
HXLINE(3907)					m1->set(( (::String)(_g_value1) ),values->__get((_g_current1 - 1)));
            				}
            			}
HXLINE(3908)			return m1;
            		}
HXLINE(3910)		if (isAllEnum) {
HXLINE(3911)			 ::haxe::ds::EnumValueMap m2 =  ::haxe::ds::EnumValueMap_obj::__alloc( HX_CTX );
HXLINE(3912)			{
HXLINE(3912)				int _g_current2 = 0;
HXDLIN(3912)				while((_g_current2 < keys->get_length())){
HXLINE(3912)					 ::Dynamic _g_value2 = keys->__get(_g_current2);
HXDLIN(3912)					_g_current2 = (_g_current2 + 1);
HXLINE(3913)					m2->set(_g_value2,values->__get((_g_current2 - 1)));
            				}
            			}
HXLINE(3914)			return m2;
            		}
HXLINE(3916)		if (isAllObject) {
HXLINE(3917)			 ::haxe::ds::ObjectMap m3 =  ::haxe::ds::ObjectMap_obj::__alloc( HX_CTX );
HXLINE(3918)			{
HXLINE(3918)				int _g_current3 = 0;
HXDLIN(3918)				while((_g_current3 < keys->get_length())){
HXLINE(3918)					 ::Dynamic _g_value3 = keys->__get(_g_current3);
HXDLIN(3918)					_g_current3 = (_g_current3 + 1);
HXLINE(3919)					m3->set(_g_value3,values->__get((_g_current3 - 1)));
            				}
            			}
HXLINE(3920)			return m3;
            		}
HXLINE(3941)		this->error(::hxscript::error::ErrorKind_obj::ECustom((HX_("Invalid map keys ",9f,d8,7f,7b) + ::hxscript::proxy::StdProxy_obj::string(keys))),null());
HXLINE(3942)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC2(Interp_obj,makeMap,return )

 ::Dynamic Interp_obj::get( ::Dynamic o,::String f,::hx::Null< bool >  __o_maybe){
            		bool maybe = __o_maybe.Default(false);
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_3983_get)
HXDLIN(3983)		 ::hxscript::runtime::Interp _gthis = ::hx::ObjectPtr<OBJ_>(this);
HXLINE(3984)		bool _hx_tmp;
HXDLIN(3984)		bool _hx_tmp1;
HXDLIN(3984)		if (this->canDefer) {
HXLINE(3984)			_hx_tmp1 = ::Std_obj::isOfType(o,::hx::ClassOf< ::hxscript::types::IScriptedType >());
            		}
            		else {
HXLINE(3984)			_hx_tmp1 = false;
            		}
HXDLIN(3984)		if (_hx_tmp1) {
HXLINE(3984)			_hx_tmp = !(( (bool)(o->__Field(HX_("initialized",14,f5,0f,37),::hx::paccDynamic)) ));
            		}
            		else {
HXLINE(3984)			_hx_tmp = false;
            		}
HXDLIN(3984)		if (_hx_tmp) {
HXLINE(3985)			HX_STACK_DO_THROW(::hxscript::types::Defer_obj::DDefer_dyn());
            		}
HXLINE(3987)		bool _hx_tmp2;
HXDLIN(3987)		if (!(::hxscript::Config_obj::strictAccess)) {
HXLINE(3987)			_hx_tmp2 = !(::hxscript::Config_obj::typedMode);
            		}
            		else {
HXLINE(3987)			_hx_tmp2 = false;
            		}
HXDLIN(3987)		if (!(_hx_tmp2)) {
HXLINE(3987)			 ::hxscript::types::ScriptedClass owner = ::hxscript::types::ScriptedAccess_obj::declaringClass(o);
HXDLIN(3987)			if (::hx::IsNotNull( owner )) {
HXLINE(3987)				 ::hxscript::types::ScriptedClass declaring = owner->privateOwnerOf(f);
HXDLIN(3987)				if (::hx::IsNotNull( declaring )) {
HXLINE(3987)					 ::Dynamic entry = null();
HXDLIN(3987)					{
HXLINE(3987)						int _g = 0;
HXDLIN(3987)						::Array< ::Dynamic> _g1 = this->metas;
HXDLIN(3987)						while((_g < _g1->length)){
HXLINE(3987)							 ::Dynamic meta = _g1->__get(_g);
HXDLIN(3987)							_g = (_g + 1);
HXDLIN(3987)							if (::hx::IsEq( meta->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic),HX_(":privateAccess",8d,3e,2f,e4) )) {
HXLINE(3987)								entry = meta;
HXDLIN(3987)								goto _hx_goto_184;
            							}
            						}
            						_hx_goto_184:;
            					}
HXDLIN(3987)					if (::hx::IsNull( entry )) {
HXLINE(3987)						bool _hx_tmp3;
HXDLIN(3987)						if (::hx::IsNotNull( this->ownerClass )) {
HXLINE(3987)							if (!(this->ownerClass->isOrExtends(declaring))) {
HXLINE(3987)								_hx_tmp3 = !(declaring->allows(this->ownerClass,f));
            							}
            							else {
HXLINE(3987)								_hx_tmp3 = false;
            							}
            						}
            						else {
HXLINE(3987)							_hx_tmp3 = true;
            						}
HXDLIN(3987)						if (_hx_tmp3) {
HXLINE(3987)							this->error(::hxscript::error::ErrorKind_obj::ECustom((((HX_("Cannot access private field ",e2,4b,c2,a5) + f) + HX_(" of ",09,67,7b,15)) + declaring->path)),null());
            						}
            					}
            				}
            			}
            		}
HXLINE(3989)		if (::hx::IsNull( o )) {
HXLINE(3990)			if (!(maybe)) {
HXLINE(3991)				this->error(::hxscript::error::ErrorKind_obj::ENullAccess(f),null());
            			}
            			else {
HXLINE(3993)				return null();
            			}
            		}
HXLINE(3997)		o = this->staticHost(o);
HXLINE(3999)		if (::Std_obj::isOfType(o,::hx::ClassOf< ::hxscript::types::ScriptedAbstractValue >())) {
HXLINE(4000)			 ::hxscript::types::ScriptedAbstractValue box = ( ( ::hxscript::types::ScriptedAbstractValue)(o) );
HXLINE(4001)			return box->owner->getField(box->__a,f);
            		}
HXLINE(4004)		if (::Std_obj::isOfType(o,::hx::ClassOf< ::hxscript::runtime::Reference >())) {
HXLINE(4005)			 ::hxscript::runtime::Reference _g2 = ::hx::TCast<  ::hxscript::runtime::Reference >::cast(o);
HXDLIN(4005)			if ((_g2->_hx_getIndex() == 0)) {
HXLINE(4006)				 ::haxe::ds::StringMap _g3 = _g2->_hx_getObject(0).StaticCast<  ::haxe::ds::StringMap >();
HXLINE(4007)				if (::hx::IsNull( _g3 )) {
HXLINE(4008)					this->error(::hxscript::error::ErrorKind_obj::EHasNoSuper_dyn(),null());
            				}
            				else {
HXLINE(4009)					if (_g3->exists(f)) {
HXLINE(4010)						 ::hxscript::types::AbstractValue tmp = ( ( ::hxscript::runtime::Variable)(_g3->get(f)) )->a;
HXDLIN(4010)						if (::hx::IsNotNull( tmp )) {
HXLINE(4010)							return tmp;
            						}
            						else {
HXLINE(4010)							 ::hxscript::runtime::Variable _this = ( ( ::hxscript::runtime::Variable)(_g3->get(f)) );
HXDLIN(4010)							if ((_this->lane == 0)) {
HXLINE(4010)								return _this->ref;
            							}
            							else {
HXLINE(4010)								if ((_this->lane == 1)) {
HXLINE(4010)									return ::Std_obj::_hx_int(_this->num);
            								}
            								else {
HXLINE(4010)									return _this->num;
            								}
            							}
            						}
            					}
            					else {
HXLINE(4012)						this->error(::hxscript::error::ErrorKind_obj::EUnknownVariable(f),null());
            					}
            				}
            			}
            		}
HXLINE(4018)		 ::Dynamic entry1 = null();
HXDLIN(4018)		{
HXLINE(4018)			int _g4 = 0;
HXDLIN(4018)			::Array< ::Dynamic> _g5 = this->metas;
HXDLIN(4018)			while((_g4 < _g5->length)){
HXLINE(4018)				 ::Dynamic meta1 = _g5->__get(_g4);
HXDLIN(4018)				_g4 = (_g4 + 1);
HXDLIN(4018)				if (::hx::IsEq( meta1->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic),HX_(":bypassAccessor",c9,6f,08,9f) )) {
HXLINE(4018)					entry1 = meta1;
HXDLIN(4018)					goto _hx_goto_185;
            				}
            			}
            			_hx_goto_185:;
            		}
HXDLIN(4018)		bool bypassAccessor = ::hx::IsNotNull( entry1 );
HXLINE(4019)		 ::Dynamic prop;
HXDLIN(4019)		if (bypassAccessor) {
HXLINE(4020)			if (::Std_obj::isOfType(o,::hx::ClassOf< ::hxscript::proxy::ICustomReflection >())) {
HXLINE(4019)				prop = ::hxscript::proxy::ICustomReflection_obj::reflectGetField( ::hx::interface_check(o,0xd5a48052),f);
            			}
            			else {
HXLINE(4019)				prop = ::Reflect_obj::field(o,f);
            			}
            		}
            		else {
HXLINE(4029)			if (::Std_obj::isOfType(o,::hx::ClassOf< ::hxscript::proxy::ICustomReflection >())) {
HXLINE(4019)				prop = ::hxscript::proxy::ICustomReflection_obj::reflectGetProperty( ::hx::interface_check(o,0xd5a48052),f);
            			}
            			else {
HXLINE(4019)				prop = ::Reflect_obj::getProperty(o,f);
            			}
            		}
HXLINE(4033)		bool _hx_tmp4;
HXDLIN(4033)		bool _hx_tmp5;
HXDLIN(4033)		if (::hx::IsNull( prop )) {
HXLINE(4033)			_hx_tmp5 = ::Std_obj::isOfType(o,::hx::ClassOf< ::hxscript::types::AbstractValue >());
            		}
            		else {
HXLINE(4033)			_hx_tmp5 = false;
            		}
HXDLIN(4033)		if (_hx_tmp5) {
HXLINE(4033)			_hx_tmp4 = ::hxscript::types::AbstractTools_obj::forwards(o,f);
            		}
            		else {
HXLINE(4033)			_hx_tmp4 = false;
            		}
HXDLIN(4033)		if (_hx_tmp4) {
HXLINE(4034)			 ::Dynamic boxed;
HXDLIN(4034)			if (::Std_obj::isOfType(o,::hx::ClassOf< ::hxscript::types::AbstractValue >())) {
HXLINE(4034)				boxed = o->__Field(HX_("__a",41,69,48,00),::hx::paccDynamic);
            			}
            			else {
HXLINE(4034)				boxed = o;
            			}
HXLINE(4035)			 ::Dynamic forwarded;
HXDLIN(4035)			if (::Std_obj::isOfType(boxed,::hx::ClassOf< ::hxscript::proxy::ICustomReflection >())) {
HXLINE(4035)				forwarded = ::hxscript::proxy::ICustomReflection_obj::reflectGetProperty( ::hx::interface_check(boxed,0xd5a48052),f);
            			}
            			else {
HXLINE(4035)				forwarded = ::Reflect_obj::getProperty(boxed,f);
            			}
HXLINE(4037)			if (::Reflect_obj::isFunction(forwarded)) {
            				HX_BEGIN_LOCAL_FUNC_S2(::hx::LocalFunc,_hx_Closure_0, ::Dynamic,boxed, ::Dynamic,forwarded) HXARGC(1)
            				 ::Dynamic _hx_run(::cpp::VirtualArray args){
            					HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_4038_get)
HXLINE(4038)					return ::Reflect_obj::callMethod(boxed,forwarded,args);
            				}
            				HX_END_LOCAL_FUNC1(return)

HXLINE(4038)				return ::hxscript::proxy::ReflectProxy_obj::makeVarArgs( ::Dynamic(new _hx_Closure_0(boxed,forwarded)));
            			}
HXLINE(4041)			bool _hx_tmp6;
HXDLIN(4041)			if (::hx::IsNull( forwarded )) {
HXLINE(4041)				_hx_tmp6 = ::hx::IsNotNull( this->resolveCallShim(boxed,f) );
            			}
            			else {
HXLINE(4041)				_hx_tmp6 = false;
            			}
HXDLIN(4041)			if (_hx_tmp6) {
            				HX_BEGIN_LOCAL_FUNC_S3(::hx::LocalFunc,_hx_Closure_1, ::hxscript::runtime::Interp,_gthis,::String,f, ::Dynamic,boxed) HXARGC(1)
            				 ::Dynamic _hx_run(::cpp::VirtualArray args){
            					HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_4042_get)
HXLINE(4042)					return _gthis->fcall(boxed,f,args);
            				}
            				HX_END_LOCAL_FUNC1(return)

HXLINE(4042)				return ::hxscript::proxy::ReflectProxy_obj::makeVarArgs( ::Dynamic(new _hx_Closure_1(_gthis,f,boxed)));
            			}
HXLINE(4044)			return forwarded;
            		}
HXLINE(4047)		bool _hx_tmp7;
HXDLIN(4047)		if (::hx::IsNull( prop )) {
HXLINE(4047)			_hx_tmp7 = ::Std_obj::isOfType(o,::hx::ClassOf< ::hxscript::types::ScriptedAbstract >());
            		}
            		else {
HXLINE(4047)			_hx_tmp7 = false;
            		}
HXDLIN(4047)		if (_hx_tmp7) {
HXLINE(4048)			return ( ( ::hxscript::types::ScriptedAbstract)(o) )->impl->reflectGetField(f);
            		}
HXLINE(4050)		bool _hx_tmp8;
HXDLIN(4050)		if (::hx::IsNull( prop )) {
HXLINE(4050)			 ::Dynamic _hx_tmp9;
HXDLIN(4050)			bool _hx_tmp10;
HXDLIN(4050)			if (!(::Std_obj::isOfType(o,::hx::ClassOf< ::hx::Class >()))) {
HXLINE(4050)				_hx_tmp10 = ::Std_obj::isOfType(o,::hx::ClassOf< ::hxscript::types::ScriptedClass >());
            			}
            			else {
HXLINE(4050)				_hx_tmp10 = true;
            			}
HXDLIN(4050)			if (_hx_tmp10) {
HXLINE(4050)				::Array< ::String > _hx_tmp11;
HXDLIN(4050)				if (::Std_obj::isOfType(o,::hx::ClassOf< ::hxscript::proxy::ICustomClassType >())) {
HXLINE(4050)					_hx_tmp11 = ::hxscript::proxy::ICustomClassType_obj::typeGetClassFields(o);
            				}
            				else {
HXLINE(4050)					_hx_tmp11 = ::Type_obj::getClassFields(o);
            				}
HXDLIN(4050)				_hx_tmp9 = _hx_tmp11->contains(f);
            			}
            			else {
HXLINE(4050)				bool _hx_tmp12;
HXDLIN(4050)				if (!(::Std_obj::isOfType(o,::hx::ClassOf< ::Enum >()))) {
HXLINE(4050)					_hx_tmp12 = ::Std_obj::isOfType(o,::hx::ClassOf< ::hxscript::types::ScriptedEnum >());
            				}
            				else {
HXLINE(4050)					_hx_tmp12 = true;
            				}
HXDLIN(4050)				if (_hx_tmp12) {
HXLINE(4050)					::Array< ::String > _hx_tmp13;
HXDLIN(4050)					if (::Std_obj::isOfType(o,::hx::ClassOf< ::hxscript::proxy::ICustomEnumType >())) {
HXLINE(4050)						_hx_tmp13 = ::hxscript::proxy::ICustomEnumType_obj::typeGetEnumConstructs(o);
            					}
            					else {
HXLINE(4050)						_hx_tmp13 = ::Type_obj::getEnumConstructs(o);
            					}
HXDLIN(4050)					_hx_tmp9 = _hx_tmp13->contains(f);
            				}
            				else {
HXLINE(4050)					_hx_tmp9 = null();
            				}
            			}
HXDLIN(4050)			_hx_tmp8 = ::hx::IsEq( _hx_tmp9,false );
            		}
            		else {
HXLINE(4050)			_hx_tmp8 = false;
            		}
HXDLIN(4050)		if (_hx_tmp8) {
HXLINE(4051)			::String path;
HXDLIN(4051)			bool path1;
HXDLIN(4051)			if (!(::Std_obj::isOfType(o,::hx::ClassOf< ::hx::Class >()))) {
HXLINE(4051)				path1 = ::Std_obj::isOfType(o,::hx::ClassOf< ::hxscript::types::ScriptedClass >());
            			}
            			else {
HXLINE(4051)				path1 = true;
            			}
HXDLIN(4051)			if (path1) {
HXLINE(4051)				if (::Std_obj::isOfType(o,::hx::ClassOf< ::hxscript::types::ScriptedClass >())) {
HXLINE(4051)					path = ::hx::TCast<  ::hxscript::types::ScriptedClass >::cast(o)->path;
            				}
            				else {
HXLINE(4051)					path = ::Type_obj::getClassName(o);
            				}
            			}
            			else {
HXLINE(4051)				if (::Std_obj::isOfType(o,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE(4051)					path = ::hx::TCast<  ::hxscript::types::ScriptedEnum >::cast(o)->path;
            				}
            				else {
HXLINE(4051)					path = ::Type_obj::getEnumName(o);
            				}
            			}
HXDLIN(4051)			 ::Dynamic fields;
HXDLIN(4051)			if (::StringTools_obj::endsWith(path,HX_("_Fields_",27,9d,37,03))) {
HXLINE(4051)				fields = null();
            			}
            			else {
HXLINE(4051)				if (::StringTools_obj::startsWith(path,HX_("AbstractValue_",70,a2,a2,18))) {
HXLINE(4051)					 ::hxscript::Environment tmp1 = ::hxscript::proxy::TypeProxy_obj::environment;
HXDLIN(4051)					 ::Dynamic t;
HXDLIN(4051)					if (::hx::IsNotNull( tmp1 )) {
HXLINE(4051)						t = tmp1->resolve(path);
            					}
            					else {
HXLINE(4051)						t = null();
            					}
HXDLIN(4051)					 ::Dynamic path2;
HXDLIN(4051)					bool path3;
HXDLIN(4051)					if (::hx::IsNotNull( t )) {
HXLINE(4051)						path3 = ::Std_obj::isOfType(t,::hx::ClassOf< ::hxscript::types::ScriptedClass >());
            					}
            					else {
HXLINE(4051)						path3 = false;
            					}
HXDLIN(4051)					if (path3) {
HXLINE(4051)						path2 = t;
            					}
            					else {
HXLINE(4051)						t = ::Type_obj::resolveClass(path);
HXDLIN(4051)						if (::hx::IsNull( t )) {
HXLINE(4051)							path2 = null();
            						}
            						else {
HXLINE(4051)							 ::Dynamic tmp2 = ::hxscript::Config_obj::typeProxy->get(path);
HXDLIN(4051)							 ::Dynamic path4;
HXDLIN(4051)							if (::hx::IsNotNull( tmp2 )) {
HXLINE(4051)								path4 = tmp2;
            							}
            							else {
HXLINE(4051)								path4 = t;
            							}
HXDLIN(4051)							path2 = ::hxscript::ConfigUtil_obj::assertBlacklisted(path4);
            						}
            					}
HXDLIN(4051)					path = ( (::String)(path2->__Field(HX_("impl",e0,7e,ba,45),::hx::paccDynamic)) );
            				}
HXDLIN(4051)				::String pack = path.substr(0,(path.lastIndexOf(HX_(".",2e,00,00,00),null()) + 1));
HXDLIN(4051)				::String name = path.substr((path.lastIndexOf(HX_(".",2e,00,00,00),null()) + 1),null());
HXDLIN(4051)				fields = ::hxscript::types::TypeTools_obj::resolve(((((((HX_("",00,00,00,00) + pack) + HX_("_",5f,00,00,00)) + name) + HX_(".",2e,00,00,00)) + name) + HX_("_Fields_",27,9d,37,03)),this->environment);
            			}
HXLINE(4052)			if (::hx::IsNotNull( fields )) {
HXLINE(4053)				if (bypassAccessor) {
HXLINE(4053)					 ::Dynamic o1 = fields;
HXDLIN(4053)					if (::Std_obj::isOfType(o1,::hx::ClassOf< ::hxscript::proxy::ICustomReflection >())) {
HXLINE(4053)						return ::hxscript::proxy::ICustomReflection_obj::reflectGetField( ::hx::interface_check(o1,0xd5a48052),f);
            					}
            					else {
HXLINE(4053)						return ::Reflect_obj::field(o1,f);
            					}
            				}
            				else {
HXLINE(4053)					 ::Dynamic o2 = fields;
HXDLIN(4053)					if (::Std_obj::isOfType(o2,::hx::ClassOf< ::hxscript::proxy::ICustomReflection >())) {
HXLINE(4053)						return ::hxscript::proxy::ICustomReflection_obj::reflectGetProperty( ::hx::interface_check(o2,0xd5a48052),f);
            					}
            					else {
HXLINE(4053)						return ::Reflect_obj::getProperty(o2,f);
            					}
            				}
            			}
            		}
HXLINE(4056)		if (::hxscript::debug::Metrics_obj::on) {
HXLINE(4057)			::hxscript::debug::Metrics_obj::reads++;
            		}
HXLINE(4059)		return this->boolean(o,f,prop);
            	}


HX_DEFINE_DYNAMIC_FUNC3(Interp_obj,get,return )

::String Interp_obj::constructorOf( ::Dynamic v){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_4066_constructorOf)
HXLINE(4072)		bool _hx_tmp;
HXDLIN(4072)		if (::hx::IsNotNull( v )) {
HXLINE(4072)			bool _hx_tmp1;
HXDLIN(4072)			if (!(::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::proxy::ICustomEnumValueType >()))) {
HXLINE(4072)				_hx_tmp1 = ::Reflect_obj::isEnumValue(v);
            			}
            			else {
HXLINE(4072)				_hx_tmp1 = true;
            			}
HXDLIN(4072)			_hx_tmp = !(_hx_tmp1);
            		}
            		else {
HXLINE(4072)			_hx_tmp = true;
            		}
HXDLIN(4072)		if (_hx_tmp) {
HXLINE(4073)			return null();
            		}
HXLINE(4075)		if (::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::proxy::ICustomEnumValueType >())) {
HXLINE(4075)			return ( (::String)( ::hx::interface_check(v,0x0ae3a743)->__Field(HX_("constructor",fa,2c,c5,97),::hx::paccDynamic)) );
            		}
            		else {
HXLINE(4075)			return ::Type_obj::enumConstructor(v);
            		}
HXDLIN(4075)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC1(Interp_obj,constructorOf,return )

::String Interp_obj::patternName( ::hxscript::syntax::Expr e){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_4084_patternName)
HXDLIN(4084)		 ::hxscript::syntax::ExprDef _g = e->e;
HXDLIN(4084)		if ((_g->_hx_getIndex() == 2)) {
HXLINE(4085)			::String _g1 = _g->_hx_getString(0);
HXDLIN(4085)			bool _hx_tmp;
HXDLIN(4085)			::String _hx_tmp1 = _g1.charAt(0);
HXDLIN(4085)			if ((_hx_tmp1 == _g1.charAt(0).toUpperCase())) {
HXLINE(4085)				_hx_tmp = !(this->isResolvable(_g1));
            			}
            			else {
HXLINE(4085)				_hx_tmp = false;
            			}
HXDLIN(4085)			if (_hx_tmp) {
HXLINE(4085)				return _g1;
            			}
            			else {
HXLINE(4086)				return null();
            			}
            		}
            		else {
HXLINE(4086)			return null();
            		}
HXLINE(4084)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC1(Interp_obj,patternName,return )

 ::Dynamic Interp_obj::fromType( ::Dynamic t,::String f,bool maybe){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_4107_fromType)
HXLINE(4108)		 ::Dynamic read = this->get(t,f,maybe);
HXLINE(4110)		bool _hx_tmp;
HXDLIN(4110)		bool _hx_tmp1;
HXDLIN(4110)		if (::hx::IsNull( read )) {
HXLINE(4110)			_hx_tmp1 = ::hx::IsNull( t );
            		}
            		else {
HXLINE(4110)			_hx_tmp1 = true;
            		}
HXDLIN(4110)		if (!(_hx_tmp1)) {
HXLINE(4110)			_hx_tmp = ::Std_obj::isOfType(t,::hx::ClassOf< ::hxscript::types::IScriptedType >());
            		}
            		else {
HXLINE(4110)			_hx_tmp = true;
            		}
HXDLIN(4110)		if (_hx_tmp) {
HXLINE(4111)			return read;
            		}
HXLINE(4121)		if (!(::Std_obj::isOfType(t,::hx::ClassOf< ::Enum >()))) {
HXLINE(4122)			return read;
            		}
HXLINE(4124)		::Array< ::String > names = ::Type_obj::getEnumConstructs(t);
HXLINE(4125)		if (::hx::IsNull( names )) {
HXLINE(4126)			return read;
            		}
HXLINE(4128)		int at = names->indexOf(f,null());
HXLINE(4129)		if ((at < 0)) {
HXLINE(4129)			return read;
            		}
            		else {
HXLINE(4129)			return this->resolveEnumValue(t,at);
            		}
HXDLIN(4129)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC3(Interp_obj,fromType,return )

 ::Dynamic Interp_obj::boolean( ::Dynamic o,::String f, ::Dynamic v){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_4156_boolean)
HXDLIN(4156)		return v;
            	}


HX_DEFINE_DYNAMIC_FUNC3(Interp_obj,boolean,return )

 ::Dynamic Interp_obj::set( ::Dynamic o,::String f, ::Dynamic v){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_4168_set)
HXLINE(4169)		if (::hxscript::debug::Metrics_obj::on) {
HXLINE(4170)			::hxscript::debug::Metrics_obj::writes++;
            		}
HXLINE(4172)		if (::hx::IsNull( o )) {
HXLINE(4173)			this->error(::hxscript::error::ErrorKind_obj::ENullAccess(f),null());
            		}
HXLINE(4175)		bool _hx_tmp;
HXDLIN(4175)		bool _hx_tmp1;
HXDLIN(4175)		if (this->canDefer) {
HXLINE(4175)			_hx_tmp1 = ::Std_obj::isOfType(o,::hx::ClassOf< ::hxscript::types::IScriptedType >());
            		}
            		else {
HXLINE(4175)			_hx_tmp1 = false;
            		}
HXDLIN(4175)		if (_hx_tmp1) {
HXLINE(4175)			_hx_tmp = !(( (bool)(o->__Field(HX_("initialized",14,f5,0f,37),::hx::paccDynamic)) ));
            		}
            		else {
HXLINE(4175)			_hx_tmp = false;
            		}
HXDLIN(4175)		if (_hx_tmp) {
HXLINE(4176)			HX_STACK_DO_THROW(::hxscript::types::Defer_obj::DDefer_dyn());
            		}
HXLINE(4178)		bool _hx_tmp2;
HXDLIN(4178)		if (!(::hxscript::Config_obj::strictAccess)) {
HXLINE(4178)			_hx_tmp2 = !(::hxscript::Config_obj::typedMode);
            		}
            		else {
HXLINE(4178)			_hx_tmp2 = false;
            		}
HXDLIN(4178)		if (!(_hx_tmp2)) {
HXLINE(4178)			 ::hxscript::types::ScriptedClass owner = ::hxscript::types::ScriptedAccess_obj::declaringClass(o);
HXDLIN(4178)			if (::hx::IsNotNull( owner )) {
HXLINE(4178)				 ::hxscript::types::ScriptedClass declaring = owner->privateOwnerOf(f);
HXDLIN(4178)				if (::hx::IsNotNull( declaring )) {
HXLINE(4178)					 ::Dynamic entry = null();
HXDLIN(4178)					{
HXLINE(4178)						int _g = 0;
HXDLIN(4178)						::Array< ::Dynamic> _g1 = this->metas;
HXDLIN(4178)						while((_g < _g1->length)){
HXLINE(4178)							 ::Dynamic meta = _g1->__get(_g);
HXDLIN(4178)							_g = (_g + 1);
HXDLIN(4178)							if (::hx::IsEq( meta->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic),HX_(":privateAccess",8d,3e,2f,e4) )) {
HXLINE(4178)								entry = meta;
HXDLIN(4178)								goto _hx_goto_193;
            							}
            						}
            						_hx_goto_193:;
            					}
HXDLIN(4178)					if (::hx::IsNull( entry )) {
HXLINE(4178)						bool _hx_tmp3;
HXDLIN(4178)						if (::hx::IsNotNull( this->ownerClass )) {
HXLINE(4178)							if (!(this->ownerClass->isOrExtends(declaring))) {
HXLINE(4178)								_hx_tmp3 = !(declaring->allows(this->ownerClass,f));
            							}
            							else {
HXLINE(4178)								_hx_tmp3 = false;
            							}
            						}
            						else {
HXLINE(4178)							_hx_tmp3 = true;
            						}
HXDLIN(4178)						if (_hx_tmp3) {
HXLINE(4178)							this->error(::hxscript::error::ErrorKind_obj::ECustom((((HX_("Cannot access private field ",e2,4b,c2,a5) + f) + HX_(" of ",09,67,7b,15)) + declaring->path)),null());
            						}
            					}
            				}
            			}
            		}
HXLINE(4180)		o = this->staticHost(o);
HXLINE(4182)		if (::Std_obj::isOfType(o,::hx::ClassOf< ::hxscript::types::ScriptedAbstractValue >())) {
HXLINE(4183)			 ::hxscript::types::ScriptedAbstractValue box = ( ( ::hxscript::types::ScriptedAbstractValue)(o) );
HXLINE(4184)			return box->owner->setField(box->__a,f,v);
            		}
HXLINE(4187)		if (::hxscript::types::AbstractTools_obj::isAbstract(v)) {
HXLINE(4188)			v = v->__Field(HX_("__a",41,69,48,00),::hx::paccDynamic);
            		}
HXLINE(4190)		 ::Dynamic entry1 = null();
HXDLIN(4190)		{
HXLINE(4190)			int _g2 = 0;
HXDLIN(4190)			::Array< ::Dynamic> _g3 = this->metas;
HXDLIN(4190)			while((_g2 < _g3->length)){
HXLINE(4190)				 ::Dynamic meta1 = _g3->__get(_g2);
HXDLIN(4190)				_g2 = (_g2 + 1);
HXDLIN(4190)				if (::hx::IsEq( meta1->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic),HX_(":bypassAccessor",c9,6f,08,9f) )) {
HXLINE(4190)					entry1 = meta1;
HXDLIN(4190)					goto _hx_goto_194;
            				}
            			}
            			_hx_goto_194:;
            		}
HXDLIN(4190)		bool bypassAccessor = ::hx::IsNotNull( entry1 );
HXLINE(4192)		bool _hx_tmp4;
HXDLIN(4192)		 ::Dynamic _hx_tmp5;
HXDLIN(4192)		if (::Std_obj::isOfType(o,::hx::ClassOf< ::hxscript::proxy::ICustomReflection >())) {
HXLINE(4192)			_hx_tmp5 = ::hxscript::proxy::ICustomReflection_obj::reflectGetField( ::hx::interface_check(o,0xd5a48052),f);
            		}
            		else {
HXLINE(4192)			_hx_tmp5 = ::Reflect_obj::field(o,f);
            		}
HXDLIN(4192)		if (::hx::IsNull( _hx_tmp5 )) {
HXLINE(4192)			 ::Dynamic _hx_tmp6;
HXDLIN(4192)			bool _hx_tmp7;
HXDLIN(4192)			if (!(::Std_obj::isOfType(o,::hx::ClassOf< ::hx::Class >()))) {
HXLINE(4192)				_hx_tmp7 = ::Std_obj::isOfType(o,::hx::ClassOf< ::hxscript::types::ScriptedClass >());
            			}
            			else {
HXLINE(4192)				_hx_tmp7 = true;
            			}
HXDLIN(4192)			if (_hx_tmp7) {
HXLINE(4192)				::Array< ::String > _hx_tmp8;
HXDLIN(4192)				if (::Std_obj::isOfType(o,::hx::ClassOf< ::hxscript::proxy::ICustomClassType >())) {
HXLINE(4192)					_hx_tmp8 = ::hxscript::proxy::ICustomClassType_obj::typeGetClassFields(o);
            				}
            				else {
HXLINE(4192)					_hx_tmp8 = ::Type_obj::getClassFields(o);
            				}
HXDLIN(4192)				_hx_tmp6 = _hx_tmp8->contains(f);
            			}
            			else {
HXLINE(4192)				bool _hx_tmp9;
HXDLIN(4192)				if (!(::Std_obj::isOfType(o,::hx::ClassOf< ::Enum >()))) {
HXLINE(4192)					_hx_tmp9 = ::Std_obj::isOfType(o,::hx::ClassOf< ::hxscript::types::ScriptedEnum >());
            				}
            				else {
HXLINE(4192)					_hx_tmp9 = true;
            				}
HXDLIN(4192)				if (_hx_tmp9) {
HXLINE(4192)					::Array< ::String > _hx_tmp10;
HXDLIN(4192)					if (::Std_obj::isOfType(o,::hx::ClassOf< ::hxscript::proxy::ICustomEnumType >())) {
HXLINE(4192)						_hx_tmp10 = ::hxscript::proxy::ICustomEnumType_obj::typeGetEnumConstructs(o);
            					}
            					else {
HXLINE(4192)						_hx_tmp10 = ::Type_obj::getEnumConstructs(o);
            					}
HXDLIN(4192)					_hx_tmp6 = _hx_tmp10->contains(f);
            				}
            				else {
HXLINE(4192)					_hx_tmp6 = null();
            				}
            			}
HXDLIN(4192)			_hx_tmp4 = ::hx::IsEq( _hx_tmp6,false );
            		}
            		else {
HXLINE(4192)			_hx_tmp4 = false;
            		}
HXDLIN(4192)		if (_hx_tmp4) {
HXLINE(4193)			::String path;
HXDLIN(4193)			bool path1;
HXDLIN(4193)			if (!(::Std_obj::isOfType(o,::hx::ClassOf< ::hx::Class >()))) {
HXLINE(4193)				path1 = ::Std_obj::isOfType(o,::hx::ClassOf< ::hxscript::types::ScriptedClass >());
            			}
            			else {
HXLINE(4193)				path1 = true;
            			}
HXDLIN(4193)			if (path1) {
HXLINE(4193)				if (::Std_obj::isOfType(o,::hx::ClassOf< ::hxscript::types::ScriptedClass >())) {
HXLINE(4193)					path = ::hx::TCast<  ::hxscript::types::ScriptedClass >::cast(o)->path;
            				}
            				else {
HXLINE(4193)					path = ::Type_obj::getClassName(o);
            				}
            			}
            			else {
HXLINE(4193)				if (::Std_obj::isOfType(o,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE(4193)					path = ::hx::TCast<  ::hxscript::types::ScriptedEnum >::cast(o)->path;
            				}
            				else {
HXLINE(4193)					path = ::Type_obj::getEnumName(o);
            				}
            			}
HXDLIN(4193)			 ::Dynamic fields;
HXDLIN(4193)			if (::StringTools_obj::endsWith(path,HX_("_Fields_",27,9d,37,03))) {
HXLINE(4193)				fields = null();
            			}
            			else {
HXLINE(4193)				if (::StringTools_obj::startsWith(path,HX_("AbstractValue_",70,a2,a2,18))) {
HXLINE(4193)					 ::hxscript::Environment tmp = ::hxscript::proxy::TypeProxy_obj::environment;
HXDLIN(4193)					 ::Dynamic t;
HXDLIN(4193)					if (::hx::IsNotNull( tmp )) {
HXLINE(4193)						t = tmp->resolve(path);
            					}
            					else {
HXLINE(4193)						t = null();
            					}
HXDLIN(4193)					 ::Dynamic path2;
HXDLIN(4193)					bool path3;
HXDLIN(4193)					if (::hx::IsNotNull( t )) {
HXLINE(4193)						path3 = ::Std_obj::isOfType(t,::hx::ClassOf< ::hxscript::types::ScriptedClass >());
            					}
            					else {
HXLINE(4193)						path3 = false;
            					}
HXDLIN(4193)					if (path3) {
HXLINE(4193)						path2 = t;
            					}
            					else {
HXLINE(4193)						t = ::Type_obj::resolveClass(path);
HXDLIN(4193)						if (::hx::IsNull( t )) {
HXLINE(4193)							path2 = null();
            						}
            						else {
HXLINE(4193)							 ::Dynamic tmp1 = ::hxscript::Config_obj::typeProxy->get(path);
HXDLIN(4193)							 ::Dynamic path4;
HXDLIN(4193)							if (::hx::IsNotNull( tmp1 )) {
HXLINE(4193)								path4 = tmp1;
            							}
            							else {
HXLINE(4193)								path4 = t;
            							}
HXDLIN(4193)							path2 = ::hxscript::ConfigUtil_obj::assertBlacklisted(path4);
            						}
            					}
HXDLIN(4193)					path = ( (::String)(path2->__Field(HX_("impl",e0,7e,ba,45),::hx::paccDynamic)) );
            				}
HXDLIN(4193)				::String pack = path.substr(0,(path.lastIndexOf(HX_(".",2e,00,00,00),null()) + 1));
HXDLIN(4193)				::String name = path.substr((path.lastIndexOf(HX_(".",2e,00,00,00),null()) + 1),null());
HXDLIN(4193)				fields = ::hxscript::types::TypeTools_obj::resolve(((((((HX_("",00,00,00,00) + pack) + HX_("_",5f,00,00,00)) + name) + HX_(".",2e,00,00,00)) + name) + HX_("_Fields_",27,9d,37,03)),this->environment);
            			}
HXLINE(4194)			if (::hx::IsNotNull( fields )) {
HXLINE(4195)				if (bypassAccessor) {
HXLINE(4195)					 ::Dynamic o1 = fields;
HXDLIN(4195)					if (::Std_obj::isOfType(o1,::hx::ClassOf< ::hxscript::proxy::ICustomReflection >())) {
HXLINE(4195)						::hxscript::proxy::ICustomReflection_obj::reflectSetField( ::hx::interface_check(o1,0xd5a48052),f,v);
            					}
            					else {
HXLINE(4195)						::Reflect_obj::setField(o1,f,v);
            					}
            				}
            				else {
HXLINE(4195)					 ::Dynamic o2 = fields;
HXDLIN(4195)					if (::Std_obj::isOfType(o2,::hx::ClassOf< ::hxscript::proxy::ICustomReflection >())) {
HXLINE(4195)						::hxscript::proxy::ICustomReflection_obj::reflectSetProperty( ::hx::interface_check(o2,0xd5a48052),f,v);
            					}
            					else {
HXLINE(4195)						::Reflect_obj::setProperty(o2,f,v);
            					}
            				}
            			}
            		}
            		else {
HXLINE(4196)			if (bypassAccessor) {
HXLINE(4197)				if (::Std_obj::isOfType(o,::hx::ClassOf< ::hxscript::proxy::ICustomReflection >())) {
HXLINE(4197)					::hxscript::proxy::ICustomReflection_obj::reflectSetField( ::hx::interface_check(o,0xd5a48052),f,v);
            				}
            				else {
HXLINE(4197)					::Reflect_obj::setField(o,f,v);
            				}
            			}
            			else {
HXLINE(4199)				if (::Std_obj::isOfType(o,::hx::ClassOf< ::hxscript::proxy::ICustomReflection >())) {
HXLINE(4199)					::hxscript::proxy::ICustomReflection_obj::reflectSetProperty( ::hx::interface_check(o,0xd5a48052),f,v);
            				}
            				else {
HXLINE(4199)					::Reflect_obj::setProperty(o,f,v);
            				}
            			}
            		}
HXLINE(4202)		return v;
            	}


HX_DEFINE_DYNAMIC_FUNC3(Interp_obj,set,return )

 ::Dynamic Interp_obj::resolveCallShim( ::Dynamic o,::String f){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_4250_resolveCallShim)
HXLINE(4251)		if (::hx::IsNull( o )) {
HXLINE(4252)			return null();
            		}
HXLINE(4254)		 ::Dynamic cls;
HXDLIN(4254)		if (::Std_obj::isOfType(o,::hx::ClassOf< ::hx::Class >())) {
HXLINE(4254)			cls = o;
            		}
            		else {
HXLINE(4254)			cls = ::Type_obj::getClass(o);
            		}
HXLINE(4255)		while(::hx::IsNotNull( cls )){
HXLINE(4256)			::String name = ::Type_obj::getClassName(cls);
HXLINE(4257)			if (::hx::IsNotNull( name )) {
HXLINE(4258)				 ::Dynamic shim = ::hxscript::Config_obj::callShims->get(((name + HX_(".",2e,00,00,00)) + f));
HXLINE(4259)				if (::hx::IsNotNull( shim )) {
HXLINE(4260)					return shim;
            				}
            			}
HXLINE(4262)			cls = ::Type_obj::getSuperClass(cls);
            		}
HXLINE(4264)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC2(Interp_obj,resolveCallShim,return )

 ::Dynamic Interp_obj::fcall( ::Dynamic o,::String f,::cpp::VirtualArray args){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_4277_fcall)
HXLINE(4278)		o = this->staticHost(o);
HXLINE(4280)		 ::Dynamic fun = this->get(o,f,null());
HXLINE(4282)		bool _hx_tmp;
HXDLIN(4282)		if (::hx::IsPointerEq( o,::hx::ClassOf< ::hxscript::proxy::StdProxy >() )) {
HXLINE(4282)			_hx_tmp = (f != HX_("string",d1,28,30,11));
            		}
            		else {
HXLINE(4282)			_hx_tmp = true;
            		}
HXDLIN(4282)		if (_hx_tmp) {
HXLINE(4283)			int _g_current = 0;
HXDLIN(4283)			while((_g_current < args->get_length())){
HXLINE(4283)				 ::Dynamic _g_value = args->__get(_g_current);
HXDLIN(4283)				_g_current = (_g_current + 1);
HXLINE(4284)				 ::Dynamic _hx_tmp1;
HXDLIN(4284)				if (::hxscript::types::AbstractTools_obj::isAbstract(_g_value)) {
HXLINE(4284)					_hx_tmp1 = _g_value->__Field(HX_("__a",41,69,48,00),::hx::paccDynamic);
            				}
            				else {
HXLINE(4284)					_hx_tmp1 = _g_value;
            				}
HXDLIN(4284)				args->set((_g_current - 1),_hx_tmp1);
            			}
            		}
HXLINE(4287)		if (::Std_obj::isOfType(o,::hx::ClassOf< ::hx::Class >())) {
HXLINE(4288)			 ::Dynamic shim = this->resolveCallShim(o,f);
HXLINE(4289)			if (::hx::IsNotNull( shim )) {
HXLINE(4290)				return shim(o,args);
            			}
            		}
HXLINE(4293)		if (!(::Reflect_obj::isFunction(fun))) {
HXLINE(4299)			bool _hx_tmp2;
HXDLIN(4299)			if (!(::Std_obj::isOfType(o,::hx::ClassOf< ::Enum >()))) {
HXLINE(4299)				_hx_tmp2 = ::Std_obj::isOfType(o,::hx::ClassOf< ::hxscript::types::ScriptedEnum >());
            			}
            			else {
HXLINE(4299)				_hx_tmp2 = true;
            			}
HXDLIN(4299)			if (_hx_tmp2) {
HXLINE(4300)				::Array< ::String > at;
HXDLIN(4300)				if (::Std_obj::isOfType(o,::hx::ClassOf< ::hxscript::proxy::ICustomEnumType >())) {
HXLINE(4300)					at = ::hxscript::proxy::ICustomEnumType_obj::typeGetEnumConstructs(o);
            				}
            				else {
HXLINE(4300)					at = ::Type_obj::getEnumConstructs(o);
            				}
HXDLIN(4300)				int at1 = at->indexOf(f,null());
HXLINE(4301)				if ((at1 >= 0)) {
HXLINE(4302)					if (::Std_obj::isOfType(o,::hx::ClassOf< ::hxscript::proxy::ICustomEnumType >())) {
HXLINE(4302)						return ::hxscript::proxy::ICustomEnumType_obj::typeCreateEnum(o,f,args);
            					}
            					else {
HXLINE(4302)						return ::Type_obj::createEnum(o,f,args);
            					}
            				}
            			}
HXLINE(4305)			{
HXLINE(4305)				int _g = 0;
HXDLIN(4305)				::cpp::VirtualArray _g1 = this->usings;
HXDLIN(4305)				while((_g < _g1->get_length())){
HXLINE(4305)					 ::Dynamic t = _g1->__get(_g);
HXDLIN(4305)					_g = (_g + 1);
HXLINE(4306)					 ::Dynamic fun1 = this->get(t,f,true);
HXLINE(4307)					if (!(::Reflect_obj::isFunction(fun1))) {
HXLINE(4308)						continue;
            					}
HXLINE(4310)					 ::hxscript::types::ScriptedClass scripted;
HXDLIN(4310)					if (::Std_obj::isOfType(t,::hx::ClassOf< ::hxscript::types::ScriptedClass >())) {
HXLINE(4310)						scripted = ( ( ::hxscript::types::ScriptedClass)(t) );
            					}
            					else {
HXLINE(4310)						scripted = null();
            					}
HXLINE(4311)					if (::hx::IsNotNull( scripted )) {
HXLINE(4312)						 ::hxscript::syntax::CType argType = scripted->staticArgType(f);
HXLINE(4313)						bool _hx_tmp3;
HXDLIN(4313)						if (::hx::IsNotNull( argType )) {
HXLINE(4313)							_hx_tmp3 = !(this->typeMatches(o,argType));
            						}
            						else {
HXLINE(4313)							_hx_tmp3 = false;
            						}
HXDLIN(4313)						if (_hx_tmp3) {
HXLINE(4314)							continue;
            						}
HXLINE(4316)						args->unshift(o);
HXLINE(4317)						return ::Reflect_obj::callMethod(t,fun1,args);
            					}
HXLINE(4320)					try {
            						HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE(4321)						args->unshift(o);
HXLINE(4322)						return ::Reflect_obj::callMethod(t,fun1,args);
            					} catch( ::Dynamic _hx_e) {
            						if (_hx_e.IsClass<  ::Dynamic >() ){
            							HX_STACK_BEGIN_CATCH
            							 ::Dynamic _g2 = _hx_e;
HXLINE(4323)							{
HXLINE(4323)								null();
            							}
HXLINE(4324)							args->shift();
            						}
            						else {
            							HX_STACK_DO_THROW(_hx_e);
            						}
            					}
            				}
            			}
HXLINE(4328)			 ::Dynamic shim1 = this->resolveCallShim(o,f);
HXLINE(4329)			if (::hx::IsNotNull( shim1 )) {
HXLINE(4330)				return shim1(o,args);
            			}
HXLINE(4332)			::Array< ::String > members = ::hxscript::error::Hint_obj::membersOfValue(o);
HXLINE(4333)			bool _hx_tmp4;
HXDLIN(4333)			if ((members->length > 0)) {
HXLINE(4333)				_hx_tmp4 = (members->indexOf(f,null()) < 0);
            			}
            			else {
HXLINE(4333)				_hx_tmp4 = false;
            			}
HXDLIN(4333)			if (_hx_tmp4) {
HXLINE(4334)				this->error(::hxscript::error::ErrorKind_obj::EUnknownField(o,f),null());
            			}
HXLINE(4336)			this->error(::hxscript::error::ErrorKind_obj::ECustom((((HX_("Cannot call ",05,3d,3b,fe) + ::hxscript::error::Hint_obj::typeName(o)) + HX_(".",2e,00,00,00)) + f)),null());
            		}
HXLINE(4339)		return this->boolean(o,f,this->call(o,fun,args));
            	}


HX_DEFINE_DYNAMIC_FUNC3(Interp_obj,fcall,return )

 ::Dynamic Interp_obj::call( ::Dynamic o, ::Dynamic f,::cpp::VirtualArray args){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_4352_call)
HXLINE(4353)		if (::hxscript::debug::Metrics_obj::on) {
HXLINE(4354)			::hxscript::debug::Metrics_obj::calls++;
            		}
HXLINE(4356)		if (::Std_obj::isOfType(f,::hx::ClassOf< ::hxscript::runtime::Reference >())) {
HXLINE(4357)			 ::hxscript::runtime::Reference _g = ::hx::TCast<  ::hxscript::runtime::Reference >::cast(f);
HXDLIN(4357)			if ((_g->_hx_getIndex() == 0)) {
HXLINE(4358)				 ::Dynamic _g1 = _g->_hx_getObject(1);
HXDLIN(4358)				 ::Dynamic _g2 = _g->_hx_getObject(2);
HXLINE(4359)				if (::hx::IsNull( _g1 )) {
HXLINE(4360)					this->error(::hxscript::error::ErrorKind_obj::EHasNoSuper_dyn(),null());
            				}
            				else {
HXLINE(4361)					if (!(this->superConstructorAllowed)) {
HXLINE(4362)						this->error(::hxscript::error::ErrorKind_obj::ECustom(HX_("Cannot call super constructor outside class constructor",67,17,ae,b9)),null());
            					}
            					else {
HXLINE(4364)						f = _g1;
HXLINE(4371)						if (::hx::IsNotNull( _g2 )) {
HXLINE(4372)							args = ::hxscript::types::ArgumentTools_obj::forConstructor(_g2,args);
            						}
            					}
            				}
            			}
            		}
HXLINE(4378)		if (::hx::IsNotEq( f,::hxscript::proxy::StdProxy_obj::string_dyn() )) {
HXLINE(4379)			int _g_current = 0;
HXDLIN(4379)			::cpp::VirtualArray _g_array = args;
HXDLIN(4379)			while((_g_current < _g_array->get_length())){
HXLINE(4379)				 ::Dynamic _g_value = _g_array->__get(_g_current);
HXDLIN(4379)				_g_current = (_g_current + 1);
HXLINE(4380)				 ::Dynamic _hx_tmp;
HXDLIN(4380)				if (::hxscript::types::AbstractTools_obj::isAbstract(_g_value)) {
HXLINE(4380)					_hx_tmp = _g_value->__Field(HX_("__a",41,69,48,00),::hx::paccDynamic);
            				}
            				else {
HXLINE(4380)					_hx_tmp = _g_value;
            				}
HXDLIN(4380)				args->set((_g_current - 1),_hx_tmp);
            			}
            		}
HXLINE(4383)		return ::Reflect_obj::callMethod(o,f,args);
            	}


HX_DEFINE_DYNAMIC_FUNC3(Interp_obj,call,return )

 ::Dynamic Interp_obj::staticHost( ::Dynamic o){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_4400_staticHost)
HXDLIN(4400)		return o;
            	}


HX_DEFINE_DYNAMIC_FUNC1(Interp_obj,staticHost,return )

bool Interp_obj::isCompiledAs( ::Dynamic t, ::Dynamic e){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_4421_isCompiledAs)
HXDLIN(4421)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC2(Interp_obj,isCompiledAs,return )

 ::Dynamic Interp_obj::cnew(::String cl,::cpp::VirtualArray args){
            	HX_GC_STACKFRAME(&_hx_pos_7925a3408400fbe7_4432_cnew)
HXLINE(4433)		 ::Dynamic c = ::hxscript::types::TypeTools_obj::resolve(cl,this->environment);
HXLINE(4435)		if (::hx::IsNull( c )) {
HXLINE(4436)			bool _hx_tmp;
HXDLIN(4436)			if ((cl != HX_("Map",7c,c2,3a,00))) {
HXLINE(4436)				_hx_tmp = (cl == HX_("haxe.ds.Map",65,f1,e5,72));
            			}
            			else {
HXLINE(4436)				_hx_tmp = true;
            			}
HXDLIN(4436)			if (_hx_tmp) {
HXLINE(4437)				return  ::hxscript::runtime::AnyMap_obj::__alloc( HX_CTX );
            			}
HXLINE(4439)			c = this->resolve(cl);
            		}
HXLINE(4442)		bool _hx_tmp1;
HXDLIN(4442)		bool _hx_tmp2;
HXDLIN(4442)		if (this->canDefer) {
HXLINE(4442)			_hx_tmp2 = ::Std_obj::isOfType(c,::hx::ClassOf< ::hxscript::types::IScriptedType >());
            		}
            		else {
HXLINE(4442)			_hx_tmp2 = false;
            		}
HXDLIN(4442)		if (_hx_tmp2) {
HXLINE(4442)			_hx_tmp1 = !(( (bool)(c->__Field(HX_("initialized",14,f5,0f,37),::hx::paccDynamic)) ));
            		}
            		else {
HXLINE(4442)			_hx_tmp1 = false;
            		}
HXDLIN(4442)		if (_hx_tmp1) {
HXLINE(4443)			HX_STACK_DO_THROW(::hxscript::types::Defer_obj::DDefer_dyn());
            		}
HXLINE(4453)		if (::Std_obj::isOfType(c,::hx::ClassOf< ::hxscript::types::ScriptedAbstract >())) {
HXLINE(4454)			return ( ( ::hxscript::types::ScriptedAbstract)(c) )->create(args);
            		}
HXLINE(4456)		 ::Dynamic boxed = ::hxscript::types::AbstractTools_obj::construct(c,args);
HXLINE(4457)		if (::hx::IsNotNull( boxed )) {
HXLINE(4458)			return boxed;
            		}
HXLINE(4460)		 ::Dynamic cl1 = c;
HXDLIN(4460)		::cpp::VirtualArray args1 = ::hxscript::types::ArgumentTools_obj::forConstructor(c,args);
HXDLIN(4460)		if (::Std_obj::isOfType(cl1,::hx::ClassOf< ::hxscript::proxy::ICustomClassType >())) {
HXLINE(4460)			return ::hxscript::proxy::ICustomClassType_obj::typeCreateInstance(cl1,args1);
            		}
            		else {
HXLINE(4460)			return ::Type_obj::createInstance(cl1,args1);
            		}
HXDLIN(4460)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC2(Interp_obj,cnew,return )

::Array< ::Dynamic> Interp_obj::localsPool;

 ::haxe::ds::StringMap Interp_obj::globalImportCache;

 ::Dynamic Interp_obj::_hx_void;

 ::hxscript::runtime::Interp Interp_obj::accessingInterp;

bool Interp_obj::trackAccess;

void Interp_obj::clearImportCache(){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_333_clearImportCache)
HXDLIN( 333)		::hxscript::runtime::Interp_obj::globalImportCache->clear();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(Interp_obj,clearImportCache,(void))

bool Interp_obj::matchValues( ::Dynamic v, ::Dynamic with){
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_3265_matchValues)
HXLINE(3266)		if (::hx::IsEq( v,with )) {
HXLINE(3267)			return true;
            		}
            		else {
HXLINE(3268)			bool _hx_tmp;
HXDLIN(3268)			if (::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::proxy::ICustomEnumValueType >())) {
HXLINE(3268)				_hx_tmp = ::Std_obj::isOfType(with,::hx::ClassOf< ::hxscript::proxy::ICustomEnumValueType >());
            			}
            			else {
HXLINE(3268)				_hx_tmp = false;
            			}
HXDLIN(3268)			if (_hx_tmp) {
HXLINE(3269)				return ::hxscript::proxy::ICustomEnumValueType_obj::eq( ::hx::interface_check(v,0x0ae3a743),with);
            			}
            			else {
HXLINE(3270)				bool _hx_tmp1;
HXDLIN(3270)				bool _hx_tmp2;
HXDLIN(3270)				bool _hx_tmp3;
HXDLIN(3270)				if (::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::proxy::ICustomEnumValueType >())) {
HXLINE(3270)					_hx_tmp3 = true;
            				}
            				else {
HXLINE(3270)					_hx_tmp3 = ::Reflect_obj::isEnumValue(v);
            				}
HXDLIN(3270)				if (_hx_tmp3) {
HXLINE(3270)					 ::Dynamic _hx_tmp4;
HXDLIN(3270)					if (::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::proxy::ICustomEnumValueType >())) {
HXLINE(3270)						_hx_tmp4 = ::hxscript::proxy::ICustomEnumValueType_obj::typeGetEnum(v);
            					}
            					else {
HXLINE(3270)						::hx::Class t = ::Type_obj::getEnum(v);
HXDLIN(3270)						if (::hx::IsNull( t )) {
HXLINE(3270)							_hx_tmp4 = null();
            						}
            						else {
HXLINE(3270)							::Dynamic this1 = ::hxscript::Config_obj::typeProxy;
HXDLIN(3270)							_hx_tmp4 = ::hxscript::ConfigUtil_obj::assertBlacklisted(( ( ::haxe::ds::StringMap)(this1) )->get(::Type_obj::getEnumName(t)));
            						}
            					}
HXDLIN(3270)					_hx_tmp2 = ::hx::IsNotNull( _hx_tmp4 );
            				}
            				else {
HXLINE(3270)					_hx_tmp2 = false;
            				}
HXDLIN(3270)				if (_hx_tmp2) {
HXLINE(3270)					 ::Dynamic _hx_tmp5;
HXDLIN(3270)					if (::Std_obj::isOfType(with,::hx::ClassOf< ::hxscript::proxy::ICustomEnumValueType >())) {
HXLINE(3270)						_hx_tmp5 = ::hxscript::proxy::ICustomEnumValueType_obj::typeGetEnum(with);
            					}
            					else {
HXLINE(3270)						::hx::Class t1 = ::Type_obj::getEnum(with);
HXDLIN(3270)						if (::hx::IsNull( t1 )) {
HXLINE(3270)							_hx_tmp5 = null();
            						}
            						else {
HXLINE(3270)							::Dynamic this2 = ::hxscript::Config_obj::typeProxy;
HXDLIN(3270)							_hx_tmp5 = ::hxscript::ConfigUtil_obj::assertBlacklisted(( ( ::haxe::ds::StringMap)(this2) )->get(::Type_obj::getEnumName(t1)));
            						}
            					}
HXDLIN(3270)					_hx_tmp1 = ::hx::IsNotNull( _hx_tmp5 );
            				}
            				else {
HXLINE(3270)					_hx_tmp1 = false;
            				}
HXDLIN(3270)				if (_hx_tmp1) {
HXLINE(3271)					if (::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::proxy::ICustomEnumValueType >())) {
HXLINE(3271)						if (::Std_obj::isOfType(with,::hx::ClassOf< ::hxscript::proxy::ICustomEnumValueType >())) {
HXLINE(3271)							return ::hxscript::proxy::ICustomEnumValueType_obj::eq( ::hx::interface_check(v,0x0ae3a743),with);
            						}
            						else {
HXLINE(3271)							return false;
            						}
            					}
            					else {
HXLINE(3271)						return __hxcpp_enum_eq(v,with);
            					}
            				}
            			}
            		}
HXLINE(3274)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(Interp_obj,matchValues,return )

::Array< ::String > Interp_obj::CORE_NAMES;


::hx::ObjectPtr< Interp_obj > Interp_obj::__new( ::hxscript::Environment environment, ::Dynamic parent) {
	::hx::ObjectPtr< Interp_obj > __this = new Interp_obj();
	__this->__construct(environment,parent);
	return __this;
}

::hx::ObjectPtr< Interp_obj > Interp_obj::__alloc(::hx::Ctx *_hx_ctx, ::hxscript::Environment environment, ::Dynamic parent) {
	Interp_obj *__this = (Interp_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Interp_obj), true, "hxscript.runtime.Interp"));
	*(void **)__this = Interp_obj::_hx_vtable;
	__this->__construct(environment,parent);
	return __this;
}

Interp_obj::Interp_obj()
{
}

void Interp_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(Interp);
	HX_MARK_MEMBER_NAME(usings,"usings");
	HX_MARK_MEMBER_NAME(imports,"imports");
	HX_MARK_MEMBER_NAME(variables,"variables");
	HX_MARK_MEMBER_NAME(globalsKey,"globalsKey");
	HX_MARK_MEMBER_NAME(parent,"parent");
	HX_MARK_MEMBER_NAME(parentFields,"parentFields");
	HX_MARK_MEMBER_NAME(environment,"environment");
	HX_MARK_MEMBER_NAME(defineGlobals,"defineGlobals");
	HX_MARK_MEMBER_NAME(superConstructorAllowed,"superConstructorAllowed");
	HX_MARK_MEMBER_NAME(callStackDepth,"callStackDepth");
	HX_MARK_MEMBER_NAME(stack,"stack");
	HX_MARK_MEMBER_NAME(frameLocals,"frameLocals");
	HX_MARK_MEMBER_NAME(inTry,"inTry");
	HX_MARK_MEMBER_NAME(metas,"metas");
	HX_MARK_MEMBER_NAME(resolveFields,"resolveFields");
	HX_MARK_MEMBER_NAME(captures,"captures");
	HX_MARK_MEMBER_NAME(hasCaptures,"hasCaptures");
	HX_MARK_MEMBER_NAME(declaredNames,"declaredNames");
	HX_MARK_MEMBER_NAME(declaredOld,"declaredOld");
	HX_MARK_MEMBER_NAME(returnValue,"returnValue");
	HX_MARK_MEMBER_NAME(returning,"returning");
	HX_MARK_MEMBER_NAME(breaking,"breaking");
	HX_MARK_MEMBER_NAME(continuing,"continuing");
	HX_MARK_MEMBER_NAME(packagePath,"packagePath");
	HX_MARK_MEMBER_NAME(packageMisses,"packageMisses");
	HX_MARK_MEMBER_NAME(position,"position");
	HX_MARK_MEMBER_NAME(curAccess,"curAccess");
	HX_MARK_MEMBER_NAME(canDefer,"canDefer");
	HX_MARK_MEMBER_NAME(canInit,"canInit");
	HX_MARK_MEMBER_NAME(ownerClass,"ownerClass");
	HX_MARK_END_CLASS();
}

void Interp_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(usings,"usings");
	HX_VISIT_MEMBER_NAME(imports,"imports");
	HX_VISIT_MEMBER_NAME(variables,"variables");
	HX_VISIT_MEMBER_NAME(globalsKey,"globalsKey");
	HX_VISIT_MEMBER_NAME(parent,"parent");
	HX_VISIT_MEMBER_NAME(parentFields,"parentFields");
	HX_VISIT_MEMBER_NAME(environment,"environment");
	HX_VISIT_MEMBER_NAME(defineGlobals,"defineGlobals");
	HX_VISIT_MEMBER_NAME(superConstructorAllowed,"superConstructorAllowed");
	HX_VISIT_MEMBER_NAME(callStackDepth,"callStackDepth");
	HX_VISIT_MEMBER_NAME(stack,"stack");
	HX_VISIT_MEMBER_NAME(frameLocals,"frameLocals");
	HX_VISIT_MEMBER_NAME(inTry,"inTry");
	HX_VISIT_MEMBER_NAME(metas,"metas");
	HX_VISIT_MEMBER_NAME(resolveFields,"resolveFields");
	HX_VISIT_MEMBER_NAME(captures,"captures");
	HX_VISIT_MEMBER_NAME(hasCaptures,"hasCaptures");
	HX_VISIT_MEMBER_NAME(declaredNames,"declaredNames");
	HX_VISIT_MEMBER_NAME(declaredOld,"declaredOld");
	HX_VISIT_MEMBER_NAME(returnValue,"returnValue");
	HX_VISIT_MEMBER_NAME(returning,"returning");
	HX_VISIT_MEMBER_NAME(breaking,"breaking");
	HX_VISIT_MEMBER_NAME(continuing,"continuing");
	HX_VISIT_MEMBER_NAME(packagePath,"packagePath");
	HX_VISIT_MEMBER_NAME(packageMisses,"packageMisses");
	HX_VISIT_MEMBER_NAME(position,"position");
	HX_VISIT_MEMBER_NAME(curAccess,"curAccess");
	HX_VISIT_MEMBER_NAME(canDefer,"canDefer");
	HX_VISIT_MEMBER_NAME(canInit,"canInit");
	HX_VISIT_MEMBER_NAME(ownerClass,"ownerClass");
}

::hx::Val Interp_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"get") ) { return ::hx::Val( get_dyn() ); }
		if (HX_FIELD_EQ(inName,"set") ) { return ::hx::Val( set_dyn() ); }
		break;
	case 4:
		if (HX_FIELD_EQ(inName,"lets") ) { return ::hx::Val( lets_dyn() ); }
		if (HX_FIELD_EQ(inName,"expr") ) { return ::hx::Val( expr_dyn() ); }
		if (HX_FIELD_EQ(inName,"call") ) { return ::hx::Val( call_dyn() ); }
		if (HX_FIELD_EQ(inName,"cnew") ) { return ::hx::Val( cnew_dyn() ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"stack") ) { return ::hx::Val( stack ); }
		if (HX_FIELD_EQ(inName,"inTry") ) { return ::hx::Val( inTry ); }
		if (HX_FIELD_EQ(inName,"metas") ) { return ::hx::Val( metas ); }
		if (HX_FIELD_EQ(inName,"binop") ) { return ::hx::Val( binop_dyn() ); }
		if (HX_FIELD_EQ(inName,"error") ) { return ::hx::Val( error_dyn() ); }
		if (HX_FIELD_EQ(inName,"fcall") ) { return ::hx::Val( fcall_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"usings") ) { return ::hx::Val( usings ); }
		if (HX_FIELD_EQ(inName,"parent") ) { return ::hx::Val( parent ); }
		if (HX_FIELD_EQ(inName,"origin") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( get_origin() ); }
		if (HX_FIELD_EQ(inName,"slotOf") ) { return ::hx::Val( slotOf_dyn() ); }
		if (HX_FIELD_EQ(inName,"setVar") ) { return ::hx::Val( setVar_dyn() ); }
		if (HX_FIELD_EQ(inName,"assign") ) { return ::hx::Val( assign_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"imports") ) { return ::hx::Val( imports ); }
		if (HX_FIELD_EQ(inName,"canInit") ) { return ::hx::Val( canInit ); }
		if (HX_FIELD_EQ(inName,"addExpr") ) { return ::hx::Val( addExpr_dyn() ); }
		if (HX_FIELD_EQ(inName,"subExpr") ) { return ::hx::Val( subExpr_dyn() ); }
		if (HX_FIELD_EQ(inName,"combine") ) { return ::hx::Val( combine_dyn() ); }
		if (HX_FIELD_EQ(inName,"execute") ) { return ::hx::Val( execute_dyn() ); }
		if (HX_FIELD_EQ(inName,"restore") ) { return ::hx::Val( restore_dyn() ); }
		if (HX_FIELD_EQ(inName,"resolve") ) { return ::hx::Val( resolve_dyn() ); }
		if (HX_FIELD_EQ(inName,"evalTry") ) { return ::hx::Val( evalTry_dyn() ); }
		if (HX_FIELD_EQ(inName,"enforce") ) { return ::hx::Val( enforce_dyn() ); }
		if (HX_FIELD_EQ(inName,"tryCast") ) { return ::hx::Val( tryCast_dyn() ); }
		if (HX_FIELD_EQ(inName,"forLoop") ) { return ::hx::Val( forLoop_dyn() ); }
		if (HX_FIELD_EQ(inName,"makeMap") ) { return ::hx::Val( makeMap_dyn() ); }
		if (HX_FIELD_EQ(inName,"boolean") ) { return ::hx::Val( boolean_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"captures") ) { return ::hx::Val( captures ); }
		if (HX_FIELD_EQ(inName,"breaking") ) { return ::hx::Val( breaking ); }
		if (HX_FIELD_EQ(inName,"position") ) { return ::hx::Val( position ); }
		if (HX_FIELD_EQ(inName,"canDefer") ) { return ::hx::Val( canDefer ); }
		if (HX_FIELD_EQ(inName,"toString") ) { return ::hx::Val( toString_dyn() ); }
		if (HX_FIELD_EQ(inName,"posInfos") ) { return ::hx::Val( posInfos_dyn() ); }
		if (HX_FIELD_EQ(inName,"getLocal") ) { return ::hx::Val( getLocal_dyn() ); }
		if (HX_FIELD_EQ(inName,"setLocal") ) { return ::hx::Val( setLocal_dyn() ); }
		if (HX_FIELD_EQ(inName,"liveEnum") ) { return ::hx::Val( liveEnum_dyn() ); }
		if (HX_FIELD_EQ(inName,"evalMeta") ) { return ::hx::Val( evalMeta_dyn() ); }
		if (HX_FIELD_EQ(inName,"planCast") ) { return ::hx::Val( planCast_dyn() ); }
		if (HX_FIELD_EQ(inName,"fromType") ) { return ::hx::Val( fromType_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"variables") ) { return ::hx::Val( variables ); }
		if (HX_FIELD_EQ(inName,"returning") ) { return ::hx::Val( returning ); }
		if (HX_FIELD_EQ(inName,"curAccess") ) { return ::hx::Val( curAccess ); }
		if (HX_FIELD_EQ(inName,"addValues") ) { return ::hx::Val( addValues_dyn() ); }
		if (HX_FIELD_EQ(inName,"subValues") ) { return ::hx::Val( subValues_dyn() ); }
		if (HX_FIELD_EQ(inName,"promoting") ) { return ::hx::Val( promoting_dyn() ); }
		if (HX_FIELD_EQ(inName,"readLocal") ) { return ::hx::Val( readLocal_dyn() ); }
		if (HX_FIELD_EQ(inName,"increment") ) { return ::hx::Val( increment_dyn() ); }
		if (HX_FIELD_EQ(inName,"pushStack") ) { return ::hx::Val( pushStack_dyn() ); }
		if (HX_FIELD_EQ(inName,"usingType") ) { return ::hx::Val( usingType_dyn() ); }
		if (HX_FIELD_EQ(inName,"startDecl") ) { return ::hx::Val( startDecl_dyn() ); }
		if (HX_FIELD_EQ(inName,"whileLoop") ) { return ::hx::Val( whileLoop_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"globalsKey") ) { return ::hx::Val( globalsKey ); }
		if (HX_FIELD_EQ(inName,"set_parent") ) { return ::hx::Val( set_parent_dyn() ); }
		if (HX_FIELD_EQ(inName,"continuing") ) { return ::hx::Val( continuing ); }
		if (HX_FIELD_EQ(inName,"ownerClass") ) { return ::hx::Val( ownerClass ); }
		if (HX_FIELD_EQ(inName,"get_origin") ) { return ::hx::Val( get_origin_dyn() ); }
		if (HX_FIELD_EQ(inName,"abstractEq") ) { return ::hx::Val( abstractEq_dyn() ); }
		if (HX_FIELD_EQ(inName,"storeBoxed") ) { return ::hx::Val( storeBoxed_dyn() ); }
		if (HX_FIELD_EQ(inName,"writeLocal") ) { return ::hx::Val( writeLocal_dyn() ); }
		if (HX_FIELD_EQ(inName,"exprReturn") ) { return ::hx::Val( exprReturn_dyn() ); }
		if (HX_FIELD_EQ(inName,"shiftStack") ) { return ::hx::Val( shiftStack_dyn() ); }
		if (HX_FIELD_EQ(inName,"createEnum") ) { return ::hx::Val( createEnum_dyn() ); }
		if (HX_FIELD_EQ(inName,"importType") ) { return ::hx::Val( importType_dyn() ); }
		if (HX_FIELD_EQ(inName,"importPath") ) { return ::hx::Val( importPath_dyn() ); }
		if (HX_FIELD_EQ(inName,"attachMeta") ) { return ::hx::Val( attachMeta_dyn() ); }
		if (HX_FIELD_EQ(inName,"evalSwitch") ) { return ::hx::Val( evalSwitch_dyn() ); }
		if (HX_FIELD_EQ(inName,"staticHost") ) { return ::hx::Val( staticHost_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"environment") ) { return ::hx::Val( environment ); }
		if (HX_FIELD_EQ(inName,"frameLocals") ) { return ::hx::Val( frameLocals ); }
		if (HX_FIELD_EQ(inName,"hasCaptures") ) { return ::hx::Val( hasCaptures ); }
		if (HX_FIELD_EQ(inName,"declaredOld") ) { return ::hx::Val( declaredOld ); }
		if (HX_FIELD_EQ(inName,"returnValue") ) { return ::hx::Val( returnValue ); }
		if (HX_FIELD_EQ(inName,"packagePath") ) { return ::hx::Val( packagePath ); }
		if (HX_FIELD_EQ(inName,"setDefaults") ) { return ::hx::Val( setDefaults_dyn() ); }
		if (HX_FIELD_EQ(inName,"abstractCmp") ) { return ::hx::Val( abstractCmp_dyn() ); }
		if (HX_FIELD_EQ(inName,"fieldWidens") ) { return ::hx::Val( fieldWidens_dyn() ); }
		if (HX_FIELD_EQ(inName,"packageType") ) { return ::hx::Val( packageType_dyn() ); }
		if (HX_FIELD_EQ(inName,"matchesType") ) { return ::hx::Val( matchesType_dyn() ); }
		if (HX_FIELD_EQ(inName,"typeMatches") ) { return ::hx::Val( typeMatches_dyn() ); }
		if (HX_FIELD_EQ(inName,"doWhileLoop") ) { return ::hx::Val( doWhileLoop_dyn() ); }
		if (HX_FIELD_EQ(inName,"patternName") ) { return ::hx::Val( patternName_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"parentFields") ) { return ::hx::Val( parentFields ); }
		if (HX_FIELD_EQ(inName,"abstractUnop") ) { return ::hx::Val( abstractUnop_dyn() ); }
		if (HX_FIELD_EQ(inName,"evalAssignOp") ) { return ::hx::Val( evalAssignOp_dyn() ); }
		if (HX_FIELD_EQ(inName,"catchMatches") ) { return ::hx::Val( catchMatches_dyn() ); }
		if (HX_FIELD_EQ(inName,"isResolvable") ) { return ::hx::Val( isResolvable_dyn() ); }
		if (HX_FIELD_EQ(inName,"resolveField") ) { return ::hx::Val( resolveField_dyn() ); }
		if (HX_FIELD_EQ(inName,"castCoreType") ) { return ::hx::Val( castCoreType_dyn() ); }
		if (HX_FIELD_EQ(inName,"bindDeclared") ) { return ::hx::Val( bindDeclared_dyn() ); }
		if (HX_FIELD_EQ(inName,"makeIterator") ) { return ::hx::Val( makeIterator_dyn() ); }
		if (HX_FIELD_EQ(inName,"isCompiledAs") ) { return ::hx::Val( isCompiledAs_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"defineGlobals") ) { return ::hx::Val( defineGlobals ); }
		if (HX_FIELD_EQ(inName,"resolveFields") ) { return ::hx::Val( resolveFields ); }
		if (HX_FIELD_EQ(inName,"declaredNames") ) { return ::hx::Val( declaredNames ); }
		if (HX_FIELD_EQ(inName,"packageMisses") ) { return ::hx::Val( packageMisses ); }
		if (HX_FIELD_EQ(inName,"abstractArith") ) { return ::hx::Val( abstractArith_dyn() ); }
		if (HX_FIELD_EQ(inName,"widensNumbers") ) { return ::hx::Val( widensNumbers_dyn() ); }
		if (HX_FIELD_EQ(inName,"executeModule") ) { return ::hx::Val( executeModule_dyn() ); }
		if (HX_FIELD_EQ(inName,"buildFunction") ) { return ::hx::Val( buildFunction_dyn() ); }
		if (HX_FIELD_EQ(inName,"evalArrayDecl") ) { return ::hx::Val( evalArrayDecl_dyn() ); }
		if (HX_FIELD_EQ(inName,"constructorOf") ) { return ::hx::Val( constructorOf_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"callStackDepth") ) { return ::hx::Val( callStackDepth ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"duplicateLocals") ) { return ::hx::Val( duplicateLocals_dyn() ); }
		if (HX_FIELD_EQ(inName,"forKeyValueLoop") ) { return ::hx::Val( forKeyValueLoop_dyn() ); }
		if (HX_FIELD_EQ(inName,"resolveCallShim") ) { return ::hx::Val( resolveCallShim_dyn() ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"abstractGetIndex") ) { return ::hx::Val( abstractGetIndex_dyn() ); }
		if (HX_FIELD_EQ(inName,"abstractSetIndex") ) { return ::hx::Val( abstractSetIndex_dyn() ); }
		if (HX_FIELD_EQ(inName,"resolveEnumValue") ) { return ::hx::Val( resolveEnumValue_dyn() ); }
		if (HX_FIELD_EQ(inName,"importEnumValues") ) { return ::hx::Val( importEnumValues_dyn() ); }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"createAbstractEnum") ) { return ::hx::Val( createAbstractEnum_dyn() ); }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"makeKeyValueIterator") ) { return ::hx::Val( makeKeyValueIterator_dyn() ); }
		break;
	case 22:
		if (HX_FIELD_EQ(inName,"enumConstructorHasArgs") ) { return ::hx::Val( enumConstructorHasArgs_dyn() ); }
		break;
	case 23:
		if (HX_FIELD_EQ(inName,"superConstructorAllowed") ) { return ::hx::Val( superConstructorAllowed ); }
	}
	return super::__Field(inName,inCallProp);
}

bool Interp_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"void") ) { outValue = ( _hx_void ); return true; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"localsPool") ) { outValue = ( localsPool ); return true; }
		if (HX_FIELD_EQ(inName,"CORE_NAMES") ) { outValue = ( CORE_NAMES ); return true; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"trackAccess") ) { outValue = ( trackAccess ); return true; }
		if (HX_FIELD_EQ(inName,"matchValues") ) { outValue = matchValues_dyn(); return true; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"accessingInterp") ) { outValue = ( accessingInterp ); return true; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"clearImportCache") ) { outValue = clearImportCache_dyn(); return true; }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"globalImportCache") ) { outValue = ( globalImportCache ); return true; }
	}
	return false;
}

::hx::Val Interp_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"stack") ) { stack=inValue.Cast<  ::hxscript::runtime::ScriptStack >(); return inValue; }
		if (HX_FIELD_EQ(inName,"inTry") ) { inTry=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"metas") ) { metas=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"usings") ) { usings=inValue.Cast< ::cpp::VirtualArray >(); return inValue; }
		if (HX_FIELD_EQ(inName,"parent") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( set_parent(inValue.Cast<  ::Dynamic >()) );parent=inValue.Cast<  ::Dynamic >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"imports") ) { imports=inValue.Cast<  ::hxscript::runtime::Bindings >(); return inValue; }
		if (HX_FIELD_EQ(inName,"canInit") ) { canInit=inValue.Cast< bool >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"captures") ) { captures=inValue.Cast<  ::haxe::ds::StringMap >(); return inValue; }
		if (HX_FIELD_EQ(inName,"breaking") ) { breaking=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"position") ) { position=inValue.Cast<  ::hxscript::syntax::Position >(); return inValue; }
		if (HX_FIELD_EQ(inName,"canDefer") ) { canDefer=inValue.Cast< bool >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"variables") ) { variables=inValue.Cast<  ::hxscript::runtime::Bindings >(); return inValue; }
		if (HX_FIELD_EQ(inName,"returning") ) { returning=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"curAccess") ) { curAccess=inValue.Cast< ::String >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"globalsKey") ) { globalsKey=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"continuing") ) { continuing=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"ownerClass") ) { ownerClass=inValue.Cast<  ::hxscript::types::ScriptedClass >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"environment") ) { environment=inValue.Cast<  ::hxscript::Environment >(); return inValue; }
		if (HX_FIELD_EQ(inName,"frameLocals") ) { frameLocals=inValue.Cast<  ::haxe::ds::StringMap >(); return inValue; }
		if (HX_FIELD_EQ(inName,"hasCaptures") ) { hasCaptures=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"declaredOld") ) { declaredOld=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		if (HX_FIELD_EQ(inName,"returnValue") ) { returnValue=inValue.Cast<  ::Dynamic >(); return inValue; }
		if (HX_FIELD_EQ(inName,"packagePath") ) { packagePath=inValue.Cast< ::String >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"parentFields") ) { parentFields=inValue.Cast<  ::haxe::ds::StringMap >(); return inValue; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"defineGlobals") ) { defineGlobals=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"resolveFields") ) { resolveFields=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		if (HX_FIELD_EQ(inName,"declaredNames") ) { declaredNames=inValue.Cast< ::Array< ::String > >(); return inValue; }
		if (HX_FIELD_EQ(inName,"packageMisses") ) { packageMisses=inValue.Cast<  ::haxe::ds::StringMap >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"callStackDepth") ) { callStackDepth=inValue.Cast< int >(); return inValue; }
		break;
	case 23:
		if (HX_FIELD_EQ(inName,"superConstructorAllowed") ) { superConstructorAllowed=inValue.Cast< bool >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

bool Interp_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"void") ) { _hx_void=ioValue.Cast<  ::Dynamic >(); return true; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"localsPool") ) { localsPool=ioValue.Cast< ::Array< ::Dynamic> >(); return true; }
		if (HX_FIELD_EQ(inName,"CORE_NAMES") ) { CORE_NAMES=ioValue.Cast< ::Array< ::String > >(); return true; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"trackAccess") ) { trackAccess=ioValue.Cast< bool >(); return true; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"accessingInterp") ) { accessingInterp=ioValue.Cast<  ::hxscript::runtime::Interp >(); return true; }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"globalImportCache") ) { globalImportCache=ioValue.Cast<  ::haxe::ds::StringMap >(); return true; }
	}
	return false;
}

void Interp_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("usings",af,26,91,44));
	outFields->push(HX_("imports",6e,97,ca,69));
	outFields->push(HX_("variables",b7,e2,62,82));
	outFields->push(HX_("globalsKey",cf,e9,06,58));
	outFields->push(HX_("parent",2a,05,7e,ed));
	outFields->push(HX_("parentFields",43,43,f8,92));
	outFields->push(HX_("environment",d3,0b,50,ad));
	outFields->push(HX_("defineGlobals",b5,7e,0d,7d));
	outFields->push(HX_("superConstructorAllowed",a9,ff,d8,ba));
	outFields->push(HX_("callStackDepth",d9,e2,87,b2));
	outFields->push(HX_("stack",48,67,0b,84));
	outFields->push(HX_("frameLocals",b5,40,07,38));
	outFields->push(HX_("inTry",56,82,08,be));
	outFields->push(HX_("metas",0e,22,c8,05));
	outFields->push(HX_("resolveFields",85,0e,a6,bc));
	outFields->push(HX_("captures",2d,a5,44,c0));
	outFields->push(HX_("hasCaptures",a7,8a,fb,92));
	outFields->push(HX_("declaredNames",6e,dc,6e,18));
	outFields->push(HX_("declaredOld",cd,4f,06,a9));
	outFields->push(HX_("returnValue",a1,4c,95,3e));
	outFields->push(HX_("returning",32,76,96,0c));
	outFields->push(HX_("breaking",83,29,d2,ec));
	outFields->push(HX_("continuing",64,71,12,de));
	outFields->push(HX_("packagePath",4b,78,ff,05));
	outFields->push(HX_("packageMisses",90,6a,88,86));
	outFields->push(HX_("position",a9,a0,fa,ca));
	outFields->push(HX_("origin",e6,19,01,4b));
	outFields->push(HX_("curAccess",44,af,93,7b));
	outFields->push(HX_("canDefer",42,8f,b5,45));
	outFields->push(HX_("canInit",40,23,13,64));
	outFields->push(HX_("ownerClass",05,b7,5b,da));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo Interp_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /* ::cpp::VirtualArray */ ,(int)offsetof(Interp_obj,usings),HX_("usings",af,26,91,44)},
	{::hx::fsObject /*  ::hxscript::runtime::Bindings */ ,(int)offsetof(Interp_obj,imports),HX_("imports",6e,97,ca,69)},
	{::hx::fsObject /*  ::hxscript::runtime::Bindings */ ,(int)offsetof(Interp_obj,variables),HX_("variables",b7,e2,62,82)},
	{::hx::fsString,(int)offsetof(Interp_obj,globalsKey),HX_("globalsKey",cf,e9,06,58)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(Interp_obj,parent),HX_("parent",2a,05,7e,ed)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(int)offsetof(Interp_obj,parentFields),HX_("parentFields",43,43,f8,92)},
	{::hx::fsObject /*  ::hxscript::Environment */ ,(int)offsetof(Interp_obj,environment),HX_("environment",d3,0b,50,ad)},
	{::hx::fsBool,(int)offsetof(Interp_obj,defineGlobals),HX_("defineGlobals",b5,7e,0d,7d)},
	{::hx::fsBool,(int)offsetof(Interp_obj,superConstructorAllowed),HX_("superConstructorAllowed",a9,ff,d8,ba)},
	{::hx::fsInt,(int)offsetof(Interp_obj,callStackDepth),HX_("callStackDepth",d9,e2,87,b2)},
	{::hx::fsObject /*  ::hxscript::runtime::ScriptStack */ ,(int)offsetof(Interp_obj,stack),HX_("stack",48,67,0b,84)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(int)offsetof(Interp_obj,frameLocals),HX_("frameLocals",b5,40,07,38)},
	{::hx::fsBool,(int)offsetof(Interp_obj,inTry),HX_("inTry",56,82,08,be)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(Interp_obj,metas),HX_("metas",0e,22,c8,05)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(Interp_obj,resolveFields),HX_("resolveFields",85,0e,a6,bc)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(int)offsetof(Interp_obj,captures),HX_("captures",2d,a5,44,c0)},
	{::hx::fsBool,(int)offsetof(Interp_obj,hasCaptures),HX_("hasCaptures",a7,8a,fb,92)},
	{::hx::fsObject /* ::Array< ::String > */ ,(int)offsetof(Interp_obj,declaredNames),HX_("declaredNames",6e,dc,6e,18)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(Interp_obj,declaredOld),HX_("declaredOld",cd,4f,06,a9)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(Interp_obj,returnValue),HX_("returnValue",a1,4c,95,3e)},
	{::hx::fsBool,(int)offsetof(Interp_obj,returning),HX_("returning",32,76,96,0c)},
	{::hx::fsBool,(int)offsetof(Interp_obj,breaking),HX_("breaking",83,29,d2,ec)},
	{::hx::fsBool,(int)offsetof(Interp_obj,continuing),HX_("continuing",64,71,12,de)},
	{::hx::fsString,(int)offsetof(Interp_obj,packagePath),HX_("packagePath",4b,78,ff,05)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(int)offsetof(Interp_obj,packageMisses),HX_("packageMisses",90,6a,88,86)},
	{::hx::fsObject /*  ::hxscript::syntax::Position */ ,(int)offsetof(Interp_obj,position),HX_("position",a9,a0,fa,ca)},
	{::hx::fsString,(int)offsetof(Interp_obj,curAccess),HX_("curAccess",44,af,93,7b)},
	{::hx::fsBool,(int)offsetof(Interp_obj,canDefer),HX_("canDefer",42,8f,b5,45)},
	{::hx::fsBool,(int)offsetof(Interp_obj,canInit),HX_("canInit",40,23,13,64)},
	{::hx::fsObject /*  ::hxscript::types::ScriptedClass */ ,(int)offsetof(Interp_obj,ownerClass),HX_("ownerClass",05,b7,5b,da)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo Interp_obj_sStaticStorageInfo[] = {
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(void *) &Interp_obj::localsPool,HX_("localsPool",a4,95,10,11)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(void *) &Interp_obj::globalImportCache,HX_("globalImportCache",fa,a5,66,72)},
	{::hx::fsObject /*  ::Dynamic */ ,(void *) &Interp_obj::_hx_void,HX_("void",54,c3,53,4e)},
	{::hx::fsObject /*  ::hxscript::runtime::Interp */ ,(void *) &Interp_obj::accessingInterp,HX_("accessingInterp",32,66,a2,92)},
	{::hx::fsBool,(void *) &Interp_obj::trackAccess,HX_("trackAccess",8f,92,00,b3)},
	{::hx::fsObject /* ::Array< ::String > */ ,(void *) &Interp_obj::CORE_NAMES,HX_("CORE_NAMES",88,65,c8,03)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static ::String Interp_obj_sMemberFields[] = {
	HX_("usings",af,26,91,44),
	HX_("imports",6e,97,ca,69),
	HX_("variables",b7,e2,62,82),
	HX_("globalsKey",cf,e9,06,58),
	HX_("parent",2a,05,7e,ed),
	HX_("set_parent",67,13,83,e1),
	HX_("parentFields",43,43,f8,92),
	HX_("environment",d3,0b,50,ad),
	HX_("defineGlobals",b5,7e,0d,7d),
	HX_("superConstructorAllowed",a9,ff,d8,ba),
	HX_("callStackDepth",d9,e2,87,b2),
	HX_("stack",48,67,0b,84),
	HX_("frameLocals",b5,40,07,38),
	HX_("inTry",56,82,08,be),
	HX_("metas",0e,22,c8,05),
	HX_("resolveFields",85,0e,a6,bc),
	HX_("captures",2d,a5,44,c0),
	HX_("hasCaptures",a7,8a,fb,92),
	HX_("declaredNames",6e,dc,6e,18),
	HX_("declaredOld",cd,4f,06,a9),
	HX_("returnValue",a1,4c,95,3e),
	HX_("returning",32,76,96,0c),
	HX_("breaking",83,29,d2,ec),
	HX_("continuing",64,71,12,de),
	HX_("packagePath",4b,78,ff,05),
	HX_("packageMisses",90,6a,88,86),
	HX_("position",a9,a0,fa,ca),
	HX_("curAccess",44,af,93,7b),
	HX_("canDefer",42,8f,b5,45),
	HX_("canInit",40,23,13,64),
	HX_("ownerClass",05,b7,5b,da),
	HX_("setDefaults",54,9a,fa,df),
	HX_("toString",ac,d0,6e,38),
	HX_("posInfos",11,82,2e,5a),
	HX_("get_origin",af,89,88,3b),
	HX_("abstractArith",8a,e5,66,69),
	HX_("abstractCmp",c4,ae,ce,b8),
	HX_("abstractUnop",bc,d5,f0,07),
	HX_("abstractGetIndex",9e,d9,fa,95),
	HX_("abstractSetIndex",12,33,58,44),
	HX_("abstractEq",ee,79,5a,d6),
	HX_("addExpr",f6,3f,5b,7f),
	HX_("addValues",e3,38,db,07),
	HX_("subExpr",d5,92,21,11),
	HX_("subValues",82,41,03,56),
	HX_("widensNumbers",52,71,b2,64),
	HX_("fieldWidens",72,83,98,50),
	HX_("slotOf",b5,1e,08,74),
	HX_("promoting",3d,c5,40,95),
	HX_("binop",a8,19,00,b3),
	HX_("combine",7f,2a,2e,7a),
	HX_("setVar",65,6c,71,6f),
	HX_("assign",2f,46,06,4c),
	HX_("evalAssignOp",ec,d8,94,19),
	HX_("getLocal",f5,d8,c7,d8),
	HX_("readLocal",35,16,d8,49),
	HX_("storeBoxed",89,9b,7d,f4),
	HX_("setLocal",69,32,25,87),
	HX_("lets",38,14,b0,47),
	HX_("writeLocal",0c,c4,b2,0d),
	HX_("increment",2f,06,ff,31),
	HX_("executeModule",c1,c8,c9,3b),
	HX_("execute",35,0a,0d,cc),
	HX_("exprReturn",c5,6b,ed,86),
	HX_("pushStack",0e,cf,26,c8),
	HX_("shiftStack",66,53,63,93),
	HX_("duplicateLocals",93,44,21,73),
	HX_("restore",4e,67,b0,6a),
	HX_("error",c8,cb,29,73),
	HX_("createEnum",1d,2c,a4,55),
	HX_("createAbstractEnum",1f,ae,7b,f7),
	HX_("liveEnum",0d,9c,1a,b3),
	HX_("catchMatches",f8,b5,b3,89),
	HX_("resolveEnumValue",24,10,8e,f7),
	HX_("enumConstructorHasArgs",5e,ff,61,6f),
	HX_("resolve",ec,12,60,67),
	HX_("packageType",60,85,b6,08),
	HX_("isResolvable",fd,91,3a,c6),
	HX_("importType",bf,d6,41,54),
	HX_("importEnumValues",88,cf,00,0d),
	HX_("importPath",aa,c9,8a,51),
	HX_("usingType",1e,86,b5,a9),
	HX_("attachMeta",2a,39,4c,c8),
	HX_("startDecl",ec,c9,59,fb),
	HX_("buildFunction",66,20,23,0f),
	HX_("evalArrayDecl",67,4b,8a,f4),
	HX_("evalSwitch",b0,c6,e0,49),
	HX_("evalTry",ff,de,95,b7),
	HX_("evalMeta",81,e0,e2,e6),
	HX_("expr",35,fd,1d,43),
	HX_("resolveField",2e,da,18,39),
	HX_("matchesType",4d,51,8b,24),
	HX_("castCoreType",98,a9,31,2c),
	HX_("bindDeclared",d7,8f,3c,ab),
	HX_("typeMatches",59,9d,4d,79),
	HX_("enforce",e2,3c,ce,67),
	HX_("planCast",48,21,65,dc),
	HX_("tryCast",9a,6d,78,44),
	HX_("doWhileLoop",aa,01,97,3a),
	HX_("whileLoop",b5,42,98,e1),
	HX_("makeIterator",fc,dd,72,d8),
	HX_("makeKeyValueIterator",6e,1f,af,41),
	HX_("forLoop",0d,52,69,c9),
	HX_("forKeyValueLoop",7f,05,38,09),
	HX_("makeMap",4e,f1,1e,5c),
	HX_("get",96,80,4e,00),
	HX_("constructorOf",b1,24,26,f5),
	HX_("patternName",bb,0c,59,44),
	HX_("fromType",44,c1,d4,aa),
	HX_("boolean",a8,ea,fe,7d),
	HX_("set",a2,9b,57,00),
	HX_("resolveCallShim",83,56,22,86),
	HX_("fcall",04,44,99,fc),
	HX_("call",9e,18,ba,41),
	HX_("staticHost",36,c7,be,a6),
	HX_("isCompiledAs",6d,c7,44,9f),
	HX_("cnew",dd,ef,c3,41),
	::String(null()) };

static void Interp_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(Interp_obj::localsPool,"localsPool");
	HX_MARK_MEMBER_NAME(Interp_obj::globalImportCache,"globalImportCache");
	HX_MARK_MEMBER_NAME(Interp_obj::_hx_void,"void");
	HX_MARK_MEMBER_NAME(Interp_obj::accessingInterp,"accessingInterp");
	HX_MARK_MEMBER_NAME(Interp_obj::trackAccess,"trackAccess");
	HX_MARK_MEMBER_NAME(Interp_obj::CORE_NAMES,"CORE_NAMES");
};

#ifdef HXCPP_VISIT_ALLOCS
static void Interp_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(Interp_obj::localsPool,"localsPool");
	HX_VISIT_MEMBER_NAME(Interp_obj::globalImportCache,"globalImportCache");
	HX_VISIT_MEMBER_NAME(Interp_obj::_hx_void,"void");
	HX_VISIT_MEMBER_NAME(Interp_obj::accessingInterp,"accessingInterp");
	HX_VISIT_MEMBER_NAME(Interp_obj::trackAccess,"trackAccess");
	HX_VISIT_MEMBER_NAME(Interp_obj::CORE_NAMES,"CORE_NAMES");
};

#endif

::hx::Class Interp_obj::__mClass;

static ::String Interp_obj_sStaticFields[] = {
	HX_("localsPool",a4,95,10,11),
	HX_("globalImportCache",fa,a5,66,72),
	HX_("void",54,c3,53,4e),
	HX_("accessingInterp",32,66,a2,92),
	HX_("trackAccess",8f,92,00,b3),
	HX_("clearImportCache",10,62,2d,d5),
	HX_("matchValues",07,83,d4,d7),
	HX_("CORE_NAMES",88,65,c8,03),
	::String(null())
};

void Interp_obj::__register()
{
	Interp_obj _hx_dummy;
	Interp_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.runtime.Interp",bd,b0,28,e2);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &Interp_obj::__GetStatic;
	__mClass->mSetStaticField = &Interp_obj::__SetStatic;
	__mClass->mMarkFunc = Interp_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(Interp_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(Interp_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< Interp_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = Interp_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Interp_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Interp_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void Interp_obj::__boot()
{
{
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_134_boot)
HXDLIN( 134)		localsPool = ::Array_obj< ::Dynamic>::__new(0);
            	}
{
            	HX_GC_STACKFRAME(&_hx_pos_7925a3408400fbe7_140_boot)
HXDLIN( 140)		globalImportCache =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
            	}
{
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_204_boot)
HXDLIN( 204)		_hx_void =  ::Dynamic(::hx::Anon_obj::Create(0));
            	}
{
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_207_boot)
HXDLIN( 207)		accessingInterp = null();
            	}
{
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_212_boot)
HXDLIN( 212)		trackAccess = false;
            	}
{
            	HX_STACKFRAME(&_hx_pos_7925a3408400fbe7_3570_boot)
HXDLIN(3570)		CORE_NAMES = ::Array_obj< ::String >::fromData( _hx_array_data_e228b0bd_214,7);
            	}
}

} // end namespace hxscript
} // end namespace runtime
