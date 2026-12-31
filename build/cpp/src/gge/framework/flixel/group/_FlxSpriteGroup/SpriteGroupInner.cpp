// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_framework_flixel_FlxBasic
#include <gge/framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxObject
#include <gge/framework/flixel/FlxObject.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxSprite
#include <gge/framework/flixel/FlxSprite.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_group_FlxTypedGroup
#include <gge/framework/flixel/group/FlxTypedGroup.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_group_FlxTypedSpriteGroup
#include <gge/framework/flixel/group/FlxTypedSpriteGroup.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_group__FlxSpriteGroup_SpriteGroupInner
#include <gge/framework/flixel/group/_FlxSpriteGroup/SpriteGroupInner.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_80cc4519e6d3d7da_713_new,"gge.framework.flixel.group._FlxSpriteGroup.SpriteGroupInner","new",0x9c9c1d7d,"gge.framework.flixel.group._FlxSpriteGroup.SpriteGroupInner.new","gge/framework/flixel/group/FlxSpriteGroup.hx",713,0xab6993ee)
HX_LOCAL_STACK_FRAME(_hx_pos_80cc4519e6d3d7da_718_onMemberAdd,"gge.framework.flixel.group._FlxSpriteGroup.SpriteGroupInner","onMemberAdd",0x80cb50e5,"gge.framework.flixel.group._FlxSpriteGroup.SpriteGroupInner.onMemberAdd","gge/framework/flixel/group/FlxSpriteGroup.hx",718,0xab6993ee)
HX_LOCAL_STACK_FRAME(_hx_pos_80cc4519e6d3d7da_723_onMemberRemove,"gge.framework.flixel.group._FlxSpriteGroup.SpriteGroupInner","onMemberRemove",0xae43d000,"gge.framework.flixel.group._FlxSpriteGroup.SpriteGroupInner.onMemberRemove","gge/framework/flixel/group/FlxSpriteGroup.hx",723,0xab6993ee)
namespace gge{
namespace framework{
namespace flixel{
namespace group{
namespace _FlxSpriteGroup{

void SpriteGroupInner_obj::__construct( ::gge::framework::flixel::group::FlxTypedSpriteGroup owner,::hx::Null< int >  __o_maxSize){
            		int maxSize = __o_maxSize.Default(0);
            	HX_STACKFRAME(&_hx_pos_80cc4519e6d3d7da_713_new)
HXLINE( 714)		super::__construct(maxSize);
HXLINE( 715)		this->owner = owner;
            	}

Dynamic SpriteGroupInner_obj::__CreateEmpty() { return new SpriteGroupInner_obj; }

void *SpriteGroupInner_obj::_hx_vtable = 0;

Dynamic SpriteGroupInner_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< SpriteGroupInner_obj > _hx_result = new SpriteGroupInner_obj();
	_hx_result->__construct(inArgs[0],inArgs[1]);
	return _hx_result;
}

bool SpriteGroupInner_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x69f5cd7d) {
		if (inClassId<=(int)0x2b0e8871) {
			return inClassId==(int)0x00000001 || inClassId==(int)0x2b0e8871;
		} else {
			return inClassId==(int)0x69f5cd7d;
		}
	} else {
		return inClassId==(int)0x763b3231;
	}
}

void SpriteGroupInner_obj::onMemberAdd( ::Dynamic member){
            	HX_STACKFRAME(&_hx_pos_80cc4519e6d3d7da_718_onMemberAdd)
HXLINE( 719)		this->super::onMemberAdd(member);
HXLINE( 720)		if (::hx::IsNotNull( this->owner )) {
HXLINE( 720)			this->owner->onInnerMemberAdd(member);
            		}
            	}


void SpriteGroupInner_obj::onMemberRemove( ::Dynamic member){
            	HX_STACKFRAME(&_hx_pos_80cc4519e6d3d7da_723_onMemberRemove)
HXLINE( 724)		if (::hx::IsNotNull( this->owner )) {
HXLINE( 724)			this->owner->onInnerMemberRemove(member);
            		}
HXLINE( 725)		this->super::onMemberRemove(member);
            	}



::hx::ObjectPtr< SpriteGroupInner_obj > SpriteGroupInner_obj::__new( ::gge::framework::flixel::group::FlxTypedSpriteGroup owner,::hx::Null< int >  __o_maxSize) {
	::hx::ObjectPtr< SpriteGroupInner_obj > __this = new SpriteGroupInner_obj();
	__this->__construct(owner,__o_maxSize);
	return __this;
}

::hx::ObjectPtr< SpriteGroupInner_obj > SpriteGroupInner_obj::__alloc(::hx::Ctx *_hx_ctx, ::gge::framework::flixel::group::FlxTypedSpriteGroup owner,::hx::Null< int >  __o_maxSize) {
	SpriteGroupInner_obj *__this = (SpriteGroupInner_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(SpriteGroupInner_obj), true, "gge.framework.flixel.group._FlxSpriteGroup.SpriteGroupInner"));
	*(void **)__this = SpriteGroupInner_obj::_hx_vtable;
	__this->__construct(owner,__o_maxSize);
	return __this;
}

SpriteGroupInner_obj::SpriteGroupInner_obj()
{
}

void SpriteGroupInner_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(SpriteGroupInner);
	HX_MARK_MEMBER_NAME(owner,"owner");
	 ::gge::framework::flixel::group::FlxTypedGroup_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void SpriteGroupInner_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(owner,"owner");
	 ::gge::framework::flixel::group::FlxTypedGroup_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val SpriteGroupInner_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"owner") ) { return ::hx::Val( owner ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"onMemberAdd") ) { return ::hx::Val( onMemberAdd_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"onMemberRemove") ) { return ::hx::Val( onMemberRemove_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val SpriteGroupInner_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"owner") ) { owner=inValue.Cast<  ::gge::framework::flixel::group::FlxTypedSpriteGroup >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void SpriteGroupInner_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("owner",33,98,76,38));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo SpriteGroupInner_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::gge::framework::flixel::group::FlxTypedSpriteGroup */ ,(int)offsetof(SpriteGroupInner_obj,owner),HX_("owner",33,98,76,38)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *SpriteGroupInner_obj_sStaticStorageInfo = 0;
#endif

static ::String SpriteGroupInner_obj_sMemberFields[] = {
	HX_("owner",33,98,76,38),
	HX_("onMemberAdd",c8,1e,95,da),
	HX_("onMemberRemove",fd,91,e3,ee),
	::String(null()) };

::hx::Class SpriteGroupInner_obj::__mClass;

void SpriteGroupInner_obj::__register()
{
	SpriteGroupInner_obj _hx_dummy;
	SpriteGroupInner_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.group._FlxSpriteGroup.SpriteGroupInner",0b,9b,8e,2d);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(SpriteGroupInner_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< SpriteGroupInner_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = SpriteGroupInner_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = SpriteGroupInner_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace group
} // end namespace _FlxSpriteGroup
