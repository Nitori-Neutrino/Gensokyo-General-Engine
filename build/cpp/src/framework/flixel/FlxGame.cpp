// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_engine_graphic_Renderer
#include <engine/graphic/Renderer.h>
#endif
#ifndef INCLUDED_engine_win32_Window
#include <engine/win32/Window.h>
#endif
#ifndef INCLUDED_framework_flixel_FlxBasic
#include <framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_framework_flixel_FlxCamera
#include <framework/flixel/FlxCamera.h>
#endif
#ifndef INCLUDED_framework_flixel_FlxG
#include <framework/flixel/FlxG.h>
#endif
#ifndef INCLUDED_framework_flixel_FlxGame
#include <framework/flixel/FlxGame.h>
#endif
#ifndef INCLUDED_framework_flixel_FlxState
#include <framework/flixel/FlxState.h>
#endif
#ifndef INCLUDED_framework_flixel_graphic_d3_FlxCamera3D
#include <framework/flixel/graphic/d3/FlxCamera3D.h>
#endif
#ifndef INCLUDED_framework_flixel_group_FlxTypedContainer
#include <framework/flixel/group/FlxTypedContainer.h>
#endif
#ifndef INCLUDED_framework_flixel_group_FlxTypedGroup
#include <framework/flixel/group/FlxTypedGroup.h>
#endif
#ifndef INCLUDED_framework_flixel_input_FlxKeys
#include <framework/flixel/input/FlxKeys.h>
#endif
#ifndef INCLUDED_framework_flixel_input_FlxMouse
#include <framework/flixel/input/FlxMouse.h>
#endif
#ifndef INCLUDED_framework_flixel_sound_FlxSoundManager
#include <framework/flixel/sound/FlxSoundManager.h>
#endif
#ifndef INCLUDED_framework_flixel_tool_FlxTimer
#include <framework/flixel/tool/FlxTimer.h>
#endif
#ifndef INCLUDED_framework_flixel_tween_FlxTween
#include <framework/flixel/tween/FlxTween.h>
#endif
#ifndef INCLUDED_framework_flixel_tween_FlxTweenManager
#include <framework/flixel/tween/FlxTweenManager.h>
#endif
#ifndef INCLUDED_framework_game_GameState
#include <framework/game/GameState.h>
#endif
#ifndef INCLUDED_framework_game_StateManager
#include <framework/game/StateManager.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_1e9adb486ce19d1a_22_new,"framework.flixel.FlxGame","new",0x2067f534,"framework.flixel.FlxGame.new","framework/flixel/FlxGame.hx",22,0x2c1606dc)
HX_LOCAL_STACK_FRAME(_hx_pos_1e9adb486ce19d1a_141_update,"framework.flixel.FlxGame","update",0x03411db5,"framework.flixel.FlxGame.update","framework/flixel/FlxGame.hx",141,0x2c1606dc)
HX_LOCAL_STACK_FRAME(_hx_pos_1e9adb486ce19d1a_192_shutdown,"framework.flixel.FlxGame","shutdown",0x1f1dd742,"framework.flixel.FlxGame.shutdown","framework/flixel/FlxGame.hx",192,0x2c1606dc)
HX_LOCAL_STACK_FRAME(_hx_pos_1e9adb486ce19d1a_241_processRequests,"framework.flixel.FlxGame","processRequests",0xd2fb7ea7,"framework.flixel.FlxGame.processRequests","framework/flixel/FlxGame.hx",241,0x2c1606dc)
namespace framework{
namespace flixel{

void FlxGame_obj::__construct(int width,int height, ::framework::flixel::FlxState initialState,::String __o_title, ::Dynamic __o_targetFPS){
            		::String title = __o_title;
            		if (::hx::IsNull(__o_title)) title = HX_("G2E Flixel",02,12,1a,97);
            		 ::Dynamic targetFPS = __o_targetFPS;
            		if (::hx::IsNull(__o_targetFPS)) targetFPS = 60;
            	HX_GC_STACKFRAME(&_hx_pos_1e9adb486ce19d1a_22_new)
HXLINE(  43)		this->running = false;
HXLINE(  42)		this->started = false;
HXLINE(  49)		bool _hx_tmp;
HXDLIN(  49)		if ((width > 0)) {
HXLINE(  49)			_hx_tmp = (height <= 0);
            		}
            		else {
HXLINE(  49)			_hx_tmp = true;
            		}
HXDLIN(  49)		if (_hx_tmp) {
HXLINE(  49)			HX_STACK_DO_THROW(HX_W(u"FlxGame: \u975e\u6cd5\u7a97\u53e3\u5c3a\u5bf8",e7ec,d9a7));
            		}
HXLINE(  50)		if (::hx::IsNull( initialState )) {
HXLINE(  50)			HX_STACK_DO_THROW(HX_W(u"FlxGame: \u521d\u59cb\u72b6\u6001\u4e0d\u80fd\u4e3a\u7a7a",9988,470f));
            		}
HXLINE(  52)		this->width = width;
HXLINE(  53)		this->height = height;
HXLINE(  54)		this->initialState = initialState;
HXLINE(  55)		this->title = title;
HXLINE(  56)		this->targetFPS = ( (Float)(targetFPS) );
HXLINE(  58)		this->manager =  ::framework::game::StateManager_obj::__alloc( HX_CTX );
HXLINE(  59)		::framework::flixel::FlxG_obj::game = ::hx::ObjectPtr<OBJ_>(this);
HXLINE(  60)		::framework::flixel::FlxG_obj::width = width;
HXLINE(  61)		::framework::flixel::FlxG_obj::height = height;
HXLINE(  63)		 ::framework::flixel::FlxCamera camera =  ::framework::flixel::FlxCamera_obj::__alloc( HX_CTX );
HXLINE(  64)		camera->resize(width,height);
HXLINE(  65)		::framework::flixel::FlxG_obj::camera = camera;
HXLINE(  67)		 ::framework::flixel::graphic::d3::FlxCamera3D camera3D =  ::framework::flixel::graphic::d3::FlxCamera3D_obj::__alloc( HX_CTX );
HXLINE(  68)		camera3D->resize(width,height,null(),null());
HXLINE(  69)		::framework::flixel::FlxG_obj::camera3D = camera3D;
HXLINE(  71)		if (!(this->manager->switchTo(initialState->nativeState))) {
HXLINE(  72)			this->manager->destroy();
HXLINE(  73)			::framework::flixel::FlxG_obj::camera = null();
HXLINE(  74)			::framework::flixel::FlxG_obj::camera3D->destroy();
HXLINE(  75)			::framework::flixel::FlxG_obj::camera3D = null();
HXLINE(  76)			::framework::flixel::FlxG_obj::game = null();
HXLINE(  77)			HX_STACK_DO_THROW(HX_W(u"FlxGame: \u521d\u59cb\u72b6\u6001\u5207\u6362\u5931\u8d25",db0b,ed13));
            		}
HXLINE(  79)		::framework::flixel::FlxG_obj::state = initialState;
            	}

Dynamic FlxGame_obj::__CreateEmpty() { return new FlxGame_obj; }

void *FlxGame_obj::_hx_vtable = 0;

Dynamic FlxGame_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxGame_obj > _hx_result = new FlxGame_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2],inArgs[3],inArgs[4]);
	return _hx_result;
}

bool FlxGame_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x52e16a8a;
}

void FlxGame_obj::update(Float deltaTime){
            	HX_GC_STACKFRAME(&_hx_pos_1e9adb486ce19d1a_141_update)
HXLINE( 142)		::framework::flixel::FlxG_obj::elapsed = deltaTime;
HXLINE( 143)		::framework::flixel::FlxG_obj::keys->updateSnapshot();
HXLINE( 144)		::framework::flixel::FlxG_obj::mouse->updateSnapshot();
HXLINE( 145)		::framework::flixel::tool::FlxTimer_obj::updateAll(deltaTime);
HXLINE( 146)		 ::framework::flixel::tween::FlxTweenManager _hx_tmp;
HXDLIN( 146)		if (::hx::IsNull( ::framework::flixel::tween::FlxTween_obj::_globalManager )) {
HXLINE( 146)			_hx_tmp = (::framework::flixel::tween::FlxTween_obj::_globalManager =  ::framework::flixel::tween::FlxTweenManager_obj::__alloc( HX_CTX ));
            		}
            		else {
HXLINE( 146)			_hx_tmp = ::framework::flixel::tween::FlxTween_obj::_globalManager;
            		}
HXDLIN( 146)		_hx_tmp->update(deltaTime);
HXLINE( 147)		::framework::flixel::FlxG_obj::sound->update(deltaTime);
HXLINE( 148)		this->processRequests();
HXLINE( 149)		this->manager->update(deltaTime);
HXLINE( 151)		if (::hx::IsNotNull( ::framework::flixel::FlxG_obj::camera )) {
HXLINE( 151)			::framework::flixel::FlxG_obj::camera->update(deltaTime);
            		}
HXLINE( 152)		if (::hx::IsNotNull( ::framework::flixel::FlxG_obj::camera3D )) {
HXLINE( 152)			::framework::flixel::FlxG_obj::camera3D->update(deltaTime);
            		}
HXLINE( 153)		::framework::flixel::FlxG_obj::lights3D->update(deltaTime);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxGame_obj,update,(void))

void FlxGame_obj::shutdown(){
            	HX_STACKFRAME(&_hx_pos_1e9adb486ce19d1a_192_shutdown)
HXLINE( 193)		this->running = false;
HXLINE( 195)		::framework::flixel::tool::FlxTimer_obj::cancelAll();
HXLINE( 196)		::framework::flixel::tween::FlxTween_obj::releaseGlobalManager();
HXLINE( 197)		::framework::flixel::FlxG_obj::sound->destroy(true);
HXLINE( 198)		::framework::flixel::FlxG_obj::releaseTextResources();
HXLINE( 200)		if (::hx::IsNotNull( this->window )) {
HXLINE( 201)			this->window->onUpdate = null();
HXLINE( 202)			this->window->onRender = null();
HXLINE( 203)			this->window->onResize = null();
HXLINE( 204)			this->window->onDpiChanged = null();
HXLINE( 205)			this->window->destroy();
HXLINE( 206)			this->window = null();
            		}
HXLINE( 209)		this->renderer = null();
HXLINE( 210)		this->started = false;
HXLINE( 213)		if (::hx::IsNotNull( ::framework::flixel::FlxG_obj::pendingState )) {
HXLINE( 214)			::framework::flixel::FlxG_obj::pendingState->destroy();
HXLINE( 215)			::framework::flixel::FlxG_obj::pendingState = null();
            		}
HXLINE( 217)		if (::hx::IsNotNull( ::framework::flixel::FlxG_obj::pendingSubState )) {
HXLINE( 218)			::framework::flixel::FlxG_obj::pendingSubState->destroy();
HXLINE( 219)			::framework::flixel::FlxG_obj::pendingSubState = null();
            		}
HXLINE( 221)		::framework::flixel::FlxG_obj::closeSubStateRequested = false;
HXLINE( 223)		if (::hx::IsNotNull( this->manager )) {
HXLINE( 223)			this->manager->destroy();
            		}
HXLINE( 225)		if (::hx::IsNotNull( ::framework::flixel::FlxG_obj::camera )) {
HXLINE( 226)			::framework::flixel::FlxG_obj::camera->destroy();
HXLINE( 227)			::framework::flixel::FlxG_obj::camera = null();
            		}
HXLINE( 229)		if (::hx::IsNotNull( ::framework::flixel::FlxG_obj::camera3D )) {
HXLINE( 230)			::framework::flixel::FlxG_obj::camera3D->destroy();
HXLINE( 231)			::framework::flixel::FlxG_obj::camera3D = null();
            		}
HXLINE( 233)		::framework::flixel::FlxG_obj::lights3D->destroyMembers();
HXLINE( 235)		::framework::flixel::FlxG_obj::renderer = null();
HXLINE( 236)		::framework::flixel::FlxG_obj::rendererHandle = ( (::cpp::UInt64)(0) );
HXLINE( 237)		::framework::flixel::FlxG_obj::state = null();
HXLINE( 238)		if (::hx::IsInstanceEq( ::framework::flixel::FlxG_obj::game,::hx::ObjectPtr<OBJ_>(this) )) {
HXLINE( 238)			::framework::flixel::FlxG_obj::game = null();
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxGame_obj,shutdown,(void))

void FlxGame_obj::processRequests(){
            	HX_GC_STACKFRAME(&_hx_pos_1e9adb486ce19d1a_241_processRequests)
HXLINE( 242)		if (::framework::flixel::FlxG_obj::closeSubStateRequested) {
HXLINE( 243)			::framework::flixel::FlxG_obj::closeSubStateRequested = false;
HXLINE( 244)			this->manager->closeSubState();
            		}
HXLINE( 247)		 ::framework::flixel::FlxState subState = ::framework::flixel::FlxG_obj::pendingSubState;
HXLINE( 248)		if (::hx::IsNotNull( subState )) {
HXLINE( 249)			::framework::flixel::FlxG_obj::pendingSubState = null();
HXLINE( 250)			if (!(this->manager->openSubState(subState->nativeState))) {
HXLINE( 250)				subState->destroy();
            			}
            		}
HXLINE( 253)		 ::framework::flixel::FlxState nextState = ::framework::flixel::FlxG_obj::pendingState;
HXLINE( 254)		if (::hx::IsNotNull( nextState )) {
HXLINE( 255)			::framework::flixel::FlxG_obj::pendingState = null();
HXLINE( 258)			 ::framework::flixel::tween::FlxTweenManager _hx_tmp;
HXDLIN( 258)			if (::hx::IsNull( ::framework::flixel::tween::FlxTween_obj::_globalManager )) {
HXLINE( 258)				_hx_tmp = (::framework::flixel::tween::FlxTween_obj::_globalManager =  ::framework::flixel::tween::FlxTweenManager_obj::__alloc( HX_CTX ));
            			}
            			else {
HXLINE( 258)				_hx_tmp = ::framework::flixel::tween::FlxTween_obj::_globalManager;
            			}
HXDLIN( 258)			_hx_tmp->clear();
HXLINE( 260)			if (this->manager->switchTo(nextState->nativeState)) {
HXLINE( 261)				::framework::flixel::FlxG_obj::state = nextState;
            			}
            			else {
HXLINE( 263)				nextState->destroy();
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxGame_obj,processRequests,(void))


::hx::ObjectPtr< FlxGame_obj > FlxGame_obj::__new(int width,int height, ::framework::flixel::FlxState initialState,::String __o_title, ::Dynamic __o_targetFPS) {
	::hx::ObjectPtr< FlxGame_obj > __this = new FlxGame_obj();
	__this->__construct(width,height,initialState,__o_title,__o_targetFPS);
	return __this;
}

::hx::ObjectPtr< FlxGame_obj > FlxGame_obj::__alloc(::hx::Ctx *_hx_ctx,int width,int height, ::framework::flixel::FlxState initialState,::String __o_title, ::Dynamic __o_targetFPS) {
	FlxGame_obj *__this = (FlxGame_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxGame_obj), true, "framework.flixel.FlxGame"));
	*(void **)__this = FlxGame_obj::_hx_vtable;
	__this->__construct(width,height,initialState,__o_title,__o_targetFPS);
	return __this;
}

FlxGame_obj::FlxGame_obj()
{
}

void FlxGame_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxGame);
	HX_MARK_MEMBER_NAME(width,"width");
	HX_MARK_MEMBER_NAME(height,"height");
	HX_MARK_MEMBER_NAME(title,"title");
	HX_MARK_MEMBER_NAME(targetFPS,"targetFPS");
	HX_MARK_MEMBER_NAME(manager,"manager");
	HX_MARK_MEMBER_NAME(window,"window");
	HX_MARK_MEMBER_NAME(renderer,"renderer");
	HX_MARK_MEMBER_NAME(initialState,"initialState");
	HX_MARK_MEMBER_NAME(started,"started");
	HX_MARK_MEMBER_NAME(running,"running");
	HX_MARK_END_CLASS();
}

void FlxGame_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(width,"width");
	HX_VISIT_MEMBER_NAME(height,"height");
	HX_VISIT_MEMBER_NAME(title,"title");
	HX_VISIT_MEMBER_NAME(targetFPS,"targetFPS");
	HX_VISIT_MEMBER_NAME(manager,"manager");
	HX_VISIT_MEMBER_NAME(window,"window");
	HX_VISIT_MEMBER_NAME(renderer,"renderer");
	HX_VISIT_MEMBER_NAME(initialState,"initialState");
	HX_VISIT_MEMBER_NAME(started,"started");
	HX_VISIT_MEMBER_NAME(running,"running");
}

::hx::Val FlxGame_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"width") ) { return ::hx::Val( width ); }
		if (HX_FIELD_EQ(inName,"title") ) { return ::hx::Val( title ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"height") ) { return ::hx::Val( height ); }
		if (HX_FIELD_EQ(inName,"window") ) { return ::hx::Val( window ); }
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"manager") ) { return ::hx::Val( manager ); }
		if (HX_FIELD_EQ(inName,"started") ) { return ::hx::Val( started ); }
		if (HX_FIELD_EQ(inName,"running") ) { return ::hx::Val( running ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"renderer") ) { return ::hx::Val( renderer ); }
		if (HX_FIELD_EQ(inName,"shutdown") ) { return ::hx::Val( shutdown_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"targetFPS") ) { return ::hx::Val( targetFPS ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"initialState") ) { return ::hx::Val( initialState ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"processRequests") ) { return ::hx::Val( processRequests_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxGame_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"width") ) { width=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"title") ) { title=inValue.Cast< ::String >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"height") ) { height=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"window") ) { window=inValue.Cast<  ::engine::win32::Window >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"manager") ) { manager=inValue.Cast<  ::framework::game::StateManager >(); return inValue; }
		if (HX_FIELD_EQ(inName,"started") ) { started=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"running") ) { running=inValue.Cast< bool >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"renderer") ) { renderer=inValue.Cast<  ::engine::graphic::Renderer >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"targetFPS") ) { targetFPS=inValue.Cast< Float >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"initialState") ) { initialState=inValue.Cast<  ::framework::flixel::FlxState >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxGame_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("width",06,b6,62,ca));
	outFields->push(HX_("height",e7,07,4c,02));
	outFields->push(HX_("title",98,15,3b,10));
	outFields->push(HX_("targetFPS",18,99,2c,69));
	outFields->push(HX_("manager",6d,92,c1,13));
	outFields->push(HX_("window",f0,93,8c,52));
	outFields->push(HX_("renderer",43,c5,db,b2));
	outFields->push(HX_("initialState",ed,76,1b,48));
	outFields->push(HX_("started",41,29,1b,35));
	outFields->push(HX_("running",ff,6d,69,eb));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxGame_obj_sMemberStorageInfo[] = {
	{::hx::fsInt,(int)offsetof(FlxGame_obj,width),HX_("width",06,b6,62,ca)},
	{::hx::fsInt,(int)offsetof(FlxGame_obj,height),HX_("height",e7,07,4c,02)},
	{::hx::fsString,(int)offsetof(FlxGame_obj,title),HX_("title",98,15,3b,10)},
	{::hx::fsFloat,(int)offsetof(FlxGame_obj,targetFPS),HX_("targetFPS",18,99,2c,69)},
	{::hx::fsObject /*  ::framework::game::StateManager */ ,(int)offsetof(FlxGame_obj,manager),HX_("manager",6d,92,c1,13)},
	{::hx::fsObject /*  ::engine::win32::Window */ ,(int)offsetof(FlxGame_obj,window),HX_("window",f0,93,8c,52)},
	{::hx::fsObject /*  ::engine::graphic::Renderer */ ,(int)offsetof(FlxGame_obj,renderer),HX_("renderer",43,c5,db,b2)},
	{::hx::fsObject /*  ::framework::flixel::FlxState */ ,(int)offsetof(FlxGame_obj,initialState),HX_("initialState",ed,76,1b,48)},
	{::hx::fsBool,(int)offsetof(FlxGame_obj,started),HX_("started",41,29,1b,35)},
	{::hx::fsBool,(int)offsetof(FlxGame_obj,running),HX_("running",ff,6d,69,eb)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxGame_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxGame_obj_sMemberFields[] = {
	HX_("width",06,b6,62,ca),
	HX_("height",e7,07,4c,02),
	HX_("title",98,15,3b,10),
	HX_("targetFPS",18,99,2c,69),
	HX_("manager",6d,92,c1,13),
	HX_("window",f0,93,8c,52),
	HX_("renderer",43,c5,db,b2),
	HX_("initialState",ed,76,1b,48),
	HX_("started",41,29,1b,35),
	HX_("running",ff,6d,69,eb),
	HX_("update",09,86,05,87),
	HX_("shutdown",96,fc,0b,6b),
	HX_("processRequests",d3,6b,d9,0f),
	::String(null()) };

::hx::Class FlxGame_obj::__mClass;

void FlxGame_obj::__register()
{
	FlxGame_obj _hx_dummy;
	FlxGame_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("framework.flixel.FlxGame",42,8b,98,22);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxGame_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxGame_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxGame_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxGame_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace framework
} // end namespace flixel
