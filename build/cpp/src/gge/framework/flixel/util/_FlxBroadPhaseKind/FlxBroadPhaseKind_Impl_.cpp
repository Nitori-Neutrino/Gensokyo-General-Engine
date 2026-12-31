// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_StringTools
#include <StringTools.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_util__FlxBroadPhaseKind_FlxBroadPhaseKind_Impl_
#include <gge/framework/flixel/util/_FlxBroadPhaseKind/FlxBroadPhaseKind_Impl_.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_21dd084d704df180_22_normalize,"gge.framework.flixel.util._FlxBroadPhaseKind.FlxBroadPhaseKind_Impl_","normalize",0xea411ce3,"gge.framework.flixel.util._FlxBroadPhaseKind.FlxBroadPhaseKind_Impl_.normalize","gge/framework/flixel/util/FlxBroadPhaseKind.hx",22,0x641f0d14)
HX_LOCAL_STACK_FRAME(_hx_pos_21dd084d704df180_32_fromString,"gge.framework.flixel.util._FlxBroadPhaseKind.FlxBroadPhaseKind_Impl_","fromString",0xe1bcf3c5,"gge.framework.flixel.util._FlxBroadPhaseKind.FlxBroadPhaseKind_Impl_.fromString","gge/framework/flixel/util/FlxBroadPhaseKind.hx",32,0x641f0d14)
HX_LOCAL_STACK_FRAME(_hx_pos_21dd084d704df180_45_toString,"gge.framework.flixel.util._FlxBroadPhaseKind.FlxBroadPhaseKind_Impl_","toString",0x31d36816,"gge.framework.flixel.util._FlxBroadPhaseKind.FlxBroadPhaseKind_Impl_.toString","gge/framework/flixel/util/FlxBroadPhaseKind.hx",45,0x641f0d14)
namespace gge{
namespace framework{
namespace flixel{
namespace util{
namespace _FlxBroadPhaseKind{

void FlxBroadPhaseKind_Impl__obj::__construct() { }

Dynamic FlxBroadPhaseKind_Impl__obj::__CreateEmpty() { return new FlxBroadPhaseKind_Impl__obj; }

void *FlxBroadPhaseKind_Impl__obj::_hx_vtable = 0;

Dynamic FlxBroadPhaseKind_Impl__obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxBroadPhaseKind_Impl__obj > _hx_result = new FlxBroadPhaseKind_Impl__obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxBroadPhaseKind_Impl__obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x7aa33080;
}

int FlxBroadPhaseKind_Impl__obj::normalize(int value){
            	HX_STACKFRAME(&_hx_pos_21dd084d704df180_22_normalize)
HXDLIN(  22)		switch((int)(value)){
            			case (int)0: {
HXLINE(  23)				return 0;
            			}
            			break;
            			case (int)1: {
HXLINE(  24)				return 1;
            			}
            			break;
            			case (int)2: {
HXLINE(  25)				return 2;
            			}
            			break;
            			case (int)3: {
HXLINE(  26)				return 3;
            			}
            			break;
            			default:{
HXLINE(  27)				return 1;
            			}
            		}
HXLINE(  22)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxBroadPhaseKind_Impl__obj,normalize,return )

 ::Dynamic FlxBroadPhaseKind_Impl__obj::fromString(::String text){
            	HX_STACKFRAME(&_hx_pos_21dd084d704df180_32_fromString)
HXLINE(  33)		if (::hx::IsNull( text )) {
HXLINE(  33)			return null();
            		}
HXLINE(  34)		::String normalized = ::StringTools_obj::trim(text).toLowerCase().split(HX_("-",2d,00,00,00))->join(HX_("_",5f,00,00,00)).split(HX_(" ",20,00,00,00))->join(HX_("_",5f,00,00,00));
HXLINE(  35)		::String _hx_switch_0 = normalized;
            		if (  (_hx_switch_0==HX_("brute",56,59,f8,b8)) ||  (_hx_switch_0==HX_("brute_force",02,f7,f2,b1)) ||  (_hx_switch_0==HX_("bruteforce",d5,c0,6a,ee)) ){
HXLINE(  36)			return 0;
HXDLIN(  36)			goto _hx_goto_1;
            		}
            		if (  (_hx_switch_0==HX_("grid",c6,d6,6b,44)) ||  (_hx_switch_0==HX_("uniform_grid",f1,d4,9b,34)) ||  (_hx_switch_0==HX_("uniformgrid",fa,c1,5a,78)) ){
HXLINE(  38)			return 2;
HXDLIN(  38)			goto _hx_goto_1;
            		}
            		if (  (_hx_switch_0==HX_("hash",ce,2f,08,45)) ||  (_hx_switch_0==HX_("spatial_hash",69,3c,df,b9)) ||  (_hx_switch_0==HX_("spatialhash",92,aa,0d,28)) ){
HXLINE(  37)			return 1;
HXDLIN(  37)			goto _hx_goto_1;
            		}
            		if (  (_hx_switch_0==HX_("quad_tree",16,4b,04,fe)) ||  (_hx_switch_0==HX_("quadtree",a5,41,47,ea)) ||  (_hx_switch_0==HX_("tree",5e,99,03,4d)) ){
HXLINE(  39)			return 3;
HXDLIN(  39)			goto _hx_goto_1;
            		}
            		/* default */{
HXLINE(  40)			return null();
            		}
            		_hx_goto_1:;
HXLINE(  35)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxBroadPhaseKind_Impl__obj,fromString,return )

::String FlxBroadPhaseKind_Impl__obj::toString(int this1){
            	HX_STACKFRAME(&_hx_pos_21dd084d704df180_45_toString)
HXDLIN(  45)		switch((int)(this1)){
            			case (int)0: {
HXLINE(  46)				return HX_("BRUTE_FORCE",c2,8e,9a,53);
            			}
            			break;
            			case (int)1: {
HXLINE(  47)				return HX_("SPATIAL_HASH",89,24,00,c5);
            			}
            			break;
            			case (int)2: {
HXLINE(  48)				return HX_("UNIFORM_GRID",11,bd,bc,3f);
            			}
            			break;
            			case (int)3: {
HXLINE(  49)				return HX_("QUAD_TREE",16,4b,2f,66);
            			}
            			break;
            			default:{
HXLINE(  50)				return HX_("SPATIAL_HASH",89,24,00,c5);
            			}
            		}
HXLINE(  45)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxBroadPhaseKind_Impl__obj,toString,return )


FlxBroadPhaseKind_Impl__obj::FlxBroadPhaseKind_Impl__obj()
{
}

bool FlxBroadPhaseKind_Impl__obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 8:
		if (HX_FIELD_EQ(inName,"toString") ) { outValue = toString_dyn(); return true; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"normalize") ) { outValue = normalize_dyn(); return true; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"fromString") ) { outValue = fromString_dyn(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *FlxBroadPhaseKind_Impl__obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *FlxBroadPhaseKind_Impl__obj_sStaticStorageInfo = 0;
#endif

::hx::Class FlxBroadPhaseKind_Impl__obj::__mClass;

static ::String FlxBroadPhaseKind_Impl__obj_sStaticFields[] = {
	HX_("normalize",8d,37,a1,ab),
	HX_("fromString",db,2d,74,54),
	HX_("toString",ac,d0,6e,38),
	::String(null())
};

void FlxBroadPhaseKind_Impl__obj::__register()
{
	FlxBroadPhaseKind_Impl__obj _hx_dummy;
	FlxBroadPhaseKind_Impl__obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.util._FlxBroadPhaseKind.FlxBroadPhaseKind_Impl_",44,5e,c8,00);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FlxBroadPhaseKind_Impl__obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FlxBroadPhaseKind_Impl__obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< FlxBroadPhaseKind_Impl__obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxBroadPhaseKind_Impl__obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxBroadPhaseKind_Impl__obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace util
} // end namespace _FlxBroadPhaseKind
