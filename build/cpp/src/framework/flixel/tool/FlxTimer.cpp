// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_framework_flixel_tool_FlxTimer
#include <framework/flixel/tool/FlxTimer.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_8c76d4f92e4a3639_15_new,"framework.flixel.tool.FlxTimer","new",0x573b0ab9,"framework.flixel.tool.FlxTimer.new","framework/flixel/tool/FlxTimer.hx",15,0x46da8e96)
HX_LOCAL_STACK_FRAME(_hx_pos_8c76d4f92e4a3639_51_start,"framework.flixel.tool.FlxTimer","start",0xcef8b6fb,"framework.flixel.tool.FlxTimer.start","framework/flixel/tool/FlxTimer.hx",51,0x46da8e96)
HX_LOCAL_STACK_FRAME(_hx_pos_8c76d4f92e4a3639_88_tick,"framework.flixel.tool.FlxTimer","tick",0x006896e4,"framework.flixel.tool.FlxTimer.tick","framework/flixel/tool/FlxTimer.hx",88,0x46da8e96)
HX_LOCAL_STACK_FRAME(_hx_pos_8c76d4f92e4a3639_103_completeLoop,"framework.flixel.tool.FlxTimer","completeLoop",0x88bf5644,"framework.flixel.tool.FlxTimer.completeLoop","framework/flixel/tool/FlxTimer.hx",103,0x46da8e96)
HX_LOCAL_STACK_FRAME(_hx_pos_8c76d4f92e4a3639_116_updateAll,"framework.flixel.tool.FlxTimer","updateAll",0xd2dbd9b1,"framework.flixel.tool.FlxTimer.updateAll","framework/flixel/tool/FlxTimer.hx",116,0x46da8e96)
HX_LOCAL_STACK_FRAME(_hx_pos_8c76d4f92e4a3639_139_cancelAll,"framework.flixel.tool.FlxTimer","cancelAll",0x7218eee0,"framework.flixel.tool.FlxTimer.cancelAll","framework/flixel/tool/FlxTimer.hx",139,0x46da8e96)
HX_LOCAL_STACK_FRAME(_hx_pos_8c76d4f92e4a3639_159_wait,"framework.flixel.tool.FlxTimer","wait",0x025e2dfc,"framework.flixel.tool.FlxTimer.wait","framework/flixel/tool/FlxTimer.hx",159,0x46da8e96)
HX_LOCAL_STACK_FRAME(_hx_pos_8c76d4f92e4a3639_16_boot,"framework.flixel.tool.FlxTimer","boot",0xf48757b9,"framework.flixel.tool.FlxTimer.boot","framework/flixel/tool/FlxTimer.hx",16,0x46da8e96)
namespace framework{
namespace flixel{
namespace tool{

void FlxTimer_obj::__construct( ::Dynamic onComplete, ::Dynamic __o_loops){
            		 ::Dynamic loops = __o_loops;
            		if (::hx::IsNull(__o_loops)) loops = 1;
            	HX_STACKFRAME(&_hx_pos_8c76d4f92e4a3639_15_new)
HXLINE(  35)		this->registered = false;
HXLINE(  32)		this->paused = false;
HXLINE(  30)		this->finished = false;
HXLINE(  28)		this->elapsed = ((Float)0);
HXLINE(  25)		this->loopsDone = 0;
HXLINE(  22)		this->loops = 1;
HXLINE(  19)		this->time = ((Float)0);
HXLINE(  41)		this->onComplete = onComplete;
HXLINE(  42)		int _hx_tmp;
HXDLIN(  42)		if (::hx::IsLess( loops,0 )) {
HXLINE(  42)			_hx_tmp = 0;
            		}
            		else {
HXLINE(  42)			_hx_tmp = ( (int)(loops) );
            		}
HXDLIN(  42)		this->loops = _hx_tmp;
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
	return inClassId==(int)0x00000001 || inClassId==(int)0x37324fe1;
}

 ::framework::flixel::tool::FlxTimer FlxTimer_obj::start(Float time, ::Dynamic onComplete, ::Dynamic __o_loops){
            		 ::Dynamic loops = __o_loops;
            		if (::hx::IsNull(__o_loops)) loops = 1;
            	HX_STACKFRAME(&_hx_pos_8c76d4f92e4a3639_51_start)
HXLINE(  52)		Float _hx_tmp;
HXDLIN(  52)		bool _hx_tmp1;
HXDLIN(  52)		if ((time > 0)) {
HXLINE(  52)			_hx_tmp1 = ::Math_obj::isFinite(time);
            		}
            		else {
HXLINE(  52)			_hx_tmp1 = false;
            		}
HXDLIN(  52)		if (_hx_tmp1) {
HXLINE(  52)			_hx_tmp = time;
            		}
            		else {
HXLINE(  52)			_hx_tmp = ( (Float)(0) );
            		}
HXDLIN(  52)		this->time = _hx_tmp;
HXLINE(  53)		int _hx_tmp2;
HXDLIN(  53)		if (::hx::IsLess( loops,0 )) {
HXLINE(  53)			_hx_tmp2 = 0;
            		}
            		else {
HXLINE(  53)			_hx_tmp2 = ( (int)(loops) );
            		}
HXDLIN(  53)		this->loops = _hx_tmp2;
HXLINE(  54)		if (::hx::IsNotNull( onComplete )) {
HXLINE(  54)			this->onComplete = onComplete;
            		}
HXLINE(  56)		this->loopsDone = 0;
HXLINE(  57)		this->elapsed = ( (Float)(0) );
HXLINE(  58)		this->finished = false;
HXLINE(  59)		this->paused = false;
HXLINE(  61)		if (!(this->registered)) {
HXLINE(  62)			this->registered = true;
HXLINE(  63)			::framework::flixel::tool::FlxTimer_obj::timers->push(::hx::ObjectPtr<OBJ_>(this));
            		}
HXLINE(  65)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC3(FlxTimer_obj,start,return )

void FlxTimer_obj::tick(Float deltaTime){
            	HX_STACKFRAME(&_hx_pos_8c76d4f92e4a3639_88_tick)
HXLINE(  89)		bool _hx_tmp;
HXDLIN(  89)		if (!(this->finished)) {
HXLINE(  89)			_hx_tmp = this->paused;
            		}
            		else {
HXLINE(  89)			_hx_tmp = true;
            		}
HXDLIN(  89)		if (_hx_tmp) {
HXLINE(  89)			return;
            		}
HXLINE(  91)		if ((this->time <= 0)) {
HXLINE(  92)			this->completeLoop();
HXLINE(  93)			return;
            		}
HXLINE(  96)		this->elapsed = (this->elapsed + deltaTime);
HXLINE(  97)		while(true){
HXLINE(  97)			bool _hx_tmp1;
HXDLIN(  97)			if ((this->elapsed >= this->time)) {
HXLINE(  97)				_hx_tmp1 = !(this->finished);
            			}
            			else {
HXLINE(  97)				_hx_tmp1 = false;
            			}
HXDLIN(  97)			if (!(_hx_tmp1)) {
HXLINE(  97)				goto _hx_goto_2;
            			}
HXLINE(  98)			this->elapsed = (this->elapsed - this->time);
HXLINE(  99)			this->completeLoop();
            		}
            		_hx_goto_2:;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTimer_obj,tick,(void))

void FlxTimer_obj::completeLoop(){
            	HX_STACKFRAME(&_hx_pos_8c76d4f92e4a3639_103_completeLoop)
HXLINE( 104)		this->loopsDone++;
HXLINE( 106)		bool done;
HXDLIN( 106)		if ((this->loops != 0)) {
HXLINE( 106)			done = (this->loopsDone >= this->loops);
            		}
            		else {
HXLINE( 106)			done = false;
            		}
HXLINE( 107)		if (done) {
HXLINE( 107)			this->finished = true;
            		}
HXLINE( 109)		 ::Dynamic callback = this->onComplete;
HXLINE( 110)		if (::hx::IsNotNull( callback )) {
HXLINE( 110)			callback(::hx::ObjectPtr<OBJ_>(this));
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTimer_obj,completeLoop,(void))

::Array< ::Dynamic> FlxTimer_obj::timers;

void FlxTimer_obj::updateAll(Float deltaTime){
            	HX_STACKFRAME(&_hx_pos_8c76d4f92e4a3639_116_updateAll)
HXLINE( 117)		if ((::framework::flixel::tool::FlxTimer_obj::timers->length == 0)) {
HXLINE( 117)			return;
            		}
HXLINE( 119)		int count = ::framework::flixel::tool::FlxTimer_obj::timers->length;
HXLINE( 120)		{
HXLINE( 120)			int _g = 0;
HXDLIN( 120)			while((_g < count)){
HXLINE( 120)				_g = (_g + 1);
HXLINE( 121)				 ::framework::flixel::tool::FlxTimer timer = ::framework::flixel::tool::FlxTimer_obj::timers->__get((_g - 1)).StaticCast<  ::framework::flixel::tool::FlxTimer >();
HXLINE( 122)				if (::hx::IsNotNull( timer )) {
HXLINE( 122)					timer->tick(deltaTime);
            				}
            			}
            		}
HXLINE( 125)		int write = 0;
HXLINE( 126)		{
HXLINE( 126)			int _g1 = 0;
HXDLIN( 126)			int _g2 = ::framework::flixel::tool::FlxTimer_obj::timers->length;
HXDLIN( 126)			while((_g1 < _g2)){
HXLINE( 126)				_g1 = (_g1 + 1);
HXDLIN( 126)				int read = (_g1 - 1);
HXLINE( 127)				 ::framework::flixel::tool::FlxTimer timer1 = ::framework::flixel::tool::FlxTimer_obj::timers->__get(read).StaticCast<  ::framework::flixel::tool::FlxTimer >();
HXLINE( 128)				bool _hx_tmp;
HXDLIN( 128)				if (::hx::IsNotNull( timer1 )) {
HXLINE( 128)					_hx_tmp = !(timer1->finished);
            				}
            				else {
HXLINE( 128)					_hx_tmp = false;
            				}
HXDLIN( 128)				if (_hx_tmp) {
HXLINE( 129)					if ((write != read)) {
HXLINE( 129)						::framework::flixel::tool::FlxTimer_obj::timers[write] = timer1;
            					}
HXLINE( 130)					write = (write + 1);
            				}
            				else {
HXLINE( 131)					if (::hx::IsNotNull( timer1 )) {
HXLINE( 132)						timer1->registered = false;
            					}
            				}
            			}
            		}
HXLINE( 135)		::framework::flixel::tool::FlxTimer_obj::timers->resize(write);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxTimer_obj,updateAll,(void))

void FlxTimer_obj::cancelAll(){
            	HX_STACKFRAME(&_hx_pos_8c76d4f92e4a3639_139_cancelAll)
HXLINE( 140)		{
HXLINE( 140)			int _g = 0;
HXDLIN( 140)			::Array< ::Dynamic> _g1 = ::framework::flixel::tool::FlxTimer_obj::timers;
HXDLIN( 140)			while((_g < _g1->length)){
HXLINE( 140)				 ::framework::flixel::tool::FlxTimer timer = _g1->__get(_g).StaticCast<  ::framework::flixel::tool::FlxTimer >();
HXDLIN( 140)				_g = (_g + 1);
HXLINE( 141)				if (::hx::IsNotNull( timer )) {
HXLINE( 142)					timer->finished = true;
HXLINE( 143)					timer->paused = true;
HXLINE( 144)					timer->registered = false;
            				}
            			}
            		}
HXLINE( 147)		::framework::flixel::tool::FlxTimer_obj::timers->resize(0);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(FlxTimer_obj,cancelAll,(void))

 ::framework::flixel::tool::FlxTimer FlxTimer_obj::wait(Float time, ::Dynamic onComplete, ::Dynamic __o_loops){
            		 ::Dynamic loops = __o_loops;
            		if (::hx::IsNull(__o_loops)) loops = 1;
            	HX_GC_STACKFRAME(&_hx_pos_8c76d4f92e4a3639_159_wait)
HXDLIN( 159)		return  ::framework::flixel::tool::FlxTimer_obj::__alloc( HX_CTX ,onComplete,loops)->start(time,onComplete,loops);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(FlxTimer_obj,wait,return )


::hx::ObjectPtr< FlxTimer_obj > FlxTimer_obj::__new( ::Dynamic onComplete, ::Dynamic __o_loops) {
	::hx::ObjectPtr< FlxTimer_obj > __this = new FlxTimer_obj();
	__this->__construct(onComplete,__o_loops);
	return __this;
}

::hx::ObjectPtr< FlxTimer_obj > FlxTimer_obj::__alloc(::hx::Ctx *_hx_ctx, ::Dynamic onComplete, ::Dynamic __o_loops) {
	FlxTimer_obj *__this = (FlxTimer_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxTimer_obj), true, "framework.flixel.tool.FlxTimer"));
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
	HX_MARK_MEMBER_NAME(registered,"registered");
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
	HX_VISIT_MEMBER_NAME(registered,"registered");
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
		if (HX_FIELD_EQ(inName,"registered") ) { return ::hx::Val( registered ); }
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
		if (HX_FIELD_EQ(inName,"registered") ) { registered=inValue.Cast< bool >(); return inValue; }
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
	outFields->push(HX_("registered",82,9d,a0,f4));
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
	{::hx::fsBool,(int)offsetof(FlxTimer_obj,registered),HX_("registered",82,9d,a0,f4)},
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
	HX_("registered",82,9d,a0,f4),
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
	__mClass->mName = HX_("framework.flixel.tool.FlxTimer",47,3a,e7,99);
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
            	HX_STACKFRAME(&_hx_pos_8c76d4f92e4a3639_16_boot)
HXDLIN(  16)		timers = ::Array_obj< ::Dynamic>::__new(0);
            	}
}

} // end namespace framework
} // end namespace flixel
} // end namespace tool
