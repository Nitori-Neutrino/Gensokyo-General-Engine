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
#ifndef INCLUDED_engine_internal_CallbackTable
#include <engine/internal/CallbackTable.h>
#endif
#ifndef INCLUDED_engine_win32_FrameScheduler
#include <engine/win32/FrameScheduler.h>
#endif
#ifndef INCLUDED_engine_win32_Window
#include <engine/win32/Window.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_92bc3b763031a5b9_27_new,"engine.win32.Window","new",0xd0f5b101,"engine.win32.Window.new","engine/win32/Window.hx",27,0x8f4dca8d)
HX_LOCAL_STACK_FRAME(_hx_pos_92bc3b763031a5b9_108_createWindow,"engine.win32.Window","createWindow",0x1fd9574b,"engine.win32.Window.createWindow","engine/win32/Window.hx",108,0x8f4dca8d)
HX_LOCAL_STACK_FRAME(_hx_pos_92bc3b763031a5b9_116_processMsg,"engine.win32.Window","processMsg",0xe9340491,"engine.win32.Window.processMsg","engine/win32/Window.hx",116,0x8f4dca8d)
HX_LOCAL_STACK_FRAME(_hx_pos_92bc3b763031a5b9_120_runFrame,"engine.win32.Window","runFrame",0xa6bfe8a1,"engine.win32.Window.runFrame","engine/win32/Window.hx",120,0x8f4dca8d)
HX_LOCAL_STACK_FRAME(_hx_pos_92bc3b763031a5b9_138_runFrameWith,"engine.win32.Window","runFrameWith",0x5628ef47,"engine.win32.Window.runFrameWith","engine/win32/Window.hx",138,0x8f4dca8d)
HX_LOCAL_STACK_FRAME(_hx_pos_92bc3b763031a5b9_238_destroy,"engine.win32.Window","destroy",0xcf1b721b,"engine.win32.Window.destroy","engine/win32/Window.hx",238,0x8f4dca8d)
HX_LOCAL_STACK_FRAME(_hx_pos_92bc3b763031a5b9_70_trampolineUpdate,"engine.win32.Window","trampolineUpdate",0xc7135385,"engine.win32.Window.trampolineUpdate","engine/win32/Window.hx",70,0x8f4dca8d)
HX_LOCAL_STACK_FRAME(_hx_pos_92bc3b763031a5b9_76_trampolineRender,"engine.win32.Window","trampolineRender",0x453738d2,"engine.win32.Window.trampolineRender","engine/win32/Window.hx",76,0x8f4dca8d)
HX_LOCAL_STACK_FRAME(_hx_pos_92bc3b763031a5b9_83_trampolineResize,"engine.win32.Window","trampolineResize",0x48892770,"engine.win32.Window.trampolineResize","engine/win32/Window.hx",83,0x8f4dca8d)
HX_LOCAL_STACK_FRAME(_hx_pos_92bc3b763031a5b9_89_trampolineDpiChanged,"engine.win32.Window","trampolineDpiChanged",0xcbaba693,"engine.win32.Window.trampolineDpiChanged","engine/win32/Window.hx",89,0x8f4dca8d)
namespace engine{
namespace win32{

void Window_obj::__construct(){
            	HX_GC_STACKFRAME(&_hx_pos_92bc3b763031a5b9_27_new)
HXLINE(  45)		this->scheduledTargetFPS = ((Float)60);
HXLINE(  52)		this->frameScheduler =  ::engine::win32::FrameScheduler_obj::__alloc( HX_CTX ,( (Float)(60) ),( (Float)(60) ));
HXLINE(  53)		this->callbackId = ::engine::internal::CallbackTable_obj::add(::hx::ObjectPtr<OBJ_>(this));
HXLINE(  55)		::cpp::Function< void  (::cpp::UInt64,Float) > _hx_tmp = ::cpp::Function< void (::cpp::UInt64,Float)>(::hx::AnyCast(&::engine::win32::Window_obj::trampolineUpdate ));
HXLINE(  56)		::cpp::Function< int  (::cpp::UInt64,Float) > _hx_tmp1 = ::cpp::Function< int (::cpp::UInt64,Float)>(::hx::AnyCast(&::engine::win32::Window_obj::trampolineRender ));
HXLINE(  57)		::cpp::Function< void  (::cpp::UInt64,unsigned int,unsigned int) > _hx_tmp2 = ::cpp::Function< void (::cpp::UInt64,unsigned int,unsigned int)>(::hx::AnyCast(&::engine::win32::Window_obj::trampolineResize ));
HXLINE(  54)		this->handle = abiWindowCreate(_hx_tmp,_hx_tmp1,_hx_tmp2,::cpp::Function< void (::cpp::UInt64,unsigned int,Float)>(::hx::AnyCast(&::engine::win32::Window_obj::trampolineDpiChanged )),this->callbackId);
HXLINE(  62)		if ((( (int)(this->handle) ) == 0)) {
HXLINE(  63)			::engine::internal::CallbackTable_obj::remove(this->callbackId);
HXLINE(  64)			this->callbackId = ( (::cpp::UInt64)(0) );
HXLINE(  65)			this->frameScheduler->destroy();
HXLINE(  66)			HX_STACK_DO_THROW(HX_W(u"Window: \u521b\u5efa\u7a97\u53e3\u5bf9\u8c61\u5931\u8d25",b7b7,c551));
            		}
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
	return inClassId==(int)0x00000001 || inClassId==(int)0x24efd6c1;
}

bool Window_obj::createWindow(::String title,int clientWidth,int clientHeight,::hx::Null< int >  __o_nCmdShow,::hx::Null< int >  __o_backend){
            		int nCmdShow = __o_nCmdShow.Default(5);
            		int backend = __o_backend.Default(0);
            	HX_STACKFRAME(&_hx_pos_92bc3b763031a5b9_108_createWindow)
HXLINE( 109)		::cpp::UInt64 hr = this->handle;
HXDLIN( 109)		::cpp::UInt64 hr1 = abiWindowGetModuleInstance();
HXDLIN( 109)		int hr2 = abiWindowCreateWindow(hr,hr1,( (unsigned short)(clientWidth) ),( (unsigned short)(clientHeight) ),title.utf8_str(),nCmdShow,backend);
HXLINE( 111)		return (hr2 >= 0);
            	}


HX_DEFINE_DYNAMIC_FUNC5(Window_obj,createWindow,return )

bool Window_obj::processMsg(){
            	HX_STACKFRAME(&_hx_pos_92bc3b763031a5b9_116_processMsg)
HXDLIN( 116)		return abiWindowProcessMsg(this->handle);
            	}


HX_DEFINE_DYNAMIC_FUNC0(Window_obj,processMsg,return )

bool Window_obj::runFrame(::hx::Null< Float >  __o_targetFPS){
            		Float targetFPS = __o_targetFPS.Default(60);
            	HX_STACKFRAME(&_hx_pos_92bc3b763031a5b9_120_runFrame)
HXLINE( 121)		bool _hx_tmp;
HXDLIN( 121)		if (::Math_obj::isFinite(targetFPS)) {
HXLINE( 121)			_hx_tmp = (targetFPS <= 0);
            		}
            		else {
HXLINE( 121)			_hx_tmp = true;
            		}
HXDLIN( 121)		if (_hx_tmp) {
HXLINE( 121)			return false;
            		}
HXLINE( 122)		if ((targetFPS != this->scheduledTargetFPS)) {
HXLINE( 123)			bool _hx_tmp1;
HXDLIN( 123)			if (this->frameScheduler->setTPS(targetFPS)) {
HXLINE( 123)				_hx_tmp1 = !(this->frameScheduler->setFPS(targetFPS));
            			}
            			else {
HXLINE( 123)				_hx_tmp1 = true;
            			}
HXDLIN( 123)			if (_hx_tmp1) {
HXLINE( 123)				return false;
            			}
HXLINE( 124)			this->scheduledTargetFPS = targetFPS;
            		}
HXLINE( 127)		 ABIFrameSchedule frame = this->frameScheduler->advance();
HXLINE( 128)		return this->runFrameWith(( (int)(frame.logicSteps) ),( (int)(frame.waitMilliseconds) ),( (Float)(frame.fixedDeltaSeconds) ),( (Float)(frame.interpolationAlpha) ),(frame.render != 0));
            	}


HX_DEFINE_DYNAMIC_FUNC1(Window_obj,runFrame,return )

bool Window_obj::runFrameWith(int logicSteps,int waitMilliseconds,Float fixedDeltaSeconds,Float interpolationAlpha,bool render){
            	HX_STACKFRAME(&_hx_pos_92bc3b763031a5b9_138_runFrameWith)
HXLINE( 139)		 ABIFrameSchedule frame = ::engine::win32::FrameScheduler_obj::makeSchedule(logicSteps,waitMilliseconds,fixedDeltaSeconds,interpolationAlpha,render);
HXLINE( 141)		bool succeeded = (abiWindowRunFrame(this->handle,frame) >= 0);
HXLINE( 142)		if ((waitMilliseconds > 0)) {
HXLINE( 142)			abiWindowWaitForMessages(this->handle,waitMilliseconds);
            		}
HXLINE( 143)		return succeeded;
            	}


HX_DEFINE_DYNAMIC_FUNC5(Window_obj,runFrameWith,return )

void Window_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_92bc3b763031a5b9_238_destroy)
HXLINE( 239)		if (::hx::IsNotNull( ::engine::internal::CallbackTable_obj::get(this->callbackId) )) {
HXLINE( 239)			::engine::internal::CallbackTable_obj::remove(this->callbackId);
            		}
HXLINE( 240)		this->frameScheduler->destroy();
HXLINE( 242)		if ((( (int)(this->handle) ) != 0)) {
HXLINE( 243)			abiWindowDestroy(this->handle);
HXLINE( 244)			this->handle = ( (::cpp::UInt64)(0) );
            		}
HXLINE( 247)		this->callbackId = ( (::cpp::UInt64)(0) );
            	}


HX_DEFINE_DYNAMIC_FUNC0(Window_obj,destroy,(void))

void Window_obj::trampolineUpdate(::cpp::UInt64 userData,Float deltaSeconds){
            	HX_STACKFRAME(&_hx_pos_92bc3b763031a5b9_70_trampolineUpdate)
HXLINE(  71)		 ::engine::win32::Window window = ( ( ::engine::win32::Window)(::engine::internal::CallbackTable_obj::get(userData)) );
HXLINE(  72)		bool _hx_tmp;
HXDLIN(  72)		if (::hx::IsNotNull( window )) {
HXLINE(  72)			_hx_tmp = ::hx::IsNull( window->onUpdate );
            		}
            		else {
HXLINE(  72)			_hx_tmp = true;
            		}
HXDLIN(  72)		if (_hx_tmp) {
HXLINE(  72)			return;
            		}
HXLINE(  73)		window->onUpdate(deltaSeconds);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(Window_obj,trampolineUpdate,(void))

int Window_obj::trampolineRender(::cpp::UInt64 userData,Float interpolationAlpha){
            	HX_STACKFRAME(&_hx_pos_92bc3b763031a5b9_76_trampolineRender)
HXLINE(  77)		 ::engine::win32::Window window = ( ( ::engine::win32::Window)(::engine::internal::CallbackTable_obj::get(userData)) );
HXLINE(  78)		bool _hx_tmp;
HXDLIN(  78)		if (::hx::IsNotNull( window )) {
HXLINE(  78)			_hx_tmp = ::hx::IsNull( window->onRender );
            		}
            		else {
HXLINE(  78)			_hx_tmp = true;
            		}
HXDLIN(  78)		if (_hx_tmp) {
HXLINE(  78)			return 0;
            		}
HXLINE(  80)		if (( (bool)(window->onRender(interpolationAlpha)) )) {
HXLINE(  80)			return 0;
            		}
            		else {
HXLINE(  80)			return 1;
            		}
HXDLIN(  80)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(Window_obj,trampolineRender,return )

void Window_obj::trampolineResize(::cpp::UInt64 userData,unsigned int width,unsigned int height){
            	HX_STACKFRAME(&_hx_pos_92bc3b763031a5b9_83_trampolineResize)
HXLINE(  84)		 ::engine::win32::Window window = ( ( ::engine::win32::Window)(::engine::internal::CallbackTable_obj::get(userData)) );
HXLINE(  85)		bool _hx_tmp;
HXDLIN(  85)		if (::hx::IsNotNull( window )) {
HXLINE(  85)			_hx_tmp = ::hx::IsNull( window->onResize );
            		}
            		else {
HXLINE(  85)			_hx_tmp = true;
            		}
HXDLIN(  85)		if (_hx_tmp) {
HXLINE(  85)			return;
            		}
HXLINE(  86)		window->onResize(width,height);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(Window_obj,trampolineResize,(void))

void Window_obj::trampolineDpiChanged(::cpp::UInt64 userData,unsigned int dpi,Float scale){
            	HX_STACKFRAME(&_hx_pos_92bc3b763031a5b9_89_trampolineDpiChanged)
HXLINE(  90)		 ::engine::win32::Window window = ( ( ::engine::win32::Window)(::engine::internal::CallbackTable_obj::get(userData)) );
HXLINE(  91)		bool _hx_tmp;
HXDLIN(  91)		if (::hx::IsNotNull( window )) {
HXLINE(  91)			_hx_tmp = ::hx::IsNull( window->onDpiChanged );
            		}
            		else {
HXLINE(  91)			_hx_tmp = true;
            		}
HXDLIN(  91)		if (_hx_tmp) {
HXLINE(  91)			return;
            		}
HXLINE(  92)		window->onDpiChanged(dpi,scale);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(Window_obj,trampolineDpiChanged,(void))


::hx::ObjectPtr< Window_obj > Window_obj::__new() {
	::hx::ObjectPtr< Window_obj > __this = new Window_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< Window_obj > Window_obj::__alloc(::hx::Ctx *_hx_ctx) {
	Window_obj *__this = (Window_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Window_obj), true, "engine.win32.Window"));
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
	HX_MARK_MEMBER_NAME(handle,"handle");
	HX_MARK_MEMBER_NAME(onUpdate,"onUpdate");
	HX_MARK_MEMBER_NAME(onRender,"onRender");
	HX_MARK_MEMBER_NAME(onResize,"onResize");
	HX_MARK_MEMBER_NAME(onDpiChanged,"onDpiChanged");
	HX_MARK_MEMBER_NAME(callbackId,"callbackId");
	HX_MARK_MEMBER_NAME(frameScheduler,"frameScheduler");
	HX_MARK_MEMBER_NAME(scheduledTargetFPS,"scheduledTargetFPS");
	HX_MARK_END_CLASS();
}

void Window_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(handle,"handle");
	HX_VISIT_MEMBER_NAME(onUpdate,"onUpdate");
	HX_VISIT_MEMBER_NAME(onRender,"onRender");
	HX_VISIT_MEMBER_NAME(onResize,"onResize");
	HX_VISIT_MEMBER_NAME(onDpiChanged,"onDpiChanged");
	HX_VISIT_MEMBER_NAME(callbackId,"callbackId");
	HX_VISIT_MEMBER_NAME(frameScheduler,"frameScheduler");
	HX_VISIT_MEMBER_NAME(scheduledTargetFPS,"scheduledTargetFPS");
}

::hx::Val Window_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"handle") ) { return ::hx::Val( handle ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"onUpdate") ) { return ::hx::Val( onUpdate ); }
		if (HX_FIELD_EQ(inName,"onRender") ) { return ::hx::Val( onRender ); }
		if (HX_FIELD_EQ(inName,"onResize") ) { return ::hx::Val( onResize ); }
		if (HX_FIELD_EQ(inName,"runFrame") ) { return ::hx::Val( runFrame_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"callbackId") ) { return ::hx::Val( callbackId ); }
		if (HX_FIELD_EQ(inName,"processMsg") ) { return ::hx::Val( processMsg_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"onDpiChanged") ) { return ::hx::Val( onDpiChanged ); }
		if (HX_FIELD_EQ(inName,"createWindow") ) { return ::hx::Val( createWindow_dyn() ); }
		if (HX_FIELD_EQ(inName,"runFrameWith") ) { return ::hx::Val( runFrameWith_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"frameScheduler") ) { return ::hx::Val( frameScheduler ); }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"scheduledTargetFPS") ) { return ::hx::Val( scheduledTargetFPS ); }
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
	case 6:
		if (HX_FIELD_EQ(inName,"handle") ) { handle=inValue.Cast< ::cpp::UInt64 >(); return inValue; }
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
		if (HX_FIELD_EQ(inName,"frameScheduler") ) { frameScheduler=inValue.Cast<  ::engine::win32::FrameScheduler >(); return inValue; }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"scheduledTargetFPS") ) { scheduledTargetFPS=inValue.Cast< Float >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void Window_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("handle",a8,83,fd,b7));
	outFields->push(HX_("callbackId",00,95,34,41));
	outFields->push(HX_("frameScheduler",4e,bc,a9,f1));
	outFields->push(HX_("scheduledTargetFPS",2b,09,4c,43));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo Window_obj_sMemberStorageInfo[] = {
	{::hx::fsUnknown /* ::cpp::UInt64 */ ,(int)offsetof(Window_obj,handle),HX_("handle",a8,83,fd,b7)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(Window_obj,onUpdate),HX_("onUpdate",88,7c,b2,66)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(Window_obj,onRender),HX_("onRender",d5,61,d6,e4)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(Window_obj,onResize),HX_("onResize",73,50,28,e8)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(Window_obj,onDpiChanged),HX_("onDpiChanged",16,0d,c7,4e)},
	{::hx::fsUnknown /* ::cpp::UInt64 */ ,(int)offsetof(Window_obj,callbackId),HX_("callbackId",00,95,34,41)},
	{::hx::fsObject /*  ::engine::win32::FrameScheduler */ ,(int)offsetof(Window_obj,frameScheduler),HX_("frameScheduler",4e,bc,a9,f1)},
	{::hx::fsFloat,(int)offsetof(Window_obj,scheduledTargetFPS),HX_("scheduledTargetFPS",2b,09,4c,43)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *Window_obj_sStaticStorageInfo = 0;
#endif

static ::String Window_obj_sMemberFields[] = {
	HX_("handle",a8,83,fd,b7),
	HX_("onUpdate",88,7c,b2,66),
	HX_("onRender",d5,61,d6,e4),
	HX_("onResize",73,50,28,e8),
	HX_("onDpiChanged",16,0d,c7,4e),
	HX_("callbackId",00,95,34,41),
	HX_("frameScheduler",4e,bc,a9,f1),
	HX_("scheduledTargetFPS",2b,09,4c,43),
	HX_("createWindow",0c,d4,e1,74),
	HX_("processMsg",12,1f,20,d7),
	HX_("runFrame",e2,b0,b8,0e),
	HX_("runFrameWith",08,6c,31,ab),
	HX_("destroy",fa,2c,86,24),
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
	__mClass->mName = HX_("engine.win32.Window",8f,1c,2f,e0);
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

} // end namespace engine
} // end namespace win32
