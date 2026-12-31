// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_text__FlxText_SharedTextLayoutEntry
#define INCLUDED_gge_framework_flixel_text__FlxText_SharedTextLayoutEntry

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS3(gge,engine,graphic,TextLayout)
HX_DECLARE_CLASS3(gge,engine,internal,NativeHandle)
HX_DECLARE_CLASS5(gge,framework,flixel,text,_FlxText,SharedTextLayoutEntry)

namespace gge{
namespace framework{
namespace flixel{
namespace text{
namespace _FlxText{


class HXCPP_CLASS_ATTRIBUTES SharedTextLayoutEntry_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef SharedTextLayoutEntry_obj OBJ_;
		SharedTextLayoutEntry_obj();

	public:
		enum { _hx_ClassId = 0x4b8b3f74 };

		void __construct(::String key, ::gge::engine::graphic::TextLayout layout);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.text._FlxText.SharedTextLayoutEntry")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.text._FlxText.SharedTextLayoutEntry"); }
		static ::hx::ObjectPtr< SharedTextLayoutEntry_obj > __new(::String key, ::gge::engine::graphic::TextLayout layout);
		static ::hx::ObjectPtr< SharedTextLayoutEntry_obj > __alloc(::hx::Ctx *_hx_ctx,::String key, ::gge::engine::graphic::TextLayout layout);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~SharedTextLayoutEntry_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("SharedTextLayoutEntry",76,4c,79,7a); }

		::String key;
		 ::gge::engine::graphic::TextLayout layout;
		int refs;
		int stamp;
};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace text
} // end namespace _FlxText

#endif /* INCLUDED_gge_framework_flixel_text__FlxText_SharedTextLayoutEntry */ 
