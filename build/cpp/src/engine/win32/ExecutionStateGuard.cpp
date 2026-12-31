// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_ce447820039b06ee
#define INCLUDED_ce447820039b06ee
#include "abi/win32/ABIPower.h"
#endif
#ifndef INCLUDED_engine_win32_ExecutionStateGuard
#include <engine/win32/ExecutionStateGuard.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_6b0d8a980ae26e31_53_new,"engine.win32.ExecutionStateGuard","new",0x98df7a3f,"engine.win32.ExecutionStateGuard.new","engine/win32/Power.hx",53,0x9f08befa)
HX_LOCAL_STACK_FRAME(_hx_pos_6b0d8a980ae26e31_65_destroy,"engine.win32.ExecutionStateGuard","destroy",0x7cf5b259,"engine.win32.ExecutionStateGuard.destroy","engine/win32/Power.hx",65,0x9f08befa)
namespace engine{
namespace win32{

void ExecutionStateGuard_obj::__construct(bool keepDisplayOn,bool keepSystemAwake){
            	HX_STACKFRAME(&_hx_pos_6b0d8a980ae26e31_53_new)
HXLINE(  54)		this->handle = abiExecutionStateGuardCreate(keepDisplayOn,keepSystemAwake);
HXLINE(  55)		if (!(abiExecutionStateGuardIsActive(this->handle))) {
HXLINE(  55)			HX_STACK_DO_THROW(HX_W(u"ExecutionStateGuard: \u521b\u5efa\u5931\u8d25",efc5,a859));
            		}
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
	return inClassId==(int)0x00000001 || inClassId==(int)0x6e511893;
}

void ExecutionStateGuard_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_6b0d8a980ae26e31_65_destroy)
HXLINE(  66)		if ((( (int)(this->handle) ) == 0)) {
HXLINE(  66)			return;
            		}
HXLINE(  68)		abiExecutionStateGuardDestroy(this->handle);
HXLINE(  69)		this->handle = ( (::cpp::UInt64)(0) );
            	}


HX_DEFINE_DYNAMIC_FUNC0(ExecutionStateGuard_obj,destroy,(void))


::hx::ObjectPtr< ExecutionStateGuard_obj > ExecutionStateGuard_obj::__new(bool keepDisplayOn,bool keepSystemAwake) {
	::hx::ObjectPtr< ExecutionStateGuard_obj > __this = new ExecutionStateGuard_obj();
	__this->__construct(keepDisplayOn,keepSystemAwake);
	return __this;
}

::hx::ObjectPtr< ExecutionStateGuard_obj > ExecutionStateGuard_obj::__alloc(::hx::Ctx *_hx_ctx,bool keepDisplayOn,bool keepSystemAwake) {
	ExecutionStateGuard_obj *__this = (ExecutionStateGuard_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(ExecutionStateGuard_obj), false, "engine.win32.ExecutionStateGuard"));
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
	case 6:
		if (HX_FIELD_EQ(inName,"handle") ) { return ::hx::Val( handle ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val ExecutionStateGuard_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"handle") ) { handle=inValue.Cast< ::cpp::UInt64 >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void ExecutionStateGuard_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("handle",a8,83,fd,b7));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo ExecutionStateGuard_obj_sMemberStorageInfo[] = {
	{::hx::fsUnknown /* ::cpp::UInt64 */ ,(int)offsetof(ExecutionStateGuard_obj,handle),HX_("handle",a8,83,fd,b7)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *ExecutionStateGuard_obj_sStaticStorageInfo = 0;
#endif

static ::String ExecutionStateGuard_obj_sMemberFields[] = {
	HX_("handle",a8,83,fd,b7),
	HX_("destroy",fa,2c,86,24),
	::String(null()) };

::hx::Class ExecutionStateGuard_obj::__mClass;

void ExecutionStateGuard_obj::__register()
{
	ExecutionStateGuard_obj _hx_dummy;
	ExecutionStateGuard_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("engine.win32.ExecutionStateGuard",cd,ee,6f,2f);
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

} // end namespace engine
} // end namespace win32
