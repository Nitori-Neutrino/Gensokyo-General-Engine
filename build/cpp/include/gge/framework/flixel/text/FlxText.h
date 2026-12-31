// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_text_FlxText
#define INCLUDED_gge_framework_flixel_text_FlxText

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_framework_flixel_FlxSprite
#include <gge/framework/flixel/FlxSprite.h>
#endif
HX_DECLARE_CLASS3(gge,engine,graphic,GraphicsBackend)
HX_DECLARE_CLASS3(gge,engine,graphic,Renderer)
HX_DECLARE_CLASS3(gge,engine,graphic,TextFormat)
HX_DECLARE_CLASS3(gge,engine,graphic,TextLayout)
HX_DECLARE_CLASS3(gge,engine,internal,NativeHandle)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxBasic)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxObject)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxSprite)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)
HX_DECLARE_CLASS4(gge,framework,flixel,math,FlxMatrix)
HX_DECLARE_CLASS4(gge,framework,flixel,math,FlxPoint)
HX_DECLARE_CLASS4(gge,framework,flixel,text,FlxText)
HX_DECLARE_CLASS4(gge,framework,flixel,text,FlxTextFormat)
HX_DECLARE_CLASS5(gge,framework,flixel,text,_FlxText,FlxTextFieldCompat)
HX_DECLARE_CLASS5(gge,framework,flixel,text,_FlxText,SharedTextLayoutEntry)
HX_DECLARE_CLASS1(haxe,IMap)
HX_DECLARE_CLASS2(haxe,ds,StringMap)

namespace gge{
namespace framework{
namespace flixel{
namespace text{


class HXCPP_CLASS_ATTRIBUTES FlxText_obj : public  ::gge::framework::flixel::FlxSprite_obj
{
	public:
		typedef  ::gge::framework::flixel::FlxSprite_obj super;
		typedef FlxText_obj OBJ_;
		FlxText_obj();

	public:
		enum { _hx_ClassId = 0x5f2b657d };

		void __construct(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y, ::Dynamic __o_fieldWidth,::String __o_text, ::Dynamic __o_size);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.text.FlxText")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.text.FlxText"); }
		static ::hx::ObjectPtr< FlxText_obj > __new(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y, ::Dynamic __o_fieldWidth,::String __o_text, ::Dynamic __o_size);
		static ::hx::ObjectPtr< FlxText_obj > __alloc(::hx::Ctx *_hx_ctx,::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y, ::Dynamic __o_fieldWidth,::String __o_text, ::Dynamic __o_size);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxText_obj();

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
		::String __ToString() const { return HX_("FlxText",1f,06,52,dd); }

		static void __boot();
		static ::Array< ::String > fallbackFonts;
		static int sharedLayoutCacheHits;
		static int sharedLayoutCacheMisses;
		static int fontFallbackCount;
		static int SHARED_LAYOUT_CACHE_CAPACITY;
		static ::Array< ::Dynamic> sharedLayoutEntries;
		static int sharedLayoutGeneration;
		static int sharedLayoutStamp;
		static  ::haxe::ds::StringMap normalizedFontNames;
		static  ::haxe::ds::StringMap fontResolutionCache;
		static Float codePointWidthFactor(int codePoint);
		static ::Dynamic codePointWidthFactor_dyn();

		static void ensureSharedLayoutGeneration();
		static ::Dynamic ensureSharedLayoutGeneration_dyn();

		static ::String makeSharedLayoutKey( ::gge::engine::graphic::TextFormat format,::String source,Float maxWidth,Float maxHeight);
		static ::Dynamic makeSharedLayoutKey_dyn();

		static  ::gge::engine::graphic::TextLayout acquireSharedLayout( ::gge::engine::graphic::Renderer renderer,::String key,::String source, ::gge::engine::graphic::TextFormat format,Float maxWidth,Float maxHeight);
		static ::Dynamic acquireSharedLayout_dyn();

		static void evictSharedLayouts();
		static ::Dynamic evictSharedLayouts_dyn();

		static ::String normalizeFontName(::String value);
		static ::Dynamic normalizeFontName_dyn();

		static void cacheFontResolution(::String requested,::String resolved);
		static ::Dynamic cacheFontResolution_dyn();

		::String text;
		::String font;
		Float size;
		int alignment;
		bool bold;
		bool italic;
		int borderStyle;
		int borderColor;
		Float borderSize;
		 ::gge::framework::flixel::math::FlxPoint shadowOffset;
		Float fieldWidth;
		Float fieldHeight;
		bool autoSize;
		bool wordWrap;
		 ::Dynamic textField;
		 ::gge::framework::flixel::text::_FlxText::FlxTextFieldCompat textFieldCompat;
		 ::gge::engine::graphic::TextFormat cachedFormat;
		::String cachedFormatFont;
		Float cachedFormatSize;
		int cachedFormatAlignment;
		bool cachedFormatWrap;
		int cachedFormatWeight;
		int cachedFormatStyle;
		::cpp::UInt64 cachedBrush;
		int cachedBrushColor;
		::cpp::UInt64 cachedBorderBrush;
		int cachedBorderBrushColor;
		 ::gge::engine::graphic::TextLayout layout;
		::String layoutKey;
		::String layoutText;
		::cpp::UInt64 layoutFormat;
		Float layoutMaxWidth;
		Float layoutMaxHeight;
		int cacheGeneration;
		bool layoutDirty;
		::String _resolvedFont;
		bool _fontFallbackUsed;
		int formatRebuildCount;
		int layoutRebuildCount;
		int metricsComputeCount;
		::String metricsText;
		Float metricsSize;
		Float metricsWidth;
		Float metricsHeight;
		int metricsLines;
		bool metricsValid;
		 ::gge::framework::flixel::math::FlxMatrix localDrawMatrix;
		 ::gge::framework::flixel::math::FlxMatrix transformedDrawMatrix;
		::Array< Float > borderOffsets;
		int borderOffsetsStyle;
		Float borderOffsetsSize;
		Float borderOffsetsShadowX;
		Float borderOffsetsShadowY;
		::Array< ::Dynamic> formats;
		::Array< int > formatStarts;
		::Array< int > formatEnds;
		::String set_text(::String value);
		::Dynamic set_text_dyn();

		::String set_font(::String value);
		::Dynamic set_font_dyn();

		Float set_size(Float value);
		::Dynamic set_size_dyn();

		int set_alignment(int value);
		::Dynamic set_alignment_dyn();

		bool set_bold(bool value);
		::Dynamic set_bold_dyn();

		int set_borderStyle(int value);
		::Dynamic set_borderStyle_dyn();

		int set_borderColor(int value);
		::Dynamic set_borderColor_dyn();

		Float set_borderSize(Float value);
		::Dynamic set_borderSize_dyn();

		Float set_fieldWidth(Float value);
		::Dynamic set_fieldWidth_dyn();

		Float set_fieldHeight(Float value);
		::Dynamic set_fieldHeight_dyn();

		bool set_wordWrap(bool value);
		::Dynamic set_wordWrap_dyn();

		void ensureMetrics();
		::Dynamic ensureMetrics_dyn();

		::String getLineText(int lineIndex);
		::Dynamic getLineText_dyn();

		int getLineLength(int lineIndex);
		::Dynamic getLineLength_dyn();

		int getLineStartOffset(int lineIndex);
		::Dynamic getLineStartOffset_dyn();

		int getLineIndexAtPoint(Float x,Float y);
		::Dynamic getLineIndexAtPoint_dyn();

		void setFormat(::String Font,::hx::Null< Float >  Size,::hx::Null< int >  Color, ::Dynamic Alignment, ::Dynamic BorderStyle,::hx::Null< int >  BorderColor);
		::Dynamic setFormat_dyn();

		void draw();

		void drawBorder(Float left,Float top);
		::Dynamic drawBorder_dyn();

		void updateMetrics();
		::Dynamic updateMetrics_dyn();

		void rebuildLayout( ::gge::engine::graphic::Renderer renderer, ::gge::engine::graphic::TextFormat format,Float maxWidth,Float maxHeight);
		::Dynamic rebuildLayout_dyn();

		void releaseLayoutReference();
		::Dynamic releaseLayoutReference_dyn();

		 ::gge::engine::graphic::TextFormat ensureFormat();
		::Dynamic ensureFormat_dyn();

		::cpp::UInt64 ensureBrush();
		::Dynamic ensureBrush_dyn();

		::cpp::UInt64 ensureBorderBrush();
		::Dynamic ensureBorderBrush_dyn();

		void updateBorderOffsets();
		::Dynamic updateBorderOffsets_dyn();

		void resetTextCache();
		::Dynamic resetTextCache_dyn();

		void destroy();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace text

#endif /* INCLUDED_gge_framework_flixel_text_FlxText */ 
