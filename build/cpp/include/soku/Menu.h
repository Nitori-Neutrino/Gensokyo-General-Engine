// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_soku_Menu
#define INCLUDED_soku_Menu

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
HX_DECLARE_CLASS4(gge,framework,flixel,sound,FlxSound)
HX_DECLARE_CLASS4(gge,framework,flixel,tween,FlxTween)
HX_DECLARE_CLASS1(soku,Menu)

namespace soku{


class HXCPP_CLASS_ATTRIBUTES Menu_obj : public  ::gge::framework::flixel::FlxState_obj
{
	public:
		typedef  ::gge::framework::flixel::FlxState_obj super;
		typedef Menu_obj OBJ_;
		Menu_obj();

	public:
		enum { _hx_ClassId = 0x20cd8dcd };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="soku.Menu")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"soku.Menu"); }
		static ::hx::ObjectPtr< Menu_obj > __new();
		static ::hx::ObjectPtr< Menu_obj > __alloc(::hx::Ctx *_hx_ctx);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Menu_obj();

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
		::String __ToString() const { return HX_("Menu",bf,71,32,33); }

		static void __boot();
		static bool allowedControl;
		static bool needFadeTran;
		static  ::gge::framework::flixel::sound::FlxSound SND_Confim;
		static  ::gge::framework::flixel::sound::FlxSound SND_Cancel;
		static  ::gge::framework::flixel::sound::FlxSound SND_Scroll;
		static  ::Dynamic Flag_Started;
		static void playSnd( ::gge::framework::flixel::sound::FlxSound sound,::hx::Null< bool >  forceRestart);
		static ::Dynamic playSnd_dyn();

		::Array< ::String > MenuLists;
		::Array< int > excList;
		 ::gge::framework::flixel::sound::FlxSound BGM;
		 ::gge::framework::flixel::FlxSprite Spr_Background;
		 ::gge::framework::flixel::FlxSprite Spr_Title;
		 ::gge::framework::flixel::FlxSprite Spr_Title_Glowed;
		 ::gge::framework::flixel::FlxSprite Spr_Copyrights;
		 ::gge::framework::flixel::FlxSprite Spr_BackMountain;
		 ::gge::framework::flixel::FlxSprite Spr_Hisoutensoku;
		 ::gge::framework::flixel::FlxSprite Spr_BackMountain2;
		 ::gge::framework::flixel::FlxSprite Spr_FrontMountain;
		 ::gge::framework::flixel::FlxSprite Spr_BackMountain_Scroll;
		 ::gge::framework::flixel::FlxSprite Spr_BackMountain2_Scroll;
		 ::gge::framework::flixel::FlxSprite Spr_FrontMountain_Scroll;
		 ::gge::framework::flixel::tween::FlxTween Twn_Hisoutensoku_Forward_X;
		 ::gge::framework::flixel::tween::FlxTween Twn_Hisoutensoku_Back_X;
		 ::gge::framework::flixel::tween::FlxTween Twn_Hisoutensoku_Y;
		 ::gge::framework::flixel::FlxSprite Spr_SideMenuBar;
		 ::gge::framework::flixel::FlxSprite Spr_MenuTexts;
		 ::gge::framework::flixel::FlxSprite Spr_MenuGlowedTexts;
		 ::gge::framework::flixel::FlxSprite Spr_Cursor_Gear;
		 ::gge::framework::flixel::FlxSprite Spr_Cursor;
		signed char Idx_MenuIndex;
		void create();

		void update(Float elapsed);

		void addMenuIndex(::hx::Null< signed char >  m_idx);
		::Dynamic addMenuIndex_dyn();

		void processMenu();
		::Dynamic processMenu_dyn();

		void skipMenuIntro();
		::Dynamic skipMenuIntro_dyn();

		void destroy();

};

} // end namespace soku

#endif /* INCLUDED_soku_Menu */ 
