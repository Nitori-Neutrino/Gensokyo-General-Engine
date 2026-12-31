// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_soku_Select
#define INCLUDED_soku_Select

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
HX_DECLARE_CLASS4(gge,framework,flixel,group,FlxTypedSpriteContainer)
HX_DECLARE_CLASS4(gge,framework,flixel,group,FlxTypedSpriteGroup)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)
HX_DECLARE_CLASS4(gge,framework,flixel,sound,FlxSound)
HX_DECLARE_CLASS4(gge,framework,flixel,text,FlxText)
HX_DECLARE_CLASS1(soku,Select)
HX_DECLARE_CLASS2(soku,object,FrameAnimation)

namespace soku{


class HXCPP_CLASS_ATTRIBUTES Select_obj : public  ::gge::framework::flixel::FlxState_obj
{
	public:
		typedef  ::gge::framework::flixel::FlxState_obj super;
		typedef Select_obj OBJ_;
		Select_obj();

	public:
		enum { _hx_ClassId = 0x19d77be2 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="soku.Select")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"soku.Select"); }
		static ::hx::ObjectPtr< Select_obj > __new();
		static ::hx::ObjectPtr< Select_obj > __alloc(::hx::Ctx *_hx_ctx);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Select_obj();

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
		::String __ToString() const { return HX_("Select",1c,8f,c7,9e); }

		static void __boot();
		static  ::gge::framework::flixel::sound::FlxSound SND_Error;
		::Array< ::String > Character;
		bool allowedControl;
		bool isFNFMode;
		unsigned char Flag_SelectProgressP1;
		unsigned char Flag_SelectProgressP2;
		 ::gge::framework::flixel::sound::FlxSound BGM;
		 ::gge::framework::flixel::FlxSprite BG;
		 ::gge::framework::flixel::FlxSprite BG_Scroll;
		 ::gge::framework::flixel::FlxSprite BG2;
		 ::gge::framework::flixel::FlxSprite BG2_Scroll;
		 ::gge::framework::flixel::FlxSprite Spr_CharSelector_Gear_P1;
		 ::gge::framework::flixel::FlxSprite Spr_CharSelector_Gear_P2;
		 ::gge::framework::flixel::group::FlxTypedSpriteContainer Grp_CharSelect;
		 ::gge::framework::flixel::group::FlxTypedContainer Grp_Character;
		::Array< ::String > CharacterFiles;
		::Array< ::Dynamic> CharacterAnimations;
		 ::gge::framework::flixel::FlxSprite Spr_CharSelector_Cursor_P1;
		 ::gge::framework::flixel::FlxSprite Spr_CharSelector_Cursor_P2;
		signed char Idx_MenuIndexP1;
		signed char Idx_MenuIndexP2;
		signed char Idx_Last_MenuIndexP1;
		signed char Idx_Last_MenuIndexP2;
		signed char Idx_DifficultyIndexP1;
		signed char Idx_Last_DifficultyIndexP1;
		signed char Idx_ColorIndexP1;
		signed char Idx_Last_ColorIndexP1;
		 ::gge::framework::flixel::FlxSprite Spr_P1Icon;
		 ::gge::framework::flixel::FlxSprite Spr_P2Icon;
		 ::gge::framework::flixel::FlxSprite Spr_P1NameBG;
		 ::gge::framework::flixel::FlxSprite Spr_P2NameBG;
		 ::gge::framework::flixel::FlxSprite Spr_P1Char;
		 ::gge::framework::flixel::FlxSprite Spr_P2Char;
		 ::gge::framework::flixel::FlxSprite Spr_P1CharName;
		 ::gge::framework::flixel::FlxSprite Spr_P2CharName;
		 ::gge::framework::flixel::FlxSprite Spr_P1Difficulty;
		 ::gge::framework::flixel::FlxSprite Spr_P2Difficulty;
		 ::gge::framework::flixel::text::FlxText Txt_P1Name;
		 ::gge::framework::flixel::text::FlxText Txt_P2Name;
		 ::gge::framework::flixel::FlxSprite Spr_ColorSelect;
		 ::gge::framework::flixel::FlxSprite Spr_DeckSelect;
		 ::gge::framework::flixel::FlxSprite Spr_Title;
		 ::gge::framework::flixel::FlxSprite Spr_Guide;
		 ::gge::framework::flixel::FlxSprite Spr_P1CharBGCircle;
		 ::gge::framework::flixel::FlxSprite Spr_P2CharBGCircle;
		 ::soku::object::FrameAnimation getCharacter(int idx);
		::Dynamic getCharacter_dyn();

		void preloadCharacterAround(int idx);
		::Dynamic preloadCharacterAround_dyn();

		void showCharacter( ::soku::object::FrameAnimation anim,::String animationName,bool force);
		::Dynamic showCharacter_dyn();

		void create();

		void update(Float elapsed);

		void addColorIndex(signed char idx);
		::Dynamic addColorIndex_dyn();

		void backrollMenuProgress(bool isP1);
		::Dynamic backrollMenuProgress_dyn();

		void addMenuProgress(bool isP1);
		::Dynamic addMenuProgress_dyn();

		void addMenuIndex(::hx::Null< signed char >  m_idx, ::Dynamic isP1);
		::Dynamic addMenuIndex_dyn();

		void destroy();

};

} // end namespace soku

#endif /* INCLUDED_soku_Select */ 
