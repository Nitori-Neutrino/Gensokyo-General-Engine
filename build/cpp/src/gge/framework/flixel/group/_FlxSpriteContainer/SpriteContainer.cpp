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
#ifndef INCLUDED_gge_framework_flixel_group_FlxTypedContainer
#include <gge/framework/flixel/group/FlxTypedContainer.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_group_FlxTypedGroup
#include <gge/framework/flixel/group/FlxTypedGroup.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_group_FlxTypedSpriteGroup
#include <gge/framework/flixel/group/FlxTypedSpriteGroup.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_group__FlxSpriteContainer_SpriteContainer
#include <gge/framework/flixel/group/_FlxSpriteContainer/SpriteContainer.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_d67a22429b31a66b_49_new,"gge.framework.flixel.group._FlxSpriteContainer.SpriteContainer","new",0x5904f101,"gge.framework.flixel.group._FlxSpriteContainer.SpriteContainer.new","gge/framework/flixel/group/FlxSpriteContainer.hx",49,0xe43ab2ac)
HX_LOCAL_STACK_FRAME(_hx_pos_d67a22429b31a66b_54_onMemberAdd,"gge.framework.flixel.group._FlxSpriteContainer.SpriteContainer","onMemberAdd",0xa3394869,"gge.framework.flixel.group._FlxSpriteContainer.SpriteContainer.onMemberAdd","gge/framework/flixel/group/FlxSpriteContainer.hx",54,0xe43ab2ac)
HX_LOCAL_STACK_FRAME(_hx_pos_d67a22429b31a66b_59_onMemberRemove,"gge.framework.flixel.group._FlxSpriteContainer.SpriteContainer","onMemberRemove",0xa8ea62fc,"gge.framework.flixel.group._FlxSpriteContainer.SpriteContainer.onMemberRemove","gge/framework/flixel/group/FlxSpriteContainer.hx",59,0xe43ab2ac)
HX_LOCAL_STACK_FRAME(_hx_pos_d67a22429b31a66b_64_removeForTransfer,"gge.framework.flixel.group._FlxSpriteContainer.SpriteContainer","removeForTransfer",0x098215d1,"gge.framework.flixel.group._FlxSpriteContainer.SpriteContainer.removeForTransfer","gge/framework/flixel/group/FlxSpriteContainer.hx",64,0xe43ab2ac)
namespace gge{
namespace framework{
namespace flixel{
namespace group{
namespace _FlxSpriteContainer{

void SpriteContainer_obj::__construct( ::gge::framework::flixel::group::FlxTypedSpriteGroup owner,int maxSize){
            	HX_STACKFRAME(&_hx_pos_d67a22429b31a66b_49_new)
HXLINE(  50)		super::__construct(maxSize);
HXLINE(  51)		this->owner = owner;
            	}

Dynamic SpriteContainer_obj::__CreateEmpty() { return new SpriteContainer_obj; }

void *SpriteContainer_obj::_hx_vtable = 0;

Dynamic SpriteContainer_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< SpriteContainer_obj > _hx_result = new SpriteContainer_obj();
	_hx_result->__construct(inArgs[0],inArgs[1]);
	return _hx_result;
}

bool SpriteContainer_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x2b0e8871) {
		if (inClassId<=(int)0x2aad763f) {
			return inClassId==(int)0x00000001 || inClassId==(int)0x2aad763f;
		} else {
			return inClassId==(int)0x2b0e8871;
		}
	} else {
		return inClassId==(int)0x52efcb19 || inClassId==(int)0x763b3231;
	}
}

void SpriteContainer_obj::onMemberAdd( ::Dynamic member){
            	HX_STACKFRAME(&_hx_pos_d67a22429b31a66b_54_onMemberAdd)
HXLINE(  55)		this->super::onMemberAdd(member);
HXLINE(  56)		if (::hx::IsNotNull( this->owner )) {
HXLINE(  56)			this->owner->onInnerMemberAdd(member);
            		}
            	}


void SpriteContainer_obj::onMemberRemove( ::Dynamic member){
            	HX_STACKFRAME(&_hx_pos_d67a22429b31a66b_59_onMemberRemove)
HXLINE(  60)		if (::hx::IsNotNull( this->owner )) {
HXLINE(  60)			this->owner->onInnerMemberRemove(member);
            		}
HXLINE(  61)		this->super::onMemberRemove(member);
            	}


 ::Dynamic SpriteContainer_obj::removeForTransfer( ::Dynamic member){
            	HX_STACKFRAME(&_hx_pos_d67a22429b31a66b_64_removeForTransfer)
HXLINE(  66)		bool _hx_tmp;
HXDLIN(  66)		if (::hx::IsNotNull( this->owner )) {
HXLINE(  66)			_hx_tmp = ::hx::IsInstanceEq( this->owner->group,( ( ::gge::framework::flixel::group::FlxTypedGroup)(::hx::ObjectPtr<OBJ_>(this)) ) );
            		}
            		else {
HXLINE(  66)			_hx_tmp = false;
            		}
HXDLIN(  66)		if (_hx_tmp) {
HXLINE(  66)			return this->owner->remove(member,null());
            		}
HXLINE(  67)		return this->super::removeForTransfer(member);
            	}



::hx::ObjectPtr< SpriteContainer_obj > SpriteContainer_obj::__new( ::gge::framework::flixel::group::FlxTypedSpriteGroup owner,int maxSize) {
	::hx::ObjectPtr< SpriteContainer_obj > __this = new SpriteContainer_obj();
	__this->__construct(owner,maxSize);
	return __this;
}

::hx::ObjectPtr< SpriteContainer_obj > SpriteContainer_obj::__alloc(::hx::Ctx *_hx_ctx, ::gge::framework::flixel::group::FlxTypedSpriteGroup owner,int maxSize) {
	SpriteContainer_obj *__this = (SpriteContainer_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(SpriteContainer_obj), true, "gge.framework.flixel.group._FlxSpriteContainer.SpriteContainer"));
	*(void **)__this = SpriteContainer_obj::_hx_vtable;
	__this->__construct(owner,maxSize);
	return __this;
}

SpriteContainer_obj::SpriteContainer_obj()
{
}

void SpriteContainer_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(SpriteContainer);
	HX_MARK_MEMBER_NAME(owner,"owner");
	 ::gge::framework::flixel::group::FlxTypedGroup_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void SpriteContainer_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(owner,"owner");
	 ::gge::framework::flixel::group::FlxTypedGroup_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val SpriteContainer_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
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
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"removeForTransfer") ) { return ::hx::Val( removeForTransfer_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val SpriteContainer_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"owner") ) { owner=inValue.Cast<  ::gge::framework::flixel::group::FlxTypedSpriteGroup >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void SpriteContainer_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("owner",33,98,76,38));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo SpriteContainer_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::gge::framework::flixel::group::FlxTypedSpriteGroup */ ,(int)offsetof(SpriteContainer_obj,owner),HX_("owner",33,98,76,38)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *SpriteContainer_obj_sStaticStorageInfo = 0;
#endif

static ::String SpriteContainer_obj_sMemberFields[] = {
	HX_("owner",33,98,76,38),
	HX_("onMemberAdd",c8,1e,95,da),
	HX_("onMemberRemove",fd,91,e3,ee),
	HX_("removeForTransfer",70,7d,d9,16),
	::String(null()) };

::hx::Class SpriteContainer_obj::__mClass;

void SpriteContainer_obj::__register()
{
	SpriteContainer_obj _hx_dummy;
	SpriteContainer_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.group._FlxSpriteContainer.SpriteContainer",8f,5c,9e,df);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(SpriteContainer_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< SpriteContainer_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = SpriteContainer_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = SpriteContainer_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace group
} // end namespace _FlxSpriteContainer
