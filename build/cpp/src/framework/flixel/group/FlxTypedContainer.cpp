// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_framework_flixel_FlxBasic
#include <framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_framework_flixel_group_FlxTypedContainer
#include <framework/flixel/group/FlxTypedContainer.h>
#endif
#ifndef INCLUDED_framework_flixel_group_FlxTypedGroup
#include <framework/flixel/group/FlxTypedGroup.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_5072a5596d865fa5_24_new,"framework.flixel.group.FlxTypedContainer","new",0xf738454a,"framework.flixel.group.FlxTypedContainer.new","framework/flixel/group/FlxTypedContainer.hx",24,0x8d8b7207)
HX_LOCAL_STACK_FRAME(_hx_pos_5072a5596d865fa5_27_onMemberAdd,"framework.flixel.group.FlxTypedContainer","onMemberAdd",0x89b78db2,"framework.flixel.group.FlxTypedContainer.onMemberAdd","framework/flixel/group/FlxTypedContainer.hx",27,0x8d8b7207)
HX_LOCAL_STACK_FRAME(_hx_pos_5072a5596d865fa5_36_onMemberRemove,"framework.flixel.group.FlxTypedContainer","onMemberRemove",0x3125d153,"framework.flixel.group.FlxTypedContainer.onMemberRemove","framework/flixel/group/FlxTypedContainer.hx",36,0x8d8b7207)
namespace framework{
namespace flixel{
namespace group{

void FlxTypedContainer_obj::__construct( ::Dynamic __o_maxSize){
            		 ::Dynamic maxSize = __o_maxSize;
            		if (::hx::IsNull(__o_maxSize)) maxSize = 0;
            	HX_STACKFRAME(&_hx_pos_5072a5596d865fa5_24_new)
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
	if (inClassId<=(int)0x515f7916) {
		if (inClassId<=(int)0x4d634200) {
			return inClassId==(int)0x00000001 || inClassId==(int)0x4d634200;
		} else {
			return inClassId==(int)0x515f7916;
		}
	} else {
		return inClassId==(int)0x77ba379a;
	}
}

void FlxTypedContainer_obj::onMemberAdd( ::Dynamic member){
            	HX_STACKFRAME(&_hx_pos_5072a5596d865fa5_27_onMemberAdd)
HXLINE(  29)		 ::framework::flixel::group::FlxTypedContainer previous = ( ( ::framework::flixel::FlxBasic)(member) )->container;
HXLINE(  30)		bool _hx_tmp;
HXDLIN(  30)		if (::hx::IsNotNull( previous )) {
HXLINE(  30)			_hx_tmp = ::hx::IsInstanceNotEq( previous,::hx::ObjectPtr<OBJ_>(this) );
            		}
            		else {
HXLINE(  30)			_hx_tmp = false;
            		}
HXDLIN(  30)		if (_hx_tmp) {
HXLINE(  30)			previous->remove(member,null()).StaticCast<  ::framework::flixel::FlxBasic >();
            		}
HXLINE(  32)		( ( ::framework::flixel::FlxBasic)(member) )->container = ::hx::ObjectPtr<OBJ_>(this);
HXLINE(  33)		this->super::onMemberAdd(member);
            	}


void FlxTypedContainer_obj::onMemberRemove( ::Dynamic member){
            	HX_STACKFRAME(&_hx_pos_5072a5596d865fa5_36_onMemberRemove)
HXLINE(  37)		if (::hx::IsInstanceEq( ( ( ::framework::flixel::FlxBasic)(member) )->container,::hx::ObjectPtr<OBJ_>(this) )) {
HXLINE(  37)			( ( ::framework::flixel::FlxBasic)(member) )->container = null();
            		}
HXLINE(  39)		this->super::onMemberRemove(member);
            	}



::hx::ObjectPtr< FlxTypedContainer_obj > FlxTypedContainer_obj::__new( ::Dynamic __o_maxSize) {
	::hx::ObjectPtr< FlxTypedContainer_obj > __this = new FlxTypedContainer_obj();
	__this->__construct(__o_maxSize);
	return __this;
}

::hx::ObjectPtr< FlxTypedContainer_obj > FlxTypedContainer_obj::__alloc(::hx::Ctx *_hx_ctx, ::Dynamic __o_maxSize) {
	FlxTypedContainer_obj *__this = (FlxTypedContainer_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxTypedContainer_obj), true, "framework.flixel.group.FlxTypedContainer"));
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
	::String(null()) };

::hx::Class FlxTypedContainer_obj::__mClass;

void FlxTypedContainer_obj::__register()
{
	FlxTypedContainer_obj _hx_dummy;
	FlxTypedContainer_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("framework.flixel.group.FlxTypedContainer",58,98,8d,7a);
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

} // end namespace framework
} // end namespace flixel
} // end namespace group
