// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_text__FlxText_FlxTextFieldCompat
#define INCLUDED_gge_framework_flixel_text__FlxText_FlxTextFieldCompat

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS3(gge,framework,flixel,FlxBasic)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxObject)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxSprite)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)
HX_DECLARE_CLASS4(gge,framework,flixel,text,FlxText)
HX_DECLARE_CLASS5(gge,framework,flixel,text,_FlxText,FlxTextFieldCompat)

namespace gge{
namespace framework{
namespace flixel{
namespace text{
namespace _FlxText{


class HXCPP_CLASS_ATTRIBUTES FlxTextFieldCompat_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxTextFieldCompat_obj OBJ_;
		FlxTextFieldCompat_obj();

	public:
		enum { _hx_ClassId = 0x248ffa7f };

		void __construct( ::gge::framework::flixel::text::FlxText owner);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.text._FlxText.FlxTextFieldCompat")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.text._FlxText.FlxTextFieldCompat"); }
		static ::hx::ObjectPtr< FlxTextFieldCompat_obj > __new( ::gge::framework::flixel::text::FlxText owner);
		static ::hx::ObjectPtr< FlxTextFieldCompat_obj > __alloc(::hx::Ctx *_hx_ctx, ::gge::framework::flixel::text::FlxText owner);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxTextFieldCompat_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxTextFieldCompat",3d,98,b8,82); }

		Float scrollH;
		Float scrollV;
		Float maxScrollH;
		Float maxScrollV;
		int numLines;
		Float textWidth;
		Float textHeight;
		 ::gge::framework::flixel::text::FlxText owner;
		void updateMetrics(int lines,Float width,Float height);
		::Dynamic updateMetrics_dyn();

		void setSelection(int beginIndex,int endIndex);
		::Dynamic setSelection_dyn();

		void setTextFormat( ::Dynamic format, ::Dynamic beginIndex, ::Dynamic endIndex);
		::Dynamic setTextFormat_dyn();

		int getLineLength(int lineIndex);
		::Dynamic getLineLength_dyn();

		::String getLineText(int lineIndex);
		::Dynamic getLineText_dyn();

		int getLineOffset(int lineIndex);
		::Dynamic getLineOffset_dyn();

		int getLineIndexAtPoint(Float x,Float y);
		::Dynamic getLineIndexAtPoint_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace text
} // end namespace _FlxText

#endif /* INCLUDED_gge_framework_flixel_text__FlxText_FlxTextFieldCompat */ 
