// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_StringTools
#include <StringTools.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_math__FlxAxes_FlxAxes_Impl_
#include <gge/framework/flixel/math/_FlxAxes/FlxAxes_Impl_.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_69ad94fd21958477_51_fromString,"gge.framework.flixel.math._FlxAxes.FlxAxes_Impl_","fromString",0xde50581b,"gge.framework.flixel.math._FlxAxes.FlxAxes_Impl_.fromString","gge/framework/flixel/math/FlxAxes.hx",51,0xbfce5cb6)
HX_LOCAL_STACK_FRAME(_hx_pos_69ad94fd21958477_63_toString,"gge.framework.flixel.math._FlxAxes.FlxAxes_Impl_","toString",0xa01feaec,"gge.framework.flixel.math._FlxAxes.FlxAxes_Impl_.toString","gge/framework/flixel/math/FlxAxes.hx",63,0xbfce5cb6)
namespace gge{
namespace framework{
namespace flixel{
namespace math{
namespace _FlxAxes{

void FlxAxes_Impl__obj::__construct() { }

Dynamic FlxAxes_Impl__obj::__CreateEmpty() { return new FlxAxes_Impl__obj; }

void *FlxAxes_Impl__obj::_hx_vtable = 0;

Dynamic FlxAxes_Impl__obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxAxes_Impl__obj > _hx_result = new FlxAxes_Impl__obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxAxes_Impl__obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x2a600382;
}

int FlxAxes_Impl__obj::fromString(::String value){
            	HX_STACKFRAME(&_hx_pos_69ad94fd21958477_51_fromString)
HXLINE(  52)		if (::hx::IsNull( value )) {
HXLINE(  52)			return 0;
            		}
HXLINE(  53)		::String _hx_switch_0 = ::StringTools_obj::trim(value).toLowerCase();
            		if (  (_hx_switch_0==HX_("all",21,f9,49,00)) ||  (_hx_switch_0==HX_("both",81,88,1b,41)) ||  (_hx_switch_0==HX_("xy",01,69,00,00)) ){
HXLINE(  56)			return 3;
HXDLIN(  56)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("x",78,00,00,00)) ){
HXLINE(  54)			return 1;
HXDLIN(  54)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("y",79,00,00,00)) ){
HXLINE(  55)			return 2;
HXDLIN(  55)			goto _hx_goto_0;
            		}
            		/* default */{
HXLINE(  57)			return 0;
            		}
            		_hx_goto_0:;
HXLINE(  53)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxAxes_Impl__obj,fromString,return )

::String FlxAxes_Impl__obj::toString(int this1){
            	HX_STACKFRAME(&_hx_pos_69ad94fd21958477_63_toString)
HXDLIN(  63)		switch((int)(this1)){
            			case (int)1: {
HXLINE(  64)				return HX_("x",78,00,00,00);
            			}
            			break;
            			case (int)2: {
HXLINE(  65)				return HX_("y",79,00,00,00);
            			}
            			break;
            			case (int)3: {
HXLINE(  66)				return HX_("xy",01,69,00,00);
            			}
            			break;
            			default:{
HXLINE(  67)				return HX_("none",b8,12,0a,49);
            			}
            		}
HXLINE(  63)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxAxes_Impl__obj,toString,return )


FlxAxes_Impl__obj::FlxAxes_Impl__obj()
{
}

bool FlxAxes_Impl__obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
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
static ::hx::StorageInfo *FlxAxes_Impl__obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *FlxAxes_Impl__obj_sStaticStorageInfo = 0;
#endif

::hx::Class FlxAxes_Impl__obj::__mClass;

static ::String FlxAxes_Impl__obj_sStaticFields[] = {
	HX_("fromString",db,2d,74,54),
	HX_("toString",ac,d0,6e,38),
	::String(null())
};

void FlxAxes_Impl__obj::__register()
{
	FlxAxes_Impl__obj _hx_dummy;
	FlxAxes_Impl__obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.math._FlxAxes.FlxAxes_Impl_",2e,8e,af,ad);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FlxAxes_Impl__obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FlxAxes_Impl__obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< FlxAxes_Impl__obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxAxes_Impl__obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxAxes_Impl__obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace math
} // end namespace _FlxAxes
