// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_graphic_frame_FlxAtlasFrames
#define INCLUDED_gge_framework_flixel_graphic_frame_FlxAtlasFrames

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_framework_flixel_graphic_frame_FlxFramesCollection
#include <gge/framework/flixel/graphic/frame/FlxFramesCollection.h>
#endif
HX_DECLARE_CLASS0(Xml)
HX_DECLARE_CLASS4(gge,framework,flixel,animation,FlxFrame)
HX_DECLARE_CLASS4(gge,framework,flixel,graphic,FlxGraphic)
HX_DECLARE_CLASS5(gge,framework,flixel,graphic,frame,FlxAtlasFrames)
HX_DECLARE_CLASS5(gge,framework,flixel,graphic,frame,FlxFramesCollection)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)

namespace gge{
namespace framework{
namespace flixel{
namespace graphic{
namespace frame{


class HXCPP_CLASS_ATTRIBUTES FlxAtlasFrames_obj : public  ::gge::framework::flixel::graphic::frame::FlxFramesCollection_obj
{
	public:
		typedef  ::gge::framework::flixel::graphic::frame::FlxFramesCollection_obj super;
		typedef FlxAtlasFrames_obj OBJ_;
		FlxAtlasFrames_obj();

	public:
		enum { _hx_ClassId = 0x5e26583d };

		void __construct( ::gge::framework::flixel::graphic::FlxGraphic parent);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.graphic.frame.FlxAtlasFrames")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.graphic.frame.FlxAtlasFrames"); }
		static ::hx::ObjectPtr< FlxAtlasFrames_obj > __new( ::gge::framework::flixel::graphic::FlxGraphic parent);
		static ::hx::ObjectPtr< FlxAtlasFrames_obj > __alloc(::hx::Ctx *_hx_ctx, ::gge::framework::flixel::graphic::FlxGraphic parent);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxAtlasFrames_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxAtlasFrames",1f,b4,c0,8d); }

		static  ::gge::framework::flixel::graphic::frame::FlxAtlasFrames fromSparrow( ::gge::framework::flixel::graphic::FlxGraphic source,::String description);
		static ::Dynamic fromSparrow_dyn();

		static Float attributeFloat( ::Xml element,::String name);
		static ::Dynamic attributeFloat_dyn();

		static Float attributeFloatOr( ::Xml element,::String name,Float fallback);
		static ::Dynamic attributeFloatOr_dyn();

		static ::String resolveDescription(::String description);
		static ::Dynamic resolveDescription_dyn();

		static ::String stripBom(::String text);
		static ::Dynamic stripBom_dyn();

		static int sortByName( ::gge::framework::flixel::animation::FlxFrame a, ::gge::framework::flixel::animation::FlxFrame b);
		static ::Dynamic sortByName_dyn();

		static int compareNames(::String a,::String b);
		static ::Dynamic compareNames_dyn();

		::String description;
		void parseSparrowElement( ::Xml element);
		::Dynamic parseSparrowElement_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace graphic
} // end namespace frame

#endif /* INCLUDED_gge_framework_flixel_graphic_frame_FlxAtlasFrames */ 
