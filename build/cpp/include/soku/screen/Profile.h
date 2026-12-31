// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_soku_screen_Profile
#define INCLUDED_soku_screen_Profile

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
HX_DECLARE_CLASS1(haxe,IMap)
HX_DECLARE_CLASS2(haxe,ds,StringMap)
HX_DECLARE_CLASS2(soku,screen,BasicScreen)
HX_DECLARE_CLASS2(soku,screen,Profile)

namespace soku{
namespace screen{


class HXCPP_CLASS_ATTRIBUTES Profile_obj : public  ::soku::screen::BasicScreen_obj
{
	public:
		typedef  ::soku::screen::BasicScreen_obj super;
		typedef Profile_obj OBJ_;
		Profile_obj();

	public:
		enum { _hx_ClassId = 0x01bae3f3 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="soku.screen.Profile")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"soku.screen.Profile"); }
		static ::hx::ObjectPtr< Profile_obj > __new();
		static ::hx::ObjectPtr< Profile_obj > __alloc(::hx::Ctx *_hx_ctx);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Profile_obj();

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
		::String __ToString() const { return HX_("Profile",09,71,9a,c0); }

		static void __boot();
		static  ::haxe::ds::StringMap summaryCache;
		static  ::Dynamic cloneSummary( ::Dynamic source);
		static ::Dynamic cloneSummary_dyn();

		static Float profileModifiedTime(::String id);
		static ::Dynamic profileModifiedTime_dyn();

		static  ::Dynamic readSummary(::String id);
		static ::Dynamic readSummary_dyn();

		static ::String buildDetailText( ::Dynamic summary);
		static ::Dynamic buildDetailText_dyn();

		static ::String formatAccuracy(Float value);
		static ::Dynamic formatAccuracy_dyn();

		static ::String winRate(int wins,int losses);
		static ::Dynamic winRate_dyn();

		static ::String truncate(::String text,int maxChars);
		static ::Dynamic truncate_dyn();

		static ::String formatDate(Float ms);
		static ::Dynamic formatDate_dyn();

		static ::String pad2(int value);
		static ::Dynamic pad2_dyn();

		 ::gge::framework::flixel::group::FlxTypedSpriteGroup Ui;
		 ::gge::framework::flixel::FlxSprite Spr_ProfileBackground;
		::Array< ::Dynamic> RowTexts;
		 ::gge::framework::flixel::text::FlxText Txt_Name;
		 ::gge::framework::flixel::text::FlxText Txt_Detail;
		 ::gge::framework::flixel::text::FlxText Txt_Status;
		::Array< ::Dynamic> Summaries;
		int Idx_Selected;
		int ListTop;
		bool Editing;
		bool CreatingNew;
		::String EditProfileId;
		::String EditBuffer;
		bool ConfirmDelete;
		::String StatusMessage;
		void reloadSummaries(::String preferredId);
		::Dynamic reloadSummaries_dyn();

		::String selectedProfileId();
		::Dynamic selectedProfileId_dyn();

		int indexOfId(::String id);
		::Dynamic indexOfId_dyn();

		void create();

		void update(Float elapsed);

		void moveSelection(int delta);
		::Dynamic moveSelection_dyn();

		void activateSelected();
		::Dynamic activateSelected_dyn();

		void startCreateProfile();
		::Dynamic startCreateProfile_dyn();

		int nextProfileNumber();
		::Dynamic nextProfileNumber_dyn();

		void startEditSelected();
		::Dynamic startEditSelected_dyn();

		void updateEditing();
		::Dynamic updateEditing_dyn();

		bool appendEditCharacters(::String text);
		::Dynamic appendEditCharacters_dyn();

		void finishEditing();
		::Dynamic finishEditing_dyn();

		void askDeleteSelected();
		::Dynamic askDeleteSelected_dyn();

		void deleteSelectedProfile();
		::Dynamic deleteSelectedProfile_dyn();

		void refreshUi();
		::Dynamic refreshUi_dyn();

		void refreshDetails();
		::Dynamic refreshDetails_dyn();

		void playSnd( ::gge::framework::flixel::sound::FlxSound sound);
		::Dynamic playSnd_dyn();

		bool shouldIgnoreCancelKey();

		void onPressX();

		void destroy();

};

} // end namespace soku
} // end namespace screen

#endif /* INCLUDED_soku_screen_Profile */ 
