// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_soku_Opening
#define INCLUDED_soku_Opening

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
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)
HX_DECLARE_CLASS4(gge,framework,flixel,tween,FlxTween)
HX_DECLARE_CLASS1(soku,Opening)

namespace soku{


class HXCPP_CLASS_ATTRIBUTES Opening_obj : public  ::gge::framework::flixel::FlxSubState_obj
{
	public:
		typedef  ::gge::framework::flixel::FlxSubState_obj super;
		typedef Opening_obj OBJ_;
		Opening_obj();

	public:
		enum { _hx_ClassId = 0x40756bb2 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="soku.Opening")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"soku.Opening"); }
		static ::hx::ObjectPtr< Opening_obj > __new();
		static ::hx::ObjectPtr< Opening_obj > __alloc(::hx::Ctx *_hx_ctx);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Opening_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("Opening",38,2b,96,0d); }

		 ::gge::framework::flixel::FlxSprite BLACK;
		 ::gge::framework::flixel::FlxSprite SPR_GAMETITLE;
		 ::gge::framework::flixel::FlxSprite SPR_COMPANY;
		 ::gge::framework::flixel::tween::FlxTween Twn_TitleFade;
		 ::gge::framework::flixel::tween::FlxTween Twn_CompanyFade;
		void create();

		void update(Float elapsed);

};

} // end namespace soku

#endif /* INCLUDED_soku_Opening */ 
