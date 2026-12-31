// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_framework_flixel_group__FlxSpriteContainer_SpriteContainer
#define INCLUDED_framework_flixel_group__FlxSpriteContainer_SpriteContainer

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_framework_flixel_group_FlxTypedContainer
#include <framework/flixel/group/FlxTypedContainer.h>
#endif
HX_DECLARE_CLASS2(framework,flixel,FlxBasic)
HX_DECLARE_CLASS3(framework,flixel,group,FlxTypedContainer)
HX_DECLARE_CLASS3(framework,flixel,group,FlxTypedGroup)
HX_DECLARE_CLASS4(framework,flixel,group,_FlxSpriteContainer,SpriteContainer)

namespace framework{
namespace flixel{
namespace group{
namespace _FlxSpriteContainer{


class HXCPP_CLASS_ATTRIBUTES SpriteContainer_obj : public  ::framework::flixel::group::FlxTypedContainer_obj
{
	public:
		typedef  ::framework::flixel::group::FlxTypedContainer_obj super;
		typedef SpriteContainer_obj OBJ_;
		SpriteContainer_obj();

	public:
		enum { _hx_ClassId = 0x2d88e678 };

		void __construct(int maxSize);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="framework.flixel.group._FlxSpriteContainer.SpriteContainer")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"framework.flixel.group._FlxSpriteContainer.SpriteContainer"); }
		static ::hx::ObjectPtr< SpriteContainer_obj > __new(int maxSize);
		static ::hx::ObjectPtr< SpriteContainer_obj > __alloc(::hx::Ctx *_hx_ctx,int maxSize);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~SpriteContainer_obj();

		HX_DO_RTTI_ALL;
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("SpriteContainer",5c,58,15,24); }

};

} // end namespace framework
} // end namespace flixel
} // end namespace group
} // end namespace _FlxSpriteContainer

#endif /* INCLUDED_framework_flixel_group__FlxSpriteContainer_SpriteContainer */ 
