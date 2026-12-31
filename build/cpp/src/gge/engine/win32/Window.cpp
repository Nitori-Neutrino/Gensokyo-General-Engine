// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_f43d6f3261900b5e
#define INCLUDED_f43d6f3261900b5e
#include "abi/win32/ABIFrameScheduler.h"
#endif
#ifndef INCLUDED_a312841b038358f4
#define INCLUDED_a312841b038358f4
#include "abi/win32/ABIWindow.h"
#endif
#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_gge_engine_internal_CallbackTable
#include <gge/engine/internal/CallbackTable.h>
#endif
#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif
#ifndef INCLUDED_gge_engine_win32_FrameScheduler
#include <gge/engine/win32/FrameScheduler.h>
#endif
#ifndef INCLUDED_gge_engine_win32_Window
#include <gge/engine/win32/Window.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_26244236205e1dcd_30_new,"gge.engine.win32.Window","new",0xd91d5fd8,"gge.engine.win32.Window.new","gge/engine/win32/Window.hx",30,0xb84acc57)
HX_LOCAL_STACK_FRAME(_hx_pos_26244236205e1dcd_85_isNativeHandleValid,"gge.engine.win32.Window","isNativeHandleValid",0x3ebd940b,"gge.engine.win32.Window.isNativeHandleValid","gge/engine/win32/Window.hx",85,0xb84acc57)
HX_LOCAL_STACK_FRAME(_hx_pos_26244236205e1dcd_89_releaseNative,"gge.engine.win32.Window","releaseNative",0x4d746836,"gge.engine.win32.Window.releaseNative","gge/engine/win32/Window.hx",89,0xb84acc57)
HX_LOCAL_STACK_FRAME(_hx_pos_26244236205e1dcd_92_dispose,"gge.engine.win32.Window","dispose",0x919f2c17,"gge.engine.win32.Window.dispose","gge/engine/win32/Window.hx",92,0xb84acc57)
HX_LOCAL_STACK_FRAME(_hx_pos_26244236205e1dcd_152_createWindow,"gge.engine.win32.Window","createWindow",0x76d69594,"gge.engine.win32.Window.createWindow","gge/engine/win32/Window.hx",152,0xb84acc57)
HX_LOCAL_STACK_FRAME(_hx_pos_26244236205e1dcd_170_processMsg,"gge.engine.win32.Window","processMsg",0x96dbee9a,"gge.engine.win32.Window.processMsg","gge/engine/win32/Window.hx",170,0xb84acc57)
HX_LOCAL_STACK_FRAME(_hx_pos_26244236205e1dcd_191_runFrameWithRates,"gge.engine.win32.Window","runFrameWithRates",0x030c49e3,"gge.engine.win32.Window.runFrameWithRates","gge/engine/win32/Window.hx",191,0xb84acc57)
HX_LOCAL_STACK_FRAME(_hx_pos_26244236205e1dcd_215_runFrameWithoutRender,"gge.engine.win32.Window","runFrameWithoutRender",0x6b41fef4,"gge.engine.win32.Window.runFrameWithoutRender","gge/engine/win32/Window.hx",215,0xb84acc57)
HX_LOCAL_STACK_FRAME(_hx_pos_26244236205e1dcd_249_executeFrame,"gge.engine.win32.Window","executeFrame",0xc2fe7f40,"gge.engine.win32.Window.executeFrame","gge/engine/win32/Window.hx",249,0xb84acc57)
HX_LOCAL_STACK_FRAME(_hx_pos_26244236205e1dcd_273_resetFrameScheduler,"gge.engine.win32.Window","resetFrameScheduler",0x582d85f5,"gge.engine.win32.Window.resetFrameScheduler","gge/engine/win32/Window.hx",273,0xb84acc57)
HX_LOCAL_STACK_FRAME(_hx_pos_26244236205e1dcd_276_setWindowMode,"gge.engine.win32.Window","setWindowMode",0x28e41f2d,"gge.engine.win32.Window.setWindowMode","gge/engine/win32/Window.hx",276,0xb84acc57)
HX_LOCAL_STACK_FRAME(_hx_pos_26244236205e1dcd_110_trampolineUpdate,"gge.engine.win32.Window","trampolineUpdate",0xc0c7ea4e,"gge.engine.win32.Window.trampolineUpdate","gge/engine/win32/Window.hx",110,0xb84acc57)
HX_LOCAL_STACK_FRAME(_hx_pos_26244236205e1dcd_106_trampolineUpdate,"gge.engine.win32.Window","trampolineUpdate",0xc0c7ea4e,"gge.engine.win32.Window.trampolineUpdate","gge/engine/win32/Window.hx",106,0xb84acc57)
HX_LOCAL_STACK_FRAME(_hx_pos_26244236205e1dcd_120_trampolineRender,"gge.engine.win32.Window","trampolineRender",0x3eebcf9b,"gge.engine.win32.Window.trampolineRender","gge/engine/win32/Window.hx",120,0xb84acc57)
HX_LOCAL_STACK_FRAME(_hx_pos_26244236205e1dcd_113_trampolineRender,"gge.engine.win32.Window","trampolineRender",0x3eebcf9b,"gge.engine.win32.Window.trampolineRender","gge/engine/win32/Window.hx",113,0xb84acc57)
static const bool _hx_array_data_eed2d3e6_15[] = {
	0,
};
HX_LOCAL_STACK_FRAME(_hx_pos_26244236205e1dcd_129_trampolineResize,"gge.engine.win32.Window","trampolineResize",0x423dbe39,"gge.engine.win32.Window.trampolineResize","gge/engine/win32/Window.hx",129,0xb84acc57)
HX_LOCAL_STACK_FRAME(_hx_pos_26244236205e1dcd_125_trampolineResize,"gge.engine.win32.Window","trampolineResize",0x423dbe39,"gge.engine.win32.Window.trampolineResize","gge/engine/win32/Window.hx",125,0xb84acc57)
HX_LOCAL_STACK_FRAME(_hx_pos_26244236205e1dcd_136_trampolineDpiChanged,"gge.engine.win32.Window","trampolineDpiChanged",0x85edd5dc,"gge.engine.win32.Window.trampolineDpiChanged","gge/engine/win32/Window.hx",136,0xb84acc57)
HX_LOCAL_STACK_FRAME(_hx_pos_26244236205e1dcd_132_trampolineDpiChanged,"gge.engine.win32.Window","trampolineDpiChanged",0x85edd5dc,"gge.engine.win32.Window.trampolineDpiChanged","gge/engine/win32/Window.hx",132,0xb84acc57)
namespace gge{
namespace engine{
namespace win32{

void Window_obj::__construct(){
            	HX_GC_STACKFRAME(&_hx_pos_26244236205e1dcd_30_new)
HXLINE(  50)		this->scheduledTargetFPS = ((Float)60);
HXLINE(  49)		this->scheduledTargetTPS = ((Float)60);
HXLINE(  32)		this->title = HX_("G2E",da,0b,36,00);
HXLINE(  57)		super::__construct(0,true,null());
HXLINE(  58)		this->frameScheduler =  ::gge::engine::win32::FrameScheduler_obj::__alloc( HX_CTX ,( (Float)(60) ),( (Float)(60) ));
HXLINE(  59)		this->callbackId = ::gge::engine::internal::CallbackTable_obj::add(::hx::ObjectPtr<OBJ_>(this));
HXLINE(  60)		if ((( (int)(this->callbackId) ) == 0)) {
HXLINE(  61)			this->frameScheduler->destroy();
HXLINE(  62)			this->lastError = (int)-2147467259;
HXLINE(  63)			HX_STACK_DO_THROW(HX_W(u"Window: \u56de\u8c03\u8868\u5df2\u6ee1\uff0c\u65e0\u6cd5\u6ce8\u518c\u7a97\u53e3\u56de\u8c03",484e,7f2b));
            		}
HXLINE(  66)		::cpp::Function< void  (::cpp::UInt64,Float) > created = ::cpp::Function< void (::cpp::UInt64,Float)>(::hx::AnyCast(&::gge::engine::win32::Window_obj::trampolineUpdate ));
HXLINE(  67)		::cpp::Function< int  (::cpp::UInt64,Float) > created1 = ::cpp::Function< int (::cpp::UInt64,Float)>(::hx::AnyCast(&::gge::engine::win32::Window_obj::trampolineRender ));
HXLINE(  68)		::cpp::Function< void  (::cpp::UInt64,unsigned int,unsigned int) > created2 = ::cpp::Function< void (::cpp::UInt64,unsigned int,unsigned int)>(::hx::AnyCast(&::gge::engine::win32::Window_obj::trampolineResize ));
HXLINE(  65)		::cpp::UInt64 created3 = abiWindowCreate(created,created1,created2,::cpp::Function< void (::cpp::UInt64,unsigned int,Float)>(::hx::AnyCast(&::gge::engine::win32::Window_obj::trampolineDpiChanged )),this->callbackId);
HXLINE(  73)		bool _hx_tmp;
HXDLIN(  73)		if ((( (int)(created3) ) != 0)) {
HXLINE(  73)			_hx_tmp = !(abiWindowIsValid(created3));
            		}
            		else {
HXLINE(  73)			_hx_tmp = true;
            		}
HXDLIN(  73)		if (_hx_tmp) {
HXLINE(  74)			if ((( (int)(created3) ) != 0)) {
HXLINE(  74)				abiWindowDestroy(created3);
            			}
HXLINE(  75)			::gge::engine::internal::CallbackTable_obj::remove(this->callbackId);
HXLINE(  76)			this->callbackId = ( (::cpp::UInt64)(0) );
HXLINE(  77)			this->frameScheduler->destroy();
HXLINE(  78)			this->recordLastAbiError();
HXLINE(  79)			HX_STACK_DO_THROW(::gge::engine::internal::NativeHandle_obj::formatLastError(HX_W(u"Window: \u521b\u5efa\u7a97\u53e3\u5bf9\u8c61\u5931\u8d25",b7b7,c551)));
            		}
HXLINE(  81)		this->initializeHandle(created3);
            	}

Dynamic Window_obj::__CreateEmpty() { return new Window_obj; }

void *Window_obj::_hx_vtable = 0;

Dynamic Window_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Window_obj > _hx_result = new Window_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool Window_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x262dec7b) {
		return inClassId==(int)0x00000001 || inClassId==(int)0x262dec7b;
	} else {
		return inClassId==(int)0x2aea9608;
	}
}

bool Window_obj::isNativeHandleValid(::cpp::UInt64 handle){
            	HX_STACKFRAME(&_hx_pos_26244236205e1dcd_85_isNativeHandleValid)
HXDLIN(  85)		return abiWindowIsValid(handle);
            	}


void Window_obj::releaseNative(::cpp::UInt64 handle){
            	HX_STACKFRAME(&_hx_pos_26244236205e1dcd_89_releaseNative)
HXDLIN(  89)		abiWindowDestroy(handle);
            	}


void Window_obj::dispose(){
            	HX_STACKFRAME(&_hx_pos_26244236205e1dcd_92_dispose)
HXLINE(  93)		if (this->disposed) {
HXLINE(  93)			return;
            		}
HXLINE(  97)		if ((( (int)(this->callbackId) ) != 0)) {
HXLINE(  98)			::gge::engine::internal::CallbackTable_obj::remove(this->callbackId);
HXLINE(  99)			this->callbackId = ( (::cpp::UInt64)(0) );
            		}
HXLINE( 101)		if (::hx::IsNotNull( this->frameScheduler )) {
HXLINE( 101)			this->frameScheduler->destroy();
            		}
HXLINE( 103)		this->super::dispose();
            	}


bool Window_obj::createWindow(::String title,int clientWidth,int clientHeight,::hx::Null< int >  __o_nCmdShow,::hx::Null< int >  __o_backend){
            		int nCmdShow = __o_nCmdShow.Default(5);
            		int backend = __o_backend.Default(0);
            	HX_STACKFRAME(&_hx_pos_26244236205e1dcd_152_createWindow)
HXLINE( 153)		if ((( (int)(this->get_handle()) ) == 0)) {
HXLINE( 153)			return false;
            		}
HXLINE( 156)		bool _hx_tmp;
HXDLIN( 156)		bool _hx_tmp1;
HXDLIN( 156)		bool _hx_tmp2;
HXDLIN( 156)		bool _hx_tmp3;
HXDLIN( 156)		if (::hx::IsNotNull( title )) {
HXLINE( 156)			_hx_tmp3 = (clientWidth <= 0);
            		}
            		else {
HXLINE( 156)			_hx_tmp3 = true;
            		}
HXDLIN( 156)		if (!(_hx_tmp3)) {
HXLINE( 156)			_hx_tmp2 = (clientHeight <= 0);
            		}
            		else {
HXLINE( 156)			_hx_tmp2 = true;
            		}
HXDLIN( 156)		if (!(_hx_tmp2)) {
HXLINE( 156)			_hx_tmp1 = (clientWidth > 65535);
            		}
            		else {
HXLINE( 156)			_hx_tmp1 = true;
            		}
HXDLIN( 156)		if (!(_hx_tmp1)) {
HXLINE( 156)			_hx_tmp = (clientHeight > 65535);
            		}
            		else {
HXLINE( 156)			_hx_tmp = true;
            		}
HXDLIN( 156)		if (_hx_tmp) {
HXLINE( 158)			this->lastError = (int)-2147024809;
HXLINE( 159)			return false;
            		}
HXLINE( 162)		::cpp::UInt64 hr = this->get_handle();
HXDLIN( 162)		::cpp::UInt64 hr1 = abiWindowGetModuleInstance();
HXDLIN( 162)		int hr2 = abiWindowCreateWindow(hr,hr1,( (unsigned short)(clientWidth) ),( (unsigned short)(clientHeight) ),title.utf8_str(),nCmdShow,backend);
HXLINE( 164)		bool ok = this->recordResult(hr2);
HXLINE( 165)		bool _hx_tmp4;
HXDLIN( 165)		if (ok) {
HXLINE( 165)			_hx_tmp4 = ::hx::IsNotNull( title );
            		}
            		else {
HXLINE( 165)			_hx_tmp4 = false;
            		}
HXDLIN( 165)		if (_hx_tmp4) {
HXLINE( 165)			this->title = title;
            		}
HXLINE( 166)		return ok;
            	}


HX_DEFINE_DYNAMIC_FUNC5(Window_obj,createWindow,return )

bool Window_obj::processMsg(){
            	HX_STACKFRAME(&_hx_pos_26244236205e1dcd_170_processMsg)
HXLINE( 171)		if ((( (int)(this->get_handle()) ) == 0)) {
HXLINE( 171)			return false;
            		}
HXLINE( 172)		return abiWindowProcessMsg(this->get_handle());
            	}


HX_DEFINE_DYNAMIC_FUNC0(Window_obj,processMsg,return )

bool Window_obj::runFrameWithRates(Float targetTPS,Float targetFPS){
            	HX_STACKFRAME(&_hx_pos_26244236205e1dcd_191_runFrameWithRates)
HXLINE( 192)		bool _hx_tmp;
HXDLIN( 192)		bool _hx_tmp1;
HXDLIN( 192)		if ((( (int)(this->get_handle()) ) != 0)) {
HXLINE( 192)			_hx_tmp1 = ::hx::IsNull( this->frameScheduler );
            		}
            		else {
HXLINE( 192)			_hx_tmp1 = true;
            		}
HXDLIN( 192)		if (!(_hx_tmp1)) {
HXLINE( 192)			_hx_tmp = !(this->frameScheduler->get_isValid());
            		}
            		else {
HXLINE( 192)			_hx_tmp = true;
            		}
HXDLIN( 192)		if (_hx_tmp) {
HXLINE( 192)			return false;
            		}
HXLINE( 193)		bool _hx_tmp2;
HXDLIN( 193)		if (::Math_obj::isFinite(targetTPS)) {
HXLINE( 193)			_hx_tmp2 = (targetTPS <= 0);
            		}
            		else {
HXLINE( 193)			_hx_tmp2 = true;
            		}
HXDLIN( 193)		if (_hx_tmp2) {
HXLINE( 193)			return false;
            		}
HXLINE( 194)		bool _hx_tmp3;
HXDLIN( 194)		if (::Math_obj::isFinite(targetFPS)) {
HXLINE( 194)			_hx_tmp3 = (targetFPS <= 0);
            		}
            		else {
HXLINE( 194)			_hx_tmp3 = true;
            		}
HXDLIN( 194)		if (_hx_tmp3) {
HXLINE( 194)			return false;
            		}
HXLINE( 196)		bool _hx_tmp4;
HXDLIN( 196)		if ((targetTPS == this->scheduledTargetTPS)) {
HXLINE( 196)			_hx_tmp4 = (targetFPS != this->scheduledTargetFPS);
            		}
            		else {
HXLINE( 196)			_hx_tmp4 = true;
            		}
HXDLIN( 196)		if (_hx_tmp4) {
HXLINE( 197)			if (!(this->frameScheduler->setTPS(targetTPS))) {
HXLINE( 197)				return false;
            			}
HXLINE( 198)			if (!(this->frameScheduler->setFPS(targetFPS))) {
HXLINE( 198)				return false;
            			}
HXLINE( 199)			this->scheduledTargetTPS = targetTPS;
HXLINE( 200)			this->scheduledTargetFPS = targetFPS;
            		}
HXLINE( 203)		 ABIFrameSchedule frame = this->frameScheduler->advance(null());
HXLINE( 204)		return this->executeFrame(( (int)(frame.logicSteps) ),( (int)(frame.waitMilliseconds) ),( (Float)(frame.fixedDeltaSeconds) ),( (Float)(frame.interpolationAlpha) ),(frame.render != 0),true);
            	}


HX_DEFINE_DYNAMIC_FUNC2(Window_obj,runFrameWithRates,return )

bool Window_obj::runFrameWithoutRender(Float targetTPS){
            	HX_STACKFRAME(&_hx_pos_26244236205e1dcd_215_runFrameWithoutRender)
HXLINE( 216)		bool _hx_tmp;
HXDLIN( 216)		bool _hx_tmp1;
HXDLIN( 216)		if ((( (int)(this->get_handle()) ) != 0)) {
HXLINE( 216)			_hx_tmp1 = ::hx::IsNull( this->frameScheduler );
            		}
            		else {
HXLINE( 216)			_hx_tmp1 = true;
            		}
HXDLIN( 216)		if (!(_hx_tmp1)) {
HXLINE( 216)			_hx_tmp = !(this->frameScheduler->get_isValid());
            		}
            		else {
HXLINE( 216)			_hx_tmp = true;
            		}
HXDLIN( 216)		if (_hx_tmp) {
HXLINE( 216)			return false;
            		}
HXLINE( 217)		bool _hx_tmp2;
HXDLIN( 217)		if (::Math_obj::isFinite(targetTPS)) {
HXLINE( 217)			_hx_tmp2 = (targetTPS <= 0);
            		}
            		else {
HXLINE( 217)			_hx_tmp2 = true;
            		}
HXDLIN( 217)		if (_hx_tmp2) {
HXLINE( 217)			return false;
            		}
HXLINE( 219)		if ((targetTPS != this->scheduledTargetTPS)) {
HXLINE( 220)			if (!(this->frameScheduler->setTPS(targetTPS))) {
HXLINE( 220)				return false;
            			}
HXLINE( 221)			this->scheduledTargetTPS = targetTPS;
            		}
HXLINE( 224)		if ((targetTPS != this->scheduledTargetFPS)) {
HXLINE( 225)			if (!(this->frameScheduler->setFPS(targetTPS))) {
HXLINE( 225)				return false;
            			}
HXLINE( 226)			this->scheduledTargetFPS = targetTPS;
            		}
HXLINE( 229)		 ABIFrameSchedule frame = this->frameScheduler->advance(null());
HXLINE( 230)		return this->executeFrame(( (int)(frame.logicSteps) ),( (int)(frame.waitMilliseconds) ),( (Float)(frame.fixedDeltaSeconds) ),( (Float)(frame.interpolationAlpha) ),false,true);
            	}


HX_DEFINE_DYNAMIC_FUNC1(Window_obj,runFrameWithoutRender,return )

bool Window_obj::executeFrame(int logicSteps,int waitMilliseconds,Float fixedDeltaSeconds,Float interpolationAlpha,bool render,bool useSchedulerDeadline){
            	HX_STACKFRAME(&_hx_pos_26244236205e1dcd_249_executeFrame)
HXLINE( 250)		if ((( (int)(this->get_handle()) ) == 0)) {
HXLINE( 250)			return false;
            		}
HXLINE( 252)		 ABIFrameSchedule frame = ::gge::engine::win32::FrameScheduler_obj::makeSchedule(logicSteps,waitMilliseconds,fixedDeltaSeconds,interpolationAlpha,render);
HXLINE( 254)		bool succeeded = (abiWindowRunFrame(this->get_handle(),frame) >= 0);
HXLINE( 255)		int wait;
HXDLIN( 255)		if (useSchedulerDeadline) {
HXLINE( 255)			wait = this->frameScheduler->getRemainingWaitMilliseconds();
            		}
            		else {
HXLINE( 255)			wait = waitMilliseconds;
            		}
HXLINE( 256)		if ((wait > 0)) {
HXLINE( 256)			abiWindowWaitForMessages(this->get_handle(),wait);
            		}
HXLINE( 257)		return succeeded;
            	}


HX_DEFINE_DYNAMIC_FUNC6(Window_obj,executeFrame,return )

void Window_obj::resetFrameScheduler(){
            	HX_STACKFRAME(&_hx_pos_26244236205e1dcd_273_resetFrameScheduler)
HXDLIN( 273)		this->frameScheduler->reset();
            	}


HX_DEFINE_DYNAMIC_FUNC0(Window_obj,resetFrameScheduler,(void))

bool Window_obj::setWindowMode(int mode){
            	HX_STACKFRAME(&_hx_pos_26244236205e1dcd_276_setWindowMode)
HXLINE( 277)		if ((( (int)(this->get_handle()) ) == 0)) {
HXLINE( 277)			return false;
            		}
HXLINE( 278)		return this->recordResult(abiWindowSetWindowMode(this->get_handle(),mode));
            	}


HX_DEFINE_DYNAMIC_FUNC1(Window_obj,setWindowMode,return )

void Window_obj::trampolineUpdate(::cpp::UInt64 userData,Float deltaSeconds){
            		HX_BEGIN_LOCAL_FUNC_S2(::hx::LocalFunc,_hx_Closure_0, ::Dynamic,handler,Float,deltaSeconds) HXARGC(0)
            		void _hx_run(){
            			HX_STACKFRAME(&_hx_pos_26244236205e1dcd_110_trampolineUpdate)
HXLINE( 110)			handler(deltaSeconds);
            		}
            		HX_END_LOCAL_FUNC0((void))

            	HX_STACKFRAME(&_hx_pos_26244236205e1dcd_106_trampolineUpdate)
HXLINE( 107)		 ::gge::engine::win32::Window window = ( ( ::gge::engine::win32::Window)(::gge::engine::internal::CallbackTable_obj::get(userData)) );
HXLINE( 108)		bool _hx_tmp;
HXDLIN( 108)		if (::hx::IsNotNull( window )) {
HXLINE( 108)			_hx_tmp = ::hx::IsNull( window->onUpdate );
            		}
            		else {
HXLINE( 108)			_hx_tmp = true;
            		}
HXDLIN( 108)		if (_hx_tmp) {
HXLINE( 108)			return;
            		}
HXLINE( 109)		 ::Dynamic handler = window->onUpdate;
HXLINE( 110)		::gge::engine::internal::CallbackTable_obj::tryInvoke(HX_("window.onUpdate",c6,c8,ac,52), ::Dynamic(new _hx_Closure_0(handler,deltaSeconds)));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(Window_obj,trampolineUpdate,(void))

int Window_obj::trampolineRender(::cpp::UInt64 userData,Float interpolationAlpha){
            		HX_BEGIN_LOCAL_FUNC_S3(::hx::LocalFunc,_hx_Closure_0,Float,interpolationAlpha,::Array< bool >,skip, ::gge::engine::win32::Window,window) HXARGC(0)
            		void _hx_run(){
            			HX_STACKFRAME(&_hx_pos_26244236205e1dcd_120_trampolineRender)
HXLINE( 120)			skip[0] = !(( (bool)(window->onRender(interpolationAlpha)) ));
            		}
            		HX_END_LOCAL_FUNC0((void))

            	HX_STACKFRAME(&_hx_pos_26244236205e1dcd_113_trampolineRender)
HXLINE( 114)		 ::gge::engine::win32::Window window = ( ( ::gge::engine::win32::Window)(::gge::engine::internal::CallbackTable_obj::get(userData)) );
HXLINE( 115)		bool _hx_tmp;
HXDLIN( 115)		if (::hx::IsNotNull( window )) {
HXLINE( 115)			_hx_tmp = ::hx::IsNull( window->onRender );
            		}
            		else {
HXLINE( 115)			_hx_tmp = true;
            		}
HXDLIN( 115)		if (_hx_tmp) {
HXLINE( 115)			return 0;
            		}
HXLINE( 118)		::Array< bool > skip = ::Array_obj< bool >::fromData( _hx_array_data_eed2d3e6_15,1);
HXLINE( 119)		::gge::engine::internal::CallbackTable_obj::tryInvoke(HX_("window.onRender",13,ae,d0,d0), ::Dynamic(new _hx_Closure_0(interpolationAlpha,skip,window)));
HXLINE( 122)		if (skip->__get(0)) {
HXLINE( 122)			return 1;
            		}
            		else {
HXLINE( 122)			return 0;
            		}
HXDLIN( 122)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(Window_obj,trampolineRender,return )

void Window_obj::trampolineResize(::cpp::UInt64 userData,unsigned int width,unsigned int height){
            		HX_BEGIN_LOCAL_FUNC_S3(::hx::LocalFunc,_hx_Closure_0,unsigned int,height, ::Dynamic,handler,unsigned int,width) HXARGC(0)
            		void _hx_run(){
            			HX_STACKFRAME(&_hx_pos_26244236205e1dcd_129_trampolineResize)
HXLINE( 129)			handler(width,height);
            		}
            		HX_END_LOCAL_FUNC0((void))

            	HX_STACKFRAME(&_hx_pos_26244236205e1dcd_125_trampolineResize)
HXLINE( 126)		 ::gge::engine::win32::Window window = ( ( ::gge::engine::win32::Window)(::gge::engine::internal::CallbackTable_obj::get(userData)) );
HXLINE( 127)		bool _hx_tmp;
HXDLIN( 127)		if (::hx::IsNotNull( window )) {
HXLINE( 127)			_hx_tmp = ::hx::IsNull( window->onResize );
            		}
            		else {
HXLINE( 127)			_hx_tmp = true;
            		}
HXDLIN( 127)		if (_hx_tmp) {
HXLINE( 127)			return;
            		}
HXLINE( 128)		 ::Dynamic handler = window->onResize;
HXLINE( 129)		::gge::engine::internal::CallbackTable_obj::tryInvoke(HX_("window.onResize",b1,9c,22,d4), ::Dynamic(new _hx_Closure_0(height,handler,width)));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(Window_obj,trampolineResize,(void))

void Window_obj::trampolineDpiChanged(::cpp::UInt64 userData,unsigned int dpi,Float scale){
            		HX_BEGIN_LOCAL_FUNC_S3(::hx::LocalFunc,_hx_Closure_0,Float,scale,unsigned int,dpi, ::Dynamic,handler) HXARGC(0)
            		void _hx_run(){
            			HX_STACKFRAME(&_hx_pos_26244236205e1dcd_136_trampolineDpiChanged)
HXLINE( 136)			handler(dpi,scale);
            		}
            		HX_END_LOCAL_FUNC0((void))

            	HX_STACKFRAME(&_hx_pos_26244236205e1dcd_132_trampolineDpiChanged)
HXLINE( 133)		 ::gge::engine::win32::Window window = ( ( ::gge::engine::win32::Window)(::gge::engine::internal::CallbackTable_obj::get(userData)) );
HXLINE( 134)		bool _hx_tmp;
HXDLIN( 134)		if (::hx::IsNotNull( window )) {
HXLINE( 134)			_hx_tmp = ::hx::IsNull( window->onDpiChanged );
            		}
            		else {
HXLINE( 134)			_hx_tmp = true;
            		}
HXDLIN( 134)		if (_hx_tmp) {
HXLINE( 134)			return;
            		}
HXLINE( 135)		 ::Dynamic handler = window->onDpiChanged;
HXLINE( 136)		::gge::engine::internal::CallbackTable_obj::tryInvoke(HX_("window.onDpiChanged",54,50,af,e6), ::Dynamic(new _hx_Closure_0(scale,dpi,handler)));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(Window_obj,trampolineDpiChanged,(void))


::hx::ObjectPtr< Window_obj > Window_obj::__new() {
	::hx::ObjectPtr< Window_obj > __this = new Window_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< Window_obj > Window_obj::__alloc(::hx::Ctx *_hx_ctx) {
	Window_obj *__this = (Window_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Window_obj), true, "gge.engine.win32.Window"));
	*(void **)__this = Window_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

Window_obj::Window_obj()
{
}

void Window_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(Window);
	HX_MARK_MEMBER_NAME(title,"title");
	HX_MARK_MEMBER_NAME(onUpdate,"onUpdate");
	HX_MARK_MEMBER_NAME(onRender,"onRender");
	HX_MARK_MEMBER_NAME(onResize,"onResize");
	HX_MARK_MEMBER_NAME(onDpiChanged,"onDpiChanged");
	HX_MARK_MEMBER_NAME(callbackId,"callbackId");
	HX_MARK_MEMBER_NAME(frameScheduler,"frameScheduler");
	HX_MARK_MEMBER_NAME(scheduledTargetTPS,"scheduledTargetTPS");
	HX_MARK_MEMBER_NAME(scheduledTargetFPS,"scheduledTargetFPS");
	HX_MARK_END_CLASS();
}

void Window_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(title,"title");
	HX_VISIT_MEMBER_NAME(onUpdate,"onUpdate");
	HX_VISIT_MEMBER_NAME(onRender,"onRender");
	HX_VISIT_MEMBER_NAME(onResize,"onResize");
	HX_VISIT_MEMBER_NAME(onDpiChanged,"onDpiChanged");
	HX_VISIT_MEMBER_NAME(callbackId,"callbackId");
	HX_VISIT_MEMBER_NAME(frameScheduler,"frameScheduler");
	HX_VISIT_MEMBER_NAME(scheduledTargetTPS,"scheduledTargetTPS");
	HX_VISIT_MEMBER_NAME(scheduledTargetFPS,"scheduledTargetFPS");
}

::hx::Val Window_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"title") ) { return ::hx::Val( title ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"dispose") ) { return ::hx::Val( dispose_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"onUpdate") ) { return ::hx::Val( onUpdate ); }
		if (HX_FIELD_EQ(inName,"onRender") ) { return ::hx::Val( onRender ); }
		if (HX_FIELD_EQ(inName,"onResize") ) { return ::hx::Val( onResize ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"callbackId") ) { return ::hx::Val( callbackId ); }
		if (HX_FIELD_EQ(inName,"processMsg") ) { return ::hx::Val( processMsg_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"onDpiChanged") ) { return ::hx::Val( onDpiChanged ); }
		if (HX_FIELD_EQ(inName,"createWindow") ) { return ::hx::Val( createWindow_dyn() ); }
		if (HX_FIELD_EQ(inName,"executeFrame") ) { return ::hx::Val( executeFrame_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"releaseNative") ) { return ::hx::Val( releaseNative_dyn() ); }
		if (HX_FIELD_EQ(inName,"setWindowMode") ) { return ::hx::Val( setWindowMode_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"frameScheduler") ) { return ::hx::Val( frameScheduler ); }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"runFrameWithRates") ) { return ::hx::Val( runFrameWithRates_dyn() ); }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"scheduledTargetTPS") ) { return ::hx::Val( scheduledTargetTPS ); }
		if (HX_FIELD_EQ(inName,"scheduledTargetFPS") ) { return ::hx::Val( scheduledTargetFPS ); }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"isNativeHandleValid") ) { return ::hx::Val( isNativeHandleValid_dyn() ); }
		if (HX_FIELD_EQ(inName,"resetFrameScheduler") ) { return ::hx::Val( resetFrameScheduler_dyn() ); }
		break;
	case 21:
		if (HX_FIELD_EQ(inName,"runFrameWithoutRender") ) { return ::hx::Val( runFrameWithoutRender_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

bool Window_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 16:
		if (HX_FIELD_EQ(inName,"trampolineUpdate") ) { outValue = trampolineUpdate_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"trampolineRender") ) { outValue = trampolineRender_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"trampolineResize") ) { outValue = trampolineResize_dyn(); return true; }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"trampolineDpiChanged") ) { outValue = trampolineDpiChanged_dyn(); return true; }
	}
	return false;
}

::hx::Val Window_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"title") ) { title=inValue.Cast< ::String >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"onUpdate") ) { onUpdate=inValue.Cast<  ::Dynamic >(); return inValue; }
		if (HX_FIELD_EQ(inName,"onRender") ) { onRender=inValue.Cast<  ::Dynamic >(); return inValue; }
		if (HX_FIELD_EQ(inName,"onResize") ) { onResize=inValue.Cast<  ::Dynamic >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"callbackId") ) { callbackId=inValue.Cast< ::cpp::UInt64 >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"onDpiChanged") ) { onDpiChanged=inValue.Cast<  ::Dynamic >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"frameScheduler") ) { frameScheduler=inValue.Cast<  ::gge::engine::win32::FrameScheduler >(); return inValue; }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"scheduledTargetTPS") ) { scheduledTargetTPS=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"scheduledTargetFPS") ) { scheduledTargetFPS=inValue.Cast< Float >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void Window_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("title",98,15,3b,10));
	outFields->push(HX_("callbackId",00,95,34,41));
	outFields->push(HX_("frameScheduler",4e,bc,a9,f1));
	outFields->push(HX_("scheduledTargetTPS",b9,a8,56,43));
	outFields->push(HX_("scheduledTargetFPS",2b,09,4c,43));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo Window_obj_sMemberStorageInfo[] = {
	{::hx::fsString,(int)offsetof(Window_obj,title),HX_("title",98,15,3b,10)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(Window_obj,onUpdate),HX_("onUpdate",88,7c,b2,66)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(Window_obj,onRender),HX_("onRender",d5,61,d6,e4)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(Window_obj,onResize),HX_("onResize",73,50,28,e8)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(Window_obj,onDpiChanged),HX_("onDpiChanged",16,0d,c7,4e)},
	{::hx::fsUnknown /* ::cpp::UInt64 */ ,(int)offsetof(Window_obj,callbackId),HX_("callbackId",00,95,34,41)},
	{::hx::fsObject /*  ::gge::engine::win32::FrameScheduler */ ,(int)offsetof(Window_obj,frameScheduler),HX_("frameScheduler",4e,bc,a9,f1)},
	{::hx::fsFloat,(int)offsetof(Window_obj,scheduledTargetTPS),HX_("scheduledTargetTPS",b9,a8,56,43)},
	{::hx::fsFloat,(int)offsetof(Window_obj,scheduledTargetFPS),HX_("scheduledTargetFPS",2b,09,4c,43)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *Window_obj_sStaticStorageInfo = 0;
#endif

static ::String Window_obj_sMemberFields[] = {
	HX_("title",98,15,3b,10),
	HX_("onUpdate",88,7c,b2,66),
	HX_("onRender",d5,61,d6,e4),
	HX_("onResize",73,50,28,e8),
	HX_("onDpiChanged",16,0d,c7,4e),
	HX_("callbackId",00,95,34,41),
	HX_("frameScheduler",4e,bc,a9,f1),
	HX_("scheduledTargetTPS",b9,a8,56,43),
	HX_("scheduledTargetFPS",2b,09,4c,43),
	HX_("isNativeHandleValid",93,94,5b,ef),
	HX_("releaseNative",be,d2,3f,99),
	HX_("dispose",9f,80,4c,bb),
	HX_("createWindow",0c,d4,e1,74),
	HX_("processMsg",12,1f,20,d7),
	HX_("runFrameWithRates",6b,98,53,58),
	HX_("runFrameWithoutRender",7c,31,c7,ff),
	HX_("executeFrame",b8,bd,09,c1),
	HX_("resetFrameScheduler",7d,86,cb,08),
	HX_("setWindowMode",b5,89,af,74),
	::String(null()) };

::hx::Class Window_obj::__mClass;

static ::String Window_obj_sStaticFields[] = {
	HX_("trampolineUpdate",c6,c4,5f,10),
	HX_("trampolineRender",13,aa,83,8e),
	HX_("trampolineResize",b1,98,d5,91),
	HX_("trampolineDpiChanged",54,4c,90,5f),
	::String(null())
};

void Window_obj::__register()
{
	Window_obj _hx_dummy;
	Window_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.engine.win32.Window",e6,d3,d2,ee);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &Window_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(Window_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(Window_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< Window_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Window_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Window_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace engine
} // end namespace win32
