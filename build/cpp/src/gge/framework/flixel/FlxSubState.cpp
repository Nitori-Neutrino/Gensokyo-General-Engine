// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_framework_flixel_FlxBasic
#include <gge/framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxG
#include <gge/framework/flixel/FlxG.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxState
#include <gge/framework/flixel/FlxState.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxSubState
#include <gge/framework/flixel/FlxSubState.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_group_FlxTypedContainer
#include <gge/framework/flixel/group/FlxTypedContainer.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_group_FlxTypedGroup
#include <gge/framework/flixel/group/FlxTypedGroup.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_276ca911b16698d4_22_new,"gge.framework.flixel.FlxSubState","new",0xaa1a9f7c,"gge.framework.flixel.FlxSubState.new","gge/framework/flixel/FlxSubState.hx",22,0xd95364b3)
HX_LOCAL_STACK_FRAME(_hx_pos_276ca911b16698d4_45_close,"gge.framework.flixel.FlxSubState","close",0x0cd0e5d4,"gge.framework.flixel.FlxSubState.close","gge/framework/flixel/FlxSubState.hx",45,0xd95364b3)
HX_LOCAL_STACK_FRAME(_hx_pos_276ca911b16698d4_62_destroy,"gge.framework.flixel.FlxSubState","destroy",0x3a98ba16,"gge.framework.flixel.FlxSubState.destroy","gge/framework/flixel/FlxSubState.hx",62,0xd95364b3)
namespace gge{
namespace framework{
namespace flixel{

void FlxSubState_obj::__construct(){
            	HX_STACKFRAME(&_hx_pos_276ca911b16698d4_22_new)
HXLINE(  29)		this->closing = false;
HXLINE(  38)		super::__construct();
            	}

Dynamic FlxSubState_obj::__CreateEmpty() { return new FlxSubState_obj; }

void *FlxSubState_obj::_hx_vtable = 0;

Dynamic FlxSubState_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxSubState_obj > _hx_result = new FlxSubState_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxSubState_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x2aad763f) {
		if (inClassId<=(int)0x1efd2faa) {
			if (inClassId<=(int)0x015fd3d4) {
				return inClassId==(int)0x00000001 || inClassId==(int)0x015fd3d4;
			} else {
				return inClassId==(int)0x1efd2faa;
			}
		} else {
			return inClassId==(int)0x2aad763f;
		}
	} else {
		return inClassId==(int)0x2b0e8871 || inClassId==(int)0x763b3231;
	}
}

void FlxSubState_obj::close(){
            	HX_STACKFRAME(&_hx_pos_276ca911b16698d4_45_close)
HXLINE(  47)		if (this->destroyed) {
HXLINE(  47)			return;
            		}
HXLINE(  48)		this->closing = true;
HXLINE(  50)		 ::gge::framework::flixel::FlxState parent = this->_parentState;
HXLINE(  51)		if (::hx::IsNotNull( parent )) {
HXLINE(  53)			if (::hx::IsInstanceEq( parent->subState,::hx::ObjectPtr<OBJ_>(this) )) {
HXLINE(  53)				parent->closeSubState();
            			}
HXLINE(  54)			return;
            		}
HXLINE(  58)		 ::gge::framework::flixel::FlxState active = ::gge::framework::flixel::FlxG_obj::state;
HXLINE(  59)		bool _hx_tmp;
HXDLIN(  59)		if (::hx::IsNotNull( active )) {
HXLINE(  59)			_hx_tmp = ::hx::IsNull( active->subState );
            		}
            		else {
HXLINE(  59)			_hx_tmp = true;
            		}
HXDLIN(  59)		if (_hx_tmp) {
HXLINE(  59)			::gge::framework::flixel::FlxG_obj::closeSubState();
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSubState_obj,close,(void))

void FlxSubState_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_276ca911b16698d4_62_destroy)
HXLINE(  63)		if (this->destroyed) {
HXLINE(  63)			return;
            		}
HXLINE(  65)		 ::gge::framework::flixel::FlxState parent = this->_parentState;
HXLINE(  66)		this->_parentState = null();
HXLINE(  67)		if (::hx::IsNotNull( parent )) {
HXLINE(  67)			parent->notifySubStateDetached(::hx::ObjectPtr<OBJ_>(this));
            		}
HXLINE(  69)		this->closeCallback = null();
HXLINE(  70)		this->openCallback = null();
HXLINE(  71)		this->super::destroy();
            	}



::hx::ObjectPtr< FlxSubState_obj > FlxSubState_obj::__new() {
	::hx::ObjectPtr< FlxSubState_obj > __this = new FlxSubState_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< FlxSubState_obj > FlxSubState_obj::__alloc(::hx::Ctx *_hx_ctx) {
	FlxSubState_obj *__this = (FlxSubState_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxSubState_obj), true, "gge.framework.flixel.FlxSubState"));
	*(void **)__this = FlxSubState_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

FlxSubState_obj::FlxSubState_obj()
{
}

void FlxSubState_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxSubState);
	HX_MARK_MEMBER_NAME(closing,"closing");
	HX_MARK_MEMBER_NAME(_parentState,"_parentState");
	 ::gge::framework::flixel::FlxState_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void FlxSubState_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(closing,"closing");
	HX_VISIT_MEMBER_NAME(_parentState,"_parentState");
	 ::gge::framework::flixel::FlxState_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val FlxSubState_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"close") ) { return ::hx::Val( close_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"closing") ) { return ::hx::Val( closing ); }
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"_parentState") ) { return ::hx::Val( _parentState ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxSubState_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 7:
		if (HX_FIELD_EQ(inName,"closing") ) { closing=inValue.Cast< bool >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"_parentState") ) { _parentState=inValue.Cast<  ::gge::framework::flixel::FlxState >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxSubState_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("closing",f5,de,25,79));
	outFields->push(HX_("_parentState",88,96,cf,7a));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxSubState_obj_sMemberStorageInfo[] = {
	{::hx::fsBool,(int)offsetof(FlxSubState_obj,closing),HX_("closing",f5,de,25,79)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxState */ ,(int)offsetof(FlxSubState_obj,_parentState),HX_("_parentState",88,96,cf,7a)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxSubState_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxSubState_obj_sMemberFields[] = {
	HX_("closing",f5,de,25,79),
	HX_("_parentState",88,96,cf,7a),
	HX_("close",b8,17,63,48),
	HX_("destroy",fa,2c,86,24),
	::String(null()) };

::hx::Class FlxSubState_obj::__mClass;

void FlxSubState_obj::__register()
{
	FlxSubState_obj _hx_dummy;
	FlxSubState_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.FlxSubState",8a,71,86,93);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxSubState_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxSubState_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxSubState_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxSubState_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
