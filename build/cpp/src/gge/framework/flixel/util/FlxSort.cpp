// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxBasic
#include <gge/framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxObject
#include <gge/framework/flixel/FlxObject.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_util_FlxSort
#include <gge/framework/flixel/util/FlxSort.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_f5ceade5f2411202_37_byValues,"gge.framework.flixel.util.FlxSort","byValues",0xf6a9afca,"gge.framework.flixel.util.FlxSort.byValues","gge/framework/flixel/util/FlxSort.hx",37,0xb26bb823)
HX_LOCAL_STACK_FRAME(_hx_pos_f5ceade5f2411202_58_byX,"gge.framework.flixel.util.FlxSort","byX",0xf2dcdd90,"gge.framework.flixel.util.FlxSort.byX","gge/framework/flixel/util/FlxSort.hx",58,0xb26bb823)
HX_LOCAL_STACK_FRAME(_hx_pos_f5ceade5f2411202_63_byY,"gge.framework.flixel.util.FlxSort","byY",0xf2dcdd91,"gge.framework.flixel.util.FlxSort.byY","gge/framework/flixel/util/FlxSort.hx",63,0xb26bb823)
namespace gge{
namespace framework{
namespace flixel{
namespace util{

void FlxSort_obj::__construct() { }

Dynamic FlxSort_obj::__CreateEmpty() { return new FlxSort_obj; }

void *FlxSort_obj::_hx_vtable = 0;

Dynamic FlxSort_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxSort_obj > _hx_result = new FlxSort_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxSort_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x1e702655;
}

int FlxSort_obj::byValues(int order, ::Dynamic value1, ::Dynamic value2){
            	HX_STACKFRAME(&_hx_pos_f5ceade5f2411202_37_byValues)
HXLINE(  38)		int direction;
HXDLIN(  38)		if ((order < 0)) {
HXLINE(  38)			direction = -1;
            		}
            		else {
HXLINE(  38)			if ((order > 0)) {
HXLINE(  38)				direction = 1;
            			}
            			else {
HXLINE(  38)				direction = 0;
            			}
            		}
HXLINE(  39)		if ((direction == 0)) {
HXLINE(  39)			return 0;
            		}
HXLINE(  41)		if (::hx::IsNull( value1 )) {
HXLINE(  41)			if (::hx::IsNull( value2 )) {
HXLINE(  41)				return 0;
            			}
            			else {
HXLINE(  41)				return -(direction);
            			}
            		}
HXLINE(  42)		if (::hx::IsNull( value2 )) {
HXLINE(  42)			return direction;
            		}
HXLINE(  44)		bool nan1;
HXDLIN(  44)		bool nan11;
HXDLIN(  44)		if (::hx::IsNotNull( value1 )) {
HXLINE(  44)			if (!(::Std_obj::isOfType(value1,::hx::ClassOf< ::Float >()))) {
HXLINE(  44)				nan11 = ::Std_obj::isOfType(value1,::hx::ClassOf< int >());
            			}
            			else {
HXLINE(  44)				nan11 = true;
            			}
            		}
            		else {
HXLINE(  44)			nan11 = false;
            		}
HXDLIN(  44)		if (nan11) {
HXLINE(  44)			nan1 = ::Math_obj::isNaN(( (Float)(value1) ));
            		}
            		else {
HXLINE(  44)			nan1 = false;
            		}
HXLINE(  45)		bool nan2;
HXDLIN(  45)		bool nan21;
HXDLIN(  45)		if (::hx::IsNotNull( value2 )) {
HXLINE(  45)			if (!(::Std_obj::isOfType(value2,::hx::ClassOf< ::Float >()))) {
HXLINE(  45)				nan21 = ::Std_obj::isOfType(value2,::hx::ClassOf< int >());
            			}
            			else {
HXLINE(  45)				nan21 = true;
            			}
            		}
            		else {
HXLINE(  45)			nan21 = false;
            		}
HXDLIN(  45)		if (nan21) {
HXLINE(  45)			nan2 = ::Math_obj::isNaN(( (Float)(value2) ));
            		}
            		else {
HXLINE(  45)			nan2 = false;
            		}
HXLINE(  46)		bool _hx_tmp;
HXDLIN(  46)		if (!(nan1)) {
HXLINE(  46)			_hx_tmp = nan2;
            		}
            		else {
HXLINE(  46)			_hx_tmp = true;
            		}
HXDLIN(  46)		if (_hx_tmp) {
HXLINE(  47)			bool _hx_tmp1;
HXDLIN(  47)			if (nan1) {
HXLINE(  47)				_hx_tmp1 = nan2;
            			}
            			else {
HXLINE(  47)				_hx_tmp1 = false;
            			}
HXDLIN(  47)			if (_hx_tmp1) {
HXLINE(  47)				return 0;
            			}
HXLINE(  48)			if (nan1) {
HXLINE(  48)				return -(direction);
            			}
            			else {
HXLINE(  48)				return direction;
            			}
            		}
HXLINE(  51)		if (::hx::IsLess( value1,value2 )) {
HXLINE(  51)			return direction;
            		}
HXLINE(  52)		if (::hx::IsGreater( value1,value2 )) {
HXLINE(  52)			return -(direction);
            		}
HXLINE(  53)		return 0;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(FlxSort_obj,byValues,return )

int FlxSort_obj::byX(int order, ::gge::framework::flixel::FlxObject object1, ::gge::framework::flixel::FlxObject object2){
            	HX_STACKFRAME(&_hx_pos_f5ceade5f2411202_58_byX)
HXDLIN(  58)		 ::Dynamic _hx_tmp;
HXDLIN(  58)		if (::hx::IsNotNull( object1 )) {
HXDLIN(  58)			_hx_tmp = object1->positionX;
            		}
            		else {
HXDLIN(  58)			_hx_tmp = null();
            		}
HXDLIN(  58)		 ::Dynamic _hx_tmp1;
HXDLIN(  58)		if (::hx::IsNotNull( object2 )) {
HXDLIN(  58)			_hx_tmp1 = object2->positionX;
            		}
            		else {
HXDLIN(  58)			_hx_tmp1 = null();
            		}
HXDLIN(  58)		return ::gge::framework::flixel::util::FlxSort_obj::byValues(order,_hx_tmp,_hx_tmp1);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(FlxSort_obj,byX,return )

int FlxSort_obj::byY(int order, ::gge::framework::flixel::FlxObject object1, ::gge::framework::flixel::FlxObject object2){
            	HX_STACKFRAME(&_hx_pos_f5ceade5f2411202_63_byY)
HXDLIN(  63)		 ::Dynamic _hx_tmp;
HXDLIN(  63)		if (::hx::IsNotNull( object1 )) {
HXDLIN(  63)			_hx_tmp = object1->positionY;
            		}
            		else {
HXDLIN(  63)			_hx_tmp = null();
            		}
HXDLIN(  63)		 ::Dynamic _hx_tmp1;
HXDLIN(  63)		if (::hx::IsNotNull( object2 )) {
HXDLIN(  63)			_hx_tmp1 = object2->positionY;
            		}
            		else {
HXDLIN(  63)			_hx_tmp1 = null();
            		}
HXDLIN(  63)		return ::gge::framework::flixel::util::FlxSort_obj::byValues(order,_hx_tmp,_hx_tmp1);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(FlxSort_obj,byY,return )


FlxSort_obj::FlxSort_obj()
{
}

bool FlxSort_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"byX") ) { outValue = byX_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"byY") ) { outValue = byY_dyn(); return true; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"byValues") ) { outValue = byValues_dyn(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *FlxSort_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *FlxSort_obj_sStaticStorageInfo = 0;
#endif

::hx::Class FlxSort_obj::__mClass;

static ::String FlxSort_obj_sStaticFields[] = {
	HX_("byValues",19,49,40,11),
	HX_("byX",a1,c6,4a,00),
	HX_("byY",a2,c6,4a,00),
	::String(null())
};

void FlxSort_obj::__register()
{
	FlxSort_obj _hx_dummy;
	FlxSort_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.util.FlxSort",dd,93,56,ca);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FlxSort_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FlxSort_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< FlxSort_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxSort_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxSort_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace util
