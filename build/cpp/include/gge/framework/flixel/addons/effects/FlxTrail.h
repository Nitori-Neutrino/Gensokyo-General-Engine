// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_addons_effects_FlxTrail
#define INCLUDED_gge_framework_flixel_addons_effects_FlxTrail

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_framework_flixel_group_FlxTypedSpriteGroup
#include <gge/framework/flixel/group/FlxTypedSpriteGroup.h>
#endif
HX_DECLARE_CLASS3(gge,framework,flixel,FlxBasic)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxObject)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxSprite)
HX_DECLARE_CLASS5(gge,framework,flixel,addons,effects,FlxTrail)
HX_DECLARE_CLASS4(gge,framework,flixel,group,FlxTypedSpriteGroup)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)

namespace gge{
namespace framework{
namespace flixel{
namespace addons{
namespace effects{


class HXCPP_CLASS_ATTRIBUTES FlxTrail_obj : public  ::gge::framework::flixel::group::FlxTypedSpriteGroup_obj
{
	public:
		typedef  ::gge::framework::flixel::group::FlxTypedSpriteGroup_obj super;
		typedef FlxTrail_obj OBJ_;
		FlxTrail_obj();

	public:
		enum { _hx_ClassId = 0x590a739e };

		void __construct( ::gge::framework::flixel::FlxSprite Parent, ::Dynamic Graphic,::hx::Null< int >  __o_Length,::hx::Null< int >  __o_Delay,::hx::Null< Float >  __o_Alpha,::hx::Null< Float >  __o_Diff);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.addons.effects.FlxTrail")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.addons.effects.FlxTrail"); }
		static ::hx::ObjectPtr< FlxTrail_obj > __new( ::gge::framework::flixel::FlxSprite Parent, ::Dynamic Graphic,::hx::Null< int >  __o_Length,::hx::Null< int >  __o_Delay,::hx::Null< Float >  __o_Alpha,::hx::Null< Float >  __o_Diff);
		static ::hx::ObjectPtr< FlxTrail_obj > __alloc(::hx::Ctx *_hx_ctx, ::gge::framework::flixel::FlxSprite Parent, ::Dynamic Graphic,::hx::Null< int >  __o_Length,::hx::Null< int >  __o_Delay,::hx::Null< Float >  __o_Alpha,::hx::Null< Float >  __o_Diff);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxTrail_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxTrail",14,9e,f9,d2); }

		static void copyState( ::gge::framework::flixel::FlxSprite target, ::gge::framework::flixel::FlxSprite source);
		static ::Dynamic copyState_dyn();

		 ::gge::framework::flixel::FlxSprite parentSprite;
		int delayFrames;
		Float counter;
		::Array< ::Dynamic> trailSprites;
		bool paused;
		Float timeScale;
		void update(Float elapsed);

		void record();
		::Dynamic record_dyn();

		void destroy();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace addons
} // end namespace effects

#endif /* INCLUDED_gge_framework_flixel_addons_effects_FlxTrail */ 
