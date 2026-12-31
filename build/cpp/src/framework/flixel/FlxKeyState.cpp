// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_framework_flixel_FlxKeyState
#include <framework/flixel/FlxKeyState.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_dd81a383da68d3a9_16_new,"framework.flixel.FlxKeyState","new",0x7dec0534,"framework.flixel.FlxKeyState.new","framework/flixel/FlxKeyState.hx",16,0x6ccb86dc)
HX_LOCAL_STACK_FRAME(_hx_pos_dd81a383da68d3a9_27_any,"framework.flixel.FlxKeyState","any",0x7de22fc0,"framework.flixel.FlxKeyState.any","framework/flixel/FlxKeyState.hx",27,0x6ccb86dc)
namespace framework{
namespace flixel{

void FlxKeyState_obj::__construct( ::Dynamic query){
            	HX_STACKFRAME(&_hx_pos_dd81a383da68d3a9_16_new)
HXLINE(  17)		if (::hx::IsNull( query )) {
HXLINE(  17)			HX_STACK_DO_THROW(HX_W(u"FlxKeyState: \u67e5\u8be2\u51fd\u6570\u4e0d\u80fd\u4e3a\u7a7a",b6da,264b));
            		}
HXLINE(  19)		this->query = query;
            	}

Dynamic FlxKeyState_obj::__CreateEmpty() { return new FlxKeyState_obj; }

void *FlxKeyState_obj::_hx_vtable = 0;

Dynamic FlxKeyState_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxKeyState_obj > _hx_result = new FlxKeyState_obj();
	_hx_result->__construct(inArgs[0]);
	return _hx_result;
}

bool FlxKeyState_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x0d52be8a;
}

bool FlxKeyState_obj::any(::Array< int > keys){
            	HX_STACKFRAME(&_hx_pos_dd81a383da68d3a9_27_any)
HXLINE(  28)		if (::hx::IsNull( keys )) {
HXLINE(  28)			return false;
            		}
HXLINE(  30)		{
HXLINE(  30)			int _g = 0;
HXDLIN(  30)			while((_g < keys->length)){
HXLINE(  30)				int key = keys->__get(_g);
HXDLIN(  30)				_g = (_g + 1);
HXLINE(  31)				if (( (bool)(this->query(key)) )) {
HXLINE(  31)					return true;
            				}
            			}
            		}
HXLINE(  33)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxKeyState_obj,any,return )


FlxKeyState_obj::FlxKeyState_obj()
{
}

void FlxKeyState_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxKeyState);
	HX_MARK_MEMBER_NAME(query,"query");
	HX_MARK_END_CLASS();
}

void FlxKeyState_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(query,"query");
}

::hx::Val FlxKeyState_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"any") ) { return ::hx::Val( any_dyn() ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"query") ) { return ::hx::Val( query ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxKeyState_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"query") ) { query=inValue.Cast<  ::Dynamic >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxKeyState_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(FlxKeyState_obj,query),HX_("query",08,8b,ea,5d)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxKeyState_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxKeyState_obj_sMemberFields[] = {
	HX_("query",08,8b,ea,5d),
	HX_("any",ec,fa,49,00),
	::String(null()) };

::hx::Class FlxKeyState_obj::__mClass;

void FlxKeyState_obj::__register()
{
	FlxKeyState_obj _hx_dummy;
	FlxKeyState_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("framework.flixel.FlxKeyState",42,9b,d4,48);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxKeyState_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxKeyState_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxKeyState_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxKeyState_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace framework
} // end namespace flixel
