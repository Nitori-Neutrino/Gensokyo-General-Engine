// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_soku_screen_Result
#define INCLUDED_soku_screen_Result

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_soku_screen_BasicScreen
#include <soku/screen/BasicScreen.h>
#endif
HX_DECLARE_CLASS3(gge,framework,flixel,FlxBasic)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxObject)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxSprite)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxState)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxSubState)
HX_DECLARE_CLASS4(gge,framework,flixel,group,FlxTypedContainer)
HX_DECLARE_CLASS4(gge,framework,flixel,group,FlxTypedGroup)
HX_DECLARE_CLASS4(gge,framework,flixel,group,FlxTypedSpriteGroup)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)
HX_DECLARE_CLASS4(gge,framework,flixel,text,FlxText)
HX_DECLARE_CLASS2(soku,screen,BasicScreen)
HX_DECLARE_CLASS2(soku,screen,Result)

namespace soku{
namespace screen{


class HXCPP_CLASS_ATTRIBUTES Result_obj : public  ::soku::screen::BasicScreen_obj
{
	public:
		typedef  ::soku::screen::BasicScreen_obj super;
		typedef Result_obj OBJ_;
		Result_obj();

	public:
		enum { _hx_ClassId = 0x015f49ef };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="soku.screen.Result")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"soku.screen.Result"); }
		static ::hx::ObjectPtr< Result_obj > __new();
		static ::hx::ObjectPtr< Result_obj > __alloc(::hx::Ctx *_hx_ctx);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Result_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("Result",fd,dc,18,3d); }

		static ::String winRate(int wins,int losses);
		static ::Dynamic winRate_dyn();

		 ::gge::framework::flixel::group::FlxTypedSpriteGroup Ui;
		 ::gge::framework::flixel::text::FlxText Txt_Header;
		 ::gge::framework::flixel::text::FlxText Txt_Body;
		void create();

		void refreshText();
		::Dynamic refreshText_dyn();

		void onPressX();

		void destroy();

};

} // end namespace soku
} // end namespace screen

#endif /* INCLUDED_soku_screen_Result */ 
