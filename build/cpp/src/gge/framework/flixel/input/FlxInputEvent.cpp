// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_framework_flixel_input_FlxInputEvent
#include <gge/framework/flixel/input/FlxInputEvent.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_input_gamepad_FlxGamepad
#include <gge/framework/flixel/input/gamepad/FlxGamepad.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_ccbc3703eeb6cd5d_42_new,"gge.framework.flixel.input.FlxInputEvent","new",0x432e2857,"gge.framework.flixel.input.FlxInputEvent.new","gge/framework/flixel/input/FlxInputEvent.hx",42,0x563f9939)
namespace gge{
namespace framework{
namespace flixel{
namespace input{

void FlxInputEvent_obj::__construct(int type,::hx::Null< int >  __o_frame){
            		int frame = __o_frame.Default(-1);
            	HX_STACKFRAME(&_hx_pos_ccbc3703eeb6cd5d_42_new)
HXLINE(  59)		this->text = HX_("",00,00,00,00);
HXLINE(  58)		this->wheelDelta = ((Float)0);
HXLINE(  57)		this->deltaY = 0;
HXLINE(  56)		this->deltaX = 0;
HXLINE(  55)		this->y = 0;
HXLINE(  54)		this->x = 0;
HXLINE(  52)		this->value = ((Float)0);
HXLINE(  50)		this->gamepadInput = 0;
HXLINE(  49)		this->gamepadSlot = -1;
HXLINE(  47)		this->mouseButton = 0;
HXLINE(  46)		this->key = 0;
HXLINE(  62)		this->type = type;
HXLINE(  63)		this->frame = frame;
            	}

Dynamic FlxInputEvent_obj::__CreateEmpty() { return new FlxInputEvent_obj; }

void *FlxInputEvent_obj::_hx_vtable = 0;

Dynamic FlxInputEvent_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxInputEvent_obj > _hx_result = new FlxInputEvent_obj();
	_hx_result->__construct(inArgs[0],inArgs[1]);
	return _hx_result;
}

bool FlxInputEvent_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x29a3060d;
}


FlxInputEvent_obj::FlxInputEvent_obj()
{
}

void FlxInputEvent_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxInputEvent);
	HX_MARK_MEMBER_NAME(type,"type");
	HX_MARK_MEMBER_NAME(frame,"frame");
	HX_MARK_MEMBER_NAME(key,"key");
	HX_MARK_MEMBER_NAME(mouseButton,"mouseButton");
	HX_MARK_MEMBER_NAME(gamepad,"gamepad");
	HX_MARK_MEMBER_NAME(gamepadSlot,"gamepadSlot");
	HX_MARK_MEMBER_NAME(gamepadInput,"gamepadInput");
	HX_MARK_MEMBER_NAME(action,"action");
	HX_MARK_MEMBER_NAME(value,"value");
	HX_MARK_MEMBER_NAME(x,"x");
	HX_MARK_MEMBER_NAME(y,"y");
	HX_MARK_MEMBER_NAME(deltaX,"deltaX");
	HX_MARK_MEMBER_NAME(deltaY,"deltaY");
	HX_MARK_MEMBER_NAME(wheelDelta,"wheelDelta");
	HX_MARK_MEMBER_NAME(text,"text");
	HX_MARK_END_CLASS();
}

void FlxInputEvent_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(type,"type");
	HX_VISIT_MEMBER_NAME(frame,"frame");
	HX_VISIT_MEMBER_NAME(key,"key");
	HX_VISIT_MEMBER_NAME(mouseButton,"mouseButton");
	HX_VISIT_MEMBER_NAME(gamepad,"gamepad");
	HX_VISIT_MEMBER_NAME(gamepadSlot,"gamepadSlot");
	HX_VISIT_MEMBER_NAME(gamepadInput,"gamepadInput");
	HX_VISIT_MEMBER_NAME(action,"action");
	HX_VISIT_MEMBER_NAME(value,"value");
	HX_VISIT_MEMBER_NAME(x,"x");
	HX_VISIT_MEMBER_NAME(y,"y");
	HX_VISIT_MEMBER_NAME(deltaX,"deltaX");
	HX_VISIT_MEMBER_NAME(deltaY,"deltaY");
	HX_VISIT_MEMBER_NAME(wheelDelta,"wheelDelta");
	HX_VISIT_MEMBER_NAME(text,"text");
}

::hx::Val FlxInputEvent_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 1:
		if (HX_FIELD_EQ(inName,"x") ) { return ::hx::Val( x ); }
		if (HX_FIELD_EQ(inName,"y") ) { return ::hx::Val( y ); }
		break;
	case 3:
		if (HX_FIELD_EQ(inName,"key") ) { return ::hx::Val( key ); }
		break;
	case 4:
		if (HX_FIELD_EQ(inName,"type") ) { return ::hx::Val( type ); }
		if (HX_FIELD_EQ(inName,"text") ) { return ::hx::Val( text ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"frame") ) { return ::hx::Val( frame ); }
		if (HX_FIELD_EQ(inName,"value") ) { return ::hx::Val( value ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"action") ) { return ::hx::Val( action ); }
		if (HX_FIELD_EQ(inName,"deltaX") ) { return ::hx::Val( deltaX ); }
		if (HX_FIELD_EQ(inName,"deltaY") ) { return ::hx::Val( deltaY ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"gamepad") ) { return ::hx::Val( gamepad ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"wheelDelta") ) { return ::hx::Val( wheelDelta ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"mouseButton") ) { return ::hx::Val( mouseButton ); }
		if (HX_FIELD_EQ(inName,"gamepadSlot") ) { return ::hx::Val( gamepadSlot ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"gamepadInput") ) { return ::hx::Val( gamepadInput ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxInputEvent_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 1:
		if (HX_FIELD_EQ(inName,"x") ) { x=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"y") ) { y=inValue.Cast< int >(); return inValue; }
		break;
	case 3:
		if (HX_FIELD_EQ(inName,"key") ) { key=inValue.Cast< int >(); return inValue; }
		break;
	case 4:
		if (HX_FIELD_EQ(inName,"type") ) { type=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"text") ) { text=inValue.Cast< ::String >(); return inValue; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"frame") ) { frame=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"value") ) { value=inValue.Cast< Float >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"action") ) { action=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"deltaX") ) { deltaX=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"deltaY") ) { deltaY=inValue.Cast< int >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"gamepad") ) { gamepad=inValue.Cast<  ::gge::framework::flixel::input::gamepad::FlxGamepad >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"wheelDelta") ) { wheelDelta=inValue.Cast< Float >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"mouseButton") ) { mouseButton=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"gamepadSlot") ) { gamepadSlot=inValue.Cast< int >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"gamepadInput") ) { gamepadInput=inValue.Cast< int >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxInputEvent_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("type",ba,f2,08,4d));
	outFields->push(HX_("frame",2d,78,83,06));
	outFields->push(HX_("key",9f,89,51,00));
	outFields->push(HX_("mouseButton",f7,95,68,cf));
	outFields->push(HX_("gamepad",a1,e0,85,89));
	outFields->push(HX_("gamepadSlot",3f,4f,a8,dc));
	outFields->push(HX_("gamepadInput",a9,6b,ee,75));
	outFields->push(HX_("action",b6,3b,46,16));
	outFields->push(HX_("value",71,7f,b8,31));
	outFields->push(HX_("x",78,00,00,00));
	outFields->push(HX_("y",79,00,00,00));
	outFields->push(HX_("deltaX",60,11,e4,6a));
	outFields->push(HX_("deltaY",61,11,e4,6a));
	outFields->push(HX_("wheelDelta",5d,91,6e,a6));
	outFields->push(HX_("text",ad,cc,f9,4c));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxInputEvent_obj_sMemberStorageInfo[] = {
	{::hx::fsInt,(int)offsetof(FlxInputEvent_obj,type),HX_("type",ba,f2,08,4d)},
	{::hx::fsInt,(int)offsetof(FlxInputEvent_obj,frame),HX_("frame",2d,78,83,06)},
	{::hx::fsInt,(int)offsetof(FlxInputEvent_obj,key),HX_("key",9f,89,51,00)},
	{::hx::fsInt,(int)offsetof(FlxInputEvent_obj,mouseButton),HX_("mouseButton",f7,95,68,cf)},
	{::hx::fsObject /*  ::gge::framework::flixel::input::gamepad::FlxGamepad */ ,(int)offsetof(FlxInputEvent_obj,gamepad),HX_("gamepad",a1,e0,85,89)},
	{::hx::fsInt,(int)offsetof(FlxInputEvent_obj,gamepadSlot),HX_("gamepadSlot",3f,4f,a8,dc)},
	{::hx::fsInt,(int)offsetof(FlxInputEvent_obj,gamepadInput),HX_("gamepadInput",a9,6b,ee,75)},
	{::hx::fsString,(int)offsetof(FlxInputEvent_obj,action),HX_("action",b6,3b,46,16)},
	{::hx::fsFloat,(int)offsetof(FlxInputEvent_obj,value),HX_("value",71,7f,b8,31)},
	{::hx::fsInt,(int)offsetof(FlxInputEvent_obj,x),HX_("x",78,00,00,00)},
	{::hx::fsInt,(int)offsetof(FlxInputEvent_obj,y),HX_("y",79,00,00,00)},
	{::hx::fsInt,(int)offsetof(FlxInputEvent_obj,deltaX),HX_("deltaX",60,11,e4,6a)},
	{::hx::fsInt,(int)offsetof(FlxInputEvent_obj,deltaY),HX_("deltaY",61,11,e4,6a)},
	{::hx::fsFloat,(int)offsetof(FlxInputEvent_obj,wheelDelta),HX_("wheelDelta",5d,91,6e,a6)},
	{::hx::fsString,(int)offsetof(FlxInputEvent_obj,text),HX_("text",ad,cc,f9,4c)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxInputEvent_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxInputEvent_obj_sMemberFields[] = {
	HX_("type",ba,f2,08,4d),
	HX_("frame",2d,78,83,06),
	HX_("key",9f,89,51,00),
	HX_("mouseButton",f7,95,68,cf),
	HX_("gamepad",a1,e0,85,89),
	HX_("gamepadSlot",3f,4f,a8,dc),
	HX_("gamepadInput",a9,6b,ee,75),
	HX_("action",b6,3b,46,16),
	HX_("value",71,7f,b8,31),
	HX_("x",78,00,00,00),
	HX_("y",79,00,00,00),
	HX_("deltaX",60,11,e4,6a),
	HX_("deltaY",61,11,e4,6a),
	HX_("wheelDelta",5d,91,6e,a6),
	HX_("text",ad,cc,f9,4c),
	::String(null()) };

::hx::Class FlxInputEvent_obj::__mClass;

void FlxInputEvent_obj::__register()
{
	FlxInputEvent_obj _hx_dummy;
	FlxInputEvent_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.input.FlxInputEvent",e5,b0,17,6c);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxInputEvent_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxInputEvent_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxInputEvent_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxInputEvent_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace input
