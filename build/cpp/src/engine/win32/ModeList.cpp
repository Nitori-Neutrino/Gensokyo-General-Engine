// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_42fdc5d80e121865
#define INCLUDED_42fdc5d80e121865
#include "abi/win32/ABIDisplay.h"
#endif
#ifndef INCLUDED_engine_win32_ModeList
#include <engine/win32/ModeList.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_a792bc63efe643b3_197_new,"engine.win32.ModeList","new",0xd0ddb8b2,"engine.win32.ModeList.new","engine/win32/Display.hx",197,0xf3be6f1d)
HX_LOCAL_STACK_FRAME(_hx_pos_a792bc63efe643b3_206_get,"engine.win32.ModeList","get",0xd0d868e8,"engine.win32.ModeList.get","engine/win32/Display.hx",206,0xf3be6f1d)
HX_LOCAL_STACK_FRAME(_hx_pos_a792bc63efe643b3_216_destroy,"engine.win32.ModeList","destroy",0x9affa64c,"engine.win32.ModeList.destroy","engine/win32/Display.hx",216,0xf3be6f1d)
namespace engine{
namespace win32{

void ModeList_obj::__construct(::cpp::UInt64 handle){
            	HX_STACKFRAME(&_hx_pos_a792bc63efe643b3_197_new)
HXDLIN( 197)		this->handle = handle;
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
	return inClassId==(int)0x00000001 || inClassId==(int)0x7824cc3a;
}

 ABIDisplayMode ModeList_obj::get(int index){
            	HX_STACKFRAME(&_hx_pos_a792bc63efe643b3_206_get)
HXLINE( 207)		bool _hx_tmp;
HXDLIN( 207)		if ((index >= 0)) {
HXLINE( 207)			int _hx_tmp1;
HXDLIN( 207)			if ((( (int)(this->handle) ) == 0)) {
HXLINE( 207)				_hx_tmp1 = 0;
            			}
            			else {
HXLINE( 207)				_hx_tmp1 = abiDisplayModeListCount(this->handle);
            			}
HXDLIN( 207)			_hx_tmp = (index >= _hx_tmp1);
            		}
            		else {
HXLINE( 207)			_hx_tmp = true;
            		}
HXDLIN( 207)		if (_hx_tmp) {
HXLINE( 207)			HX_STACK_DO_THROW((HX_W(u"ModeList: \u7d22\u5f15\u8d8a\u754c ",522e,a1e9) + index));
            		}
HXLINE( 209)		return abiDisplayModeListGetMode(this->handle,index);
            	}


static ::Dynamic _hx_wrapModeList_obj_get( ::hx::Object *obj,const Dynamic &a0) {
	return (cpp::Struct<  ABIDisplayMode >) reinterpret_cast< ModeList_obj *>(obj)->get(a0);
}
::Dynamic ModeList_obj::get_dyn() {
	return ::hx::CreateMemberFunction1("get",this,_hx_wrapModeList_obj_get);}
void ModeList_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_a792bc63efe643b3_216_destroy)
HXLINE( 217)		if ((( (int)(this->handle) ) == 0)) {
HXLINE( 217)			return;
            		}
HXLINE( 219)		abiDisplayModeListDestroy(this->handle);
HXLINE( 220)		this->handle = ( (::cpp::UInt64)(0) );
            	}


HX_DEFINE_DYNAMIC_FUNC0(ModeList_obj,destroy,(void))


::hx::ObjectPtr< ModeList_obj > ModeList_obj::__new(::cpp::UInt64 handle) {
	::hx::ObjectPtr< ModeList_obj > __this = new ModeList_obj();
	__this->__construct(handle);
	return __this;
}

::hx::ObjectPtr< ModeList_obj > ModeList_obj::__alloc(::hx::Ctx *_hx_ctx,::cpp::UInt64 handle) {
	ModeList_obj *__this = (ModeList_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(ModeList_obj), false, "engine.win32.ModeList"));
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
	case 6:
		if (HX_FIELD_EQ(inName,"handle") ) { return ::hx::Val( handle ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val ModeList_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"handle") ) { handle=inValue.Cast< ::cpp::UInt64 >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void ModeList_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("handle",a8,83,fd,b7));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo ModeList_obj_sMemberStorageInfo[] = {
	{::hx::fsUnknown /* ::cpp::UInt64 */ ,(int)offsetof(ModeList_obj,handle),HX_("handle",a8,83,fd,b7)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *ModeList_obj_sStaticStorageInfo = 0;
#endif

static ::String ModeList_obj_sMemberFields[] = {
	HX_("handle",a8,83,fd,b7),
	HX_("get",96,80,4e,00),
	HX_("destroy",fa,2c,86,24),
	::String(null()) };

::hx::Class ModeList_obj::__mClass;

void ModeList_obj::__register()
{
	ModeList_obj _hx_dummy;
	ModeList_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("engine.win32.ModeList",c0,37,cb,d9);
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

} // end namespace engine
} // end namespace win32
