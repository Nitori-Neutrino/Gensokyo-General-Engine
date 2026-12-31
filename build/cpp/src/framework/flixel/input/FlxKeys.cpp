// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_engine_win32_Input
#include <engine/win32/Input.h>
#endif
#ifndef INCLUDED_framework_flixel_input_FlxKeyState
#include <framework/flixel/input/FlxKeyState.h>
#endif
#ifndef INCLUDED_framework_flixel_input_FlxKeys
#include <framework/flixel/input/FlxKeys.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_77212a97dd219b85_20_new,"framework.flixel.input.FlxKeys","new",0x5cba6452,"framework.flixel.input.FlxKeys.new","framework/flixel/input/FlxKeys.hx",20,0x8ce328bf)
HX_LOCAL_STACK_FRAME(_hx_pos_77212a97dd219b85_46_updateSnapshot,"framework.flixel.input.FlxKeys","updateSnapshot",0x3b1ff8bb,"framework.flixel.input.FlxKeys.updateSnapshot","framework/flixel/input/FlxKeys.hx",46,0x8ce328bf)
HX_LOCAL_STACK_FRAME(_hx_pos_77212a97dd219b85_61_anyPressed,"framework.flixel.input.FlxKeys","anyPressed",0x35942364,"framework.flixel.input.FlxKeys.anyPressed","framework/flixel/input/FlxKeys.hx",61,0x8ce328bf)
namespace framework{
namespace flixel{
namespace input{

void FlxKeys_obj::__construct(){
            	HX_GC_STACKFRAME(&_hx_pos_77212a97dd219b85_20_new)
HXLINE(  27)		this->snapshotFrame = -1;
HXLINE(  39)		this->snapshot = ::Array_obj< unsigned char >::__new(768);
HXLINE(  40)		this->snapshot->zero(null(),null());
HXLINE(  41)		this->pressed =  ::framework::flixel::input::FlxKeyState_obj::__alloc( HX_CTX ,this->snapshot,0);
HXLINE(  42)		this->justPressed =  ::framework::flixel::input::FlxKeyState_obj::__alloc( HX_CTX ,this->snapshot,256);
HXLINE(  43)		this->justReleased =  ::framework::flixel::input::FlxKeyState_obj::__alloc( HX_CTX ,this->snapshot,512);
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
	return inClassId==(int)0x00000001 || inClassId==(int)0x2a240b2e;
}

void FlxKeys_obj::updateSnapshot(){
            	HX_STACKFRAME(&_hx_pos_77212a97dd219b85_46_updateSnapshot)
HXLINE(  47)		int frame = ( (int)(::engine::win32::Input_obj::getFrameCounter()) );
HXLINE(  49)		bool _hx_tmp;
HXDLIN(  49)		if ((frame != 0)) {
HXLINE(  49)			_hx_tmp = (frame == this->snapshotFrame);
            		}
            		else {
HXLINE(  49)			_hx_tmp = false;
            		}
HXDLIN(  49)		if (_hx_tmp) {
HXLINE(  49)			return;
            		}
HXLINE(  50)		this->snapshotFrame = frame;
HXLINE(  53)		::cpp::Pointer< unsigned char > tmp = ( (::cpp::Pointer< unsigned char >)(::cpp::Pointer_obj::arrayElem(this->snapshot,0)) );
HXLINE(  54)		::cpp::Pointer< unsigned char > tmp1 = ( (::cpp::Pointer< unsigned char >)(::cpp::Pointer_obj::arrayElem(this->snapshot,256)) );
HXLINE(  55)		::cpp::Pointer< unsigned char > tmp2 = ( (::cpp::Pointer< unsigned char >)(::cpp::Pointer_obj::arrayElem(this->snapshot,512)) );
HXLINE(  52)		::engine::win32::Input_obj::copyKeyStates(tmp,tmp1,tmp2);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxKeys_obj,updateSnapshot,(void))

bool FlxKeys_obj::anyPressed(::Array< int > keys){
            	HX_STACKFRAME(&_hx_pos_77212a97dd219b85_61_anyPressed)
HXDLIN(  61)		return this->pressed->any(keys);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxKeys_obj,anyPressed,return )


::hx::ObjectPtr< FlxKeys_obj > FlxKeys_obj::__new() {
	::hx::ObjectPtr< FlxKeys_obj > __this = new FlxKeys_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< FlxKeys_obj > FlxKeys_obj::__alloc(::hx::Ctx *_hx_ctx) {
	FlxKeys_obj *__this = (FlxKeys_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxKeys_obj), true, "framework.flixel.input.FlxKeys"));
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
	HX_MARK_MEMBER_NAME(snapshot,"snapshot");
	HX_MARK_MEMBER_NAME(snapshotFrame,"snapshotFrame");
	HX_MARK_MEMBER_NAME(pressed,"pressed");
	HX_MARK_MEMBER_NAME(justPressed,"justPressed");
	HX_MARK_MEMBER_NAME(justReleased,"justReleased");
	HX_MARK_END_CLASS();
}

void FlxKeys_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(snapshot,"snapshot");
	HX_VISIT_MEMBER_NAME(snapshotFrame,"snapshotFrame");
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
	case 8:
		if (HX_FIELD_EQ(inName,"snapshot") ) { return ::hx::Val( snapshot ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"anyPressed") ) { return ::hx::Val( anyPressed_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"justPressed") ) { return ::hx::Val( justPressed ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"justReleased") ) { return ::hx::Val( justReleased ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"snapshotFrame") ) { return ::hx::Val( snapshotFrame ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"updateSnapshot") ) { return ::hx::Val( updateSnapshot_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxKeys_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 7:
		if (HX_FIELD_EQ(inName,"pressed") ) { pressed=inValue.Cast<  ::framework::flixel::input::FlxKeyState >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"snapshot") ) { snapshot=inValue.Cast< ::Array< unsigned char > >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"justPressed") ) { justPressed=inValue.Cast<  ::framework::flixel::input::FlxKeyState >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"justReleased") ) { justReleased=inValue.Cast<  ::framework::flixel::input::FlxKeyState >(); return inValue; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"snapshotFrame") ) { snapshotFrame=inValue.Cast< int >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxKeys_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("snapshot",44,18,b4,21));
	outFields->push(HX_("snapshotFrame",49,59,6a,8c));
	outFields->push(HX_("pressed",a2,d2,e6,39));
	outFields->push(HX_("justPressed",d6,0d,a7,f2));
	outFields->push(HX_("justReleased",09,1b,5b,66));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxKeys_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /* ::Array< unsigned char > */ ,(int)offsetof(FlxKeys_obj,snapshot),HX_("snapshot",44,18,b4,21)},
	{::hx::fsInt,(int)offsetof(FlxKeys_obj,snapshotFrame),HX_("snapshotFrame",49,59,6a,8c)},
	{::hx::fsObject /*  ::framework::flixel::input::FlxKeyState */ ,(int)offsetof(FlxKeys_obj,pressed),HX_("pressed",a2,d2,e6,39)},
	{::hx::fsObject /*  ::framework::flixel::input::FlxKeyState */ ,(int)offsetof(FlxKeys_obj,justPressed),HX_("justPressed",d6,0d,a7,f2)},
	{::hx::fsObject /*  ::framework::flixel::input::FlxKeyState */ ,(int)offsetof(FlxKeys_obj,justReleased),HX_("justReleased",09,1b,5b,66)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxKeys_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxKeys_obj_sMemberFields[] = {
	HX_("snapshot",44,18,b4,21),
	HX_("snapshotFrame",49,59,6a,8c),
	HX_("pressed",a2,d2,e6,39),
	HX_("justPressed",d6,0d,a7,f2),
	HX_("justReleased",09,1b,5b,66),
	HX_("updateSnapshot",6d,0b,de,56),
	HX_("anyPressed",16,75,02,90),
	::String(null()) };

::hx::Class FlxKeys_obj::__mClass;

void FlxKeys_obj::__register()
{
	FlxKeys_obj _hx_dummy;
	FlxKeys_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("framework.flixel.input.FlxKeys",60,93,c1,9b);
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
} // end namespace input
