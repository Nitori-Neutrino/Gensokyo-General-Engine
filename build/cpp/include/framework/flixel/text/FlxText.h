// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_framework_flixel_text_FlxText
#define INCLUDED_framework_flixel_text_FlxText

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_framework_flixel_FlxObject
#include <framework/flixel/FlxObject.h>
#endif
HX_DECLARE_CLASS2(engine,graphic,TextFormat)
HX_DECLARE_CLASS2(engine,graphic,TextLayout)
HX_DECLARE_CLASS2(framework,flixel,FlxBasic)
HX_DECLARE_CLASS2(framework,flixel,FlxObject)
HX_DECLARE_CLASS3(framework,flixel,text,FlxText)

namespace framework{
namespace flixel{
namespace text{


class HXCPP_CLASS_ATTRIBUTES FlxText_obj : public  ::framework::flixel::FlxObject_obj
{
	public:
		typedef  ::framework::flixel::FlxObject_obj super;
		typedef FlxText_obj OBJ_;
		FlxText_obj();

	public:
		enum { _hx_ClassId = 0x26d2f01c };

		void __construct(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y, ::Dynamic __o_fieldWidth,::String __o_text, ::Dynamic __o_size);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="framework.flixel.text.FlxText")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"framework.flixel.text.FlxText"); }
		static ::hx::ObjectPtr< FlxText_obj > __new(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y, ::Dynamic __o_fieldWidth,::String __o_text, ::Dynamic __o_size);
		static ::hx::ObjectPtr< FlxText_obj > __alloc(::hx::Ctx *_hx_ctx,::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y, ::Dynamic __o_fieldWidth,::String __o_text, ::Dynamic __o_size);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxText_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxText",1f,06,52,dd); }

		::String text;
		::String font;
		Float size;
		int color;
		int alignment;
		Float fieldWidth;
		 ::engine::graphic::TextFormat cachedFormat;
		::String cachedFormatFont;
		Float cachedFormatSize;
		int cachedFormatAlignment;
		::cpp::UInt64 cachedBrush;
		int cachedBrushColor;
		 ::engine::graphic::TextLayout layout;
		::String layoutText;
		::cpp::UInt64 layoutFormat;
		Float layoutMaxWidth;
		Float layoutMaxHeight;
		int cacheGeneration;
		void draw();

		void destroy();

};

} // end namespace framework
} // end namespace flixel
} // end namespace text

#endif /* INCLUDED_framework_flixel_text_FlxText */ 
