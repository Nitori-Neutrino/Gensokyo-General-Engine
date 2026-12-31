// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_soku_Loading
#define INCLUDED_soku_Loading

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_framework_flixel_FlxState
#include <gge/framework/flixel/FlxState.h>
#endif
HX_DECLARE_CLASS3(gge,framework,flixel,FlxBasic)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxObject)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxSprite)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxState)
HX_DECLARE_CLASS4(gge,framework,flixel,group,FlxTypedContainer)
HX_DECLARE_CLASS4(gge,framework,flixel,group,FlxTypedGroup)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)
HX_DECLARE_CLASS1(soku,Loading)

namespace soku{


class HXCPP_CLASS_ATTRIBUTES Loading_obj : public  ::gge::framework::flixel::FlxState_obj
{
	public:
		typedef  ::gge::framework::flixel::FlxState_obj super;
		typedef Loading_obj OBJ_;
		Loading_obj();

	public:
		enum { _hx_ClassId = 0x092336d6 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="soku.Loading")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"soku.Loading"); }
		static ::hx::ObjectPtr< Loading_obj > __new();
		static ::hx::ObjectPtr< Loading_obj > __alloc(::hx::Ctx *_hx_ctx);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Loading_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		static bool __SetStatic(const ::String &inString, Dynamic &ioValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("Loading",5c,f6,43,d6); }

		static void __boot();
		static ::String Selected_Character;
		static ::String Selected_Difficulty;
		 ::gge::framework::flixel::FlxSprite Spr_Background;
		 ::gge::framework::flixel::FlxSprite Spr_Loading_GearUp;
		 ::gge::framework::flixel::FlxSprite Spr_Loading_GearDn;
		void create();

};

} // end namespace soku

#endif /* INCLUDED_soku_Loading */ 
