// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_group__FlxSpriteContainer_SpriteContainer
#define INCLUDED_gge_framework_flixel_group__FlxSpriteContainer_SpriteContainer

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_framework_flixel_group_FlxTypedContainer
#include <gge/framework/flixel/group/FlxTypedContainer.h>
#endif
HX_DECLARE_CLASS3(gge,framework,flixel,FlxBasic)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxObject)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxSprite)
HX_DECLARE_CLASS4(gge,framework,flixel,group,FlxTypedContainer)
HX_DECLARE_CLASS4(gge,framework,flixel,group,FlxTypedGroup)
HX_DECLARE_CLASS4(gge,framework,flixel,group,FlxTypedSpriteGroup)
HX_DECLARE_CLASS5(gge,framework,flixel,group,_FlxSpriteContainer,SpriteContainer)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)

namespace gge{
namespace framework{
namespace flixel{
namespace group{
namespace _FlxSpriteContainer{


class HXCPP_CLASS_ATTRIBUTES SpriteContainer_obj : public  ::gge::framework::flixel::group::FlxTypedContainer_obj
{
	public:
		typedef  ::gge::framework::flixel::group::FlxTypedContainer_obj super;
		typedef SpriteContainer_obj OBJ_;
		SpriteContainer_obj();

	public:
		enum { _hx_ClassId = 0x52efcb19 };

		void __construct( ::gge::framework::flixel::group::FlxTypedSpriteGroup owner,int maxSize);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.group._FlxSpriteContainer.SpriteContainer")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.group._FlxSpriteContainer.SpriteContainer"); }
		static ::hx::ObjectPtr< SpriteContainer_obj > __new( ::gge::framework::flixel::group::FlxTypedSpriteGroup owner,int maxSize);
		static ::hx::ObjectPtr< SpriteContainer_obj > __alloc(::hx::Ctx *_hx_ctx, ::gge::framework::flixel::group::FlxTypedSpriteGroup owner,int maxSize);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~SpriteContainer_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("SpriteContainer",5c,58,15,24); }

		 ::gge::framework::flixel::group::FlxTypedSpriteGroup owner;
		void onMemberAdd( ::Dynamic member);

		void onMemberRemove( ::Dynamic member);

		 ::Dynamic removeForTransfer( ::Dynamic member);

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace group
} // end namespace _FlxSpriteContainer

#endif /* INCLUDED_gge_framework_flixel_group__FlxSpriteContainer_SpriteContainer */ 
