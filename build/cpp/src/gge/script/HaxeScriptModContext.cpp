// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_script_HaxeScriptModContext
#include <gge/script/HaxeScriptModContext.h>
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

HX_DEFINE_STACK_FRAME(_hx_pos_24ef5d2541b33c3e_28_new,"gge.script.HaxeScriptModContext","new",0x80f38c2a,"gge.script.HaxeScriptModContext.new","gge/script/HaxeScriptModContext.hx",28,0x85da7866)
HX_LOCAL_STACK_FRAME(_hx_pos_24ef5d2541b33c3e_44_isBound,"gge.script.HaxeScriptModContext","isBound",0x4d0cbcbe,"gge.script.HaxeScriptModContext.isBound","gge/script/HaxeScriptModContext.hx",44,0x85da7866)
HX_LOCAL_STACK_FRAME(_hx_pos_24ef5d2541b33c3e_68_getVariable,"gge.script.HaxeScriptModContext","getVariable",0x10d06abc,"gge.script.HaxeScriptModContext.getVariable","gge/script/HaxeScriptModContext.hx",68,0x85da7866)
HX_LOCAL_STACK_FRAME(_hx_pos_24ef5d2541b33c3e_89_bind,"gge.script.HaxeScriptModContext","bind",0x4c3b8ab3,"gge.script.HaxeScriptModContext.bind","gge/script/HaxeScriptModContext.hx",89,0x85da7866)
HX_LOCAL_STACK_FRAME(_hx_pos_24ef5d2541b33c3e_98_clear,"gge.script.HaxeScriptModContext","clear",0xfd3933d7,"gge.script.HaxeScriptModContext.clear","gge/script/HaxeScriptModContext.hx",98,0x85da7866)
namespace gge{
namespace script{

void HaxeScriptModContext_obj::__construct(::String id){
            	HX_GC_STACKFRAME(&_hx_pos_24ef5d2541b33c3e_28_new)
HXLINE(  37)		this->module = null();
HXLINE(  36)		this->environment = null();
HXLINE(  34)		this->importedModules =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE(  32)		this->apiVersion = HX_("",00,00,00,00);
HXLINE(  31)		this->sourceName = HX_("",00,00,00,00);
HXLINE(  30)		this->modulePath = HX_("",00,00,00,00);
HXLINE(  40)		::String _hx_tmp;
HXDLIN(  40)		if (::hx::IsNull( id )) {
HXLINE(  40)			_hx_tmp = HX_("",00,00,00,00);
            		}
            		else {
HXLINE(  40)			_hx_tmp = id;
            		}
HXDLIN(  40)		this->id = _hx_tmp;
            	}

Dynamic HaxeScriptModContext_obj::__CreateEmpty() { return new HaxeScriptModContext_obj; }

void *HaxeScriptModContext_obj::_hx_vtable = 0;

Dynamic HaxeScriptModContext_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< HaxeScriptModContext_obj > _hx_result = new HaxeScriptModContext_obj();
	_hx_result->__construct(inArgs[0]);
	return _hx_result;
}

bool HaxeScriptModContext_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x2240adae;
}

bool HaxeScriptModContext_obj::isBound(){
            	HX_STACKFRAME(&_hx_pos_24ef5d2541b33c3e_44_isBound)
HXDLIN(  44)		if (::hx::IsNotNull( this->module )) {
HXDLIN(  44)			return ::hx::IsNotNull( this->environment );
            		}
            		else {
HXDLIN(  44)			return false;
            		}
HXDLIN(  44)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC0(HaxeScriptModContext_obj,isBound,return )

 ::Dynamic HaxeScriptModContext_obj::getVariable(::String name){
            	HX_STACKFRAME(&_hx_pos_24ef5d2541b33c3e_68_getVariable)
HXLINE(  69)		bool _hx_tmp;
HXDLIN(  69)		bool _hx_tmp1;
HXDLIN(  69)		bool _hx_tmp2;
HXDLIN(  69)		if (::hx::IsNotNull( name )) {
HXLINE(  69)			_hx_tmp2 = (name.length == 0);
            		}
            		else {
HXLINE(  69)			_hx_tmp2 = true;
            		}
HXDLIN(  69)		if (!(_hx_tmp2)) {
HXLINE(  69)			_hx_tmp1 = ::hx::IsNull( this->module );
            		}
            		else {
HXLINE(  69)			_hx_tmp1 = true;
            		}
HXDLIN(  69)		if (!(_hx_tmp1)) {
HXLINE(  69)			_hx_tmp = ::hx::IsNull( this->module->interp );
            		}
            		else {
HXLINE(  69)			_hx_tmp = true;
            		}
HXDLIN(  69)		if (_hx_tmp) {
HXLINE(  69)			return null();
            		}
HXLINE(  70)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE(  71)			return this->module->interp->resolve(name);
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE(  72)				{
HXLINE(  72)					null();
            				}
HXLINE(  73)				if (this->module->interp->variables->exists(name)) {
HXLINE(  73)					return this->module->interp->variables->get(name);
            				}
            				else {
HXLINE(  73)					return null();
            				}
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE(  70)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC1(HaxeScriptModContext_obj,getVariable,return )

void HaxeScriptModContext_obj::bind( ::hxscript::Environment env, ::hxscript::Module mod,::String sourceName,::String apiVersion, ::haxe::ds::StringMap imports){
            	HX_GC_STACKFRAME(&_hx_pos_24ef5d2541b33c3e_89_bind)
HXLINE(  90)		this->environment = env;
HXLINE(  91)		this->module = mod;
HXLINE(  92)		::String _hx_tmp;
HXDLIN(  92)		if (::hx::IsNull( mod )) {
HXLINE(  92)			_hx_tmp = HX_("",00,00,00,00);
            		}
            		else {
HXLINE(  92)			_hx_tmp = mod->get_path();
            		}
HXDLIN(  92)		this->modulePath = _hx_tmp;
HXLINE(  93)		::String _hx_tmp1;
HXDLIN(  93)		if (::hx::IsNull( sourceName )) {
HXLINE(  93)			_hx_tmp1 = HX_("",00,00,00,00);
            		}
            		else {
HXLINE(  93)			_hx_tmp1 = sourceName;
            		}
HXDLIN(  93)		this->sourceName = _hx_tmp1;
HXLINE(  94)		::String _hx_tmp2;
HXDLIN(  94)		if (::hx::IsNull( apiVersion )) {
HXLINE(  94)			_hx_tmp2 = HX_("",00,00,00,00);
            		}
            		else {
HXLINE(  94)			_hx_tmp2 = apiVersion;
            		}
HXDLIN(  94)		this->apiVersion = _hx_tmp2;
HXLINE(  95)		 ::haxe::ds::StringMap _hx_tmp3;
HXDLIN(  95)		if (::hx::IsNull( imports )) {
HXLINE(  95)			_hx_tmp3 =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
            		}
            		else {
HXLINE(  95)			_hx_tmp3 = imports;
            		}
HXDLIN(  95)		this->importedModules = _hx_tmp3;
            	}


HX_DEFINE_DYNAMIC_FUNC5(HaxeScriptModContext_obj,bind,(void))

void HaxeScriptModContext_obj::clear(){
            	HX_GC_STACKFRAME(&_hx_pos_24ef5d2541b33c3e_98_clear)
HXLINE(  99)		this->environment = null();
HXLINE( 100)		this->module = null();
HXLINE( 101)		this->modulePath = HX_("",00,00,00,00);
HXLINE( 102)		this->sourceName = HX_("",00,00,00,00);
HXLINE( 103)		this->apiVersion = HX_("",00,00,00,00);
HXLINE( 104)		this->importedModules =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
            	}


HX_DEFINE_DYNAMIC_FUNC0(HaxeScriptModContext_obj,clear,(void))


::hx::ObjectPtr< HaxeScriptModContext_obj > HaxeScriptModContext_obj::__new(::String id) {
	::hx::ObjectPtr< HaxeScriptModContext_obj > __this = new HaxeScriptModContext_obj();
	__this->__construct(id);
	return __this;
}

::hx::ObjectPtr< HaxeScriptModContext_obj > HaxeScriptModContext_obj::__alloc(::hx::Ctx *_hx_ctx,::String id) {
	HaxeScriptModContext_obj *__this = (HaxeScriptModContext_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(HaxeScriptModContext_obj), true, "gge.script.HaxeScriptModContext"));
	*(void **)__this = HaxeScriptModContext_obj::_hx_vtable;
	__this->__construct(id);
	return __this;
}

HaxeScriptModContext_obj::HaxeScriptModContext_obj()
{
}

void HaxeScriptModContext_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(HaxeScriptModContext);
	HX_MARK_MEMBER_NAME(id,"id");
	HX_MARK_MEMBER_NAME(modulePath,"modulePath");
	HX_MARK_MEMBER_NAME(sourceName,"sourceName");
	HX_MARK_MEMBER_NAME(apiVersion,"apiVersion");
	HX_MARK_MEMBER_NAME(importedModules,"importedModules");
	HX_MARK_MEMBER_NAME(environment,"environment");
	HX_MARK_MEMBER_NAME(module,"module");
	HX_MARK_END_CLASS();
}

void HaxeScriptModContext_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(id,"id");
	HX_VISIT_MEMBER_NAME(modulePath,"modulePath");
	HX_VISIT_MEMBER_NAME(sourceName,"sourceName");
	HX_VISIT_MEMBER_NAME(apiVersion,"apiVersion");
	HX_VISIT_MEMBER_NAME(importedModules,"importedModules");
	HX_VISIT_MEMBER_NAME(environment,"environment");
	HX_VISIT_MEMBER_NAME(module,"module");
}

::hx::Val HaxeScriptModContext_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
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

::hx::Val HaxeScriptModContext_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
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

void HaxeScriptModContext_obj::__GetFields(Array< ::String> &outFields)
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
static ::hx::StorageInfo HaxeScriptModContext_obj_sMemberStorageInfo[] = {
	{::hx::fsString,(int)offsetof(HaxeScriptModContext_obj,id),HX_("id",db,5b,00,00)},
	{::hx::fsString,(int)offsetof(HaxeScriptModContext_obj,modulePath),HX_("modulePath",71,0c,94,3a)},
	{::hx::fsString,(int)offsetof(HaxeScriptModContext_obj,sourceName),HX_("sourceName",c6,58,63,71)},
	{::hx::fsString,(int)offsetof(HaxeScriptModContext_obj,apiVersion),HX_("apiVersion",9e,39,c9,e5)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(int)offsetof(HaxeScriptModContext_obj,importedModules),HX_("importedModules",a3,95,41,e0)},
	{::hx::fsObject /*  ::hxscript::Environment */ ,(int)offsetof(HaxeScriptModContext_obj,environment),HX_("environment",d3,0b,50,ad)},
	{::hx::fsObject /*  ::hxscript::Module */ ,(int)offsetof(HaxeScriptModContext_obj,module),HX_("module",ac,34,d3,c0)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *HaxeScriptModContext_obj_sStaticStorageInfo = 0;
#endif

static ::String HaxeScriptModContext_obj_sMemberFields[] = {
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

::hx::Class HaxeScriptModContext_obj::__mClass;

void HaxeScriptModContext_obj::__register()
{
	HaxeScriptModContext_obj _hx_dummy;
	HaxeScriptModContext_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.script.HaxeScriptModContext",38,ef,a3,51);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(HaxeScriptModContext_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< HaxeScriptModContext_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = HaxeScriptModContext_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = HaxeScriptModContext_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace script
