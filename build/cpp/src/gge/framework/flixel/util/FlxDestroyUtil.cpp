// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_util_FlxDestroyUtil
#include <gge/framework/flixel/util/FlxDestroyUtil.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_cbe42297237c6b0f_38_destroyArray,"gge.framework.flixel.util.FlxDestroyUtil","destroyArray",0xc4e4e1d0,"gge.framework.flixel.util.FlxDestroyUtil.destroyArray","gge/framework/flixel/util/FlxDestroyUtil.hx",38,0x73272e7f)
namespace gge{
namespace framework{
namespace flixel{
namespace util{

void FlxDestroyUtil_obj::__construct() { }

Dynamic FlxDestroyUtil_obj::__CreateEmpty() { return new FlxDestroyUtil_obj; }

void *FlxDestroyUtil_obj::_hx_vtable = 0;

Dynamic FlxDestroyUtil_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxDestroyUtil_obj > _hx_result = new FlxDestroyUtil_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxDestroyUtil_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x7c1582cd;
}

void FlxDestroyUtil_obj::destroyArray(::cpp::VirtualArray array){
            	HX_STACKFRAME(&_hx_pos_cbe42297237c6b0f_38_destroyArray)
HXLINE(  39)		bool _hx_tmp;
HXDLIN(  39)		if (::hx::IsNotNull( array )) {
HXLINE(  39)			_hx_tmp = (array->get_length() == 0);
            		}
            		else {
HXLINE(  39)			_hx_tmp = true;
            		}
HXDLIN(  39)		if (_hx_tmp) {
HXLINE(  39)			return;
            		}
HXLINE(  41)		::cpp::VirtualArray snapshot = array->copy();
HXLINE(  42)		int index = 0;
HXLINE(  43)		while((index < snapshot->get_length())){
HXLINE(  44)			index = (index + 1);
HXDLIN(  44)			 ::Dynamic object = snapshot->__get((index - 1));
HXLINE(  45)			bool _hx_tmp1;
HXDLIN(  45)			if (::hx::IsNotNull( object )) {
HXLINE(  45)				_hx_tmp1 = !(( (bool)(object->__Field(HX_("destroyed",d9,37,27,f4),::hx::paccDynamic)) ));
            			}
            			else {
HXLINE(  45)				_hx_tmp1 = false;
            			}
HXDLIN(  45)			if (_hx_tmp1) {
HXLINE(  45)				::gge::framework::flixel::interfaces::IFlxDestroyable_obj::destroy(object);
            			}
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxDestroyUtil_obj,destroyArray,(void))


FlxDestroyUtil_obj::FlxDestroyUtil_obj()
{
}

bool FlxDestroyUtil_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 12:
		if (HX_FIELD_EQ(inName,"destroyArray") ) { outValue = destroyArray_dyn(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *FlxDestroyUtil_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *FlxDestroyUtil_obj_sStaticStorageInfo = 0;
#endif

::hx::Class FlxDestroyUtil_obj::__mClass;

static ::String FlxDestroyUtil_obj_sStaticFields[] = {
	HX_("destroyArray",3f,66,8f,17),
	::String(null())
};

void FlxDestroyUtil_obj::__register()
{
	FlxDestroyUtil_obj _hx_dummy;
	FlxDestroyUtil_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.util.FlxDestroyUtil",7d,67,ae,b1);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FlxDestroyUtil_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FlxDestroyUtil_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< FlxDestroyUtil_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxDestroyUtil_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxDestroyUtil_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace util
