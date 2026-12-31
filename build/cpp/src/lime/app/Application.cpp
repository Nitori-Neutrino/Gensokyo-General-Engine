// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_haxe_IMap
#include <haxe/IMap.h>
#endif
#ifndef INCLUDED_haxe_ds_StringMap
#include <haxe/ds/StringMap.h>
#endif
#ifndef INCLUDED_lime_app_Application
#include <lime/app/Application.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_da4fb7bee4c62773_26_new,"lime.app.Application","new",0x9354427c,"lime.app.Application.new","lime/app/Application.hx",26,0x8bc55476)
namespace lime{
namespace app{

void Application_obj::__construct(){
            	HX_GC_STACKFRAME(&_hx_pos_da4fb7bee4c62773_26_new)
HXLINE(  27)		::lime::app::Application_obj::_current = ::hx::ObjectPtr<OBJ_>(this);
HXLINE(  28)		this->config =  ::Dynamic(::hx::Anon_obj::Create(0));
HXLINE(  29)		this->meta =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE(  30)		this->meta->set(HX_("company",3d,15,69,83),HX_("G2E",da,0b,36,00));
HXLINE(  31)		this->meta->set(HX_("file",7c,ce,bb,43),HX_("Friday Night Funkin",7a,b7,3d,fb));
HXLINE(  32)		this->meta->set(HX_("name",4b,72,ff,48),HX_("G2E",da,0b,36,00));
HXLINE(  33)		this->meta->set(HX_("title",98,15,3b,10),HX_("G2E",da,0b,36,00));
HXLINE(  34)		this->meta->set(HX_("version",18,e7,f1,7c),HX_("1.0.0",b5,d1,2e,55));
HXLINE(  35)		this->meta->set(HX_("packageName",f1,04,ad,04),HX_("g2e.fnf",ca,ff,28,ff));
            	}

Dynamic Application_obj::__CreateEmpty() { return new Application_obj; }

void *Application_obj::_hx_vtable = 0;

Dynamic Application_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Application_obj > _hx_result = new Application_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool Application_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x431bf104;
}

 ::lime::app::Application Application_obj::_current;


::hx::ObjectPtr< Application_obj > Application_obj::__new() {
	::hx::ObjectPtr< Application_obj > __this = new Application_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< Application_obj > Application_obj::__alloc(::hx::Ctx *_hx_ctx) {
	Application_obj *__this = (Application_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Application_obj), true, "lime.app.Application"));
	*(void **)__this = Application_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

Application_obj::Application_obj()
{
}

void Application_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(Application);
	HX_MARK_MEMBER_NAME(config,"config");
	HX_MARK_MEMBER_NAME(meta,"meta");
	HX_MARK_END_CLASS();
}

void Application_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(config,"config");
	HX_VISIT_MEMBER_NAME(meta,"meta");
}

::hx::Val Application_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"meta") ) { return ::hx::Val( meta ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"config") ) { return ::hx::Val( config ); }
	}
	return super::__Field(inName,inCallProp);
}

bool Application_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 8:
		if (HX_FIELD_EQ(inName,"_current") ) { outValue = ( _current ); return true; }
	}
	return false;
}

::hx::Val Application_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"meta") ) { meta=inValue.Cast<  ::haxe::ds::StringMap >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"config") ) { config=inValue.Cast<  ::Dynamic >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

bool Application_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 8:
		if (HX_FIELD_EQ(inName,"_current") ) { _current=ioValue.Cast<  ::lime::app::Application >(); return true; }
	}
	return false;
}

void Application_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("config",c2,56,d2,c7));
	outFields->push(HX_("meta",c5,4a,59,48));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo Application_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(Application_obj,config),HX_("config",c2,56,d2,c7)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(int)offsetof(Application_obj,meta),HX_("meta",c5,4a,59,48)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo Application_obj_sStaticStorageInfo[] = {
	{::hx::fsObject /*  ::lime::app::Application */ ,(void *) &Application_obj::_current,HX_("_current",ba,f5,9b,05)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static ::String Application_obj_sMemberFields[] = {
	HX_("config",c2,56,d2,c7),
	HX_("meta",c5,4a,59,48),
	::String(null()) };

static void Application_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(Application_obj::_current,"_current");
};

#ifdef HXCPP_VISIT_ALLOCS
static void Application_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(Application_obj::_current,"_current");
};

#endif

::hx::Class Application_obj::__mClass;

static ::String Application_obj_sStaticFields[] = {
	HX_("_current",ba,f5,9b,05),
	::String(null())
};

void Application_obj::__register()
{
	Application_obj _hx_dummy;
	Application_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("lime.app.Application",8a,94,72,90);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &Application_obj::__GetStatic;
	__mClass->mSetStaticField = &Application_obj::__SetStatic;
	__mClass->mMarkFunc = Application_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(Application_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(Application_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< Application_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = Application_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Application_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Application_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace lime
} // end namespace app
