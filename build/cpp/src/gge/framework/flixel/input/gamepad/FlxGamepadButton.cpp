// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_framework_flixel_input_gamepad_FlxGamepad
#include <gge/framework/flixel/input/gamepad/FlxGamepad.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_input_gamepad_FlxGamepadButton
#include <gge/framework/flixel/input/gamepad/FlxGamepadButton.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_f0050b241dfde0e2_22_new,"gge.framework.flixel.input.gamepad.FlxGamepadButton","new",0xfa01113d,"gge.framework.flixel.input.gamepad.FlxGamepadButton.new","gge/framework/flixel/input/gamepad/FlxGamepadButton.hx",22,0x7d87c732)
namespace gge{
namespace framework{
namespace flixel{
namespace input{
namespace gamepad{

void FlxGamepadButton_obj::__construct( ::gge::framework::flixel::input::gamepad::FlxGamepad gamepad,int state){
            	HX_STACKFRAME(&_hx_pos_f0050b241dfde0e2_22_new)
HXLINE(  23)		this->gamepad = gamepad;
HXLINE(  24)		this->state = state;
            	}

Dynamic FlxGamepadButton_obj::__CreateEmpty() { return new FlxGamepadButton_obj; }

void *FlxGamepadButton_obj::_hx_vtable = 0;

Dynamic FlxGamepadButton_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxGamepadButton_obj > _hx_result = new FlxGamepadButton_obj();
	_hx_result->__construct(inArgs[0],inArgs[1]);
	return _hx_result;
}

bool FlxGamepadButton_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x74d44ab1;
}


::hx::ObjectPtr< FlxGamepadButton_obj > FlxGamepadButton_obj::__new( ::gge::framework::flixel::input::gamepad::FlxGamepad gamepad,int state) {
	::hx::ObjectPtr< FlxGamepadButton_obj > __this = new FlxGamepadButton_obj();
	__this->__construct(gamepad,state);
	return __this;
}

::hx::ObjectPtr< FlxGamepadButton_obj > FlxGamepadButton_obj::__alloc(::hx::Ctx *_hx_ctx, ::gge::framework::flixel::input::gamepad::FlxGamepad gamepad,int state) {
	FlxGamepadButton_obj *__this = (FlxGamepadButton_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxGamepadButton_obj), true, "gge.framework.flixel.input.gamepad.FlxGamepadButton"));
	*(void **)__this = FlxGamepadButton_obj::_hx_vtable;
	__this->__construct(gamepad,state);
	return __this;
}

FlxGamepadButton_obj::FlxGamepadButton_obj()
{
}

void FlxGamepadButton_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxGamepadButton);
	HX_MARK_MEMBER_NAME(gamepad,"gamepad");
	HX_MARK_MEMBER_NAME(state,"state");
	HX_MARK_END_CLASS();
}

void FlxGamepadButton_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(gamepad,"gamepad");
	HX_VISIT_MEMBER_NAME(state,"state");
}

::hx::Val FlxGamepadButton_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"state") ) { return ::hx::Val( state ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"gamepad") ) { return ::hx::Val( gamepad ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxGamepadButton_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"state") ) { state=inValue.Cast< int >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"gamepad") ) { gamepad=inValue.Cast<  ::gge::framework::flixel::input::gamepad::FlxGamepad >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxGamepadButton_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("gamepad",a1,e0,85,89));
	outFields->push(HX_("state",11,76,0b,84));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxGamepadButton_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::gge::framework::flixel::input::gamepad::FlxGamepad */ ,(int)offsetof(FlxGamepadButton_obj,gamepad),HX_("gamepad",a1,e0,85,89)},
	{::hx::fsInt,(int)offsetof(FlxGamepadButton_obj,state),HX_("state",11,76,0b,84)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxGamepadButton_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxGamepadButton_obj_sMemberFields[] = {
	HX_("gamepad",a1,e0,85,89),
	HX_("state",11,76,0b,84),
	::String(null()) };

::hx::Class FlxGamepadButton_obj::__mClass;

void FlxGamepadButton_obj::__register()
{
	FlxGamepadButton_obj _hx_dummy;
	FlxGamepadButton_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.input.gamepad.FlxGamepadButton",cb,ae,fe,e8);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxGamepadButton_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxGamepadButton_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxGamepadButton_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxGamepadButton_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace input
} // end namespace gamepad
