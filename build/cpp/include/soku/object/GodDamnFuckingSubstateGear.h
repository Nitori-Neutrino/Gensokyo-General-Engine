// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_soku_object_GodDamnFuckingSubstateGear
#define INCLUDED_soku_object_GodDamnFuckingSubstateGear

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_framework_flixel_group_FlxTypedSpriteContainer
#include <gge/framework/flixel/group/FlxTypedSpriteContainer.h>
#endif
HX_DECLARE_CLASS3(gge,framework,flixel,FlxBasic)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxObject)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxSprite)
HX_DECLARE_CLASS4(gge,framework,flixel,group,FlxTypedSpriteContainer)
HX_DECLARE_CLASS4(gge,framework,flixel,group,FlxTypedSpriteGroup)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)
HX_DECLARE_CLASS2(soku,object,GearPosition)
HX_DECLARE_CLASS2(soku,object,GodDamnFuckingSubstateGear)

namespace soku{
namespace object{


class HXCPP_CLASS_ATTRIBUTES GodDamnFuckingSubstateGear_obj : public  ::gge::framework::flixel::group::FlxTypedSpriteContainer_obj
{
	public:
		typedef  ::gge::framework::flixel::group::FlxTypedSpriteContainer_obj super;
		typedef GodDamnFuckingSubstateGear_obj OBJ_;
		GodDamnFuckingSubstateGear_obj();

	public:
		enum { _hx_ClassId = 0x7384f876 };

		void __construct( ::soku::object::GearPosition __o_inPosition);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="soku.object.GodDamnFuckingSubstateGear")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"soku.object.GodDamnFuckingSubstateGear"); }
		static ::hx::ObjectPtr< GodDamnFuckingSubstateGear_obj > __new( ::soku::object::GearPosition __o_inPosition);
		static ::hx::ObjectPtr< GodDamnFuckingSubstateGear_obj > __alloc(::hx::Ctx *_hx_ctx, ::soku::object::GearPosition __o_inPosition);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~GodDamnFuckingSubstateGear_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("GodDamnFuckingSubstateGear",b1,1c,8a,21); }

		 ::soku::object::GearPosition Flag_CurrentState;
		::Array< ::Dynamic> drivenSprites;
		::Array< Float > angularSpeeds;
		Float elapsedTime;
		 ::gge::framework::flixel::FlxSprite rodSmall;
		 ::gge::framework::flixel::FlxSprite rodLarge;
		Float rodSmallPivotX;
		Float rodSmallPivotY;
		Float rodSmallLinkX;
		Float rodSmallLinkY;
		Float rodSmallPhaseSpeed;
		Float rodLargePhaseSpeed;
		 ::gge::framework::flixel::FlxSprite prepareStatic( ::gge::framework::flixel::FlxSprite sprite);
		::Dynamic prepareStatic_dyn();

		 ::gge::framework::flixel::FlxSprite prepareGear( ::gge::framework::flixel::FlxSprite sprite,Float direction);
		::Dynamic prepareGear_dyn();

		 ::gge::framework::flixel::FlxSprite prepareRod( ::gge::framework::flixel::FlxSprite sprite,Float anchorX,Float anchorY);
		::Dynamic prepareRod_dyn();

		 ::gge::framework::flixel::FlxSprite addStatic(Float srcX,Float srcY,::String path);
		::Dynamic addStatic_dyn();

		 ::gge::framework::flixel::FlxSprite addGear(Float srcX,Float srcY,::String path,Float direction);
		::Dynamic addGear_dyn();

		 ::gge::framework::flixel::FlxSprite addRodAtAxis(Float axisX,Float axisY,::String path,Float originX,Float originY);
		::Dynamic addRodAtAxis_dyn();

		void update(Float elapsed);

		void updateRods();
		::Dynamic updateRods_dyn();

};

} // end namespace soku
} // end namespace object

#endif /* INCLUDED_soku_object_GodDamnFuckingSubstateGear */ 
