// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_gge_framework_flixel_tool_FlxTimer
#include <gge/framework/flixel/tool/FlxTimer.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_tool_FlxTimerManager
#include <gge/framework/flixel/tool/FlxTimerManager.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_9dc01802ecaf6969_9_new,"gge.framework.flixel.tool.FlxTimerManager","new",0x9a9ba36f,"gge.framework.flixel.tool.FlxTimerManager.new","gge/framework/flixel/tool/FlxTimerManager.hx",9,0x08b1d203)
HX_LOCAL_STACK_FRAME(_hx_pos_9dc01802ecaf6969_82_unpoolTimer,"gge.framework.flixel.tool.FlxTimerManager","unpoolTimer",0x84d891df,"gge.framework.flixel.tool.FlxTimerManager.unpoolTimer","gge/framework/flixel/tool/FlxTimerManager.hx",82,0x08b1d203)
HX_LOCAL_STACK_FRAME(_hx_pos_9dc01802ecaf6969_89_recycleTimer,"gge.framework.flixel.tool.FlxTimerManager","recycleTimer",0xe8e7cdc3,"gge.framework.flixel.tool.FlxTimerManager.recycleTimer","gge/framework/flixel/tool/FlxTimerManager.hx",89,0x08b1d203)
HX_LOCAL_STACK_FRAME(_hx_pos_9dc01802ecaf6969_189_update,"gge.framework.flixel.tool.FlxTimerManager","update",0xd50dc65a,"gge.framework.flixel.tool.FlxTimerManager.update","gge/framework/flixel/tool/FlxTimerManager.hx",189,0x08b1d203)
HX_LOCAL_STACK_FRAME(_hx_pos_9dc01802ecaf6969_222_compactFinished,"gge.framework.flixel.tool.FlxTimerManager","compactFinished",0xd8e1e3c4,"gge.framework.flixel.tool.FlxTimerManager.compactFinished","gge/framework/flixel/tool/FlxTimerManager.hx",222,0x08b1d203)
HX_LOCAL_STACK_FRAME(_hx_pos_9dc01802ecaf6969_238_clear,"gge.framework.flixel.tool.FlxTimerManager","clear",0xe289665c,"gge.framework.flixel.tool.FlxTimerManager.clear","gge/framework/flixel/tool/FlxTimerManager.hx",238,0x08b1d203)
namespace gge{
namespace framework{
namespace flixel{
namespace tool{

void FlxTimerManager_obj::__construct(){
            	HX_STACKFRAME(&_hx_pos_9dc01802ecaf6969_9_new)
HXLINE(  26)		this->timeScale = ((Float)1);
HXLINE(  24)		this->paused = false;
HXLINE(  20)		this->poolReturnCount = 0;
HXLINE(  19)		this->poolDiscardCount = 0;
HXLINE(  16)		this->poolMaxSize = 64;
HXLINE(  11)		this->timerPool = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  10)		this->members = ::Array_obj< ::Dynamic>::__new(0);
            	}

Dynamic FlxTimerManager_obj::__CreateEmpty() { return new FlxTimerManager_obj; }

void *FlxTimerManager_obj::_hx_vtable = 0;

Dynamic FlxTimerManager_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxTimerManager_obj > _hx_result = new FlxTimerManager_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxTimerManager_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x3d7cd6ed;
}

void FlxTimerManager_obj::unpoolTimer( ::gge::framework::flixel::tool::FlxTimer timer){
            	HX_STACKFRAME(&_hx_pos_9dc01802ecaf6969_82_unpoolTimer)
HXLINE(  83)		if (::hx::IsNull( timer )) {
HXLINE(  83)			return;
            		}
HXLINE(  84)		timer->setPooled(false);
HXLINE(  85)		this->timerPool->remove(timer);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTimerManager_obj,unpoolTimer,(void))

void FlxTimerManager_obj::recycleTimer( ::gge::framework::flixel::tool::FlxTimer timer){
            	HX_STACKFRAME(&_hx_pos_9dc01802ecaf6969_89_recycleTimer)
HXLINE(  92)		bool _hx_tmp;
HXDLIN(  92)		bool _hx_tmp1;
HXDLIN(  92)		bool _hx_tmp2;
HXDLIN(  92)		bool _hx_tmp3;
HXDLIN(  92)		if (::hx::IsNotNull( timer )) {
HXLINE(  92)			_hx_tmp3 = timer->_pooled;
            		}
            		else {
HXLINE(  92)			_hx_tmp3 = true;
            		}
HXDLIN(  92)		if (!(_hx_tmp3)) {
HXLINE(  92)			_hx_tmp2 = timer->listed;
            		}
            		else {
HXLINE(  92)			_hx_tmp2 = true;
            		}
HXDLIN(  92)		if (!(_hx_tmp2)) {
HXLINE(  92)			_hx_tmp1 = timer->registered;
            		}
            		else {
HXLINE(  92)			_hx_tmp1 = true;
            		}
HXDLIN(  92)		if (!(_hx_tmp1)) {
HXLINE(  92)			_hx_tmp = !(timer->finished);
            		}
            		else {
HXLINE(  92)			_hx_tmp = true;
            		}
HXDLIN(  92)		if (_hx_tmp) {
HXLINE(  92)			return;
            		}
HXLINE(  93)		if ((this->timerPool->indexOf(timer,null()) >= 0)) {
HXLINE(  93)			return;
            		}
HXLINE(  94)		timer->prepareForPool();
HXLINE(  95)		bool _hx_tmp4;
HXDLIN(  95)		if ((this->poolMaxSize > 0)) {
HXLINE(  95)			_hx_tmp4 = (this->timerPool->length >= this->poolMaxSize);
            		}
            		else {
HXLINE(  95)			_hx_tmp4 = true;
            		}
HXDLIN(  95)		if (_hx_tmp4) {
HXLINE(  96)			timer->setPooled(false);
HXLINE(  97)			this->poolDiscardCount++;
HXLINE(  98)			return;
            		}
HXLINE( 100)		timer->setPooled(true);
HXLINE( 101)		this->timerPool->push(timer);
HXLINE( 102)		this->poolReturnCount++;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTimerManager_obj,recycleTimer,(void))

void FlxTimerManager_obj::update(Float deltaTime){
            	HX_STACKFRAME(&_hx_pos_9dc01802ecaf6969_189_update)
HXLINE( 190)		bool _hx_tmp;
HXDLIN( 190)		bool _hx_tmp1;
HXDLIN( 190)		bool _hx_tmp2;
HXDLIN( 190)		if (!(::gge::framework::flixel::tool::FlxTimer_obj::isUpdatingAll())) {
HXLINE( 190)			_hx_tmp2 = this->paused;
            		}
            		else {
HXLINE( 190)			_hx_tmp2 = true;
            		}
HXDLIN( 190)		if (!(_hx_tmp2)) {
HXLINE( 190)			_hx_tmp1 = (this->timeScale <= 0);
            		}
            		else {
HXLINE( 190)			_hx_tmp1 = true;
            		}
HXDLIN( 190)		if (!(_hx_tmp1)) {
HXLINE( 190)			_hx_tmp = (this->members->length == 0);
            		}
            		else {
HXLINE( 190)			_hx_tmp = true;
            		}
HXDLIN( 190)		if (_hx_tmp) {
HXLINE( 190)			return;
            		}
HXLINE( 191)		bool _hx_tmp3;
HXDLIN( 191)		if (::Math_obj::isFinite(deltaTime)) {
HXLINE( 191)			_hx_tmp3 = (deltaTime < 0);
            		}
            		else {
HXLINE( 191)			_hx_tmp3 = true;
            		}
HXDLIN( 191)		if (_hx_tmp3) {
HXLINE( 191)			deltaTime = ( (Float)(0) );
            		}
HXLINE( 192)		Float scaled = (deltaTime * this->timeScale);
HXLINE( 193)		bool _hx_tmp4;
HXDLIN( 193)		if (::Math_obj::isFinite(scaled)) {
HXLINE( 193)			_hx_tmp4 = (scaled < 0);
            		}
            		else {
HXLINE( 193)			_hx_tmp4 = true;
            		}
HXDLIN( 193)		if (_hx_tmp4) {
HXLINE( 193)			return;
            		}
HXLINE( 195)		::gge::framework::flixel::tool::FlxTimer_obj::updatingAll = true;
HXLINE( 196)		 ::Dynamic firstError = null();
HXLINE( 197)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 199)			int count = this->members->length;
HXLINE( 200)			int tickIndex = 0;
HXLINE( 201)			while((tickIndex < count)){
HXLINE( 202)				tickIndex = (tickIndex + 1);
HXDLIN( 202)				 ::gge::framework::flixel::tool::FlxTimer timer = this->members->__get((tickIndex - 1)).StaticCast<  ::gge::framework::flixel::tool::FlxTimer >();
HXLINE( 203)				bool _hx_tmp5;
HXDLIN( 203)				bool _hx_tmp6;
HXDLIN( 203)				if (::hx::IsNotNull( timer )) {
HXLINE( 203)					_hx_tmp6 = timer->finished;
            				}
            				else {
HXLINE( 203)					_hx_tmp6 = true;
            				}
HXDLIN( 203)				if (!(_hx_tmp6)) {
HXLINE( 203)					_hx_tmp5 = timer->paused;
            				}
            				else {
HXLINE( 203)					_hx_tmp5 = true;
            				}
HXDLIN( 203)				if (_hx_tmp5) {
HXLINE( 203)					continue;
            				}
HXLINE( 204)				try {
            					HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 205)					timer->tick(scaled);
            				} catch( ::Dynamic _hx_e) {
            					if (_hx_e.IsClass<  ::Dynamic >() ){
            						HX_STACK_BEGIN_CATCH
            						 ::Dynamic _g = _hx_e;
HXLINE( 206)						{
HXLINE( 206)							null();
            						}
HXLINE( 207)						if (::hx::IsNull( firstError )) {
HXLINE( 207)							firstError = _g;
            						}
            					}
            					else {
            						HX_STACK_DO_THROW(_hx_e);
            					}
            				}
            			}
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g1 = _hx_e;
HXLINE( 210)				{
HXLINE( 210)					null();
            				}
HXLINE( 211)				if (::hx::IsNull( firstError )) {
HXLINE( 211)					firstError = _g1;
            				}
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 213)		::gge::framework::flixel::tool::FlxTimer_obj::updatingAll = false;
HXLINE( 214)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 215)			this->compactFinished();
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g2 = _hx_e;
HXLINE( 216)				{
HXLINE( 216)					null();
            				}
HXLINE( 217)				if (::hx::IsNull( firstError )) {
HXLINE( 217)					firstError = _g2;
            				}
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 219)		if (::hx::IsNotNull( firstError )) {
HXLINE( 219)			HX_STACK_DO_THROW(firstError);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTimerManager_obj,update,(void))

void FlxTimerManager_obj::compactFinished(){
            	HX_STACKFRAME(&_hx_pos_9dc01802ecaf6969_222_compactFinished)
HXLINE( 223)		int write = 0;
HXLINE( 224)		int read = 0;
HXLINE( 225)		while((read < this->members->length)){
HXLINE( 226)			read = (read + 1);
HXDLIN( 226)			 ::gge::framework::flixel::tool::FlxTimer timer = this->members->__get((read - 1)).StaticCast<  ::gge::framework::flixel::tool::FlxTimer >();
HXLINE( 227)			bool _hx_tmp;
HXDLIN( 227)			if (::hx::IsNotNull( timer )) {
HXLINE( 227)				_hx_tmp = !(timer->finished);
            			}
            			else {
HXLINE( 227)				_hx_tmp = false;
            			}
HXDLIN( 227)			if (_hx_tmp) {
HXLINE( 228)				if ((write != (read - 1))) {
HXLINE( 228)					this->members[write] = timer;
            				}
HXLINE( 229)				write = (write + 1);
            			}
            			else {
HXLINE( 230)				if (::hx::IsNotNull( timer )) {
HXLINE( 231)					timer->markRemoved();
HXLINE( 232)					this->recycleTimer(timer);
            				}
            			}
            		}
HXLINE( 235)		this->members->resize(write);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTimerManager_obj,compactFinished,(void))

void FlxTimerManager_obj::clear(){
            	HX_STACKFRAME(&_hx_pos_9dc01802ecaf6969_238_clear)
HXLINE( 240)		if (::gge::framework::flixel::tool::FlxTimer_obj::isUpdatingAll()) {
HXLINE( 241)			{
HXLINE( 241)				int _g = 0;
HXDLIN( 241)				::Array< ::Dynamic> _g1 = this->members;
HXDLIN( 241)				while((_g < _g1->length)){
HXLINE( 241)					 ::gge::framework::flixel::tool::FlxTimer timer = _g1->__get(_g).StaticCast<  ::gge::framework::flixel::tool::FlxTimer >();
HXDLIN( 241)					_g = (_g + 1);
HXLINE( 242)					if (::hx::IsNotNull( timer )) {
HXLINE( 243)						timer->finished = true;
HXLINE( 244)						timer->paused = true;
HXLINE( 245)						timer->registered = false;
            					}
            				}
            			}
HXLINE( 248)			return;
            		}
HXLINE( 251)		::Array< ::Dynamic> snapshot = this->members->copy();
HXLINE( 252)		this->members->resize(0);
HXLINE( 253)		int index = 0;
HXLINE( 254)		while((index < snapshot->length)){
HXLINE( 255)			index = (index + 1);
HXDLIN( 255)			 ::gge::framework::flixel::tool::FlxTimer timer1 = snapshot->__get((index - 1)).StaticCast<  ::gge::framework::flixel::tool::FlxTimer >();
HXLINE( 256)			if (::hx::IsNull( timer1 )) {
HXLINE( 256)				continue;
            			}
HXLINE( 257)			timer1->finished = true;
HXLINE( 258)			timer1->paused = true;
HXLINE( 259)			timer1->registered = false;
HXLINE( 260)			timer1->markRemoved();
HXLINE( 261)			this->recycleTimer(timer1);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTimerManager_obj,clear,(void))


::hx::ObjectPtr< FlxTimerManager_obj > FlxTimerManager_obj::__new() {
	::hx::ObjectPtr< FlxTimerManager_obj > __this = new FlxTimerManager_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< FlxTimerManager_obj > FlxTimerManager_obj::__alloc(::hx::Ctx *_hx_ctx) {
	FlxTimerManager_obj *__this = (FlxTimerManager_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxTimerManager_obj), true, "gge.framework.flixel.tool.FlxTimerManager"));
	*(void **)__this = FlxTimerManager_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

FlxTimerManager_obj::FlxTimerManager_obj()
{
}

void FlxTimerManager_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxTimerManager);
	HX_MARK_MEMBER_NAME(members,"members");
	HX_MARK_MEMBER_NAME(timerPool,"timerPool");
	HX_MARK_MEMBER_NAME(poolMaxSize,"poolMaxSize");
	HX_MARK_MEMBER_NAME(poolDiscardCount,"poolDiscardCount");
	HX_MARK_MEMBER_NAME(poolReturnCount,"poolReturnCount");
	HX_MARK_MEMBER_NAME(paused,"paused");
	HX_MARK_MEMBER_NAME(timeScale,"timeScale");
	HX_MARK_END_CLASS();
}

void FlxTimerManager_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(members,"members");
	HX_VISIT_MEMBER_NAME(timerPool,"timerPool");
	HX_VISIT_MEMBER_NAME(poolMaxSize,"poolMaxSize");
	HX_VISIT_MEMBER_NAME(poolDiscardCount,"poolDiscardCount");
	HX_VISIT_MEMBER_NAME(poolReturnCount,"poolReturnCount");
	HX_VISIT_MEMBER_NAME(paused,"paused");
	HX_VISIT_MEMBER_NAME(timeScale,"timeScale");
}

::hx::Val FlxTimerManager_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"clear") ) { return ::hx::Val( clear_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"paused") ) { return ::hx::Val( paused ); }
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"members") ) { return ::hx::Val( members ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"timerPool") ) { return ::hx::Val( timerPool ); }
		if (HX_FIELD_EQ(inName,"timeScale") ) { return ::hx::Val( timeScale ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"poolMaxSize") ) { return ::hx::Val( poolMaxSize ); }
		if (HX_FIELD_EQ(inName,"unpoolTimer") ) { return ::hx::Val( unpoolTimer_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"recycleTimer") ) { return ::hx::Val( recycleTimer_dyn() ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"poolReturnCount") ) { return ::hx::Val( poolReturnCount ); }
		if (HX_FIELD_EQ(inName,"compactFinished") ) { return ::hx::Val( compactFinished_dyn() ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"poolDiscardCount") ) { return ::hx::Val( poolDiscardCount ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxTimerManager_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"paused") ) { paused=inValue.Cast< bool >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"members") ) { members=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"timerPool") ) { timerPool=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		if (HX_FIELD_EQ(inName,"timeScale") ) { timeScale=inValue.Cast< Float >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"poolMaxSize") ) { poolMaxSize=inValue.Cast< int >(); return inValue; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"poolReturnCount") ) { poolReturnCount=inValue.Cast< int >(); return inValue; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"poolDiscardCount") ) { poolDiscardCount=inValue.Cast< int >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxTimerManager_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("members",d9,2c,70,1a));
	outFields->push(HX_("timerPool",41,33,a7,fa));
	outFields->push(HX_("poolMaxSize",09,b4,62,f3));
	outFields->push(HX_("poolDiscardCount",cd,d4,57,e5));
	outFields->push(HX_("poolReturnCount",83,5e,e8,cd));
	outFields->push(HX_("paused",ae,40,84,ef));
	outFields->push(HX_("timeScale",3d,a3,bf,2d));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxTimerManager_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(FlxTimerManager_obj,members),HX_("members",d9,2c,70,1a)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(FlxTimerManager_obj,timerPool),HX_("timerPool",41,33,a7,fa)},
	{::hx::fsInt,(int)offsetof(FlxTimerManager_obj,poolMaxSize),HX_("poolMaxSize",09,b4,62,f3)},
	{::hx::fsInt,(int)offsetof(FlxTimerManager_obj,poolDiscardCount),HX_("poolDiscardCount",cd,d4,57,e5)},
	{::hx::fsInt,(int)offsetof(FlxTimerManager_obj,poolReturnCount),HX_("poolReturnCount",83,5e,e8,cd)},
	{::hx::fsBool,(int)offsetof(FlxTimerManager_obj,paused),HX_("paused",ae,40,84,ef)},
	{::hx::fsFloat,(int)offsetof(FlxTimerManager_obj,timeScale),HX_("timeScale",3d,a3,bf,2d)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxTimerManager_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxTimerManager_obj_sMemberFields[] = {
	HX_("members",d9,2c,70,1a),
	HX_("timerPool",41,33,a7,fa),
	HX_("poolMaxSize",09,b4,62,f3),
	HX_("poolDiscardCount",cd,d4,57,e5),
	HX_("poolReturnCount",83,5e,e8,cd),
	HX_("paused",ae,40,84,ef),
	HX_("timeScale",3d,a3,bf,2d),
	HX_("unpoolTimer",d0,97,e0,75),
	HX_("recycleTimer",b2,fa,e4,de),
	HX_("update",09,86,05,87),
	HX_("compactFinished",35,36,62,b2),
	HX_("clear",8d,71,5b,48),
	::String(null()) };

::hx::Class FlxTimerManager_obj::__mClass;

void FlxTimerManager_obj::__register()
{
	FlxTimerManager_obj _hx_dummy;
	FlxTimerManager_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.tool.FlxTimerManager",fd,bf,33,31);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxTimerManager_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxTimerManager_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxTimerManager_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxTimerManager_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace tool
