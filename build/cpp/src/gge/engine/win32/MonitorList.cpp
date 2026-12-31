// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_42fdc5d80e121865
#define INCLUDED_42fdc5d80e121865
#include "abi/win32/ABIDisplay.h"
#endif
#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif
#ifndef INCLUDED_gge_engine_win32_MonitorInfo
#include <gge/engine/win32/MonitorInfo.h>
#endif
#ifndef INCLUDED_gge_engine_win32_MonitorList
#include <gge/engine/win32/MonitorList.h>
#endif
#ifndef INCLUDED_haxe_iterators_ArrayIterator
#include <haxe/iterators/ArrayIterator.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_7f617aad84cb148b_132_new,"gge.engine.win32.MonitorList","new",0x30a97654,"gge.engine.win32.MonitorList.new","gge/engine/win32/Display.hx",132,0xa822fe13)
HX_LOCAL_STACK_FRAME(_hx_pos_7f617aad84cb148b_136_releaseNative,"gge.engine.win32.MonitorList","releaseNative",0x94f3f1b2,"gge.engine.win32.MonitorList.releaseNative","gge/engine/win32/Display.hx",136,0xa822fe13)
HX_LOCAL_STACK_FRAME(_hx_pos_7f617aad84cb148b_146_get,"gge.engine.win32.MonitorList","get",0x30a4268a,"gge.engine.win32.MonitorList.get","gge/engine/win32/Display.hx",146,0xa822fe13)
HX_LOCAL_STACK_FRAME(_hx_pos_7f617aad84cb148b_157_iterator,"gge.engine.win32.MonitorList","iterator",0x80c28f7a,"gge.engine.win32.MonitorList.iterator","gge/engine/win32/Display.hx",157,0xa822fe13)
namespace gge{
namespace engine{
namespace win32{

void MonitorList_obj::__construct(::cpp::UInt64 handle){
            	HX_STACKFRAME(&_hx_pos_7f617aad84cb148b_132_new)
HXDLIN( 132)		super::__construct(handle,true,null());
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
	if (inClassId<=(int)0x0d2acd38) {
		return inClassId==(int)0x00000001 || inClassId==(int)0x0d2acd38;
	} else {
		return inClassId==(int)0x262dec7b;
	}
}

void MonitorList_obj::releaseNative(::cpp::UInt64 handle){
            	HX_STACKFRAME(&_hx_pos_7f617aad84cb148b_136_releaseNative)
HXDLIN( 136)		abiDisplayMonitorListDestroy(handle);
            	}


 ::gge::engine::win32::MonitorInfo MonitorList_obj::get(int index){
            	HX_GC_STACKFRAME(&_hx_pos_7f617aad84cb148b_146_get)
HXLINE( 147)		bool _hx_tmp;
HXDLIN( 147)		if ((index >= 0)) {
HXLINE( 147)			int _hx_tmp1;
HXDLIN( 147)			if ((( (int)(this->get_handle()) ) == 0)) {
HXLINE( 147)				_hx_tmp1 = 0;
            			}
            			else {
HXLINE( 147)				_hx_tmp1 = abiDisplayMonitorListCount(this->get_handle());
            			}
HXDLIN( 147)			_hx_tmp = (index >= _hx_tmp1);
            		}
            		else {
HXLINE( 147)			_hx_tmp = true;
            		}
HXDLIN( 147)		if (_hx_tmp) {
HXLINE( 147)			HX_STACK_DO_THROW((HX_W(u"MonitorList: \u7d22\u5f15\u8d8a\u754c ",0597,cebe) + index));
            		}
HXLINE( 149)		::cpp::UInt64 info = abiDisplayMonitorListGetHandle(this->get_handle(),index);
HXDLIN( 149)		int info1 = abiDisplayMonitorListGetDpi(this->get_handle(),index);
HXLINE( 150)		bool info2 = abiDisplayMonitorListIsPrimary(this->get_handle(),index);
HXLINE( 149)		 ::gge::engine::win32::MonitorInfo info3 =  ::gge::engine::win32::MonitorInfo_obj::__alloc( HX_CTX ,info,info1,info2,::String(abiDisplayMonitorListGetDeviceName(this->get_handle(),index)));
HXLINE( 151)		info3->bounds = abiDisplayMonitorListGetBounds(this->get_handle(),index);
HXLINE( 152)		info3->workArea = abiDisplayMonitorListGetWorkArea(this->get_handle(),index);
HXLINE( 153)		return info3;
            	}


HX_DEFINE_DYNAMIC_FUNC1(MonitorList_obj,get,return )

 ::Dynamic MonitorList_obj::iterator(){
            	HX_GC_STACKFRAME(&_hx_pos_7f617aad84cb148b_157_iterator)
HXDLIN( 157)		::Array< ::Dynamic> _g = ::Array_obj< ::Dynamic>::__new(0);
HXDLIN( 157)		{
HXDLIN( 157)			int _g1 = 0;
HXDLIN( 157)			int _g2;
HXDLIN( 157)			if ((( (int)(this->get_handle()) ) == 0)) {
HXDLIN( 157)				_g2 = 0;
            			}
            			else {
HXDLIN( 157)				_g2 = abiDisplayMonitorListCount(this->get_handle());
            			}
HXDLIN( 157)			while((_g1 < _g2)){
HXDLIN( 157)				_g1 = (_g1 + 1);
HXDLIN( 157)				_g->push(this->get((_g1 - 1)));
            			}
            		}
HXDLIN( 157)		return  ::haxe::iterators::ArrayIterator_obj::__alloc( HX_CTX ,_g);
            	}


HX_DEFINE_DYNAMIC_FUNC0(MonitorList_obj,iterator,return )


::hx::ObjectPtr< MonitorList_obj > MonitorList_obj::__new(::cpp::UInt64 handle) {
	::hx::ObjectPtr< MonitorList_obj > __this = new MonitorList_obj();
	__this->__construct(handle);
	return __this;
}

::hx::ObjectPtr< MonitorList_obj > MonitorList_obj::__alloc(::hx::Ctx *_hx_ctx,::cpp::UInt64 handle) {
	MonitorList_obj *__this = (MonitorList_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(MonitorList_obj), false, "gge.engine.win32.MonitorList"));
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
	case 8:
		if (HX_FIELD_EQ(inName,"iterator") ) { return ::hx::Val( iterator_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"releaseNative") ) { return ::hx::Val( releaseNative_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *MonitorList_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *MonitorList_obj_sStaticStorageInfo = 0;
#endif

static ::String MonitorList_obj_sMemberFields[] = {
	HX_("releaseNative",be,d2,3f,99),
	HX_("get",96,80,4e,00),
	HX_("iterator",ee,49,9a,93),
	::String(null()) };

::hx::Class MonitorList_obj::__mClass;

void MonitorList_obj::__register()
{
	MonitorList_obj _hx_dummy;
	MonitorList_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.engine.win32.MonitorList",62,fc,7a,65);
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

} // end namespace gge
} // end namespace engine
} // end namespace win32
