// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_StringTools
#include <StringTools.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_input_gamepad__FlxGamepadInputID_FlxGamepadInputID_Impl_
#include <gge/framework/flixel/input/gamepad/_FlxGamepadInputID/FlxGamepadInputID_Impl_.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_2129d7cd6305f8f2_115_fromString,"gge.framework.flixel.input.gamepad._FlxGamepadInputID.FlxGamepadInputID_Impl_","fromString",0xc3299cc0,"gge.framework.flixel.input.gamepad._FlxGamepadInputID.FlxGamepadInputID_Impl_.fromString","gge/framework/flixel/input/gamepad/FlxGamepadInputID.hx",115,0xdbd59393)
HX_LOCAL_STACK_FRAME(_hx_pos_2129d7cd6305f8f2_155_toString,"gge.framework.flixel.input.gamepad._FlxGamepadInputID.FlxGamepadInputID_Impl_","toString",0x3a924c51,"gge.framework.flixel.input.gamepad._FlxGamepadInputID.FlxGamepadInputID_Impl_.toString","gge/framework/flixel/input/gamepad/FlxGamepadInputID.hx",155,0xdbd59393)
HX_LOCAL_STACK_FRAME(_hx_pos_2129d7cd6305f8f2_66_boot,"gge.framework.flixel.input.gamepad._FlxGamepadInputID.FlxGamepadInputID_Impl_","boot",0xa1c50957,"gge.framework.flixel.input.gamepad._FlxGamepadInputID.FlxGamepadInputID_Impl_.boot","gge/framework/flixel/input/gamepad/FlxGamepadInputID.hx",66,0xdbd59393)
static const ::String _hx_array_data_1482ed69_5[] = {
	HX_("NONE",b8,da,ca,33),HX_("ANY",cc,96,31,00),HX_("A",41,00,00,00),HX_("B",42,00,00,00),HX_("X",58,00,00,00),HX_("Y",59,00,00,00),HX_("BACK",27,a2,d1,2b),HX_("GUIDE",9c,f2,d9,19),HX_("START",42,ac,f9,01),HX_("LEFT_STICK",b8,07,ea,37),HX_("RIGHT_STICK",2d,b1,90,56),HX_("LEFT_SHOULDER",d8,b1,a9,01),HX_("RIGHT_SHOULDER",83,9f,28,11),HX_("DPAD_UP",6b,00,87,a2),HX_("DPAD_DOWN",72,1a,5b,87),HX_("DPAD_LEFT",17,2a,9d,8c),HX_("DPAD_RIGHT",ac,b7,f4,f3),HX_("LEFT_TRIGGER",a0,31,c6,eb),HX_("RIGHT_TRIGGER",55,e2,81,00),HX_("LEFT_ANALOG_STICK",19,49,58,a5),HX_("RIGHT_ANALOG_STICK",44,e8,d6,b8),HX_("LEFT_STICK_DIGITAL_UP",29,d8,3b,d5),HX_("LEFT_STICK_DIGITAL_DOWN",b0,dd,c3,72),HX_("LEFT_STICK_DIGITAL_LEFT",55,ed,05,78),HX_("LEFT_STICK_DIGITAL_RIGHT",ae,ca,36,04),HX_("RIGHT_STICK_DIGITAL_UP",d4,e8,30,f8),HX_("RIGHT_STICK_DIGITAL_DOWN",1b,af,9e,09),HX_("RIGHT_STICK_DIGITAL_LEFT",c0,be,e0,0e),HX_("RIGHT_STICK_DIGITAL_RIGHT",e3,36,d3,6c),HX_("LEFT_STICK_CLICK",21,9d,4a,bf),HX_("RIGHT_STICK_CLICK",56,4c,25,0b),HX_("LEFT_TRIGGER_BUTTON",f1,61,33,1b),HX_("RIGHT_TRIGGER_BUTTON",dc,61,f8,02),
};
namespace gge{
namespace framework{
namespace flixel{
namespace input{
namespace gamepad{
namespace _FlxGamepadInputID{

void FlxGamepadInputID_Impl__obj::__construct() { }

Dynamic FlxGamepadInputID_Impl__obj::__CreateEmpty() { return new FlxGamepadInputID_Impl__obj; }

void *FlxGamepadInputID_Impl__obj::_hx_vtable = 0;

Dynamic FlxGamepadInputID_Impl__obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxGamepadInputID_Impl__obj > _hx_result = new FlxGamepadInputID_Impl__obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxGamepadInputID_Impl__obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x248e4dcf;
}

::Array< ::String > FlxGamepadInputID_Impl__obj::names;

int FlxGamepadInputID_Impl__obj::fromString(::String name){
            	HX_STACKFRAME(&_hx_pos_2129d7cd6305f8f2_115_fromString)
HXLINE( 116)		if (::hx::IsNull( name )) {
HXLINE( 116)			return 0;
            		}
HXLINE( 118)		::String upper = ::StringTools_obj::trim(name).toUpperCase();
HXLINE( 119)		if (::StringTools_obj::startsWith(upper,HX_("FLXGAMEPADINPUTID.",b8,db,5d,14))) {
HXLINE( 119)			upper = upper.substr(18,null());
            		}
HXLINE( 121)		::String _hx_switch_0 = upper;
            		if (  (_hx_switch_0==HX_("LB",76,42,00,00)) ){
HXLINE( 132)			return 11;
HXDLIN( 132)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("LEFT_STICK_DOWN",89,d9,46,c9)) ){
HXLINE( 123)			return 22;
HXDLIN( 123)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("LEFT_STICK_LEFT",2e,e9,88,ce)) ){
HXLINE( 124)			return 23;
HXDLIN( 124)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("LEFT_STICK_RIGHT",b5,2c,50,60)) ){
HXLINE( 125)			return 24;
HXDLIN( 125)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("LEFT_STICK_UP",c2,fb,bb,30)) ){
HXLINE( 122)			return 21;
HXDLIN( 122)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("LT",88,42,00,00)) ){
HXLINE( 134)			return 17;
HXDLIN( 134)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("L_STICK",bd,39,46,56)) ){
HXLINE( 130)			return 9;
HXDLIN( 130)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("RB",b0,47,00,00)) ){
HXLINE( 133)			return 12;
HXDLIN( 133)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("RIGHT_STICK_DOWN",f4,c7,9c,e8)) ){
HXLINE( 127)			return 26;
HXDLIN( 127)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("RIGHT_STICK_LEFT",99,d7,de,ed)) ){
HXLINE( 128)			return 27;
HXDLIN( 128)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("RIGHT_STICK_RIGHT",ea,db,2a,ac)) ){
HXLINE( 129)			return 28;
HXDLIN( 129)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("RIGHT_STICK_UP",6d,e9,3a,40)) ){
HXLINE( 126)			return 25;
HXDLIN( 126)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("RT",c2,47,00,00)) ){
HXLINE( 135)			return 18;
HXDLIN( 135)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("R_STICK",43,02,c7,4f)) ){
HXLINE( 131)			return 10;
HXDLIN( 131)			goto _hx_goto_0;
            		}
            		/* default */{
            		}
            		_hx_goto_0:;
HXLINE( 139)		{
HXLINE( 139)			int _g = 0;
HXDLIN( 139)			int _g1 = ::gge::framework::flixel::input::gamepad::_FlxGamepadInputID::FlxGamepadInputID_Impl__obj::names->length;
HXDLIN( 139)			while((_g < _g1)){
HXLINE( 139)				_g = (_g + 1);
HXDLIN( 139)				int index = (_g - 1);
HXLINE( 140)				if ((::gge::framework::flixel::input::gamepad::_FlxGamepadInputID::FlxGamepadInputID_Impl__obj::names->__get(index) == upper)) {
HXLINE( 140)					return index;
            				}
            			}
            		}
HXLINE( 142)		return 0;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxGamepadInputID_Impl__obj,fromString,return )

::String FlxGamepadInputID_Impl__obj::toString(int this1){
            	HX_STACKFRAME(&_hx_pos_2129d7cd6305f8f2_155_toString)
HXDLIN( 155)		int index = this1;
HXDLIN( 155)		bool _hx_tmp;
HXDLIN( 155)		if ((index >= 0)) {
HXDLIN( 155)			_hx_tmp = (index < ::gge::framework::flixel::input::gamepad::_FlxGamepadInputID::FlxGamepadInputID_Impl__obj::names->length);
            		}
            		else {
HXDLIN( 155)			_hx_tmp = false;
            		}
HXDLIN( 155)		if (_hx_tmp) {
HXDLIN( 155)			return ::gge::framework::flixel::input::gamepad::_FlxGamepadInputID::FlxGamepadInputID_Impl__obj::names->__get(index);
            		}
            		else {
HXDLIN( 155)			return HX_("NONE",b8,da,ca,33);
            		}
HXDLIN( 155)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxGamepadInputID_Impl__obj,toString,return )


FlxGamepadInputID_Impl__obj::FlxGamepadInputID_Impl__obj()
{
}

bool FlxGamepadInputID_Impl__obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 8:
		if (HX_FIELD_EQ(inName,"toString") ) { outValue = toString_dyn(); return true; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"fromString") ) { outValue = fromString_dyn(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *FlxGamepadInputID_Impl__obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo FlxGamepadInputID_Impl__obj_sStaticStorageInfo[] = {
	{::hx::fsObject /* ::Array< ::String > */ ,(void *) &FlxGamepadInputID_Impl__obj::names,HX_("names",c8,8f,84,96)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static void FlxGamepadInputID_Impl__obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(FlxGamepadInputID_Impl__obj::names,"names");
};

#ifdef HXCPP_VISIT_ALLOCS
static void FlxGamepadInputID_Impl__obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(FlxGamepadInputID_Impl__obj::names,"names");
};

#endif

::hx::Class FlxGamepadInputID_Impl__obj::__mClass;

static ::String FlxGamepadInputID_Impl__obj_sStaticFields[] = {
	HX_("names",c8,8f,84,96),
	HX_("fromString",db,2d,74,54),
	HX_("toString",ac,d0,6e,38),
	::String(null())
};

void FlxGamepadInputID_Impl__obj::__register()
{
	FlxGamepadInputID_Impl__obj _hx_dummy;
	FlxGamepadInputID_Impl__obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.input.gamepad._FlxGamepadInputID.FlxGamepadInputID_Impl_",69,ed,82,14);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FlxGamepadInputID_Impl__obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mMarkFunc = FlxGamepadInputID_Impl__obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FlxGamepadInputID_Impl__obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< FlxGamepadInputID_Impl__obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = FlxGamepadInputID_Impl__obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxGamepadInputID_Impl__obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxGamepadInputID_Impl__obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void FlxGamepadInputID_Impl__obj::__boot()
{
{
            	HX_STACKFRAME(&_hx_pos_2129d7cd6305f8f2_66_boot)
HXDLIN(  66)		names = ::Array_obj< ::String >::fromData( _hx_array_data_1482ed69_5,33);
            	}
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace input
} // end namespace gamepad
} // end namespace _FlxGamepadInputID
