// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_soku_screen_Config
#define INCLUDED_soku_screen_Config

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
HX_DECLARE_CLASS4(gge,framework,flixel,sound,FlxSound)
HX_DECLARE_CLASS4(gge,framework,flixel,text,FlxText)
HX_DECLARE_CLASS2(soku,screen,BasicScreen)
HX_DECLARE_CLASS2(soku,screen,Config)

namespace soku{
namespace screen{


class HXCPP_CLASS_ATTRIBUTES Config_obj : public  ::soku::screen::BasicScreen_obj
{
	public:
		typedef  ::soku::screen::BasicScreen_obj super;
		typedef Config_obj OBJ_;
		Config_obj();

	public:
		enum { _hx_ClassId = 0x1006e564 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="soku.screen.Config")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"soku.screen.Config"); }
		static ::hx::ObjectPtr< Config_obj > __new();
		static ::hx::ObjectPtr< Config_obj > __alloc(::hx::Ctx *_hx_ctx);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Config_obj();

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
		::String __ToString() const { return HX_("Config",e2,ca,66,fc); }

		static void __boot();
		static ::Array< Float > ROW_Y;
		static  ::gge::framework::flixel::FlxSprite makeSprite(::String asset,Float x,Float y);
		static ::Dynamic makeSprite_dyn();

		static  ::gge::framework::flixel::text::FlxText makeText(Float x,Float y,::String text,Float size,int color);
		static ::Dynamic makeText_dyn();

		 ::Dynamic Cfg;
		bool dirty;
		 ::gge::framework::flixel::group::FlxTypedSpriteGroup Ui;
		::Array< ::Dynamic> LabelSprites;
		::Array< ::Dynamic> DifficultyOptions;
		::Array< ::Dynamic> DisplayOptions;
		::Array< ::Dynamic> DrawCycleOptions;
		::Array< ::Dynamic> FpsOptions;
		::Array< ::Dynamic> ReplayOptions;
		 ::gge::framework::flixel::FlxSprite Spr_BgmTrack;
		 ::gge::framework::flixel::FlxSprite Spr_BgmFill;
		 ::gge::framework::flixel::FlxSprite Spr_BgmKnob;
		 ::gge::framework::flixel::FlxSprite Spr_SeTrack;
		 ::gge::framework::flixel::FlxSprite Spr_SeFill;
		 ::gge::framework::flixel::FlxSprite Spr_SeKnob;
		 ::gge::framework::flixel::text::FlxText Txt_BgmValue;
		 ::gge::framework::flixel::text::FlxText Txt_SeValue;
		 ::gge::framework::flixel::text::FlxText Txt_Cursor;
		int Idx_Row;
		void buildLabels();
		::Dynamic buildLabels_dyn();

		void buildOptionRows();
		::Dynamic buildOptionRows_dyn();

		void buildOptionRow(::Array< ::Dynamic> target,::Array< ::String > names,::Array< Float > xs,Float y);
		::Dynamic buildOptionRow_dyn();

		void buildSliders();
		::Dynamic buildSliders_dyn();

		void create();

		void update(Float elapsed);

		::Array< ::Dynamic> getOptions(int row);
		::Dynamic getOptions_dyn();

		int getActiveOption(int row);
		::Dynamic getActiveOption_dyn();

		void moveRow(int delta);
		::Dynamic moveRow_dyn();

		void activateRow();
		::Dynamic activateRow_dyn();

		void adjustRow(int delta,bool playSound);
		::Dynamic adjustRow_dyn();

		void refreshUi(::hx::Null< bool >  snapCursor);
		::Dynamic refreshUi_dyn();

		void updateSlider( ::gge::framework::flixel::FlxSprite track, ::gge::framework::flixel::FlxSprite fill, ::gge::framework::flixel::FlxSprite knob,int value,bool selected);
		::Dynamic updateSlider_dyn();

		void playSnd( ::gge::framework::flixel::sound::FlxSound sound);
		::Dynamic playSnd_dyn();

		void onPressX();

		void destroy();

};

} // end namespace soku
} // end namespace screen

#endif /* INCLUDED_soku_screen_Config */ 
