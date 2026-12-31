// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_42fdc5d80e121865
#define INCLUDED_42fdc5d80e121865
#include "abi/win32/ABIDisplay.h"
#endif
#ifndef INCLUDED_engine_win32_MonitorInfo
#include <engine/win32/MonitorInfo.h>
#endif
#ifndef INCLUDED_engine_win32_MonitorList
#include <engine/win32/MonitorList.h>
#endif
#ifndef INCLUDED_haxe_iterators_ArrayIterator
#include <haxe/iterators/ArrayIterator.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_7240c77d8f914bbb_134_new,"engine.win32.MonitorList","new",0x16ad508b,"engine.win32.MonitorList.new","engine/win32/Display.hx",134,0xf3be6f1d)
HX_LOCAL_STACK_FRAME(_hx_pos_7240c77d8f914bbb_144_get,"engine.win32.MonitorList","get",0x16a800c1,"engine.win32.MonitorList.get","engine/win32/Display.hx",144,0xf3be6f1d)
HX_LOCAL_STACK_FRAME(_hx_pos_7240c77d8f914bbb_155_iterator,"engine.win32.MonitorList","iterator",0xba294de3,"engine.win32.MonitorList.iterator","engine/win32/Display.hx",155,0xf3be6f1d)
HX_LOCAL_STACK_FRAME(_hx_pos_7240c77d8f914bbb_158_destroy,"engine.win32.MonitorList","destroy",0xe7da9ea5,"engine.win32.MonitorList.destroy","engine/win32/Display.hx",158,0xf3be6f1d)
namespace engine{
namespace win32{

void MonitorList_obj::__construct(::cpp::UInt64 handle){
            	HX_STACKFRAME(&_hx_pos_7240c77d8f914bbb_134_new)
HXDLIN( 134)		this->handle = handle;
            	}

Dynamic MonitorList_obj::__CreateEmpty() { return new MonitorList_obj; }

void *MonitorList_obj::_hx_vtable = 0;

Dynamic MonitorList_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< MonitorList_obj > _hx_result = new MonitorList_obj();
	_hx_result->__construct(inArgs[0]);
	return _hx_result;
}

bool MonitorList_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x2d1ebfa7;
}

 ::engine::win32::MonitorInfo MonitorList_obj::get(int index){
            	HX_GC_STACKFRAME(&_hx_pos_7240c77d8f914bbb_144_get)
HXLINE( 145)		bool _hx_tmp;
HXDLIN( 145)		if ((index >= 0)) {
HXLINE( 145)			int _hx_tmp1;
HXDLIN( 145)			if ((( (int)(this->handle) ) == 0)) {
HXLINE( 145)				_hx_tmp1 = 0;
            			}
            			else {
HXLINE( 145)				_hx_tmp1 = abiDisplayMonitorListCount(this->handle);
            			}
HXDLIN( 145)			_hx_tmp = (index >= _hx_tmp1);
            		}
            		else {
HXLINE( 145)			_hx_tmp = true;
            		}
HXDLIN( 145)		if (_hx_tmp) {
HXLINE( 145)			HX_STACK_DO_THROW((HX_W(u"MonitorList: \u7d22\u5f15\u8d8a\u754c ",0597,cebe) + index));
            		}
HXLINE( 147)		::cpp::UInt64 info = abiDisplayMonitorListGetHandle(this->handle,index);
HXDLIN( 147)		int info1 = abiDisplayMonitorListGetDpi(this->handle,index);
HXLINE( 148)		bool info2 = abiDisplayMonitorListIsPrimary(this->handle,index);
HXLINE( 147)		 ::engine::win32::MonitorInfo info3 =  ::engine::win32::MonitorInfo_obj::__alloc( HX_CTX ,info,info1,info2,::String(abiDisplayMonitorListGetDeviceName(this->handle,index)));
HXLINE( 149)		info3->bounds = abiDisplayMonitorListGetBounds(this->handle,index);
HXLINE( 150)		info3->workArea = abiDisplayMonitorListGetWorkArea(this->handle,index);
HXLINE( 151)		return info3;
            	}


HX_DEFINE_DYNAMIC_FUNC1(MonitorList_obj,get,return )

 ::Dynamic MonitorList_obj::iterator(){
            	HX_GC_STACKFRAME(&_hx_pos_7240c77d8f914bbb_155_iterator)
HXDLIN( 155)		::Array< ::Dynamic> _g = ::Array_obj< ::Dynamic>::__new(0);
HXDLIN( 155)		{
HXDLIN( 155)			int _g1 = 0;
HXDLIN( 155)			int _g2;
HXDLIN( 155)			if ((( (int)(this->handle) ) == 0)) {
HXDLIN( 155)				_g2 = 0;
            			}
            			else {
HXDLIN( 155)				_g2 = abiDisplayMonitorListCount(this->handle);
            			}
HXDLIN( 155)			while((_g1 < _g2)){
HXDLIN( 155)				_g1 = (_g1 + 1);
HXDLIN( 155)				_g->push(this->get((_g1 - 1)));
            			}
            		}
HXDLIN( 155)		return  ::haxe::iterators::ArrayIterator_obj::__alloc( HX_CTX ,_g);
            	}


HX_DEFINE_DYNAMIC_FUNC0(MonitorList_obj,iterator,return )

void MonitorList_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_7240c77d8f914bbb_158_destroy)
HXLINE( 159)		if ((( (int)(this->handle) ) == 0)) {
HXLINE( 159)			return;
            		}
HXLINE( 161)		abiDisplayMonitorListDestroy(this->handle);
HXLINE( 162)		this->handle = ( (::cpp::UInt64)(0) );
            	}


HX_DEFINE_DYNAMIC_FUNC0(MonitorList_obj,destroy,(void))


::hx::ObjectPtr< MonitorList_obj > MonitorList_obj::__new(::cpp::UInt64 handle) {
	::hx::ObjectPtr< MonitorList_obj > __this = new MonitorList_obj();
	__this->__construct(handle);
	return __this;
}

::hx::ObjectPtr< MonitorList_obj > MonitorList_obj::__alloc(::hx::Ctx *_hx_ctx,::cpp::UInt64 handle) {
	MonitorList_obj *__this = (MonitorList_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(MonitorList_obj), false, "engine.win32.MonitorList"));
	*(void **)__this = MonitorList_obj::_hx_vtable;
	__this->__construct(handle);
	return __this;
}

MonitorList_obj::MonitorList_obj()
{
}

::hx::Val MonitorList_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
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
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"iterator") ) { return ::hx::Val( iterator_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val MonitorList_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"handle") ) { handle=inValue.Cast< ::cpp::UInt64 >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void MonitorList_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("handle",a8,83,fd,b7));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo MonitorList_obj_sMemberStorageInfo[] = {
	{::hx::fsUnknown /* ::cpp::UInt64 */ ,(int)offsetof(MonitorList_obj,handle),HX_("handle",a8,83,fd,b7)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *MonitorList_obj_sStaticStorageInfo = 0;
#endif

static ::String MonitorList_obj_sMemberFields[] = {
	HX_("handle",a8,83,fd,b7),
	HX_("get",96,80,4e,00),
	HX_("iterator",ee,49,9a,93),
	HX_("destroy",fa,2c,86,24),
	::String(null()) };

::hx::Class MonitorList_obj::__mClass;

void MonitorList_obj::__register()
{
	MonitorList_obj _hx_dummy;
	MonitorList_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("engine.win32.MonitorList",19,af,e9,4a);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(MonitorList_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< MonitorList_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = MonitorList_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = MonitorList_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace engine
} // end namespace win32
