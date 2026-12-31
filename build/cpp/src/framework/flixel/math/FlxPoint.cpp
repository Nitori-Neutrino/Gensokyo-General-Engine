// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_framework_flixel_math_FlxPoint
#include <framework/flixel/math/FlxPoint.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_986b9b53a787e6a5_18_new,"framework.flixel.math.FlxPoint","new",0xe1397454,"framework.flixel.math.FlxPoint.new","framework/flixel/math/FlxPoint.hx",18,0x105e915b)
HX_LOCAL_STACK_FRAME(_hx_pos_986b9b53a787e6a5_24_set,"framework.flixel.math.FlxPoint","set",0xe13d3f96,"framework.flixel.math.FlxPoint.set","framework/flixel/math/FlxPoint.hx",24,0x105e915b)
HX_LOCAL_STACK_FRAME(_hx_pos_986b9b53a787e6a5_38_zero,"framework.flixel.math.FlxPoint","zero",0x38fae0b4,"framework.flixel.math.FlxPoint.zero","framework/flixel/math/FlxPoint.hx",38,0x105e915b)
HX_LOCAL_STACK_FRAME(_hx_pos_986b9b53a787e6a5_51_toString,"framework.flixel.math.FlxPoint","toString",0xb44e5838,"framework.flixel.math.FlxPoint.toString","framework/flixel/math/FlxPoint.hx",51,0x105e915b)
namespace framework{
namespace flixel{
namespace math{

void FlxPoint_obj::__construct(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y){
            		Float x = __o_x.Default(0);
            		Float y = __o_y.Default(0);
            	HX_STACKFRAME(&_hx_pos_986b9b53a787e6a5_18_new)
HXLINE(  19)		this->x = x;
HXLINE(  20)		this->y = y;
            	}

Dynamic FlxPoint_obj::__CreateEmpty() { return new FlxPoint_obj; }

void *FlxPoint_obj::_hx_vtable = 0;

Dynamic FlxPoint_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxPoint_obj > _hx_result = new FlxPoint_obj();
	_hx_result->__construct(inArgs[0],inArgs[1]);
	return _hx_result;
}

bool FlxPoint_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x0f8b96dc;
}

 ::framework::flixel::math::FlxPoint FlxPoint_obj::set(Float x,Float y){
            	HX_STACKFRAME(&_hx_pos_986b9b53a787e6a5_24_set)
HXLINE(  25)		this->x = x;
HXLINE(  26)		this->y = y;
HXLINE(  27)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxPoint_obj,set,return )

 ::framework::flixel::math::FlxPoint FlxPoint_obj::zero(){
            	HX_STACKFRAME(&_hx_pos_986b9b53a787e6a5_38_zero)
HXLINE(  39)		this->x = ( (Float)(0) );
HXLINE(  40)		this->y = ( (Float)(0) );
HXLINE(  41)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxPoint_obj,zero,return )

::String FlxPoint_obj::toString(){
            	HX_STACKFRAME(&_hx_pos_986b9b53a787e6a5_51_toString)
HXDLIN(  51)		return ((((HX_("(",28,00,00,00) + this->x) + HX_(", ",74,26,00,00)) + this->y) + HX_(")",29,00,00,00));
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxPoint_obj,toString,return )


FlxPoint_obj::FlxPoint_obj()
{
}

::hx::Val FlxPoint_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 1:
		if (HX_FIELD_EQ(inName,"x") ) { return ::hx::Val( x ); }
		if (HX_FIELD_EQ(inName,"y") ) { return ::hx::Val( y ); }
		break;
	case 3:
		if (HX_FIELD_EQ(inName,"set") ) { return ::hx::Val( set_dyn() ); }
		break;
	case 4:
		if (HX_FIELD_EQ(inName,"zero") ) { return ::hx::Val( zero_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"toString") ) { return ::hx::Val( toString_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxPoint_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 1:
		if (HX_FIELD_EQ(inName,"x") ) { x=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"y") ) { y=inValue.Cast< Float >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxPoint_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("x",78,00,00,00));
	outFields->push(HX_("y",79,00,00,00));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxPoint_obj_sMemberStorageInfo[] = {
	{::hx::fsFloat,(int)offsetof(FlxPoint_obj,x),HX_("x",78,00,00,00)},
	{::hx::fsFloat,(int)offsetof(FlxPoint_obj,y),HX_("y",79,00,00,00)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxPoint_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxPoint_obj_sMemberFields[] = {
	HX_("x",78,00,00,00),
	HX_("y",79,00,00,00),
	HX_("set",a2,9b,57,00),
	HX_("zero",28,0f,f1,50),
	HX_("toString",ac,d0,6e,38),
	::String(null()) };

::hx::Class FlxPoint_obj::__mClass;

void FlxPoint_obj::__register()
{
	FlxPoint_obj _hx_dummy;
	FlxPoint_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("framework.flixel.math.FlxPoint",62,fa,b3,52);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxPoint_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxPoint_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxPoint_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxPoint_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace framework
} // end namespace flixel
} // end namespace math
