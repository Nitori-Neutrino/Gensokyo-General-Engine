// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_framework_flixel_FlxBasic
#include <gge/framework/flixel/FlxBasic.h>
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

HX_DEFINE_STACK_FRAME(_hx_pos_f431e5adb555aac6_24_new,"gge.framework.flixel.group.FlxTypedContainer","new",0xd7fe4d13,"gge.framework.flixel.group.FlxTypedContainer.new","gge/framework/flixel/group/FlxTypedContainer.hx",24,0x197f7ffd)
HX_LOCAL_STACK_FRAME(_hx_pos_f431e5adb555aac6_27_onMemberAdd,"gge.framework.flixel.group.FlxTypedContainer","onMemberAdd",0xd9e8067b,"gge.framework.flixel.group.FlxTypedContainer.onMemberAdd","gge/framework/flixel/group/FlxTypedContainer.hx",27,0x197f7ffd)
HX_LOCAL_STACK_FRAME(_hx_pos_f431e5adb555aac6_38_onMemberRemove,"gge.framework.flixel.group.FlxTypedContainer","onMemberRemove",0xf56c3c2a,"gge.framework.flixel.group.FlxTypedContainer.onMemberRemove","gge/framework/flixel/group/FlxTypedContainer.hx",38,0x197f7ffd)
HX_LOCAL_STACK_FRAME(_hx_pos_f431e5adb555aac6_44_onPendingAddQueued,"gge.framework.flixel.group.FlxTypedContainer","onPendingAddQueued",0xfa98fb49,"gge.framework.flixel.group.FlxTypedContainer.onPendingAddQueued","gge/framework/flixel/group/FlxTypedContainer.hx",44,0x197f7ffd)
HX_LOCAL_STACK_FRAME(_hx_pos_f431e5adb555aac6_55_onPendingAddDiscarded,"gge.framework.flixel.group.FlxTypedContainer","onPendingAddDiscarded",0x3849ae27,"gge.framework.flixel.group.FlxTypedContainer.onPendingAddDiscarded","gge/framework/flixel/group/FlxTypedContainer.hx",55,0x197f7ffd)
HX_LOCAL_STACK_FRAME(_hx_pos_f431e5adb555aac6_66_removeForTransfer,"gge.framework.flixel.group.FlxTypedContainer","removeForTransfer",0x5155ad63,"gge.framework.flixel.group.FlxTypedContainer.removeForTransfer","gge/framework/flixel/group/FlxTypedContainer.hx",66,0x197f7ffd)
namespace gge{
namespace framework{
namespace flixel{
namespace group{

void FlxTypedContainer_obj::__construct( ::Dynamic __o_maxSize){
            		 ::Dynamic maxSize = __o_maxSize;
            		if (::hx::IsNull(__o_maxSize)) maxSize = 0;
            	HX_STACKFRAME(&_hx_pos_f431e5adb555aac6_24_new)
HXDLIN(  24)		super::__construct(maxSize);
            	}

Dynamic FlxTypedContainer_obj::__CreateEmpty() { return new FlxTypedContainer_obj; }

void *FlxTypedContainer_obj::_hx_vtable = 0;

Dynamic FlxTypedContainer_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxTypedContainer_obj > _hx_result = new FlxTypedContainer_obj();
	_hx_result->__construct(inArgs[0]);
	return _hx_result;
}

bool FlxTypedContainer_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x2b0e8871) {
		if (inClassId<=(int)0x2aad763f) {
			return inClassId==(int)0x00000001 || inClassId==(int)0x2aad763f;
		} else {
			return inClassId==(int)0x2b0e8871;
		}
	} else {
		return inClassId==(int)0x763b3231;
	}
}

void FlxTypedContainer_obj::onMemberAdd( ::Dynamic member){
            	HX_STACKFRAME(&_hx_pos_f431e5adb555aac6_27_onMemberAdd)
HXLINE(  30)		if (::hx::IsNotNull( member )) {
HXLINE(  31)			 ::gge::framework::flixel::group::FlxTypedContainer previous = ( ( ::gge::framework::flixel::FlxBasic)(member) )->container;
HXLINE(  32)			bool _hx_tmp;
HXDLIN(  32)			if (::hx::IsNotNull( previous )) {
HXLINE(  32)				_hx_tmp = ::hx::IsInstanceNotEq( previous,::hx::ObjectPtr<OBJ_>(this) );
            			}
            			else {
HXLINE(  32)				_hx_tmp = false;
            			}
HXDLIN(  32)			if (_hx_tmp) {
HXLINE(  32)				previous->removeForTransfer(member).StaticCast<  ::gge::framework::flixel::FlxBasic >();
            			}
HXLINE(  33)			( ( ::gge::framework::flixel::FlxBasic)(member) )->container = ::hx::ObjectPtr<OBJ_>(this);
            		}
HXLINE(  35)		this->super::onMemberAdd(member);
            	}


void FlxTypedContainer_obj::onMemberRemove( ::Dynamic member){
            	HX_STACKFRAME(&_hx_pos_f431e5adb555aac6_38_onMemberRemove)
HXLINE(  39)		bool _hx_tmp;
HXDLIN(  39)		if (::hx::IsNotNull( member )) {
HXLINE(  39)			_hx_tmp = ::hx::IsInstanceEq( ( ( ::gge::framework::flixel::FlxBasic)(member) )->container,::hx::ObjectPtr<OBJ_>(this) );
            		}
            		else {
HXLINE(  39)			_hx_tmp = false;
            		}
HXDLIN(  39)		if (_hx_tmp) {
HXLINE(  39)			( ( ::gge::framework::flixel::FlxBasic)(member) )->container = null();
            		}
HXLINE(  41)		this->super::onMemberRemove(member);
            	}


void FlxTypedContainer_obj::onPendingAddQueued( ::Dynamic member){
            	HX_STACKFRAME(&_hx_pos_f431e5adb555aac6_44_onPendingAddQueued)
HXLINE(  47)		if (::hx::IsNotNull( member )) {
HXLINE(  48)			 ::gge::framework::flixel::group::FlxTypedContainer previous = ( ( ::gge::framework::flixel::FlxBasic)(member) )->container;
HXLINE(  49)			bool _hx_tmp;
HXDLIN(  49)			if (::hx::IsNotNull( previous )) {
HXLINE(  49)				_hx_tmp = ::hx::IsInstanceNotEq( previous,::hx::ObjectPtr<OBJ_>(this) );
            			}
            			else {
HXLINE(  49)				_hx_tmp = false;
            			}
HXDLIN(  49)			if (_hx_tmp) {
HXLINE(  49)				previous->removeForTransfer(member).StaticCast<  ::gge::framework::flixel::FlxBasic >();
            			}
HXLINE(  50)			( ( ::gge::framework::flixel::FlxBasic)(member) )->container = ::hx::ObjectPtr<OBJ_>(this);
            		}
HXLINE(  52)		this->super::onPendingAddQueued(member);
            	}


void FlxTypedContainer_obj::onPendingAddDiscarded( ::Dynamic member){
            	HX_STACKFRAME(&_hx_pos_f431e5adb555aac6_55_onPendingAddDiscarded)
HXLINE(  56)		bool _hx_tmp;
HXDLIN(  56)		if (::hx::IsNotNull( member )) {
HXLINE(  56)			_hx_tmp = ::hx::IsInstanceEq( ( ( ::gge::framework::flixel::FlxBasic)(member) )->container,::hx::ObjectPtr<OBJ_>(this) );
            		}
            		else {
HXLINE(  56)			_hx_tmp = false;
            		}
HXDLIN(  56)		if (_hx_tmp) {
HXLINE(  56)			( ( ::gge::framework::flixel::FlxBasic)(member) )->container = null();
            		}
HXLINE(  57)		this->super::onPendingAddDiscarded(member);
            	}


 ::Dynamic FlxTypedContainer_obj::removeForTransfer( ::Dynamic member){
            	HX_STACKFRAME(&_hx_pos_f431e5adb555aac6_66_removeForTransfer)
HXDLIN(  66)		return this->remove(member,null());
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTypedContainer_obj,removeForTransfer,return )


::hx::ObjectPtr< FlxTypedContainer_obj > FlxTypedContainer_obj::__new( ::Dynamic __o_maxSize) {
	::hx::ObjectPtr< FlxTypedContainer_obj > __this = new FlxTypedContainer_obj();
	__this->__construct(__o_maxSize);
	return __this;
}

::hx::ObjectPtr< FlxTypedContainer_obj > FlxTypedContainer_obj::__alloc(::hx::Ctx *_hx_ctx, ::Dynamic __o_maxSize) {
	FlxTypedContainer_obj *__this = (FlxTypedContainer_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxTypedContainer_obj), true, "gge.framework.flixel.group.FlxTypedContainer"));
	*(void **)__this = FlxTypedContainer_obj::_hx_vtable;
	__this->__construct(__o_maxSize);
	return __this;
}

FlxTypedContainer_obj::FlxTypedContainer_obj()
{
}

::hx::Val FlxTypedContainer_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 11:
		if (HX_FIELD_EQ(inName,"onMemberAdd") ) { return ::hx::Val( onMemberAdd_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"onMemberRemove") ) { return ::hx::Val( onMemberRemove_dyn() ); }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"removeForTransfer") ) { return ::hx::Val( removeForTransfer_dyn() ); }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"onPendingAddQueued") ) { return ::hx::Val( onPendingAddQueued_dyn() ); }
		break;
	case 21:
		if (HX_FIELD_EQ(inName,"onPendingAddDiscarded") ) { return ::hx::Val( onPendingAddDiscarded_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *FlxTypedContainer_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *FlxTypedContainer_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxTypedContainer_obj_sMemberFields[] = {
	HX_("onMemberAdd",c8,1e,95,da),
	HX_("onMemberRemove",fd,91,e3,ee),
	HX_("onPendingAddQueued",9c,36,6b,08),
	HX_("onPendingAddDiscarded",b4,08,2b,50),
	HX_("removeForTransfer",70,7d,d9,16),
	::String(null()) };

::hx::Class FlxTypedContainer_obj::__mClass;

void FlxTypedContainer_obj::__register()
{
	FlxTypedContainer_obj _hx_dummy;
	FlxTypedContainer_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.group.FlxTypedContainer",a1,c7,cf,34);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxTypedContainer_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxTypedContainer_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxTypedContainer_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxTypedContainer_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace group
