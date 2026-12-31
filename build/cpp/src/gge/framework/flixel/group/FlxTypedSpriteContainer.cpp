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
#ifndef INCLUDED_gge_framework_flixel_group_FlxTypedSpriteContainer
#include <gge/framework/flixel/group/FlxTypedSpriteContainer.h>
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

HX_DEFINE_STACK_FRAME(_hx_pos_39dd5bc8daef649d_26_new,"gge.framework.flixel.group.FlxTypedSpriteContainer","new",0x20fbe9ce,"gge.framework.flixel.group.FlxTypedSpriteContainer.new","gge/framework/flixel/group/FlxSpriteContainer.hx",26,0xe43ab2ac)
HX_LOCAL_STACK_FRAME(_hx_pos_39dd5bc8daef649d_29_initGroup,"gge.framework.flixel.group.FlxTypedSpriteContainer","initGroup",0x3b00adfd,"gge.framework.flixel.group.FlxTypedSpriteContainer.initGroup","gge/framework/flixel/group/FlxSpriteContainer.hx",29,0xe43ab2ac)
HX_LOCAL_STACK_FRAME(_hx_pos_39dd5bc8daef649d_33_set_group,"gge.framework.flixel.group.FlxTypedSpriteContainer","set_group",0x4668db90,"gge.framework.flixel.group.FlxTypedSpriteContainer.set_group","gge/framework/flixel/group/FlxSpriteContainer.hx",33,0xe43ab2ac)
namespace gge{
namespace framework{
namespace flixel{
namespace group{

void FlxTypedSpriteContainer_obj::__construct( ::Dynamic x, ::Dynamic y, ::Dynamic maxSize){
            	HX_STACKFRAME(&_hx_pos_39dd5bc8daef649d_26_new)
HXDLIN(  26)		super::__construct(x,y,maxSize);
            	}

Dynamic FlxTypedSpriteContainer_obj::__CreateEmpty() { return new FlxTypedSpriteContainer_obj; }

void *FlxTypedSpriteContainer_obj::_hx_vtable = 0;

Dynamic FlxTypedSpriteContainer_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxTypedSpriteContainer_obj > _hx_result = new FlxTypedSpriteContainer_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2]);
	return _hx_result;
}

bool FlxTypedSpriteContainer_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x2c0acefe) {
		if (inClassId<=(int)0x2b0e8871) {
			if (inClassId<=(int)0x201e405e) {
				return inClassId==(int)0x00000001 || inClassId==(int)0x201e405e;
			} else {
				return inClassId==(int)0x2b0e8871;
			}
		} else {
			return inClassId==(int)0x2c0acefe;
		}
	} else {
		return inClassId==(int)0x337a6bdc || inClassId==(int)0x41bd2b9c;
	}
}

void FlxTypedSpriteContainer_obj::initGroup(int maxSize){
            	HX_GC_STACKFRAME(&_hx_pos_39dd5bc8daef649d_29_initGroup)
HXDLIN(  29)		this->group =  ::gge::framework::flixel::group::_FlxSpriteContainer::SpriteContainer_obj::__alloc( HX_CTX ,::hx::ObjectPtr<OBJ_>(this),maxSize);
            	}


 ::gge::framework::flixel::group::FlxTypedGroup FlxTypedSpriteContainer_obj::set_group( ::gge::framework::flixel::group::FlxTypedGroup value){
            	HX_STACKFRAME(&_hx_pos_39dd5bc8daef649d_33_set_group)
HXLINE(  34)		bool _hx_tmp;
HXDLIN(  34)		bool _hx_tmp1;
HXDLIN(  34)		if (::hx::IsNotNull( value )) {
HXLINE(  34)			_hx_tmp1 = ::hx::IsNotNull( this->group );
            		}
            		else {
HXLINE(  34)			_hx_tmp1 = false;
            		}
HXDLIN(  34)		if (_hx_tmp1) {
HXLINE(  34)			_hx_tmp = ::hx::IsInstanceNotEq( this->group,value );
            		}
            		else {
HXLINE(  34)			_hx_tmp = false;
            		}
HXDLIN(  34)		if (_hx_tmp) {
HXLINE(  35)			HX_STACK_DO_THROW(HX_W(u"FlxTypedSpriteContainer: group \u4e0d\u80fd\u5728\u521b\u5efa\u540e\u66ff\u6362",7d6b,2b20));
            		}
HXLINE(  37)		return (this->group = value);
            	}



::hx::ObjectPtr< FlxTypedSpriteContainer_obj > FlxTypedSpriteContainer_obj::__new( ::Dynamic x, ::Dynamic y, ::Dynamic maxSize) {
	::hx::ObjectPtr< FlxTypedSpriteContainer_obj > __this = new FlxTypedSpriteContainer_obj();
	__this->__construct(x,y,maxSize);
	return __this;
}

::hx::ObjectPtr< FlxTypedSpriteContainer_obj > FlxTypedSpriteContainer_obj::__alloc(::hx::Ctx *_hx_ctx, ::Dynamic x, ::Dynamic y, ::Dynamic maxSize) {
	FlxTypedSpriteContainer_obj *__this = (FlxTypedSpriteContainer_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxTypedSpriteContainer_obj), true, "gge.framework.flixel.group.FlxTypedSpriteContainer"));
	*(void **)__this = FlxTypedSpriteContainer_obj::_hx_vtable;
	__this->__construct(x,y,maxSize);
	return __this;
}

FlxTypedSpriteContainer_obj::FlxTypedSpriteContainer_obj()
{
}

::hx::Val FlxTypedSpriteContainer_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 9:
		if (HX_FIELD_EQ(inName,"initGroup") ) { return ::hx::Val( initGroup_dyn() ); }
		if (HX_FIELD_EQ(inName,"set_group") ) { return ::hx::Val( set_group_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *FlxTypedSpriteContainer_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *FlxTypedSpriteContainer_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxTypedSpriteContainer_obj_sMemberFields[] = {
	HX_("initGroup",0f,ce,86,b5),
	HX_("set_group",a2,fb,ee,c0),
	::String(null()) };

::hx::Class FlxTypedSpriteContainer_obj::__mClass;

void FlxTypedSpriteContainer_obj::__register()
{
	FlxTypedSpriteContainer_obj _hx_dummy;
	FlxTypedSpriteContainer_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.group.FlxTypedSpriteContainer",dc,aa,fb,1d);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxTypedSpriteContainer_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxTypedSpriteContainer_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxTypedSpriteContainer_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxTypedSpriteContainer_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace group
