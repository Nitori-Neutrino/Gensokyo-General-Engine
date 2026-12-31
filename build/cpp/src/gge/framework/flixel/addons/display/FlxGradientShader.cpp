// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_framework_flixel_addons_display_FlxGradientShader
#include <gge/framework/flixel/addons/display/FlxGradientShader.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_a2ab4c7e79e5658e_11_new,"gge.framework.flixel.addons.display.FlxGradientShader","new",0x79685c2b,"gge.framework.flixel.addons.display.FlxGradientShader.new","gge/framework/flixel/addons/display/FlxGradientShader.hx",11,0x576a7408)
namespace gge{
namespace framework{
namespace flixel{
namespace addons{
namespace display{

void FlxGradientShader_obj::__construct(::hx::Null< int >  __o_bottomColor,::hx::Null< int >  __o_topColor){
            		int bottomColor = __o_bottomColor.Default(-16776961);
            		int topColor = __o_topColor.Default(-1);
            	HX_STACKFRAME(&_hx_pos_a2ab4c7e79e5658e_11_new)
HXLINE(  12)		this->bottomColor = bottomColor;
HXLINE(  13)		this->topColor = topColor;
            	}

Dynamic FlxGradientShader_obj::__CreateEmpty() { return new FlxGradientShader_obj; }

void *FlxGradientShader_obj::_hx_vtable = 0;

Dynamic FlxGradientShader_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxGradientShader_obj > _hx_result = new FlxGradientShader_obj();
	_hx_result->__construct(inArgs[0],inArgs[1]);
	return _hx_result;
}

bool FlxGradientShader_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x24d1974d;
}


FlxGradientShader_obj::FlxGradientShader_obj()
{
}

::hx::Val FlxGradientShader_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 8:
		if (HX_FIELD_EQ(inName,"topColor") ) { return ::hx::Val( topColor ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"bottomColor") ) { return ::hx::Val( bottomColor ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxGradientShader_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 8:
		if (HX_FIELD_EQ(inName,"topColor") ) { topColor=inValue.Cast< int >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"bottomColor") ) { bottomColor=inValue.Cast< int >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxGradientShader_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("bottomColor",78,06,ed,af));
	outFields->push(HX_("topColor",8e,7e,2c,98));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxGradientShader_obj_sMemberStorageInfo[] = {
	{::hx::fsInt,(int)offsetof(FlxGradientShader_obj,bottomColor),HX_("bottomColor",78,06,ed,af)},
	{::hx::fsInt,(int)offsetof(FlxGradientShader_obj,topColor),HX_("topColor",8e,7e,2c,98)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxGradientShader_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxGradientShader_obj_sMemberFields[] = {
	HX_("bottomColor",78,06,ed,af),
	HX_("topColor",8e,7e,2c,98),
	::String(null()) };

::hx::Class FlxGradientShader_obj::__mClass;

void FlxGradientShader_obj::__register()
{
	FlxGradientShader_obj _hx_dummy;
	FlxGradientShader_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.addons.display.FlxGradientShader",b9,6a,0e,bd);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxGradientShader_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxGradientShader_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxGradientShader_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxGradientShader_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace addons
} // end namespace display
