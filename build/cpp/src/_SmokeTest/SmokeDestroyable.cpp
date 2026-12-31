// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED__SmokeTest_SmokeDestroyable
#include <_SmokeTest/SmokeDestroyable.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_e378d006ac136247_12233_new,"_SmokeTest.SmokeDestroyable","new",0x85e790e3,"_SmokeTest.SmokeDestroyable.new","SmokeTest.hx",12233,0xd6d73a1d)
HX_LOCAL_STACK_FRAME(_hx_pos_e378d006ac136247_12240_destroy,"_SmokeTest.SmokeDestroyable","destroy",0xcc77eafd,"_SmokeTest.SmokeDestroyable.destroy","SmokeTest.hx",12240,0xd6d73a1d)
namespace _SmokeTest{

void SmokeDestroyable_obj::__construct(){
            	HX_STACKFRAME(&_hx_pos_e378d006ac136247_12233_new)
HXLINE(12235)		this->destroyCount = 0;
HXLINE(12234)		this->destroyed = false;
            	}

Dynamic SmokeDestroyable_obj::__CreateEmpty() { return new SmokeDestroyable_obj; }

void *SmokeDestroyable_obj::_hx_vtable = 0;

Dynamic SmokeDestroyable_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< SmokeDestroyable_obj > _hx_result = new SmokeDestroyable_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool SmokeDestroyable_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x1c9a7c4f;
}

static ::gge::framework::flixel::interfaces::IFlxDestroyable_obj _hx__SmokeTest_SmokeDestroyable__hx_gge_framework_flixel_interfaces_IFlxDestroyable= {
	( void (::hx::Object::*)())&::_SmokeTest::SmokeDestroyable_obj::destroy,
};

void *SmokeDestroyable_obj::_hx_getInterface(int inHash) {
	switch(inHash) {
		case (int)0x2b08723c: return &_hx__SmokeTest_SmokeDestroyable__hx_gge_framework_flixel_interfaces_IFlxDestroyable;
	}
	#ifdef HXCPP_SCRIPTABLE
	return super::_hx_getInterface(inHash);
	#else
	return 0;
	#endif
}

void SmokeDestroyable_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_e378d006ac136247_12240_destroy)
HXLINE(12241)		if (this->destroyed) {
HXLINE(12241)			return;
            		}
HXLINE(12242)		this->destroyed = true;
HXLINE(12243)		this->destroyCount++;
HXLINE(12244)		if (::hx::IsNotNull( this->onDestroy )) {
HXLINE(12244)			this->onDestroy();
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(SmokeDestroyable_obj,destroy,(void))


::hx::ObjectPtr< SmokeDestroyable_obj > SmokeDestroyable_obj::__new() {
	::hx::ObjectPtr< SmokeDestroyable_obj > __this = new SmokeDestroyable_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< SmokeDestroyable_obj > SmokeDestroyable_obj::__alloc(::hx::Ctx *_hx_ctx) {
	SmokeDestroyable_obj *__this = (SmokeDestroyable_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(SmokeDestroyable_obj), true, "_SmokeTest.SmokeDestroyable"));
	*(void **)__this = SmokeDestroyable_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

SmokeDestroyable_obj::SmokeDestroyable_obj()
{
}

void SmokeDestroyable_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(SmokeDestroyable);
	HX_MARK_MEMBER_NAME(destroyed,"destroyed");
	HX_MARK_MEMBER_NAME(destroyCount,"destroyCount");
	HX_MARK_MEMBER_NAME(onDestroy,"onDestroy");
	HX_MARK_END_CLASS();
}

void SmokeDestroyable_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(destroyed,"destroyed");
	HX_VISIT_MEMBER_NAME(destroyCount,"destroyCount");
	HX_VISIT_MEMBER_NAME(onDestroy,"onDestroy");
}

::hx::Val SmokeDestroyable_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 7:
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"destroyed") ) { return ::hx::Val( destroyed ); }
		if (HX_FIELD_EQ(inName,"onDestroy") ) { return ::hx::Val( onDestroy ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"destroyCount") ) { return ::hx::Val( destroyCount ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val SmokeDestroyable_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 9:
		if (HX_FIELD_EQ(inName,"destroyed") ) { destroyed=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"onDestroy") ) { onDestroy=inValue.Cast<  ::Dynamic >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"destroyCount") ) { destroyCount=inValue.Cast< int >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void SmokeDestroyable_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("destroyed",d9,37,27,f4));
	outFields->push(HX_("destroyCount",75,3d,63,3c));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo SmokeDestroyable_obj_sMemberStorageInfo[] = {
	{::hx::fsBool,(int)offsetof(SmokeDestroyable_obj,destroyed),HX_("destroyed",d9,37,27,f4)},
	{::hx::fsInt,(int)offsetof(SmokeDestroyable_obj,destroyCount),HX_("destroyCount",75,3d,63,3c)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(SmokeDestroyable_obj,onDestroy),HX_("onDestroy",9b,e5,30,fc)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *SmokeDestroyable_obj_sStaticStorageInfo = 0;
#endif

static ::String SmokeDestroyable_obj_sMemberFields[] = {
	HX_("destroyed",d9,37,27,f4),
	HX_("destroyCount",75,3d,63,3c),
	HX_("onDestroy",9b,e5,30,fc),
	HX_("destroy",fa,2c,86,24),
	::String(null()) };

::hx::Class SmokeDestroyable_obj::__mClass;

void SmokeDestroyable_obj::__register()
{
	SmokeDestroyable_obj _hx_dummy;
	SmokeDestroyable_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("_SmokeTest.SmokeDestroyable",71,e3,36,0e);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(SmokeDestroyable_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< SmokeDestroyable_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = SmokeDestroyable_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = SmokeDestroyable_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace _SmokeTest
