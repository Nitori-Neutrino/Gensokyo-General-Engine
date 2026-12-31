// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_StringTools
#include <StringTools.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_input_gamepad__FlxGamepadModel_FlxGamepadModel_Impl_
#include <gge/framework/flixel/input/gamepad/_FlxGamepadModel/FlxGamepadModel_Impl_.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_5ad9642387c1833a_68_fromString,"gge.framework.flixel.input.gamepad._FlxGamepadModel.FlxGamepadModel_Impl_","fromString",0x6ab0b938,"gge.framework.flixel.input.gamepad._FlxGamepadModel.FlxGamepadModel_Impl_.fromString","gge/framework/flixel/input/gamepad/FlxGamepadModel.hx",68,0xf30e924f)
namespace gge{
namespace framework{
namespace flixel{
namespace input{
namespace gamepad{
namespace _FlxGamepadModel{

void FlxGamepadModel_Impl__obj::__construct() { }

Dynamic FlxGamepadModel_Impl__obj::__CreateEmpty() { return new FlxGamepadModel_Impl__obj; }

void *FlxGamepadModel_Impl__obj::_hx_vtable = 0;

Dynamic FlxGamepadModel_Impl__obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxGamepadModel_Impl__obj > _hx_result = new FlxGamepadModel_Impl__obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxGamepadModel_Impl__obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x28df9f4f;
}

int FlxGamepadModel_Impl__obj::fromString(::String value){
            	HX_STACKFRAME(&_hx_pos_5ad9642387c1833a_68_fromString)
HXLINE(  69)		if (::hx::IsNull( value )) {
HXLINE(  69)			return 0;
            		}
HXLINE(  70)		::String text = ::StringTools_obj::trim(value).toUpperCase();
HXLINE(  71)		if (::StringTools_obj::startsWith(text,HX_("FLXGAMEPADMODEL.",34,9c,a6,2e))) {
HXLINE(  71)			text = text.substr(16,null());
            		}
HXLINE(  72)		text = ::StringTools_obj::replace(::StringTools_obj::replace(text,HX_(" ",20,00,00,00),HX_("_",5f,00,00,00)),HX_("-",2d,00,00,00),HX_("_",5f,00,00,00));
HXLINE(  73)		::String _hx_switch_0 = text;
            		if (  (_hx_switch_0==HX_("AMAZON_FIRE",d1,93,6a,20)) ||  (_hx_switch_0==HX_("FIRE_TV",ab,79,ab,f3)) ){
HXLINE(  84)			return 11;
HXDLIN(  84)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("JOYCON_L",3b,fb,c3,bb)) ||  (_hx_switch_0==HX_("JOY_CON_L",e4,5d,83,d9)) ||  (_hx_switch_0==HX_("SWITCH_JOYCON_LEFT",6d,d6,f7,ed)) ){
HXLINE(  79)			return 6;
HXDLIN(  79)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("JOYCON_R",41,fb,c3,bb)) ||  (_hx_switch_0==HX_("JOY_CON_R",ea,5d,83,d9)) ||  (_hx_switch_0==HX_("SWITCH_JOYCON_RIGHT",96,d6,f0,c1)) ){
HXLINE(  80)			return 7;
HXDLIN(  80)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("LOGITECH",3b,00,6b,73)) ){
HXLINE(  85)			return 12;
HXDLIN(  85)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("MAYFLASH",eb,04,5d,d9)) ){
HXLINE(  82)			return 9;
HXDLIN(  82)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("NVIDIA_SHIELD",ad,62,34,1a)) ||  (_hx_switch_0==HX_("NVIDIA_SHIELD_TV",14,27,d7,77)) ){
HXLINE(  83)			return 10;
HXDLIN(  83)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("OUYA",6e,a8,78,34)) ){
HXLINE(  81)			return 8;
HXDLIN(  81)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("PLAYSTATION3",53,f9,6d,b2)) ||  (_hx_switch_0==HX_("PLAYSTATION_3",d4,55,cc,6d)) ||  (_hx_switch_0==HX_("PS3",d0,fc,3c,00)) ){
HXLINE(  75)			return 2;
HXDLIN(  75)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("PLAYSTATION4",54,f9,6d,b2)) ||  (_hx_switch_0==HX_("PLAYSTATION_4",d5,55,cc,6d)) ||  (_hx_switch_0==HX_("PS4",d1,fc,3c,00)) ){
HXLINE(  76)			return 3;
HXDLIN(  76)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("PLAYSTATION5",55,f9,6d,b2)) ||  (_hx_switch_0==HX_("PLAYSTATION_5",d6,55,cc,6d)) ||  (_hx_switch_0==HX_("PS5",d2,fc,3c,00)) ){
HXLINE(  77)			return 4;
HXDLIN(  77)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("PRO_CONTROLLER",ce,ee,36,41)) ||  (_hx_switch_0==HX_("SWITCHPRO",99,36,b0,09)) ||  (_hx_switch_0==HX_("SWITCH_PRO",02,41,68,7a)) ){
HXLINE(  78)			return 5;
HXDLIN(  78)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("WIIMOTE",ca,b4,3a,8d)) ||  (_hx_switch_0==HX_("WII_REMOTE",0e,91,0a,f5)) ){
HXLINE(  86)			return 13;
HXDLIN(  86)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("XBOX",93,20,5d,3a)) ||  (_hx_switch_0==HX_("XBOX360",7a,1f,e8,65)) ||  (_hx_switch_0==HX_("XBOX_ONE",5a,e1,5b,e2)) ||  (_hx_switch_0==HX_("XINPUT",92,bc,73,6b)) ||  (_hx_switch_0==HX_("X_INPUT",83,15,54,83)) ){
HXLINE(  74)			return 1;
HXDLIN(  74)			goto _hx_goto_0;
            		}
            		/* default */{
HXLINE(  87)			return 0;
            		}
            		_hx_goto_0:;
HXLINE(  73)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxGamepadModel_Impl__obj,fromString,return )


FlxGamepadModel_Impl__obj::FlxGamepadModel_Impl__obj()
{
}

bool FlxGamepadModel_Impl__obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 10:
		if (HX_FIELD_EQ(inName,"fromString") ) { outValue = fromString_dyn(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *FlxGamepadModel_Impl__obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *FlxGamepadModel_Impl__obj_sStaticStorageInfo = 0;
#endif

::hx::Class FlxGamepadModel_Impl__obj::__mClass;

static ::String FlxGamepadModel_Impl__obj_sStaticFields[] = {
	HX_("fromString",db,2d,74,54),
	::String(null())
};

void FlxGamepadModel_Impl__obj::__register()
{
	FlxGamepadModel_Impl__obj _hx_dummy;
	FlxGamepadModel_Impl__obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.input.gamepad._FlxGamepadModel.FlxGamepadModel_Impl_",f1,0d,c2,02);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FlxGamepadModel_Impl__obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FlxGamepadModel_Impl__obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< FlxGamepadModel_Impl__obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxGamepadModel_Impl__obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxGamepadModel_Impl__obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace input
} // end namespace gamepad
} // end namespace _FlxGamepadModel
