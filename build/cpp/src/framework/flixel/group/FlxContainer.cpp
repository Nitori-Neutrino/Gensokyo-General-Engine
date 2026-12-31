// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_framework_flixel_FlxBasic
#include <framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_framework_flixel_group_FlxContainer
#include <framework/flixel/group/FlxContainer.h>
#endif
#ifndef INCLUDED_framework_flixel_group_FlxTypedContainer
#include <framework/flixel/group/FlxTypedContainer.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_b32c1503515bcb8e_21_new,"framework.flixel.group.FlxContainer","new",0xd107b0f2,"framework.flixel.group.FlxContainer.new","framework/flixel/group/FlxContainer.hx",21,0x32aef5bd)
HX_LOCAL_STACK_FRAME(_hx_pos_b32c1503515bcb8e_24_onMemberAdd,"framework.flixel.group.FlxContainer","onMemberAdd",0x9fd6e15a,"framework.flixel.group.FlxContainer.onMemberAdd","framework/flixel/group/FlxContainer.hx",24,0x32aef5bd)
HX_LOCAL_STACK_FRAME(_hx_pos_b32c1503515bcb8e_33_onMemberRemove,"framework.flixel.group.FlxContainer","onMemberRemove",0xc42836ab,"framework.flixel.group.FlxContainer.onMemberRemove","framework/flixel/group/FlxContainer.hx",33,0x32aef5bd)
namespace framework{
namespace flixel{
namespace group{

void FlxContainer_obj::__construct( ::Dynamic __o_maxSize){
            		 ::Dynamic maxSize = __o_maxSize;
            		if (::hx::IsNull(__o_maxSize)) maxSize = 0;
            	HX_STACKFRAME(&_hx_pos_b32c1503515bcb8e_21_new)
HXDLIN(  21)		super::__construct(maxSize);
            	}

Dynamic FlxContainer_obj::__CreateEmpty() { return new FlxContainer_obj; }

void *FlxContainer_obj::_hx_vtable = 0;

Dynamic FlxContainer_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxContainer_obj > _hx_result = new FlxContainer_obj();
	_hx_result->__construct(inArgs[0]);
	return _hx_result;
}

bool FlxContainer_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x4d634200) {
		if (inClassId<=(int)0x4a75b2f4) {
			return inClassId==(int)0x00000001 || inClassId==(int)0x4a75b2f4;
		} else {
			return inClassId==(int)0x4d634200;
		}
	} else {
		return inClassId==(int)0x515f7916;
	}
}

void FlxContainer_obj::onMemberAdd( ::Dynamic _tmp_member){
            	HX_STACKFRAME(&_hx_pos_b32c1503515bcb8e_24_onMemberAdd)
HXLINE(  26)		 ::framework::flixel::FlxBasic member = ( ( ::framework::flixel::FlxBasic)(_tmp_member) );
HXDLIN(  26)		 ::framework::flixel::group::FlxContainer previous = member->container;
HXLINE(  27)		bool _hx_tmp;
HXDLIN(  27)		if (::hx::IsNotNull( previous )) {
HXLINE(  27)			_hx_tmp = ::hx::IsInstanceNotEq( previous,::hx::ObjectPtr<OBJ_>(this) );
            		}
            		else {
HXLINE(  27)			_hx_tmp = false;
            		}
HXDLIN(  27)		if (_hx_tmp) {
HXLINE(  27)			previous->remove(member,null());
            		}
HXLINE(  29)		member->container = ::hx::ObjectPtr<OBJ_>(this);
HXLINE(  30)		this->super::onMemberAdd(member);
            	}


void FlxContainer_obj::onMemberRemove( ::Dynamic _tmp_member){
            	HX_STACKFRAME(&_hx_pos_b32c1503515bcb8e_33_onMemberRemove)
HXLINE(  34)		 ::framework::flixel::FlxBasic member = ( ( ::framework::flixel::FlxBasic)(_tmp_member) );
HXDLIN(  34)		if (::hx::IsInstanceEq( member->container,::hx::ObjectPtr<OBJ_>(this) )) {
HXLINE(  34)			member->container = null();
            		}
HXLINE(  36)		this->super::onMemberRemove(member);
            	}



FlxContainer_obj::FlxContainer_obj()
{
}

::hx::Val FlxContainer_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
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
static ::hx::StorageInfo *FlxContainer_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *FlxContainer_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxContainer_obj_sMemberFields[] = {
	HX_("onMemberAdd",c8,1e,95,da),
	HX_("onMemberRemove",fd,91,e3,ee),
	::String(null()) };

::hx::Class FlxContainer_obj::__mClass;

void FlxContainer_obj::__register()
{
	FlxContainer_obj _hx_dummy;
	FlxContainer_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("framework.flixel.group.FlxContainer",00,10,04,77);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxContainer_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxContainer_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxContainer_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxContainer_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace framework
} // end namespace flixel
} // end namespace group
