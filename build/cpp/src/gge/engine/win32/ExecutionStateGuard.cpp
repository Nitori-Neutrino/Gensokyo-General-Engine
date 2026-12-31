// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_ce447820039b06ee
#define INCLUDED_ce447820039b06ee
#include "abi/win32/ABIPower.h"
#endif
#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif
#ifndef INCLUDED_gge_engine_win32_ExecutionStateGuard
#include <gge/engine/win32/ExecutionStateGuard.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_9a7355b4e523f5c7_51_new,"gge.engine.win32.ExecutionStateGuard","new",0x92941108,"gge.engine.win32.ExecutionStateGuard.new","gge/engine/win32/Power.hx",51,0xabd88470)
HX_LOCAL_STACK_FRAME(_hx_pos_9a7355b4e523f5c7_63_isNativeHandleValid,"gge.engine.win32.ExecutionStateGuard","isNativeHandleValid",0xe61da53b,"gge.engine.win32.ExecutionStateGuard.isNativeHandleValid","gge/engine/win32/Power.hx",63,0xabd88470)
HX_LOCAL_STACK_FRAME(_hx_pos_9a7355b4e523f5c7_67_releaseNative,"gge.engine.win32.ExecutionStateGuard","releaseNative",0xa8467566,"gge.engine.win32.ExecutionStateGuard.releaseNative","gge/engine/win32/Power.hx",67,0xabd88470)
namespace gge{
namespace engine{
namespace win32{

void ExecutionStateGuard_obj::__construct(bool keepDisplayOn,bool keepSystemAwake){
            	HX_STACKFRAME(&_hx_pos_9a7355b4e523f5c7_51_new)
HXLINE(  52)		super::__construct(0,true,null());
HXLINE(  53)		::cpp::UInt64 created = abiExecutionStateGuardCreate(keepDisplayOn,keepSystemAwake);
HXLINE(  54)		bool _hx_tmp;
HXDLIN(  54)		if ((( (int)(created) ) != 0)) {
HXLINE(  54)			_hx_tmp = !(abiExecutionStateGuardIsActive(created));
            		}
            		else {
HXLINE(  54)			_hx_tmp = true;
            		}
HXDLIN(  54)		if (_hx_tmp) {
HXLINE(  55)			if ((( (int)(created) ) != 0)) {
HXLINE(  55)				abiExecutionStateGuardDestroy(created);
            			}
HXLINE(  56)			this->recordLastAbiError();
HXLINE(  57)			HX_STACK_DO_THROW(::gge::engine::internal::NativeHandle_obj::formatLastError(HX_W(u"ExecutionStateGuard: \u521b\u5efa\u5931\u8d25",efc5,a859)));
            		}
HXLINE(  59)		this->initializeHandle(created);
            	}

Dynamic ExecutionStateGuard_obj::__CreateEmpty() { return new ExecutionStateGuard_obj; }

void *ExecutionStateGuard_obj::_hx_vtable = 0;

Dynamic ExecutionStateGuard_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< ExecutionStateGuard_obj > _hx_result = new ExecutionStateGuard_obj();
	_hx_result->__construct(inArgs[0],inArgs[1]);
	return _hx_result;
}

bool ExecutionStateGuard_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x02207a98) {
		return inClassId==(int)0x00000001 || inClassId==(int)0x02207a98;
	} else {
		return inClassId==(int)0x262dec7b;
	}
}

bool ExecutionStateGuard_obj::isNativeHandleValid(::cpp::UInt64 handle){
            	HX_STACKFRAME(&_hx_pos_9a7355b4e523f5c7_63_isNativeHandleValid)
HXDLIN(  63)		return abiExecutionStateGuardIsActive(handle);
            	}


void ExecutionStateGuard_obj::releaseNative(::cpp::UInt64 handle){
            	HX_STACKFRAME(&_hx_pos_9a7355b4e523f5c7_67_releaseNative)
HXDLIN(  67)		abiExecutionStateGuardDestroy(handle);
            	}



::hx::ObjectPtr< ExecutionStateGuard_obj > ExecutionStateGuard_obj::__new(bool keepDisplayOn,bool keepSystemAwake) {
	::hx::ObjectPtr< ExecutionStateGuard_obj > __this = new ExecutionStateGuard_obj();
	__this->__construct(keepDisplayOn,keepSystemAwake);
	return __this;
}

::hx::ObjectPtr< ExecutionStateGuard_obj > ExecutionStateGuard_obj::__alloc(::hx::Ctx *_hx_ctx,bool keepDisplayOn,bool keepSystemAwake) {
	ExecutionStateGuard_obj *__this = (ExecutionStateGuard_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(ExecutionStateGuard_obj), false, "gge.engine.win32.ExecutionStateGuard"));
	*(void **)__this = ExecutionStateGuard_obj::_hx_vtable;
	__this->__construct(keepDisplayOn,keepSystemAwake);
	return __this;
}

ExecutionStateGuard_obj::ExecutionStateGuard_obj()
{
}

::hx::Val ExecutionStateGuard_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 13:
		if (HX_FIELD_EQ(inName,"releaseNative") ) { return ::hx::Val( releaseNative_dyn() ); }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"isNativeHandleValid") ) { return ::hx::Val( isNativeHandleValid_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *ExecutionStateGuard_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *ExecutionStateGuard_obj_sStaticStorageInfo = 0;
#endif

static ::String ExecutionStateGuard_obj_sMemberFields[] = {
	HX_("isNativeHandleValid",93,94,5b,ef),
	HX_("releaseNative",be,d2,3f,99),
	::String(null()) };

::hx::Class ExecutionStateGuard_obj::__mClass;

void ExecutionStateGuard_obj::__register()
{
	ExecutionStateGuard_obj _hx_dummy;
	ExecutionStateGuard_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.engine.win32.ExecutionStateGuard",16,2d,6d,86);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(ExecutionStateGuard_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< ExecutionStateGuard_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = ExecutionStateGuard_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = ExecutionStateGuard_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace engine
} // end namespace win32
