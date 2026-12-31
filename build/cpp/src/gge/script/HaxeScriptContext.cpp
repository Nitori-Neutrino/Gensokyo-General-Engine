// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_script_HaxeScriptContext
#include <gge/script/HaxeScriptContext.h>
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
#ifndef INCLUDED_hxscript_runtime_Bindings
#include <hxscript/runtime/Bindings.h>
#endif
#ifndef INCLUDED_hxscript_runtime_Interp
#include <hxscript/runtime/Interp.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_00cdf97a88b601f7_209_new,"gge.script.HaxeScriptContext","new",0x808bbc16,"gge.script.HaxeScriptContext.new","gge/script/HaxeScriptMod.hx",209,0xc82dfdc7)
HX_LOCAL_STACK_FRAME(_hx_pos_00cdf97a88b601f7_225_isBound,"gge.script.HaxeScriptContext","isBound",0xb07952aa,"gge.script.HaxeScriptContext.isBound","gge/script/HaxeScriptMod.hx",225,0xc82dfdc7)
HX_LOCAL_STACK_FRAME(_hx_pos_00cdf97a88b601f7_249_getVariable,"gge.script.HaxeScriptContext","getVariable",0x313c66a8,"gge.script.HaxeScriptContext.getVariable","gge/script/HaxeScriptMod.hx",249,0xc82dfdc7)
HX_LOCAL_STACK_FRAME(_hx_pos_00cdf97a88b601f7_270_bind,"gge.script.HaxeScriptContext","bind",0xf1cd4947,"gge.script.HaxeScriptContext.bind","gge/script/HaxeScriptMod.hx",270,0xc82dfdc7)
HX_LOCAL_STACK_FRAME(_hx_pos_00cdf97a88b601f7_279_clear,"gge.script.HaxeScriptContext","clear",0x372e36c3,"gge.script.HaxeScriptContext.clear","gge/script/HaxeScriptMod.hx",279,0xc82dfdc7)
namespace gge{
namespace script{

void HaxeScriptContext_obj::__construct(::String id){
            	HX_GC_STACKFRAME(&_hx_pos_00cdf97a88b601f7_209_new)
HXLINE( 218)		this->module = null();
HXLINE( 217)		this->environment = null();
HXLINE( 215)		this->importedModules =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE( 213)		this->apiVersion = HX_("",00,00,00,00);
HXLINE( 212)		this->sourceName = HX_("",00,00,00,00);
HXLINE( 211)		this->modulePath = HX_("",00,00,00,00);
HXLINE( 221)		::String _hx_tmp;
HXDLIN( 221)		if (::hx::IsNull( id )) {
HXLINE( 221)			_hx_tmp = HX_("",00,00,00,00);
            		}
            		else {
HXLINE( 221)			_hx_tmp = id;
            		}
HXDLIN( 221)		this->id = _hx_tmp;
            	}

Dynamic HaxeScriptContext_obj::__CreateEmpty() { return new HaxeScriptContext_obj; }

void *HaxeScriptContext_obj::_hx_vtable = 0;

Dynamic HaxeScriptContext_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< HaxeScriptContext_obj > _hx_result = new HaxeScriptContext_obj();
	_hx_result->__construct(inArgs[0]);
	return _hx_result;
}

bool HaxeScriptContext_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x7ef1f4ee;
}

bool HaxeScriptContext_obj::isBound(){
            	HX_STACKFRAME(&_hx_pos_00cdf97a88b601f7_225_isBound)
HXDLIN( 225)		if (::hx::IsNotNull( this->module )) {
HXDLIN( 225)			return ::hx::IsNotNull( this->environment );
            		}
            		else {
HXDLIN( 225)			return false;
            		}
HXDLIN( 225)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC0(HaxeScriptContext_obj,isBound,return )

 ::Dynamic HaxeScriptContext_obj::getVariable(::String name){
            	HX_STACKFRAME(&_hx_pos_00cdf97a88b601f7_249_getVariable)
HXLINE( 250)		bool _hx_tmp;
HXDLIN( 250)		bool _hx_tmp1;
HXDLIN( 250)		bool _hx_tmp2;
HXDLIN( 250)		if (::hx::IsNotNull( name )) {
HXLINE( 250)			_hx_tmp2 = (name.length == 0);
            		}
            		else {
HXLINE( 250)			_hx_tmp2 = true;
            		}
HXDLIN( 250)		if (!(_hx_tmp2)) {
HXLINE( 250)			_hx_tmp1 = ::hx::IsNull( this->module );
            		}
            		else {
HXLINE( 250)			_hx_tmp1 = true;
            		}
HXDLIN( 250)		if (!(_hx_tmp1)) {
HXLINE( 250)			_hx_tmp = ::hx::IsNull( this->module->interp );
            		}
            		else {
HXLINE( 250)			_hx_tmp = true;
            		}
HXDLIN( 250)		if (_hx_tmp) {
HXLINE( 250)			return null();
            		}
HXLINE( 251)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 252)			return this->module->interp->resolve(name);
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 253)				{
HXLINE( 253)					null();
            				}
HXLINE( 254)				if (this->module->interp->variables->exists(name)) {
HXLINE( 254)					return this->module->interp->variables->get(name);
            				}
            				else {
HXLINE( 254)					return null();
            				}
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 251)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC1(HaxeScriptContext_obj,getVariable,return )

void HaxeScriptContext_obj::bind( ::hxscript::Environment env, ::hxscript::Module mod,::String sourceName,::String apiVersion, ::haxe::ds::StringMap imports){
            	HX_GC_STACKFRAME(&_hx_pos_00cdf97a88b601f7_270_bind)
HXLINE( 271)		this->environment = env;
HXLINE( 272)		this->module = mod;
HXLINE( 273)		::String _hx_tmp;
HXDLIN( 273)		if (::hx::IsNull( mod )) {
HXLINE( 273)			_hx_tmp = HX_("",00,00,00,00);
            		}
            		else {
HXLINE( 273)			_hx_tmp = mod->get_path();
            		}
HXDLIN( 273)		this->modulePath = _hx_tmp;
HXLINE( 274)		::String _hx_tmp1;
HXDLIN( 274)		if (::hx::IsNull( sourceName )) {
HXLINE( 274)			_hx_tmp1 = HX_("",00,00,00,00);
            		}
            		else {
HXLINE( 274)			_hx_tmp1 = sourceName;
            		}
HXDLIN( 274)		this->sourceName = _hx_tmp1;
HXLINE( 275)		::String _hx_tmp2;
HXDLIN( 275)		if (::hx::IsNull( apiVersion )) {
HXLINE( 275)			_hx_tmp2 = HX_("",00,00,00,00);
            		}
            		else {
HXLINE( 275)			_hx_tmp2 = apiVersion;
            		}
HXDLIN( 275)		this->apiVersion = _hx_tmp2;
HXLINE( 276)		 ::haxe::ds::StringMap _hx_tmp3;
HXDLIN( 276)		if (::hx::IsNull( imports )) {
HXLINE( 276)			_hx_tmp3 =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
            		}
            		else {
HXLINE( 276)			_hx_tmp3 = imports;
            		}
HXDLIN( 276)		this->importedModules = _hx_tmp3;
            	}


HX_DEFINE_DYNAMIC_FUNC5(HaxeScriptContext_obj,bind,(void))

void HaxeScriptContext_obj::clear(){
            	HX_GC_STACKFRAME(&_hx_pos_00cdf97a88b601f7_279_clear)
HXLINE( 280)		this->environment = null();
HXLINE( 281)		this->module = null();
HXLINE( 282)		this->modulePath = HX_("",00,00,00,00);
HXLINE( 283)		this->sourceName = HX_("",00,00,00,00);
HXLINE( 284)		this->apiVersion = HX_("",00,00,00,00);
HXLINE( 285)		this->importedModules =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
            	}


HX_DEFINE_DYNAMIC_FUNC0(HaxeScriptContext_obj,clear,(void))


::hx::ObjectPtr< HaxeScriptContext_obj > HaxeScriptContext_obj::__new(::String id) {
	::hx::ObjectPtr< HaxeScriptContext_obj > __this = new HaxeScriptContext_obj();
	__this->__construct(id);
	return __this;
}

::hx::ObjectPtr< HaxeScriptContext_obj > HaxeScriptContext_obj::__alloc(::hx::Ctx *_hx_ctx,::String id) {
	HaxeScriptContext_obj *__this = (HaxeScriptContext_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(HaxeScriptContext_obj), true, "gge.script.HaxeScriptContext"));
	*(void **)__this = HaxeScriptContext_obj::_hx_vtable;
	__this->__construct(id);
	return __this;
}

HaxeScriptContext_obj::HaxeScriptContext_obj()
{
}

void HaxeScriptContext_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(HaxeScriptContext);
	HX_MARK_MEMBER_NAME(id,"id");
	HX_MARK_MEMBER_NAME(modulePath,"modulePath");
	HX_MARK_MEMBER_NAME(sourceName,"sourceName");
	HX_MARK_MEMBER_NAME(apiVersion,"apiVersion");
	HX_MARK_MEMBER_NAME(importedModules,"importedModules");
	HX_MARK_MEMBER_NAME(environment,"environment");
	HX_MARK_MEMBER_NAME(module,"module");
	HX_MARK_END_CLASS();
}

void HaxeScriptContext_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(id,"id");
	HX_VISIT_MEMBER_NAME(modulePath,"modulePath");
	HX_VISIT_MEMBER_NAME(sourceName,"sourceName");
	HX_VISIT_MEMBER_NAME(apiVersion,"apiVersion");
	HX_VISIT_MEMBER_NAME(importedModules,"importedModules");
	HX_VISIT_MEMBER_NAME(environment,"environment");
	HX_VISIT_MEMBER_NAME(module,"module");
}

::hx::Val HaxeScriptContext_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 2:
		if (HX_FIELD_EQ(inName,"id") ) { return ::hx::Val( id ); }
		break;
	case 4:
		if (HX_FIELD_EQ(inName,"bind") ) { return ::hx::Val( bind_dyn() ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"clear") ) { return ::hx::Val( clear_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"module") ) { return ::hx::Val( module ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"isBound") ) { return ::hx::Val( isBound_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"modulePath") ) { return ::hx::Val( modulePath ); }
		if (HX_FIELD_EQ(inName,"sourceName") ) { return ::hx::Val( sourceName ); }
		if (HX_FIELD_EQ(inName,"apiVersion") ) { return ::hx::Val( apiVersion ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"environment") ) { return ::hx::Val( environment ); }
		if (HX_FIELD_EQ(inName,"getVariable") ) { return ::hx::Val( getVariable_dyn() ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"importedModules") ) { return ::hx::Val( importedModules ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val HaxeScriptContext_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 2:
		if (HX_FIELD_EQ(inName,"id") ) { id=inValue.Cast< ::String >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"module") ) { module=inValue.Cast<  ::hxscript::Module >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"modulePath") ) { modulePath=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"sourceName") ) { sourceName=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"apiVersion") ) { apiVersion=inValue.Cast< ::String >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"environment") ) { environment=inValue.Cast<  ::hxscript::Environment >(); return inValue; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"importedModules") ) { importedModules=inValue.Cast<  ::haxe::ds::StringMap >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void HaxeScriptContext_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("id",db,5b,00,00));
	outFields->push(HX_("modulePath",71,0c,94,3a));
	outFields->push(HX_("sourceName",c6,58,63,71));
	outFields->push(HX_("apiVersion",9e,39,c9,e5));
	outFields->push(HX_("importedModules",a3,95,41,e0));
	outFields->push(HX_("environment",d3,0b,50,ad));
	outFields->push(HX_("module",ac,34,d3,c0));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo HaxeScriptContext_obj_sMemberStorageInfo[] = {
	{::hx::fsString,(int)offsetof(HaxeScriptContext_obj,id),HX_("id",db,5b,00,00)},
	{::hx::fsString,(int)offsetof(HaxeScriptContext_obj,modulePath),HX_("modulePath",71,0c,94,3a)},
	{::hx::fsString,(int)offsetof(HaxeScriptContext_obj,sourceName),HX_("sourceName",c6,58,63,71)},
	{::hx::fsString,(int)offsetof(HaxeScriptContext_obj,apiVersion),HX_("apiVersion",9e,39,c9,e5)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(int)offsetof(HaxeScriptContext_obj,importedModules),HX_("importedModules",a3,95,41,e0)},
	{::hx::fsObject /*  ::hxscript::Environment */ ,(int)offsetof(HaxeScriptContext_obj,environment),HX_("environment",d3,0b,50,ad)},
	{::hx::fsObject /*  ::hxscript::Module */ ,(int)offsetof(HaxeScriptContext_obj,module),HX_("module",ac,34,d3,c0)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *HaxeScriptContext_obj_sStaticStorageInfo = 0;
#endif

static ::String HaxeScriptContext_obj_sMemberFields[] = {
	HX_("id",db,5b,00,00),
	HX_("modulePath",71,0c,94,3a),
	HX_("sourceName",c6,58,63,71),
	HX_("apiVersion",9e,39,c9,e5),
	HX_("importedModules",a3,95,41,e0),
	HX_("environment",d3,0b,50,ad),
	HX_("module",ac,34,d3,c0),
	HX_("isBound",f4,53,82,53),
	HX_("getVariable",f2,d4,00,8f),
	HX_("bind",bd,f5,16,41),
	HX_("clear",8d,71,5b,48),
	::String(null()) };

::hx::Class HaxeScriptContext_obj::__mClass;

void HaxeScriptContext_obj::__register()
{
	HaxeScriptContext_obj _hx_dummy;
	HaxeScriptContext_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.script.HaxeScriptContext",24,b9,12,95);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(HaxeScriptContext_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< HaxeScriptContext_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = HaxeScriptContext_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = HaxeScriptContext_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace script
