// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_framework_flixel_FlxBasic
#include <framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_framework_flixel_FlxG
#include <framework/flixel/FlxG.h>
#endif
#ifndef INCLUDED_framework_flixel_FlxState
#include <framework/flixel/FlxState.h>
#endif
#ifndef INCLUDED_framework_flixel_group_FlxTypedContainer
#include <framework/flixel/group/FlxTypedContainer.h>
#endif
#ifndef INCLUDED_framework_flixel_group_FlxTypedGroup
#include <framework/flixel/group/FlxTypedGroup.h>
#endif
#ifndef INCLUDED_framework_game_GameState
#include <framework/game/GameState.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_a16a1d18a23e2ccc_40_new,"framework.flixel.FlxState","new",0xe9b9da33,"framework.flixel.FlxState.new","framework/flixel/FlxState.hx",40,0x268e2e7d)
HX_DEFINE_STACK_FRAME(_hx_pos_a16a1d18a23e2ccc_41_new,"framework.flixel.FlxState","new",0xe9b9da33,"framework.flixel.FlxState.new","framework/flixel/FlxState.hx",41,0x268e2e7d)
HX_DEFINE_STACK_FRAME(_hx_pos_a16a1d18a23e2ccc_42_new,"framework.flixel.FlxState","new",0xe9b9da33,"framework.flixel.FlxState.new","framework/flixel/FlxState.hx",42,0x268e2e7d)
HX_DEFINE_STACK_FRAME(_hx_pos_a16a1d18a23e2ccc_43_new,"framework.flixel.FlxState","new",0xe9b9da33,"framework.flixel.FlxState.new","framework/flixel/FlxState.hx",43,0x268e2e7d)
HX_DEFINE_STACK_FRAME(_hx_pos_a16a1d18a23e2ccc_47_new,"framework.flixel.FlxState","new",0xe9b9da33,"framework.flixel.FlxState.new","framework/flixel/FlxState.hx",47,0x268e2e7d)
HX_DEFINE_STACK_FRAME(_hx_pos_a16a1d18a23e2ccc_52_new,"framework.flixel.FlxState","new",0xe9b9da33,"framework.flixel.FlxState.new","framework/flixel/FlxState.hx",52,0x268e2e7d)
HX_DEFINE_STACK_FRAME(_hx_pos_a16a1d18a23e2ccc_35_new,"framework.flixel.FlxState","new",0xe9b9da33,"framework.flixel.FlxState.new","framework/flixel/FlxState.hx",35,0x268e2e7d)
HX_LOCAL_STACK_FRAME(_hx_pos_a16a1d18a23e2ccc_56_create,"framework.flixel.FlxState","create",0x74cd0309,"framework.flixel.FlxState.create","framework/flixel/FlxState.hx",56,0x268e2e7d)
HX_LOCAL_STACK_FRAME(_hx_pos_a16a1d18a23e2ccc_59_onEnter,"framework.flixel.FlxState","onEnter",0xb3eefacc,"framework.flixel.FlxState.onEnter","framework/flixel/FlxState.hx",59,0x268e2e7d)
HX_LOCAL_STACK_FRAME(_hx_pos_a16a1d18a23e2ccc_62_onExit,"framework.flixel.FlxState","onExit",0xde659bea,"framework.flixel.FlxState.onExit","framework/flixel/FlxState.hx",62,0x268e2e7d)
HX_LOCAL_STACK_FRAME(_hx_pos_a16a1d18a23e2ccc_65_update,"framework.flixel.FlxState","update",0x7fc32216,"framework.flixel.FlxState.update","framework/flixel/FlxState.hx",65,0x268e2e7d)
HX_LOCAL_STACK_FRAME(_hx_pos_a16a1d18a23e2ccc_69_draw,"framework.flixel.FlxState","draw",0x9252bad1,"framework.flixel.FlxState.draw","framework/flixel/FlxState.hx",69,0x268e2e7d)
HX_LOCAL_STACK_FRAME(_hx_pos_a16a1d18a23e2ccc_97_handleNativeDestroy,"framework.flixel.FlxState","handleNativeDestroy",0x0390bf2e,"framework.flixel.FlxState.handleNativeDestroy","framework/flixel/FlxState.hx",97,0x268e2e7d)
HX_LOCAL_STACK_FRAME(_hx_pos_a16a1d18a23e2ccc_103_destroy,"framework.flixel.FlxState","destroy",0xd1b11c4d,"framework.flixel.FlxState.destroy","framework/flixel/FlxState.hx",103,0x268e2e7d)
namespace framework{
namespace flixel{

void FlxState_obj::__construct(){
            		HX_BEGIN_LOCAL_FUNC_S1(::hx::LocalFunc,_hx_Closure_0, ::framework::flixel::FlxState,_gthis) HXARGC(0)
            		void _hx_run(){
            			HX_STACKFRAME(&_hx_pos_a16a1d18a23e2ccc_40_new)
HXLINE(  40)			_gthis->create();
            		}
            		HX_END_LOCAL_FUNC0((void))

            		HX_BEGIN_LOCAL_FUNC_S1(::hx::LocalFunc,_hx_Closure_1, ::framework::flixel::FlxState,_gthis) HXARGC(0)
            		void _hx_run(){
            			HX_STACKFRAME(&_hx_pos_a16a1d18a23e2ccc_41_new)
HXLINE(  41)			_gthis->onEnter();
            		}
            		HX_END_LOCAL_FUNC0((void))

            		HX_BEGIN_LOCAL_FUNC_S1(::hx::LocalFunc,_hx_Closure_2, ::framework::flixel::FlxState,_gthis) HXARGC(0)
            		void _hx_run(){
            			HX_STACKFRAME(&_hx_pos_a16a1d18a23e2ccc_42_new)
HXLINE(  42)			_gthis->onExit();
            		}
            		HX_END_LOCAL_FUNC0((void))

            		HX_BEGIN_LOCAL_FUNC_S1(::hx::LocalFunc,_hx_Closure_3, ::framework::flixel::FlxState,_gthis) HXARGC(1)
            		void _hx_run(Float deltaTime){
            			HX_STACKFRAME(&_hx_pos_a16a1d18a23e2ccc_43_new)
HXLINE(  44)			::framework::flixel::FlxG_obj::elapsed = deltaTime;
HXLINE(  45)			_gthis->update(deltaTime);
            		}
            		HX_END_LOCAL_FUNC1((void))

            		HX_BEGIN_LOCAL_FUNC_S1(::hx::LocalFunc,_hx_Closure_4, ::framework::flixel::FlxState,_gthis) HXARGC(1)
            		void _hx_run(::cpp::UInt64 renderer){
            			HX_STACKFRAME(&_hx_pos_a16a1d18a23e2ccc_47_new)
HXLINE(  48)			::framework::flixel::FlxG_obj::rendererHandle = renderer;
HXLINE(  49)			_gthis->draw();
HXLINE(  50)			if (::framework::flixel::FlxG_obj::shouldFlushSpriteBatch()) {
HXLINE(  50)				::framework::flixel::FlxG_obj::flushSpriteBatch();
            			}
            		}
            		HX_END_LOCAL_FUNC1((void))

            		HX_BEGIN_LOCAL_FUNC_S1(::hx::LocalFunc,_hx_Closure_5, ::framework::flixel::FlxState,_gthis) HXARGC(0)
            		void _hx_run(){
            			HX_STACKFRAME(&_hx_pos_a16a1d18a23e2ccc_52_new)
HXLINE(  52)			_gthis->handleNativeDestroy();
            		}
            		HX_END_LOCAL_FUNC0((void))

            	HX_STACKFRAME(&_hx_pos_a16a1d18a23e2ccc_35_new)
HXDLIN(  35)		 ::framework::flixel::FlxState _gthis = ::hx::ObjectPtr<OBJ_>(this);
HXLINE(  36)		super::__construct(null());
HXLINE(  38)		 ::framework::game::GameState state = ::framework::game::GameState_obj::create();
HXLINE(  39)		this->nativeState = state;
HXLINE(  40)		state->onCreate =  ::Dynamic(new _hx_Closure_0(_gthis));
HXLINE(  41)		state->onEnter =  ::Dynamic(new _hx_Closure_1(_gthis));
HXLINE(  42)		state->onExit =  ::Dynamic(new _hx_Closure_2(_gthis));
HXLINE(  43)		state->onUpdate =  ::Dynamic(new _hx_Closure_3(_gthis));
HXLINE(  47)		state->onDraw =  ::Dynamic(new _hx_Closure_4(_gthis));
HXLINE(  52)		state->onDestroy =  ::Dynamic(new _hx_Closure_5(_gthis));
            	}

Dynamic FlxState_obj::__CreateEmpty() { return new FlxState_obj; }

void *FlxState_obj::_hx_vtable = 0;

Dynamic FlxState_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxState_obj > _hx_result = new FlxState_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxState_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x4d634200) {
		if (inClassId<=(int)0x27b0c479) {
			return inClassId==(int)0x00000001 || inClassId==(int)0x27b0c479;
		} else {
			return inClassId==(int)0x4d634200;
		}
	} else {
		return inClassId==(int)0x515f7916 || inClassId==(int)0x77ba379a;
	}
}

void FlxState_obj::create(){
            	HX_STACKFRAME(&_hx_pos_a16a1d18a23e2ccc_56_create)
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxState_obj,create,(void))

void FlxState_obj::onEnter(){
            	HX_STACKFRAME(&_hx_pos_a16a1d18a23e2ccc_59_onEnter)
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxState_obj,onEnter,(void))

void FlxState_obj::onExit(){
            	HX_STACKFRAME(&_hx_pos_a16a1d18a23e2ccc_62_onExit)
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxState_obj,onExit,(void))

void FlxState_obj::update(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_a16a1d18a23e2ccc_65_update)
HXDLIN(  65)		this->super::update(elapsed);
            	}


void FlxState_obj::draw(){
            	HX_STACKFRAME(&_hx_pos_a16a1d18a23e2ccc_69_draw)
HXDLIN(  69)		this->super::draw();
            	}


void FlxState_obj::handleNativeDestroy(){
            	HX_STACKFRAME(&_hx_pos_a16a1d18a23e2ccc_97_handleNativeDestroy)
HXLINE(  98)		this->nativeState = null();
HXLINE( 100)		this->destroy();
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxState_obj,handleNativeDestroy,(void))

void FlxState_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_a16a1d18a23e2ccc_103_destroy)
HXLINE( 104)		if (this->destroyed) {
HXLINE( 104)			return;
            		}
HXLINE( 106)		 ::framework::game::GameState state = this->nativeState;
HXLINE( 107)		this->nativeState = null();
HXLINE( 108)		if (::hx::IsNotNull( state )) {
HXLINE( 110)			state->onDestroy = null();
HXLINE( 111)			state->destroy();
            		}
HXLINE( 114)		this->super::destroy();
            	}



::hx::ObjectPtr< FlxState_obj > FlxState_obj::__new() {
	::hx::ObjectPtr< FlxState_obj > __this = new FlxState_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< FlxState_obj > FlxState_obj::__alloc(::hx::Ctx *_hx_ctx) {
	FlxState_obj *__this = (FlxState_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxState_obj), true, "framework.flixel.FlxState"));
	*(void **)__this = FlxState_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

FlxState_obj::FlxState_obj()
{
}

void FlxState_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxState);
	HX_MARK_MEMBER_NAME(nativeState,"nativeState");
	 ::framework::flixel::group::FlxTypedGroup_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void FlxState_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(nativeState,"nativeState");
	 ::framework::flixel::group::FlxTypedGroup_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val FlxState_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"draw") ) { return ::hx::Val( draw_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"create") ) { return ::hx::Val( create_dyn() ); }
		if (HX_FIELD_EQ(inName,"onExit") ) { return ::hx::Val( onExit_dyn() ); }
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"onEnter") ) { return ::hx::Val( onEnter_dyn() ); }
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"nativeState") ) { return ::hx::Val( nativeState ); }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"handleNativeDestroy") ) { return ::hx::Val( handleNativeDestroy_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxState_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 11:
		if (HX_FIELD_EQ(inName,"nativeState") ) { nativeState=inValue.Cast<  ::framework::game::GameState >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxState_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("nativeState",fa,f8,06,eb));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxState_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::framework::game::GameState */ ,(int)offsetof(FlxState_obj,nativeState),HX_("nativeState",fa,f8,06,eb)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxState_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxState_obj_sMemberFields[] = {
	HX_("nativeState",fa,f8,06,eb),
	HX_("create",fc,66,0f,7c),
	HX_("onEnter",79,0b,c4,06),
	HX_("onExit",dd,ff,a7,e5),
	HX_("update",09,86,05,87),
	HX_("draw",04,2c,70,42),
	HX_("handleNativeDestroy",5b,9f,d2,ec),
	HX_("destroy",fa,2c,86,24),
	::String(null()) };

::hx::Class FlxState_obj::__mClass;

void FlxState_obj::__register()
{
	FlxState_obj _hx_dummy;
	FlxState_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("framework.flixel.FlxState",c1,44,36,18);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxState_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxState_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxState_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxState_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace framework
} // end namespace flixel
