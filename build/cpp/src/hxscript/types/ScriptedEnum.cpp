// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_Reflect
#include <Reflect.h>
#endif
#ifndef INCLUDED_haxe_IMap
#include <haxe/IMap.h>
#endif
#ifndef INCLUDED_haxe_ds_StringMap
#include <haxe/ds/StringMap.h>
#endif
#ifndef INCLUDED_hxscript_Environment
#include <hxscript/Environment.h>
#endif
#ifndef INCLUDED_hxscript_Module
#include <hxscript/Module.h>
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
#ifndef INCLUDED_hxscript_runtime_Interp
#include <hxscript/runtime/Interp.h>
#endif
#ifndef INCLUDED_hxscript_syntax_CType
#include <hxscript/syntax/CType.h>
#endif
#ifndef INCLUDED_hxscript_syntax_Printer
#include <hxscript/syntax/Printer.h>
#endif
#ifndef INCLUDED_hxscript_types_IScriptedType
#include <hxscript/types/IScriptedType.h>
#endif
#ifndef INCLUDED_hxscript_types_ScriptedEnum
#include <hxscript/types/ScriptedEnum.h>
#endif
#ifndef INCLUDED_hxscript_types_ScriptedEnumValue
#include <hxscript/types/ScriptedEnumValue.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_a324d30add44bbad_19_new,"hxscript.types.ScriptedEnum","new",0xc56ba665,"hxscript.types.ScriptedEnum.new","hxscript/types/ScriptedEnum.hx",19,0x9d066029)
HX_LOCAL_STACK_FRAME(_hx_pos_a324d30add44bbad_76_init,"hxscript.types.ScriptedEnum","init",0xf57ea96b,"hxscript.types.ScriptedEnum.init","hxscript/types/ScriptedEnum.hx",76,0x9d066029)
static const int _hx_array_data_3cdd8ff3_4[] = {
	(int)0,
};
HX_LOCAL_STACK_FRAME(_hx_pos_a324d30add44bbad_90_init,"hxscript.types.ScriptedEnum","init",0xf57ea96b,"hxscript.types.ScriptedEnum.init","hxscript/types/ScriptedEnum.hx",90,0x9d066029)
HX_LOCAL_STACK_FRAME(_hx_pos_a324d30add44bbad_115_constructNames,"hxscript.types.ScriptedEnum","constructNames",0x0384024c,"hxscript.types.ScriptedEnum.constructNames","hxscript/types/ScriptedEnum.hx",115,0x9d066029)
HX_LOCAL_STACK_FRAME(_hx_pos_a324d30add44bbad_124_constructorHasArgs,"hxscript.types.ScriptedEnum","constructorHasArgs",0x31df5398,"hxscript.types.ScriptedEnum.constructorHasArgs","hxscript/types/ScriptedEnum.hx",124,0x9d066029)
HX_LOCAL_STACK_FRAME(_hx_pos_a324d30add44bbad_155_typeCreateEnum,"hxscript.types.ScriptedEnum","typeCreateEnum",0x99039d92,"hxscript.types.ScriptedEnum.typeCreateEnum","hxscript/types/ScriptedEnum.hx",155,0x9d066029)
HX_LOCAL_STACK_FRAME(_hx_pos_a324d30add44bbad_175_typeCreateEnumIndex,"hxscript.types.ScriptedEnum","typeCreateEnumIndex",0x951ffc20,"hxscript.types.ScriptedEnum.typeCreateEnumIndex","hxscript/types/ScriptedEnum.hx",175,0x9d066029)
HX_LOCAL_STACK_FRAME(_hx_pos_a324d30add44bbad_180_typeGetEnumConstructs,"hxscript.types.ScriptedEnum","typeGetEnumConstructs",0x625bdd3e,"hxscript.types.ScriptedEnum.typeGetEnumConstructs","hxscript/types/ScriptedEnum.hx",180,0x9d066029)
HX_LOCAL_STACK_FRAME(_hx_pos_a324d30add44bbad_202_reflectHasField,"hxscript.types.ScriptedEnum","reflectHasField",0xafb46de2,"hxscript.types.ScriptedEnum.reflectHasField","hxscript/types/ScriptedEnum.hx",202,0x9d066029)
HX_LOCAL_STACK_FRAME(_hx_pos_a324d30add44bbad_211_reflectGetField,"hxscript.types.ScriptedEnum","reflectGetField",0x83333326,"hxscript.types.ScriptedEnum.reflectGetField","hxscript/types/ScriptedEnum.hx",211,0x9d066029)
HX_LOCAL_STACK_FRAME(_hx_pos_a324d30add44bbad_231_reflectSetField,"hxscript.types.ScriptedEnum","reflectSetField",0x31908c9a,"hxscript.types.ScriptedEnum.reflectSetField","hxscript/types/ScriptedEnum.hx",231,0x9d066029)
HX_LOCAL_STACK_FRAME(_hx_pos_a324d30add44bbad_241_reflectGetProperty,"hxscript.types.ScriptedEnum","reflectGetProperty",0x0e127569,"hxscript.types.ScriptedEnum.reflectGetProperty","hxscript/types/ScriptedEnum.hx",241,0x9d066029)
HX_LOCAL_STACK_FRAME(_hx_pos_a324d30add44bbad_252_reflectSetProperty,"hxscript.types.ScriptedEnum","reflectSetProperty",0x187f7c75,"hxscript.types.ScriptedEnum.reflectSetProperty","hxscript/types/ScriptedEnum.hx",252,0x9d066029)
HX_LOCAL_STACK_FRAME(_hx_pos_a324d30add44bbad_257_reflectListFields,"hxscript.types.ScriptedEnum","reflectListFields",0xb42844d9,"hxscript.types.ScriptedEnum.reflectListFields","hxscript/types/ScriptedEnum.hx",257,0x9d066029)
namespace hxscript{
namespace types{

void ScriptedEnum_obj::__construct( ::Dynamic decl, ::hxscript::Module module){
            	HX_STACKFRAME(&_hx_pos_a324d30add44bbad_19_new)
HXLINE(  51)		this->initializing = false;
HXLINE(  48)		this->initialized = false;
HXLINE(  45)		this->failed = false;
HXLINE(  60)		this->name = ( (::String)(decl->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) );
HXLINE(  61)		::Array< ::String > tmp;
HXDLIN(  61)		if (::hx::IsNotNull( module )) {
HXLINE(  61)			tmp = module->pack;
            		}
            		else {
HXLINE(  61)			tmp = null();
            		}
HXDLIN(  61)		::Array< ::String > _hx_tmp;
HXDLIN(  61)		if (::hx::IsNotNull( tmp )) {
HXLINE(  61)			_hx_tmp = tmp;
            		}
            		else {
HXLINE(  61)			_hx_tmp = ::Array_obj< ::String >::__new(0);
            		}
HXDLIN(  61)		this->pack = _hx_tmp;
HXLINE(  62)		this->module = module;
HXLINE(  63)		this->decl = decl;
HXLINE(  65)		::String name = this->name;
HXDLIN(  65)		::Array< ::String > pack = this->pack;
HXDLIN(  65)		::String pack1;
HXDLIN(  65)		::String tmp1;
HXDLIN(  65)		if (::hx::IsNotNull( pack )) {
HXLINE(  65)			tmp1 = pack->join(HX_(".",2e,00,00,00));
            		}
            		else {
HXLINE(  65)			tmp1 = null();
            		}
HXDLIN(  65)		if (::hx::IsNotNull( tmp1 )) {
HXLINE(  65)			pack1 = tmp1;
            		}
            		else {
HXLINE(  65)			pack1 = HX_("",00,00,00,00);
            		}
HXDLIN(  65)		::String _hx_tmp1;
HXDLIN(  65)		if ((pack1.length > 0)) {
HXLINE(  65)			_hx_tmp1 = (((HX_("",00,00,00,00) + pack1) + HX_(".",2e,00,00,00)) + name);
            		}
            		else {
HXLINE(  65)			_hx_tmp1 = name;
            		}
HXDLIN(  65)		this->path = _hx_tmp1;
            	}

Dynamic ScriptedEnum_obj::__CreateEmpty() { return new ScriptedEnum_obj; }

void *ScriptedEnum_obj::_hx_vtable = 0;

Dynamic ScriptedEnum_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< ScriptedEnum_obj > _hx_result = new ScriptedEnum_obj();
	_hx_result->__construct(inArgs[0],inArgs[1]);
	return _hx_result;
}

bool ScriptedEnum_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x023701e9;
}

static ::hxscript::proxy::ICustomReflection_obj _hx_hxscript_types_ScriptedEnum__hx_hxscript_proxy_ICustomReflection= {
	( bool (::hx::Object::*)(::String))&::hxscript::types::ScriptedEnum_obj::reflectHasField,
	(  ::Dynamic (::hx::Object::*)(::String))&::hxscript::types::ScriptedEnum_obj::reflectGetField,
	(  ::Dynamic (::hx::Object::*)(::String, ::Dynamic))&::hxscript::types::ScriptedEnum_obj::reflectSetField,
	(  ::Dynamic (::hx::Object::*)(::String))&::hxscript::types::ScriptedEnum_obj::reflectGetProperty,
	(  ::Dynamic (::hx::Object::*)(::String, ::Dynamic))&::hxscript::types::ScriptedEnum_obj::reflectSetProperty,
	( ::Array< ::String > (::hx::Object::*)())&::hxscript::types::ScriptedEnum_obj::reflectListFields,
};

static ::hxscript::proxy::ICustomEnumType_obj _hx_hxscript_types_ScriptedEnum__hx_hxscript_proxy_ICustomEnumType= {
	(  ::Dynamic (::hx::Object::*)(int,::cpp::VirtualArray))&::hxscript::types::ScriptedEnum_obj::typeCreateEnumIndex,
	(  ::Dynamic (::hx::Object::*)(::String,::cpp::VirtualArray))&::hxscript::types::ScriptedEnum_obj::typeCreateEnum,
	( ::Array< ::String > (::hx::Object::*)())&::hxscript::types::ScriptedEnum_obj::typeGetEnumConstructs,
};

static ::hxscript::proxy::ICustomType_obj _hx_hxscript_types_ScriptedEnum__hx_hxscript_proxy_ICustomType= {
};

static ::hxscript::types::IScriptedType_obj _hx_hxscript_types_ScriptedEnum__hx_hxscript_types_IScriptedType= {
	( void (::hx::Object::*)( ::hxscript::Environment, ::hxscript::runtime::Interp,::hx::Null< bool > ))&::hxscript::types::ScriptedEnum_obj::init,
};

void *ScriptedEnum_obj::_hx_getInterface(int inHash) {
	switch(inHash) {
		case (int)0xd5a48052: return &_hx_hxscript_types_ScriptedEnum__hx_hxscript_proxy_ICustomReflection;
		case (int)0x03644942: return &_hx_hxscript_types_ScriptedEnum__hx_hxscript_proxy_ICustomEnumType;
		case (int)0xf2a55e21: return &_hx_hxscript_types_ScriptedEnum__hx_hxscript_proxy_ICustomType;
		case (int)0x9390f9ef: return &_hx_hxscript_types_ScriptedEnum__hx_hxscript_types_IScriptedType;
	}
	#ifdef HXCPP_SCRIPTABLE
	return super::_hx_getInterface(inHash);
	#else
	return 0;
	#endif
}

void ScriptedEnum_obj::init( ::hxscript::Environment env, ::hxscript::runtime::Interp baseInterp,::hx::Null< bool >  __o_restore){
            		bool restore = __o_restore.Default(true);
            	HX_GC_STACKFRAME(&_hx_pos_a324d30add44bbad_76_init)
HXDLIN(  76)		 ::hxscript::types::ScriptedEnum _gthis = ::hx::ObjectPtr<OBJ_>(this);
HXLINE(  77)		this->values = ( (::Array< ::String >)(this->decl->__Field(HX_("names",c8,8f,84,96),::hx::paccDynamic)) )->copy();
HXLINE(  78)		this->constructs = ( ( ::haxe::ds::StringMap)( ::Dynamic(this->decl->__Field(HX_("constructs",7c,bc,ff,67),::hx::paccDynamic))) )->copy();
HXLINE(  79)		this->constructFunctions =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE(  81)		{
HXLINE(  81)			::Dynamic this1 = this->constructs;
HXDLIN(  81)			 ::Dynamic _g_keys = ::haxe::IMap_obj::keys(this1);
HXDLIN(  81)			while(( (bool)(_g_keys->__Field(HX_("hasNext",6d,a5,46,18),::hx::paccDynamic)()) )){
HXLINE(  81)				::String key = ( (::String)(_g_keys->__Field(HX_("next",f3,84,02,49),::hx::paccDynamic)()) );
HXDLIN(  81)				::String name = key;
HXDLIN(  81)				{
HXLINE(  82)					::Array< ::Dynamic> params = ( (::Array< ::Dynamic>)(::haxe::IMap_obj::get(this1,key)->__Field(HX_("arguments",56,3f,97,ee),::hx::paccDynamic)) );
HXLINE(  83)					if (::hx::IsNotNull( params )) {
HXLINE(  84)						::Array< int > minParams = ::Array_obj< int >::fromData( _hx_array_data_3cdd8ff3_4,1);
HXLINE(  85)						{
HXLINE(  85)							int _g_current = 0;
HXDLIN(  85)							::Array< ::Dynamic> _g_array = params;
HXDLIN(  85)							while((_g_current < _g_array->length)){
HXLINE(  85)								 ::Dynamic _g_value = _g_array->__get(_g_current);
HXDLIN(  85)								_g_current = (_g_current + 1);
HXLINE(  86)								if (!(( (bool)(_g_value->__Field(HX_("opt",33,9c,54,00),::hx::paccDynamic)) ))) {
HXLINE(  87)									minParams[0] = ((_g_current - 1) + 1);
            								}
            							}
            						}
HXLINE(  90)						{
            							HX_BEGIN_LOCAL_FUNC_S4(::hx::LocalFunc,_hx_Closure_0,::String,name, ::hxscript::types::ScriptedEnum,_gthis,::Array< int >,minParams,::Array< ::Dynamic>,params) HXARGC(1)
            							 ::hxscript::types::ScriptedEnumValue _hx_run(::cpp::VirtualArray args){
            								HX_GC_STACKFRAME(&_hx_pos_a324d30add44bbad_90_init)
HXLINE(  91)								if ((args->get_length() < minParams->__get(0))) {
HXLINE(  92)									 ::Dynamic arg = params->__get(args->get_length());
HXLINE(  93)									::String argType = ( (::String)(arg->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) );
HXLINE(  94)									if (::hx::IsNotNull( arg->__Field(HX_("t",74,00,00,00),::hx::paccDynamic) )) {
HXLINE(  95)										argType = (argType + (HX_(":",3a,00,00,00) +  ::hxscript::syntax::Printer_obj::__alloc( HX_CTX )->typeToString(arg->__Field(HX_("t",74,00,00,00),::hx::paccDynamic))));
            									}
HXLINE(  97)									HX_STACK_DO_THROW((HX_("Not enough arguments, expected ",e1,95,6c,b1) + argType));
            								}
HXLINE(  99)								bool value;
HXDLIN(  99)								if ((args->get_length() > params->length)) {
HXLINE(  99)									value = (params->length > 0);
            								}
            								else {
HXLINE(  99)									value = false;
            								}
HXDLIN(  99)								if (value) {
HXLINE( 100)									HX_STACK_DO_THROW(HX_("Too many arguments",c1,50,dc,40));
            								}
HXLINE( 103)								 ::hxscript::types::ScriptedEnum _gthis1 = _gthis;
HXDLIN( 103)								return  ::hxscript::types::ScriptedEnumValue_obj::__alloc( HX_CTX ,_gthis1,_gthis->values->indexOf(name,null()),args);
            							}
            							HX_END_LOCAL_FUNC1(return)

HXLINE(  90)							::Dynamic this2 = this->constructFunctions;
HXDLIN(  90)							 ::Dynamic value = ::Reflect_obj::makeVarArgs( ::Dynamic(new _hx_Closure_0(name,_gthis,minParams,params)));
HXDLIN(  90)							( ( ::haxe::ds::StringMap)(this2) )->set(name,value);
            						}
            					}
            				}
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC3(ScriptedEnum_obj,init,(void))

::Array< ::String > ScriptedEnum_obj::constructNames(){
            	HX_STACKFRAME(&_hx_pos_a324d30add44bbad_115_constructNames)
HXDLIN( 115)		::Array< ::String > tmp = this->values;
HXDLIN( 115)		if (::hx::IsNotNull( tmp )) {
HXDLIN( 115)			return tmp;
            		}
            		else {
HXDLIN( 115)			if (::hx::IsNotNull( this->decl )) {
HXDLIN( 115)				return ( (::Array< ::String >)(this->decl->__Field(HX_("names",c8,8f,84,96),::hx::paccDynamic)) );
            			}
            			else {
HXDLIN( 115)				return null();
            			}
            		}
HXDLIN( 115)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC0(ScriptedEnum_obj,constructNames,return )

bool ScriptedEnum_obj::constructorHasArgs(int i){
            	HX_STACKFRAME(&_hx_pos_a324d30add44bbad_124_constructorHasArgs)
HXLINE( 125)		bool _hx_tmp;
HXDLIN( 125)		if (::hx::IsNull( this->constructFunctions )) {
HXLINE( 125)			_hx_tmp = ::hx::IsNotNull( this->decl );
            		}
            		else {
HXLINE( 125)			_hx_tmp = false;
            		}
HXDLIN( 125)		if (_hx_tmp) {
HXLINE( 126)			this->init(null(),null(),null());
            		}
HXLINE( 128)		::Array< ::String > names = this->constructNames();
HXLINE( 129)		bool _hx_tmp1;
HXDLIN( 129)		bool _hx_tmp2;
HXDLIN( 129)		if (::hx::IsNotNull( names )) {
HXLINE( 129)			_hx_tmp2 = (i < 0);
            		}
            		else {
HXLINE( 129)			_hx_tmp2 = true;
            		}
HXDLIN( 129)		if (!(_hx_tmp2)) {
HXLINE( 129)			_hx_tmp1 = (i >= names->length);
            		}
            		else {
HXLINE( 129)			_hx_tmp1 = true;
            		}
HXDLIN( 129)		if (_hx_tmp1) {
HXLINE( 130)			return false;
            		}
HXLINE( 132)		::String name = names->__get(i);
HXLINE( 133)		 ::Dynamic c;
HXDLIN( 133)		if (::hx::IsNotNull( this->constructs )) {
HXLINE( 133)			c = this->constructs->get(name);
            		}
            		else {
HXLINE( 133)			bool c1;
HXDLIN( 133)			if (::hx::IsNotNull( this->decl )) {
HXLINE( 133)				c1 = ::hx::IsNotNull( this->decl->__Field(HX_("constructs",7c,bc,ff,67),::hx::paccDynamic) );
            			}
            			else {
HXLINE( 133)				c1 = false;
            			}
HXDLIN( 133)			if (c1) {
HXLINE( 133)				c = ( ( ::haxe::ds::StringMap)( ::Dynamic(this->decl->__Field(HX_("constructs",7c,bc,ff,67),::hx::paccDynamic))) )->get(name);
            			}
            			else {
HXLINE( 133)				c = null();
            			}
            		}
HXLINE( 135)		if (::hx::IsNotNull( c )) {
HXLINE( 135)			return ::hx::IsNotNull( c->__Field(HX_("arguments",56,3f,97,ee),::hx::paccDynamic) );
            		}
            		else {
HXLINE( 135)			return false;
            		}
HXDLIN( 135)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(ScriptedEnum_obj,constructorHasArgs,return )

 ::Dynamic ScriptedEnum_obj::typeCreateEnum(::String constr,::cpp::VirtualArray arguments){
            	HX_GC_STACKFRAME(&_hx_pos_a324d30add44bbad_155_typeCreateEnum)
HXLINE( 157)		if (::hx::IsNotNull( this->constructs->get(constr) )) {
HXLINE( 158)			if (this->constructFunctions->exists(constr)) {
HXLINE( 159)				 ::Dynamic _hx_tmp = this->constructFunctions->get(constr);
HXDLIN( 159)				::cpp::VirtualArray _hx_tmp1;
HXDLIN( 159)				if (::hx::IsNotNull( arguments )) {
HXLINE( 159)					_hx_tmp1 = arguments;
            				}
            				else {
HXLINE( 159)					_hx_tmp1 = ::cpp::VirtualArray_obj::__new(0);
            				}
HXDLIN( 159)				return ::Reflect_obj::callMethod(::hx::ObjectPtr<OBJ_>(this),_hx_tmp,_hx_tmp1);
            			}
            			else {
HXLINE( 161)				return  ::hxscript::types::ScriptedEnumValue_obj::__alloc( HX_CTX ,::hx::ObjectPtr<OBJ_>(this),this->values->indexOf(constr,null()),null());
            			}
            		}
HXLINE( 164)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC2(ScriptedEnum_obj,typeCreateEnum,return )

 ::Dynamic ScriptedEnum_obj::typeCreateEnumIndex(int index,::cpp::VirtualArray arguments){
            	HX_STACKFRAME(&_hx_pos_a324d30add44bbad_175_typeCreateEnumIndex)
HXDLIN( 175)		return this->typeCreateEnum(this->values->__get(index),arguments);
            	}


HX_DEFINE_DYNAMIC_FUNC2(ScriptedEnum_obj,typeCreateEnumIndex,return )

::Array< ::String > ScriptedEnum_obj::typeGetEnumConstructs(){
            	HX_STACKFRAME(&_hx_pos_a324d30add44bbad_180_typeGetEnumConstructs)
HXDLIN( 180)		::Array< ::String > tmp = this->values;
HXDLIN( 180)		::Array< ::String > tmp1;
HXDLIN( 180)		if (::hx::IsNotNull( tmp )) {
HXDLIN( 180)			tmp1 = tmp->copy();
            		}
            		else {
HXDLIN( 180)			tmp1 = null();
            		}
HXDLIN( 180)		if (::hx::IsNotNull( tmp1 )) {
HXDLIN( 180)			return tmp1;
            		}
            		else {
HXDLIN( 180)			return ::Array_obj< ::String >::__new(0);
            		}
HXDLIN( 180)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC0(ScriptedEnum_obj,typeGetEnumConstructs,return )

bool ScriptedEnum_obj::reflectHasField(::String field){
            	HX_STACKFRAME(&_hx_pos_a324d30add44bbad_202_reflectHasField)
HXDLIN( 202)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(ScriptedEnum_obj,reflectHasField,return )

 ::Dynamic ScriptedEnum_obj::reflectGetField(::String field){
            	HX_GC_STACKFRAME(&_hx_pos_a324d30add44bbad_211_reflectGetField)
HXLINE( 213)		if (::hx::IsNotNull( this->constructs->get(field) )) {
HXLINE( 214)			if (this->constructFunctions->exists(field)) {
HXLINE( 215)				return this->constructFunctions->get(field);
            			}
            			else {
HXLINE( 217)				return  ::hxscript::types::ScriptedEnumValue_obj::__alloc( HX_CTX ,::hx::ObjectPtr<OBJ_>(this),this->values->indexOf(field,null()),null());
            			}
            		}
HXLINE( 220)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC1(ScriptedEnum_obj,reflectGetField,return )

 ::Dynamic ScriptedEnum_obj::reflectSetField(::String field, ::Dynamic value){
            	HX_STACKFRAME(&_hx_pos_a324d30add44bbad_231_reflectSetField)
HXDLIN( 231)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC2(ScriptedEnum_obj,reflectSetField,return )

 ::Dynamic ScriptedEnum_obj::reflectGetProperty(::String property){
            	HX_STACKFRAME(&_hx_pos_a324d30add44bbad_241_reflectGetProperty)
HXDLIN( 241)		return this->reflectGetField(property);
            	}


HX_DEFINE_DYNAMIC_FUNC1(ScriptedEnum_obj,reflectGetProperty,return )

 ::Dynamic ScriptedEnum_obj::reflectSetProperty(::String property, ::Dynamic value){
            	HX_STACKFRAME(&_hx_pos_a324d30add44bbad_252_reflectSetProperty)
HXDLIN( 252)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC2(ScriptedEnum_obj,reflectSetProperty,return )

::Array< ::String > ScriptedEnum_obj::reflectListFields(){
            	HX_STACKFRAME(&_hx_pos_a324d30add44bbad_257_reflectListFields)
HXDLIN( 257)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC0(ScriptedEnum_obj,reflectListFields,return )


::hx::ObjectPtr< ScriptedEnum_obj > ScriptedEnum_obj::__new( ::Dynamic decl, ::hxscript::Module module) {
	::hx::ObjectPtr< ScriptedEnum_obj > __this = new ScriptedEnum_obj();
	__this->__construct(decl,module);
	return __this;
}

::hx::ObjectPtr< ScriptedEnum_obj > ScriptedEnum_obj::__alloc(::hx::Ctx *_hx_ctx, ::Dynamic decl, ::hxscript::Module module) {
	ScriptedEnum_obj *__this = (ScriptedEnum_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(ScriptedEnum_obj), true, "hxscript.types.ScriptedEnum"));
	*(void **)__this = ScriptedEnum_obj::_hx_vtable;
	__this->__construct(decl,module);
	return __this;
}

ScriptedEnum_obj::ScriptedEnum_obj()
{
}

void ScriptedEnum_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(ScriptedEnum);
	HX_MARK_MEMBER_NAME(name,"name");
	HX_MARK_MEMBER_NAME(module,"module");
	HX_MARK_MEMBER_NAME(pack,"pack");
	HX_MARK_MEMBER_NAME(path,"path");
	HX_MARK_MEMBER_NAME(values,"values");
	HX_MARK_MEMBER_NAME(constructs,"constructs");
	HX_MARK_MEMBER_NAME(constructFunctions,"constructFunctions");
	HX_MARK_MEMBER_NAME(decl,"decl");
	HX_MARK_MEMBER_NAME(failed,"failed");
	HX_MARK_MEMBER_NAME(initialized,"initialized");
	HX_MARK_MEMBER_NAME(initializing,"initializing");
	HX_MARK_END_CLASS();
}

void ScriptedEnum_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(name,"name");
	HX_VISIT_MEMBER_NAME(module,"module");
	HX_VISIT_MEMBER_NAME(pack,"pack");
	HX_VISIT_MEMBER_NAME(path,"path");
	HX_VISIT_MEMBER_NAME(values,"values");
	HX_VISIT_MEMBER_NAME(constructs,"constructs");
	HX_VISIT_MEMBER_NAME(constructFunctions,"constructFunctions");
	HX_VISIT_MEMBER_NAME(decl,"decl");
	HX_VISIT_MEMBER_NAME(failed,"failed");
	HX_VISIT_MEMBER_NAME(initialized,"initialized");
	HX_VISIT_MEMBER_NAME(initializing,"initializing");
}

::hx::Val ScriptedEnum_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"name") ) { return ::hx::Val( name ); }
		if (HX_FIELD_EQ(inName,"pack") ) { return ::hx::Val( pack ); }
		if (HX_FIELD_EQ(inName,"path") ) { return ::hx::Val( path ); }
		if (HX_FIELD_EQ(inName,"decl") ) { return ::hx::Val( decl ); }
		if (HX_FIELD_EQ(inName,"init") ) { return ::hx::Val( init_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"module") ) { return ::hx::Val( module ); }
		if (HX_FIELD_EQ(inName,"values") ) { return ::hx::Val( values ); }
		if (HX_FIELD_EQ(inName,"failed") ) { return ::hx::Val( failed ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"constructs") ) { return ::hx::Val( constructs ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"initialized") ) { return ::hx::Val( initialized ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"initializing") ) { return ::hx::Val( initializing ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"constructNames") ) { return ::hx::Val( constructNames_dyn() ); }
		if (HX_FIELD_EQ(inName,"typeCreateEnum") ) { return ::hx::Val( typeCreateEnum_dyn() ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"reflectHasField") ) { return ::hx::Val( reflectHasField_dyn() ); }
		if (HX_FIELD_EQ(inName,"reflectGetField") ) { return ::hx::Val( reflectGetField_dyn() ); }
		if (HX_FIELD_EQ(inName,"reflectSetField") ) { return ::hx::Val( reflectSetField_dyn() ); }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"reflectListFields") ) { return ::hx::Val( reflectListFields_dyn() ); }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"constructFunctions") ) { return ::hx::Val( constructFunctions ); }
		if (HX_FIELD_EQ(inName,"constructorHasArgs") ) { return ::hx::Val( constructorHasArgs_dyn() ); }
		if (HX_FIELD_EQ(inName,"reflectGetProperty") ) { return ::hx::Val( reflectGetProperty_dyn() ); }
		if (HX_FIELD_EQ(inName,"reflectSetProperty") ) { return ::hx::Val( reflectSetProperty_dyn() ); }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"typeCreateEnumIndex") ) { return ::hx::Val( typeCreateEnumIndex_dyn() ); }
		break;
	case 21:
		if (HX_FIELD_EQ(inName,"typeGetEnumConstructs") ) { return ::hx::Val( typeGetEnumConstructs_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val ScriptedEnum_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"name") ) { name=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"pack") ) { pack=inValue.Cast< ::Array< ::String > >(); return inValue; }
		if (HX_FIELD_EQ(inName,"path") ) { path=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"decl") ) { decl=inValue.Cast<  ::Dynamic >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"module") ) { module=inValue.Cast<  ::hxscript::Module >(); return inValue; }
		if (HX_FIELD_EQ(inName,"values") ) { values=inValue.Cast< ::Array< ::String > >(); return inValue; }
		if (HX_FIELD_EQ(inName,"failed") ) { failed=inValue.Cast< bool >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"constructs") ) { constructs=inValue.Cast<  ::haxe::ds::StringMap >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"initialized") ) { initialized=inValue.Cast< bool >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"initializing") ) { initializing=inValue.Cast< bool >(); return inValue; }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"constructFunctions") ) { constructFunctions=inValue.Cast<  ::haxe::ds::StringMap >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void ScriptedEnum_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("name",4b,72,ff,48));
	outFields->push(HX_("module",ac,34,d3,c0));
	outFields->push(HX_("pack",d9,d6,51,4a));
	outFields->push(HX_("path",a5,e5,51,4a));
	outFields->push(HX_("values",e2,03,b7,4f));
	outFields->push(HX_("constructs",7c,bc,ff,67));
	outFields->push(HX_("constructFunctions",44,57,6e,08));
	outFields->push(HX_("decl",6a,50,66,42));
	outFields->push(HX_("failed",bd,c5,fe,e7));
	outFields->push(HX_("initialized",14,f5,0f,37));
	outFields->push(HX_("initializing",8d,8e,e9,f6));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo ScriptedEnum_obj_sMemberStorageInfo[] = {
	{::hx::fsString,(int)offsetof(ScriptedEnum_obj,name),HX_("name",4b,72,ff,48)},
	{::hx::fsObject /*  ::hxscript::Module */ ,(int)offsetof(ScriptedEnum_obj,module),HX_("module",ac,34,d3,c0)},
	{::hx::fsObject /* ::Array< ::String > */ ,(int)offsetof(ScriptedEnum_obj,pack),HX_("pack",d9,d6,51,4a)},
	{::hx::fsString,(int)offsetof(ScriptedEnum_obj,path),HX_("path",a5,e5,51,4a)},
	{::hx::fsObject /* ::Array< ::String > */ ,(int)offsetof(ScriptedEnum_obj,values),HX_("values",e2,03,b7,4f)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(int)offsetof(ScriptedEnum_obj,constructs),HX_("constructs",7c,bc,ff,67)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(int)offsetof(ScriptedEnum_obj,constructFunctions),HX_("constructFunctions",44,57,6e,08)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(ScriptedEnum_obj,decl),HX_("decl",6a,50,66,42)},
	{::hx::fsBool,(int)offsetof(ScriptedEnum_obj,failed),HX_("failed",bd,c5,fe,e7)},
	{::hx::fsBool,(int)offsetof(ScriptedEnum_obj,initialized),HX_("initialized",14,f5,0f,37)},
	{::hx::fsBool,(int)offsetof(ScriptedEnum_obj,initializing),HX_("initializing",8d,8e,e9,f6)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *ScriptedEnum_obj_sStaticStorageInfo = 0;
#endif

static ::String ScriptedEnum_obj_sMemberFields[] = {
	HX_("name",4b,72,ff,48),
	HX_("module",ac,34,d3,c0),
	HX_("pack",d9,d6,51,4a),
	HX_("path",a5,e5,51,4a),
	HX_("values",e2,03,b7,4f),
	HX_("constructs",7c,bc,ff,67),
	HX_("constructFunctions",44,57,6e,08),
	HX_("decl",6a,50,66,42),
	HX_("failed",bd,c5,fe,e7),
	HX_("initialized",14,f5,0f,37),
	HX_("initializing",8d,8e,e9,f6),
	HX_("init",10,3b,bb,45),
	HX_("constructNames",31,f4,da,80),
	HX_("constructorHasArgs",fd,9b,c5,7e),
	HX_("typeCreateEnum",77,8f,5a,16),
	HX_("typeCreateEnumIndex",1b,0c,b9,91),
	HX_("typeGetEnumConstructs",f9,21,55,83),
	HX_("reflectHasField",5d,24,71,de),
	HX_("reflectGetField",a1,e9,ef,b1),
	HX_("reflectSetField",15,43,4d,60),
	HX_("reflectGetProperty",ce,bd,f8,5a),
	HX_("reflectSetProperty",da,c4,65,65),
	HX_("reflectListFields",14,d0,5b,94),
	::String(null()) };

::hx::Class ScriptedEnum_obj::__mClass;

void ScriptedEnum_obj::__register()
{
	ScriptedEnum_obj _hx_dummy;
	ScriptedEnum_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.types.ScriptedEnum",f3,8f,dd,3c);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(ScriptedEnum_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< ScriptedEnum_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = ScriptedEnum_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = ScriptedEnum_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace hxscript
} // end namespace types
