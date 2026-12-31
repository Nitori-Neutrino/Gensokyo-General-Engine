// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_text_FlxTypeText
#define INCLUDED_gge_framework_flixel_text_FlxTypeText

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_framework_flixel_text_FlxText
#include <gge/framework/flixel/text/FlxText.h>
#endif
HX_DECLARE_CLASS3(gge,framework,flixel,FlxBasic)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxObject)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxSprite)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)
HX_DECLARE_CLASS4(gge,framework,flixel,sound,FlxSound)
HX_DECLARE_CLASS4(gge,framework,flixel,text,FlxText)
HX_DECLARE_CLASS4(gge,framework,flixel,text,FlxTypeText)

namespace gge{
namespace framework{
namespace flixel{
namespace text{


class HXCPP_CLASS_ATTRIBUTES FlxTypeText_obj : public  ::gge::framework::flixel::text::FlxText_obj
{
	public:
		typedef  ::gge::framework::flixel::text::FlxText_obj super;
		typedef FlxTypeText_obj OBJ_;
		FlxTypeText_obj();

	public:
		enum { _hx_ClassId = 0x2424958f };

		void __construct(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y, ::Dynamic __o_fieldWidth,::String __o_text, ::Dynamic __o_size);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.text.FlxTypeText")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.text.FlxTypeText"); }
		static ::hx::ObjectPtr< FlxTypeText_obj > __new(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y, ::Dynamic __o_fieldWidth,::String __o_text, ::Dynamic __o_size);
		static ::hx::ObjectPtr< FlxTypeText_obj > __alloc(::hx::Ctx *_hx_ctx,::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y, ::Dynamic __o_fieldWidth,::String __o_text, ::Dynamic __o_size);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxTypeText_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxTypeText",f9,aa,db,d0); }

		bool autoErase;
		Float letterDelay;
		 ::gge::framework::flixel::sound::FlxSound sound;
		Float soundDelay;
		bool useDefaultSound;
		 ::gge::framework::flixel::sound::FlxSound defaultSound;
		bool showCursor;
		::String cursorCharacter;
		Float cursorBlinkSpeed;
		::Array< int > skipKeys;
		::String prefix;
		::String insertion;
		::String _fullText;
		int _typedLength;
		bool _isTyping;
		bool _isErasing;
		Float _stepTimer;
		Float _startTimer;
		Float _soundTimer;
		Float _cursorTimer;
		bool _cursorOn;
		 ::Dynamic _typingCallback;
		Dynamic _typingCallback_dyn() { return _typingCallback;}
		 ::Dynamic _eraseCallback;
		Dynamic _eraseCallback_dyn() { return _eraseCallback;}
		Float _eraseDelay;
		::String _visibleCacheFull;
		int _visibleCacheLength;
		::String _visibleCache;
		::String _baseCachePrefix;
		::String _baseCacheInsertion;
		::String _baseCacheFull;
		int _baseCacheLength;
		::String _baseCacheText;
		bool _baseCacheValid;
		int textRefreshCount;
		void typeText(::String Text, ::gge::framework::flixel::sound::FlxSound Sound, ::Dynamic Callback, ::Dynamic StartDelay, ::Dynamic LetterDelay);
		::Dynamic typeText_dyn();

		void eraseText( ::Dynamic LetterDelay, ::Dynamic StartDelay, ::Dynamic Callback);
		::Dynamic eraseText_dyn();

		void resetText();
		::Dynamic resetText_dyn();

		void skip();
		::Dynamic skip_dyn();

		void update(Float elapsed);

		void updateTyping(Float elapsed);
		::Dynamic updateTyping_dyn();

		void updateErasing(Float elapsed);
		::Dynamic updateErasing_dyn();

		void finishTyping();
		::Dynamic finishTyping_dyn();

		void finishErasing();
		::Dynamic finishErasing_dyn();

		void fireTypingCallback();
		::Dynamic fireTypingCallback_dyn();

		void fireEraseCallback();
		::Dynamic fireEraseCallback_dyn();

		void updateCursor(Float elapsed);
		::Dynamic updateCursor_dyn();

		void playStepSound();
		::Dynamic playStepSound_dyn();

		::String visibleText();
		::Dynamic visibleText_dyn();

		void invalidateTextCaches();
		::Dynamic invalidateTextCaches_dyn();

		void refreshText();
		::Dynamic refreshText_dyn();

		Float set_letterDelay(Float value);
		::Dynamic set_letterDelay_dyn();

		void destroy();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace text

#endif /* INCLUDED_gge_framework_flixel_text_FlxTypeText */ 
