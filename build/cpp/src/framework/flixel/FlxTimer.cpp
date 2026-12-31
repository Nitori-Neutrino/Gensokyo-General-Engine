// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_framework_flixel_FlxTimer
#include <framework/flixel/FlxTimer.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_24c0782f863b464c_15_new,"framework.flixel.FlxTimer","new",0xb75d0de7,"framework.flixel.FlxTimer.new","framework/flixel/FlxTimer.hx",15,0xc831ed49)
HX_LOCAL_STACK_FRAME(_hx_pos_24c0782f863b464c_48_start,"framework.flixel.FlxTimer","start",0xfe0461a9,"framework.flixel.FlxTimer.start","framework/flixel/FlxTimer.hx",48,0xc831ed49)
HX_LOCAL_STACK_FRAME(_hx_pos_24c0782f863b464c_79_tick,"framework.flixel.FlxTimer","tick",0xbe095bf6,"framework.flixel.FlxTimer.tick","framework/flixel/FlxTimer.hx",79,0xc831ed49)
HX_LOCAL_STACK_FRAME(_hx_pos_24c0782f863b464c_94_completeLoop,"framework.flixel.FlxTimer","completeLoop",0x81267d56,"framework.flixel.FlxTimer.completeLoop","framework/flixel/FlxTimer.hx",94,0xc831ed49)
HX_LOCAL_STACK_FRAME(_hx_pos_24c0782f863b464c_107_updateAll,"framework.flixel.FlxTimer","updateAll",0x31bd735f,"framework.flixel.FlxTimer.updateAll","framework/flixel/FlxTimer.hx",107,0xc831ed49)
HX_LOCAL_STACK_FRAME(_hx_pos_24c0782f863b464c_128_cancelAll,"framework.flixel.FlxTimer","cancelAll",0xd0fa888e,"framework.flixel.FlxTimer.cancelAll","framework/flixel/FlxTimer.hx",128,0xc831ed49)
HX_LOCAL_STACK_FRAME(_hx_pos_24c0782f863b464c_147_wait,"framework.flixel.FlxTimer","wait",0xbffef30e,"framework.flixel.FlxTimer.wait","framework/flixel/FlxTimer.hx",147,0xc831ed49)
HX_LOCAL_STACK_FRAME(_hx_pos_24c0782f863b464c_16_boot,"framework.flixel.FlxTimer","boot",0xb2281ccb,"framework.flixel.FlxTimer.boot","framework/flixel/FlxTimer.hx",16,0xc831ed49)
namespace framework{
namespace flixel{

void FlxTimer_obj::__construct( ::Dynamic onComplete, ::Dynamic __o_loops){
            		 ::Dynamic loops = __o_loops;
            		if (::hx::IsNull(__o_loops)) loops = 1;
            	HX_STACKFRAME(&_hx_pos_24c0782f863b464c_15_new)
HXLINE(  32)		this->paused = false;
HXLINE(  30)		this->finished = false;
HXLINE(  28)		this->elapsed = ((Float)0);
HXLINE(  25)		this->loopsDone = 0;
HXLINE(  22)		this->loops = 1;
HXLINE(  19)		this->time = ((Float)0);
HXLINE(  38)		this->onComplete = onComplete;
HXLINE(  39)		int _hx_tmp;
HXDLIN(  39)		if (::hx::IsLess( loops,0 )) {
HXLINE(  39)			_hx_tmp = 0;
            		}
            		else {
HXLINE(  39)			_hx_tmp = ( (int)(loops) );
            		}
HXDLIN(  39)		this->loops = _hx_tmp;
            	}

Dynamic FlxTimer_obj::__CreateEmpty() { return new FlxTimer_obj; }

void *FlxTimer_obj::_hx_vtable = 0;

Dynamic FlxTimer_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxTimer_obj > _hx_result = new FlxTimer_obj();
	_hx_result->__construct(inArgs[0],inArgs[1]);
	return _hx_result;
}

bool FlxTimer_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x14cfa981;
}

 ::framework::flixel::FlxTimer FlxTimer_obj::start(Float time, ::Dynamic onComplete, ::Dynamic __o_loops){
            		 ::Dynamic loops = __o_loops;
            		if (::hx::IsNull(__o_loops)) loops = 1;
            	HX_STACKFRAME(&_hx_pos_24c0782f863b464c_48_start)
HXLINE(  49)		Float _hx_tmp;
HXDLIN(  49)		bool _hx_tmp1;
HXDLIN(  49)		if ((time > 0)) {
HXLINE(  49)			_hx_tmp1 = ::Math_obj::isFinite(time);
            		}
            		else {
HXLINE(  49)			_hx_tmp1 = false;
            		}
HXDLIN(  49)		if (_hx_tmp1) {
HXLINE(  49)			_hx_tmp = time;
            		}
            		else {
HXLINE(  49)			_hx_tmp = ( (Float)(0) );
            		}
HXDLIN(  49)		this->time = _hx_tmp;
HXLINE(  50)		int _hx_tmp2;
HXDLIN(  50)		if (::hx::IsLess( loops,0 )) {
HXLINE(  50)			_hx_tmp2 = 0;
            		}
            		else {
HXLINE(  50)			_hx_tmp2 = ( (int)(loops) );
            		}
HXDLIN(  50)		this->loops = _hx_tmp2;
HXLINE(  51)		if (::hx::IsNotNull( onComplete )) {
HXLINE(  51)			this->onComplete = onComplete;
            		}
HXLINE(  53)		this->loopsDone = 0;
HXLINE(  54)		this->elapsed = ( (Float)(0) );
HXLINE(  55)		this->finished = false;
HXLINE(  56)		this->paused = false;
HXLINE(  58)		if ((::framework::flixel::FlxTimer_obj::timers->indexOf(::hx::ObjectPtr<OBJ_>(this),null()) == -1)) {
HXLINE(  58)			::framework::flixel::FlxTimer_obj::timers->push(::hx::ObjectPtr<OBJ_>(this));
            		}
HXLINE(  59)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC3(FlxTimer_obj,start,return )

void FlxTimer_obj::tick(Float deltaTime){
            	HX_STACKFRAME(&_hx_pos_24c0782f863b464c_79_tick)
HXLINE(  80)		bool _hx_tmp;
HXDLIN(  80)		if (!(this->finished)) {
HXLINE(  80)			_hx_tmp = this->paused;
            		}
            		else {
HXLINE(  80)			_hx_tmp = true;
            		}
HXDLIN(  80)		if (_hx_tmp) {
HXLINE(  80)			return;
            		}
HXLINE(  82)		if ((this->time <= 0)) {
HXLINE(  83)			this->completeLoop();
HXLINE(  84)			return;
            		}
HXLINE(  87)		this->elapsed = (this->elapsed + deltaTime);
HXLINE(  88)		while(true){
HXLINE(  88)			bool _hx_tmp1;
HXDLIN(  88)			if ((this->elapsed >= this->time)) {
HXLINE(  88)				_hx_tmp1 = !(this->finished);
            			}
            			else {
HXLINE(  88)				_hx_tmp1 = false;
            			}
HXDLIN(  88)			if (!(_hx_tmp1)) {
HXLINE(  88)				goto _hx_goto_2;
            			}
HXLINE(  89)			this->elapsed = (this->elapsed - this->time);
HXLINE(  90)			this->completeLoop();
            		}
            		_hx_goto_2:;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTimer_obj,tick,(void))

void FlxTimer_obj::completeLoop(){
            	HX_STACKFRAME(&_hx_pos_24c0782f863b464c_94_completeLoop)
HXLINE(  95)		this->loopsDone++;
HXLINE(  97)		bool done;
HXDLIN(  97)		if ((this->loops != 0)) {
HXLINE(  97)			done = (this->loopsDone >= this->loops);
            		}
            		else {
HXLINE(  97)			done = false;
            		}
HXLINE(  98)		if (done) {
HXLINE(  98)			this->finished = true;
            		}
HXLINE( 100)		 ::Dynamic callback = this->onComplete;
HXLINE( 101)		if (::hx::IsNotNull( callback )) {
HXLINE( 101)			callback(::hx::ObjectPtr<OBJ_>(this));
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTimer_obj,completeLoop,(void))

::Array< ::Dynamic> FlxTimer_obj::timers;

void FlxTimer_obj::updateAll(Float deltaTime){
            	HX_STACKFRAME(&_hx_pos_24c0782f863b464c_107_updateAll)
HXLINE( 108)		if ((::framework::flixel::FlxTimer_obj::timers->length == 0)) {
HXLINE( 108)			return;
            		}
HXLINE( 110)		int count = ::framework::flixel::FlxTimer_obj::timers->length;
HXLINE( 111)		{
HXLINE( 111)			int _g = 0;
HXDLIN( 111)			while((_g < count)){
HXLINE( 111)				_g = (_g + 1);
HXLINE( 112)				 ::framework::flixel::FlxTimer timer = ::framework::flixel::FlxTimer_obj::timers->__get((_g - 1)).StaticCast<  ::framework::flixel::FlxTimer >();
HXLINE( 113)				if (::hx::IsNotNull( timer )) {
HXLINE( 113)					timer->tick(deltaTime);
            				}
            			}
            		}
HXLINE( 116)		int write = 0;
HXLINE( 117)		{
HXLINE( 117)			int _g1 = 0;
HXDLIN( 117)			int _g2 = ::framework::flixel::FlxTimer_obj::timers->length;
HXDLIN( 117)			while((_g1 < _g2)){
HXLINE( 117)				_g1 = (_g1 + 1);
HXDLIN( 117)				int read = (_g1 - 1);
HXLINE( 118)				 ::framework::flixel::FlxTimer timer1 = ::framework::flixel::FlxTimer_obj::timers->__get(read).StaticCast<  ::framework::flixel::FlxTimer >();
HXLINE( 119)				bool _hx_tmp;
HXDLIN( 119)				if (::hx::IsNotNull( timer1 )) {
HXLINE( 119)					_hx_tmp = !(timer1->finished);
            				}
            				else {
HXLINE( 119)					_hx_tmp = false;
            				}
HXDLIN( 119)				if (_hx_tmp) {
HXLINE( 120)					if ((write != read)) {
HXLINE( 120)						::framework::flixel::FlxTimer_obj::timers[write] = timer1;
            					}
HXLINE( 121)					write = (write + 1);
            				}
            			}
            		}
HXLINE( 124)		::framework::flixel::FlxTimer_obj::timers->resize(write);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxTimer_obj,updateAll,(void))

void FlxTimer_obj::cancelAll(){
            	HX_STACKFRAME(&_hx_pos_24c0782f863b464c_128_cancelAll)
HXLINE( 129)		{
HXLINE( 129)			int _g = 0;
HXDLIN( 129)			::Array< ::Dynamic> _g1 = ::framework::flixel::FlxTimer_obj::timers;
HXDLIN( 129)			while((_g < _g1->length)){
HXLINE( 129)				 ::framework::flixel::FlxTimer timer = _g1->__get(_g).StaticCast<  ::framework::flixel::FlxTimer >();
HXDLIN( 129)				_g = (_g + 1);
HXLINE( 130)				if (::hx::IsNotNull( timer )) {
HXLINE( 131)					timer->finished = true;
HXLINE( 132)					timer->paused = true;
            				}
            			}
            		}
HXLINE( 135)		::framework::flixel::FlxTimer_obj::timers->resize(0);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(FlxTimer_obj,cancelAll,(void))

 ::framework::flixel::FlxTimer FlxTimer_obj::wait(Float time, ::Dynamic onComplete, ::Dynamic __o_loops){
            		 ::Dynamic loops = __o_loops;
            		if (::hx::IsNull(__o_loops)) loops = 1;
            	HX_GC_STACKFRAME(&_hx_pos_24c0782f863b464c_147_wait)
HXDLIN( 147)		return  ::framework::flixel::FlxTimer_obj::__alloc( HX_CTX ,onComplete,loops)->start(time,onComplete,loops);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(FlxTimer_obj,wait,return )


::hx::ObjectPtr< FlxTimer_obj > FlxTimer_obj::__new( ::Dynamic onComplete, ::Dynamic __o_loops) {
	::hx::ObjectPtr< FlxTimer_obj > __this = new FlxTimer_obj();
	__this->__construct(onComplete,__o_loops);
	return __this;
}

::hx::ObjectPtr< FlxTimer_obj > FlxTimer_obj::__alloc(::hx::Ctx *_hx_ctx, ::Dynamic onComplete, ::Dynamic __o_loops) {
	FlxTimer_obj *__this = (FlxTimer_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxTimer_obj), true, "framework.flixel.FlxTimer"));
	*(void **)__this = FlxTimer_obj::_hx_vtable;
	__this->__construct(onComplete,__o_loops);
	return __this;
}

FlxTimer_obj::FlxTimer_obj()
{
}

void FlxTimer_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxTimer);
	HX_MARK_MEMBER_NAME(time,"time");
	HX_MARK_MEMBER_NAME(loops,"loops");
	HX_MARK_MEMBER_NAME(loopsDone,"loopsDone");
	HX_MARK_MEMBER_NAME(elapsed,"elapsed");
	HX_MARK_MEMBER_NAME(finished,"finished");
	HX_MARK_MEMBER_NAME(paused,"paused");
	HX_MARK_MEMBER_NAME(onComplete,"onComplete");
	HX_MARK_END_CLASS();
}

void FlxTimer_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(time,"time");
	HX_VISIT_MEMBER_NAME(loops,"loops");
	HX_VISIT_MEMBER_NAME(loopsDone,"loopsDone");
	HX_VISIT_MEMBER_NAME(elapsed,"elapsed");
	HX_VISIT_MEMBER_NAME(finished,"finished");
	HX_VISIT_MEMBER_NAME(paused,"paused");
	HX_VISIT_MEMBER_NAME(onComplete,"onComplete");
}

::hx::Val FlxTimer_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"time") ) { return ::hx::Val( time ); }
		if (HX_FIELD_EQ(inName,"tick") ) { return ::hx::Val( tick_dyn() ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"loops") ) { return ::hx::Val( loops ); }
		if (HX_FIELD_EQ(inName,"start") ) { return ::hx::Val( start_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"paused") ) { return ::hx::Val( paused ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"elapsed") ) { return ::hx::Val( elapsed ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"finished") ) { return ::hx::Val( finished ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"loopsDone") ) { return ::hx::Val( loopsDone ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"onComplete") ) { return ::hx::Val( onComplete ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"completeLoop") ) { return ::hx::Val( completeLoop_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

bool FlxTimer_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"wait") ) { outValue = wait_dyn(); return true; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"timers") ) { outValue = ( timers ); return true; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"updateAll") ) { outValue = updateAll_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"cancelAll") ) { outValue = cancelAll_dyn(); return true; }
	}
	return false;
}

::hx::Val FlxTimer_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"time") ) { time=inValue.Cast< Float >(); return inValue; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"loops") ) { loops=inValue.Cast< int >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"paused") ) { paused=inValue.Cast< bool >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"elapsed") ) { elapsed=inValue.Cast< Float >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"finished") ) { finished=inValue.Cast< bool >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"loopsDone") ) { loopsDone=inValue.Cast< int >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"onComplete") ) { onComplete=inValue.Cast<  ::Dynamic >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

bool FlxTimer_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"timers") ) { timers=ioValue.Cast< ::Array< ::Dynamic> >(); return true; }
	}
	return false;
}

void FlxTimer_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("time",0d,cc,fc,4c));
	outFields->push(HX_("loops",8f,f1,f9,78));
	outFields->push(HX_("loopsDone",b1,81,da,fe));
	outFields->push(HX_("elapsed",3c,98,c0,ba));
	outFields->push(HX_("finished",72,93,0e,95));
	outFields->push(HX_("paused",ae,40,84,ef));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxTimer_obj_sMemberStorageInfo[] = {
	{::hx::fsFloat,(int)offsetof(FlxTimer_obj,time),HX_("time",0d,cc,fc,4c)},
	{::hx::fsInt,(int)offsetof(FlxTimer_obj,loops),HX_("loops",8f,f1,f9,78)},
	{::hx::fsInt,(int)offsetof(FlxTimer_obj,loopsDone),HX_("loopsDone",b1,81,da,fe)},
	{::hx::fsFloat,(int)offsetof(FlxTimer_obj,elapsed),HX_("elapsed",3c,98,c0,ba)},
	{::hx::fsBool,(int)offsetof(FlxTimer_obj,finished),HX_("finished",72,93,0e,95)},
	{::hx::fsBool,(int)offsetof(FlxTimer_obj,paused),HX_("paused",ae,40,84,ef)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(FlxTimer_obj,onComplete),HX_("onComplete",f8,d4,7e,5d)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo FlxTimer_obj_sStaticStorageInfo[] = {
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(void *) &FlxTimer_obj::timers,HX_("timers",0e,0d,d2,1e)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static ::String FlxTimer_obj_sMemberFields[] = {
	HX_("time",0d,cc,fc,4c),
	HX_("loops",8f,f1,f9,78),
	HX_("loopsDone",b1,81,da,fe),
	HX_("elapsed",3c,98,c0,ba),
	HX_("finished",72,93,0e,95),
	HX_("paused",ae,40,84,ef),
	HX_("onComplete",f8,d4,7e,5d),
	HX_("start",62,74,0b,84),
	HX_("tick",5d,c3,fc,4c),
	HX_("completeLoop",bd,23,7a,bb),
	::String(null()) };

static void FlxTimer_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(FlxTimer_obj::timers,"timers");
};

#ifdef HXCPP_VISIT_ALLOCS
static void FlxTimer_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(FlxTimer_obj::timers,"timers");
};

#endif

::hx::Class FlxTimer_obj::__mClass;

static ::String FlxTimer_obj_sStaticFields[] = {
	HX_("timers",0e,0d,d2,1e),
	HX_("updateAll",98,d6,d6,82),
	HX_("cancelAll",c7,eb,13,22),
	HX_("wait",75,5a,f2,4e),
	::String(null())
};

void FlxTimer_obj::__register()
{
	FlxTimer_obj _hx_dummy;
	FlxTimer_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("framework.flixel.FlxTimer",75,8e,60,a4);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FlxTimer_obj::__GetStatic;
	__mClass->mSetStaticField = &FlxTimer_obj::__SetStatic;
	__mClass->mMarkFunc = FlxTimer_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FlxTimer_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxTimer_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxTimer_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = FlxTimer_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxTimer_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxTimer_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void FlxTimer_obj::__boot()
{
{
            	HX_STACKFRAME(&_hx_pos_24c0782f863b464c_16_boot)
HXDLIN(  16)		timers = ::Array_obj< ::Dynamic>::__new(0);
            	}
}

} // end namespace framework
} // end namespace flixel
