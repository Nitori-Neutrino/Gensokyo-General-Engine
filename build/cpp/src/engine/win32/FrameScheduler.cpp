// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_f43d6f3261900b5e
#define INCLUDED_f43d6f3261900b5e
#include "abi/win32/ABIFrameScheduler.h"
#endif
#ifndef INCLUDED_engine_win32_FrameScheduler
#include <engine/win32/FrameScheduler.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_4c47ef6c7d22798b_27_new,"engine.win32.FrameScheduler","new",0xe511175f,"engine.win32.FrameScheduler.new","engine/win32/FrameScheduler.hx",27,0x6e2607ef)
HX_LOCAL_STACK_FRAME(_hx_pos_4c47ef6c7d22798b_45_reset,"engine.win32.FrameScheduler","reset",0x6aa48e8e,"engine.win32.FrameScheduler.reset","engine/win32/FrameScheduler.hx",45,0x6e2607ef)
HX_LOCAL_STACK_FRAME(_hx_pos_4c47ef6c7d22798b_50_advance,"engine.win32.FrameScheduler","advance",0x56123b01,"engine.win32.FrameScheduler.advance","engine/win32/FrameScheduler.hx",50,0x6e2607ef)
HX_LOCAL_STACK_FRAME(_hx_pos_4c47ef6c7d22798b_54_setTPS,"engine.win32.FrameScheduler","setTPS",0x4c4fbb56,"engine.win32.FrameScheduler.setTPS","engine/win32/FrameScheduler.hx",54,0x6e2607ef)
HX_LOCAL_STACK_FRAME(_hx_pos_4c47ef6c7d22798b_58_setFPS,"engine.win32.FrameScheduler","setFPS",0x4c451bc8,"engine.win32.FrameScheduler.setFPS","engine/win32/FrameScheduler.hx",58,0x6e2607ef)
HX_LOCAL_STACK_FRAME(_hx_pos_4c47ef6c7d22798b_92_destroy,"engine.win32.FrameScheduler","destroy",0x8b8c5f79,"engine.win32.FrameScheduler.destroy","engine/win32/FrameScheduler.hx",92,0x6e2607ef)
HX_LOCAL_STACK_FRAME(_hx_pos_4c47ef6c7d22798b_40_makeSchedule,"engine.win32.FrameScheduler","makeSchedule",0x0ceebf86,"engine.win32.FrameScheduler.makeSchedule","engine/win32/FrameScheduler.hx",40,0x6e2607ef)
namespace engine{
namespace win32{

void FrameScheduler_obj::__construct(Float targetTPS,Float targetFPS){
            	HX_STACKFRAME(&_hx_pos_4c47ef6c7d22798b_27_new)
HXLINE(  28)		this->handle = abiFrameSchedulerCreate(( (float)(targetTPS) ),( (float)(targetFPS) ));
HXLINE(  29)		if (!(abiFrameSchedulerIsValid(this->handle))) {
HXLINE(  29)			HX_STACK_DO_THROW(HX_W(u"FrameScheduler: \u521b\u5efa\u8c03\u5ea6\u5668\u5931\u8d25",6c25,a5b2));
            		}
            	}

Dynamic FrameScheduler_obj::__CreateEmpty() { return new FrameScheduler_obj; }

void *FrameScheduler_obj::_hx_vtable = 0;

Dynamic FrameScheduler_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FrameScheduler_obj > _hx_result = new FrameScheduler_obj();
	_hx_result->__construct(inArgs[0],inArgs[1]);
	return _hx_result;
}

bool FrameScheduler_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x7f8b9eaf;
}

void FrameScheduler_obj::reset(){
            	HX_STACKFRAME(&_hx_pos_4c47ef6c7d22798b_45_reset)
HXDLIN(  45)		abiFrameSchedulerReset(this->handle);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FrameScheduler_obj,reset,(void))

 ABIFrameSchedule FrameScheduler_obj::advance(){
            	HX_STACKFRAME(&_hx_pos_4c47ef6c7d22798b_50_advance)
HXDLIN(  50)		return abiFrameSchedulerAdvance(this->handle);
            	}


static ::Dynamic _hx_wrapFrameScheduler_obj_advance( ::hx::Object *obj) {
	return (cpp::Struct<  ABIFrameSchedule >) reinterpret_cast< FrameScheduler_obj *>(obj)->advance();
}
::Dynamic FrameScheduler_obj::advance_dyn() {
	return ::hx::CreateMemberFunction0("advance",this,_hx_wrapFrameScheduler_obj_advance);}
bool FrameScheduler_obj::setTPS(Float targetTPS){
            	HX_STACKFRAME(&_hx_pos_4c47ef6c7d22798b_54_setTPS)
HXDLIN(  54)		return abiFrameSchedulerSetTPS(this->handle,( (float)(targetTPS) ));
            	}


HX_DEFINE_DYNAMIC_FUNC1(FrameScheduler_obj,setTPS,return )

bool FrameScheduler_obj::setFPS(Float targetFPS){
            	HX_STACKFRAME(&_hx_pos_4c47ef6c7d22798b_58_setFPS)
HXDLIN(  58)		return abiFrameSchedulerSetFPS(this->handle,( (float)(targetFPS) ));
            	}


HX_DEFINE_DYNAMIC_FUNC1(FrameScheduler_obj,setFPS,return )

void FrameScheduler_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_4c47ef6c7d22798b_92_destroy)
HXLINE(  93)		if (!(abiFrameSchedulerIsValid(this->handle))) {
HXLINE(  93)			return;
            		}
HXLINE(  95)		abiFrameSchedulerDestroy(this->handle);
HXLINE(  96)		this->handle = ( (::cpp::UInt64)(0) );
            	}


HX_DEFINE_DYNAMIC_FUNC0(FrameScheduler_obj,destroy,(void))

 ABIFrameSchedule FrameScheduler_obj::makeSchedule(int logicSteps,int waitMilliseconds,Float fixedDeltaSeconds,Float interpolationAlpha,bool render){
            	HX_STACKFRAME(&_hx_pos_4c47ef6c7d22798b_40_makeSchedule)
HXLINE(  41)		unsigned char _hx_tmp;
HXDLIN(  41)		if (render) {
HXLINE(  41)			_hx_tmp = ( (unsigned char)(1) );
            		}
            		else {
HXLINE(  41)			_hx_tmp = ( (unsigned char)(0) );
            		}
HXLINE(  40)		return abiFrameScheduleMake(( (unsigned int)(logicSteps) ),( (unsigned int)(waitMilliseconds) ),( (float)(fixedDeltaSeconds) ),( (float)(interpolationAlpha) ),_hx_tmp);
            	}


static ::Dynamic _hx_wrapFrameScheduler_obj_makeSchedule(  const Dynamic &a0,const Dynamic &a1,const Dynamic &a2,const Dynamic &a3,const Dynamic &a4) {
	return (cpp::Struct<  ABIFrameSchedule >) FrameScheduler_obj::makeSchedule(a0,a1,a2,a3,a4);
}
::Dynamic FrameScheduler_obj::makeSchedule_dyn() {
	return ::hx::CreateStaticFunction5("makeSchedule",_hx_wrapFrameScheduler_obj_makeSchedule);}

::hx::ObjectPtr< FrameScheduler_obj > FrameScheduler_obj::__new(Float targetTPS,Float targetFPS) {
	::hx::ObjectPtr< FrameScheduler_obj > __this = new FrameScheduler_obj();
	__this->__construct(targetTPS,targetFPS);
	return __this;
}

::hx::ObjectPtr< FrameScheduler_obj > FrameScheduler_obj::__alloc(::hx::Ctx *_hx_ctx,Float targetTPS,Float targetFPS) {
	FrameScheduler_obj *__this = (FrameScheduler_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FrameScheduler_obj), false, "engine.win32.FrameScheduler"));
	*(void **)__this = FrameScheduler_obj::_hx_vtable;
	__this->__construct(targetTPS,targetFPS);
	return __this;
}

FrameScheduler_obj::FrameScheduler_obj()
{
}

::hx::Val FrameScheduler_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"reset") ) { return ::hx::Val( reset_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"handle") ) { return ::hx::Val( handle ); }
		if (HX_FIELD_EQ(inName,"setTPS") ) { return ::hx::Val( setTPS_dyn() ); }
		if (HX_FIELD_EQ(inName,"setFPS") ) { return ::hx::Val( setFPS_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"advance") ) { return ::hx::Val( advance_dyn() ); }
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

bool FrameScheduler_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 12:
		if (HX_FIELD_EQ(inName,"makeSchedule") ) { outValue = makeSchedule_dyn(); return true; }
	}
	return false;
}

::hx::Val FrameScheduler_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"handle") ) { handle=inValue.Cast< ::cpp::UInt64 >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FrameScheduler_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("handle",a8,83,fd,b7));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FrameScheduler_obj_sMemberStorageInfo[] = {
	{::hx::fsUnknown /* ::cpp::UInt64 */ ,(int)offsetof(FrameScheduler_obj,handle),HX_("handle",a8,83,fd,b7)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FrameScheduler_obj_sStaticStorageInfo = 0;
#endif

static ::String FrameScheduler_obj_sMemberFields[] = {
	HX_("handle",a8,83,fd,b7),
	HX_("reset",cf,49,c8,e6),
	HX_("advance",82,08,0c,ef),
	HX_("setTPS",f5,d8,6f,6f),
	HX_("setFPS",67,39,65,6f),
	HX_("destroy",fa,2c,86,24),
	::String(null()) };

::hx::Class FrameScheduler_obj::__mClass;

static ::String FrameScheduler_obj_sStaticFields[] = {
	HX_("makeSchedule",65,5e,57,0a),
	::String(null())
};

void FrameScheduler_obj::__register()
{
	FrameScheduler_obj _hx_dummy;
	FrameScheduler_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("engine.win32.FrameScheduler",ed,7b,04,35);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FrameScheduler_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FrameScheduler_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FrameScheduler_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FrameScheduler_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FrameScheduler_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FrameScheduler_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace engine
} // end namespace win32
