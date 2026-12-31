// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_engine_win32_Input
#include <engine/win32/Input.h>
#endif
#ifndef INCLUDED_framework_flixel_input_FlxMouse
#include <framework/flixel/input/FlxMouse.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_208bd0d75e26d33e_22_new,"framework.flixel.input.FlxMouse","new",0x82a5d4ab,"framework.flixel.input.FlxMouse.new","framework/flixel/input/FlxMouse.hx",22,0x56dd40a4)
HX_LOCAL_STACK_FRAME(_hx_pos_208bd0d75e26d33e_43_updateSnapshot,"framework.flixel.input.FlxMouse","updateSnapshot",0x7297a502,"framework.flixel.input.FlxMouse.updateSnapshot","framework/flixel/input/FlxMouse.hx",43,0x56dd40a4)
HX_LOCAL_STACK_FRAME(_hx_pos_208bd0d75e26d33e_53_refresh,"framework.flixel.input.FlxMouse","refresh",0xc9d25fa6,"framework.flixel.input.FlxMouse.refresh","framework/flixel/input/FlxMouse.hx",53,0x56dd40a4)
namespace framework{
namespace flixel{
namespace input{

void FlxMouse_obj::__construct(){
            	HX_STACKFRAME(&_hx_pos_208bd0d75e26d33e_22_new)
HXLINE(  25)		this->snapshotFrame = -1;
HXLINE(  34)		this->position = ::Array_obj< int >::__new(2);
HXLINE(  35)		this->delta = ::Array_obj< int >::__new(2);
HXLINE(  36)		this->wheelBuffer = ::Array_obj< float >::__new(1);
HXLINE(  37)		this->down = ::Array_obj< unsigned char >::__new(5);
HXLINE(  38)		this->pressedStates = ::Array_obj< unsigned char >::__new(5);
HXLINE(  39)		this->releasedStates = ::Array_obj< unsigned char >::__new(5);
            	}

Dynamic FlxMouse_obj::__CreateEmpty() { return new FlxMouse_obj; }

void *FlxMouse_obj::_hx_vtable = 0;

Dynamic FlxMouse_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxMouse_obj > _hx_result = new FlxMouse_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxMouse_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x69ffdae3;
}

void FlxMouse_obj::updateSnapshot(){
            	HX_STACKFRAME(&_hx_pos_208bd0d75e26d33e_43_updateSnapshot)
HXLINE(  44)		int frame = ( (int)(::engine::win32::Input_obj::getFrameCounter()) );
HXLINE(  45)		if ((frame != this->snapshotFrame)) {
HXLINE(  45)			this->refresh(frame);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxMouse_obj,updateSnapshot,(void))

void FlxMouse_obj::refresh(int frame){
            	HX_STACKFRAME(&_hx_pos_208bd0d75e26d33e_53_refresh)
HXLINE(  54)		this->snapshotFrame = frame;
HXLINE(  56)		::cpp::Pointer< int > tmp = ( (::cpp::Pointer< int >)(::cpp::Pointer_obj::arrayElem(this->position,0)) );
HXLINE(  57)		::cpp::Pointer< int > tmp1 = ( (::cpp::Pointer< int >)(::cpp::Pointer_obj::arrayElem(this->delta,0)) );
HXLINE(  58)		::cpp::Pointer< float > tmp2 = ( (::cpp::Pointer< float >)(::cpp::Pointer_obj::arrayElem(this->wheelBuffer,0)) );
HXLINE(  59)		::cpp::Pointer< unsigned char > tmp3 = ( (::cpp::Pointer< unsigned char >)(::cpp::Pointer_obj::arrayElem(this->down,0)) );
HXLINE(  60)		::cpp::Pointer< unsigned char > tmp4 = ( (::cpp::Pointer< unsigned char >)(::cpp::Pointer_obj::arrayElem(this->pressedStates,0)) );
HXLINE(  61)		::cpp::Pointer< unsigned char > tmp5 = ( (::cpp::Pointer< unsigned char >)(::cpp::Pointer_obj::arrayElem(this->releasedStates,0)) );
HXLINE(  55)		::engine::win32::Input_obj::copyMouseState(tmp,tmp1,tmp2,tmp3,tmp4,tmp5);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxMouse_obj,refresh,(void))


::hx::ObjectPtr< FlxMouse_obj > FlxMouse_obj::__new() {
	::hx::ObjectPtr< FlxMouse_obj > __this = new FlxMouse_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< FlxMouse_obj > FlxMouse_obj::__alloc(::hx::Ctx *_hx_ctx) {
	FlxMouse_obj *__this = (FlxMouse_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxMouse_obj), true, "framework.flixel.input.FlxMouse"));
	*(void **)__this = FlxMouse_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

FlxMouse_obj::FlxMouse_obj()
{
}

void FlxMouse_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxMouse);
	HX_MARK_MEMBER_NAME(snapshotFrame,"snapshotFrame");
	HX_MARK_MEMBER_NAME(position,"position");
	HX_MARK_MEMBER_NAME(delta,"delta");
	HX_MARK_MEMBER_NAME(wheelBuffer,"wheelBuffer");
	HX_MARK_MEMBER_NAME(down,"down");
	HX_MARK_MEMBER_NAME(pressedStates,"pressedStates");
	HX_MARK_MEMBER_NAME(releasedStates,"releasedStates");
	HX_MARK_END_CLASS();
}

void FlxMouse_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(snapshotFrame,"snapshotFrame");
	HX_VISIT_MEMBER_NAME(position,"position");
	HX_VISIT_MEMBER_NAME(delta,"delta");
	HX_VISIT_MEMBER_NAME(wheelBuffer,"wheelBuffer");
	HX_VISIT_MEMBER_NAME(down,"down");
	HX_VISIT_MEMBER_NAME(pressedStates,"pressedStates");
	HX_VISIT_MEMBER_NAME(releasedStates,"releasedStates");
}

::hx::Val FlxMouse_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"down") ) { return ::hx::Val( down ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"delta") ) { return ::hx::Val( delta ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"refresh") ) { return ::hx::Val( refresh_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"position") ) { return ::hx::Val( position ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"wheelBuffer") ) { return ::hx::Val( wheelBuffer ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"snapshotFrame") ) { return ::hx::Val( snapshotFrame ); }
		if (HX_FIELD_EQ(inName,"pressedStates") ) { return ::hx::Val( pressedStates ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"releasedStates") ) { return ::hx::Val( releasedStates ); }
		if (HX_FIELD_EQ(inName,"updateSnapshot") ) { return ::hx::Val( updateSnapshot_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxMouse_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"down") ) { down=inValue.Cast< ::Array< unsigned char > >(); return inValue; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"delta") ) { delta=inValue.Cast< ::Array< int > >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"position") ) { position=inValue.Cast< ::Array< int > >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"wheelBuffer") ) { wheelBuffer=inValue.Cast< ::Array< float > >(); return inValue; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"snapshotFrame") ) { snapshotFrame=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"pressedStates") ) { pressedStates=inValue.Cast< ::Array< unsigned char > >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"releasedStates") ) { releasedStates=inValue.Cast< ::Array< unsigned char > >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxMouse_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("snapshotFrame",49,59,6a,8c));
	outFields->push(HX_("position",a9,a0,fa,ca));
	outFields->push(HX_("delta",f8,e7,26,d7));
	outFields->push(HX_("wheelBuffer",fb,4b,01,60));
	outFields->push(HX_("down",62,f8,6d,42));
	outFields->push(HX_("pressedStates",84,c5,f5,d0));
	outFields->push(HX_("releasedStates",df,81,26,73));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxMouse_obj_sMemberStorageInfo[] = {
	{::hx::fsInt,(int)offsetof(FlxMouse_obj,snapshotFrame),HX_("snapshotFrame",49,59,6a,8c)},
	{::hx::fsObject /* ::Array< int > */ ,(int)offsetof(FlxMouse_obj,position),HX_("position",a9,a0,fa,ca)},
	{::hx::fsObject /* ::Array< int > */ ,(int)offsetof(FlxMouse_obj,delta),HX_("delta",f8,e7,26,d7)},
	{::hx::fsObject /* ::Array< float > */ ,(int)offsetof(FlxMouse_obj,wheelBuffer),HX_("wheelBuffer",fb,4b,01,60)},
	{::hx::fsObject /* ::Array< unsigned char > */ ,(int)offsetof(FlxMouse_obj,down),HX_("down",62,f8,6d,42)},
	{::hx::fsObject /* ::Array< unsigned char > */ ,(int)offsetof(FlxMouse_obj,pressedStates),HX_("pressedStates",84,c5,f5,d0)},
	{::hx::fsObject /* ::Array< unsigned char > */ ,(int)offsetof(FlxMouse_obj,releasedStates),HX_("releasedStates",df,81,26,73)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxMouse_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxMouse_obj_sMemberFields[] = {
	HX_("snapshotFrame",49,59,6a,8c),
	HX_("position",a9,a0,fa,ca),
	HX_("delta",f8,e7,26,d7),
	HX_("wheelBuffer",fb,4b,01,60),
	HX_("down",62,f8,6d,42),
	HX_("pressedStates",84,c5,f5,d0),
	HX_("releasedStates",df,81,26,73),
	HX_("updateSnapshot",6d,0b,de,56),
	HX_("refresh",db,d9,20,ed),
	::String(null()) };

::hx::Class FlxMouse_obj::__mClass;

void FlxMouse_obj::__register()
{
	FlxMouse_obj _hx_dummy;
	FlxMouse_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("framework.flixel.input.FlxMouse",39,a3,05,db);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxMouse_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxMouse_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxMouse_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxMouse_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace framework
} // end namespace flixel
} // end namespace input
