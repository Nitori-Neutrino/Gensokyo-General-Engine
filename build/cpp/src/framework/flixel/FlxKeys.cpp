// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_engine_win32_Input
#include <engine/win32/Input.h>
#endif
#ifndef INCLUDED_framework_flixel_FlxKeyState
#include <framework/flixel/FlxKeyState.h>
#endif
#ifndef INCLUDED_framework_flixel_FlxKeys
#include <framework/flixel/FlxKeys.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_9ca6cc8c24d5149b_28_new,"framework.flixel.FlxKeys","new",0x876c0c36,"framework.flixel.FlxKeys.new","framework/flixel/FlxKeys.hx",28,0x5de9461a)
HX_DEFINE_STACK_FRAME(_hx_pos_9ca6cc8c24d5149b_29_new,"framework.flixel.FlxKeys","new",0x876c0c36,"framework.flixel.FlxKeys.new","framework/flixel/FlxKeys.hx",29,0x5de9461a)
HX_DEFINE_STACK_FRAME(_hx_pos_9ca6cc8c24d5149b_30_new,"framework.flixel.FlxKeys","new",0x876c0c36,"framework.flixel.FlxKeys.new","framework/flixel/FlxKeys.hx",30,0x5de9461a)
HX_DEFINE_STACK_FRAME(_hx_pos_9ca6cc8c24d5149b_27_new,"framework.flixel.FlxKeys","new",0x876c0c36,"framework.flixel.FlxKeys.new","framework/flixel/FlxKeys.hx",27,0x5de9461a)
HX_LOCAL_STACK_FRAME(_hx_pos_9ca6cc8c24d5149b_35_anyPressed,"framework.flixel.FlxKeys","anyPressed",0x0c630000,"framework.flixel.FlxKeys.anyPressed","framework/flixel/FlxKeys.hx",35,0x5de9461a)
namespace framework{
namespace flixel{

void FlxKeys_obj::__construct(){
            		HX_BEGIN_LOCAL_FUNC_S0(::hx::LocalFunc,_hx_Closure_0) HXARGC(1)
            		bool _hx_run(int key){
            			HX_STACKFRAME(&_hx_pos_9ca6cc8c24d5149b_28_new)
HXLINE(  28)			return ::engine::win32::Input_obj::isKeyDown(key);
            		}
            		HX_END_LOCAL_FUNC1(return)

            		HX_BEGIN_LOCAL_FUNC_S0(::hx::LocalFunc,_hx_Closure_1) HXARGC(1)
            		bool _hx_run(int key){
            			HX_GC_STACKFRAME(&_hx_pos_9ca6cc8c24d5149b_29_new)
HXLINE(  29)			return ::engine::win32::Input_obj::isKeyPressed(key);
            		}
            		HX_END_LOCAL_FUNC1(return)

            		HX_BEGIN_LOCAL_FUNC_S0(::hx::LocalFunc,_hx_Closure_2) HXARGC(1)
            		bool _hx_run(int key){
            			HX_GC_STACKFRAME(&_hx_pos_9ca6cc8c24d5149b_30_new)
HXLINE(  30)			return ::engine::win32::Input_obj::isKeyReleased(key);
            		}
            		HX_END_LOCAL_FUNC1(return)

            	HX_GC_STACKFRAME(&_hx_pos_9ca6cc8c24d5149b_27_new)
HXLINE(  28)		this->pressed =  ::framework::flixel::FlxKeyState_obj::__alloc( HX_CTX , ::Dynamic(new _hx_Closure_0()));
HXLINE(  29)		this->justPressed =  ::framework::flixel::FlxKeyState_obj::__alloc( HX_CTX , ::Dynamic(new _hx_Closure_1()));
HXLINE(  30)		this->justReleased =  ::framework::flixel::FlxKeyState_obj::__alloc( HX_CTX , ::Dynamic(new _hx_Closure_2()));
            	}

Dynamic FlxKeys_obj::__CreateEmpty() { return new FlxKeys_obj; }

void *FlxKeys_obj::_hx_vtable = 0;

Dynamic FlxKeys_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxKeys_obj > _hx_result = new FlxKeys_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxKeys_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x5589588c;
}

bool FlxKeys_obj::anyPressed(::Array< int > keys){
            	HX_STACKFRAME(&_hx_pos_9ca6cc8c24d5149b_35_anyPressed)
HXDLIN(  35)		return this->pressed->any(keys);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxKeys_obj,anyPressed,return )


::hx::ObjectPtr< FlxKeys_obj > FlxKeys_obj::__new() {
	::hx::ObjectPtr< FlxKeys_obj > __this = new FlxKeys_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< FlxKeys_obj > FlxKeys_obj::__alloc(::hx::Ctx *_hx_ctx) {
	FlxKeys_obj *__this = (FlxKeys_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxKeys_obj), true, "framework.flixel.FlxKeys"));
	*(void **)__this = FlxKeys_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

FlxKeys_obj::FlxKeys_obj()
{
}

void FlxKeys_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxKeys);
	HX_MARK_MEMBER_NAME(pressed,"pressed");
	HX_MARK_MEMBER_NAME(justPressed,"justPressed");
	HX_MARK_MEMBER_NAME(justReleased,"justReleased");
	HX_MARK_END_CLASS();
}

void FlxKeys_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(pressed,"pressed");
	HX_VISIT_MEMBER_NAME(justPressed,"justPressed");
	HX_VISIT_MEMBER_NAME(justReleased,"justReleased");
}

::hx::Val FlxKeys_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 7:
		if (HX_FIELD_EQ(inName,"pressed") ) { return ::hx::Val( pressed ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"anyPressed") ) { return ::hx::Val( anyPressed_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"justPressed") ) { return ::hx::Val( justPressed ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"justReleased") ) { return ::hx::Val( justReleased ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxKeys_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 7:
		if (HX_FIELD_EQ(inName,"pressed") ) { pressed=inValue.Cast<  ::framework::flixel::FlxKeyState >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"justPressed") ) { justPressed=inValue.Cast<  ::framework::flixel::FlxKeyState >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"justReleased") ) { justReleased=inValue.Cast<  ::framework::flixel::FlxKeyState >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxKeys_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("pressed",a2,d2,e6,39));
	outFields->push(HX_("justPressed",d6,0d,a7,f2));
	outFields->push(HX_("justReleased",09,1b,5b,66));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxKeys_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::framework::flixel::FlxKeyState */ ,(int)offsetof(FlxKeys_obj,pressed),HX_("pressed",a2,d2,e6,39)},
	{::hx::fsObject /*  ::framework::flixel::FlxKeyState */ ,(int)offsetof(FlxKeys_obj,justPressed),HX_("justPressed",d6,0d,a7,f2)},
	{::hx::fsObject /*  ::framework::flixel::FlxKeyState */ ,(int)offsetof(FlxKeys_obj,justReleased),HX_("justReleased",09,1b,5b,66)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxKeys_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxKeys_obj_sMemberFields[] = {
	HX_("pressed",a2,d2,e6,39),
	HX_("justPressed",d6,0d,a7,f2),
	HX_("justReleased",09,1b,5b,66),
	HX_("anyPressed",16,75,02,90),
	::String(null()) };

::hx::Class FlxKeys_obj::__mClass;

void FlxKeys_obj::__register()
{
	FlxKeys_obj _hx_dummy;
	FlxKeys_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("framework.flixel.FlxKeys",44,79,40,25);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxKeys_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxKeys_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxKeys_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxKeys_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace framework
} // end namespace flixel
