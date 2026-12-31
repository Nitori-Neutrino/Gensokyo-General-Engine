// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_framework_flixel_input_FlxKeyState
#include <gge/framework/flixel/input/FlxKeyState.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_input_FlxKeys
#include <gge/framework/flixel/input/FlxKeys.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_848297857ddc70a1_20_new,"gge.framework.flixel.input.FlxKeyState","new",0xb59d3659,"gge.framework.flixel.input.FlxKeyState.new","gge/framework/flixel/input/FlxKeyState.hx",20,0x7448b177)
HX_LOCAL_STACK_FRAME(_hx_pos_848297857ddc70a1_39_check,"gge.framework.flixel.input.FlxKeyState","check",0xeca02f01,"gge.framework.flixel.input.FlxKeyState.check","gge/framework/flixel/input/FlxKeyState.hx",39,0x7448b177)
namespace gge{
namespace framework{
namespace flixel{
namespace input{

void FlxKeyState_obj::__construct(::Array< unsigned char > snapshot,int offset, ::gge::framework::flixel::input::FlxKeys owner){
            	HX_STACKFRAME(&_hx_pos_848297857ddc70a1_20_new)
HXLINE(  21)		this->snapshot = snapshot;
HXLINE(  22)		this->offset = offset;
HXLINE(  23)		this->owner = owner;
            	}

Dynamic FlxKeyState_obj::__CreateEmpty() { return new FlxKeyState_obj; }

void *FlxKeyState_obj::_hx_vtable = 0;

Dynamic FlxKeyState_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxKeyState_obj > _hx_result = new FlxKeyState_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2]);
	return _hx_result;
}

bool FlxKeyState_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x26606773;
}

bool FlxKeyState_obj::check(int key){
            	HX_STACKFRAME(&_hx_pos_848297857ddc70a1_39_check)
HXLINE(  40)		if (::hx::IsNotNull( this->owner )) {
HXLINE(  40)			this->owner->updateSnapshot();
            		}
HXLINE(  41)		int index = key;
HXDLIN(  41)		bool _hx_tmp;
HXDLIN(  41)		if ((index > 0)) {
HXLINE(  41)			_hx_tmp = (index < 256);
            		}
            		else {
HXLINE(  41)			_hx_tmp = false;
            		}
HXDLIN(  41)		if (_hx_tmp) {
HXLINE(  41)			return ::hx::IsNotEq( _hx_array_unsafe_get(this->snapshot,(this->offset + index)),0 );
            		}
            		else {
HXLINE(  41)			return false;
            		}
HXDLIN(  41)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxKeyState_obj,check,return )


::hx::ObjectPtr< FlxKeyState_obj > FlxKeyState_obj::__new(::Array< unsigned char > snapshot,int offset, ::gge::framework::flixel::input::FlxKeys owner) {
	::hx::ObjectPtr< FlxKeyState_obj > __this = new FlxKeyState_obj();
	__this->__construct(snapshot,offset,owner);
	return __this;
}

::hx::ObjectPtr< FlxKeyState_obj > FlxKeyState_obj::__alloc(::hx::Ctx *_hx_ctx,::Array< unsigned char > snapshot,int offset, ::gge::framework::flixel::input::FlxKeys owner) {
	FlxKeyState_obj *__this = (FlxKeyState_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxKeyState_obj), true, "gge.framework.flixel.input.FlxKeyState"));
	*(void **)__this = FlxKeyState_obj::_hx_vtable;
	__this->__construct(snapshot,offset,owner);
	return __this;
}

FlxKeyState_obj::FlxKeyState_obj()
{
}

void FlxKeyState_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxKeyState);
	HX_MARK_MEMBER_NAME(snapshot,"snapshot");
	HX_MARK_MEMBER_NAME(offset,"offset");
	HX_MARK_MEMBER_NAME(owner,"owner");
	HX_MARK_END_CLASS();
}

void FlxKeyState_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(snapshot,"snapshot");
	HX_VISIT_MEMBER_NAME(offset,"offset");
	HX_VISIT_MEMBER_NAME(owner,"owner");
}

::hx::Val FlxKeyState_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"owner") ) { return ::hx::Val( owner ); }
		if (HX_FIELD_EQ(inName,"check") ) { return ::hx::Val( check_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"offset") ) { return ::hx::Val( offset ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"snapshot") ) { return ::hx::Val( snapshot ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxKeyState_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"owner") ) { owner=inValue.Cast<  ::gge::framework::flixel::input::FlxKeys >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"offset") ) { offset=inValue.Cast< int >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"snapshot") ) { snapshot=inValue.Cast< ::Array< unsigned char > >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxKeyState_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("snapshot",44,18,b4,21));
	outFields->push(HX_("offset",93,97,3f,60));
	outFields->push(HX_("owner",33,98,76,38));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxKeyState_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /* ::Array< unsigned char > */ ,(int)offsetof(FlxKeyState_obj,snapshot),HX_("snapshot",44,18,b4,21)},
	{::hx::fsInt,(int)offsetof(FlxKeyState_obj,offset),HX_("offset",93,97,3f,60)},
	{::hx::fsObject /*  ::gge::framework::flixel::input::FlxKeys */ ,(int)offsetof(FlxKeyState_obj,owner),HX_("owner",33,98,76,38)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxKeyState_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxKeyState_obj_sMemberFields[] = {
	HX_("snapshot",44,18,b4,21),
	HX_("offset",93,97,3f,60),
	HX_("owner",33,98,76,38),
	HX_("check",c8,98,b6,45),
	::String(null()) };

::hx::Class FlxKeyState_obj::__mClass;

void FlxKeyState_obj::__register()
{
	FlxKeyState_obj _hx_dummy;
	FlxKeyState_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.input.FlxKeyState",e7,15,a3,1d);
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

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace input
