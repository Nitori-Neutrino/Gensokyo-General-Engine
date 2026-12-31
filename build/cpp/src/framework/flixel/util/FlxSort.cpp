// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_framework_flixel_FlxBasic
#include <framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_framework_flixel_FlxObject
#include <framework/flixel/FlxObject.h>
#endif
#ifndef INCLUDED_framework_flixel_util_FlxSort
#include <framework/flixel/util/FlxSort.h>
#endif
#ifndef INCLUDED_framework_object_Object
#include <framework/object/Object.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_cd3af6ddbef59c9d_23_byValues,"framework.flixel.util.FlxSort","byValues",0xb58b14c1,"framework.flixel.util.FlxSort.byValues","framework/flixel/util/FlxSort.hx",23,0xfd42d5d9)
HX_LOCAL_STACK_FRAME(_hx_pos_cd3af6ddbef59c9d_31_byX,"framework.flixel.util.FlxSort","byX",0x2c439bf9,"framework.flixel.util.FlxSort.byX","framework/flixel/util/FlxSort.hx",31,0xfd42d5d9)
HX_LOCAL_STACK_FRAME(_hx_pos_cd3af6ddbef59c9d_36_byY,"framework.flixel.util.FlxSort","byY",0x2c439bfa,"framework.flixel.util.FlxSort.byY","framework/flixel/util/FlxSort.hx",36,0xfd42d5d9)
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
	return inClassId==(int)0x00000001 || inClassId==(int)0x17c50fa0;
}

int FlxSort_obj::byValues(int order, ::Dynamic value1, ::Dynamic value2){
            	HX_STACKFRAME(&_hx_pos_cd3af6ddbef59c9d_23_byValues)
HXLINE(  24)		if (::hx::IsLess( value1,value2 )) {
HXLINE(  24)			return order;
            		}
HXLINE(  25)		if (::hx::IsGreater( value1,value2 )) {
HXLINE(  25)			return -(order);
            		}
HXLINE(  26)		return 0;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(FlxSort_obj,byValues,return )

int FlxSort_obj::byX(int order, ::framework::flixel::FlxObject object1, ::framework::flixel::FlxObject object2){
            	HX_STACKFRAME(&_hx_pos_cd3af6ddbef59c9d_31_byX)
HXDLIN(  31)		Float _hx_tmp;
HXDLIN(  31)		if (::hx::IsNull( object1->nativeObject )) {
HXDLIN(  31)			_hx_tmp = ( (Float)(0) );
            		}
            		else {
HXDLIN(  31)			_hx_tmp = object1->positionX;
            		}
HXDLIN(  31)		Float _hx_tmp1;
HXDLIN(  31)		if (::hx::IsNull( object2->nativeObject )) {
HXDLIN(  31)			_hx_tmp1 = ( (Float)(0) );
            		}
            		else {
HXDLIN(  31)			_hx_tmp1 = object2->positionX;
            		}
HXDLIN(  31)		return ::framework::flixel::util::FlxSort_obj::byValues(order,_hx_tmp,_hx_tmp1);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(FlxSort_obj,byX,return )

int FlxSort_obj::byY(int order, ::framework::flixel::FlxObject object1, ::framework::flixel::FlxObject object2){
            	HX_STACKFRAME(&_hx_pos_cd3af6ddbef59c9d_36_byY)
HXDLIN(  36)		Float _hx_tmp;
HXDLIN(  36)		if (::hx::IsNull( object1->nativeObject )) {
HXDLIN(  36)			_hx_tmp = ( (Float)(0) );
            		}
            		else {
HXDLIN(  36)			_hx_tmp = object1->positionY;
            		}
HXDLIN(  36)		Float _hx_tmp1;
HXDLIN(  36)		if (::hx::IsNull( object2->nativeObject )) {
HXDLIN(  36)			_hx_tmp1 = ( (Float)(0) );
            		}
            		else {
HXDLIN(  36)			_hx_tmp1 = object2->positionY;
            		}
HXDLIN(  36)		return ::framework::flixel::util::FlxSort_obj::byValues(order,_hx_tmp,_hx_tmp1);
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
	__mClass->mName = HX_("framework.flixel.util.FlxSort",c6,a9,b1,27);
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

} // end namespace framework
} // end namespace flixel
} // end namespace util
