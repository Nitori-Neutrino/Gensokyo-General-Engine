// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_f43d6f3261900b5e
#define INCLUDED_f43d6f3261900b5e
#include "abi/win32/ABIFrameScheduler.h"
#endif
#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif
#ifndef INCLUDED_gge_engine_win32_FrameScheduler
#include <gge/engine/win32/FrameScheduler.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_a3829ddb3aaa8710_25_new,"gge.engine.win32.FrameScheduler","new",0x2a55f536,"gge.engine.win32.FrameScheduler.new","gge/engine/win32/FrameScheduler.hx",25,0xc008e3b9)
HX_LOCAL_STACK_FRAME(_hx_pos_a3829ddb3aaa8710_37_isNativeHandleValid,"gge.engine.win32.FrameScheduler","isNativeHandleValid",0x7eb74569,"gge.engine.win32.FrameScheduler.isNativeHandleValid","gge/engine/win32/FrameScheduler.hx",37,0xc008e3b9)
HX_LOCAL_STACK_FRAME(_hx_pos_a3829ddb3aaa8710_41_releaseNative,"gge.engine.win32.FrameScheduler","releaseNative",0x1ac49f14,"gge.engine.win32.FrameScheduler.releaseNative","gge/engine/win32/FrameScheduler.hx",41,0xc008e3b9)
HX_LOCAL_STACK_FRAME(_hx_pos_a3829ddb3aaa8710_61_reset,"gge.engine.win32.FrameScheduler","reset",0x313dd025,"gge.engine.win32.FrameScheduler.reset","gge/engine/win32/FrameScheduler.hx",61,0xc008e3b9)
HX_LOCAL_STACK_FRAME(_hx_pos_a3829ddb3aaa8710_87_advance,"gge.engine.win32.FrameScheduler","advance",0xe6b05058,"gge.engine.win32.FrameScheduler.advance","gge/engine/win32/FrameScheduler.hx",87,0xc008e3b9)
HX_LOCAL_STACK_FRAME(_hx_pos_a3829ddb3aaa8710_97_getRemainingWaitMilliseconds,"gge.engine.win32.FrameScheduler","getRemainingWaitMilliseconds",0x857ad431,"gge.engine.win32.FrameScheduler.getRemainingWaitMilliseconds","gge/engine/win32/FrameScheduler.hx",97,0xc008e3b9)
HX_LOCAL_STACK_FRAME(_hx_pos_a3829ddb3aaa8710_112_setTPS,"gge.engine.win32.FrameScheduler","setTPS",0x4bcfdddf,"gge.engine.win32.FrameScheduler.setTPS","gge/engine/win32/FrameScheduler.hx",112,0xc008e3b9)
HX_LOCAL_STACK_FRAME(_hx_pos_a3829ddb3aaa8710_117_setFPS,"gge.engine.win32.FrameScheduler","setFPS",0x4bc53e51,"gge.engine.win32.FrameScheduler.setFPS","gge/engine/win32/FrameScheduler.hx",117,0xc008e3b9)
HX_LOCAL_STACK_FRAME(_hx_pos_a3829ddb3aaa8710_51_makeSchedule,"gge.engine.win32.FrameScheduler","makeSchedule",0xc730eecf,"gge.engine.win32.FrameScheduler.makeSchedule","gge/engine/win32/FrameScheduler.hx",51,0xc008e3b9)
namespace gge{
namespace engine{
namespace win32{

void FrameScheduler_obj::__construct(Float targetTPS,Float targetFPS){
            	HX_STACKFRAME(&_hx_pos_a3829ddb3aaa8710_25_new)
HXLINE(  26)		super::__construct(0,true,null());
HXLINE(  27)		::cpp::UInt64 created = abiFrameSchedulerCreate(( (float)(targetTPS) ),( (float)(targetFPS) ));
HXLINE(  28)		bool _hx_tmp;
HXDLIN(  28)		if ((( (int)(created) ) != 0)) {
HXLINE(  28)			_hx_tmp = !(abiFrameSchedulerIsValid(created));
            		}
            		else {
HXLINE(  28)			_hx_tmp = true;
            		}
HXDLIN(  28)		if (_hx_tmp) {
HXLINE(  29)			if ((( (int)(created) ) != 0)) {
HXLINE(  29)				abiFrameSchedulerDestroy(created);
            			}
HXLINE(  30)			this->recordLastAbiError();
HXLINE(  31)			HX_STACK_DO_THROW(::gge::engine::internal::NativeHandle_obj::formatLastError(HX_W(u"FrameScheduler: \u521b\u5efa\u8c03\u5ea6\u5668\u5931\u8d25",6c25,a5b2)));
            		}
HXLINE(  33)		this->initializeHandle(created);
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
	if (inClassId<=(int)0x017b9666) {
		return inClassId==(int)0x00000001 || inClassId==(int)0x017b9666;
	} else {
		return inClassId==(int)0x262dec7b;
	}
}

bool FrameScheduler_obj::isNativeHandleValid(::cpp::UInt64 handle){
            	HX_STACKFRAME(&_hx_pos_a3829ddb3aaa8710_37_isNativeHandleValid)
HXDLIN(  37)		return abiFrameSchedulerIsValid(handle);
            	}


void FrameScheduler_obj::releaseNative(::cpp::UInt64 handle){
            	HX_STACKFRAME(&_hx_pos_a3829ddb3aaa8710_41_releaseNative)
HXDLIN(  41)		abiFrameSchedulerDestroy(handle);
            	}


void FrameScheduler_obj::reset(){
            	HX_STACKFRAME(&_hx_pos_a3829ddb3aaa8710_61_reset)
HXLINE(  62)		if ((( (int)(this->get_handle()) ) == 0)) {
HXLINE(  62)			return;
            		}
HXLINE(  63)		abiFrameSchedulerReset(this->get_handle());
            	}


HX_DEFINE_DYNAMIC_FUNC0(FrameScheduler_obj,reset,(void))

 ABIFrameSchedule FrameScheduler_obj::advance(::hx::Null< bool >  __o_enableLogic){
            		bool enableLogic = __o_enableLogic.Default(true);
            	HX_STACKFRAME(&_hx_pos_a3829ddb3aaa8710_87_advance)
HXDLIN(  87)		::cpp::UInt64 _hx_tmp = this->get_handle();
HXDLIN(  87)		unsigned char _hx_tmp1;
HXDLIN(  87)		if (enableLogic) {
HXDLIN(  87)			_hx_tmp1 = ( (unsigned char)(1) );
            		}
            		else {
HXDLIN(  87)			_hx_tmp1 = ( (unsigned char)(0) );
            		}
HXDLIN(  87)		return abiFrameSchedulerAdvanceEx(_hx_tmp,_hx_tmp1);
            	}


static ::Dynamic _hx_wrapFrameScheduler_obj_advance( ::hx::Object *obj,const Dynamic &a0) {
	return (cpp::Struct<  ABIFrameSchedule >) reinterpret_cast< FrameScheduler_obj *>(obj)->advance(a0);
}
::Dynamic FrameScheduler_obj::advance_dyn() {
	return ::hx::CreateMemberFunction1("advance",this,_hx_wrapFrameScheduler_obj_advance);}
int FrameScheduler_obj::getRemainingWaitMilliseconds(){
            	HX_STACKFRAME(&_hx_pos_a3829ddb3aaa8710_97_getRemainingWaitMilliseconds)
HXDLIN(  97)		if ((( (int)(this->get_handle()) ) == 0)) {
HXDLIN(  97)			return 0;
            		}
            		else {
HXDLIN(  97)			return ( (int)(abiFrameSchedulerGetRemainingWaitMilliseconds(this->get_handle())) );
            		}
HXDLIN(  97)		return 0;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FrameScheduler_obj,getRemainingWaitMilliseconds,return )

bool FrameScheduler_obj::setTPS(Float targetTPS){
            	HX_STACKFRAME(&_hx_pos_a3829ddb3aaa8710_112_setTPS)
HXLINE( 113)		bool _hx_tmp;
HXDLIN( 113)		bool _hx_tmp1;
HXDLIN( 113)		if ((( (int)(this->get_handle()) ) != 0)) {
HXLINE( 113)			_hx_tmp1 = !(::Math_obj::isFinite(targetTPS));
            		}
            		else {
HXLINE( 113)			_hx_tmp1 = true;
            		}
HXDLIN( 113)		if (!(_hx_tmp1)) {
HXLINE( 113)			_hx_tmp = (targetTPS <= 0);
            		}
            		else {
HXLINE( 113)			_hx_tmp = true;
            		}
HXDLIN( 113)		if (_hx_tmp) {
HXLINE( 113)			return false;
            		}
HXLINE( 114)		return this->recordBoolResult(abiFrameSchedulerSetTPS(this->get_handle(),( (float)(targetTPS) )),null());
            	}


HX_DEFINE_DYNAMIC_FUNC1(FrameScheduler_obj,setTPS,return )

bool FrameScheduler_obj::setFPS(Float targetFPS){
            	HX_STACKFRAME(&_hx_pos_a3829ddb3aaa8710_117_setFPS)
HXLINE( 118)		bool _hx_tmp;
HXDLIN( 118)		bool _hx_tmp1;
HXDLIN( 118)		if ((( (int)(this->get_handle()) ) != 0)) {
HXLINE( 118)			_hx_tmp1 = !(::Math_obj::isFinite(targetFPS));
            		}
            		else {
HXLINE( 118)			_hx_tmp1 = true;
            		}
HXDLIN( 118)		if (!(_hx_tmp1)) {
HXLINE( 118)			_hx_tmp = (targetFPS <= 0);
            		}
            		else {
HXLINE( 118)			_hx_tmp = true;
            		}
HXDLIN( 118)		if (_hx_tmp) {
HXLINE( 118)			return false;
            		}
HXLINE( 119)		return this->recordBoolResult(abiFrameSchedulerSetFPS(this->get_handle(),( (float)(targetFPS) )),null());
            	}


HX_DEFINE_DYNAMIC_FUNC1(FrameScheduler_obj,setFPS,return )

 ABIFrameSchedule FrameScheduler_obj::makeSchedule(int logicSteps,int waitMilliseconds,Float fixedDeltaSeconds,Float interpolationAlpha,bool render){
            	HX_STACKFRAME(&_hx_pos_a3829ddb3aaa8710_51_makeSchedule)
HXLINE(  54)		int steps;
HXDLIN(  54)		if ((logicSteps < 0)) {
HXLINE(  54)			steps = 0;
            		}
            		else {
HXLINE(  54)			steps = logicSteps;
            		}
HXLINE(  55)		int wait;
HXDLIN(  55)		if ((waitMilliseconds < 0)) {
HXLINE(  55)			wait = 0;
            		}
            		else {
HXLINE(  55)			wait = waitMilliseconds;
            		}
HXLINE(  56)		Float delta;
HXDLIN(  56)		if (::Math_obj::isFinite(fixedDeltaSeconds)) {
HXLINE(  56)			delta = fixedDeltaSeconds;
            		}
            		else {
HXLINE(  56)			delta = ((Float)0.0);
            		}
HXLINE(  57)		Float alpha;
HXDLIN(  57)		if (::Math_obj::isFinite(interpolationAlpha)) {
HXLINE(  57)			alpha = interpolationAlpha;
            		}
            		else {
HXLINE(  57)			alpha = ((Float)0.0);
            		}
HXLINE(  58)		unsigned char _hx_tmp;
HXDLIN(  58)		if (render) {
HXLINE(  58)			_hx_tmp = ( (unsigned char)(1) );
            		}
            		else {
HXLINE(  58)			_hx_tmp = ( (unsigned char)(0) );
            		}
HXDLIN(  58)		return abiFrameScheduleMake(( (unsigned int)(steps) ),( (unsigned int)(wait) ),( (float)(delta) ),( (float)(alpha) ),_hx_tmp);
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
	FrameScheduler_obj *__this = (FrameScheduler_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FrameScheduler_obj), false, "gge.engine.win32.FrameScheduler"));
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
		if (HX_FIELD_EQ(inName,"setTPS") ) { return ::hx::Val( setTPS_dyn() ); }
		if (HX_FIELD_EQ(inName,"setFPS") ) { return ::hx::Val( setFPS_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"advance") ) { return ::hx::Val( advance_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"releaseNative") ) { return ::hx::Val( releaseNative_dyn() ); }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"isNativeHandleValid") ) { return ::hx::Val( isNativeHandleValid_dyn() ); }
		break;
	case 28:
		if (HX_FIELD_EQ(inName,"getRemainingWaitMilliseconds") ) { return ::hx::Val( getRemainingWaitMilliseconds_dyn() ); }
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

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *FrameScheduler_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *FrameScheduler_obj_sStaticStorageInfo = 0;
#endif

static ::String FrameScheduler_obj_sMemberFields[] = {
	HX_("isNativeHandleValid",93,94,5b,ef),
	HX_("releaseNative",be,d2,3f,99),
	HX_("reset",cf,49,c8,e6),
	HX_("advance",82,08,0c,ef),
	HX_("getRemainingWaitMilliseconds",c7,4f,8c,67),
	HX_("setTPS",f5,d8,6f,6f),
	HX_("setFPS",67,39,65,6f),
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
	__mClass->mName = HX_("gge.engine.win32.FrameScheduler",44,e2,c1,60);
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

} // end namespace gge
} // end namespace engine
} // end namespace win32
