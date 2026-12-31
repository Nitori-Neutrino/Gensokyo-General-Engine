// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_graphics_frames_FlxFramesCollection
#define INCLUDED_gge_framework_flixel_graphics_frames_FlxFramesCollection

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS4(gge,framework,flixel,animation,FlxFrame)
HX_DECLARE_CLASS4(gge,framework,flixel,graphics,FlxGraphic)
HX_DECLARE_CLASS5(gge,framework,flixel,graphics,frames,FlxFramesCollection)
HX_DECLARE_CLASS4(gge,framework,flixel,math,FlxPoint)
HX_DECLARE_CLASS1(haxe,IMap)
HX_DECLARE_CLASS2(haxe,ds,StringMap)

namespace gge{
namespace framework{
namespace flixel{
namespace graphics{
namespace frames{


class HXCPP_CLASS_ATTRIBUTES FlxFramesCollection_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxFramesCollection_obj OBJ_;
		FlxFramesCollection_obj();

	public:
		enum { _hx_ClassId = 0x3d7e6af0 };

		void __construct( ::gge::framework::flixel::graphics::FlxGraphic parent,::Array< ::Dynamic> frames);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.graphics.frames.FlxFramesCollection")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.graphics.frames.FlxFramesCollection"); }
		static ::hx::ObjectPtr< FlxFramesCollection_obj > __new( ::gge::framework::flixel::graphics::FlxGraphic parent,::Array< ::Dynamic> frames);
		static ::hx::ObjectPtr< FlxFramesCollection_obj > __alloc(::hx::Ctx *_hx_ctx, ::gge::framework::flixel::graphics::FlxGraphic parent,::Array< ::Dynamic> frames);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxFramesCollection_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxFramesCollection",16,6a,85,c6); }

		static  ::gge::framework::flixel::graphics::frames::FlxFramesCollection fromRectangle( ::gge::framework::flixel::graphics::FlxGraphic graphic, ::gge::framework::flixel::animation::FlxFrame region,::hx::Null< int >  frameWidth,::hx::Null< int >  frameHeight);
		static ::Dynamic fromRectangle_dyn();

		static  ::gge::framework::flixel::graphics::frames::FlxFramesCollection fromSpriteSheet( ::gge::framework::flixel::graphics::FlxGraphic graphic,int frameWidth,int frameHeight, ::gge::framework::flixel::animation::FlxFrame region, ::gge::framework::flixel::math::FlxPoint border);
		static ::Dynamic fromSpriteSheet_dyn();

		 ::gge::framework::flixel::graphics::FlxGraphic parent;
		::Array< ::Dynamic> frames;
		int frameWidth;
		int frameHeight;
		 ::haxe::ds::StringMap nameIndex;
		bool nameIndexValid;
		::Array< ::Dynamic> set_frames(::Array< ::Dynamic> value);
		::Dynamic set_frames_dyn();

		void rebuildNameIndex();
		::Dynamic rebuildNameIndex_dyn();

		void setFrameSize(int width,int height);
		::Dynamic setFrameSize_dyn();

		 ::gge::framework::flixel::animation::FlxFrame pushFrame( ::gge::framework::flixel::animation::FlxFrame frame);
		::Dynamic pushFrame_dyn();

		 ::gge::framework::flixel::animation::FlxFrame getFrameByIndex(int index);
		::Dynamic getFrameByIndex_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace graphics
} // end namespace frames

#endif /* INCLUDED_gge_framework_flixel_graphics_frames_FlxFramesCollection */ 
