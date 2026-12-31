// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_framework_flixel_util_helpers_FlxBounds
#include <framework/flixel/util/helpers/FlxBounds.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_924174553c2fb505_12_new,"framework.flixel.util.helpers.FlxBounds","new",0xb52e3966,"framework.flixel.util.helpers.FlxBounds.new","framework/flixel/util/helpers/FlxBounds.hx",12,0xc2a062ac)
HX_LOCAL_STACK_FRAME(_hx_pos_924174553c2fb505_25_set,"framework.flixel.util.helpers.FlxBounds","set",0xb53204a8,"framework.flixel.util.helpers.FlxBounds.set","framework/flixel/util/helpers/FlxBounds.hx",25,0xc2a062ac)
namespace framework{
namespace flixel{
namespace util{
namespace helpers{

void FlxBounds_obj::__construct( ::Dynamic min, ::Dynamic max){
            	HX_STACKFRAME(&_hx_pos_924174553c2fb505_12_new)
HXLINE(  13)		this->min = min;
HXLINE(  14)		 ::Dynamic _hx_tmp;
HXDLIN(  14)		if (::hx::IsNull( max )) {
HXLINE(  14)			_hx_tmp = min;
            		}
            		else {
HXLINE(  14)			_hx_tmp = max;
            		}
HXDLIN(  14)		this->max = _hx_tmp;
            	}

Dynamic FlxBounds_obj::__CreateEmpty() { return new FlxBounds_obj; }

void *FlxBounds_obj::_hx_vtable = 0;

Dynamic FlxBounds_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxBounds_obj > _hx_result = new FlxBounds_obj();
	_hx_result->__construct(inArgs[0],inArgs[1]);
	return _hx_result;
}

bool FlxBounds_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x07f5be5e;
}

 ::framework::flixel::util::helpers::FlxBounds FlxBounds_obj::set( ::Dynamic min, ::Dynamic max){
            	HX_STACKFRAME(&_hx_pos_924174553c2fb505_25_set)
HXLINE(  26)		this->min = min;
HXLINE(  27)		 ::Dynamic _hx_tmp;
HXDLIN(  27)		if (::hx::IsNull( max )) {
HXLINE(  27)			_hx_tmp = min;
            		}
            		else {
HXLINE(  27)			_hx_tmp = max;
            		}
HXDLIN(  27)		this->max = _hx_tmp;
HXLINE(  28)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxBounds_obj,set,return )


FlxBounds_obj::FlxBounds_obj()
{
}

void FlxBounds_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxBounds);
	HX_MARK_MEMBER_NAME(min,"min");
	HX_MARK_MEMBER_NAME(max,"max");
	HX_MARK_END_CLASS();
}

void FlxBounds_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(min,"min");
	HX_VISIT_MEMBER_NAME(max,"max");
}

::hx::Val FlxBounds_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"min") ) { return ::hx::Val( min ); }
		if (HX_FIELD_EQ(inName,"max") ) { return ::hx::Val( max ); }
		if (HX_FIELD_EQ(inName,"set") ) { return ::hx::Val( set_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxBounds_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"min") ) { min=inValue.Cast<  ::Dynamic >(); return inValue; }
		if (HX_FIELD_EQ(inName,"max") ) { max=inValue.Cast<  ::Dynamic >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxBounds_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("min",92,11,53,00));
	outFields->push(HX_("max",a4,0a,53,00));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxBounds_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(FlxBounds_obj,min),HX_("min",92,11,53,00)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(FlxBounds_obj,max),HX_("max",a4,0a,53,00)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxBounds_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxBounds_obj_sMemberFields[] = {
	HX_("min",92,11,53,00),
	HX_("max",a4,0a,53,00),
	HX_("set",a2,9b,57,00),
	::String(null()) };

::hx::Class FlxBounds_obj::__mClass;

void FlxBounds_obj::__register()
{
	FlxBounds_obj _hx_dummy;
	FlxBounds_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("framework.flixel.util.helpers.FlxBounds",74,4e,b8,ce);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxBounds_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxBounds_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxBounds_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxBounds_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace framework
} // end namespace flixel
} // end namespace util
} // end namespace helpers
