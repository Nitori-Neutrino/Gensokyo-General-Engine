// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_42fdc5d80e121865
#define INCLUDED_42fdc5d80e121865
#include "abi/win32/ABIDisplay.h"
#endif
#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif
#ifndef INCLUDED_gge_engine_win32_ModeList
#include <gge/engine/win32/ModeList.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_a10a600dbfbda638_190_new,"gge.engine.win32.ModeList","new",0xf5700b49,"gge.engine.win32.ModeList.new","gge/engine/win32/Display.hx",190,0xa822fe13)
HX_LOCAL_STACK_FRAME(_hx_pos_a10a600dbfbda638_194_releaseNative,"gge.engine.win32.ModeList","releaseNative",0x38182ae7,"gge.engine.win32.ModeList.releaseNative","gge/engine/win32/Display.hx",194,0xa822fe13)
HX_LOCAL_STACK_FRAME(_hx_pos_a10a600dbfbda638_203_get,"gge.engine.win32.ModeList","get",0xf56abb7f,"gge.engine.win32.ModeList.get","gge/engine/win32/Display.hx",203,0xa822fe13)
namespace gge{
namespace engine{
namespace win32{

void ModeList_obj::__construct(::cpp::UInt64 handle){
            	HX_STACKFRAME(&_hx_pos_a10a600dbfbda638_190_new)
HXDLIN( 190)		super::__construct(handle,true,null());
            	}

Dynamic ModeList_obj::__CreateEmpty() { return new ModeList_obj; }

void *ModeList_obj::_hx_vtable = 0;

Dynamic ModeList_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< ModeList_obj > _hx_result = new ModeList_obj();
	_hx_result->__construct(inArgs[0]);
	return _hx_result;
}

bool ModeList_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x0c7930dd) {
		return inClassId==(int)0x00000001 || inClassId==(int)0x0c7930dd;
	} else {
		return inClassId==(int)0x262dec7b;
	}
}

void ModeList_obj::releaseNative(::cpp::UInt64 handle){
            	HX_STACKFRAME(&_hx_pos_a10a600dbfbda638_194_releaseNative)
HXDLIN( 194)		abiDisplayModeListDestroy(handle);
            	}


 ABIDisplayMode ModeList_obj::get(int index){
            	HX_STACKFRAME(&_hx_pos_a10a600dbfbda638_203_get)
HXLINE( 204)		bool _hx_tmp;
HXDLIN( 204)		if ((index >= 0)) {
HXLINE( 204)			int _hx_tmp1;
HXDLIN( 204)			if ((( (int)(this->get_handle()) ) == 0)) {
HXLINE( 204)				_hx_tmp1 = 0;
            			}
            			else {
HXLINE( 204)				_hx_tmp1 = abiDisplayModeListCount(this->get_handle());
            			}
HXDLIN( 204)			_hx_tmp = (index >= _hx_tmp1);
            		}
            		else {
HXLINE( 204)			_hx_tmp = true;
            		}
HXDLIN( 204)		if (_hx_tmp) {
HXLINE( 204)			HX_STACK_DO_THROW((HX_W(u"ModeList: \u7d22\u5f15\u8d8a\u754c ",522e,a1e9) + index));
            		}
HXLINE( 206)		return abiDisplayModeListGetMode(this->get_handle(),index);
            	}


static ::Dynamic _hx_wrapModeList_obj_get( ::hx::Object *obj,const Dynamic &a0) {
	return (cpp::Struct<  ABIDisplayMode >) reinterpret_cast< ModeList_obj *>(obj)->get(a0);
}
::Dynamic ModeList_obj::get_dyn() {
	return ::hx::CreateMemberFunction1("get",this,_hx_wrapModeList_obj_get);}

::hx::ObjectPtr< ModeList_obj > ModeList_obj::__new(::cpp::UInt64 handle) {
	::hx::ObjectPtr< ModeList_obj > __this = new ModeList_obj();
	__this->__construct(handle);
	return __this;
}

::hx::ObjectPtr< ModeList_obj > ModeList_obj::__alloc(::hx::Ctx *_hx_ctx,::cpp::UInt64 handle) {
	ModeList_obj *__this = (ModeList_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(ModeList_obj), false, "gge.engine.win32.ModeList"));
	*(void **)__this = ModeList_obj::_hx_vtable;
	__this->__construct(handle);
	return __this;
}

ModeList_obj::ModeList_obj()
{
}

::hx::Val ModeList_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"get") ) { return ::hx::Val( get_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"releaseNative") ) { return ::hx::Val( releaseNative_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *ModeList_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *ModeList_obj_sStaticStorageInfo = 0;
#endif

static ::String ModeList_obj_sMemberFields[] = {
	HX_("releaseNative",be,d2,3f,99),
	HX_("get",96,80,4e,00),
	::String(null()) };

::hx::Class ModeList_obj::__mClass;

void ModeList_obj::__register()
{
	ModeList_obj _hx_dummy;
	ModeList_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.engine.win32.ModeList",d7,b2,4c,a2);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(ModeList_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< ModeList_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = ModeList_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = ModeList_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace engine
} // end namespace win32
