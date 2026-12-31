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

HX_DEFINE_STACK_FRAME(_hx_pos_92e943b925c0ec47_17_new,"gge.framework.flixel.tool.FlxTimer","new",0x56bb2d42,"gge.framework.flixel.tool.FlxTimer.new","gge/framework/flixel/tool/FlxTimer.hx",17,0x1577ad0c)
HX_LOCAL_STACK_FRAME(_hx_pos_92e943b925c0ec47_116_start,"gge.framework.flixel.tool.FlxTimer","start",0xc8ad4dc4,"gge.framework.flixel.tool.FlxTimer.start","gge/framework/flixel/tool/FlxTimer.hx",116,0x1577ad0c)
HX_LOCAL_STACK_FRAME(_hx_pos_92e943b925c0ec47_162_markRemoved,"gge.framework.flixel.tool.FlxTimer","markRemoved",0xe314e1f5,"gge.framework.flixel.tool.FlxTimer.markRemoved","gge/framework/flixel/tool/FlxTimer.hx",162,0x1577ad0c)
HX_LOCAL_STACK_FRAME(_hx_pos_92e943b925c0ec47_169_setPooled,"gge.framework.flixel.tool.FlxTimer","setPooled",0x65126fdf,"gge.framework.flixel.tool.FlxTimer.setPooled","gge/framework/flixel/tool/FlxTimer.hx",169,0x1577ad0c)
HX_LOCAL_STACK_FRAME(_hx_pos_92e943b925c0ec47_173_prepareForPool,"gge.framework.flixel.tool.FlxTimer","prepareForPool",0xdebcfc1c,"gge.framework.flixel.tool.FlxTimer.prepareForPool","gge/framework/flixel/tool/FlxTimer.hx",173,0x1577ad0c)
HX_LOCAL_STACK_FRAME(_hx_pos_92e943b925c0ec47_222_tick,"gge.framework.flixel.tool.FlxTimer","tick",0x9106ac3b,"gge.framework.flixel.tool.FlxTimer.tick","gge/framework/flixel/tool/FlxTimer.hx",222,0x1577ad0c)
HX_LOCAL_STACK_FRAME(_hx_pos_92e943b925c0ec47_267_completeLoop,"gge.framework.flixel.tool.FlxTimer","completeLoop",0x65051a9b,"gge.framework.flixel.tool.FlxTimer.completeLoop","gge/framework/flixel/tool/FlxTimer.hx",267,0x1577ad0c)
HX_LOCAL_STACK_FRAME(_hx_pos_92e943b925c0ec47_200_isUpdatingAll,"gge.framework.flixel.tool.FlxTimer","isUpdatingAll",0x3f6440d3,"gge.framework.flixel.tool.FlxTimer.isUpdatingAll","gge/framework/flixel/tool/FlxTimer.hx",200,0x1577ad0c)
HX_LOCAL_STACK_FRAME(_hx_pos_92e943b925c0ec47_297_updateAll,"gge.framework.flixel.tool.FlxTimer","updateAll",0x8d1e08fa,"gge.framework.flixel.tool.FlxTimer.updateAll","gge/framework/flixel/tool/FlxTimer.hx",297,0x1577ad0c)
HX_LOCAL_STACK_FRAME(_hx_pos_92e943b925c0ec47_302_cancelAll,"gge.framework.flixel.tool.FlxTimer","cancelAll",0x2c5b1e29,"gge.framework.flixel.tool.FlxTimer.cancelAll","gge/framework/flixel/tool/FlxTimer.hx",302,0x1577ad0c)
HX_LOCAL_STACK_FRAME(_hx_pos_92e943b925c0ec47_19_boot,"gge.framework.flixel.tool.FlxTimer","boot",0x85256d10,"gge.framework.flixel.tool.FlxTimer.boot","gge/framework/flixel/tool/FlxTimer.hx",19,0x1577ad0c)
HX_LOCAL_STACK_FRAME(_hx_pos_92e943b925c0ec47_58_boot,"gge.framework.flixel.tool.FlxTimer","boot",0x85256d10,"gge.framework.flixel.tool.FlxTimer.boot","gge/framework/flixel/tool/FlxTimer.hx",58,0x1577ad0c)
HX_LOCAL_STACK_FRAME(_hx_pos_92e943b925c0ec47_69_boot,"gge.framework.flixel.tool.FlxTimer","boot",0x85256d10,"gge.framework.flixel.tool.FlxTimer.boot","gge/framework/flixel/tool/FlxTimer.hx",69,0x1577ad0c)
namespace gge{
namespace framework{
namespace flixel{
namespace tool{

void FlxTimer_obj::__construct( ::Dynamic onComplete, ::Dynamic __o_loops){
            		 ::Dynamic loops = __o_loops;
            		if (::hx::IsNull(__o_loops)) loops = 1;
            	HX_STACKFRAME(&_hx_pos_92e943b925c0ec47_17_new)
HXLINE(  54)		this->listed = false;
HXLINE(  51)		this->registered = false;
HXLINE(  48)		this->_ticking = false;
HXLINE(  47)		this->_pooled = false;
HXLINE(  38)		this->timeScale = ((Float)1);
HXLINE(  35)		this->paused = false;
HXLINE(  33)		this->finished = false;
HXLINE(  31)		this->elapsed = ((Float)0);
HXLINE(  28)		this->loopsDone = 0;
HXLINE(  25)		this->loops = 1;
HXLINE(  22)		this->time = ((Float)0);
HXLINE(  72)		this->onComplete = onComplete;
HXLINE(  73)		int _hx_tmp;
HXDLIN(  73)		if (::hx::IsLess( loops,0 )) {
HXLINE(  73)			_hx_tmp = 0;
            		}
            		else {
HXLINE(  73)			_hx_tmp = ( (int)(loops) );
            		}
HXDLIN(  73)		this->loops = _hx_tmp;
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
	return inClassId==(int)0x00000001 || inClassId==(int)0x4c408f60;
}

 ::gge::framework::flixel::tool::FlxTimer FlxTimer_obj::start(Float time, ::Dynamic onComplete, ::Dynamic __o_loops){
            		 ::Dynamic loops = __o_loops;
            		if (::hx::IsNull(__o_loops)) loops = 1;
            	HX_STACKFRAME(&_hx_pos_92e943b925c0ec47_116_start)
HXLINE( 117)		if (this->_pooled) {
HXLINE( 117)			::gge::framework::flixel::tool::FlxTimer_obj::globalManager->unpoolTimer(::hx::ObjectPtr<OBJ_>(this));
            		}
HXLINE( 118)		Float _hx_tmp;
HXDLIN( 118)		bool _hx_tmp1;
HXDLIN( 118)		if ((time > 0)) {
HXLINE( 118)			_hx_tmp1 = ::Math_obj::isFinite(time);
            		}
            		else {
HXLINE( 118)			_hx_tmp1 = false;
            		}
HXDLIN( 118)		if (_hx_tmp1) {
HXLINE( 118)			_hx_tmp = time;
            		}
            		else {
HXLINE( 118)			_hx_tmp = ( (Float)(0) );
            		}
HXDLIN( 118)		this->time = _hx_tmp;
HXLINE( 119)		int _hx_tmp2;
HXDLIN( 119)		if (::hx::IsLess( loops,0 )) {
HXLINE( 119)			_hx_tmp2 = 0;
            		}
            		else {
HXLINE( 119)			_hx_tmp2 = ( (int)(loops) );
            		}
HXDLIN( 119)		this->loops = _hx_tmp2;
HXLINE( 120)		if (::hx::IsNotNull( onComplete )) {
HXLINE( 120)			this->onComplete = onComplete;
            		}
HXLINE( 122)		this->loopsDone = 0;
HXLINE( 123)		this->elapsed = ( (Float)(0) );
HXLINE( 124)		this->finished = false;
HXLINE( 125)		this->paused = false;
HXLINE( 126)		this->_ticking = false;
HXLINE( 128)		{
HXLINE( 128)			this->registered = true;
HXDLIN( 128)			if (!(this->listed)) {
HXLINE( 128)				this->listed = true;
HXDLIN( 128)				::gge::framework::flixel::tool::FlxTimer_obj::globalManager->members->push(::hx::ObjectPtr<OBJ_>(this));
            			}
            		}
HXLINE( 129)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC3(FlxTimer_obj,start,return )

void FlxTimer_obj::markRemoved(){
            	HX_STACKFRAME(&_hx_pos_92e943b925c0ec47_162_markRemoved)
HXLINE( 163)		this->registered = false;
HXLINE( 164)		this->listed = false;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTimer_obj,markRemoved,(void))

void FlxTimer_obj::setPooled(bool value){
            	HX_STACKFRAME(&_hx_pos_92e943b925c0ec47_169_setPooled)
HXDLIN( 169)		this->_pooled = value;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTimer_obj,setPooled,(void))

void FlxTimer_obj::prepareForPool(){
            	HX_STACKFRAME(&_hx_pos_92e943b925c0ec47_173_prepareForPool)
HXLINE( 174)		this->onComplete = null();
HXLINE( 175)		this->finished = true;
HXLINE( 176)		this->paused = true;
HXLINE( 177)		this->registered = false;
HXLINE( 178)		this->listed = false;
HXLINE( 179)		this->_ticking = false;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTimer_obj,prepareForPool,(void))

void FlxTimer_obj::tick(Float deltaTime){
            	HX_STACKFRAME(&_hx_pos_92e943b925c0ec47_222_tick)
HXLINE( 223)		bool _hx_tmp;
HXDLIN( 223)		bool _hx_tmp1;
HXDLIN( 223)		if (!(this->finished)) {
HXLINE( 223)			_hx_tmp1 = this->paused;
            		}
            		else {
HXLINE( 223)			_hx_tmp1 = true;
            		}
HXDLIN( 223)		if (!(_hx_tmp1)) {
HXLINE( 223)			_hx_tmp = this->_ticking;
            		}
            		else {
HXLINE( 223)			_hx_tmp = true;
            		}
HXDLIN( 223)		if (_hx_tmp) {
HXLINE( 223)			return;
            		}
HXLINE( 224)		bool _hx_tmp2;
HXDLIN( 224)		if (::Math_obj::isFinite(deltaTime)) {
HXLINE( 224)			_hx_tmp2 = (deltaTime < 0);
            		}
            		else {
HXLINE( 224)			_hx_tmp2 = true;
            		}
HXDLIN( 224)		if (_hx_tmp2) {
HXLINE( 224)			deltaTime = ( (Float)(0) );
            		}
HXLINE( 225)		Float scaled = (deltaTime * this->timeScale);
HXLINE( 227)		if ((this->time <= 0)) {
HXLINE( 228)			this->_ticking = true;
HXLINE( 229)			try {
            				HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 230)				this->completeLoop();
            			} catch( ::Dynamic _hx_e) {
            				if (_hx_e.IsClass<  ::Dynamic >() ){
            					HX_STACK_BEGIN_CATCH
            					 ::Dynamic _g = _hx_e;
HXLINE( 231)					{
HXLINE( 231)						null();
            					}
HXLINE( 232)					this->_ticking = false;
HXLINE( 233)					HX_STACK_DO_THROW(_g);
            				}
            				else {
            					HX_STACK_DO_THROW(_hx_e);
            				}
            			}
HXLINE( 235)			this->_ticking = false;
HXLINE( 236)			return;
            		}
HXLINE( 238)		bool _hx_tmp3;
HXDLIN( 238)		if (::Math_obj::isFinite(scaled)) {
HXLINE( 238)			_hx_tmp3 = (scaled <= 0);
            		}
            		else {
HXLINE( 238)			_hx_tmp3 = true;
            		}
HXDLIN( 238)		if (_hx_tmp3) {
HXLINE( 238)			return;
            		}
HXLINE( 240)		this->_ticking = true;
HXLINE( 241)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 242)			this->elapsed = (this->elapsed + scaled);
HXLINE( 244)			Float tolerance = (this->time * ((Float)1e-9));
HXLINE( 245)			int limit;
HXDLIN( 245)			if ((::gge::framework::flixel::tool::FlxTimer_obj::maxLoopsPerTick > 0)) {
HXLINE( 245)				limit = ::gge::framework::flixel::tool::FlxTimer_obj::maxLoopsPerTick;
            			}
            			else {
HXLINE( 245)				limit = 4096;
            			}
HXLINE( 246)			int steps = 0;
HXLINE( 247)			do {
HXLINE( 247)				bool _hx_tmp4;
HXDLIN( 247)				if ((this->elapsed >= (this->time - tolerance))) {
HXLINE( 247)					_hx_tmp4 = !(this->finished);
            				}
            				else {
HXLINE( 247)					_hx_tmp4 = false;
            				}
HXDLIN( 247)				if (!(_hx_tmp4)) {
HXLINE( 247)					goto _hx_goto_5;
            				}
HXLINE( 248)				this->elapsed = (this->elapsed - this->time);
HXLINE( 249)				if ((this->elapsed < 0)) {
HXLINE( 249)					this->elapsed = ( (Float)(0) );
            				}
HXLINE( 250)				steps = (steps + 1);
HXLINE( 251)				this->completeLoop();
            			} while((steps < limit));
            			_hx_goto_5:;
HXLINE( 254)			bool _hx_tmp5;
HXDLIN( 254)			bool _hx_tmp6;
HXDLIN( 254)			if (!(this->finished)) {
HXLINE( 254)				_hx_tmp6 = (steps >= limit);
            			}
            			else {
HXLINE( 254)				_hx_tmp6 = false;
            			}
HXDLIN( 254)			if (_hx_tmp6) {
HXLINE( 254)				_hx_tmp5 = (this->time > 0);
            			}
            			else {
HXLINE( 254)				_hx_tmp5 = false;
            			}
HXDLIN( 254)			if (_hx_tmp5) {
HXLINE( 256)				int periods = ::Math_obj::floor((this->elapsed / this->time));
HXLINE( 257)				bool _hx_tmp7;
HXDLIN( 257)				if ((periods > 0)) {
HXLINE( 257)					_hx_tmp7 = ::Math_obj::isFinite(( (Float)(periods) ));
            				}
            				else {
HXLINE( 257)					_hx_tmp7 = false;
            				}
HXDLIN( 257)				if (_hx_tmp7) {
HXLINE( 257)					this->elapsed = (this->elapsed - (( (Float)(periods) ) * this->time));
            				}
HXLINE( 258)				bool _hx_tmp8;
HXDLIN( 258)				if (::Math_obj::isFinite(this->elapsed)) {
HXLINE( 258)					_hx_tmp8 = (this->elapsed < 0);
            				}
            				else {
HXLINE( 258)					_hx_tmp8 = true;
            				}
HXDLIN( 258)				if (_hx_tmp8) {
HXLINE( 258)					this->elapsed = ( (Float)(0) );
            				}
            			}
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g1 = _hx_e;
HXLINE( 260)				{
HXLINE( 260)					null();
            				}
HXLINE( 261)				this->_ticking = false;
HXLINE( 262)				HX_STACK_DO_THROW(_g1);
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 264)		this->_ticking = false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTimer_obj,tick,(void))

void FlxTimer_obj::completeLoop(){
            	HX_STACKFRAME(&_hx_pos_92e943b925c0ec47_267_completeLoop)
HXLINE( 268)		this->loopsDone++;
HXLINE( 270)		bool done;
HXDLIN( 270)		if ((this->loops != 0)) {
HXLINE( 270)			done = (this->loopsDone >= this->loops);
            		}
            		else {
HXLINE( 270)			done = false;
            		}
HXLINE( 271)		if (done) {
HXLINE( 272)			this->finished = true;
HXLINE( 273)			bool _hx_tmp;
HXDLIN( 273)			if (!(this->registered)) {
HXLINE( 273)				_hx_tmp = !(this->listed);
            			}
            			else {
HXLINE( 273)				_hx_tmp = false;
            			}
HXDLIN( 273)			if (!(_hx_tmp)) {
HXLINE( 273)				this->registered = false;
HXDLIN( 273)				if (!(::gge::framework::flixel::tool::FlxTimer_obj::updatingAll)) {
HXLINE( 273)					if (this->listed) {
HXLINE( 273)						this->listed = false;
HXDLIN( 273)						::gge::framework::flixel::tool::FlxTimer_obj::globalManager->members->remove(::hx::ObjectPtr<OBJ_>(this));
            					}
            				}
            			}
            		}
HXLINE( 276)		 ::Dynamic callbackError = null();
HXLINE( 277)		 ::Dynamic callback = this->onComplete;
HXLINE( 278)		if (::hx::IsNotNull( callback )) {
HXLINE( 279)			try {
            				HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 280)				callback(::hx::ObjectPtr<OBJ_>(this));
            			} catch( ::Dynamic _hx_e) {
            				if (_hx_e.IsClass<  ::Dynamic >() ){
            					HX_STACK_BEGIN_CATCH
            					 ::Dynamic _g = _hx_e;
HXLINE( 281)					{
HXLINE( 281)						null();
            					}
HXLINE( 282)					callbackError = _g;
            				}
            				else {
            					HX_STACK_DO_THROW(_hx_e);
            				}
            			}
            		}
HXLINE( 287)		bool _hx_tmp1;
HXDLIN( 287)		bool _hx_tmp2;
HXDLIN( 287)		bool _hx_tmp3;
HXDLIN( 287)		bool _hx_tmp4;
HXDLIN( 287)		bool _hx_tmp5;
HXDLIN( 287)		if (done) {
HXLINE( 287)			_hx_tmp5 = this->finished;
            		}
            		else {
HXLINE( 287)			_hx_tmp5 = false;
            		}
HXDLIN( 287)		if (_hx_tmp5) {
HXLINE( 287)			_hx_tmp4 = !(this->registered);
            		}
            		else {
HXLINE( 287)			_hx_tmp4 = false;
            		}
HXDLIN( 287)		if (_hx_tmp4) {
HXLINE( 287)			_hx_tmp3 = !(this->_pooled);
            		}
            		else {
HXLINE( 287)			_hx_tmp3 = false;
            		}
HXDLIN( 287)		if (_hx_tmp3) {
HXLINE( 287)			_hx_tmp2 = !(this->listed);
            		}
            		else {
HXLINE( 287)			_hx_tmp2 = false;
            		}
HXDLIN( 287)		if (_hx_tmp2) {
HXLINE( 287)			_hx_tmp1 = !(::gge::framework::flixel::tool::FlxTimer_obj::updatingAll);
            		}
            		else {
HXLINE( 287)			_hx_tmp1 = false;
            		}
HXDLIN( 287)		if (_hx_tmp1) {
HXLINE( 288)			::gge::framework::flixel::tool::FlxTimer_obj::globalManager->recycleTimer(::hx::ObjectPtr<OBJ_>(this));
            		}
HXLINE( 290)		if (::hx::IsNotNull( callbackError )) {
HXLINE( 290)			HX_STACK_DO_THROW(callbackError);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTimer_obj,completeLoop,(void))

 ::gge::framework::flixel::tool::FlxTimerManager FlxTimer_obj::globalManager;

bool FlxTimer_obj::updatingAll;

int FlxTimer_obj::maxLoopsPerTick;

bool FlxTimer_obj::isUpdatingAll(){
            	HX_STACKFRAME(&_hx_pos_92e943b925c0ec47_200_isUpdatingAll)
HXDLIN( 200)		return ::gge::framework::flixel::tool::FlxTimer_obj::updatingAll;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(FlxTimer_obj,isUpdatingAll,return )

void FlxTimer_obj::updateAll(Float deltaTime){
            	HX_STACKFRAME(&_hx_pos_92e943b925c0ec47_297_updateAll)
HXDLIN( 297)		::gge::framework::flixel::tool::FlxTimer_obj::globalManager->update(deltaTime);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxTimer_obj,updateAll,(void))

void FlxTimer_obj::cancelAll(){
            	HX_STACKFRAME(&_hx_pos_92e943b925c0ec47_302_cancelAll)
HXDLIN( 302)		::gge::framework::flixel::tool::FlxTimer_obj::globalManager->clear();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(FlxTimer_obj,cancelAll,(void))


::hx::ObjectPtr< FlxTimer_obj > FlxTimer_obj::__new( ::Dynamic onComplete, ::Dynamic __o_loops) {
	::hx::ObjectPtr< FlxTimer_obj > __this = new FlxTimer_obj();
	__this->__construct(onComplete,__o_loops);
	return __this;
}

::hx::ObjectPtr< FlxTimer_obj > FlxTimer_obj::__alloc(::hx::Ctx *_hx_ctx, ::Dynamic onComplete, ::Dynamic __o_loops) {
	FlxTimer_obj *__this = (FlxTimer_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxTimer_obj), true, "gge.framework.flixel.tool.FlxTimer"));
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
	HX_MARK_MEMBER_NAME(timeScale,"timeScale");
	HX_MARK_MEMBER_NAME(_pooled,"_pooled");
	HX_MARK_MEMBER_NAME(_ticking,"_ticking");
	HX_MARK_MEMBER_NAME(registered,"registered");
	HX_MARK_MEMBER_NAME(listed,"listed");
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
	HX_VISIT_MEMBER_NAME(timeScale,"timeScale");
	HX_VISIT_MEMBER_NAME(_pooled,"_pooled");
	HX_VISIT_MEMBER_NAME(_ticking,"_ticking");
	HX_VISIT_MEMBER_NAME(registered,"registered");
	HX_VISIT_MEMBER_NAME(listed,"listed");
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
		if (HX_FIELD_EQ(inName,"listed") ) { return ::hx::Val( listed ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"elapsed") ) { return ::hx::Val( elapsed ); }
		if (HX_FIELD_EQ(inName,"_pooled") ) { return ::hx::Val( _pooled ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"finished") ) { return ::hx::Val( finished ); }
		if (HX_FIELD_EQ(inName,"_ticking") ) { return ::hx::Val( _ticking ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"loopsDone") ) { return ::hx::Val( loopsDone ); }
		if (HX_FIELD_EQ(inName,"timeScale") ) { return ::hx::Val( timeScale ); }
		if (HX_FIELD_EQ(inName,"setPooled") ) { return ::hx::Val( setPooled_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"registered") ) { return ::hx::Val( registered ); }
		if (HX_FIELD_EQ(inName,"onComplete") ) { return ::hx::Val( onComplete ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"markRemoved") ) { return ::hx::Val( markRemoved_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"completeLoop") ) { return ::hx::Val( completeLoop_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"prepareForPool") ) { return ::hx::Val( prepareForPool_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

bool FlxTimer_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 9:
		if (HX_FIELD_EQ(inName,"updateAll") ) { outValue = updateAll_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"cancelAll") ) { outValue = cancelAll_dyn(); return true; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"updatingAll") ) { outValue = ( updatingAll ); return true; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"globalManager") ) { outValue = ( globalManager ); return true; }
		if (HX_FIELD_EQ(inName,"isUpdatingAll") ) { outValue = isUpdatingAll_dyn(); return true; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"maxLoopsPerTick") ) { outValue = ( maxLoopsPerTick ); return true; }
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
		if (HX_FIELD_EQ(inName,"listed") ) { listed=inValue.Cast< bool >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"elapsed") ) { elapsed=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_pooled") ) { _pooled=inValue.Cast< bool >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"finished") ) { finished=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_ticking") ) { _ticking=inValue.Cast< bool >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"loopsDone") ) { loopsDone=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"timeScale") ) { timeScale=inValue.Cast< Float >(); return inValue; }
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
	case 11:
		if (HX_FIELD_EQ(inName,"updatingAll") ) { updatingAll=ioValue.Cast< bool >(); return true; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"globalManager") ) { globalManager=ioValue.Cast<  ::gge::framework::flixel::tool::FlxTimerManager >(); return true; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"maxLoopsPerTick") ) { maxLoopsPerTick=ioValue.Cast< int >(); return true; }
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
	outFields->push(HX_("timeScale",3d,a3,bf,2d));
	outFields->push(HX_("_pooled",da,d9,9a,69));
	outFields->push(HX_("_ticking",26,5b,a0,54));
	outFields->push(HX_("registered",82,9d,a0,f4));
	outFields->push(HX_("listed",3d,c8,f9,ef));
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
	{::hx::fsFloat,(int)offsetof(FlxTimer_obj,timeScale),HX_("timeScale",3d,a3,bf,2d)},
	{::hx::fsBool,(int)offsetof(FlxTimer_obj,_pooled),HX_("_pooled",da,d9,9a,69)},
	{::hx::fsBool,(int)offsetof(FlxTimer_obj,_ticking),HX_("_ticking",26,5b,a0,54)},
	{::hx::fsBool,(int)offsetof(FlxTimer_obj,registered),HX_("registered",82,9d,a0,f4)},
	{::hx::fsBool,(int)offsetof(FlxTimer_obj,listed),HX_("listed",3d,c8,f9,ef)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(FlxTimer_obj,onComplete),HX_("onComplete",f8,d4,7e,5d)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo FlxTimer_obj_sStaticStorageInfo[] = {
	{::hx::fsObject /*  ::gge::framework::flixel::tool::FlxTimerManager */ ,(void *) &FlxTimer_obj::globalManager,HX_("globalManager",4a,cb,fa,39)},
	{::hx::fsBool,(void *) &FlxTimer_obj::updatingAll,HX_("updatingAll",3b,e5,32,86)},
	{::hx::fsInt,(void *) &FlxTimer_obj::maxLoopsPerTick,HX_("maxLoopsPerTick",cf,49,25,e2)},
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
	HX_("timeScale",3d,a3,bf,2d),
	HX_("_pooled",da,d9,9a,69),
	HX_("_ticking",26,5b,a0,54),
	HX_("registered",82,9d,a0,f4),
	HX_("listed",3d,c8,f9,ef),
	HX_("onComplete",f8,d4,7e,5d),
	HX_("start",62,74,0b,84),
	HX_("markRemoved",13,d3,d2,52),
	HX_("setPooled",7d,3d,cb,5a),
	HX_("prepareForPool",be,11,60,83),
	HX_("tick",5d,c3,fc,4c),
	HX_("completeLoop",bd,23,7a,bb),
	::String(null()) };

static void FlxTimer_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(FlxTimer_obj::globalManager,"globalManager");
	HX_MARK_MEMBER_NAME(FlxTimer_obj::updatingAll,"updatingAll");
	HX_MARK_MEMBER_NAME(FlxTimer_obj::maxLoopsPerTick,"maxLoopsPerTick");
};

#ifdef HXCPP_VISIT_ALLOCS
static void FlxTimer_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(FlxTimer_obj::globalManager,"globalManager");
	HX_VISIT_MEMBER_NAME(FlxTimer_obj::updatingAll,"updatingAll");
	HX_VISIT_MEMBER_NAME(FlxTimer_obj::maxLoopsPerTick,"maxLoopsPerTick");
};

#endif

::hx::Class FlxTimer_obj::__mClass;

static ::String FlxTimer_obj_sStaticFields[] = {
	HX_("globalManager",4a,cb,fa,39),
	HX_("updatingAll",3b,e5,32,86),
	HX_("maxLoopsPerTick",cf,49,25,e2),
	HX_("isUpdatingAll",71,35,57,8f),
	HX_("updateAll",98,d6,d6,82),
	HX_("cancelAll",c7,eb,13,22),
	::String(null())
};

void FlxTimer_obj::__register()
{
	FlxTimer_obj _hx_dummy;
	FlxTimer_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.tool.FlxTimer",50,24,8f,47);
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
            	HX_GC_STACKFRAME(&_hx_pos_92e943b925c0ec47_19_boot)
HXDLIN(  19)		globalManager =  ::gge::framework::flixel::tool::FlxTimerManager_obj::__alloc( HX_CTX );
            	}
{
            	HX_STACKFRAME(&_hx_pos_92e943b925c0ec47_58_boot)
HXDLIN(  58)		updatingAll = false;
            	}
{
            	HX_STACKFRAME(&_hx_pos_92e943b925c0ec47_69_boot)
HXDLIN(  69)		maxLoopsPerTick = 4096;
            	}
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace tool
