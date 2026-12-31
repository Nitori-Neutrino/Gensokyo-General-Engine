// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_soku_screen_Replay
#define INCLUDED_soku_screen_Replay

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
HX_DECLARE_CLASS2(soku,screen,Replay)

namespace soku{
namespace screen{


class HXCPP_CLASS_ATTRIBUTES Replay_obj : public  ::soku::screen::BasicScreen_obj
{
	public:
		typedef  ::soku::screen::BasicScreen_obj super;
		typedef Replay_obj OBJ_;
		Replay_obj();

	public:
		enum { _hx_ClassId = 0x1333339d };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="soku.screen.Replay")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"soku.screen.Replay"); }
		static ::hx::ObjectPtr< Replay_obj > __new();
		static ::hx::ObjectPtr< Replay_obj > __alloc(::hx::Ctx *_hx_ctx);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Replay_obj();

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
		::String __ToString() const { return HX_("Replay",47,5b,16,3b); }

		static void __boot();
		static ::Array< Float > MENU_Y;
		static  ::gge::framework::flixel::FlxSprite makeSprite(::String asset,Float x,Float y);
		static ::Dynamic makeSprite_dyn();

		static  ::gge::framework::flixel::text::FlxText makeText(Float x,Float y,::String text,Float size,int color);
		static ::Dynamic makeText_dyn();

		static ::String truncate(::String text,int maxChars);
		static ::Dynamic truncate_dyn();

		static ::String formatSize(int size);
		static ::Dynamic formatSize_dyn();

		static ::String formatOneDecimal(Float value);
		static ::Dynamic formatOneDecimal_dyn();

		static ::String formatDate(Float ms);
		static ::Dynamic formatDate_dyn();

		static ::String pad2(int value);
		static ::Dynamic pad2_dyn();

		 ::gge::framework::flixel::group::FlxTypedSpriteGroup Ui;
		 ::gge::framework::flixel::FlxSprite Spr_Seat;
		::Array< ::Dynamic> LabelSprites;
		 ::gge::framework::flixel::text::FlxText Txt_Cursor;
		 ::gge::framework::flixel::text::FlxText Txt_ListHeader;
		::Array< ::Dynamic> ListRows;
		 ::gge::framework::flixel::text::FlxText Txt_Info;
		::Array< ::Dynamic> Entries;
		int Idx_Menu;
		int Idx_Replay;
		int ListTop;
		int PlayingIdx;
		bool ConfirmDelete;
		::String StatusMessage;
		void buildMenuLabels();
		::Dynamic buildMenuLabels_dyn();

		void loadEntries();
		::Dynamic loadEntries_dyn();

		void create();

		void update(Float elapsed);

		void moveMenu(int delta);
		::Dynamic moveMenu_dyn();

		void moveReplay(int delta);
		::Dynamic moveReplay_dyn();

		void activateMenu();
		::Dynamic activateMenu_dyn();

		void playSelected();
		::Dynamic playSelected_dyn();

		void askDelete();
		::Dynamic askDelete_dyn();

		void deleteSelected();
		::Dynamic deleteSelected_dyn();

		void refreshUi(::hx::Null< bool >  snapCursor);
		::Dynamic refreshUi_dyn();

		void refreshList();
		::Dynamic refreshList_dyn();

		void refreshInfo();
		::Dynamic refreshInfo_dyn();

		void playSnd( ::gge::framework::flixel::sound::FlxSound sound);
		::Dynamic playSnd_dyn();

		void onPressX();

		void destroy();

};

} // end namespace soku
} // end namespace screen

#endif /* INCLUDED_soku_screen_Replay */ 
