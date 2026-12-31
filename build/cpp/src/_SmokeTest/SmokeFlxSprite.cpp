// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED__SmokeTest_SmokeFlxSprite
#include <_SmokeTest/SmokeFlxSprite.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxBasic
#include <gge/framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxObject
#include <gge/framework/flixel/FlxObject.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxSprite
#include <gge/framework/flixel/FlxSprite.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_7e5a1937a645652a_12098_new,"_SmokeTest.SmokeFlxSprite","new",0xdd2ba3a6,"_SmokeTest.SmokeFlxSprite.new","SmokeTest.hx",12098,0xd6d73a1d)
HX_LOCAL_STACK_FRAME(_hx_pos_7e5a1937a645652a_12106_update,"_SmokeTest.SmokeFlxSprite","update",0xb0d88283,"_SmokeTest.SmokeFlxSprite.update","SmokeTest.hx",12106,0xd6d73a1d)
HX_LOCAL_STACK_FRAME(_hx_pos_7e5a1937a645652a_12112_destroy,"_SmokeTest.SmokeFlxSprite","destroy",0x93501b40,"_SmokeTest.SmokeFlxSprite.destroy","SmokeTest.hx",12112,0xd6d73a1d)
namespace _SmokeTest{

void SmokeFlxSprite_obj::__construct(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y){
            		Float x = __o_x.Default(0);
            		Float y = __o_y.Default(0);
            	HX_STACKFRAME(&_hx_pos_7e5a1937a645652a_12098_new)
HXLINE(12100)		this->destroyedByState = false;
HXLINE(12099)		this->updateCount = 0;
HXLINE(12103)		super::__construct(x,y,null());
            	}

Dynamic SmokeFlxSprite_obj::__CreateEmpty() { return new SmokeFlxSprite_obj; }

void *SmokeFlxSprite_obj::_hx_vtable = 0;

Dynamic SmokeFlxSprite_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< SmokeFlxSprite_obj > _hx_result = new SmokeFlxSprite_obj();
	_hx_result->__construct(inArgs[0],inArgs[1]);
	return _hx_result;
}

bool SmokeFlxSprite_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x2b0e8871) {
		if (inClassId<=(int)0x29fe814a) {
			return inClassId==(int)0x00000001 || inClassId==(int)0x29fe814a;
		} else {
			return inClassId==(int)0x2b0e8871;
		}
	} else {
		return inClassId==(int)0x2c0acefe || inClassId==(int)0x41bd2b9c;
	}
}

void SmokeFlxSprite_obj::update(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_7e5a1937a645652a_12106_update)
HXLINE(12107)		this->updateCount++;
HXLINE(12108)		this->set_x((this->positionX + (( (Float)(10) ) * elapsed)));
HXLINE(12109)		this->super::update(elapsed);
            	}


void SmokeFlxSprite_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_7e5a1937a645652a_12112_destroy)
HXLINE(12113)		this->destroyedByState = true;
HXLINE(12114)		this->super::destroy();
            	}



::hx::ObjectPtr< SmokeFlxSprite_obj > SmokeFlxSprite_obj::__new(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y) {
	::hx::ObjectPtr< SmokeFlxSprite_obj > __this = new SmokeFlxSprite_obj();
	__this->__construct(__o_x,__o_y);
	return __this;
}

::hx::ObjectPtr< SmokeFlxSprite_obj > SmokeFlxSprite_obj::__alloc(::hx::Ctx *_hx_ctx,::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y) {
	SmokeFlxSprite_obj *__this = (SmokeFlxSprite_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(SmokeFlxSprite_obj), true, "_SmokeTest.SmokeFlxSprite"));
	*(void **)__this = SmokeFlxSprite_obj::_hx_vtable;
	__this->__construct(__o_x,__o_y);
	return __this;
}

SmokeFlxSprite_obj::SmokeFlxSprite_obj()
{
}

::hx::Val SmokeFlxSprite_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"updateCount") ) { return ::hx::Val( updateCount ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"destroyedByState") ) { return ::hx::Val( destroyedByState ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val SmokeFlxSprite_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 11:
		if (HX_FIELD_EQ(inName,"updateCount") ) { updateCount=inValue.Cast< int >(); return inValue; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"destroyedByState") ) { destroyedByState=inValue.Cast< bool >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void SmokeFlxSprite_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("updateCount",06,ae,fb,2f));
	outFields->push(HX_("destroyedByState",e1,91,f0,71));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo SmokeFlxSprite_obj_sMemberStorageInfo[] = {
	{::hx::fsInt,(int)offsetof(SmokeFlxSprite_obj,updateCount),HX_("updateCount",06,ae,fb,2f)},
	{::hx::fsBool,(int)offsetof(SmokeFlxSprite_obj,destroyedByState),HX_("destroyedByState",e1,91,f0,71)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *SmokeFlxSprite_obj_sStaticStorageInfo = 0;
#endif

static ::String SmokeFlxSprite_obj_sMemberFields[] = {
	HX_("updateCount",06,ae,fb,2f),
	HX_("destroyedByState",e1,91,f0,71),
	HX_("update",09,86,05,87),
	HX_("destroy",fa,2c,86,24),
	::String(null()) };

::hx::Class SmokeFlxSprite_obj::__mClass;

void SmokeFlxSprite_obj::__register()
{
	SmokeFlxSprite_obj _hx_dummy;
	SmokeFlxSprite_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("_SmokeTest.SmokeFlxSprite",b4,98,a3,a4);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(SmokeFlxSprite_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< SmokeFlxSprite_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = SmokeFlxSprite_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = SmokeFlxSprite_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace _SmokeTest
