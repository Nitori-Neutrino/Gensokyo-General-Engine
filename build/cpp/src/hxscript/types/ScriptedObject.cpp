// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_Reflect
#include <Reflect.h>
#endif
#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_Type
#include <Type.h>
#endif
#ifndef INCLUDED_haxe_IMap
#include <haxe/IMap.h>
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
#ifndef INCLUDED_hxscript_runtime_Reference
#include <hxscript/runtime/Reference.h>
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
#ifndef INCLUDED_hxscript_syntax_FieldAccess
#include <hxscript/syntax/FieldAccess.h>
#endif
#ifndef INCLUDED_hxscript_syntax_FieldKind
#include <hxscript/syntax/FieldKind.h>
#endif
#ifndef INCLUDED_hxscript_types_AbstractValue
#include <hxscript/types/AbstractValue.h>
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
#ifndef INCLUDED_hxscript_types_ScriptedObject
#include <hxscript/types/ScriptedObject.h>
#endif
#ifndef INCLUDED_hxscript_types_ScriptedTools
#include <hxscript/types/ScriptedTools.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_a88ba779d8636736_9_new,"hxscript.types.ScriptedObject","new",0x131f51a3,"hxscript.types.ScriptedObject.new","hxscript/types/ScriptedObject.hx",9,0xd23ac22b)
HX_LOCAL_STACK_FRAME(_hx_pos_134a4a5bac737e48_2080_toString,"hxscript.types.ScriptedObject","toString",0xf938dc89,"hxscript.types.ScriptedObject.toString","hxscript/macro/Scripted.hx",2080,0xb6a4b6bd)
HX_LOCAL_STACK_FRAME(_hx_pos_134a4a5bac737e48_2096___constructSuper,"hxscript.types.ScriptedObject","__constructSuper",0xb80aa1e1,"hxscript.types.ScriptedObject.__constructSuper","hxscript/macro/Scripted.hx",2096,0xb6a4b6bd)
HX_LOCAL_STACK_FRAME(_hx_pos_134a4a5bac737e48_2144___scriptConstruct,"hxscript.types.ScriptedObject","__scriptConstruct",0x3e9991ef,"hxscript.types.ScriptedObject.__scriptConstruct","hxscript/macro/Scripted.hx",2144,0xb6a4b6bd)
HX_LOCAL_STACK_FRAME(_hx_pos_134a4a5bac737e48_2177___scriptConstruct,"hxscript.types.ScriptedObject","__scriptConstruct",0x3e9991ef,"hxscript.types.ScriptedObject.__scriptConstruct","hxscript/macro/Scripted.hx",2177,0xb6a4b6bd)
HX_LOCAL_STACK_FRAME(_hx_pos_134a4a5bac737e48_2307___scriptConstruct,"hxscript.types.ScriptedObject","__scriptConstruct",0x3e9991ef,"hxscript.types.ScriptedObject.__scriptConstruct","hxscript/macro/Scripted.hx",2307,0xb6a4b6bd)
HX_LOCAL_STACK_FRAME(_hx_pos_134a4a5bac737e48_2102___scriptConstruct,"hxscript.types.ScriptedObject","__scriptConstruct",0x3e9991ef,"hxscript.types.ScriptedObject.__scriptConstruct","hxscript/macro/Scripted.hx",2102,0xb6a4b6bd)
HX_LOCAL_STACK_FRAME(_hx_pos_134a4a5bac737e48_2433_reflectHasField,"hxscript.types.ScriptedObject","reflectHasField",0xb65afe20,"hxscript.types.ScriptedObject.reflectHasField","hxscript/macro/Scripted.hx",2433,0xb6a4b6bd)
HX_LOCAL_STACK_FRAME(_hx_pos_134a4a5bac737e48_2448_reflectGetField,"hxscript.types.ScriptedObject","reflectGetField",0x89d9c364,"hxscript.types.ScriptedObject.reflectGetField","hxscript/macro/Scripted.hx",2448,0xb6a4b6bd)
HX_LOCAL_STACK_FRAME(_hx_pos_134a4a5bac737e48_2467_reflectSetField,"hxscript.types.ScriptedObject","reflectSetField",0x38371cd8,"hxscript.types.ScriptedObject.reflectSetField","hxscript/macro/Scripted.hx",2467,0xb6a4b6bd)
HX_LOCAL_STACK_FRAME(_hx_pos_134a4a5bac737e48_2487_reflectGetProperty,"hxscript.types.ScriptedObject","reflectGetProperty",0x8ae11feb,"hxscript.types.ScriptedObject.reflectGetProperty","hxscript/macro/Scripted.hx",2487,0xb6a4b6bd)
HX_LOCAL_STACK_FRAME(_hx_pos_134a4a5bac737e48_2506_reflectSetProperty,"hxscript.types.ScriptedObject","reflectSetProperty",0x954e26f7,"hxscript.types.ScriptedObject.reflectSetProperty","hxscript/macro/Scripted.hx",2506,0xb6a4b6bd)
HX_LOCAL_STACK_FRAME(_hx_pos_134a4a5bac737e48_2533_reflectListFields,"hxscript.types.ScriptedObject","reflectListFields",0x9dc1e097,"hxscript.types.ScriptedObject.reflectListFields","hxscript/macro/Scripted.hx",2533,0xb6a4b6bd)
HX_LOCAL_STACK_FRAME(_hx_pos_134a4a5bac737e48_2556_typeGetClass,"hxscript.types.ScriptedObject","typeGetClass",0x254c3ef9,"hxscript.types.ScriptedObject.typeGetClass","hxscript/macro/Scripted.hx",2556,0xb6a4b6bd)
HX_LOCAL_STACK_FRAME(_hx_pos_134a4a5bac737e48_2566_typeCreateInstance,"hxscript.types.ScriptedObject","typeCreateInstance",0xad381928,"hxscript.types.ScriptedObject.typeCreateInstance","hxscript/macro/Scripted.hx",2566,0xb6a4b6bd)
HX_LOCAL_STACK_FRAME(_hx_pos_134a4a5bac737e48_2586_typeGetInstanceFields,"hxscript.types.ScriptedObject","typeGetInstanceFields",0x78ab590d,"hxscript.types.ScriptedObject.typeGetInstanceFields","hxscript/macro/Scripted.hx",2586,0xb6a4b6bd)
HX_LOCAL_STACK_FRAME(_hx_pos_134a4a5bac737e48_2596_typeGetClassFields,"hxscript.types.ScriptedObject","typeGetClassFields",0x80924252,"hxscript.types.ScriptedObject.typeGetClassFields","hxscript/macro/Scripted.hx",2596,0xb6a4b6bd)
HX_LOCAL_STACK_FRAME(_hx_pos_134a4a5bac737e48_2378_boot,"hxscript.types.ScriptedObject","boot",0xa0611d8f,"hxscript.types.ScriptedObject.boot","hxscript/macro/Scripted.hx",2378,0xb6a4b6bd)
namespace hxscript{
namespace types{

void ScriptedObject_obj::__construct(){
            	HX_STACKFRAME(&_hx_pos_a88ba779d8636736_9_new)
            	}

Dynamic ScriptedObject_obj::__CreateEmpty() { return new ScriptedObject_obj; }

void *ScriptedObject_obj::_hx_vtable = 0;

Dynamic ScriptedObject_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< ScriptedObject_obj > _hx_result = new ScriptedObject_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool ScriptedObject_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x4ee19fa7;
}

static ::hxscript::types::IScriptedInstance_obj _hx_hxscript_types_ScriptedObject__hx_hxscript_types_IScriptedInstance= {
	(  ::Dynamic (::hx::Object::*)(::cpp::VirtualArray))&::hxscript::types::ScriptedObject_obj::typeCreateInstance,
	( ::Array< ::String > (::hx::Object::*)())&::hxscript::types::ScriptedObject_obj::typeGetInstanceFields,
	( ::Array< ::String > (::hx::Object::*)())&::hxscript::types::ScriptedObject_obj::typeGetClassFields,
	(  ::Dynamic (::hx::Object::*)())&::hxscript::types::ScriptedObject_obj::typeGetClass_2aa2127b,
	( void (::hx::Object::*)( ::hxscript::types::ScriptedClass,::cpp::VirtualArray))&::hxscript::types::ScriptedObject_obj::_hx___scriptConstruct,
};

static ::hxscript::proxy::ICustomClassType_obj _hx_hxscript_types_ScriptedObject__hx_hxscript_proxy_ICustomClassType= {
	(  ::Dynamic (::hx::Object::*)(::cpp::VirtualArray))&::hxscript::types::ScriptedObject_obj::typeCreateInstance,
	( ::Array< ::String > (::hx::Object::*)())&::hxscript::types::ScriptedObject_obj::typeGetInstanceFields,
	( ::Array< ::String > (::hx::Object::*)())&::hxscript::types::ScriptedObject_obj::typeGetClassFields,
	(  ::Dynamic (::hx::Object::*)())&::hxscript::types::ScriptedObject_obj::typeGetClass_2aa2127b,
};

static ::hxscript::proxy::ICustomReflection_obj _hx_hxscript_types_ScriptedObject__hx_hxscript_proxy_ICustomReflection= {
	( bool (::hx::Object::*)(::String))&::hxscript::types::ScriptedObject_obj::reflectHasField,
	(  ::Dynamic (::hx::Object::*)(::String))&::hxscript::types::ScriptedObject_obj::reflectGetField,
	(  ::Dynamic (::hx::Object::*)(::String, ::Dynamic))&::hxscript::types::ScriptedObject_obj::reflectSetField,
	(  ::Dynamic (::hx::Object::*)(::String))&::hxscript::types::ScriptedObject_obj::reflectGetProperty,
	(  ::Dynamic (::hx::Object::*)(::String, ::Dynamic))&::hxscript::types::ScriptedObject_obj::reflectSetProperty,
	( ::Array< ::String > (::hx::Object::*)())&::hxscript::types::ScriptedObject_obj::reflectListFields,
};

static ::hxscript::proxy::ICustomType_obj _hx_hxscript_types_ScriptedObject__hx_hxscript_proxy_ICustomType= {
};

 ::Dynamic ScriptedObject_obj::typeGetClass_2aa2127b() {
			return typeGetClass();
}
void *ScriptedObject_obj::_hx_getInterface(int inHash) {
	switch(inHash) {
		case (int)0xd6b5654a: return &_hx_hxscript_types_ScriptedObject__hx_hxscript_types_IScriptedInstance;
		case (int)0xc388f24b: return &_hx_hxscript_types_ScriptedObject__hx_hxscript_proxy_ICustomClassType;
		case (int)0xd5a48052: return &_hx_hxscript_types_ScriptedObject__hx_hxscript_proxy_ICustomReflection;
		case (int)0xf2a55e21: return &_hx_hxscript_types_ScriptedObject__hx_hxscript_proxy_ICustomType;
	}
	#ifdef HXCPP_SCRIPTABLE
	return super::_hx_getInterface(inHash);
	#else
	return 0;
	#endif
}

::String ScriptedObject_obj::toString(){
            	HX_STACKFRAME(&_hx_pos_134a4a5bac737e48_2080_toString)
HXLINE(2081)		if (this->_hx___interp->frameLocals->exists(HX_("toString",ac,d0,6e,38))) {
HXLINE(2082)			 ::hxscript::runtime::Variable _this = ( ( ::hxscript::runtime::Variable)(this->_hx___interp->frameLocals->get(HX_("toString",ac,d0,6e,38))) );
HXDLIN(2082)			 ::Dynamic _hx_tmp;
HXDLIN(2082)			if ((_this->lane == 0)) {
HXLINE(2082)				_hx_tmp = _this->ref;
            			}
            			else {
HXLINE(2082)				if ((_this->lane == 1)) {
HXLINE(2082)					_hx_tmp = ::Std_obj::_hx_int(_this->num);
            				}
            				else {
HXLINE(2082)					_hx_tmp = _this->num;
            				}
            			}
HXDLIN(2082)			return ( (::String)(_hx_tmp()) );
            		}
HXLINE(2084)		return this->_hx___base->path;
            	}


HX_DEFINE_DYNAMIC_FUNC0(ScriptedObject_obj,toString,return )

void ScriptedObject_obj::_hx___constructSuper(){
            	HX_STACKFRAME(&_hx_pos_134a4a5bac737e48_2096___constructSuper)
HXDLIN(2096)		HX_STACK_DO_THROW(((HX_("",00,00,00,00) + this->_hx___base->path) + HX_(" does not have a constructor",57,94,b5,f3)));
            	}


HX_DEFINE_DYNAMIC_FUNC0(ScriptedObject_obj,_hx___constructSuper,(void))

void ScriptedObject_obj::_hx___scriptConstruct( ::hxscript::types::ScriptedClass base,::cpp::VirtualArray arguments){
            		HX_BEGIN_LOCAL_FUNC_S1(::hx::LocalFunc,_hx_Closure_0, ::hxscript::types::ScriptedObject,_gthis) HXARGC(1)
            		void _hx_run( ::Dynamic i){
            			HX_GC_STACKFRAME(&_hx_pos_134a4a5bac737e48_2144___scriptConstruct)
HXLINE(2145)			::Array< ::String > instanceFields = ( (::Array< ::String >)(i->__Field(HX_("instanceFields",ee,7f,23,7b),::hx::paccDynamic)) );
HXLINE(2146)			if (::hx::IsNull( instanceFields )) {
HXLINE(2147)				return;
            			}
HXLINE(2149)			 ::haxe::ds::StringMap superLocals = _gthis->_hx___interp->duplicateLocals();
HXLINE(2151)			{
HXLINE(2151)				int _g = 0;
HXDLIN(2151)				while((_g < instanceFields->length)){
HXLINE(2151)					::String field = instanceFields->__get(_g);
HXDLIN(2151)					_g = (_g + 1);
HXLINE(2152)					if (::hxscript::macro::Scripted_obj::ignoreFields->contains(field)) {
HXLINE(2153)						continue;
            					}
HXLINE(2155)					if (!(_gthis->_hx___interp->variables->exists(field))) {
HXLINE(2156)						 ::hxscript::runtime::Bindings _this = _gthis->_hx___interp->variables;
HXDLIN(2156)						 ::Dynamic value = ::hxscript::runtime::Reference_obj::RProperty(_gthis,field);
HXDLIN(2156)						if (::hx::IsNotNull( _this->watcher )) {
HXLINE(2156)							::hxscript::runtime::Globals_obj::wrote(_this->watcher,field,value);
            						}
HXDLIN(2156)						_this->version++;
HXDLIN(2156)						_this->held->set(field,value);
            					}
HXLINE(2158)					 ::Dynamic f = ::Reflect_obj::field(_gthis,field);
HXLINE(2159)					if (::Reflect_obj::isFunction(f)) {
HXLINE(2160)						superLocals->set(field, ::hxscript::runtime::Variable_obj::__alloc( HX_CTX ,f,null(),null(),null(),null(),null(),null(),null(),null(),null()));
            					}
            				}
            			}
HXLINE(2165)			 ::hxscript::types::ScriptedObject _gthis1 = _gthis;
HXLINE(2164)			 ::hxscript::runtime::Variable _hx___superRef =  ::hxscript::runtime::Variable_obj::__alloc( HX_CTX ,::hxscript::runtime::Reference_obj::RSuper(superLocals,_gthis1->_hx___constructSuper_dyn(),::Type_obj::getSuperClass(::Type_obj::getClass(_gthis))),null(),null(),null(),null(),null(),null(),null(),null(),null());
HXLINE(2168)			_gthis->_hx___interp->frameLocals->set(HX_("super",7b,01,c0,84),_hx___superRef);
HXLINE(2169)			_gthis->_hx___vars->set(HX_("super",7b,01,c0,84),_hx___superRef);
            		}
            		HX_END_LOCAL_FUNC1((void))

            		HX_BEGIN_LOCAL_FUNC_S2(::hx::LocalFunc,_hx_Closure_1, ::hxscript::types::ScriptedObject,_gthis,::cpp::VirtualArray,constructor) HXARGC(2)
            		void _hx_run( ::hxscript::types::ScriptedClass t, ::Dynamic __o_isSuper){
            		bool isSuper = __o_isSuper.Default(false);
            			HX_GC_STACKFRAME(&_hx_pos_134a4a5bac737e48_2177___scriptConstruct)
HXLINE(2184)			if (_gthis->_hx___interp->frameLocals->exists(HX_("super",7b,01,c0,84))) {
HXLINE(2185)				::Dynamic this1 = _gthis->_hx___vars;
HXDLIN(2185)				::String key = (HX_("super@",65,4a,41,a3) + t->path);
HXDLIN(2185)				( ( ::haxe::ds::StringMap)(this1) )->set(key,_gthis->_hx___interp->frameLocals->get(HX_("super",7b,01,c0,84)));
            			}
HXLINE(2187)			{
HXLINE(2187)				int _g = 0;
HXDLIN(2187)				::Array< ::Dynamic> _g1 = ( (::Array< ::Dynamic>)(t->decl->__Field(HX_("fields",79,8e,8e,80),::hx::paccDynamic)) );
HXDLIN(2187)				while((_g < _g1->length)){
HXLINE(2187)					 ::Dynamic field = _g1->__get(_g);
HXDLIN(2187)					_g = (_g + 1);
HXLINE(2188)					::String f = ( (::String)(field->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) );
HXLINE(2190)					bool setFields;
HXDLIN(2190)					if ((f != HX_("new",60,d0,53,00))) {
HXLINE(2190)						setFields = ( (::Array< ::Dynamic>)(field->__Field(HX_("access",a4,95,06,0b),::hx::paccDynamic)) )->contains(::hxscript::syntax::FieldAccess_obj::AStatic_dyn());
            					}
            					else {
HXLINE(2190)						setFields = true;
            					}
HXDLIN(2190)					if (setFields) {
HXLINE(2191)						continue;
            					}
HXLINE(2193)					{
HXLINE(2193)						 ::hxscript::syntax::FieldKind _g2 = field->__Field(HX_("kind",54,e1,09,47),::hx::paccDynamic);
HXDLIN(2193)						switch((int)(_g2->_hx_getIndex())){
            							case (int)0: {
HXLINE(2195)								_gthis->_hx___interp->frameLocals->set(f, ::hxscript::runtime::Variable_obj::__alloc( HX_CTX ,null(),null(),null(),null(),null(),null(),null(),( (::Array< ::Dynamic>)(field->__Field(HX_("access",a4,95,06,0b),::hx::paccDynamic)) ),null(),null()));
            							}
            							break;
            							case (int)1: {
HXLINE(2197)								 ::Dynamic _g3 = _g2->_hx_getObject(0);
HXLINE(2198)								if (::hxscript::types::ScriptedObject_obj::instanceFields->contains(f)) {
HXLINE(2199)									 ::hxscript::types::ScriptedObject _gthis1 = _gthis;
HXDLIN(2199)									::Reflect_obj::setField(_gthis1,f,_gthis->_hx___interp->exprReturn(( ( ::hxscript::syntax::Expr)(_g3->__Field(HX_("expr",35,fd,1d,43),::hx::paccDynamic)) ),null()));
            								}
            								else {
HXLINE(2201)									 ::hxscript::runtime::Variable l =  ::hxscript::runtime::Variable_obj::__alloc( HX_CTX ,null(),null(),null(),null(),null(),null(),null(),( (::Array< ::Dynamic>)(field->__Field(HX_("access",a4,95,06,0b),::hx::paccDynamic)) ),( (::String)(_g3->__Field(HX_("get",96,80,4e,00),::hx::paccDynamic)) ),( (::String)(_g3->__Field(HX_("set",a2,9b,57,00),::hx::paccDynamic)) ));
HXLINE(2207)									if (::hx::IsNotNull( _g3->__Field(HX_("get",96,80,4e,00),::hx::paccDynamic) )) {
HXLINE(2208)										l->get = ( (::String)(_g3->__Field(HX_("get",96,80,4e,00),::hx::paccDynamic)) );
            									}
HXLINE(2209)									if (::hx::IsNotNull( _g3->__Field(HX_("set",a2,9b,57,00),::hx::paccDynamic) )) {
HXLINE(2210)										l->set = ( (::String)(_g3->__Field(HX_("set",a2,9b,57,00),::hx::paccDynamic)) );
            									}
HXLINE(2215)									if (::hx::IsEq( _g3->__Field(HX_("get",96,80,4e,00),::hx::paccDynamic),HX_("null",87,9e,0e,49) )) {
HXLINE(2215)										::hxscript::runtime::Interp_obj::trackAccess = true;
            									}
HXLINE(2216)									if (::hx::IsEq( _g3->__Field(HX_("set",a2,9b,57,00),::hx::paccDynamic),HX_("null",87,9e,0e,49) )) {
HXLINE(2216)										::hxscript::runtime::Interp_obj::trackAccess = true;
            									}
HXLINE(2218)									_gthis->_hx___interp->frameLocals->set(f,l);
            								}
            							}
            							break;
            						}
            					}
            				}
            			}
HXLINE(2223)			 ::haxe::ds::StringMap superLocals = _gthis->_hx___interp->duplicateLocals();
HXLINE(2224)			{
HXLINE(2224)				::Dynamic this2 = t->_hx___vars;
HXDLIN(2224)				 ::Dynamic _g_keys = ::haxe::IMap_obj::keys(this2);
HXDLIN(2224)				while(( (bool)(_g_keys->__Field(HX_("hasNext",6d,a5,46,18),::hx::paccDynamic)()) )){
HXLINE(2224)					::String key1 = ( (::String)(_g_keys->__Field(HX_("next",f3,84,02,49),::hx::paccDynamic)()) );
HXLINE(2225)					superLocals->set(key1,( ( ::hxscript::runtime::Variable)(::haxe::IMap_obj::get(this2,key1)) ));
            				}
            			}
HXLINE(2227)			 ::Dynamic tmp = t->get_extending();
HXDLIN(2227)			::Array< ::String > instanceFields;
HXDLIN(2227)			if (::hx::IsNotNull( tmp )) {
HXLINE(2227)				instanceFields = ( (::Array< ::String >)(tmp->__Field(HX_("instanceFields",ee,7f,23,7b),::hx::paccDynamic)) );
            			}
            			else {
HXLINE(2227)				instanceFields = null();
            			}
HXLINE(2228)			if (::hx::IsNotNull( instanceFields )) {
HXLINE(2229)				int _g4 = 0;
HXDLIN(2229)				while((_g4 < instanceFields->length)){
HXLINE(2229)					::String field1 = instanceFields->__get(_g4);
HXDLIN(2229)					_g4 = (_g4 + 1);
HXLINE(2230)					if (::hxscript::macro::Scripted_obj::ignoreFields->contains(field1)) {
HXLINE(2231)						continue;
            					}
HXLINE(2233)					if (!(_gthis->_hx___interp->variables->exists(field1))) {
HXLINE(2234)						 ::hxscript::runtime::Bindings _this = _gthis->_hx___interp->variables;
HXDLIN(2234)						 ::Dynamic value = ::hxscript::runtime::Reference_obj::RProperty(_gthis,field1);
HXDLIN(2234)						if (::hx::IsNotNull( _this->watcher )) {
HXLINE(2234)							::hxscript::runtime::Globals_obj::wrote(_this->watcher,field1,value);
            						}
HXDLIN(2234)						_this->version++;
HXDLIN(2234)						_this->held->set(field1,value);
            					}
HXLINE(2236)					 ::Dynamic f1 = ::Reflect_obj::field(_gthis,field1);
HXLINE(2237)					if (::Reflect_obj::isFunction(f1)) {
HXLINE(2238)						superLocals->set(field1, ::hxscript::runtime::Variable_obj::__alloc( HX_CTX ,f1,null(),null(),null(),null(),null(),null(),null(),null(),null()));
            					}
            				}
            			}
HXLINE(2242)			{
HXLINE(2242)				int _g5 = 0;
HXDLIN(2242)				::Array< ::Dynamic> _g6 = ( (::Array< ::Dynamic>)(t->decl->__Field(HX_("fields",79,8e,8e,80),::hx::paccDynamic)) );
HXDLIN(2242)				while((_g5 < _g6->length)){
HXLINE(2242)					 ::Dynamic field2 = _g6->__get(_g5);
HXDLIN(2242)					_g5 = (_g5 + 1);
HXLINE(2243)					::String f2 = ( (::String)(field2->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) );
HXLINE(2245)					if (( (::Array< ::Dynamic>)(field2->__Field(HX_("access",a4,95,06,0b),::hx::paccDynamic)) )->contains(::hxscript::syntax::FieldAccess_obj::AStatic_dyn())) {
HXLINE(2246)						continue;
            					}
HXLINE(2247)					if ((f2 != HX_("new",60,d0,53,00))) {
HXLINE(2248)						_gthis->_hx___fields->push(f2);
            					}
HXLINE(2250)					{
HXLINE(2250)						 ::hxscript::syntax::FieldKind _g7 = field2->__Field(HX_("kind",54,e1,09,47),::hx::paccDynamic);
HXDLIN(2250)						switch((int)(_g7->_hx_getIndex())){
            							case (int)0: {
HXLINE(2251)								 ::Dynamic _g8 = _g7->_hx_getObject(0);
HXDLIN(2251)								{
HXLINE(2252)									if ((f2 == HX_("new",60,d0,53,00))) {
HXLINE(2258)										 ::hxscript::syntax::Expr body;
HXDLIN(2258)										if (::hx::IsEq( ::Reflect_obj::field(::Type_obj::getClass(_gthis),HX_("__nativeSuper",44,c5,33,34)),true )) {
HXLINE(2258)											body = ::hxscript::types::ScriptedTools_obj::withoutSuper(( ( ::hxscript::syntax::Expr)(_g8->__Field(HX_("expr",35,fd,1d,43),::hx::paccDynamic)) ));
            										}
            										else {
HXLINE(2258)											body = ( ( ::hxscript::syntax::Expr)(_g8->__Field(HX_("expr",35,fd,1d,43),::hx::paccDynamic)) );
            										}
HXLINE(2261)										constructor->set(0,_gthis->_hx___interp->buildFunction(f2,( (::Array< ::Dynamic>)(_g8->__Field(HX_("args",5d,8d,74,40),::hx::paccDynamic)) ),body,_g8->__Field(HX_("ret",61,d9,56,00),::hx::paccDynamic),null(),superLocals,true));
HXLINE(2262)										continue;
            									}
HXLINE(2266)									 ::Dynamic _hx___compiled = t->boundMember(f2,_gthis);
HXLINE(2267)									{
HXLINE(2267)										 ::hxscript::runtime::Variable _this1 = ( ( ::hxscript::runtime::Variable)(_gthis->_hx___interp->frameLocals->get(f2)) );
HXDLIN(2267)										 ::Dynamic v;
HXDLIN(2267)										if (::hx::IsNotNull( _hx___compiled )) {
HXLINE(2267)											v = _hx___compiled;
            										}
            										else {
HXLINE(2267)											v = _gthis->_hx___interp->buildFunction(f2,( (::Array< ::Dynamic>)(_g8->__Field(HX_("args",5d,8d,74,40),::hx::paccDynamic)) ),( ( ::hxscript::syntax::Expr)(_g8->__Field(HX_("expr",35,fd,1d,43),::hx::paccDynamic)) ),_g8->__Field(HX_("ret",61,d9,56,00),::hx::paccDynamic),null(),superLocals,null());
            										}
HXDLIN(2267)										_this1->lane = 0;
HXDLIN(2267)										_this1->ref = v;
            									}
            								}
            							}
            							break;
            							case (int)1: {
HXLINE(2270)								 ::Dynamic _g9 = _g7->_hx_getObject(0);
HXLINE(2271)								if (_gthis->_hx___interp->frameLocals->exists(f2)) {
HXLINE(2272)									 ::Dynamic _hx___value;
HXDLIN(2272)									if (::hx::IsNull( _g9->__Field(HX_("expr",35,fd,1d,43),::hx::paccDynamic) )) {
HXLINE(2272)										_hx___value = null();
            									}
            									else {
HXLINE(2272)										_hx___value = _gthis->_hx___interp->exprReturn(( ( ::hxscript::syntax::Expr)(_g9->__Field(HX_("expr",35,fd,1d,43),::hx::paccDynamic)) ),_g9->__Field(HX_("type",ba,f2,08,4d),::hx::paccDynamic));
            									}
HXLINE(2273)									 ::hxscript::runtime::Variable _hx___slot = ( ( ::hxscript::runtime::Variable)(_gthis->_hx___interp->frameLocals->get(f2)) );
HXLINE(2274)									 ::hxscript::runtime::Variable _hx___bound = _gthis->_hx___interp->bindDeclared(_hx___value,_g9->__Field(HX_("type",ba,f2,08,4d),::hx::paccDynamic));
HXLINE(2275)									{
HXLINE(2275)										 ::Dynamic v1;
HXDLIN(2275)										if ((_hx___bound->lane == 0)) {
HXLINE(2275)											v1 = _hx___bound->ref;
            										}
            										else {
HXLINE(2275)											if ((_hx___bound->lane == 1)) {
HXLINE(2275)												v1 = ::Std_obj::_hx_int(_hx___bound->num);
            											}
            											else {
HXLINE(2275)												v1 = _hx___bound->num;
            											}
            										}
HXDLIN(2275)										_hx___slot->lane = 0;
HXDLIN(2275)										_hx___slot->ref = v1;
            									}
HXLINE(2276)									_hx___slot->a = _hx___bound->a;
HXLINE(2277)									if (::hx::IsNotNull( _hx___bound->t )) {
HXLINE(2278)										_hx___slot->t = _hx___bound->t;
            									}
            								}
            							}
            							break;
            						}
            					}
HXLINE(2282)					{
HXLINE(2282)						::Dynamic this3 = _gthis->_hx___vars;
HXDLIN(2282)						( ( ::haxe::ds::StringMap)(this3) )->set(f2,_gthis->_hx___interp->frameLocals->get(f2));
            					}
HXLINE(2283)					superLocals->set(f2,_gthis->_hx___interp->frameLocals->get(f2));
            				}
            			}
HXLINE(2286)			if (isSuper) {
HXLINE(2292)				 ::Dynamic _hx___superRef;
HXDLIN(2292)				 ::Dynamic tmp1 = constructor->__get(0);
HXDLIN(2292)				if (::hx::IsNotNull( tmp1 )) {
HXLINE(2292)					_hx___superRef = tmp1;
            				}
            				else {
HXLINE(2292)					_hx___superRef = _gthis->_hx___constructSuper_dyn();
            				}
HXLINE(2293)				 ::Dynamic _hx___superRef1;
HXDLIN(2293)				if (::hx::IsNotNull( constructor->__get(0) )) {
HXLINE(2293)					_hx___superRef1 = null();
            				}
            				else {
HXLINE(2293)					_hx___superRef1 = ::Type_obj::getSuperClass(::Type_obj::getClass(_gthis));
            				}
HXLINE(2291)				 ::hxscript::runtime::Variable _hx___superRef2 =  ::hxscript::runtime::Variable_obj::__alloc( HX_CTX ,::hxscript::runtime::Reference_obj::RSuper(superLocals,_hx___superRef,_hx___superRef1),null(),null(),null(),null(),null(),null(),null(),null(),null());
HXLINE(2295)				_gthis->_hx___interp->frameLocals->set(HX_("super",7b,01,c0,84),_hx___superRef2);
HXLINE(2296)				_gthis->_hx___vars->set(HX_("super",7b,01,c0,84),_hx___superRef2);
            			}
            		}
            		HX_END_LOCAL_FUNC2((void))

            		HX_BEGIN_LOCAL_FUNC_S3(::hx::LocalFunc,_hx_Closure_2, ::Dynamic,setInstanceFields, ::Dynamic,setFields,::Array< ::Dynamic>,setSuperFields) HXARGC(1)
            		void _hx_run( ::Dynamic extending){
            			HX_GC_STACKFRAME(&_hx_pos_134a4a5bac737e48_2307___scriptConstruct)
HXLINE(2307)			if (::Std_obj::isOfType(extending,::hx::ClassOf< ::hxscript::types::ScriptedClass >())) {
HXLINE(2308)				 ::hxscript::types::ScriptedClass extend = ( ( ::hxscript::types::ScriptedClass)(extending) );
HXLINE(2310)				if (::hx::IsNotNull( extend->get_extending() )) {
HXLINE(2311)					 ::Dynamic setSuperFields1 = setSuperFields->__get(0);
HXDLIN(2311)					setSuperFields1(extend->get_extending());
            				}
HXLINE(2313)				setFields(extend,true);
            			}
            			else {
HXLINE(2314)				if (::hx::IsNotNull( extending )) {
HXLINE(2315)					setInstanceFields(extending);
            				}
            			}
            		}
            		HX_END_LOCAL_FUNC1((void))

            	HX_GC_STACKFRAME(&_hx_pos_134a4a5bac737e48_2102___scriptConstruct)
HXDLIN(2102)		 ::hxscript::types::ScriptedObject _gthis = ::hx::ObjectPtr<OBJ_>(this);
HXLINE(2103)		this->_hx___vars =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE(2104)		this->_hx___func = HX_("",00,00,00,00);
HXLINE(2106)		this->_hx___base = base;
HXLINE(2107)		this->_hx___safe = base->safe;
HXLINE(2108)		this->_hx___interp = ( ( ::hxscript::runtime::Interp)(::Type_obj::createInstance(::hxscript::Config_obj::interpClass,::cpp::VirtualArray_obj::__new(2)->init(0,base->interp->environment)->init(1,::hx::ObjectPtr<OBJ_>(this)))) );
HXLINE(2109)		this->_hx___interp->ownerClass = base;
HXLINE(2110)		 ::hxscript::runtime::Interp _hx_tmp = this->_hx___interp;
HXDLIN(2110)		 ::hxscript::Module tmp = base->module;
HXDLIN(2110)		::String tmp1;
HXDLIN(2110)		if (::hx::IsNotNull( tmp )) {
HXLINE(2110)			tmp1 = tmp->get_path();
            		}
            		else {
HXLINE(2110)			tmp1 = null();
            		}
HXDLIN(2110)		::String _hx_tmp1;
HXDLIN(2110)		if (::hx::IsNotNull( tmp1 )) {
HXLINE(2110)			_hx_tmp1 = tmp1;
            		}
            		else {
HXLINE(2110)			_hx_tmp1 = base->name;
            		}
HXDLIN(2110)		_hx_tmp->pushStack(::hxscript::runtime::StackItem_obj::SModule(_hx_tmp1),null());
HXLINE(2112)		this->_hx___interp->setDefaults(true,false);
HXLINE(2113)		{
HXLINE(2113)			 ::hxscript::runtime::Bindings _this = this->_hx___interp->variables;
HXDLIN(2113)			 ::Dynamic value = ::hx::ObjectPtr<OBJ_>(this);
HXDLIN(2113)			if (::hx::IsNotNull( _this->watcher )) {
HXLINE(2113)				::hxscript::runtime::Globals_obj::wrote(_this->watcher,HX_("this",5e,06,fc,4c),value);
            			}
HXDLIN(2113)			_this->version++;
HXDLIN(2113)			_this->held->set(HX_("this",5e,06,fc,4c),value);
            		}
HXLINE(2114)		{
HXLINE(2114)			 ::hxscript::runtime::Bindings _this1 = this->_hx___interp->variables;
HXDLIN(2114)			 ::Dynamic value1 = this->_hx___interp;
HXDLIN(2114)			if (::hx::IsNotNull( _this1->watcher )) {
HXLINE(2114)				::hxscript::runtime::Globals_obj::wrote(_this1->watcher,HX_("interp",d4,79,86,9e),value1);
            			}
HXDLIN(2114)			_this1->version++;
HXDLIN(2114)			_this1->held->set(HX_("interp",d4,79,86,9e),value1);
            		}
HXLINE(2116)		{
HXLINE(2116)			int _g = 0;
HXDLIN(2116)			::cpp::VirtualArray _g1 = base->interp->usings;
HXDLIN(2116)			while((_g < _g1->get_length())){
HXLINE(2116)				 ::Dynamic u = _g1->__get(_g);
HXDLIN(2116)				_g = (_g + 1);
HXLINE(2117)				this->_hx___interp->usings->push(u);
            			}
            		}
HXLINE(2118)		this->_hx___interp->imports->fallback = base->interp->imports;
HXLINE(2127)		this->_hx___interp->variables->fallback = base->interp->variables;
HXLINE(2129)		{
HXLINE(2129)			::Dynamic this1 = base->_hx___vars;
HXDLIN(2129)			 ::Dynamic _g_keys = ::haxe::IMap_obj::keys(this1);
HXDLIN(2129)			while(( (bool)(_g_keys->__Field(HX_("hasNext",6d,a5,46,18),::hx::paccDynamic)()) )){
HXLINE(2129)				::String key = ( (::String)(_g_keys->__Field(HX_("next",f3,84,02,49),::hx::paccDynamic)()) );
HXDLIN(2129)				 ::hxscript::runtime::Variable _g_value = ( ( ::hxscript::runtime::Variable)(::haxe::IMap_obj::get(this1,key)) );
HXLINE(2130)				if (!(this->_hx___interp->frameLocals->exists(key))) {
HXLINE(2131)					this->_hx___interp->frameLocals->set(key,_g_value);
            				}
            			}
            		}
HXLINE(2133)		bool _hx_tmp2;
HXDLIN(2133)		if (::hx::IsNotNull( base->name )) {
HXLINE(2133)			_hx_tmp2 = !(this->_hx___interp->variables->exists(base->name));
            		}
            		else {
HXLINE(2133)			_hx_tmp2 = false;
            		}
HXDLIN(2133)		if (_hx_tmp2) {
HXLINE(2134)			 ::hxscript::runtime::Bindings _this2 = this->_hx___interp->variables;
HXDLIN(2134)			::String name = base->name;
HXDLIN(2134)			 ::Dynamic value2 = base;
HXDLIN(2134)			if (::hx::IsNotNull( _this2->watcher )) {
HXLINE(2134)				::hxscript::runtime::Globals_obj::wrote(_this2->watcher,name,value2);
            			}
HXDLIN(2134)			_this2->version++;
HXDLIN(2134)			_this2->held->set(name,value2);
            		}
HXLINE(2136)		this->_hx___fields = ::Array_obj< ::String >::__new(0);
HXLINE(2137)		::cpp::VirtualArray constructor = ::cpp::VirtualArray_obj::__new(1)->init(0,null());
HXLINE(2144)		 ::Dynamic setInstanceFields =  ::Dynamic(new _hx_Closure_0(_gthis));
HXLINE(2177)		 ::Dynamic setFields =  ::Dynamic(new _hx_Closure_1(_gthis,constructor));
HXLINE(2306)		::Array< ::Dynamic> setSuperFields = ::Array_obj< ::Dynamic>::__new(1)->init(0,null());
HXDLIN(2306)		setSuperFields[0] =  ::Dynamic(new _hx_Closure_2(setInstanceFields,setFields,setSuperFields));
HXLINE(2319)		 ::Dynamic setSuperFields1 = setSuperFields->__get(0);
HXDLIN(2319)		setSuperFields1(base->get_extending());
HXLINE(2320)		setFields(base,null());
HXLINE(2323)		if (::hxscript::types::ScriptedTools_obj::wantsSlots) {
HXLINE(2324)			this->_hx___slots = ::hxscript::types::ScriptedTools_obj::slotsFor(base,this->_hx___vars);
            		}
HXLINE(2326)		 ::Dynamic entry;
HXDLIN(2326)		 ::Dynamic tmp2 = constructor->__get(0);
HXDLIN(2326)		if (::hx::IsNotNull( tmp2 )) {
HXLINE(2326)			entry = tmp2;
            		}
            		else {
HXLINE(2326)			entry = this->_hx___constructSuper_dyn();
            		}
HXLINE(2328)		if (this->_hx___safe) {
HXLINE(2329)			try {
            				HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE(2330)				::Reflect_obj::callMethod(::hx::ObjectPtr<OBJ_>(this),entry,arguments);
            			} catch( ::Dynamic _hx_e) {
            				if (_hx_e.IsClass<  ::Dynamic >() ){
            					HX_STACK_BEGIN_CATCH
            					 ::Dynamic _g2 = _hx_e;
HXLINE(   1)					{
HXLINE(   1)						null();
            					}
HXLINE(2332)					base->threw(_g2,HX_("new",60,d0,53,00));
HXLINE(2333)					base->onInstanceError(_g2,HX_("new",60,d0,53,00),::hx::ObjectPtr<OBJ_>(this));
            				}
            				else {
            					HX_STACK_DO_THROW(_hx_e);
            				}
            			}
            		}
            		else {
HXLINE(2336)			::Reflect_obj::callMethod(::hx::ObjectPtr<OBJ_>(this),entry,arguments);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC2(ScriptedObject_obj,_hx___scriptConstruct,(void))

bool ScriptedObject_obj::reflectHasField(::String field){
            	HX_STACKFRAME(&_hx_pos_134a4a5bac737e48_2433_reflectHasField)
HXLINE(2434)		if (::hxscript::macro::Scripted_obj::ignoreFields->contains(field)) {
HXLINE(2435)			return false;
            		}
HXLINE(2436)		bool _hx_tmp;
HXDLIN(2436)		if (!(::hxscript::types::ScriptedObject_obj::instanceFields->contains(field))) {
HXLINE(2436)			_hx_tmp = ::Reflect_obj::hasField(::hx::ObjectPtr<OBJ_>(this),field);
            		}
            		else {
HXLINE(2436)			_hx_tmp = true;
            		}
HXDLIN(2436)		if (!(_hx_tmp)) {
HXLINE(2437)			return this->_hx___vars->exists(field);
            		}
            		else {
HXLINE(2436)			return true;
            		}
HXDLIN(2436)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(ScriptedObject_obj,reflectHasField,return )

 ::Dynamic ScriptedObject_obj::reflectGetField(::String field){
            	HX_STACKFRAME(&_hx_pos_134a4a5bac737e48_2448_reflectGetField)
HXLINE(2449)		if (::hxscript::macro::Scripted_obj::ignoreFields->contains(field)) {
HXLINE(2450)			return null();
            		}
HXLINE(2451)		bool _hx_tmp;
HXDLIN(2451)		if (!(::hxscript::types::ScriptedObject_obj::instanceFields->contains(field))) {
HXLINE(2451)			_hx_tmp = ::Reflect_obj::hasField(::hx::ObjectPtr<OBJ_>(this),field);
            		}
            		else {
HXLINE(2451)			_hx_tmp = true;
            		}
HXDLIN(2451)		if (_hx_tmp) {
HXLINE(2452)			return ::Reflect_obj::field(::hx::ObjectPtr<OBJ_>(this),field);
            		}
            		else {
HXLINE(2453)			if (this->_hx___vars->exists(field)) {
HXLINE(2454)				 ::hxscript::runtime::Variable _this = ( ( ::hxscript::runtime::Variable)(this->_hx___vars->get(field)) );
HXDLIN(2454)				if ((_this->lane == 0)) {
HXLINE(2454)					return _this->ref;
            				}
            				else {
HXLINE(2454)					if ((_this->lane == 1)) {
HXLINE(2454)						return ::Std_obj::_hx_int(_this->num);
            					}
            					else {
HXLINE(2454)						return _this->num;
            					}
            				}
            			}
            		}
HXLINE(2456)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC1(ScriptedObject_obj,reflectGetField,return )

 ::Dynamic ScriptedObject_obj::reflectSetField(::String field, ::Dynamic value){
            	HX_STACKFRAME(&_hx_pos_134a4a5bac737e48_2467_reflectSetField)
HXLINE(2468)		if (::hxscript::macro::Scripted_obj::ignoreFields->contains(field)) {
HXLINE(2469)			return null();
            		}
HXLINE(2470)		bool _hx_tmp;
HXDLIN(2470)		if (!(::hxscript::types::ScriptedObject_obj::instanceFields->contains(field))) {
HXLINE(2470)			_hx_tmp = ::Reflect_obj::hasField(::hx::ObjectPtr<OBJ_>(this),field);
            		}
            		else {
HXLINE(2470)			_hx_tmp = true;
            		}
HXDLIN(2470)		if (_hx_tmp) {
HXLINE(2471)			::Reflect_obj::setField(::hx::ObjectPtr<OBJ_>(this),field,value);
HXLINE(2472)			return ::Reflect_obj::field(::hx::ObjectPtr<OBJ_>(this),field);
            		}
            		else {
HXLINE(2473)			if (this->_hx___vars->exists(field)) {
HXLINE(2474)				 ::hxscript::runtime::Variable _this = ( ( ::hxscript::runtime::Variable)(this->_hx___vars->get(field)) );
HXDLIN(2474)				_this->lane = 0;
HXDLIN(2474)				return (_this->ref = value);
            			}
            		}
HXLINE(2476)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC2(ScriptedObject_obj,reflectSetField,return )

 ::Dynamic ScriptedObject_obj::reflectGetProperty(::String property){
            	HX_STACKFRAME(&_hx_pos_134a4a5bac737e48_2487_reflectGetProperty)
HXLINE(2488)		if (::hxscript::macro::Scripted_obj::ignoreFields->contains(property)) {
HXLINE(2489)			return null();
            		}
HXLINE(2490)		bool _hx_tmp;
HXDLIN(2490)		if (!(::hxscript::types::ScriptedObject_obj::instanceFields->contains(property))) {
HXLINE(2490)			_hx_tmp = ::Reflect_obj::hasField(::hx::ObjectPtr<OBJ_>(this),property);
            		}
            		else {
HXLINE(2490)			_hx_tmp = true;
            		}
HXDLIN(2490)		if (_hx_tmp) {
HXLINE(2491)			return ::Reflect_obj::getProperty(::hx::ObjectPtr<OBJ_>(this),property);
            		}
            		else {
HXLINE(2492)			if (this->_hx___vars->exists(property)) {
HXLINE(2493)				return this->_hx___interp->getLocal(property,this->_hx___vars);
            			}
            		}
HXLINE(2495)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC1(ScriptedObject_obj,reflectGetProperty,return )

 ::Dynamic ScriptedObject_obj::reflectSetProperty(::String property, ::Dynamic value){
            	HX_STACKFRAME(&_hx_pos_134a4a5bac737e48_2506_reflectSetProperty)
HXLINE(2507)		if (::hxscript::macro::Scripted_obj::ignoreFields->contains(property)) {
HXLINE(2508)			return null();
            		}
HXLINE(2509)		bool _hx_tmp;
HXDLIN(2509)		if (!(::hxscript::types::ScriptedObject_obj::instanceFields->contains(property))) {
HXLINE(2509)			_hx_tmp = ::Reflect_obj::hasField(::hx::ObjectPtr<OBJ_>(this),property);
            		}
            		else {
HXLINE(2509)			_hx_tmp = true;
            		}
HXDLIN(2509)		if (_hx_tmp) {
HXLINE(2510)			::Reflect_obj::setProperty(::hx::ObjectPtr<OBJ_>(this),property,value);
HXLINE(2511)			return ::Reflect_obj::field(::hx::ObjectPtr<OBJ_>(this),property);
            		}
            		else {
HXLINE(2512)			if (this->_hx___vars->exists(property)) {
HXLINE(2513)				return this->_hx___interp->setLocal(property,value,this->_hx___vars);
            			}
            		}
HXLINE(2515)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC2(ScriptedObject_obj,reflectSetProperty,return )

::Array< ::String > ScriptedObject_obj::reflectListFields(){
            	HX_STACKFRAME(&_hx_pos_134a4a5bac737e48_2533_reflectListFields)
HXLINE(2534)		::Array< ::String > _g = ::Array_obj< ::String >::__new(0);
HXLINE(2535)		{
HXLINE(2535)			int _g1 = 0;
HXDLIN(2535)			::Array< ::String > _g2 = ::Reflect_obj::fields(::hx::ObjectPtr<OBJ_>(this));
HXDLIN(2535)			while((_g1 < _g2->length)){
HXLINE(2535)				::String f = _g2->__get(_g1);
HXDLIN(2535)				_g1 = (_g1 + 1);
HXLINE(2536)				if (!(::hxscript::macro::Scripted_obj::ignoreFields->contains(f))) {
HXLINE(2536)					_g->push(f);
            				}
            			}
            		}
HXLINE(2538)		{
HXLINE(2538)			 ::Dynamic f1 = this->_hx___vars->keys();
HXDLIN(2538)			while(( (bool)(f1->__Field(HX_("hasNext",6d,a5,46,18),::hx::paccDynamic)()) )){
HXLINE(2538)				::String f2 = ( (::String)(f1->__Field(HX_("next",f3,84,02,49),::hx::paccDynamic)()) );
HXLINE(2539)				bool _hx_tmp;
HXDLIN(2539)				if (!(::hxscript::macro::Scripted_obj::ignoreFields->contains(f2))) {
HXLINE(2539)					_hx_tmp = _g->contains(f2);
            				}
            				else {
HXLINE(2539)					_hx_tmp = true;
            				}
HXDLIN(2539)				if (_hx_tmp) {
HXLINE(2540)					continue;
            				}
HXLINE(2541)				bool _hx_tmp1;
HXDLIN(2541)				if (::hx::IsNotNull( this->_hx___base )) {
HXLINE(2541)					_hx_tmp1 = this->_hx___base->declaresMethod(f2);
            				}
            				else {
HXLINE(2541)					_hx_tmp1 = false;
            				}
HXDLIN(2541)				if (_hx_tmp1) {
HXLINE(2542)					continue;
            				}
HXLINE(2543)				_g->push(f2);
            			}
            		}
HXLINE(2545)		return _g;
            	}


HX_DEFINE_DYNAMIC_FUNC0(ScriptedObject_obj,reflectListFields,return )

 ::hxscript::types::ScriptedClass ScriptedObject_obj::typeGetClass(){
            	HX_STACKFRAME(&_hx_pos_134a4a5bac737e48_2556_typeGetClass)
HXDLIN(2556)		return this->_hx___base;
            	}


HX_DEFINE_DYNAMIC_FUNC0(ScriptedObject_obj,typeGetClass,return )

 ::Dynamic ScriptedObject_obj::typeCreateInstance(::cpp::VirtualArray args){
            	HX_STACKFRAME(&_hx_pos_134a4a5bac737e48_2566_typeCreateInstance)
HXDLIN(2566)		HX_STACK_DO_THROW(HX_("Invalid",d7,02,99,08));
HXDLIN(2566)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC1(ScriptedObject_obj,typeCreateInstance,return )

::Array< ::String > ScriptedObject_obj::typeGetInstanceFields(){
            	HX_STACKFRAME(&_hx_pos_134a4a5bac737e48_2586_typeGetInstanceFields)
HXDLIN(2586)		return ::Array_obj< ::String >::__new(0);
            	}


HX_DEFINE_DYNAMIC_FUNC0(ScriptedObject_obj,typeGetInstanceFields,return )

::Array< ::String > ScriptedObject_obj::typeGetClassFields(){
            	HX_STACKFRAME(&_hx_pos_134a4a5bac737e48_2596_typeGetClassFields)
HXDLIN(2596)		return ::Array_obj< ::String >::__new(0);
            	}


HX_DEFINE_DYNAMIC_FUNC0(ScriptedObject_obj,typeGetClassFields,return )

::Array< ::String > ScriptedObject_obj::instanceFields;


::hx::ObjectPtr< ScriptedObject_obj > ScriptedObject_obj::__new() {
	::hx::ObjectPtr< ScriptedObject_obj > __this = new ScriptedObject_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< ScriptedObject_obj > ScriptedObject_obj::__alloc(::hx::Ctx *_hx_ctx) {
	ScriptedObject_obj *__this = (ScriptedObject_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(ScriptedObject_obj), true, "hxscript.types.ScriptedObject"));
	*(void **)__this = ScriptedObject_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

ScriptedObject_obj::ScriptedObject_obj()
{
}

void ScriptedObject_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(ScriptedObject);
	HX_MARK_MEMBER_NAME(_hx___base,"__base");
	HX_MARK_MEMBER_NAME(_hx___safe,"__safe");
	HX_MARK_MEMBER_NAME(_hx___vars,"__vars");
	HX_MARK_MEMBER_NAME(_hx___slots,"__slots");
	HX_MARK_MEMBER_NAME(_hx___fields,"__fields");
	HX_MARK_MEMBER_NAME(_hx___func,"__func");
	HX_MARK_MEMBER_NAME(_hx___interp,"__interp");
	HX_MARK_END_CLASS();
}

void ScriptedObject_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(_hx___base,"__base");
	HX_VISIT_MEMBER_NAME(_hx___safe,"__safe");
	HX_VISIT_MEMBER_NAME(_hx___vars,"__vars");
	HX_VISIT_MEMBER_NAME(_hx___slots,"__slots");
	HX_VISIT_MEMBER_NAME(_hx___fields,"__fields");
	HX_VISIT_MEMBER_NAME(_hx___func,"__func");
	HX_VISIT_MEMBER_NAME(_hx___interp,"__interp");
}

::hx::Val ScriptedObject_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"__base") ) { return ::hx::Val( _hx___base ); }
		if (HX_FIELD_EQ(inName,"__safe") ) { return ::hx::Val( _hx___safe ); }
		if (HX_FIELD_EQ(inName,"__vars") ) { return ::hx::Val( _hx___vars ); }
		if (HX_FIELD_EQ(inName,"__func") ) { return ::hx::Val( _hx___func ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"__slots") ) { return ::hx::Val( _hx___slots ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"toString") ) { return ::hx::Val( toString_dyn() ); }
		if (HX_FIELD_EQ(inName,"__fields") ) { return ::hx::Val( _hx___fields ); }
		if (HX_FIELD_EQ(inName,"__interp") ) { return ::hx::Val( _hx___interp ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"typeGetClass") ) { return ::hx::Val( typeGetClass_dyn() ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"reflectHasField") ) { return ::hx::Val( reflectHasField_dyn() ); }
		if (HX_FIELD_EQ(inName,"reflectGetField") ) { return ::hx::Val( reflectGetField_dyn() ); }
		if (HX_FIELD_EQ(inName,"reflectSetField") ) { return ::hx::Val( reflectSetField_dyn() ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"__constructSuper") ) { return ::hx::Val( _hx___constructSuper_dyn() ); }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"__scriptConstruct") ) { return ::hx::Val( _hx___scriptConstruct_dyn() ); }
		if (HX_FIELD_EQ(inName,"reflectListFields") ) { return ::hx::Val( reflectListFields_dyn() ); }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"reflectGetProperty") ) { return ::hx::Val( reflectGetProperty_dyn() ); }
		if (HX_FIELD_EQ(inName,"reflectSetProperty") ) { return ::hx::Val( reflectSetProperty_dyn() ); }
		if (HX_FIELD_EQ(inName,"typeCreateInstance") ) { return ::hx::Val( typeCreateInstance_dyn() ); }
		if (HX_FIELD_EQ(inName,"typeGetClassFields") ) { return ::hx::Val( typeGetClassFields_dyn() ); }
		break;
	case 21:
		if (HX_FIELD_EQ(inName,"typeGetInstanceFields") ) { return ::hx::Val( typeGetInstanceFields_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

bool ScriptedObject_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 14:
		if (HX_FIELD_EQ(inName,"instanceFields") ) { outValue = ( instanceFields ); return true; }
	}
	return false;
}

::hx::Val ScriptedObject_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"__base") ) { _hx___base=inValue.Cast<  ::hxscript::types::ScriptedClass >(); return inValue; }
		if (HX_FIELD_EQ(inName,"__safe") ) { _hx___safe=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"__vars") ) { _hx___vars=inValue.Cast<  ::haxe::ds::StringMap >(); return inValue; }
		if (HX_FIELD_EQ(inName,"__func") ) { _hx___func=inValue.Cast< ::String >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"__slots") ) { _hx___slots=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"__fields") ) { _hx___fields=inValue.Cast< ::Array< ::String > >(); return inValue; }
		if (HX_FIELD_EQ(inName,"__interp") ) { _hx___interp=inValue.Cast<  ::hxscript::runtime::Interp >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

bool ScriptedObject_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 14:
		if (HX_FIELD_EQ(inName,"instanceFields") ) { instanceFields=ioValue.Cast< ::Array< ::String > >(); return true; }
	}
	return false;
}

void ScriptedObject_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("__base",31,4b,09,f0));
	outFields->push(HX_("__safe",6d,e0,45,fb));
	outFields->push(HX_("__vars",cc,8e,41,fd));
	outFields->push(HX_("__slots",95,b9,2a,e9));
	outFields->push(HX_("__fields",99,f9,bd,28));
	outFields->push(HX_("__func",64,4e,bd,f2));
	outFields->push(HX_("__interp",f4,e4,b5,46));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo ScriptedObject_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::hxscript::types::ScriptedClass */ ,(int)offsetof(ScriptedObject_obj,_hx___base),HX_("__base",31,4b,09,f0)},
	{::hx::fsBool,(int)offsetof(ScriptedObject_obj,_hx___safe),HX_("__safe",6d,e0,45,fb)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(int)offsetof(ScriptedObject_obj,_hx___vars),HX_("__vars",cc,8e,41,fd)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(ScriptedObject_obj,_hx___slots),HX_("__slots",95,b9,2a,e9)},
	{::hx::fsObject /* ::Array< ::String > */ ,(int)offsetof(ScriptedObject_obj,_hx___fields),HX_("__fields",99,f9,bd,28)},
	{::hx::fsString,(int)offsetof(ScriptedObject_obj,_hx___func),HX_("__func",64,4e,bd,f2)},
	{::hx::fsObject /*  ::hxscript::runtime::Interp */ ,(int)offsetof(ScriptedObject_obj,_hx___interp),HX_("__interp",f4,e4,b5,46)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo ScriptedObject_obj_sStaticStorageInfo[] = {
	{::hx::fsObject /* ::Array< ::String > */ ,(void *) &ScriptedObject_obj::instanceFields,HX_("instanceFields",ee,7f,23,7b)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static ::String ScriptedObject_obj_sMemberFields[] = {
	HX_("toString",ac,d0,6e,38),
	HX_("__constructSuper",04,f1,55,a3),
	HX_("__scriptConstruct",6c,81,33,35),
	HX_("__base",31,4b,09,f0),
	HX_("__safe",6d,e0,45,fb),
	HX_("__vars",cc,8e,41,fd),
	HX_("__slots",95,b9,2a,e9),
	HX_("__fields",99,f9,bd,28),
	HX_("__func",64,4e,bd,f2),
	HX_("__interp",f4,e4,b5,46),
	HX_("reflectHasField",5d,24,71,de),
	HX_("reflectGetField",a1,e9,ef,b1),
	HX_("reflectSetField",15,43,4d,60),
	HX_("reflectGetProperty",ce,bd,f8,5a),
	HX_("reflectSetProperty",da,c4,65,65),
	HX_("reflectListFields",14,d0,5b,94),
	HX_("typeGetClass",9c,80,92,8f),
	HX_("typeCreateInstance",0b,b7,4f,7d),
	HX_("typeGetInstanceFields",0a,4b,7f,ed),
	HX_("typeGetClassFields",35,e0,a9,50),
	::String(null()) };

static void ScriptedObject_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(ScriptedObject_obj::instanceFields,"instanceFields");
};

#ifdef HXCPP_VISIT_ALLOCS
static void ScriptedObject_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(ScriptedObject_obj::instanceFields,"instanceFields");
};

#endif

::hx::Class ScriptedObject_obj::__mClass;

static ::String ScriptedObject_obj_sStaticFields[] = {
	HX_("instanceFields",ee,7f,23,7b),
	::String(null())
};

void ScriptedObject_obj::__register()
{
	ScriptedObject_obj _hx_dummy;
	ScriptedObject_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.types.ScriptedObject",31,44,cf,6a);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &ScriptedObject_obj::__GetStatic;
	__mClass->mSetStaticField = &ScriptedObject_obj::__SetStatic;
	__mClass->mMarkFunc = ScriptedObject_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(ScriptedObject_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(ScriptedObject_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< ScriptedObject_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = ScriptedObject_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = ScriptedObject_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = ScriptedObject_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void ScriptedObject_obj::__boot()
{
{
            	HX_STACKFRAME(&_hx_pos_134a4a5bac737e48_2378_boot)
HXDLIN(2378)		instanceFields = ::Array_obj< ::String >::__new(0);
            	}
}

} // end namespace hxscript
} // end namespace types
