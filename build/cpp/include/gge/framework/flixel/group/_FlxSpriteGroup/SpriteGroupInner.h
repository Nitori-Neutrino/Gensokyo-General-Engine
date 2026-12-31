// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_group__FlxSpriteGroup_SpriteGroupInner
#define INCLUDED_gge_framework_flixel_group__FlxSpriteGroup_SpriteGroupInner

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_framework_flixel_group_FlxTypedGroup
#include <gge/framework/flixel/group/FlxTypedGroup.h>
#endif
HX_DECLARE_CLASS3(gge,framework,flixel,FlxBasic)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxObject)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxSprite)
HX_DECLARE_CLASS4(gge,framework,flixel,group,FlxTypedGroup)
HX_DECLARE_CLASS4(gge,framework,flixel,group,FlxTypedSpriteGroup)
HX_DECLARE_CLASS5(gge,framework,flixel,group,_FlxSpriteGroup,SpriteGroupInner)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)

namespace gge{
namespace framework{
namespace flixel{
namespace group{
namespace _FlxSpriteGroup{


class HXCPP_CLASS_ATTRIBUTES SpriteGroupInner_obj : public  ::gge::framework::flixel::group::FlxTypedGroup_obj
{
	public:
		typedef  ::gge::framework::flixel::group::FlxTypedGroup_obj super;
		typedef SpriteGroupInner_obj OBJ_;
		SpriteGroupInner_obj();

	public:
		enum { _hx_ClassId = 0x69f5cd7d };

		void __construct( ::gge::framework::flixel::group::FlxTypedSpriteGroup owner,::hx::Null< int >  __o_maxSize);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.group._FlxSpriteGroup.SpriteGroupInner")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.group._FlxSpriteGroup.SpriteGroupInner"); }
		static ::hx::ObjectPtr< SpriteGroupInner_obj > __new( ::gge::framework::flixel::group::FlxTypedSpriteGroup owner,::hx::Null< int >  __o_maxSize);
		static ::hx::ObjectPtr< SpriteGroupInner_obj > __alloc(::hx::Ctx *_hx_ctx, ::gge::framework::flixel::group::FlxTypedSpriteGroup owner,::hx::Null< int >  __o_maxSize);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~SpriteGroupInner_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("SpriteGroupInner",5c,9e,ec,dd); }

		 ::gge::framework::flixel::group::FlxTypedSpriteGroup owner;
		void onMemberAdd( ::Dynamic member);

		void onMemberRemove( ::Dynamic member);

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace group
} // end namespace _FlxSpriteGroup

#endif /* INCLUDED_gge_framework_flixel_group__FlxSpriteGroup_SpriteGroupInner */ 
