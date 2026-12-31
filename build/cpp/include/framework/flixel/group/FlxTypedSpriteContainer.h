// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_framework_flixel_group_FlxTypedSpriteContainer
#define INCLUDED_framework_flixel_group_FlxTypedSpriteContainer

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_framework_flixel_group_FlxTypedSpriteGroup
#include <framework/flixel/group/FlxTypedSpriteGroup.h>
#endif
HX_DECLARE_CLASS2(framework,flixel,FlxBasic)
HX_DECLARE_CLASS2(framework,flixel,FlxObject)
HX_DECLARE_CLASS2(framework,flixel,FlxSprite)
HX_DECLARE_CLASS3(framework,flixel,group,FlxTypedGroup)
HX_DECLARE_CLASS3(framework,flixel,group,FlxTypedSpriteContainer)
HX_DECLARE_CLASS3(framework,flixel,group,FlxTypedSpriteGroup)

namespace framework{
namespace flixel{
namespace group{


class HXCPP_CLASS_ATTRIBUTES FlxTypedSpriteContainer_obj : public  ::framework::flixel::group::FlxTypedSpriteGroup_obj
{
	public:
		typedef  ::framework::flixel::group::FlxTypedSpriteGroup_obj super;
		typedef FlxTypedSpriteContainer_obj OBJ_;
		FlxTypedSpriteContainer_obj();

	public:
		enum { _hx_ClassId = 0x37cf785f };

		void __construct( ::Dynamic x, ::Dynamic y, ::Dynamic maxSize);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="framework.flixel.group.FlxTypedSpriteContainer")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"framework.flixel.group.FlxTypedSpriteContainer"); }
		static ::hx::ObjectPtr< FlxTypedSpriteContainer_obj > __new( ::Dynamic x, ::Dynamic y, ::Dynamic maxSize);
		static ::hx::ObjectPtr< FlxTypedSpriteContainer_obj > __alloc(::hx::Ctx *_hx_ctx, ::Dynamic x, ::Dynamic y, ::Dynamic maxSize);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxTypedSpriteContainer_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxTypedSpriteContainer",a4,ac,46,cc); }

		void initGroup(int maxSize);

		 ::framework::flixel::group::FlxTypedGroup set_group( ::framework::flixel::group::FlxTypedGroup value);

};

} // end namespace framework
} // end namespace flixel
} // end namespace group

#endif /* INCLUDED_framework_flixel_group_FlxTypedSpriteContainer */ 
