// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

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
#ifndef INCLUDED_haxe_ValueException
#include <haxe/ValueException.h>
#endif
#ifndef INCLUDED_haxe_ds_StringMap
#include <haxe/ds/StringMap.h>
#endif
#ifndef INCLUDED_hxscript_Config
#include <hxscript/Config.h>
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
#ifndef INCLUDED_hxscript_error_Phase
#include <hxscript/error/Phase.h>
#endif
#ifndef INCLUDED_hxscript_error_Sink
#include <hxscript/error/Sink.h>
#endif
#ifndef INCLUDED_hxscript_macro_Scripted
#include <hxscript/macro/Scripted.h>
#endif
#ifndef INCLUDED_hxscript_proxy_ICustomClassType
#include <hxscript/proxy/ICustomClassType.h>
#endif
#ifndef INCLUDED_hxscript_proxy_ICustomReflection
#include <hxscript/proxy/ICustomReflection.h>
#endif
#ifndef INCLUDED_hxscript_proxy_ICustomType
#include <hxscript/proxy/ICustomType.h>
#endif
#ifndef INCLUDED_hxscript_runtime_Bindings
#include <hxscript/runtime/Bindings.h>
#endif
#ifndef INCLUDED_hxscript_runtime_Globals
#include <hxscript/runtime/Globals.h>
#endif
#ifndef INCLUDED_hxscript_runtime_Interp
#include <hxscript/runtime/Interp.h>
#endif
#ifndef INCLUDED_hxscript_runtime_StackItem
#include <hxscript/runtime/StackItem.h>
#endif
#ifndef INCLUDED_hxscript_runtime_Variable
#include <hxscript/runtime/Variable.h>
#endif
#ifndef INCLUDED_hxscript_syntax_CType
#include <hxscript/syntax/CType.h>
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
#ifndef INCLUDED_hxscript_syntax_FieldKind
#include <hxscript/syntax/FieldKind.h>
#endif
#ifndef INCLUDED_hxscript_syntax_Position
#include <hxscript/syntax/Position.h>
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
#ifndef INCLUDED_hxscript_types_ScriptedClass
#include <hxscript/types/ScriptedClass.h>
#endif
#ifndef INCLUDED_hxscript_types_ScriptedInterface
#include <hxscript/types/ScriptedInterface.h>
#endif
#ifndef INCLUDED_hxscript_types_ScriptedObject
#include <hxscript/types/ScriptedObject.h>
#endif
#ifndef INCLUDED_hxscript_types_ScriptedTools
#include <hxscript/types/ScriptedTools.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_09d63afdf159e927_23_new,"hxscript.types.ScriptedClass","new",0x975442f8,"hxscript.types.ScriptedClass.new","hxscript/types/ScriptedClass.hx",23,0xa5b1de3a)
HX_LOCAL_STACK_FRAME(_hx_pos_09d63afdf159e927_67_boundMember,"hxscript.types.ScriptedClass","boundMember",0x803693d0,"hxscript.types.ScriptedClass.boundMember","hxscript/types/ScriptedClass.hx",67,0xa5b1de3a)
HX_LOCAL_STACK_FRAME(_hx_pos_8e7c0625b6c4b185_1_init,"hxscript.types.ScriptedClass","init",0xcf1f0d78,"hxscript.types.ScriptedClass.init","?",1,0x0000003f)
HX_LOCAL_STACK_FRAME(_hx_pos_09d63afdf159e927_148_init,"hxscript.types.ScriptedClass","init",0xcf1f0d78,"hxscript.types.ScriptedClass.init","hxscript/types/ScriptedClass.hx",148,0xa5b1de3a)
HX_LOCAL_STACK_FRAME(_hx_pos_09d63afdf159e927_289_init,"hxscript.types.ScriptedClass","init",0xcf1f0d78,"hxscript.types.ScriptedClass.init","hxscript/types/ScriptedClass.hx",289,0xa5b1de3a)
HX_LOCAL_STACK_FRAME(_hx_pos_09d63afdf159e927_434_declaresMethod,"hxscript.types.ScriptedClass","declaresMethod",0xb5af9532,"hxscript.types.ScriptedClass.declaresMethod","hxscript/types/ScriptedClass.hx",434,0xa5b1de3a)
HX_LOCAL_STACK_FRAME(_hx_pos_09d63afdf159e927_452_privateOwnerOf,"hxscript.types.ScriptedClass","privateOwnerOf",0xb05665cf,"hxscript.types.ScriptedClass.privateOwnerOf","hxscript/types/ScriptedClass.hx",452,0xa5b1de3a)
HX_LOCAL_STACK_FRAME(_hx_pos_09d63afdf159e927_474_allows,"hxscript.types.ScriptedClass","allows",0xc7679032,"hxscript.types.ScriptedClass.allows","hxscript/types/ScriptedClass.hx",474,0xa5b1de3a)
HX_LOCAL_STACK_FRAME(_hx_pos_09d63afdf159e927_499_allow,"hxscript.types.ScriptedClass","allow",0xcf87ed21,"hxscript.types.ScriptedClass.allow","hxscript/types/ScriptedClass.hx",499,0xa5b1de3a)
HX_LOCAL_STACK_FRAME(_hx_pos_09d63afdf159e927_535_isOrExtends,"hxscript.types.ScriptedClass","isOrExtends",0x626acfc4,"hxscript.types.ScriptedClass.isOrExtends","hxscript/types/ScriptedClass.hx",535,0xa5b1de3a)
HX_LOCAL_STACK_FRAME(_hx_pos_09d63afdf159e927_555_implementsInterface,"hxscript.types.ScriptedClass","implementsInterface",0x375f08c1,"hxscript.types.ScriptedClass.implementsInterface","hxscript/types/ScriptedClass.hx",555,0xa5b1de3a)
HX_LOCAL_STACK_FRAME(_hx_pos_09d63afdf159e927_626_get_extending,"hxscript.types.ScriptedClass","get_extending",0x835cd3b7,"hxscript.types.ScriptedClass.get_extending","hxscript/types/ScriptedClass.hx",626,0xa5b1de3a)
HX_LOCAL_STACK_FRAME(_hx_pos_09d63afdf159e927_638_get_instanceClass,"hxscript.types.ScriptedClass","get_instanceClass",0x155c0452,"hxscript.types.ScriptedClass.get_instanceClass","hxscript/types/ScriptedClass.hx",638,0xa5b1de3a)
HX_LOCAL_STACK_FRAME(_hx_pos_09d63afdf159e927_648_toString,"hxscript.types.ScriptedClass","toString",0xb6cff714,"hxscript.types.ScriptedClass.toString","hxscript/types/ScriptedClass.hx",648,0xa5b1de3a)
HX_LOCAL_STACK_FRAME(_hx_pos_09d63afdf159e927_662_typeCreateInstance,"hxscript.types.ScriptedClass","typeCreateInstance",0x7d37ef73,"hxscript.types.ScriptedClass.typeCreateInstance","hxscript/types/ScriptedClass.hx",662,0xa5b1de3a)
HX_LOCAL_STACK_FRAME(_hx_pos_09d63afdf159e927_707_superArguments,"hxscript.types.ScriptedClass","superArguments",0x33637ac3,"hxscript.types.ScriptedClass.superArguments","hxscript/types/ScriptedClass.hx",707,0xa5b1de3a)
HX_LOCAL_STACK_FRAME(_hx_pos_09d63afdf159e927_755_typeGetClass,"hxscript.types.ScriptedClass","typeGetClass",0x6e2afb04,"hxscript.types.ScriptedClass.typeGetClass","hxscript/types/ScriptedClass.hx",755,0xa5b1de3a)
HX_LOCAL_STACK_FRAME(_hx_pos_09d63afdf159e927_759_typeGetClassFields,"hxscript.types.ScriptedClass","typeGetClassFields",0x5092189d,"hxscript.types.ScriptedClass.typeGetClassFields","hxscript/types/ScriptedClass.hx",759,0xa5b1de3a)
HX_LOCAL_STACK_FRAME(_hx_pos_8e7c0625b6c4b185_1_typeGetInstanceFields,"hxscript.types.ScriptedClass","typeGetInstanceFields",0x174843a2,"hxscript.types.ScriptedClass.typeGetInstanceFields","?",1,0x0000003f)
HX_LOCAL_STACK_FRAME(_hx_pos_09d63afdf159e927_765_typeGetInstanceFields,"hxscript.types.ScriptedClass","typeGetInstanceFields",0x174843a2,"hxscript.types.ScriptedClass.typeGetInstanceFields","hxscript/types/ScriptedClass.hx",765,0xa5b1de3a)
HX_LOCAL_STACK_FRAME(_hx_pos_09d63afdf159e927_809_isConstantStatic,"hxscript.types.ScriptedClass","isConstantStatic",0x7a003924,"hxscript.types.ScriptedClass.isConstantStatic","hxscript/types/ScriptedClass.hx",809,0xa5b1de3a)
HX_LOCAL_STACK_FRAME(_hx_pos_09d63afdf159e927_838_reflectHasField,"hxscript.types.ScriptedClass","reflectHasField",0x179f1af5,"hxscript.types.ScriptedClass.reflectHasField","hxscript/types/ScriptedClass.hx",838,0xa5b1de3a)
HX_LOCAL_STACK_FRAME(_hx_pos_09d63afdf159e927_848_reflectGetField,"hxscript.types.ScriptedClass","reflectGetField",0xeb1de039,"hxscript.types.ScriptedClass.reflectGetField","hxscript/types/ScriptedClass.hx",848,0xa5b1de3a)
HX_LOCAL_STACK_FRAME(_hx_pos_09d63afdf159e927_859_reflectSetField,"hxscript.types.ScriptedClass","reflectSetField",0x997b39ad,"hxscript.types.ScriptedClass.reflectSetField","hxscript/types/ScriptedClass.hx",859,0xa5b1de3a)
HX_LOCAL_STACK_FRAME(_hx_pos_09d63afdf159e927_869_reflectGetProperty,"hxscript.types.ScriptedClass","reflectGetProperty",0x5ae0f636,"hxscript.types.ScriptedClass.reflectGetProperty","hxscript/types/ScriptedClass.hx",869,0xa5b1de3a)
HX_LOCAL_STACK_FRAME(_hx_pos_09d63afdf159e927_880_reflectSetProperty,"hxscript.types.ScriptedClass","reflectSetProperty",0x654dfd42,"hxscript.types.ScriptedClass.reflectSetProperty","hxscript/types/ScriptedClass.hx",880,0xa5b1de3a)
HX_LOCAL_STACK_FRAME(_hx_pos_09d63afdf159e927_893_initField,"hxscript.types.ScriptedClass","initField",0x32c62422,"hxscript.types.ScriptedClass.initField","hxscript/types/ScriptedClass.hx",893,0xa5b1de3a)
HX_LOCAL_STACK_FRAME(_hx_pos_09d63afdf159e927_929_staticArgType,"hxscript.types.ScriptedClass","staticArgType",0x4a5dfdba,"hxscript.types.ScriptedClass.staticArgType","hxscript/types/ScriptedClass.hx",929,0xa5b1de3a)
HX_LOCAL_STACK_FRAME(_hx_pos_09d63afdf159e927_945_reflectListFields,"hxscript.types.ScriptedClass","reflectListFields",0xede69cac,"hxscript.types.ScriptedClass.reflectListFields","hxscript/types/ScriptedClass.hx",945,0xa5b1de3a)
HX_LOCAL_STACK_FRAME(_hx_pos_09d63afdf159e927_955_threw,"hxscript.types.ScriptedClass","threw",0xbd849d08,"hxscript.types.ScriptedClass.threw","hxscript/types/ScriptedClass.hx",955,0xa5b1de3a)
HX_LOCAL_STACK_FRAME(_hx_pos_09d63afdf159e927_968___default_onExpressionError,"hxscript.types.ScriptedClass","__default_onExpressionError",0x1b6069eb,"hxscript.types.ScriptedClass.__default_onExpressionError","hxscript/types/ScriptedClass.hx",968,0xa5b1de3a)
HX_LOCAL_STACK_FRAME(_hx_pos_09d63afdf159e927_978___default_onInstanceError,"hxscript.types.ScriptedClass","__default_onInstanceError",0x2e2e8a0e,"hxscript.types.ScriptedClass.__default_onInstanceError","hxscript/types/ScriptedClass.hx",978,0xa5b1de3a)
HX_LOCAL_STACK_FRAME(_hx_pos_09d63afdf159e927_518_dotted,"hxscript.types.ScriptedClass","dotted",0xb9fad352,"hxscript.types.ScriptedClass.dotted","hxscript/types/ScriptedClass.hx",518,0xa5b1de3a)
HX_LOCAL_STACK_FRAME(_hx_pos_09d63afdf159e927_586_callsSuper,"hxscript.types.ScriptedClass","callsSuper",0xbf58e38e,"hxscript.types.ScriptedClass.callsSuper","hxscript/types/ScriptedClass.hx",586,0xa5b1de3a)
HX_LOCAL_STACK_FRAME(_hx_pos_09d63afdf159e927_576_callsSuper,"hxscript.types.ScriptedClass","callsSuper",0xbf58e38e,"hxscript.types.ScriptedClass.callsSuper","hxscript/types/ScriptedClass.hx",576,0xa5b1de3a)
static const bool _hx_array_data_dcd1a706_69[] = {
	0,
};
HX_LOCAL_STACK_FRAME(_hx_pos_09d63afdf159e927_825_isConstantField,"hxscript.types.ScriptedClass","isConstantField",0x6186f904,"hxscript.types.ScriptedClass.isConstantField","hxscript/types/ScriptedClass.hx",825,0xa5b1de3a)
namespace hxscript{
namespace types{

void ScriptedClass_obj::__construct( ::Dynamic decl, ::hxscript::Module module){
            	HX_GC_STACKFRAME(&_hx_pos_09d63afdf159e927_23_new)
HXLINE( 119)		this->staticFailure = null();
HXLINE( 112)		this->initializing = false;
HXLINE( 109)		this->initialized = false;
HXLINE( 106)		this->failed = false;
HXLINE( 103)		this->_extendingResolved = false;
HXLINE( 100)		this->_extending = null();
HXLINE(  97)		this->_hx___vars =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE(  91)		this->allowances = null();
HXLINE(  85)		this->privateFields = null();
HXLINE(  82)		this->interfaces = ::cpp::VirtualArray_obj::__new(0);
HXLINE(  58)		this->slotNames = null();
HXLINE(  55)		this->slotIndex = null();
HXLINE(  46)		this->compiledMembers = null();
HXLINE(  40)		this->snapshotAll = false;
HXLINE(  37)		this->safe = false;
HXLINE( 128)		this->name = ( (::String)(decl->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) );
HXLINE( 129)		::Array< ::String > tmp;
HXDLIN( 129)		if (::hx::IsNotNull( module )) {
HXLINE( 129)			tmp = module->pack;
            		}
            		else {
HXLINE( 129)			tmp = null();
            		}
HXDLIN( 129)		::Array< ::String > _hx_tmp;
HXDLIN( 129)		if (::hx::IsNotNull( tmp )) {
HXLINE( 129)			_hx_tmp = tmp;
            		}
            		else {
HXLINE( 129)			_hx_tmp = ::Array_obj< ::String >::__new(0);
            		}
HXDLIN( 129)		this->pack = _hx_tmp;
HXLINE( 130)		this->module = module;
HXLINE( 131)		this->decl = decl;
HXLINE( 133)		::String name = this->name;
HXDLIN( 133)		::Array< ::String > pack = this->pack;
HXDLIN( 133)		::String pack1;
HXDLIN( 133)		::String tmp1;
HXDLIN( 133)		if (::hx::IsNotNull( pack )) {
HXLINE( 133)			tmp1 = pack->join(HX_(".",2e,00,00,00));
            		}
            		else {
HXLINE( 133)			tmp1 = null();
            		}
HXDLIN( 133)		if (::hx::IsNotNull( tmp1 )) {
HXLINE( 133)			pack1 = tmp1;
            		}
            		else {
HXLINE( 133)			pack1 = HX_("",00,00,00,00);
            		}
HXDLIN( 133)		::String _hx_tmp1;
HXDLIN( 133)		if ((pack1.length > 0)) {
HXLINE( 133)			_hx_tmp1 = (((HX_("",00,00,00,00) + pack1) + HX_(".",2e,00,00,00)) + name);
            		}
            		else {
HXLINE( 133)			_hx_tmp1 = name;
            		}
HXDLIN( 133)		this->path = _hx_tmp1;
HXLINE( 135)		this->interp = ( ( ::hxscript::runtime::Interp)(::Type_obj::createInstance(::hxscript::Config_obj::interpClass,::cpp::VirtualArray_obj::__new(0))) );
HXLINE( 136)		this->interp->canDefer = true;
            	}

Dynamic ScriptedClass_obj::__CreateEmpty() { return new ScriptedClass_obj; }

void *ScriptedClass_obj::_hx_vtable = 0;

Dynamic ScriptedClass_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< ScriptedClass_obj > _hx_result = new ScriptedClass_obj();
	_hx_result->__construct(inArgs[0],inArgs[1]);
	return _hx_result;
}

bool ScriptedClass_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x57d40d18;
}

static ::hxscript::proxy::ICustomClassType_obj _hx_hxscript_types_ScriptedClass__hx_hxscript_proxy_ICustomClassType= {
	(  ::Dynamic (::hx::Object::*)(::cpp::VirtualArray))&::hxscript::types::ScriptedClass_obj::typeCreateInstance,
	( ::Array< ::String > (::hx::Object::*)())&::hxscript::types::ScriptedClass_obj::typeGetInstanceFields,
	( ::Array< ::String > (::hx::Object::*)())&::hxscript::types::ScriptedClass_obj::typeGetClassFields,
	(  ::Dynamic (::hx::Object::*)())&::hxscript::types::ScriptedClass_obj::typeGetClass,
};

static ::hxscript::proxy::ICustomReflection_obj _hx_hxscript_types_ScriptedClass__hx_hxscript_proxy_ICustomReflection= {
	( bool (::hx::Object::*)(::String))&::hxscript::types::ScriptedClass_obj::reflectHasField,
	(  ::Dynamic (::hx::Object::*)(::String))&::hxscript::types::ScriptedClass_obj::reflectGetField,
	(  ::Dynamic (::hx::Object::*)(::String, ::Dynamic))&::hxscript::types::ScriptedClass_obj::reflectSetField,
	(  ::Dynamic (::hx::Object::*)(::String))&::hxscript::types::ScriptedClass_obj::reflectGetProperty,
	(  ::Dynamic (::hx::Object::*)(::String, ::Dynamic))&::hxscript::types::ScriptedClass_obj::reflectSetProperty,
	( ::Array< ::String > (::hx::Object::*)())&::hxscript::types::ScriptedClass_obj::reflectListFields,
};

static ::hxscript::proxy::ICustomType_obj _hx_hxscript_types_ScriptedClass__hx_hxscript_proxy_ICustomType= {
};

static ::hxscript::types::IScriptedType_obj _hx_hxscript_types_ScriptedClass__hx_hxscript_types_IScriptedType= {
	( void (::hx::Object::*)( ::hxscript::Environment, ::hxscript::runtime::Interp,::hx::Null< bool > ))&::hxscript::types::ScriptedClass_obj::init,
};

void *ScriptedClass_obj::_hx_getInterface(int inHash) {
	switch(inHash) {
		case (int)0xc388f24b: return &_hx_hxscript_types_ScriptedClass__hx_hxscript_proxy_ICustomClassType;
		case (int)0xd5a48052: return &_hx_hxscript_types_ScriptedClass__hx_hxscript_proxy_ICustomReflection;
		case (int)0xf2a55e21: return &_hx_hxscript_types_ScriptedClass__hx_hxscript_proxy_ICustomType;
		case (int)0x9390f9ef: return &_hx_hxscript_types_ScriptedClass__hx_hxscript_types_IScriptedType;
	}
	#ifdef HXCPP_SCRIPTABLE
	return super::_hx_getInterface(inHash);
	#else
	return 0;
	#endif
}

 ::Dynamic ScriptedClass_obj::boundMember(::String name, ::Dynamic instance){
            	HX_STACKFRAME(&_hx_pos_09d63afdf159e927_67_boundMember)
HXLINE(  68)		if (::hx::IsNull( this->compiledMembers )) {
HXLINE(  69)			return null();
            		}
HXLINE(  71)		 ::Dynamic make = this->compiledMembers->get(name);
HXLINE(  72)		if (::hx::IsNull( make )) {
HXLINE(  72)			return null();
            		}
            		else {
HXLINE(  72)			return make(instance);
            		}
HXDLIN(  72)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC2(ScriptedClass_obj,boundMember,return )

void ScriptedClass_obj::init( ::hxscript::Environment env, ::hxscript::runtime::Interp baseInterp,::hx::Null< bool >  __o_restore){
            		HX_BEGIN_LOCAL_FUNC_S6(::hx::LocalFunc,_hx_Closure_2, ::hxscript::types::ScriptedClass,_gthis,::Array< ::String >,foundOverridingFields, ::hxscript::Environment,env,::Array< ::String >,knownFields,::Array< ::String >,overridingFields,::Array< ::String >,inheritedFields) HXARGC(1)
            		void _hx_run( ::Dynamic extending){
            			HX_GC_STACKFRAME(&_hx_pos_8e7c0625b6c4b185_1_init)
HXLINE(   1)			while(true){
HXLINE( 319)				if (::Std_obj::isOfType(extending,::hx::ClassOf< ::hxscript::types::ScriptedClass >())) {
HXLINE( 320)					 ::hxscript::types::ScriptedClass extend = ( ( ::hxscript::types::ScriptedClass)(extending) );
HXLINE( 322)					bool overrideFieldCheck;
HXDLIN( 322)					bool overrideFieldCheck1;
HXDLIN( 322)					bool overrideFieldCheck2;
HXDLIN( 322)					if (::hx::IsNotNull( extend->module )) {
HXLINE( 322)						overrideFieldCheck2 = !(extend->initializing);
            					}
            					else {
HXLINE( 322)						overrideFieldCheck2 = false;
            					}
HXDLIN( 322)					if (overrideFieldCheck2) {
HXLINE( 322)						overrideFieldCheck1 = !(extend->initialized);
            					}
            					else {
HXLINE( 322)						overrideFieldCheck1 = false;
            					}
HXDLIN( 322)					if (overrideFieldCheck1) {
HXLINE( 322)						overrideFieldCheck = !(extend->failed);
            					}
            					else {
HXLINE( 322)						overrideFieldCheck = false;
            					}
HXDLIN( 322)					if (overrideFieldCheck) {
HXLINE( 323)						bool overrideFieldCheck3;
HXDLIN( 323)						if (!(extend->module->starting)) {
HXLINE( 323)							overrideFieldCheck3 = !(extend->module->started);
            						}
            						else {
HXLINE( 323)							overrideFieldCheck3 = false;
            						}
HXDLIN( 323)						if (overrideFieldCheck3) {
HXLINE( 324)							extend->module->start(env);
            						}
HXLINE( 326)						extend->module->startType(env,extend);
            					}
HXLINE( 329)					{
HXLINE( 329)						int _g = 0;
HXDLIN( 329)						::Array< ::Dynamic> _g1 = ( (::Array< ::Dynamic>)(extend->decl->__Field(HX_("fields",79,8e,8e,80),::hx::paccDynamic)) );
HXDLIN( 329)						while((_g < _g1->length)){
HXLINE( 329)							 ::Dynamic field = _g1->__get(_g);
HXDLIN( 329)							_g = (_g + 1);
HXLINE( 330)							::String f = ( (::String)(field->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) );
HXLINE( 332)							bool overrideFieldCheck4;
HXDLIN( 332)							if ((f != HX_("new",60,d0,53,00))) {
HXLINE( 332)								overrideFieldCheck4 = ( (::Array< ::Dynamic>)(field->__Field(HX_("access",a4,95,06,0b),::hx::paccDynamic)) )->contains(::hxscript::syntax::FieldAccess_obj::AStatic_dyn());
            							}
            							else {
HXLINE( 332)								overrideFieldCheck4 = true;
            							}
HXDLIN( 332)							if (overrideFieldCheck4) {
HXLINE( 333)								continue;
            							}
HXLINE( 335)							if (!(inheritedFields->contains(f))) {
HXLINE( 336)								inheritedFields->push(f);
            							}
HXLINE( 338)							if (overridingFields->contains(f)) {
HXLINE( 339)								if (!(foundOverridingFields->contains(f))) {
HXLINE( 340)									foundOverridingFields->push(f);
            								}
            							}
            							else {
HXLINE( 341)								if (knownFields->contains(f)) {
HXLINE( 342)									HX_STACK_DO_THROW((((HX_("Field ",46,02,23,b5) + f) + HX_(" should be declared with 'override' since it is inherited from superclass ",c2,e1,86,30)) + extend->name));
            								}
            							}
            						}
            					}
HXLINE( 346)					if (::hx::IsNotNull( extend->get_extending() )) {
HXLINE( 347)						extending = extend->get_extending();
HXLINE(   1)						continue;
            					}
            				}
            				else {
HXLINE( 349)					 ::Dynamic cls = _gthis->get_instanceClass();
HXLINE( 350)					if (::hx::IsNull( cls )) {
HXLINE( 351)						return;
            					}
HXLINE( 353)					::Array< ::String > instanceFields;
HXDLIN( 353)					::Array< ::String > tmp = ( (::Array< ::String >)(cls->__Field(HX_("instanceFields",ee,7f,23,7b),::hx::paccDynamic)) );
HXDLIN( 353)					if (::hx::IsNotNull( tmp )) {
HXLINE( 353)						instanceFields = tmp;
            					}
            					else {
HXLINE( 353)						instanceFields = ::Type_obj::getInstanceFields(cls);
            					}
HXLINE( 354)					::Array< ::String > inlinedFields = ( (::Array< ::String >)(cls->__Field(HX_("inlinedFields",c4,88,bc,40),::hx::paccDynamic)) );
HXLINE( 355)					::Array< ::String > unexposedFields = ( (::Array< ::String >)(cls->__Field(HX_("unexposedFields",40,3a,9e,1c),::hx::paccDynamic)) );
HXLINE( 357)					{
HXLINE( 357)						int _g2 = 0;
HXDLIN( 357)						while((_g2 < instanceFields->length)){
HXLINE( 357)							::String field1 = instanceFields->__get(_g2);
HXDLIN( 357)							_g2 = (_g2 + 1);
HXLINE( 358)							if (::hxscript::macro::Scripted_obj::ignoreFields->contains(field1)) {
HXLINE( 359)								continue;
            							}
HXLINE( 361)							if (!(inheritedFields->contains(field1))) {
HXLINE( 362)								inheritedFields->push(field1);
            							}
HXLINE( 364)							if (overridingFields->contains(field1)) {
HXLINE( 365)								 ::Dynamic overrideFieldCheck5;
HXDLIN( 365)								if (::hx::IsNotNull( inlinedFields )) {
HXLINE( 365)									overrideFieldCheck5 = inlinedFields->contains(field1);
            								}
            								else {
HXLINE( 365)									overrideFieldCheck5 = null();
            								}
HXDLIN( 365)								if (( (bool)(overrideFieldCheck5) )) {
HXLINE( 366)									HX_STACK_DO_THROW(((HX_("Field ",46,02,23,b5) + field1) + HX_(" is inlined and cannot be overridden",68,ba,3f,dc)));
            								}
            								else {
HXLINE( 367)									 ::Dynamic overrideFieldCheck6;
HXDLIN( 367)									if (::hx::IsNotNull( unexposedFields )) {
HXLINE( 367)										overrideFieldCheck6 = unexposedFields->contains(field1);
            									}
            									else {
HXLINE( 367)										overrideFieldCheck6 = null();
            									}
HXDLIN( 367)									if (( (bool)(overrideFieldCheck6) )) {
HXLINE( 368)										HX_STACK_DO_THROW(((HX_("Field ",46,02,23,b5) + field1) + HX_(" is unexposed and cannot be overridden",ec,c7,a9,41)));
            									}
            								}
HXLINE( 371)								if (!(foundOverridingFields->contains(field1))) {
HXLINE( 372)									foundOverridingFields->push(field1);
            								}
            							}
            							else {
HXLINE( 373)								if (knownFields->contains(field1)) {
HXLINE( 374)									HX_STACK_DO_THROW((((HX_("Field ",46,02,23,b5) + field1) + HX_(" should be declared with 'override' since it is inherited from superclass ",c2,e1,86,30)) + cls->__Field(HX_("getBaseClass",f1,be,93,67),::hx::paccDynamic)()));
            								}
            							}
            						}
            					}
            				}
HXLINE(   1)				return;
            			}
            		}
            		HX_END_LOCAL_FUNC1((void))

            		bool restore = __o_restore.Default(true);
            	HX_GC_STACKFRAME(&_hx_pos_09d63afdf159e927_148_init)
HXDLIN( 148)		 ::hxscript::types::ScriptedClass _gthis = ::hx::ObjectPtr<OBJ_>(this);
HXLINE( 149)		this->_extending = null();
HXLINE( 150)		this->_extendingResolved = false;
HXLINE( 151)		this->staticFailure = null();
HXLINE( 153)		this->privateFields = null();
HXLINE( 154)		{
HXLINE( 154)			int _g = 0;
HXDLIN( 154)			::Array< ::Dynamic> _g1 = ( (::Array< ::Dynamic>)(this->decl->__Field(HX_("fields",79,8e,8e,80),::hx::paccDynamic)) );
HXDLIN( 154)			while((_g < _g1->length)){
HXLINE( 154)				 ::Dynamic field = _g1->__get(_g);
HXDLIN( 154)				_g = (_g + 1);
HXLINE( 155)				if (!(( (::Array< ::Dynamic>)(field->__Field(HX_("access",a4,95,06,0b),::hx::paccDynamic)) )->contains(::hxscript::syntax::FieldAccess_obj::APrivate_dyn()))) {
HXLINE( 156)					continue;
            				}
HXLINE( 158)				if (::hx::IsNull( this->privateFields )) {
HXLINE( 159)					this->privateFields = ::Array_obj< ::String >::__new(0);
            				}
HXLINE( 160)				this->privateFields->push( ::Dynamic(field->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)));
            			}
            		}
HXLINE( 163)		this->allowances = null();
HXLINE( 164)		{
HXLINE( 164)			int _g2 = 0;
HXDLIN( 164)			::Array< ::Dynamic> _g3 = ( (::Array< ::Dynamic>)(this->decl->__Field(HX_("meta",c5,4a,59,48),::hx::paccDynamic)) );
HXDLIN( 164)			while((_g2 < _g3->length)){
HXLINE( 164)				 ::Dynamic meta = _g3->__get(_g2);
HXDLIN( 164)				_g2 = (_g2 + 1);
HXLINE( 165)				this->allow(HX_("",00,00,00,00),meta);
            			}
            		}
HXLINE( 166)		{
HXLINE( 166)			int _g4 = 0;
HXDLIN( 166)			::Array< ::Dynamic> _g5 = ( (::Array< ::Dynamic>)(this->decl->__Field(HX_("fields",79,8e,8e,80),::hx::paccDynamic)) );
HXDLIN( 166)			while((_g4 < _g5->length)){
HXLINE( 166)				 ::Dynamic field1 = _g5->__get(_g4);
HXDLIN( 166)				_g4 = (_g4 + 1);
HXLINE( 167)				if (::hx::IsNotNull( field1->__Field(HX_("meta",c5,4a,59,48),::hx::paccDynamic) )) {
HXLINE( 168)					int _g6 = 0;
HXDLIN( 168)					::Array< ::Dynamic> _g7 = ( (::Array< ::Dynamic>)(field1->__Field(HX_("meta",c5,4a,59,48),::hx::paccDynamic)) );
HXDLIN( 168)					while((_g6 < _g7->length)){
HXLINE( 168)						 ::Dynamic meta1 = _g7->__get(_g6);
HXDLIN( 168)						_g6 = (_g6 + 1);
HXLINE( 169)						this->allow(( (::String)(field1->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) ),meta1);
            					}
            				}
            			}
            		}
HXLINE( 171)		this->interp->environment = env;
HXLINE( 172)		this->interp->ownerClass = ::hx::ObjectPtr<OBJ_>(this);
HXLINE( 173)		this->interp->setDefaults(true,::hx::IsNull( baseInterp ));
HXLINE( 175)		if (::hx::IsNotNull( baseInterp )) {
HXLINE( 176)			{
HXLINE( 176)				int _g8 = 0;
HXDLIN( 176)				::cpp::VirtualArray _g9 = baseInterp->usings;
HXDLIN( 176)				while((_g8 < _g9->get_length())){
HXLINE( 176)					 ::Dynamic u = _g9->__get(_g8);
HXDLIN( 176)					_g8 = (_g8 + 1);
HXLINE( 177)					this->interp->usings->push(u);
            				}
            			}
HXLINE( 178)			{
HXLINE( 178)				 ::Dynamic _g10 = baseInterp->imports->keyValueIterator();
HXDLIN( 178)				while(( (bool)(_g10->__Field(HX_("hasNext",6d,a5,46,18),::hx::paccDynamic)()) )){
HXLINE( 178)					 ::Dynamic _g11 = _g10->__Field(HX_("next",f3,84,02,49),::hx::paccDynamic)();
HXDLIN( 178)					::String k = ( (::String)(_g11->__Field(HX_("key",9f,89,51,00),::hx::paccDynamic)) );
HXDLIN( 178)					 ::Dynamic i =  ::Dynamic(_g11->__Field(HX_("value",71,7f,b8,31),::hx::paccDynamic));
HXLINE( 179)					{
HXLINE( 179)						 ::hxscript::runtime::Bindings _this = this->interp->imports;
HXDLIN( 179)						if (::hx::IsNotNull( _this->watcher )) {
HXLINE( 179)							::hxscript::runtime::Globals_obj::wrote(_this->watcher,k,i);
            						}
HXDLIN( 179)						_this->version++;
HXDLIN( 179)						_this->held->set(k,i);
            					}
            				}
            			}
HXLINE( 180)			{
HXLINE( 180)				 ::Dynamic _g12 = baseInterp->variables->keyValueIterator();
HXDLIN( 180)				while(( (bool)(_g12->__Field(HX_("hasNext",6d,a5,46,18),::hx::paccDynamic)()) )){
HXLINE( 180)					 ::Dynamic _g13 = _g12->__Field(HX_("next",f3,84,02,49),::hx::paccDynamic)();
HXDLIN( 180)					::String k1 = ( (::String)(_g13->__Field(HX_("key",9f,89,51,00),::hx::paccDynamic)) );
HXDLIN( 180)					 ::Dynamic v =  ::Dynamic(_g13->__Field(HX_("value",71,7f,b8,31),::hx::paccDynamic));
HXLINE( 181)					if (!(this->interp->variables->exists(k1))) {
HXLINE( 182)						 ::hxscript::runtime::Bindings _this1 = this->interp->variables;
HXDLIN( 182)						if (::hx::IsNotNull( _this1->watcher )) {
HXLINE( 182)							::hxscript::runtime::Globals_obj::wrote(_this1->watcher,k1,v);
            						}
HXDLIN( 182)						_this1->version++;
HXDLIN( 182)						_this1->held->set(k1,v);
            					}
            				}
            			}
            		}
HXLINE( 190)		::String _hx_tmp;
HXDLIN( 190)		bool _hx_tmp1;
HXDLIN( 190)		if (::hx::IsNotNull( this->module )) {
HXLINE( 190)			_hx_tmp1 = ::hx::IsNull( this->module->pack );
            		}
            		else {
HXLINE( 190)			_hx_tmp1 = true;
            		}
HXDLIN( 190)		if (_hx_tmp1) {
HXLINE( 190)			if (::hx::IsNull( baseInterp )) {
HXLINE( 190)				_hx_tmp = HX_("",00,00,00,00);
            			}
            			else {
HXLINE( 190)				_hx_tmp = baseInterp->packagePath;
            			}
            		}
            		else {
HXLINE( 190)			_hx_tmp = this->module->pack->join(HX_(".",2e,00,00,00));
            		}
HXDLIN( 190)		this->interp->packagePath = _hx_tmp;
HXLINE( 192)		 ::hxscript::runtime::Interp _hx_tmp2 = this->interp;
HXDLIN( 192)		 ::hxscript::Module tmp = this->module;
HXDLIN( 192)		::String tmp1;
HXDLIN( 192)		if (::hx::IsNotNull( tmp )) {
HXLINE( 192)			tmp1 = tmp->get_path();
            		}
            		else {
HXLINE( 192)			tmp1 = null();
            		}
HXDLIN( 192)		::String _hx_tmp3;
HXDLIN( 192)		if (::hx::IsNotNull( tmp1 )) {
HXLINE( 192)			_hx_tmp3 = tmp1;
            		}
            		else {
HXLINE( 192)			_hx_tmp3 = this->name;
            		}
HXDLIN( 192)		_hx_tmp2->pushStack(::hxscript::runtime::StackItem_obj::SModule(_hx_tmp3),null());
HXLINE( 194)		this->safe = false;
HXLINE( 195)		this->snapshotAll = false;
HXLINE( 196)		{
HXLINE( 196)			int _g14 = 0;
HXDLIN( 196)			::Array< ::Dynamic> _g15 = ( (::Array< ::Dynamic>)(this->decl->__Field(HX_("meta",c5,4a,59,48),::hx::paccDynamic)) );
HXDLIN( 196)			while((_g14 < _g15->length)){
HXLINE( 196)				 ::Dynamic meta2 = _g15->__get(_g14);
HXDLIN( 196)				_g14 = (_g14 + 1);
HXLINE( 197)				bool _hx_tmp4;
HXDLIN( 197)				if (!(this->safe)) {
HXLINE( 197)					_hx_tmp4 = ::hx::IsEq( meta2->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic),HX_(":safe",87,22,8b,b1) );
            				}
            				else {
HXLINE( 197)					_hx_tmp4 = true;
            				}
HXDLIN( 197)				this->safe = _hx_tmp4;
HXLINE( 198)				bool _hx_tmp5;
HXDLIN( 198)				if (!(this->snapshotAll)) {
HXLINE( 198)					_hx_tmp5 = ::hx::IsEq( meta2->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic),HX_(":snapshot",7e,e2,65,ec) );
            				}
            				else {
HXLINE( 198)					_hx_tmp5 = true;
            				}
HXDLIN( 198)				this->snapshotAll = _hx_tmp5;
            			}
            		}
HXLINE( 201)		::Array< ::String > overridingFields = ::Array_obj< ::String >::__new(0);
HXLINE( 202)		::Array< ::String > knownFields = ::Array_obj< ::String >::__new(0);
HXLINE( 204)		{
HXLINE( 204)			int _g16 = 0;
HXDLIN( 204)			::Array< ::Dynamic> _g17 = ( (::Array< ::Dynamic>)(this->decl->__Field(HX_("fields",79,8e,8e,80),::hx::paccDynamic)) );
HXDLIN( 204)			while((_g16 < _g17->length)){
HXLINE( 204)				 ::Dynamic field2 = _g17->__get(_g16);
HXDLIN( 204)				_g16 = (_g16 + 1);
HXLINE( 205)				::String f = ( (::String)(field2->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) );
HXLINE( 207)				if ((f == HX_("new",60,d0,53,00))) {
HXLINE( 208)					continue;
            				}
HXLINE( 210)				if (::hxscript::macro::Scripted_obj::ignoreFields->contains(f)) {
HXLINE( 211)					HX_STACK_DO_THROW(((HX_("Field ",46,02,23,b5) + f) + HX_(" reserved for internal use!!! - hxScript",00,af,19,44)));
            				}
            				else {
HXLINE( 212)					if (knownFields->contains(f)) {
HXLINE( 213)						HX_STACK_DO_THROW((((HX_("Duplicate class field declaration: ",5d,ab,8b,43) + this->name) + HX_(".",2e,00,00,00)) + f));
            					}
            					else {
HXLINE( 215)						knownFields->push(f);
HXLINE( 216)						if (( (::Array< ::Dynamic>)(field2->__Field(HX_("access",a4,95,06,0b),::hx::paccDynamic)) )->contains(::hxscript::syntax::FieldAccess_obj::AOverride_dyn())) {
HXLINE( 217)							overridingFields->push(f);
            						}
            					}
            				}
HXLINE( 220)				if (!(( (::Array< ::Dynamic>)(field2->__Field(HX_("access",a4,95,06,0b),::hx::paccDynamic)) )->contains(::hxscript::syntax::FieldAccess_obj::AStatic_dyn()))) {
HXLINE( 221)					continue;
            				}
HXLINE( 223)				 ::hxscript::runtime::Variable l =  ::hxscript::runtime::Variable_obj::__alloc( HX_CTX ,null(),null(),null(),null(),null(),null(),null(),( (::Array< ::Dynamic>)(field2->__Field(HX_("access",a4,95,06,0b),::hx::paccDynamic)) ),null(),null());
HXLINE( 225)				{
HXLINE( 225)					 ::hxscript::syntax::FieldKind _g18 = field2->__Field(HX_("kind",54,e1,09,47),::hx::paccDynamic);
HXDLIN( 225)					if ((_g18->_hx_getIndex() == 1)) {
HXLINE( 227)						 ::Dynamic _g19 = _g18->_hx_getObject(0);
HXDLIN( 227)						{
HXLINE( 228)							if (::hx::IsNotNull( _g19->__Field(HX_("get",96,80,4e,00),::hx::paccDynamic) )) {
HXLINE( 229)								l->get = ( (::String)(_g19->__Field(HX_("get",96,80,4e,00),::hx::paccDynamic)) );
HXLINE( 230)								if (::hx::IsEq( _g19->__Field(HX_("get",96,80,4e,00),::hx::paccDynamic),HX_("null",87,9e,0e,49) )) {
HXLINE( 230)									::hxscript::runtime::Interp_obj::trackAccess = true;
            								}
            							}
HXLINE( 232)							if (::hx::IsNotNull( _g19->__Field(HX_("set",a2,9b,57,00),::hx::paccDynamic) )) {
HXLINE( 233)								l->set = ( (::String)(_g19->__Field(HX_("set",a2,9b,57,00),::hx::paccDynamic)) );
HXLINE( 234)								if (::hx::IsEq( _g19->__Field(HX_("set",a2,9b,57,00),::hx::paccDynamic),HX_("null",87,9e,0e,49) )) {
HXLINE( 234)									::hxscript::runtime::Interp_obj::trackAccess = true;
            								}
            							}
HXLINE( 236)							if (::hx::IsNotNull( _g19->__Field(HX_("isFinal",2c,03,20,9d),::hx::paccDynamic) )) {
HXLINE( 237)								l->isFinal = ( (bool)(_g19->__Field(HX_("isFinal",2c,03,20,9d),::hx::paccDynamic)) );
            							}
            						}
            					}
            				}
HXLINE( 240)				this->interp->frameLocals->set(f,l);
            			}
            		}
HXLINE( 248)		{
HXLINE( 248)			int _g20 = 0;
HXDLIN( 248)			::Array< ::Dynamic> _g21 = ( (::Array< ::Dynamic>)(this->decl->__Field(HX_("fields",79,8e,8e,80),::hx::paccDynamic)) );
HXDLIN( 248)			while((_g20 < _g21->length)){
HXLINE( 248)				 ::Dynamic field3 = _g21->__get(_g20);
HXDLIN( 248)				_g20 = (_g20 + 1);
HXLINE( 249)				bool _hx_tmp6;
HXDLIN( 249)				if (::hx::IsNotEq( field3->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic),HX_("new",60,d0,53,00) )) {
HXLINE( 249)					_hx_tmp6 = !(( (::Array< ::Dynamic>)(field3->__Field(HX_("access",a4,95,06,0b),::hx::paccDynamic)) )->contains(::hxscript::syntax::FieldAccess_obj::AStatic_dyn()));
            				}
            				else {
HXLINE( 249)					_hx_tmp6 = true;
            				}
HXDLIN( 249)				if (_hx_tmp6) {
HXLINE( 250)					continue;
            				}
HXLINE( 252)				{
HXLINE( 252)					 ::hxscript::syntax::FieldKind _g22 = field3->__Field(HX_("kind",54,e1,09,47),::hx::paccDynamic);
HXDLIN( 252)					switch((int)(_g22->_hx_getIndex())){
            						case (int)0: {
HXLINE( 253)							 ::Dynamic _g23 = _g22->_hx_getObject(0);
HXLINE( 254)							{
HXLINE( 254)								 ::hxscript::runtime::Variable _this2 = ( ( ::hxscript::runtime::Variable)(this->interp->frameLocals->get( ::Dynamic(field3->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)))) );
HXDLIN( 254)								 ::Dynamic v1 = this->interp->buildFunction(( (::String)(field3->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) ),( (::Array< ::Dynamic>)(_g23->__Field(HX_("args",5d,8d,74,40),::hx::paccDynamic)) ),( ( ::hxscript::syntax::Expr)(_g23->__Field(HX_("expr",35,fd,1d,43),::hx::paccDynamic)) ),_g23->__Field(HX_("ret",61,d9,56,00),::hx::paccDynamic),null(),this->interp->frameLocals,null());
HXDLIN( 254)								_this2->lane = 0;
HXDLIN( 254)								_this2->ref = v1;
            							}
            						}
            						break;
            						case (int)1: {
            						}
            						break;
            					}
            				}
            			}
            		}
HXLINE( 259)		{
HXLINE( 259)			int _g24 = 0;
HXDLIN( 259)			::Array< ::Dynamic> _g25 = ( (::Array< ::Dynamic>)(this->decl->__Field(HX_("fields",79,8e,8e,80),::hx::paccDynamic)) );
HXDLIN( 259)			while((_g24 < _g25->length)){
HXLINE( 259)				 ::Dynamic field4 = _g25->__get(_g24);
HXDLIN( 259)				_g24 = (_g24 + 1);
HXLINE( 260)				::String f1 = ( (::String)(field4->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) );
HXLINE( 262)				bool _hx_tmp7;
HXDLIN( 262)				if ((f1 != HX_("new",60,d0,53,00))) {
HXLINE( 262)					_hx_tmp7 = !(( (::Array< ::Dynamic>)(field4->__Field(HX_("access",a4,95,06,0b),::hx::paccDynamic)) )->contains(::hxscript::syntax::FieldAccess_obj::AStatic_dyn()));
            				}
            				else {
HXLINE( 262)					_hx_tmp7 = true;
            				}
HXDLIN( 262)				if (_hx_tmp7) {
HXLINE( 263)					continue;
            				}
HXLINE( 265)				{
HXLINE( 265)					 ::hxscript::syntax::FieldKind _g26 = field4->__Field(HX_("kind",54,e1,09,47),::hx::paccDynamic);
HXDLIN( 265)					switch((int)(_g26->_hx_getIndex())){
            						case (int)0: {
            						}
            						break;
            						case (int)1: {
HXLINE( 268)							 ::Dynamic v2 = _g26->_hx_getObject(0);
HXDLIN( 268)							{
HXLINE( 269)								if (restore) {
HXLINE( 270)									bool snapshot = this->snapshotAll;
HXLINE( 271)									if (!(snapshot)) {
HXLINE( 272)										int _g27 = 0;
HXDLIN( 272)										::Array< ::Dynamic> _g28 = ( (::Array< ::Dynamic>)(field4->__Field(HX_("meta",c5,4a,59,48),::hx::paccDynamic)) );
HXDLIN( 272)										while((_g27 < _g28->length)){
HXLINE( 272)											 ::Dynamic meta3 = _g28->__get(_g27);
HXDLIN( 272)											_g27 = (_g27 + 1);
HXLINE( 273)											if (!(snapshot)) {
HXLINE( 273)												snapshot = ::hx::IsEq( meta3->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic),HX_(":snapshot",7e,e2,65,ec) );
            											}
            											else {
HXLINE( 273)												snapshot = true;
            											}
            										}
            									}
HXLINE( 275)									bool _hx_tmp8;
HXDLIN( 275)									if (snapshot) {
HXLINE( 275)										_hx_tmp8 = ::hxscript::Module_obj::snapshots->exists(this->path);
            									}
            									else {
HXLINE( 275)										_hx_tmp8 = false;
            									}
HXDLIN( 275)									if (_hx_tmp8) {
HXLINE( 276)										 ::haxe::ds::StringMap fields = ( ( ::haxe::ds::StringMap)(::hxscript::Module_obj::snapshots->get(this->path)) );
HXLINE( 277)										if (fields->exists(f1)) {
HXLINE( 278)											{
HXLINE( 278)												 ::hxscript::runtime::Variable _this3 = ( ( ::hxscript::runtime::Variable)(this->interp->frameLocals->get(f1)) );
HXDLIN( 278)												 ::Dynamic v3 = fields->get(f1);
HXDLIN( 278)												_this3->lane = 0;
HXDLIN( 278)												_this3->ref = v3;
            											}
HXLINE( 279)											continue;
            										}
            									}
            								}
HXLINE( 284)								try {
            									HX_STACK_CATCHABLE( ::hxscript::types::Defer, 0);
            									HX_STACK_CATCHABLE( ::haxe::ValueException, 1);
            									HX_STACK_CATCHABLE( ::Dynamic, 2);
HXLINE( 285)									this->initField(f1,v2);
            								} catch( ::Dynamic _hx_e) {
            									if (_hx_e.IsClass<  ::hxscript::types::Defer >() ){
            										HX_BEGIN_LOCAL_FUNC_S3(::hx::LocalFunc,_hx_Closure_0, ::hxscript::types::ScriptedClass,_gthis, ::Dynamic,v2,::String,f1) HXARGC(1)
            										bool _hx_run( ::haxe::ds::StringMap _){
            											HX_GC_STACKFRAME(&_hx_pos_09d63afdf159e927_289_init)
HXLINE( 290)											try {
            												HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 291)												_gthis->initField(f1,v2);
            											} catch( ::Dynamic _hx_e) {
            												if (_hx_e.IsClass<  ::Dynamic >() ){
            													HX_STACK_BEGIN_CATCH
            													 ::Dynamic _g = _hx_e;
HXLINE( 292)													 ::haxe::Exception _g1 = ::haxe::Exception_obj::caught(_g);
HXDLIN( 292)													{
HXLINE( 292)														 ::haxe::Exception e = _g1;
HXDLIN( 292)														{
HXLINE( 293)															::String _hx_tmp;
HXDLIN( 293)															if (::hx::IsNotNull( _gthis->staticFailure )) {
HXLINE( 293)																_hx_tmp = _gthis->staticFailure;
            															}
            															else {
HXLINE( 293)																::String _hx_tmp1 = ((HX_("",00,00,00,00) + f1) + HX_(": ",a6,32,00,00));
HXDLIN( 293)																_hx_tmp = (_hx_tmp1 + e->get_message());
            															}
HXDLIN( 293)															_gthis->staticFailure = _hx_tmp;
HXLINE( 294)															_gthis->threw(e,f1);
HXLINE( 295)															_gthis->onExpressionError(e,f1, ::Dynamic(v2->__Field(HX_("expr",35,fd,1d,43),::hx::paccDynamic)));
            														}
            													}
            												}
            												else {
            													HX_STACK_DO_THROW(_hx_e);
            												}
            											}
HXLINE( 298)											return false;
            										}
            										HX_END_LOCAL_FUNC1(return)

            										HX_STACK_BEGIN_CATCH
            										 ::hxscript::types::Defer d = _hx_e;
HXLINE( 287)										::Array< ::Dynamic> signal1;
HXDLIN( 287)										::Array< ::Dynamic> tmp21;
HXDLIN( 287)										if (::hx::IsNotNull( env )) {
HXLINE( 287)											tmp21 = env->onInitialized;
            										}
            										else {
HXLINE( 287)											tmp21 = null();
            										}
HXDLIN( 287)										if (::hx::IsNotNull( tmp21 )) {
HXLINE( 287)											signal1 = tmp21;
            										}
            										else {
HXLINE( 287)											signal1 = this->module->onInitialized;
            										}
HXLINE( 289)										signal1->push( ::Dynamic(new _hx_Closure_0(_gthis,v2,f1)));
            									}
            									else if (_hx_e.IsClass<  ::haxe::ValueException >() ){
            										HX_STACK_BEGIN_CATCH
            										 ::haxe::ValueException _g29 = _hx_e;
HXLINE( 286)										{
HXLINE( 286)											null();
            										}
HXLINE( 284)										if (::Std_obj::isOfType(_g29->value,::hx::ClassOf< ::hxscript::types::Defer >())) {
            											HX_BEGIN_LOCAL_FUNC_S3(::hx::LocalFunc,_hx_Closure_1, ::hxscript::types::ScriptedClass,_gthis, ::Dynamic,v2,::String,f1) HXARGC(1)
            											bool _hx_run( ::haxe::ds::StringMap _){
            												HX_GC_STACKFRAME(&_hx_pos_09d63afdf159e927_289_init)
HXLINE( 290)												try {
            													HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 291)													_gthis->initField(f1,v2);
            												} catch( ::Dynamic _hx_e) {
            													if (_hx_e.IsClass<  ::Dynamic >() ){
            														HX_STACK_BEGIN_CATCH
            														 ::Dynamic _g = _hx_e;
HXLINE( 292)														 ::haxe::Exception _g1 = ::haxe::Exception_obj::caught(_g);
HXDLIN( 292)														{
HXLINE( 293)															::String _hx_tmp;
HXDLIN( 293)															if (::hx::IsNotNull( _gthis->staticFailure )) {
HXLINE( 293)																_hx_tmp = _gthis->staticFailure;
            															}
            															else {
HXLINE( 293)																::String _hx_tmp1 = ((HX_("",00,00,00,00) + f1) + HX_(": ",a6,32,00,00));
HXDLIN( 293)																_hx_tmp = (_hx_tmp1 + _g1->get_message());
            															}
HXDLIN( 293)															_gthis->staticFailure = _hx_tmp;
HXLINE( 294)															_gthis->threw(_g1,f1);
HXLINE( 295)															_gthis->onExpressionError(_g1,f1, ::Dynamic(v2->__Field(HX_("expr",35,fd,1d,43),::hx::paccDynamic)));
            														}
            													}
            													else {
            														HX_STACK_DO_THROW(_hx_e);
            													}
            												}
HXLINE( 298)												return false;
            											}
            											HX_END_LOCAL_FUNC1(return)

HXLINE( 287)											::Array< ::Dynamic> signal1;
HXDLIN( 287)											::Array< ::Dynamic> tmp21;
HXDLIN( 287)											if (::hx::IsNotNull( env )) {
HXLINE( 287)												tmp21 = env->onInitialized;
            											}
            											else {
HXLINE( 287)												tmp21 = null();
            											}
HXDLIN( 287)											if (::hx::IsNotNull( tmp21 )) {
HXLINE( 287)												signal1 = tmp21;
            											}
            											else {
HXLINE( 287)												signal1 = this->module->onInitialized;
            											}
HXLINE( 289)											signal1->push( ::Dynamic(new _hx_Closure_1(_gthis,v2,f1)));
            										}
            										else {
HXLINE( 284)											HX_STACK_DO_THROW(_g29);
            										}
            									}
            									else if (_hx_e.IsClass<  ::Dynamic >() ){
            										HX_STACK_BEGIN_CATCH
            										 ::Dynamic _g30 = _hx_e;
HXLINE( 300)										 ::haxe::Exception _g31 = ::haxe::Exception_obj::caught(_g30);
HXDLIN( 300)										{
HXLINE( 301)											::String _hx_tmp9;
HXDLIN( 301)											if (::hx::IsNotNull( this->staticFailure )) {
HXLINE( 301)												_hx_tmp9 = this->staticFailure;
            											}
            											else {
HXLINE( 301)												::String _hx_tmp10 = ((HX_("",00,00,00,00) + f1) + HX_(": ",a6,32,00,00));
HXDLIN( 301)												_hx_tmp9 = (_hx_tmp10 + _g31->get_message());
            											}
HXDLIN( 301)											this->staticFailure = _hx_tmp9;
HXLINE( 302)											this->threw(_g31,f1);
HXLINE( 303)											this->onExpressionError(_g31,f1, ::Dynamic(v2->__Field(HX_("expr",35,fd,1d,43),::hx::paccDynamic)));
            										}
            									}
            									else {
            										HX_STACK_DO_THROW(_hx_e);
            									}
            								}
            							}
            						}
            						break;
            					}
            				}
HXLINE( 307)				{
HXLINE( 307)					::Dynamic this1 = this->_hx___vars;
HXDLIN( 307)					 ::hxscript::runtime::Variable value = ( ( ::hxscript::runtime::Variable)(this->interp->frameLocals->get(f1)) );
HXDLIN( 307)					( ( ::haxe::ds::StringMap)(this1) )->set(f1,value);
            				}
            			}
            		}
HXLINE( 310)		::Array< ::String > foundOverridingFields = ::Array_obj< ::String >::__new(0);
HXLINE( 311)		::Array< ::String > inheritedFields = ::Array_obj< ::String >::__new(0);
HXLINE( 318)		 ::Dynamic overrideFieldCheck = null();
HXDLIN( 318)		overrideFieldCheck =  ::Dynamic(new _hx_Closure_2(_gthis,foundOverridingFields,env,knownFields,overridingFields,inheritedFields));
HXLINE( 379)		bool _hx_tmp11;
HXDLIN( 379)		if (::hx::IsNotNull( this->decl->__Field(HX_("extend",da,d1,1a,c7),::hx::paccDynamic) )) {
HXLINE( 379)			_hx_tmp11 = ::hx::IsPointerNotEq( this->get_instanceClass(),::hx::ClassOf< ::hxscript::types::ScriptedObject >() );
            		}
            		else {
HXLINE( 379)			_hx_tmp11 = false;
            		}
HXDLIN( 379)		if (_hx_tmp11) {
HXLINE( 380)			int _g32 = 0;
HXDLIN( 380)			::Array< ::Dynamic> _g33 = ( (::Array< ::Dynamic>)(this->decl->__Field(HX_("fields",79,8e,8e,80),::hx::paccDynamic)) );
HXDLIN( 380)			while((_g32 < _g33->length)){
HXLINE( 380)				 ::Dynamic field5 = _g33->__get(_g32);
HXDLIN( 380)				_g32 = (_g32 + 1);
HXLINE( 381)				if (::hx::IsNotEq( field5->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic),HX_("new",60,d0,53,00) )) {
HXLINE( 382)					continue;
            				}
HXLINE( 384)				{
HXLINE( 384)					 ::hxscript::syntax::FieldKind _g34 = field5->__Field(HX_("kind",54,e1,09,47),::hx::paccDynamic);
HXDLIN( 384)					if ((_g34->_hx_getIndex() == 0)) {
HXLINE( 386)						if (!(::hxscript::types::ScriptedClass_obj::callsSuper(( ( ::hxscript::syntax::Expr)(_g34->_hx_getObject(0)->__Field(HX_("expr",35,fd,1d,43),::hx::paccDynamic)) )))) {
HXLINE( 387)							HX_STACK_DO_THROW(((HX_("Missing super constructor call in ",5e,3d,f8,69) + this->name) + HX_(".new",f2,a0,bb,1e)));
            						}
            					}
            				}
            			}
            		}
HXLINE( 393)		 ::Dynamic overrideFieldCheck1 = overrideFieldCheck;
HXDLIN( 393)		overrideFieldCheck1(this->get_extending());
HXLINE( 394)		if ((foundOverridingFields->length < overridingFields->length)) {
HXLINE( 395)			int _g35 = 0;
HXDLIN( 395)			while((_g35 < overridingFields->length)){
HXLINE( 395)				::String f2 = overridingFields->__get(_g35);
HXDLIN( 395)				_g35 = (_g35 + 1);
HXLINE( 396)				if (!(foundOverridingFields->contains(f2))) {
HXLINE( 397)					HX_STACK_DO_THROW(((HX_("Field ",46,02,23,b5) + f2) + HX_(" is declared 'override' but doesn't override any field",4b,6f,00,e4)));
            				}
            			}
            		}
HXLINE( 401)		this->interfaces = ::cpp::VirtualArray_obj::__new(0);
HXLINE( 402)		if (::hx::IsNotNull( this->decl->__Field(HX_("implement",a3,71,3f,af),::hx::paccDynamic) )) {
HXLINE( 403)			int _g36 = 0;
HXDLIN( 403)			::Array< ::Dynamic> _g37 = ( (::Array< ::Dynamic>)(this->decl->__Field(HX_("implement",a3,71,3f,af),::hx::paccDynamic)) );
HXDLIN( 403)			while((_g36 < _g37->length)){
HXLINE( 403)				 ::hxscript::syntax::CType t = _g37->__get(_g36).StaticCast<  ::hxscript::syntax::CType >();
HXDLIN( 403)				_g36 = (_g36 + 1);
HXLINE( 404)				 ::Dynamic i1 = ::hxscript::types::ScriptedTools_obj::resolveInterface(t,this->module,this->interp);
HXLINE( 405)				if (::hx::IsNull( i1 )) {
HXLINE( 406)					continue;
            				}
HXLINE( 408)				if (::Std_obj::isOfType(i1,::hx::ClassOf< ::hxscript::types::ScriptedInterface >())) {
HXLINE( 409)					 ::hxscript::types::ScriptedInterface scripted = ( ( ::hxscript::types::ScriptedInterface)(i1) );
HXLINE( 411)					bool _hx_tmp12;
HXDLIN( 411)					bool _hx_tmp13;
HXDLIN( 411)					bool _hx_tmp14;
HXDLIN( 411)					if (::hx::IsNotNull( scripted->module )) {
HXLINE( 411)						_hx_tmp14 = !(scripted->initializing);
            					}
            					else {
HXLINE( 411)						_hx_tmp14 = false;
            					}
HXDLIN( 411)					if (_hx_tmp14) {
HXLINE( 411)						_hx_tmp13 = !(scripted->initialized);
            					}
            					else {
HXLINE( 411)						_hx_tmp13 = false;
            					}
HXDLIN( 411)					if (_hx_tmp13) {
HXLINE( 411)						_hx_tmp12 = !(scripted->failed);
            					}
            					else {
HXLINE( 411)						_hx_tmp12 = false;
            					}
HXDLIN( 411)					if (_hx_tmp12) {
HXLINE( 412)						scripted->module->startType(env,scripted);
            					}
HXLINE( 414)					{
HXLINE( 414)						int _g38 = 0;
HXDLIN( 414)						::Array< ::String > _g39 = scripted->requiredFields();
HXDLIN( 414)						while((_g38 < _g39->length)){
HXLINE( 414)							::String f3 = _g39->__get(_g38);
HXDLIN( 414)							_g38 = (_g38 + 1);
HXLINE( 415)							bool _hx_tmp15;
HXDLIN( 415)							if (!(knownFields->contains(f3))) {
HXLINE( 415)								_hx_tmp15 = !(inheritedFields->contains(f3));
            							}
            							else {
HXLINE( 415)								_hx_tmp15 = false;
            							}
HXDLIN( 415)							if (_hx_tmp15) {
HXLINE( 416)								HX_STACK_DO_THROW(((((HX_("Field ",46,02,23,b5) + f3) + HX_(" needed by ",1e,cf,e3,cf)) + scripted->name) + HX_(" is missing",50,c1,9d,16)));
            							}
            						}
            					}
            				}
HXLINE( 420)				this->interfaces->push(i1);
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC3(ScriptedClass_obj,init,(void))

bool ScriptedClass_obj::declaresMethod(::String field){
            	HX_STACKFRAME(&_hx_pos_09d63afdf159e927_434_declaresMethod)
HXLINE( 435)		{
HXLINE( 435)			int _g = 0;
HXDLIN( 435)			::Array< ::Dynamic> _g1 = ( (::Array< ::Dynamic>)(this->decl->__Field(HX_("fields",79,8e,8e,80),::hx::paccDynamic)) );
HXDLIN( 435)			while((_g < _g1->length)){
HXLINE( 435)				 ::Dynamic f = _g1->__get(_g);
HXDLIN( 435)				_g = (_g + 1);
HXLINE( 436)				bool _hx_tmp;
HXDLIN( 436)				if (::hx::IsEq( f->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic),field )) {
HXLINE( 436)					_hx_tmp = ( (::Array< ::Dynamic>)(f->__Field(HX_("access",a4,95,06,0b),::hx::paccDynamic)) )->contains(::hxscript::syntax::FieldAccess_obj::AStatic_dyn());
            				}
            				else {
HXLINE( 436)					_hx_tmp = true;
            				}
HXDLIN( 436)				if (_hx_tmp) {
HXLINE( 437)					continue;
            				}
HXLINE( 439)				if (( ::Dynamic(f->__Field(HX_("kind",54,e1,09,47),::hx::paccDynamic)).StaticCast< ::hx::EnumBase >()->_hx_getIndex() == 0)) {
HXLINE( 439)					return true;
            				}
            				else {
HXLINE( 439)					return false;
            				}
            			}
            		}
HXLINE( 442)		 ::Dynamic ext = this->get_extending();
HXLINE( 443)		if (::Std_obj::isOfType(ext,::hx::ClassOf< ::hxscript::types::ScriptedClass >())) {
HXLINE( 443)			return ::hx::TCast<  ::hxscript::types::ScriptedClass >::cast(ext)->declaresMethod(field);
            		}
            		else {
HXLINE( 443)			return false;
            		}
HXDLIN( 443)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(ScriptedClass_obj,declaresMethod,return )

 ::hxscript::types::ScriptedClass ScriptedClass_obj::privateOwnerOf(::String field){
            	HX_STACKFRAME(&_hx_pos_09d63afdf159e927_452_privateOwnerOf)
HXLINE( 453)		bool _hx_tmp;
HXDLIN( 453)		if (::hx::IsNotNull( this->privateFields )) {
HXLINE( 453)			_hx_tmp = (this->privateFields->indexOf(field,null()) >= 0);
            		}
            		else {
HXLINE( 453)			_hx_tmp = false;
            		}
HXDLIN( 453)		if (_hx_tmp) {
HXLINE( 454)			return ::hx::ObjectPtr<OBJ_>(this);
            		}
HXLINE( 456)		 ::Dynamic ext = this->get_extending();
HXLINE( 457)		if (::Std_obj::isOfType(ext,::hx::ClassOf< ::hxscript::types::ScriptedClass >())) {
HXLINE( 458)			return ::hx::TCast<  ::hxscript::types::ScriptedClass >::cast(ext)->privateOwnerOf(field);
            		}
HXLINE( 460)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC1(ScriptedClass_obj,privateOwnerOf,return )

bool ScriptedClass_obj::allows( ::hxscript::types::ScriptedClass caller,::String field){
            	HX_STACKFRAME(&_hx_pos_09d63afdf159e927_474_allows)
HXLINE( 475)		bool _hx_tmp;
HXDLIN( 475)		if (::hx::IsNotNull( this->allowances )) {
HXLINE( 475)			_hx_tmp = ::hx::IsNull( caller );
            		}
            		else {
HXLINE( 475)			_hx_tmp = true;
            		}
HXDLIN( 475)		if (_hx_tmp) {
HXLINE( 476)			return false;
            		}
HXLINE( 478)		{
HXLINE( 478)			int _g = 0;
HXDLIN( 478)			::Array< ::String > _g1 = ::Array_obj< ::String >::__new(2)->init(0,HX_("",00,00,00,00))->init(1,field);
HXDLIN( 478)			while((_g < _g1->length)){
HXLINE( 478)				::String key = _g1->__get(_g);
HXDLIN( 478)				_g = (_g + 1);
HXLINE( 479)				::Array< ::String > targets = ( (::Array< ::String >)(this->allowances->get(key)) );
HXLINE( 480)				if (::hx::IsNull( targets )) {
HXLINE( 481)					continue;
            				}
HXLINE( 483)				{
HXLINE( 483)					int _g2 = 0;
HXDLIN( 483)					while((_g2 < targets->length)){
HXLINE( 483)						::String target = targets->__get(_g2);
HXDLIN( 483)						_g2 = (_g2 + 1);
HXLINE( 484)						bool _hx_tmp1;
HXDLIN( 484)						bool _hx_tmp2;
HXDLIN( 484)						bool _hx_tmp3;
HXDLIN( 484)						if ((target != caller->path)) {
HXLINE( 484)							_hx_tmp3 = ::StringTools_obj::startsWith(caller->path,(target + HX_(".",2e,00,00,00)));
            						}
            						else {
HXLINE( 484)							_hx_tmp3 = true;
            						}
HXDLIN( 484)						if (!(_hx_tmp3)) {
HXLINE( 484)							_hx_tmp2 = ::StringTools_obj::startsWith(target,(caller->path + HX_(".",2e,00,00,00)));
            						}
            						else {
HXLINE( 484)							_hx_tmp2 = true;
            						}
HXDLIN( 484)						if (!(_hx_tmp2)) {
HXLINE( 485)							if ((target.indexOf(HX_(".",2e,00,00,00),null()) < 0)) {
HXLINE( 484)								_hx_tmp1 = (target == caller->name);
            							}
            							else {
HXLINE( 484)								_hx_tmp1 = false;
            							}
            						}
            						else {
HXLINE( 484)							_hx_tmp1 = true;
            						}
HXDLIN( 484)						if (_hx_tmp1) {
HXLINE( 486)							return true;
            						}
            					}
            				}
            			}
            		}
HXLINE( 490)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC2(ScriptedClass_obj,allows,return )

void ScriptedClass_obj::allow(::String member, ::Dynamic meta){
            	HX_GC_STACKFRAME(&_hx_pos_09d63afdf159e927_499_allow)
HXLINE( 500)		bool _hx_tmp;
HXDLIN( 500)		if (::hx::IsEq( meta->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic),HX_(":allow",0f,92,46,52) )) {
HXLINE( 500)			_hx_tmp = ::hx::IsNull( meta->__Field(HX_("params",46,fb,7a,ed),::hx::paccDynamic) );
            		}
            		else {
HXLINE( 500)			_hx_tmp = true;
            		}
HXDLIN( 500)		if (_hx_tmp) {
HXLINE( 501)			return;
            		}
HXLINE( 503)		{
HXLINE( 503)			int _g = 0;
HXDLIN( 503)			::Array< ::Dynamic> _g1 = ( (::Array< ::Dynamic>)(meta->__Field(HX_("params",46,fb,7a,ed),::hx::paccDynamic)) );
HXDLIN( 503)			while((_g < _g1->length)){
HXLINE( 503)				 ::hxscript::syntax::Expr param = _g1->__get(_g).StaticCast<  ::hxscript::syntax::Expr >();
HXDLIN( 503)				_g = (_g + 1);
HXLINE( 504)				::String target = ::hxscript::types::ScriptedClass_obj::dotted(param);
HXLINE( 505)				if (::hx::IsNull( target )) {
HXLINE( 506)					continue;
            				}
HXLINE( 508)				if (::hx::IsNull( this->allowances )) {
HXLINE( 509)					this->allowances =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
            				}
HXLINE( 510)				if (!(this->allowances->exists(member))) {
HXLINE( 511)					this->allowances->set(member,::Array_obj< ::String >::__new(0));
            				}
HXLINE( 512)				( (::Array< ::String >)(this->allowances->get(member)) )->push(target);
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC2(ScriptedClass_obj,allow,(void))

bool ScriptedClass_obj::isOrExtends( ::hxscript::types::ScriptedClass other){
            	HX_STACKFRAME(&_hx_pos_09d63afdf159e927_535_isOrExtends)
HXLINE( 536)		 ::hxscript::types::ScriptedClass c = ::hx::ObjectPtr<OBJ_>(this);
HXLINE( 538)		while(::hx::IsNotNull( c )){
HXLINE( 539)			if (::hx::IsInstanceEq( c,other )) {
HXLINE( 540)				return true;
            			}
HXLINE( 542)			 ::Dynamic ext = c->get_extending();
HXLINE( 543)			if (::Std_obj::isOfType(ext,::hx::ClassOf< ::hxscript::types::ScriptedClass >())) {
HXLINE( 543)				c = ( ( ::hxscript::types::ScriptedClass)(ext) );
            			}
            			else {
HXLINE( 543)				c = null();
            			}
            		}
HXLINE( 546)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(ScriptedClass_obj,isOrExtends,return )

bool ScriptedClass_obj::implementsInterface( ::hxscript::types::ScriptedInterface i){
            	HX_STACKFRAME(&_hx_pos_09d63afdf159e927_555_implementsInterface)
HXLINE( 556)		{
HXLINE( 556)			int _g = 0;
HXDLIN( 556)			::cpp::VirtualArray _g1 = this->interfaces;
HXDLIN( 556)			while((_g < _g1->get_length())){
HXLINE( 556)				 ::Dynamic own = _g1->__get(_g);
HXDLIN( 556)				_g = (_g + 1);
HXLINE( 557)				if (::hx::IsInstanceEq( own,i )) {
HXLINE( 558)					return true;
            				}
HXLINE( 559)				bool _hx_tmp;
HXDLIN( 559)				if (::Std_obj::isOfType(own,::hx::ClassOf< ::hxscript::types::ScriptedInterface >())) {
HXLINE( 559)					_hx_tmp = ::hx::TCast<  ::hxscript::types::ScriptedInterface >::cast(own)->extendsInterface(i);
            				}
            				else {
HXLINE( 559)					_hx_tmp = false;
            				}
HXDLIN( 559)				if (_hx_tmp) {
HXLINE( 560)					return true;
            				}
            			}
            		}
HXLINE( 563)		 ::Dynamic ext = this->get_extending();
HXLINE( 564)		if (::Std_obj::isOfType(ext,::hx::ClassOf< ::hxscript::types::ScriptedClass >())) {
HXLINE( 565)			return ::hx::TCast<  ::hxscript::types::ScriptedClass >::cast(ext)->implementsInterface(i);
            		}
HXLINE( 567)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(ScriptedClass_obj,implementsInterface,return )

 ::Dynamic ScriptedClass_obj::get_extending(){
            	HX_STACKFRAME(&_hx_pos_09d63afdf159e927_626_get_extending)
HXLINE( 627)		if (this->_extendingResolved) {
HXLINE( 628)			return this->_extending;
            		}
HXLINE( 630)		this->_extendingResolved = true;
HXLINE( 632)		 ::Dynamic type = ::hxscript::types::ScriptedTools_obj::resolveType(this->decl->__Field(HX_("extend",da,d1,1a,c7),::hx::paccDynamic),this->module,this->interp);
HXLINE( 633)		 ::Dynamic _hx_tmp;
HXDLIN( 633)		if (::hx::IsNull( type )) {
HXLINE( 633)			_hx_tmp = null();
            		}
            		else {
HXLINE( 633)			_hx_tmp = ::hxscript::types::ScriptedTools_obj::resolve(type);
            		}
HXDLIN( 633)		return (this->_extending = _hx_tmp);
            	}


HX_DEFINE_DYNAMIC_FUNC0(ScriptedClass_obj,get_extending,return )

 ::Dynamic ScriptedClass_obj::get_instanceClass(){
            	HX_STACKFRAME(&_hx_pos_09d63afdf159e927_638_get_instanceClass)
HXDLIN( 638)		if (::Std_obj::isOfType(this->get_extending(),::hx::ClassOf< ::hxscript::types::ScriptedClass >())) {
HXLINE( 639)			return ::hx::TCast<  ::hxscript::types::ScriptedClass >::cast(this->get_extending())->get_instanceClass();
            		}
            		else {
HXLINE( 640)			if (::hx::IsNull( this->get_extending() )) {
HXLINE( 641)				return ::hx::ClassOf< ::hxscript::types::ScriptedObject >();
            			}
            			else {
HXLINE( 643)				return this->get_extending();
            			}
            		}
HXLINE( 638)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC0(ScriptedClass_obj,get_instanceClass,return )

::String ScriptedClass_obj::toString(){
            	HX_STACKFRAME(&_hx_pos_09d63afdf159e927_648_toString)
HXLINE( 649)		 ::haxe::ds::StringMap tmp = this->interp->frameLocals;
HXDLIN( 649)		 ::Dynamic _hx_tmp;
HXDLIN( 649)		if (::hx::IsNotNull( tmp )) {
HXLINE( 649)			_hx_tmp = tmp->exists(HX_("toString",ac,d0,6e,38));
            		}
            		else {
HXLINE( 649)			_hx_tmp = null();
            		}
HXDLIN( 649)		if (( (bool)(_hx_tmp) )) {
HXLINE( 650)			 ::hxscript::runtime::Variable _this = ( ( ::hxscript::runtime::Variable)(this->interp->frameLocals->get(HX_("toString",ac,d0,6e,38))) );
HXDLIN( 650)			 ::Dynamic _hx_tmp1;
HXDLIN( 650)			if ((_this->lane == 0)) {
HXLINE( 650)				_hx_tmp1 = _this->ref;
            			}
            			else {
HXLINE( 650)				if ((_this->lane == 1)) {
HXLINE( 650)					_hx_tmp1 = ::Std_obj::_hx_int(_this->num);
            				}
            				else {
HXLINE( 650)					_hx_tmp1 = _this->num;
            				}
            			}
HXDLIN( 650)			return ( (::String)(_hx_tmp1()) );
            		}
HXLINE( 652)		return ((HX_("ScriptedClass<",ee,fb,01,f9) + this->path) + HX_(">",3e,00,00,00));
            	}


HX_DEFINE_DYNAMIC_FUNC0(ScriptedClass_obj,toString,return )

 ::Dynamic ScriptedClass_obj::typeCreateInstance(::cpp::VirtualArray arguments){
            	HX_STACKFRAME(&_hx_pos_09d63afdf159e927_662_typeCreateInstance)
HXLINE( 663)		if (!(this->initialized)) {
HXLINE( 664)			HX_STACK_DO_THROW(((HX_("Type ",06,e0,f8,ad) + this->path) + HX_(" is not initialized",71,4e,a8,5d)));
            		}
HXLINE( 666)		if (::hxscript::debug::Metrics_obj::on) {
HXLINE( 667)			::hxscript::debug::Metrics_obj::instances++;
            		}
HXLINE( 683)		if (::hx::IsEq( ::Reflect_obj::field(this->get_instanceClass(),HX_("__nativeSuper",44,c5,33,34)),true )) {
HXLINE( 684)			::cpp::VirtualArray forSuper = this->superArguments(arguments);
HXLINE( 685)			 ::Dynamic inst = this->get_instanceClass();
HXDLIN( 685)			::Dynamic inst1 = ::Type_obj::createInstance(inst,::hxscript::types::ArgumentTools_obj::forConstructor(this->get_instanceClass(),forSuper));
HXLINE( 687)			::hxscript::types::IScriptedInstance_obj::_hx___scriptConstruct(inst1,::hx::ObjectPtr<OBJ_>(this),arguments);
HXLINE( 688)			return inst1;
            		}
HXLINE( 691)		::Dynamic inst2 = ::Type_obj::createEmptyInstance(this->get_instanceClass());
HXLINE( 692)		::hxscript::types::IScriptedInstance_obj::_hx___scriptConstruct(inst2,::hx::ObjectPtr<OBJ_>(this),arguments);
HXLINE( 693)		return inst2;
            	}


HX_DEFINE_DYNAMIC_FUNC1(ScriptedClass_obj,typeCreateInstance,return )

::cpp::VirtualArray ScriptedClass_obj::superArguments(::cpp::VirtualArray arguments){
            	HX_GC_STACKFRAME(&_hx_pos_09d63afdf159e927_707_superArguments)
HXLINE( 708)		 ::Dynamic found = null();
HXLINE( 710)		{
HXLINE( 710)			int _g = 0;
HXDLIN( 710)			::Array< ::Dynamic> _g1 = ( (::Array< ::Dynamic>)(this->decl->__Field(HX_("fields",79,8e,8e,80),::hx::paccDynamic)) );
HXDLIN( 710)			while((_g < _g1->length)){
HXLINE( 710)				 ::Dynamic field = _g1->__get(_g);
HXDLIN( 710)				_g = (_g + 1);
HXLINE( 711)				if (::hx::IsEq( field->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic),HX_("new",60,d0,53,00) )) {
HXLINE( 712)					 ::hxscript::syntax::FieldKind _g2 = field->__Field(HX_("kind",54,e1,09,47),::hx::paccDynamic);
HXDLIN( 712)					if ((_g2->_hx_getIndex() == 0)) {
HXLINE( 714)						found = _g2->_hx_getObject(0);
            					}
            				}
            			}
            		}
HXLINE( 723)		if (::hx::IsNull( found )) {
HXLINE( 724)			return ::cpp::VirtualArray_obj::__new(0);
            		}
HXLINE( 726)		 ::Dynamic opening = ::hxscript::types::ScriptedTools_obj::opensWithSuper(( ( ::hxscript::syntax::Expr)(found->__Field(HX_("expr",35,fd,1d,43),::hx::paccDynamic)) ));
HXLINE( 727)		if (::hx::IsNull( opening )) {
HXLINE( 728)			return ::cpp::VirtualArray_obj::__new(0);
            		}
HXLINE( 730)		::Array< ::Dynamic> body = ( (::Array< ::Dynamic>)(opening->__Field(HX_("before",7f,54,32,9a),::hx::paccDynamic)) )->copy();
HXLINE( 731)		body->push( ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,::hxscript::syntax::ExprDef_obj::EArrayDecl( ::Dynamic(opening->__Field(HX_("args",5d,8d,74,40),::hx::paccDynamic))),( ( ::hxscript::syntax::Expr)(found->__Field(HX_("expr",35,fd,1d,43),::hx::paccDynamic)) )->pos));
HXLINE( 736)		 ::Dynamic given = ::Reflect_obj::callMethod(null(),this->interp->buildFunction(HX_("__superArguments",7b,21,29,56),( (::Array< ::Dynamic>)(found->__Field(HX_("args",5d,8d,74,40),::hx::paccDynamic)) ), ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,::hxscript::syntax::ExprDef_obj::EBlock(body),( ( ::hxscript::syntax::Expr)(found->__Field(HX_("expr",35,fd,1d,43),::hx::paccDynamic)) )->pos),null(),null(),this->interp->frameLocals,null()),arguments);
HXLINE( 737)		if (::Std_obj::isOfType(given,::hx::ArrayBase::__mClass)) {
HXLINE( 737)			return ( (::cpp::VirtualArray)(given) );
            		}
            		else {
HXLINE( 737)			return ::cpp::VirtualArray_obj::__new(0);
            		}
HXDLIN( 737)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC1(ScriptedClass_obj,superArguments,return )

 ::Dynamic ScriptedClass_obj::typeGetClass(){
            	HX_STACKFRAME(&_hx_pos_09d63afdf159e927_755_typeGetClass)
HXDLIN( 755)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC0(ScriptedClass_obj,typeGetClass,return )

::Array< ::String > ScriptedClass_obj::typeGetClassFields(){
            	HX_STACKFRAME(&_hx_pos_09d63afdf159e927_759_typeGetClassFields)
HXLINE( 760)		::Array< ::String > _g = ::Array_obj< ::String >::__new(0);
HXDLIN( 760)		{
HXLINE( 760)			::Dynamic this1 = this->interp->frameLocals;
HXDLIN( 760)			 ::Dynamic _g_keys = ::haxe::IMap_obj::keys(this1);
HXDLIN( 760)			while(( (bool)(_g_keys->__Field(HX_("hasNext",6d,a5,46,18),::hx::paccDynamic)()) )){
HXLINE( 760)				::String key = ( (::String)(_g_keys->__Field(HX_("next",f3,84,02,49),::hx::paccDynamic)()) );
HXDLIN( 760)				::haxe::IMap_obj::get(this1,key);
HXDLIN( 760)				_g->push(key);
            			}
            		}
HXLINE( 761)		return _g;
            	}


HX_DEFINE_DYNAMIC_FUNC0(ScriptedClass_obj,typeGetClassFields,return )

::Array< ::String > ScriptedClass_obj::typeGetInstanceFields(){
            		HX_BEGIN_LOCAL_FUNC_S2(::hx::LocalFunc,_hx_Closure_0,::Array< ::String >,fields,::Array< ::Dynamic>,getFields) HXARGC(1)
            		void _hx_run( ::Dynamic c){
            			HX_STACKFRAME(&_hx_pos_8e7c0625b6c4b185_1_typeGetInstanceFields)
HXLINE(   1)			while(true){
HXLINE( 774)				if (::Std_obj::isOfType(c,::hx::ClassOf< ::hxscript::types::ScriptedClass >())) {
HXLINE( 775)					{
HXLINE( 775)						int _g = 0;
HXDLIN( 775)						::Array< ::Dynamic> _g1 = ( (::Array< ::Dynamic>)(::hx::TCast<  ::hxscript::types::ScriptedClass >::cast(c)->decl->__Field(HX_("fields",79,8e,8e,80),::hx::paccDynamic)) );
HXDLIN( 775)						while((_g < _g1->length)){
HXLINE( 775)							 ::Dynamic field = _g1->__get(_g);
HXDLIN( 775)							_g = (_g + 1);
HXLINE( 776)							::String f = ( (::String)(field->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) );
HXLINE( 777)							bool _hx_tmp;
HXDLIN( 777)							if ((f != HX_("new",60,d0,53,00))) {
HXLINE( 777)								_hx_tmp = ( (::Array< ::Dynamic>)(field->__Field(HX_("access",a4,95,06,0b),::hx::paccDynamic)) )->contains(::hxscript::syntax::FieldAccess_obj::AStatic_dyn());
            							}
            							else {
HXLINE( 777)								_hx_tmp = true;
            							}
HXDLIN( 777)							if (_hx_tmp) {
HXLINE( 778)								continue;
            							}
HXLINE( 779)							if (!(fields->contains(f))) {
HXLINE( 780)								fields->push(f);
            							}
            						}
            					}
HXLINE( 783)					 ::Dynamic instance = c->__Field(HX_("instanceClass",63,2c,61,b5),::hx::paccDynamic);
HXLINE( 784)					if (::hx::IsPointerNotEq( instance,::hx::ClassOf< ::hxscript::types::ScriptedClass >() )) {
HXLINE( 785)						getFields->__get(0)(instance);
            					}
HXLINE( 787)					if (::hx::IsNotNull( c->__Field(HX_("extending",48,5f,26,db),::hx::paccDynamic) )) {
HXLINE( 788)						c =  ::Dynamic(c->__Field(HX_("extending",48,5f,26,db),::hx::paccDynamic));
HXLINE(   1)						continue;
            					}
            				}
            				else {
HXLINE( 790)					if (::Std_obj::isOfType(c,::hx::ClassOf< ::hx::Class >())) {
HXLINE( 791)						int _g2 = 0;
HXDLIN( 791)						::Array< ::String > _g3 = ::Type_obj::getInstanceFields(c);
HXDLIN( 791)						while((_g2 < _g3->length)){
HXLINE( 791)							::String f1 = _g3->__get(_g2);
HXDLIN( 791)							_g2 = (_g2 + 1);
HXLINE( 792)							bool _hx_tmp1;
HXDLIN( 792)							if (!(fields->contains(f1))) {
HXLINE( 792)								_hx_tmp1 = !(::hxscript::macro::Scripted_obj::ignoreFields->contains(f1));
            							}
            							else {
HXLINE( 792)								_hx_tmp1 = false;
            							}
HXDLIN( 792)							if (_hx_tmp1) {
HXLINE( 793)								fields->push(f1);
            							}
            						}
            					}
            				}
HXLINE(   1)				return;
            			}
            		}
            		HX_END_LOCAL_FUNC1((void))

            	HX_STACKFRAME(&_hx_pos_09d63afdf159e927_765_typeGetInstanceFields)
HXLINE( 766)		::Array< ::String > fields = ::Array_obj< ::String >::__new(0);
HXLINE( 773)		::Array< ::Dynamic> getFields = ::Array_obj< ::Dynamic>::__new(1)->init(0,null());
HXDLIN( 773)		getFields[0] =  ::Dynamic(new _hx_Closure_0(fields,getFields));
HXLINE( 798)		getFields->__get(0)(::hx::ObjectPtr<OBJ_>(this));
HXLINE( 800)		return fields;
            	}


HX_DEFINE_DYNAMIC_FUNC0(ScriptedClass_obj,typeGetInstanceFields,return )

bool ScriptedClass_obj::isConstantStatic(::String name){
            	HX_STACKFRAME(&_hx_pos_09d63afdf159e927_809_isConstantStatic)
HXLINE( 810)		{
HXLINE( 810)			int _g = 0;
HXDLIN( 810)			::Array< ::Dynamic> _g1 = ( (::Array< ::Dynamic>)(this->decl->__Field(HX_("fields",79,8e,8e,80),::hx::paccDynamic)) );
HXDLIN( 810)			while((_g < _g1->length)){
HXLINE( 810)				 ::Dynamic f = _g1->__get(_g);
HXDLIN( 810)				_g = (_g + 1);
HXLINE( 811)				bool _hx_tmp;
HXDLIN( 811)				if (::hx::IsEq( f->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic),name )) {
HXLINE( 811)					_hx_tmp = (( (::Array< ::Dynamic>)(f->__Field(HX_("access",a4,95,06,0b),::hx::paccDynamic)) )->indexOf(::hxscript::syntax::FieldAccess_obj::AStatic_dyn(),null()) >= 0);
            				}
            				else {
HXLINE( 811)					_hx_tmp = false;
            				}
HXDLIN( 811)				if (_hx_tmp) {
HXLINE( 812)					return ::hxscript::types::ScriptedClass_obj::isConstantField(f);
            				}
            			}
            		}
HXLINE( 813)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(ScriptedClass_obj,isConstantStatic,return )

bool ScriptedClass_obj::reflectHasField(::String field){
            	HX_STACKFRAME(&_hx_pos_09d63afdf159e927_838_reflectHasField)
HXDLIN( 838)		return this->_hx___vars->exists(field);
            	}


HX_DEFINE_DYNAMIC_FUNC1(ScriptedClass_obj,reflectHasField,return )

 ::Dynamic ScriptedClass_obj::reflectGetField(::String field){
            	HX_STACKFRAME(&_hx_pos_09d63afdf159e927_848_reflectGetField)
HXDLIN( 848)		if (this->_hx___vars->exists(field)) {
HXDLIN( 848)			 ::hxscript::runtime::Variable _this = ( ( ::hxscript::runtime::Variable)(this->_hx___vars->get(field)) );
HXDLIN( 848)			if ((_this->lane == 0)) {
HXDLIN( 848)				return _this->ref;
            			}
            			else {
HXDLIN( 848)				if ((_this->lane == 1)) {
HXDLIN( 848)					return ::Std_obj::_hx_int(_this->num);
            				}
            				else {
HXDLIN( 848)					return _this->num;
            				}
            			}
            		}
            		else {
HXDLIN( 848)			return null();
            		}
HXDLIN( 848)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC1(ScriptedClass_obj,reflectGetField,return )

 ::Dynamic ScriptedClass_obj::reflectSetField(::String field, ::Dynamic value){
            	HX_STACKFRAME(&_hx_pos_09d63afdf159e927_859_reflectSetField)
HXDLIN( 859)		if (this->_hx___vars->exists(field)) {
HXDLIN( 859)			 ::hxscript::runtime::Variable _this = ( ( ::hxscript::runtime::Variable)(this->_hx___vars->get(field)) );
HXDLIN( 859)			_this->lane = 0;
HXDLIN( 859)			return (_this->ref = value);
            		}
            		else {
HXDLIN( 859)			return null();
            		}
HXDLIN( 859)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC2(ScriptedClass_obj,reflectSetField,return )

 ::Dynamic ScriptedClass_obj::reflectGetProperty(::String property){
            	HX_STACKFRAME(&_hx_pos_09d63afdf159e927_869_reflectGetProperty)
HXDLIN( 869)		if (this->_hx___vars->exists(property)) {
HXDLIN( 869)			return this->interp->getLocal(property,this->_hx___vars);
            		}
            		else {
HXDLIN( 869)			return null();
            		}
HXDLIN( 869)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC1(ScriptedClass_obj,reflectGetProperty,return )

 ::Dynamic ScriptedClass_obj::reflectSetProperty(::String property, ::Dynamic value){
            	HX_STACKFRAME(&_hx_pos_09d63afdf159e927_880_reflectSetProperty)
HXDLIN( 880)		if (this->_hx___vars->exists(property)) {
HXDLIN( 880)			return this->interp->setLocal(property,value,this->_hx___vars);
            		}
            		else {
HXDLIN( 880)			return null();
            		}
HXDLIN( 880)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC2(ScriptedClass_obj,reflectSetProperty,return )

void ScriptedClass_obj::initField(::String f, ::Dynamic v){
            	HX_STACKFRAME(&_hx_pos_09d63afdf159e927_893_initField)
HXLINE( 899)		bool outer = this->interp->inTry;
HXLINE( 900)		int declared = this->interp->declaredNames->length;
HXLINE( 901)		this->interp->inTry = true;
HXLINE( 903)		 ::Dynamic value = null();
HXLINE( 904)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 905)			if (::hx::IsNotNull( v->__Field(HX_("expr",35,fd,1d,43),::hx::paccDynamic) )) {
HXLINE( 906)				value = this->interp->exprReturn(( ( ::hxscript::syntax::Expr)(v->__Field(HX_("expr",35,fd,1d,43),::hx::paccDynamic)) ),v->__Field(HX_("type",ba,f2,08,4d),::hx::paccDynamic));
            			}
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 907)				{
HXLINE( 907)					null();
            				}
HXLINE( 908)				this->interp->restore(declared);
HXLINE( 909)				this->interp->inTry = outer;
HXLINE( 910)				HX_STACK_DO_THROW(_g);
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 912)		this->interp->inTry = outer;
HXLINE( 913)		 ::hxscript::runtime::Variable slot = ( ( ::hxscript::runtime::Variable)(this->interp->frameLocals->get(f)) );
HXLINE( 914)		 ::hxscript::runtime::Variable bound = this->interp->bindDeclared(value,v->__Field(HX_("type",ba,f2,08,4d),::hx::paccDynamic));
HXLINE( 916)		{
HXLINE( 916)			 ::Dynamic v1;
HXDLIN( 916)			if ((bound->lane == 0)) {
HXLINE( 916)				v1 = bound->ref;
            			}
            			else {
HXLINE( 916)				if ((bound->lane == 1)) {
HXLINE( 916)					v1 = ::Std_obj::_hx_int(bound->num);
            				}
            				else {
HXLINE( 916)					v1 = bound->num;
            				}
            			}
HXDLIN( 916)			slot->lane = 0;
HXDLIN( 916)			slot->ref = v1;
            		}
HXLINE( 917)		slot->a = bound->a;
HXLINE( 918)		if (::hx::IsNotNull( bound->t )) {
HXLINE( 919)			slot->t = bound->t;
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC2(ScriptedClass_obj,initField,(void))

 ::hxscript::syntax::CType ScriptedClass_obj::staticArgType(::String name){
            	HX_STACKFRAME(&_hx_pos_09d63afdf159e927_929_staticArgType)
HXLINE( 930)		{
HXLINE( 930)			int _g = 0;
HXDLIN( 930)			::Array< ::Dynamic> _g1 = ( (::Array< ::Dynamic>)(this->decl->__Field(HX_("fields",79,8e,8e,80),::hx::paccDynamic)) );
HXDLIN( 930)			while((_g < _g1->length)){
HXLINE( 930)				 ::Dynamic field = _g1->__get(_g);
HXDLIN( 930)				_g = (_g + 1);
HXLINE( 931)				bool _hx_tmp;
HXDLIN( 931)				if (::hx::IsEq( field->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic),name )) {
HXLINE( 931)					_hx_tmp = !(( (::Array< ::Dynamic>)(field->__Field(HX_("access",a4,95,06,0b),::hx::paccDynamic)) )->contains(::hxscript::syntax::FieldAccess_obj::AStatic_dyn()));
            				}
            				else {
HXLINE( 931)					_hx_tmp = true;
            				}
HXDLIN( 931)				if (_hx_tmp) {
HXLINE( 932)					continue;
            				}
HXLINE( 933)				 ::hxscript::syntax::FieldKind _g2 = field->__Field(HX_("kind",54,e1,09,47),::hx::paccDynamic);
HXDLIN( 933)				switch((int)(_g2->_hx_getIndex())){
            					case (int)0: {
HXLINE( 934)						 ::Dynamic _g3 = _g2->_hx_getObject(0);
HXLINE( 935)						if ((( (::Array< ::Dynamic>)(_g3->__Field(HX_("args",5d,8d,74,40),::hx::paccDynamic)) )->length > 0)) {
HXLINE( 935)							return  ::Dynamic(_g3->__Field(HX_("args",5d,8d,74,40),::hx::paccDynamic))->__GetItem(0)->__Field(HX_("t",74,00,00,00),::hx::paccDynamic);
            						}
            						else {
HXLINE( 935)							return null();
            						}
            					}
            					break;
            					case (int)1: {
HXLINE( 937)						return null();
            					}
            					break;
            				}
            			}
            		}
HXLINE( 940)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC1(ScriptedClass_obj,staticArgType,return )

::Array< ::String > ScriptedClass_obj::reflectListFields(){
            	HX_STACKFRAME(&_hx_pos_09d63afdf159e927_945_reflectListFields)
HXDLIN( 945)		::Array< ::String > _g = ::Array_obj< ::String >::__new(0);
HXDLIN( 945)		{
HXDLIN( 945)			 ::Dynamic field = this->_hx___vars->keys();
HXDLIN( 945)			while(( (bool)(field->__Field(HX_("hasNext",6d,a5,46,18),::hx::paccDynamic)()) )){
HXDLIN( 945)				_g->push(field->__Field(HX_("next",f3,84,02,49),::hx::paccDynamic)());
            			}
            		}
HXDLIN( 945)		return _g;
            	}


HX_DEFINE_DYNAMIC_FUNC0(ScriptedClass_obj,reflectListFields,return )

void ScriptedClass_obj::threw( ::Dynamic error,::String member){
            	HX_GC_STACKFRAME(&_hx_pos_09d63afdf159e927_955_threw)
HXLINE( 956)		 ::haxe::Exception exception;
HXDLIN( 956)		if (::Std_obj::isOfType(error,::hx::ClassOf< ::haxe::Exception >())) {
HXLINE( 956)			exception = ( ( ::haxe::Exception)(error) );
            		}
            		else {
HXLINE( 956)			exception =  ::haxe::ValueException_obj::__alloc( HX_CTX ,error,null(),null());
            		}
HXLINE( 957)		::hxscript::error::Sink_obj::caught(exception,::hxscript::error::Phase_obj::PRun_dyn(),(((HX_("",00,00,00,00) + this->name) + HX_(".",2e,00,00,00)) + member));
            	}


HX_DEFINE_DYNAMIC_FUNC2(ScriptedClass_obj,threw,(void))

HX_BEGIN_DEFAULT_FUNC(__default_onExpressionError,ScriptedClass_obj)
void _hx_run( ::Dynamic error,::String field, ::hxscript::syntax::Expr expr){
            	HX_STACKFRAME(&_hx_pos_09d63afdf159e927_968___default_onExpressionError)
            	}
HX_END_LOCAL_FUNC3((void))
HX_END_DEFAULT_FUNC

HX_BEGIN_DEFAULT_FUNC(__default_onInstanceError,ScriptedClass_obj)
void _hx_run( ::Dynamic error,::String fun,::Dynamic instance){
            	HX_STACKFRAME(&_hx_pos_09d63afdf159e927_978___default_onInstanceError)
            	}
HX_END_LOCAL_FUNC3((void))
HX_END_DEFAULT_FUNC

::String ScriptedClass_obj::dotted( ::hxscript::syntax::Expr e){
            	HX_STACKFRAME(&_hx_pos_09d63afdf159e927_518_dotted)
HXDLIN( 518)		 ::hxscript::syntax::ExprDef _g = e->e;
HXDLIN( 518)		switch((int)(_g->_hx_getIndex())){
            			case (int)2: {
HXLINE( 520)				return _g->_hx_getString(0);
            			}
            			break;
            			case (int)6: {
HXLINE( 522)				::String head = ::hxscript::types::ScriptedClass_obj::dotted(_g->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >());
HXLINE( 523)				if (::hx::IsNull( head )) {
HXLINE( 523)					return null();
            				}
            				else {
HXLINE( 523)					return ((head + HX_(".",2e,00,00,00)) + _g->_hx_getString(1));
            				}
            			}
            			break;
            			default:{
HXLINE( 525)				return null();
            			}
            		}
HXLINE( 518)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(ScriptedClass_obj,dotted,return )

bool ScriptedClass_obj::callsSuper( ::hxscript::syntax::Expr e){
            		HX_BEGIN_LOCAL_FUNC_S2(::hx::LocalFunc,_hx_Closure_0,::Array< ::Dynamic>,walk,::Array< bool >,found) HXARGC(1)
            		void _hx_run( ::hxscript::syntax::Expr e){
            			HX_STACKFRAME(&_hx_pos_09d63afdf159e927_586_callsSuper)
HXLINE( 587)			bool _hx_tmp;
HXDLIN( 587)			if (!(found->__get(0))) {
HXLINE( 587)				_hx_tmp = ::hx::IsNull( e );
            			}
            			else {
HXLINE( 587)				_hx_tmp = true;
            			}
HXDLIN( 587)			if (_hx_tmp) {
HXLINE( 588)				return;
            			}
HXLINE( 590)			{
HXLINE( 590)				 ::hxscript::syntax::ExprDef _g = e->e;
HXDLIN( 590)				if ((_g->_hx_getIndex() == 9)) {
HXLINE( 591)					 ::hxscript::syntax::ExprDef _g1 = _g->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >()->e;
HXDLIN( 591)					if ((_g1->_hx_getIndex() == 2)) {
HXLINE( 591)						if ((_g1->_hx_getString(0) == HX_("super",7b,01,c0,84))) {
HXLINE( 592)							found[0] = true;
            						}
            						else {
HXLINE( 594)							::hxscript::syntax::ExprTools_obj::iter(e,walk->__get(0));
            						}
            					}
            					else {
HXLINE( 594)						::hxscript::syntax::ExprTools_obj::iter(e,walk->__get(0));
            					}
            				}
            				else {
HXLINE( 594)					::hxscript::syntax::ExprTools_obj::iter(e,walk->__get(0));
            				}
            			}
            		}
            		HX_END_LOCAL_FUNC1((void))

            	HX_STACKFRAME(&_hx_pos_09d63afdf159e927_576_callsSuper)
HXLINE( 577)		if (::hx::IsNull( e )) {
HXLINE( 578)			return false;
            		}
HXLINE( 580)		::Array< bool > found = ::Array_obj< bool >::fromData( _hx_array_data_dcd1a706_69,1);
HXLINE( 586)		::Array< ::Dynamic> walk = ::Array_obj< ::Dynamic>::__new(1)->init(0,null());
HXDLIN( 586)		walk[0] =  ::Dynamic(new _hx_Closure_0(walk,found));
HXLINE( 597)		walk->__get(0)(e);
HXLINE( 599)		return found->__get(0);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(ScriptedClass_obj,callsSuper,return )

bool ScriptedClass_obj::isConstantField( ::Dynamic f){
            	HX_STACKFRAME(&_hx_pos_09d63afdf159e927_825_isConstantField)
HXDLIN( 825)		 ::hxscript::syntax::FieldKind _g = f->__Field(HX_("kind",54,e1,09,47),::hx::paccDynamic);
HXDLIN( 825)		if ((_g->_hx_getIndex() == 1)) {
HXLINE( 826)			 ::Dynamic _g1 = _g->_hx_getObject(0);
HXDLIN( 826)			bool _hx_tmp;
HXDLIN( 826)			if (::hx::IsNotEq( _g1->__Field(HX_("isFinal",2c,03,20,9d),::hx::paccDynamic),true )) {
HXLINE( 826)				_hx_tmp = ::hx::IsEq( _g1->__Field(HX_("set",a2,9b,57,00),::hx::paccDynamic),HX_("never",8c,3e,30,99) );
            			}
            			else {
HXLINE( 826)				_hx_tmp = true;
            			}
HXDLIN( 826)			if (!(_hx_tmp)) {
HXLINE( 826)				return (( (::Array< ::Dynamic>)(f->__Field(HX_("access",a4,95,06,0b),::hx::paccDynamic)) )->indexOf(::hxscript::syntax::FieldAccess_obj::AInline_dyn(),null()) >= 0);
            			}
            			else {
HXLINE( 826)				return true;
            			}
            		}
            		else {
HXLINE( 827)			return false;
            		}
HXLINE( 825)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(ScriptedClass_obj,isConstantField,return )


void ScriptedClass_obj::__alloc_dynamic_functions(::hx::Ctx *_hx_ctx,ScriptedClass_obj *_hx_obj) {
	if (!_hx_obj->onInstanceError.mPtr) _hx_obj->onInstanceError = new __default_onInstanceError(_hx_obj);
	if (!_hx_obj->onExpressionError.mPtr) _hx_obj->onExpressionError = new __default_onExpressionError(_hx_obj);
}
::hx::ObjectPtr< ScriptedClass_obj > ScriptedClass_obj::__new( ::Dynamic decl, ::hxscript::Module module) {
	::hx::ObjectPtr< ScriptedClass_obj > __this = new ScriptedClass_obj();
	__this->__construct(decl,module);
	return __this;
}

::hx::ObjectPtr< ScriptedClass_obj > ScriptedClass_obj::__alloc(::hx::Ctx *_hx_ctx, ::Dynamic decl, ::hxscript::Module module) {
	ScriptedClass_obj *__this = (ScriptedClass_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(ScriptedClass_obj), true, "hxscript.types.ScriptedClass"));
	*(void **)__this = ScriptedClass_obj::_hx_vtable;
	hxscript::types::ScriptedClass_obj::__alloc_dynamic_functions(_hx_ctx,__this);
	__this->__construct(decl,module);
	return __this;
}

ScriptedClass_obj::ScriptedClass_obj()
{
	onInstanceError = new __default_onInstanceError(this);
	onExpressionError = new __default_onExpressionError(this);
}

void ScriptedClass_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(ScriptedClass);
	HX_MARK_MEMBER_NAME(path,"path");
	HX_MARK_MEMBER_NAME(name,"name");
	HX_MARK_MEMBER_NAME(module,"module");
	HX_MARK_MEMBER_NAME(pack,"pack");
	HX_MARK_MEMBER_NAME(safe,"safe");
	HX_MARK_MEMBER_NAME(snapshotAll,"snapshotAll");
	HX_MARK_MEMBER_NAME(interp,"interp");
	HX_MARK_MEMBER_NAME(compiledMembers,"compiledMembers");
	HX_MARK_MEMBER_NAME(slotIndex,"slotIndex");
	HX_MARK_MEMBER_NAME(slotNames,"slotNames");
	HX_MARK_MEMBER_NAME(interfaces,"interfaces");
	HX_MARK_MEMBER_NAME(privateFields,"privateFields");
	HX_MARK_MEMBER_NAME(allowances,"allowances");
	HX_MARK_MEMBER_NAME(decl,"decl");
	HX_MARK_MEMBER_NAME(_hx___vars,"__vars");
	HX_MARK_MEMBER_NAME(_extending,"_extending");
	HX_MARK_MEMBER_NAME(_extendingResolved,"_extendingResolved");
	HX_MARK_MEMBER_NAME(failed,"failed");
	HX_MARK_MEMBER_NAME(initialized,"initialized");
	HX_MARK_MEMBER_NAME(initializing,"initializing");
	HX_MARK_MEMBER_NAME(staticFailure,"staticFailure");
	HX_MARK_MEMBER_NAME(onExpressionError,"onExpressionError");
	HX_MARK_MEMBER_NAME(onInstanceError,"onInstanceError");
	HX_MARK_END_CLASS();
}

void ScriptedClass_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(path,"path");
	HX_VISIT_MEMBER_NAME(name,"name");
	HX_VISIT_MEMBER_NAME(module,"module");
	HX_VISIT_MEMBER_NAME(pack,"pack");
	HX_VISIT_MEMBER_NAME(safe,"safe");
	HX_VISIT_MEMBER_NAME(snapshotAll,"snapshotAll");
	HX_VISIT_MEMBER_NAME(interp,"interp");
	HX_VISIT_MEMBER_NAME(compiledMembers,"compiledMembers");
	HX_VISIT_MEMBER_NAME(slotIndex,"slotIndex");
	HX_VISIT_MEMBER_NAME(slotNames,"slotNames");
	HX_VISIT_MEMBER_NAME(interfaces,"interfaces");
	HX_VISIT_MEMBER_NAME(privateFields,"privateFields");
	HX_VISIT_MEMBER_NAME(allowances,"allowances");
	HX_VISIT_MEMBER_NAME(decl,"decl");
	HX_VISIT_MEMBER_NAME(_hx___vars,"__vars");
	HX_VISIT_MEMBER_NAME(_extending,"_extending");
	HX_VISIT_MEMBER_NAME(_extendingResolved,"_extendingResolved");
	HX_VISIT_MEMBER_NAME(failed,"failed");
	HX_VISIT_MEMBER_NAME(initialized,"initialized");
	HX_VISIT_MEMBER_NAME(initializing,"initializing");
	HX_VISIT_MEMBER_NAME(staticFailure,"staticFailure");
	HX_VISIT_MEMBER_NAME(onExpressionError,"onExpressionError");
	HX_VISIT_MEMBER_NAME(onInstanceError,"onInstanceError");
}

::hx::Val ScriptedClass_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"path") ) { return ::hx::Val( path ); }
		if (HX_FIELD_EQ(inName,"name") ) { return ::hx::Val( name ); }
		if (HX_FIELD_EQ(inName,"pack") ) { return ::hx::Val( pack ); }
		if (HX_FIELD_EQ(inName,"safe") ) { return ::hx::Val( safe ); }
		if (HX_FIELD_EQ(inName,"decl") ) { return ::hx::Val( decl ); }
		if (HX_FIELD_EQ(inName,"init") ) { return ::hx::Val( init_dyn() ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"allow") ) { return ::hx::Val( allow_dyn() ); }
		if (HX_FIELD_EQ(inName,"threw") ) { return ::hx::Val( threw_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"module") ) { return ::hx::Val( module ); }
		if (HX_FIELD_EQ(inName,"interp") ) { return ::hx::Val( interp ); }
		if (HX_FIELD_EQ(inName,"__vars") ) { return ::hx::Val( _hx___vars ); }
		if (HX_FIELD_EQ(inName,"failed") ) { return ::hx::Val( failed ); }
		if (HX_FIELD_EQ(inName,"allows") ) { return ::hx::Val( allows_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"toString") ) { return ::hx::Val( toString_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"slotIndex") ) { return ::hx::Val( slotIndex ); }
		if (HX_FIELD_EQ(inName,"slotNames") ) { return ::hx::Val( slotNames ); }
		if (HX_FIELD_EQ(inName,"extending") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( get_extending() ); }
		if (HX_FIELD_EQ(inName,"initField") ) { return ::hx::Val( initField_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"interfaces") ) { return ::hx::Val( interfaces ); }
		if (HX_FIELD_EQ(inName,"allowances") ) { return ::hx::Val( allowances ); }
		if (HX_FIELD_EQ(inName,"_extending") ) { return ::hx::Val( _extending ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"snapshotAll") ) { return ::hx::Val( snapshotAll ); }
		if (HX_FIELD_EQ(inName,"boundMember") ) { return ::hx::Val( boundMember_dyn() ); }
		if (HX_FIELD_EQ(inName,"initialized") ) { return ::hx::Val( initialized ); }
		if (HX_FIELD_EQ(inName,"isOrExtends") ) { return ::hx::Val( isOrExtends_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"initializing") ) { return ::hx::Val( initializing ); }
		if (HX_FIELD_EQ(inName,"typeGetClass") ) { return ::hx::Val( typeGetClass_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"instanceClass") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( get_instanceClass() ); }
		if (HX_FIELD_EQ(inName,"privateFields") ) { return ::hx::Val( privateFields ); }
		if (HX_FIELD_EQ(inName,"staticFailure") ) { return ::hx::Val( staticFailure ); }
		if (HX_FIELD_EQ(inName,"get_extending") ) { return ::hx::Val( get_extending_dyn() ); }
		if (HX_FIELD_EQ(inName,"staticArgType") ) { return ::hx::Val( staticArgType_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"declaresMethod") ) { return ::hx::Val( declaresMethod_dyn() ); }
		if (HX_FIELD_EQ(inName,"privateOwnerOf") ) { return ::hx::Val( privateOwnerOf_dyn() ); }
		if (HX_FIELD_EQ(inName,"superArguments") ) { return ::hx::Val( superArguments_dyn() ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"compiledMembers") ) { return ::hx::Val( compiledMembers ); }
		if (HX_FIELD_EQ(inName,"reflectHasField") ) { return ::hx::Val( reflectHasField_dyn() ); }
		if (HX_FIELD_EQ(inName,"reflectGetField") ) { return ::hx::Val( reflectGetField_dyn() ); }
		if (HX_FIELD_EQ(inName,"reflectSetField") ) { return ::hx::Val( reflectSetField_dyn() ); }
		if (HX_FIELD_EQ(inName,"onInstanceError") ) { return ::hx::Val( onInstanceError ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"isConstantStatic") ) { return ::hx::Val( isConstantStatic_dyn() ); }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"get_instanceClass") ) { return ::hx::Val( get_instanceClass_dyn() ); }
		if (HX_FIELD_EQ(inName,"reflectListFields") ) { return ::hx::Val( reflectListFields_dyn() ); }
		if (HX_FIELD_EQ(inName,"onExpressionError") ) { return ::hx::Val( onExpressionError ); }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"_extendingResolved") ) { return ::hx::Val( _extendingResolved ); }
		if (HX_FIELD_EQ(inName,"typeCreateInstance") ) { return ::hx::Val( typeCreateInstance_dyn() ); }
		if (HX_FIELD_EQ(inName,"typeGetClassFields") ) { return ::hx::Val( typeGetClassFields_dyn() ); }
		if (HX_FIELD_EQ(inName,"reflectGetProperty") ) { return ::hx::Val( reflectGetProperty_dyn() ); }
		if (HX_FIELD_EQ(inName,"reflectSetProperty") ) { return ::hx::Val( reflectSetProperty_dyn() ); }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"implementsInterface") ) { return ::hx::Val( implementsInterface_dyn() ); }
		break;
	case 21:
		if (HX_FIELD_EQ(inName,"typeGetInstanceFields") ) { return ::hx::Val( typeGetInstanceFields_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

bool ScriptedClass_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"dotted") ) { outValue = dotted_dyn(); return true; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"callsSuper") ) { outValue = callsSuper_dyn(); return true; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"isConstantField") ) { outValue = isConstantField_dyn(); return true; }
	}
	return false;
}

::hx::Val ScriptedClass_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"path") ) { path=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"name") ) { name=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"pack") ) { pack=inValue.Cast< ::Array< ::String > >(); return inValue; }
		if (HX_FIELD_EQ(inName,"safe") ) { safe=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"decl") ) { decl=inValue.Cast<  ::Dynamic >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"module") ) { module=inValue.Cast<  ::hxscript::Module >(); return inValue; }
		if (HX_FIELD_EQ(inName,"interp") ) { interp=inValue.Cast<  ::hxscript::runtime::Interp >(); return inValue; }
		if (HX_FIELD_EQ(inName,"__vars") ) { _hx___vars=inValue.Cast<  ::haxe::ds::StringMap >(); return inValue; }
		if (HX_FIELD_EQ(inName,"failed") ) { failed=inValue.Cast< bool >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"slotIndex") ) { slotIndex=inValue.Cast<  ::haxe::ds::StringMap >(); return inValue; }
		if (HX_FIELD_EQ(inName,"slotNames") ) { slotNames=inValue.Cast< ::Array< ::String > >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"interfaces") ) { interfaces=inValue.Cast< ::cpp::VirtualArray >(); return inValue; }
		if (HX_FIELD_EQ(inName,"allowances") ) { allowances=inValue.Cast<  ::haxe::ds::StringMap >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_extending") ) { _extending=inValue.Cast<  ::Dynamic >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"snapshotAll") ) { snapshotAll=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"initialized") ) { initialized=inValue.Cast< bool >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"initializing") ) { initializing=inValue.Cast< bool >(); return inValue; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"privateFields") ) { privateFields=inValue.Cast< ::Array< ::String > >(); return inValue; }
		if (HX_FIELD_EQ(inName,"staticFailure") ) { staticFailure=inValue.Cast< ::String >(); return inValue; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"compiledMembers") ) { compiledMembers=inValue.Cast<  ::haxe::ds::StringMap >(); return inValue; }
		if (HX_FIELD_EQ(inName,"onInstanceError") ) { onInstanceError=inValue.Cast<  ::Dynamic >(); return inValue; }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"onExpressionError") ) { onExpressionError=inValue.Cast<  ::Dynamic >(); return inValue; }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"_extendingResolved") ) { _extendingResolved=inValue.Cast< bool >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void ScriptedClass_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("path",a5,e5,51,4a));
	outFields->push(HX_("name",4b,72,ff,48));
	outFields->push(HX_("module",ac,34,d3,c0));
	outFields->push(HX_("pack",d9,d6,51,4a));
	outFields->push(HX_("safe",4d,7d,4d,4c));
	outFields->push(HX_("snapshotAll",3d,1b,0f,f1));
	outFields->push(HX_("interp",d4,79,86,9e));
	outFields->push(HX_("compiledMembers",48,39,84,f0));
	outFields->push(HX_("slotIndex",34,b4,30,9e));
	outFields->push(HX_("slotNames",ea,a8,a0,76));
	outFields->push(HX_("extending",48,5f,26,db));
	outFields->push(HX_("instanceClass",63,2c,61,b5));
	outFields->push(HX_("interfaces",9a,50,11,65));
	outFields->push(HX_("privateFields",dc,53,72,3e));
	outFields->push(HX_("allowances",9b,7f,7d,ba));
	outFields->push(HX_("decl",6a,50,66,42));
	outFields->push(HX_("__vars",cc,8e,41,fd));
	outFields->push(HX_("_extending",09,db,c8,36));
	outFields->push(HX_("_extendingResolved",21,c4,7a,14));
	outFields->push(HX_("failed",bd,c5,fe,e7));
	outFields->push(HX_("initialized",14,f5,0f,37));
	outFields->push(HX_("initializing",8d,8e,e9,f6));
	outFields->push(HX_("staticFailure",3c,cd,0c,9e));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo ScriptedClass_obj_sMemberStorageInfo[] = {
	{::hx::fsString,(int)offsetof(ScriptedClass_obj,path),HX_("path",a5,e5,51,4a)},
	{::hx::fsString,(int)offsetof(ScriptedClass_obj,name),HX_("name",4b,72,ff,48)},
	{::hx::fsObject /*  ::hxscript::Module */ ,(int)offsetof(ScriptedClass_obj,module),HX_("module",ac,34,d3,c0)},
	{::hx::fsObject /* ::Array< ::String > */ ,(int)offsetof(ScriptedClass_obj,pack),HX_("pack",d9,d6,51,4a)},
	{::hx::fsBool,(int)offsetof(ScriptedClass_obj,safe),HX_("safe",4d,7d,4d,4c)},
	{::hx::fsBool,(int)offsetof(ScriptedClass_obj,snapshotAll),HX_("snapshotAll",3d,1b,0f,f1)},
	{::hx::fsObject /*  ::hxscript::runtime::Interp */ ,(int)offsetof(ScriptedClass_obj,interp),HX_("interp",d4,79,86,9e)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(int)offsetof(ScriptedClass_obj,compiledMembers),HX_("compiledMembers",48,39,84,f0)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(int)offsetof(ScriptedClass_obj,slotIndex),HX_("slotIndex",34,b4,30,9e)},
	{::hx::fsObject /* ::Array< ::String > */ ,(int)offsetof(ScriptedClass_obj,slotNames),HX_("slotNames",ea,a8,a0,76)},
	{::hx::fsObject /* ::cpp::VirtualArray */ ,(int)offsetof(ScriptedClass_obj,interfaces),HX_("interfaces",9a,50,11,65)},
	{::hx::fsObject /* ::Array< ::String > */ ,(int)offsetof(ScriptedClass_obj,privateFields),HX_("privateFields",dc,53,72,3e)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(int)offsetof(ScriptedClass_obj,allowances),HX_("allowances",9b,7f,7d,ba)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(ScriptedClass_obj,decl),HX_("decl",6a,50,66,42)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(int)offsetof(ScriptedClass_obj,_hx___vars),HX_("__vars",cc,8e,41,fd)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(ScriptedClass_obj,_extending),HX_("_extending",09,db,c8,36)},
	{::hx::fsBool,(int)offsetof(ScriptedClass_obj,_extendingResolved),HX_("_extendingResolved",21,c4,7a,14)},
	{::hx::fsBool,(int)offsetof(ScriptedClass_obj,failed),HX_("failed",bd,c5,fe,e7)},
	{::hx::fsBool,(int)offsetof(ScriptedClass_obj,initialized),HX_("initialized",14,f5,0f,37)},
	{::hx::fsBool,(int)offsetof(ScriptedClass_obj,initializing),HX_("initializing",8d,8e,e9,f6)},
	{::hx::fsString,(int)offsetof(ScriptedClass_obj,staticFailure),HX_("staticFailure",3c,cd,0c,9e)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(ScriptedClass_obj,onExpressionError),HX_("onExpressionError",b1,24,af,0d)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(ScriptedClass_obj,onInstanceError),HX_("onInstanceError",54,e7,b6,67)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *ScriptedClass_obj_sStaticStorageInfo = 0;
#endif

static ::String ScriptedClass_obj_sMemberFields[] = {
	HX_("path",a5,e5,51,4a),
	HX_("name",4b,72,ff,48),
	HX_("module",ac,34,d3,c0),
	HX_("pack",d9,d6,51,4a),
	HX_("safe",4d,7d,4d,4c),
	HX_("snapshotAll",3d,1b,0f,f1),
	HX_("interp",d4,79,86,9e),
	HX_("compiledMembers",48,39,84,f0),
	HX_("slotIndex",34,b4,30,9e),
	HX_("slotNames",ea,a8,a0,76),
	HX_("boundMember",38,c9,1d,29),
	HX_("interfaces",9a,50,11,65),
	HX_("privateFields",dc,53,72,3e),
	HX_("allowances",9b,7f,7d,ba),
	HX_("decl",6a,50,66,42),
	HX_("__vars",cc,8e,41,fd),
	HX_("_extending",09,db,c8,36),
	HX_("_extendingResolved",21,c4,7a,14),
	HX_("failed",bd,c5,fe,e7),
	HX_("initialized",14,f5,0f,37),
	HX_("initializing",8d,8e,e9,f6),
	HX_("staticFailure",3c,cd,0c,9e),
	HX_("init",10,3b,bb,45),
	HX_("declaresMethod",ca,b0,35,a4),
	HX_("privateOwnerOf",67,81,dc,9e),
	HX_("allows",ca,53,9c,3f),
	HX_("allow",89,a4,93,21),
	HX_("isOrExtends",2c,05,52,0b),
	HX_("implementsInterface",29,e6,15,4c),
	HX_("get_extending",1f,33,8a,9c),
	HX_("get_instanceClass",ba,37,d1,bb),
	HX_("toString",ac,d0,6e,38),
	HX_("typeCreateInstance",0b,b7,4f,7d),
	HX_("superArguments",5b,96,e9,21),
	HX_("typeGetClass",9c,80,92,8f),
	HX_("typeGetClassFields",35,e0,a9,50),
	HX_("typeGetInstanceFields",0a,4b,7f,ed),
	HX_("isConstantStatic",bc,6a,f6,aa),
	HX_("reflectHasField",5d,24,71,de),
	HX_("reflectGetField",a1,e9,ef,b1),
	HX_("reflectSetField",15,43,4d,60),
	HX_("reflectGetProperty",ce,bd,f8,5a),
	HX_("reflectSetProperty",da,c4,65,65),
	HX_("initField",8a,af,25,1c),
	HX_("staticArgType",22,5d,8b,63),
	HX_("reflectListFields",14,d0,5b,94),
	HX_("threw",70,54,90,0f),
	HX_("onExpressionError",b1,24,af,0d),
	HX_("onInstanceError",54,e7,b6,67),
	::String(null()) };

::hx::Class ScriptedClass_obj::__mClass;

static ::String ScriptedClass_obj_sStaticFields[] = {
	HX_("dotted",ea,96,2f,32),
	HX_("callsSuper",26,53,93,09),
	HX_("isConstantField",6c,02,59,28),
	::String(null())
};

void ScriptedClass_obj::__register()
{
	ScriptedClass_obj _hx_dummy;
	ScriptedClass_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.types.ScriptedClass",06,a7,d1,dc);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &ScriptedClass_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(ScriptedClass_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(ScriptedClass_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< ScriptedClass_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = ScriptedClass_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = ScriptedClass_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace hxscript
} // end namespace types
