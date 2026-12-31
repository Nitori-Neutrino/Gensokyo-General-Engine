// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_soku_screen_BasicScreen
#define INCLUDED_soku_screen_BasicScreen

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_framework_flixel_FlxSubState
#include <gge/framework/flixel/FlxSubState.h>
#endif
HX_DECLARE_CLASS3(gge,framework,flixel,FlxBasic)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxObject)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxSprite)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxState)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxSubState)
HX_DECLARE_CLASS4(gge,framework,flixel,group,FlxTypedContainer)
HX_DECLARE_CLASS4(gge,framework,flixel,group,FlxTypedGroup)
HX_DECLARE_CLASS4(gge,framework,flixel,group,FlxTypedSpriteContainer)
HX_DECLARE_CLASS4(gge,framework,flixel,group,FlxTypedSpriteGroup)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)
HX_DECLARE_CLASS4(gge,framework,flixel,text,FlxText)
HX_DECLARE_CLASS2(soku,object,GodDamnFuckingSubstateGear)
HX_DECLARE_CLASS2(soku,screen,BasicScreen)

namespace soku{
namespace screen{


class HXCPP_CLASS_ATTRIBUTES BasicScreen_obj : public  ::gge::framework::flixel::FlxSubState_obj
{
	public:
		typedef  ::gge::framework::flixel::FlxSubState_obj super;
		typedef BasicScreen_obj OBJ_;
		BasicScreen_obj();

	public:
		enum { _hx_ClassId = 0x29c00e68 };

		void __construct(::String __o_screenIs);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="soku.screen.BasicScreen")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"soku.screen.BasicScreen"); }
		static ::hx::ObjectPtr< BasicScreen_obj > __new(::String __o_screenIs);
		static ::hx::ObjectPtr< BasicScreen_obj > __alloc(::hx::Ctx *_hx_ctx,::String __o_screenIs);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~BasicScreen_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("BasicScreen",9a,a8,70,de); }

		bool Flag_IsNetwork;
		 ::gge::framework::flixel::FlxSprite Spr_DoorRight;
		 ::gge::framework::flixel::FlxSprite Spr_DoorLeft;
		 ::soku::object::GodDamnFuckingSubstateGear Gear_Upper;
		 ::soku::object::GodDamnFuckingSubstateGear Gear_Lower;
		 ::gge::framework::flixel::FlxSprite BG_Black;
		 ::gge::framework::flixel::FlxSprite Spr_Profile1;
		 ::gge::framework::flixel::FlxSprite Spr_Profile2;
		 ::gge::framework::flixel::text::FlxText Txt_Profile1Name;
		 ::gge::framework::flixel::text::FlxText Txt_Profile2Name;
		 ::gge::framework::flixel::FlxSprite Spr_Title;
		 ::gge::framework::flixel::FlxSprite Spr_Guide;
		int contentInsertIndex;
		virtual void create();

		void addContentLayer( ::gge::framework::flixel::FlxBasic layer);
		::Dynamic addContentLayer_dyn();

		virtual void update(Float elapsed);

		virtual void onPressX();
		::Dynamic onPressX_dyn();

		virtual bool shouldIgnoreCancelKey();
		::Dynamic shouldIgnoreCancelKey_dyn();

};

} // end namespace soku
} // end namespace screen

#endif /* INCLUDED_soku_screen_BasicScreen */ 
