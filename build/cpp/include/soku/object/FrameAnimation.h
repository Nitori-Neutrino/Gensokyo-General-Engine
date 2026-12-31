// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_soku_object_FrameAnimation
#define INCLUDED_soku_object_FrameAnimation

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_framework_flixel_group_FlxTypedSpriteContainer
#include <gge/framework/flixel/group/FlxTypedSpriteContainer.h>
#endif
HX_DECLARE_CLASS3(gge,framework,flixel,FlxBasic)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxObject)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxSprite)
HX_DECLARE_CLASS4(gge,framework,flixel,group,FlxTypedSpriteContainer)
HX_DECLARE_CLASS4(gge,framework,flixel,group,FlxTypedSpriteGroup)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)
HX_DECLARE_CLASS4(gge,framework,flixel,util,FlxPalette)
HX_DECLARE_CLASS1(haxe,IMap)
HX_DECLARE_CLASS2(haxe,ds,IntMap)
HX_DECLARE_CLASS2(haxe,ds,StringMap)
HX_DECLARE_CLASS2(soku,object,FrameAnimation)
HX_DECLARE_CLASS3(soku,object,_FrameAnimation,FrameTexture)

namespace soku{
namespace object{


class HXCPP_CLASS_ATTRIBUTES FrameAnimation_obj : public  ::gge::framework::flixel::group::FlxTypedSpriteContainer_obj
{
	public:
		typedef  ::gge::framework::flixel::group::FlxTypedSpriteContainer_obj super;
		typedef FrameAnimation_obj OBJ_;
		FrameAnimation_obj();

	public:
		enum { _hx_ClassId = 0x0f6f057c };

		void __construct( ::Dynamic _hx_char);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="soku.object.FrameAnimation")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"soku.object.FrameAnimation"); }
		static ::hx::ObjectPtr< FrameAnimation_obj > __new( ::Dynamic _hx_char);
		static ::hx::ObjectPtr< FrameAnimation_obj > __alloc(::hx::Ctx *_hx_ctx, ::Dynamic _hx_char);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FrameAnimation_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FrameAnimation",37,fd,c1,dd); }

		static  ::soku::object::FrameAnimation loadFromJSON(::String data);
		static ::Dynamic loadFromJSON_dyn();

		 ::haxe::ds::StringMap Map_AllFrame;
		 ::haxe::ds::StringMap Map_Animation;
		 ::haxe::ds::StringMap Map_Texture;
		 ::haxe::ds::IntMap Map_Palette;
		unsigned short Idx_CurrentFrame;
		float Idx_FrameTimer;
		 ::Dynamic Idx_CurrentAnimation;
		int pendingPalette;
		bool paletteReady;
		 ::soku::object::_FrameAnimation::FrameTexture fallbackTexture;
		 ::Dynamic Flag_Flip;
		unsigned short Flag_TotalFrame;
		 ::Dynamic Flag_AnimationState;
		::String Flag_CharacterName;
		::String Flag_PaletteDirectory;
		::Array< ::String > Palette_Files;
		signed char Flag_MaxPalette;
		signed char palette;
		signed char set_palette(signed char v);
		::Dynamic set_palette_dyn();

		signed char play(::String name,::hx::Null< bool >  force);
		::Dynamic play_dyn();

		void stop();
		::Dynamic stop_dyn();

		void applyGroupVisible(bool value);

		void hideAllFrames();
		::Dynamic hideAllFrames_dyn();

		void hideFrame( ::Dynamic frame);
		::Dynamic hideFrame_dyn();

		void showFrame( ::Dynamic frame);
		::Dynamic showFrame_dyn();

		void update(Float elapsed);

		void applyPalette(signed char idx);
		::Dynamic applyPalette_dyn();

		 ::soku::object::_FrameAnimation::FrameTexture currentFrameTexture();
		::Dynamic currentFrameTexture_dyn();

		void ensureFramePalette( ::soku::object::_FrameAnimation::FrameTexture texture);
		::Dynamic ensureFramePalette_dyn();

		 ::gge::framework::flixel::util::FlxPalette loadPalette(int idx);
		::Dynamic loadPalette_dyn();

		void applyFramePalette( ::soku::object::_FrameAnimation::FrameTexture texture, ::gge::framework::flixel::util::FlxPalette pal,int paletteIndex);
		::Dynamic applyFramePalette_dyn();

};

} // end namespace soku
} // end namespace object

#endif /* INCLUDED_soku_object_FrameAnimation */ 
