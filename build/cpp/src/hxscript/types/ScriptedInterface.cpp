// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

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
#ifndef INCLUDED_hxscript_proxy_ICustomReflection
#include <hxscript/proxy/ICustomReflection.h>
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
#ifndef INCLUDED_hxscript_syntax_CType
#include <hxscript/syntax/CType.h>
#endif
#ifndef INCLUDED_hxscript_syntax_FieldAccess
#include <hxscript/syntax/FieldAccess.h>
#endif
#ifndef INCLUDED_hxscript_types_IScriptedType
#include <hxscript/types/IScriptedType.h>
#endif
#ifndef INCLUDED_hxscript_types_ScriptedInterface
#include <hxscript/types/ScriptedInterface.h>
#endif
#ifndef INCLUDED_hxscript_types_ScriptedTools
#include <hxscript/types/ScriptedTools.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_8dfa6d6e6dab51fd_19_new,"hxscript.types.ScriptedInterface","new",0xc9bd4ff9,"hxscript.types.ScriptedInterface.new","hxscript/types/ScriptedInterface.hx",19,0xb33eb559)
HX_LOCAL_STACK_FRAME(_hx_pos_8dfa6d6e6dab51fd_74_init,"hxscript.types.ScriptedInterface","init",0xb8a16157,"hxscript.types.ScriptedInterface.init","hxscript/types/ScriptedInterface.hx",74,0xb33eb559)
HX_LOCAL_STACK_FRAME(_hx_pos_8dfa6d6e6dab51fd_111_requiredFields,"hxscript.types.ScriptedInterface","requiredFields",0x83c0ca3f,"hxscript.types.ScriptedInterface.requiredFields","hxscript/types/ScriptedInterface.hx",111,0xb33eb559)
HX_LOCAL_STACK_FRAME(_hx_pos_8dfa6d6e6dab51fd_139_extendsInterface,"hxscript.types.ScriptedInterface","extendsInterface",0x1a9c45e7,"hxscript.types.ScriptedInterface.extendsInterface","hxscript/types/ScriptedInterface.hx",139,0xb33eb559)
HX_LOCAL_STACK_FRAME(_hx_pos_8dfa6d6e6dab51fd_155_toString,"hxscript.types.ScriptedInterface","toString",0x31d32673,"hxscript.types.ScriptedInterface.toString","hxscript/types/ScriptedInterface.hx",155,0xb33eb559)
HX_LOCAL_STACK_FRAME(_hx_pos_8dfa6d6e6dab51fd_165_reflectHasField,"hxscript.types.ScriptedInterface","reflectHasField",0xcfa82576,"hxscript.types.ScriptedInterface.reflectHasField","hxscript/types/ScriptedInterface.hx",165,0xb33eb559)
HX_LOCAL_STACK_FRAME(_hx_pos_8dfa6d6e6dab51fd_175_reflectGetField,"hxscript.types.ScriptedInterface","reflectGetField",0xa326eaba,"hxscript.types.ScriptedInterface.reflectGetField","hxscript/types/ScriptedInterface.hx",175,0xb33eb559)
HX_LOCAL_STACK_FRAME(_hx_pos_8dfa6d6e6dab51fd_186_reflectSetField,"hxscript.types.ScriptedInterface","reflectSetField",0x5184442e,"hxscript.types.ScriptedInterface.reflectSetField","hxscript/types/ScriptedInterface.hx",186,0xb33eb559)
HX_LOCAL_STACK_FRAME(_hx_pos_8dfa6d6e6dab51fd_196_reflectGetProperty,"hxscript.types.ScriptedInterface","reflectGetProperty",0x7fdeb255,"hxscript.types.ScriptedInterface.reflectGetProperty","hxscript/types/ScriptedInterface.hx",196,0xb33eb559)
HX_LOCAL_STACK_FRAME(_hx_pos_8dfa6d6e6dab51fd_207_reflectSetProperty,"hxscript.types.ScriptedInterface","reflectSetProperty",0x8a4bb961,"hxscript.types.ScriptedInterface.reflectSetProperty","hxscript/types/ScriptedInterface.hx",207,0xb33eb559)
HX_LOCAL_STACK_FRAME(_hx_pos_8dfa6d6e6dab51fd_212_reflectListFields,"hxscript.types.ScriptedInterface","reflectListFields",0x8228096d,"hxscript.types.ScriptedInterface.reflectListFields","hxscript/types/ScriptedInterface.hx",212,0xb33eb559)
namespace hxscript{
namespace types{

void ScriptedInterface_obj::__construct( ::Dynamic decl, ::hxscript::Module module){
            	HX_STACKFRAME(&_hx_pos_8dfa6d6e6dab51fd_19_new)
HXLINE(  48)		this->initializing = false;
HXLINE(  45)		this->initialized = false;
HXLINE(  42)		this->failed = false;
HXLINE(  36)		this->parents = ::cpp::VirtualArray_obj::__new(0);
HXLINE(  57)		this->name = ( (::String)(decl->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) );
HXLINE(  58)		::Array< ::String > tmp;
HXDLIN(  58)		if (::hx::IsNotNull( module )) {
HXLINE(  58)			tmp = module->pack;
            		}
            		else {
HXLINE(  58)			tmp = null();
            		}
HXDLIN(  58)		::Array< ::String > _hx_tmp;
HXDLIN(  58)		if (::hx::IsNotNull( tmp )) {
HXLINE(  58)			_hx_tmp = tmp;
            		}
            		else {
HXLINE(  58)			_hx_tmp = ::Array_obj< ::String >::__new(0);
            		}
HXDLIN(  58)		this->pack = _hx_tmp;
HXLINE(  59)		this->module = module;
HXLINE(  60)		this->decl = decl;
HXLINE(  62)		::String name = this->name;
HXDLIN(  62)		::Array< ::String > pack = this->pack;
HXDLIN(  62)		::String pack1;
HXDLIN(  62)		::String tmp1;
HXDLIN(  62)		if (::hx::IsNotNull( pack )) {
HXLINE(  62)			tmp1 = pack->join(HX_(".",2e,00,00,00));
            		}
            		else {
HXLINE(  62)			tmp1 = null();
            		}
HXDLIN(  62)		if (::hx::IsNotNull( tmp1 )) {
HXLINE(  62)			pack1 = tmp1;
            		}
            		else {
HXLINE(  62)			pack1 = HX_("",00,00,00,00);
            		}
HXDLIN(  62)		::String _hx_tmp1;
HXDLIN(  62)		if ((pack1.length > 0)) {
HXLINE(  62)			_hx_tmp1 = (((HX_("",00,00,00,00) + pack1) + HX_(".",2e,00,00,00)) + name);
            		}
            		else {
HXLINE(  62)			_hx_tmp1 = name;
            		}
HXDLIN(  62)		this->path = _hx_tmp1;
HXLINE(  64)		this->interp = ( ( ::hxscript::runtime::Interp)(::Type_obj::createInstance(::hxscript::Config_obj::interpClass,::cpp::VirtualArray_obj::__new(0))) );
            	}

Dynamic ScriptedInterface_obj::__CreateEmpty() { return new ScriptedInterface_obj; }

void *ScriptedInterface_obj::_hx_vtable = 0;

Dynamic ScriptedInterface_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< ScriptedInterface_obj > _hx_result = new ScriptedInterface_obj();
	_hx_result->__construct(inArgs[0],inArgs[1]);
	return _hx_result;
}

bool ScriptedInterface_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x2e0ba435;
}

static ::hxscript::proxy::ICustomReflection_obj _hx_hxscript_types_ScriptedInterface__hx_hxscript_proxy_ICustomReflection= {
	( bool (::hx::Object::*)(::String))&::hxscript::types::ScriptedInterface_obj::reflectHasField,
	(  ::Dynamic (::hx::Object::*)(::String))&::hxscript::types::ScriptedInterface_obj::reflectGetField,
	(  ::Dynamic (::hx::Object::*)(::String, ::Dynamic))&::hxscript::types::ScriptedInterface_obj::reflectSetField,
	(  ::Dynamic (::hx::Object::*)(::String))&::hxscript::types::ScriptedInterface_obj::reflectGetProperty,
	(  ::Dynamic (::hx::Object::*)(::String, ::Dynamic))&::hxscript::types::ScriptedInterface_obj::reflectSetProperty,
	( ::Array< ::String > (::hx::Object::*)())&::hxscript::types::ScriptedInterface_obj::reflectListFields,
};

static ::hxscript::types::IScriptedType_obj _hx_hxscript_types_ScriptedInterface__hx_hxscript_types_IScriptedType= {
	( void (::hx::Object::*)( ::hxscript::Environment, ::hxscript::runtime::Interp,::hx::Null< bool > ))&::hxscript::types::ScriptedInterface_obj::init,
};

void *ScriptedInterface_obj::_hx_getInterface(int inHash) {
	switch(inHash) {
		case (int)0xd5a48052: return &_hx_hxscript_types_ScriptedInterface__hx_hxscript_proxy_ICustomReflection;
		case (int)0x9390f9ef: return &_hx_hxscript_types_ScriptedInterface__hx_hxscript_types_IScriptedType;
	}
	#ifdef HXCPP_SCRIPTABLE
	return super::_hx_getInterface(inHash);
	#else
	return 0;
	#endif
}

void ScriptedInterface_obj::init( ::hxscript::Environment env, ::hxscript::runtime::Interp baseInterp,::hx::Null< bool >  __o_restore){
            		bool restore = __o_restore.Default(true);
            	HX_STACKFRAME(&_hx_pos_8dfa6d6e6dab51fd_74_init)
HXLINE(  75)		this->interp->environment = env;
HXLINE(  76)		this->interp->setDefaults(true,::hx::IsNull( baseInterp ));
HXLINE(  78)		if (::hx::IsNotNull( baseInterp )) {
HXLINE(  79)			{
HXLINE(  79)				int _g = 0;
HXDLIN(  79)				::cpp::VirtualArray _g1 = baseInterp->usings;
HXDLIN(  79)				while((_g < _g1->get_length())){
HXLINE(  79)					 ::Dynamic u = _g1->__get(_g);
HXDLIN(  79)					_g = (_g + 1);
HXLINE(  80)					this->interp->usings->push(u);
            				}
            			}
HXLINE(  81)			{
HXLINE(  81)				 ::Dynamic _g2 = baseInterp->imports->keyValueIterator();
HXDLIN(  81)				while(( (bool)(_g2->__Field(HX_("hasNext",6d,a5,46,18),::hx::paccDynamic)()) )){
HXLINE(  81)					 ::Dynamic _g3 = _g2->__Field(HX_("next",f3,84,02,49),::hx::paccDynamic)();
HXDLIN(  81)					::String k = ( (::String)(_g3->__Field(HX_("key",9f,89,51,00),::hx::paccDynamic)) );
HXDLIN(  81)					 ::Dynamic i =  ::Dynamic(_g3->__Field(HX_("value",71,7f,b8,31),::hx::paccDynamic));
HXLINE(  82)					{
HXLINE(  82)						 ::hxscript::runtime::Bindings _this = this->interp->imports;
HXDLIN(  82)						if (::hx::IsNotNull( _this->watcher )) {
HXLINE(  82)							::hxscript::runtime::Globals_obj::wrote(_this->watcher,k,i);
            						}
HXDLIN(  82)						_this->version++;
HXDLIN(  82)						_this->held->set(k,i);
            					}
            				}
            			}
HXLINE(  83)			{
HXLINE(  83)				 ::Dynamic _g4 = baseInterp->variables->keyValueIterator();
HXDLIN(  83)				while(( (bool)(_g4->__Field(HX_("hasNext",6d,a5,46,18),::hx::paccDynamic)()) )){
HXLINE(  83)					 ::Dynamic _g5 = _g4->__Field(HX_("next",f3,84,02,49),::hx::paccDynamic)();
HXDLIN(  83)					::String k1 = ( (::String)(_g5->__Field(HX_("key",9f,89,51,00),::hx::paccDynamic)) );
HXDLIN(  83)					 ::Dynamic v =  ::Dynamic(_g5->__Field(HX_("value",71,7f,b8,31),::hx::paccDynamic));
HXLINE(  84)					if (!(this->interp->variables->exists(k1))) {
HXLINE(  85)						 ::hxscript::runtime::Bindings _this1 = this->interp->variables;
HXDLIN(  85)						if (::hx::IsNotNull( _this1->watcher )) {
HXLINE(  85)							::hxscript::runtime::Globals_obj::wrote(_this1->watcher,k1,v);
            						}
HXDLIN(  85)						_this1->version++;
HXDLIN(  85)						_this1->held->set(k1,v);
            					}
            				}
            			}
            		}
HXLINE(  88)		this->parents = ::cpp::VirtualArray_obj::__new(0);
HXLINE(  89)		if (::hx::IsNull( this->decl->__Field(HX_("implement",a3,71,3f,af),::hx::paccDynamic) )) {
HXLINE(  90)			return;
            		}
HXLINE(  92)		{
HXLINE(  92)			int _g6 = 0;
HXDLIN(  92)			::Array< ::Dynamic> _g7 = ( (::Array< ::Dynamic>)(this->decl->__Field(HX_("implement",a3,71,3f,af),::hx::paccDynamic)) );
HXDLIN(  92)			while((_g6 < _g7->length)){
HXLINE(  92)				 ::hxscript::syntax::CType t = _g7->__get(_g6).StaticCast<  ::hxscript::syntax::CType >();
HXDLIN(  92)				_g6 = (_g6 + 1);
HXLINE(  93)				 ::Dynamic parent = ::hxscript::types::ScriptedTools_obj::resolveType(t,this->module,this->interp);
HXLINE(  95)				if (::Std_obj::isOfType(parent,::hx::ClassOf< ::hxscript::types::ScriptedInterface >())) {
HXLINE(  96)					 ::hxscript::types::ScriptedInterface scripted = ( ( ::hxscript::types::ScriptedInterface)(parent) );
HXLINE(  98)					bool _hx_tmp;
HXDLIN(  98)					bool _hx_tmp1;
HXDLIN(  98)					bool _hx_tmp2;
HXDLIN(  98)					if (::hx::IsNotNull( scripted->module )) {
HXLINE(  98)						_hx_tmp2 = !(scripted->initializing);
            					}
            					else {
HXLINE(  98)						_hx_tmp2 = false;
            					}
HXDLIN(  98)					if (_hx_tmp2) {
HXLINE(  98)						_hx_tmp1 = !(scripted->initialized);
            					}
            					else {
HXLINE(  98)						_hx_tmp1 = false;
            					}
HXDLIN(  98)					if (_hx_tmp1) {
HXLINE(  98)						_hx_tmp = !(scripted->failed);
            					}
            					else {
HXLINE(  98)						_hx_tmp = false;
            					}
HXDLIN(  98)					if (_hx_tmp) {
HXLINE(  99)						scripted->module->startType(env,scripted);
            					}
            				}
HXLINE( 102)				this->parents->push(parent);
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC3(ScriptedInterface_obj,init,(void))

::Array< ::String > ScriptedInterface_obj::requiredFields(){
            	HX_STACKFRAME(&_hx_pos_8dfa6d6e6dab51fd_111_requiredFields)
HXLINE( 112)		::Array< ::String > fields = ::Array_obj< ::String >::__new(0);
HXLINE( 114)		{
HXLINE( 114)			int _g = 0;
HXDLIN( 114)			::Array< ::Dynamic> _g1 = ( (::Array< ::Dynamic>)(this->decl->__Field(HX_("fields",79,8e,8e,80),::hx::paccDynamic)) );
HXDLIN( 114)			while((_g < _g1->length)){
HXLINE( 114)				 ::Dynamic field = _g1->__get(_g);
HXDLIN( 114)				_g = (_g + 1);
HXLINE( 115)				if (( (::Array< ::Dynamic>)(field->__Field(HX_("access",a4,95,06,0b),::hx::paccDynamic)) )->contains(::hxscript::syntax::FieldAccess_obj::AStatic_dyn())) {
HXLINE( 116)					continue;
            				}
HXLINE( 117)				if (!(fields->contains( ::Dynamic(field->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic))))) {
HXLINE( 118)					fields->push( ::Dynamic(field->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)));
            				}
            			}
            		}
HXLINE( 121)		{
HXLINE( 121)			int _g2 = 0;
HXDLIN( 121)			::cpp::VirtualArray _g3 = this->parents;
HXDLIN( 121)			while((_g2 < _g3->get_length())){
HXLINE( 121)				 ::Dynamic parent = _g3->__get(_g2);
HXDLIN( 121)				_g2 = (_g2 + 1);
HXLINE( 122)				if (!(::Std_obj::isOfType(parent,::hx::ClassOf< ::hxscript::types::ScriptedInterface >()))) {
HXLINE( 123)					continue;
            				}
HXLINE( 125)				{
HXLINE( 125)					int _g4 = 0;
HXDLIN( 125)					::Array< ::String > _g5 = ::hx::TCast<  ::hxscript::types::ScriptedInterface >::cast(parent)->requiredFields();
HXDLIN( 125)					while((_g4 < _g5->length)){
HXLINE( 125)						::String f = _g5->__get(_g4);
HXDLIN( 125)						_g4 = (_g4 + 1);
HXLINE( 126)						if (!(fields->contains(f))) {
HXLINE( 127)							fields->push(f);
            						}
            					}
            				}
            			}
            		}
HXLINE( 130)		return fields;
            	}


HX_DEFINE_DYNAMIC_FUNC0(ScriptedInterface_obj,requiredFields,return )

bool ScriptedInterface_obj::extendsInterface( ::hxscript::types::ScriptedInterface i){
            	HX_STACKFRAME(&_hx_pos_8dfa6d6e6dab51fd_139_extendsInterface)
HXLINE( 140)		if (::hx::IsInstanceEq( i,::hx::ObjectPtr<OBJ_>(this) )) {
HXLINE( 141)			return true;
            		}
HXLINE( 143)		{
HXLINE( 143)			int _g = 0;
HXDLIN( 143)			::cpp::VirtualArray _g1 = this->parents;
HXDLIN( 143)			while((_g < _g1->get_length())){
HXLINE( 143)				 ::Dynamic parent = _g1->__get(_g);
HXDLIN( 143)				_g = (_g + 1);
HXLINE( 144)				if (::hx::IsInstanceEq( parent,i )) {
HXLINE( 145)					return true;
            				}
HXLINE( 146)				bool _hx_tmp;
HXDLIN( 146)				if (::Std_obj::isOfType(parent,::hx::ClassOf< ::hxscript::types::ScriptedInterface >())) {
HXLINE( 146)					_hx_tmp = ::hx::TCast<  ::hxscript::types::ScriptedInterface >::cast(parent)->extendsInterface(i);
            				}
            				else {
HXLINE( 146)					_hx_tmp = false;
            				}
HXDLIN( 146)				if (_hx_tmp) {
HXLINE( 147)					return true;
            				}
            			}
            		}
HXLINE( 150)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(ScriptedInterface_obj,extendsInterface,return )

::String ScriptedInterface_obj::toString(){
            	HX_STACKFRAME(&_hx_pos_8dfa6d6e6dab51fd_155_toString)
HXDLIN( 155)		return ((HX_("ScriptedInterface<",4d,50,8f,d3) + this->path) + HX_(">",3e,00,00,00));
            	}


HX_DEFINE_DYNAMIC_FUNC0(ScriptedInterface_obj,toString,return )

bool ScriptedInterface_obj::reflectHasField(::String field){
            	HX_STACKFRAME(&_hx_pos_8dfa6d6e6dab51fd_165_reflectHasField)
HXDLIN( 165)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(ScriptedInterface_obj,reflectHasField,return )

 ::Dynamic ScriptedInterface_obj::reflectGetField(::String field){
            	HX_STACKFRAME(&_hx_pos_8dfa6d6e6dab51fd_175_reflectGetField)
HXDLIN( 175)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC1(ScriptedInterface_obj,reflectGetField,return )

 ::Dynamic ScriptedInterface_obj::reflectSetField(::String field, ::Dynamic value){
            	HX_STACKFRAME(&_hx_pos_8dfa6d6e6dab51fd_186_reflectSetField)
HXDLIN( 186)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC2(ScriptedInterface_obj,reflectSetField,return )

 ::Dynamic ScriptedInterface_obj::reflectGetProperty(::String property){
            	HX_STACKFRAME(&_hx_pos_8dfa6d6e6dab51fd_196_reflectGetProperty)
HXDLIN( 196)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC1(ScriptedInterface_obj,reflectGetProperty,return )

 ::Dynamic ScriptedInterface_obj::reflectSetProperty(::String property, ::Dynamic value){
            	HX_STACKFRAME(&_hx_pos_8dfa6d6e6dab51fd_207_reflectSetProperty)
HXDLIN( 207)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC2(ScriptedInterface_obj,reflectSetProperty,return )

::Array< ::String > ScriptedInterface_obj::reflectListFields(){
            	HX_STACKFRAME(&_hx_pos_8dfa6d6e6dab51fd_212_reflectListFields)
HXDLIN( 212)		return this->requiredFields();
            	}


HX_DEFINE_DYNAMIC_FUNC0(ScriptedInterface_obj,reflectListFields,return )


::hx::ObjectPtr< ScriptedInterface_obj > ScriptedInterface_obj::__new( ::Dynamic decl, ::hxscript::Module module) {
	::hx::ObjectPtr< ScriptedInterface_obj > __this = new ScriptedInterface_obj();
	__this->__construct(decl,module);
	return __this;
}

::hx::ObjectPtr< ScriptedInterface_obj > ScriptedInterface_obj::__alloc(::hx::Ctx *_hx_ctx, ::Dynamic decl, ::hxscript::Module module) {
	ScriptedInterface_obj *__this = (ScriptedInterface_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(ScriptedInterface_obj), true, "hxscript.types.ScriptedInterface"));
	*(void **)__this = ScriptedInterface_obj::_hx_vtable;
	__this->__construct(decl,module);
	return __this;
}

ScriptedInterface_obj::ScriptedInterface_obj()
{
}

void ScriptedInterface_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(ScriptedInterface);
	HX_MARK_MEMBER_NAME(path,"path");
	HX_MARK_MEMBER_NAME(name,"name");
	HX_MARK_MEMBER_NAME(module,"module");
	HX_MARK_MEMBER_NAME(pack,"pack");
	HX_MARK_MEMBER_NAME(interp,"interp");
	HX_MARK_MEMBER_NAME(parents,"parents");
	HX_MARK_MEMBER_NAME(decl,"decl");
	HX_MARK_MEMBER_NAME(failed,"failed");
	HX_MARK_MEMBER_NAME(initialized,"initialized");
	HX_MARK_MEMBER_NAME(initializing,"initializing");
	HX_MARK_END_CLASS();
}

void ScriptedInterface_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(path,"path");
	HX_VISIT_MEMBER_NAME(name,"name");
	HX_VISIT_MEMBER_NAME(module,"module");
	HX_VISIT_MEMBER_NAME(pack,"pack");
	HX_VISIT_MEMBER_NAME(interp,"interp");
	HX_VISIT_MEMBER_NAME(parents,"parents");
	HX_VISIT_MEMBER_NAME(decl,"decl");
	HX_VISIT_MEMBER_NAME(failed,"failed");
	HX_VISIT_MEMBER_NAME(initialized,"initialized");
	HX_VISIT_MEMBER_NAME(initializing,"initializing");
}

::hx::Val ScriptedInterface_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"path") ) { return ::hx::Val( path ); }
		if (HX_FIELD_EQ(inName,"name") ) { return ::hx::Val( name ); }
		if (HX_FIELD_EQ(inName,"pack") ) { return ::hx::Val( pack ); }
		if (HX_FIELD_EQ(inName,"decl") ) { return ::hx::Val( decl ); }
		if (HX_FIELD_EQ(inName,"init") ) { return ::hx::Val( init_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"module") ) { return ::hx::Val( module ); }
		if (HX_FIELD_EQ(inName,"interp") ) { return ::hx::Val( interp ); }
		if (HX_FIELD_EQ(inName,"failed") ) { return ::hx::Val( failed ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"parents") ) { return ::hx::Val( parents ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"toString") ) { return ::hx::Val( toString_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"initialized") ) { return ::hx::Val( initialized ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"initializing") ) { return ::hx::Val( initializing ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"requiredFields") ) { return ::hx::Val( requiredFields_dyn() ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"reflectHasField") ) { return ::hx::Val( reflectHasField_dyn() ); }
		if (HX_FIELD_EQ(inName,"reflectGetField") ) { return ::hx::Val( reflectGetField_dyn() ); }
		if (HX_FIELD_EQ(inName,"reflectSetField") ) { return ::hx::Val( reflectSetField_dyn() ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"extendsInterface") ) { return ::hx::Val( extendsInterface_dyn() ); }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"reflectListFields") ) { return ::hx::Val( reflectListFields_dyn() ); }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"reflectGetProperty") ) { return ::hx::Val( reflectGetProperty_dyn() ); }
		if (HX_FIELD_EQ(inName,"reflectSetProperty") ) { return ::hx::Val( reflectSetProperty_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val ScriptedInterface_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"path") ) { path=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"name") ) { name=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"pack") ) { pack=inValue.Cast< ::Array< ::String > >(); return inValue; }
		if (HX_FIELD_EQ(inName,"decl") ) { decl=inValue.Cast<  ::Dynamic >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"module") ) { module=inValue.Cast<  ::hxscript::Module >(); return inValue; }
		if (HX_FIELD_EQ(inName,"interp") ) { interp=inValue.Cast<  ::hxscript::runtime::Interp >(); return inValue; }
		if (HX_FIELD_EQ(inName,"failed") ) { failed=inValue.Cast< bool >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"parents") ) { parents=inValue.Cast< ::cpp::VirtualArray >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"initialized") ) { initialized=inValue.Cast< bool >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"initializing") ) { initializing=inValue.Cast< bool >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void ScriptedInterface_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("path",a5,e5,51,4a));
	outFields->push(HX_("name",4b,72,ff,48));
	outFields->push(HX_("module",ac,34,d3,c0));
	outFields->push(HX_("pack",d9,d6,51,4a));
	outFields->push(HX_("interp",d4,79,86,9e));
	outFields->push(HX_("parents",09,80,c6,e0));
	outFields->push(HX_("decl",6a,50,66,42));
	outFields->push(HX_("failed",bd,c5,fe,e7));
	outFields->push(HX_("initialized",14,f5,0f,37));
	outFields->push(HX_("initializing",8d,8e,e9,f6));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo ScriptedInterface_obj_sMemberStorageInfo[] = {
	{::hx::fsString,(int)offsetof(ScriptedInterface_obj,path),HX_("path",a5,e5,51,4a)},
	{::hx::fsString,(int)offsetof(ScriptedInterface_obj,name),HX_("name",4b,72,ff,48)},
	{::hx::fsObject /*  ::hxscript::Module */ ,(int)offsetof(ScriptedInterface_obj,module),HX_("module",ac,34,d3,c0)},
	{::hx::fsObject /* ::Array< ::String > */ ,(int)offsetof(ScriptedInterface_obj,pack),HX_("pack",d9,d6,51,4a)},
	{::hx::fsObject /*  ::hxscript::runtime::Interp */ ,(int)offsetof(ScriptedInterface_obj,interp),HX_("interp",d4,79,86,9e)},
	{::hx::fsObject /* ::cpp::VirtualArray */ ,(int)offsetof(ScriptedInterface_obj,parents),HX_("parents",09,80,c6,e0)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(ScriptedInterface_obj,decl),HX_("decl",6a,50,66,42)},
	{::hx::fsBool,(int)offsetof(ScriptedInterface_obj,failed),HX_("failed",bd,c5,fe,e7)},
	{::hx::fsBool,(int)offsetof(ScriptedInterface_obj,initialized),HX_("initialized",14,f5,0f,37)},
	{::hx::fsBool,(int)offsetof(ScriptedInterface_obj,initializing),HX_("initializing",8d,8e,e9,f6)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *ScriptedInterface_obj_sStaticStorageInfo = 0;
#endif

static ::String ScriptedInterface_obj_sMemberFields[] = {
	HX_("path",a5,e5,51,4a),
	HX_("name",4b,72,ff,48),
	HX_("module",ac,34,d3,c0),
	HX_("pack",d9,d6,51,4a),
	HX_("interp",d4,79,86,9e),
	HX_("parents",09,80,c6,e0),
	HX_("decl",6a,50,66,42),
	HX_("failed",bd,c5,fe,e7),
	HX_("initialized",14,f5,0f,37),
	HX_("initializing",8d,8e,e9,f6),
	HX_("init",10,3b,bb,45),
	HX_("requiredFields",38,65,bf,73),
	HX_("extendsInterface",20,51,b2,fb),
	HX_("toString",ac,d0,6e,38),
	HX_("reflectHasField",5d,24,71,de),
	HX_("reflectGetField",a1,e9,ef,b1),
	HX_("reflectSetField",15,43,4d,60),
	HX_("reflectGetProperty",ce,bd,f8,5a),
	HX_("reflectSetProperty",da,c4,65,65),
	HX_("reflectListFields",14,d0,5b,94),
	::String(null()) };

::hx::Class ScriptedInterface_obj::__mClass;

void ScriptedInterface_obj::__register()
{
	ScriptedInterface_obj _hx_dummy;
	ScriptedInterface_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.types.ScriptedInterface",87,df,0d,0a);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(ScriptedInterface_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< ScriptedInterface_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = ScriptedInterface_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = ScriptedInterface_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace hxscript
} // end namespace types
