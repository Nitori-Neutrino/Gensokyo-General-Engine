// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_framework_flixel_addons_display_FlxBlackBackgroundShader
#include <gge/framework/flixel/addons/display/FlxBlackBackgroundShader.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_4ba60dc22325afed_11_new,"gge.framework.flixel.addons.display.FlxBlackBackgroundShader","new",0x1dbfdc80,"gge.framework.flixel.addons.display.FlxBlackBackgroundShader.new","gge/framework/flixel/addons/display/FlxBlackBackgroundShader.hx",11,0x55a4b2ed)
namespace gge{
namespace framework{
namespace flixel{
namespace addons{
namespace display{

void FlxBlackBackgroundShader_obj::__construct(::hx::Null< Float >  __o_threshold,::hx::Null< Float >  __o_softness,::hx::Null< int >  __o_glowColor,::hx::Null< Float >  __o_glowStrength,::hx::Null< Float >  __o_glowRadius){
            		Float threshold = __o_threshold.Default(((Float)0.02));
            		Float softness = __o_softness.Default(((Float)0.04));
            		int glowColor = __o_glowColor.Default(-1);
            		Float glowStrength = __o_glowStrength.Default(((Float)0.8));
            		Float glowRadius = __o_glowRadius.Default(6);
            	HX_STACKFRAME(&_hx_pos_4ba60dc22325afed_11_new)
HXLINE(  12)		this->threshold = threshold;
HXLINE(  13)		this->softness = softness;
HXLINE(  14)		this->glowColor = glowColor;
HXLINE(  15)		this->glowStrength = glowStrength;
HXLINE(  16)		this->glowRadius = glowRadius;
            	}

Dynamic FlxBlackBackgroundShader_obj::__CreateEmpty() { return new FlxBlackBackgroundShader_obj; }

void *FlxBlackBackgroundShader_obj::_hx_vtable = 0;

Dynamic FlxBlackBackgroundShader_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxBlackBackgroundShader_obj > _hx_result = new FlxBlackBackgroundShader_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2],inArgs[3],inArgs[4]);
	return _hx_result;
}

bool FlxBlackBackgroundShader_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x4c642a7a;
}


FlxBlackBackgroundShader_obj::FlxBlackBackgroundShader_obj()
{
}

::hx::Val FlxBlackBackgroundShader_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 8:
		if (HX_FIELD_EQ(inName,"softness") ) { return ::hx::Val( softness ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"threshold") ) { return ::hx::Val( threshold ); }
		if (HX_FIELD_EQ(inName,"glowColor") ) { return ::hx::Val( glowColor ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"glowRadius") ) { return ::hx::Val( glowRadius ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"glowStrength") ) { return ::hx::Val( glowStrength ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxBlackBackgroundShader_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 8:
		if (HX_FIELD_EQ(inName,"softness") ) { softness=inValue.Cast< Float >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"threshold") ) { threshold=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"glowColor") ) { glowColor=inValue.Cast< int >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"glowRadius") ) { glowRadius=inValue.Cast< Float >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"glowStrength") ) { glowStrength=inValue.Cast< Float >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxBlackBackgroundShader_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("threshold",ab,c3,a3,34));
	outFields->push(HX_("softness",81,5a,5c,95));
	outFields->push(HX_("glowColor",96,b3,39,7a));
	outFields->push(HX_("glowStrength",2e,b2,9c,a8));
	outFields->push(HX_("glowRadius",bf,7a,b3,62));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxBlackBackgroundShader_obj_sMemberStorageInfo[] = {
	{::hx::fsFloat,(int)offsetof(FlxBlackBackgroundShader_obj,threshold),HX_("threshold",ab,c3,a3,34)},
	{::hx::fsFloat,(int)offsetof(FlxBlackBackgroundShader_obj,softness),HX_("softness",81,5a,5c,95)},
	{::hx::fsInt,(int)offsetof(FlxBlackBackgroundShader_obj,glowColor),HX_("glowColor",96,b3,39,7a)},
	{::hx::fsFloat,(int)offsetof(FlxBlackBackgroundShader_obj,glowStrength),HX_("glowStrength",2e,b2,9c,a8)},
	{::hx::fsFloat,(int)offsetof(FlxBlackBackgroundShader_obj,glowRadius),HX_("glowRadius",bf,7a,b3,62)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxBlackBackgroundShader_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxBlackBackgroundShader_obj_sMemberFields[] = {
	HX_("threshold",ab,c3,a3,34),
	HX_("softness",81,5a,5c,95),
	HX_("glowColor",96,b3,39,7a),
	HX_("glowStrength",2e,b2,9c,a8),
	HX_("glowRadius",bf,7a,b3,62),
	::String(null()) };

::hx::Class FlxBlackBackgroundShader_obj::__mClass;

void FlxBlackBackgroundShader_obj::__register()
{
	FlxBlackBackgroundShader_obj _hx_dummy;
	FlxBlackBackgroundShader_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.addons.display.FlxBlackBackgroundShader",8e,dc,ff,28);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxBlackBackgroundShader_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxBlackBackgroundShader_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxBlackBackgroundShader_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxBlackBackgroundShader_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace addons
} // end namespace display
