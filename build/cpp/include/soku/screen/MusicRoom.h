// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_soku_screen_MusicRoom
#define INCLUDED_soku_screen_MusicRoom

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
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)
HX_DECLARE_CLASS4(gge,framework,flixel,sound,FlxSound)
HX_DECLARE_CLASS4(gge,framework,flixel,text,FlxText)
HX_DECLARE_CLASS2(soku,screen,BasicScreen)
HX_DECLARE_CLASS2(soku,screen,MusicRoom)

namespace soku{
namespace screen{


class HXCPP_CLASS_ATTRIBUTES MusicRoom_obj : public  ::soku::screen::BasicScreen_obj
{
	public:
		typedef  ::soku::screen::BasicScreen_obj super;
		typedef MusicRoom_obj OBJ_;
		MusicRoom_obj();

	public:
		enum { _hx_ClassId = 0x25f6378e };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="soku.screen.MusicRoom")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"soku.screen.MusicRoom"); }
		static ::hx::ObjectPtr< MusicRoom_obj > __new();
		static ::hx::ObjectPtr< MusicRoom_obj > __alloc(::hx::Ctx *_hx_ctx);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~MusicRoom_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("MusicRoom",40,81,7b,77); }

		static ::Array< ::Dynamic> loadTracks();
		static ::Dynamic loadTracks_dyn();

		static ::String resolveTrackPath(::String id);
		static ::Dynamic resolveTrackPath_dyn();

		 ::gge::framework::flixel::group::FlxTypedContainer Grp_SongName;
		 ::gge::framework::flixel::text::FlxText Txt_NowPlayingTitle;
		 ::gge::framework::flixel::text::FlxText Txt_NowPlayingName;
		 ::gge::framework::flixel::text::FlxText Txt_PageInfo;
		::Array< ::Dynamic> Tracks;
		::Array< ::Dynamic> Txt_TrackNames;
		int PageCount;
		int PageIndex;
		int Idx_Selected;
		int Idx_Playing;
		 ::gge::framework::flixel::sound::FlxSound Snd_Track;
		::Array< ::Dynamic> PausedMenuSounds;
		void buildTrackList();
		::Dynamic buildTrackList_dyn();

		void create();

		void update(Float elapsed);

		void moveSelection(int delta);
		::Dynamic moveSelection_dyn();

		void showPage(int page,bool animate);
		::Dynamic showPage_dyn();

		void playSelected();
		::Dynamic playSelected_dyn();

		void stopTrack();
		::Dynamic stopTrack_dyn();

		void refreshUi();
		::Dynamic refreshUi_dyn();

		void pauseMenuMusic();
		::Dynamic pauseMenuMusic_dyn();

		void resumeMenuMusic();
		::Dynamic resumeMenuMusic_dyn();

		void onPressX();

		void destroy();

};

} // end namespace soku
} // end namespace screen

#endif /* INCLUDED_soku_screen_MusicRoom */ 
