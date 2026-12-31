// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_soku_screen_Network
#define INCLUDED_soku_screen_Network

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
HX_DECLARE_CLASS4(gge,framework,flixel,util,FlxSave)
HX_DECLARE_CLASS2(soku,screen,BasicScreen)
HX_DECLARE_CLASS2(soku,screen,Network)

namespace soku{
namespace screen{


class HXCPP_CLASS_ATTRIBUTES Network_obj : public  ::soku::screen::BasicScreen_obj
{
	public:
		typedef  ::soku::screen::BasicScreen_obj super;
		typedef Network_obj OBJ_;
		Network_obj();

	public:
		enum { _hx_ClassId = 0x2066d35c };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="soku.screen.Network")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"soku.screen.Network"); }
		static ::hx::ObjectPtr< Network_obj > __new();
		static ::hx::ObjectPtr< Network_obj > __alloc(::hx::Ctx *_hx_ctx);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Network_obj();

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
		::String __ToString() const { return HX_("Network",8e,ec,0d,27); }

		static void __boot();
		static ::Array< Float > ITEM_Y;
		static  ::gge::framework::flixel::FlxSprite makeSprite(::String asset,Float x,Float y);
		static ::Dynamic makeSprite_dyn();

		static  ::gge::framework::flixel::text::FlxText makeText(Float x,Float y,::String text,Float size,int color);
		static ::Dynamic makeText_dyn();

		static ::String readProfileName(::String id);
		static ::Dynamic readProfileName_dyn();

		static ::String normalizeAddress(::String raw);
		static ::Dynamic normalizeAddress_dyn();

		static ::String defaultHint(int item);
		static ::Dynamic defaultHint_dyn();

		static ::String truncate(::String text,int maxChars);
		static ::Dynamic truncate_dyn();

		 ::gge::framework::flixel::group::FlxTypedSpriteGroup Ui;
		::Array< ::Dynamic> LabelSprites;
		 ::gge::framework::flixel::text::FlxText Txt_Cursor;
		 ::gge::framework::flixel::text::FlxText Txt_Header;
		 ::gge::framework::flixel::text::FlxText Txt_Body;
		 ::gge::framework::flixel::text::FlxText Txt_Status;
		int Idx_Item;
		int SubMode;
		::String InputBuffer;
		::String StatusMessage;
		::String ClipboardPreview;
		::Array< ::String > History;
		int HistorySelected;
		 ::gge::framework::flixel::util::FlxSave HistorySave;
		::Array< ::String > Profiles;
		int ProfileIdx;
		::String currentProfileName;
		void buildMenuLabels();
		::Dynamic buildMenuLabels_dyn();

		void loadHistory();
		::Dynamic loadHistory_dyn();

		void saveHistory();
		::Dynamic saveHistory_dyn();

		void addHistory(::String address);
		::Dynamic addHistory_dyn();

		void ensureProfiles();
		::Dynamic ensureProfiles_dyn();

		void cycleProfile(int delta,bool playSound);
		::Dynamic cycleProfile_dyn();

		void create();

		void update(Float elapsed);

		void moveItem(int delta);
		::Dynamic moveItem_dyn();

		void changeOption(int delta);
		::Dynamic changeOption_dyn();

		void activateItem();
		::Dynamic activateItem_dyn();

		void handleClipboard();
		::Dynamic handleClipboard_dyn();

		void updateIpInput();
		::Dynamic updateIpInput_dyn();

		bool appendInputCharacters(::String text);
		::Dynamic appendInputCharacters_dyn();

		void updateHistoryList();
		::Dynamic updateHistoryList_dyn();

		void refreshUi(::hx::Null< bool >  snapCursor);
		::Dynamic refreshUi_dyn();

		void refreshPanelTexts();
		::Dynamic refreshPanelTexts_dyn();

		::String buildHistoryText();
		::Dynamic buildHistoryText_dyn();

		bool shouldIgnoreCancelKey();

		void playSnd( ::gge::framework::flixel::sound::FlxSound sound);
		::Dynamic playSnd_dyn();

		void onPressX();

		void destroy();

};

} // end namespace soku
} // end namespace screen

#endif /* INCLUDED_soku_screen_Network */ 
