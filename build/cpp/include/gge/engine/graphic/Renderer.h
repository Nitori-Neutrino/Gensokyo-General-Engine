// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_engine_graphic_Renderer
#define INCLUDED_gge_engine_graphic_Renderer

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif
#ifndef INCLUDED_gge_engine_graphic_GraphicsBackend
#include <gge/engine/graphic/GraphicsBackend.h>
#endif
HX_DECLARE_CLASS3(gge,engine,graphic,GraphicsBackend)
HX_DECLARE_CLASS3(gge,engine,graphic,Renderer)
HX_DECLARE_CLASS3(gge,engine,graphic,TextFormat)
HX_DECLARE_CLASS3(gge,engine,graphic,TextLayout)
HX_DECLARE_CLASS3(gge,engine,internal,NativeHandle)

namespace gge{
namespace engine{
namespace graphic{


class HXCPP_CLASS_ATTRIBUTES Renderer_obj : public  ::gge::engine::internal::NativeHandle_obj
{
	public:
		typedef  ::gge::engine::internal::NativeHandle_obj super;
		typedef Renderer_obj OBJ_;
		Renderer_obj();

	public:
		enum { _hx_ClassId = 0x36df2764 };

		void __construct(::cpp::UInt64 handle,bool owned);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.engine.graphic.Renderer")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.engine.graphic.Renderer"); }
		static ::hx::ObjectPtr< Renderer_obj > __new(::cpp::UInt64 handle,bool owned);
		static ::hx::ObjectPtr< Renderer_obj > __alloc(::hx::Ctx *_hx_ctx,::cpp::UInt64 handle,bool owned);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Renderer_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		void *_hx_getInterface(int inHash);
		::String __ToString() const { return HX_("Renderer",63,81,8d,8c); }

		static  ::gge::engine::graphic::Renderer borrow(::cpp::UInt64 handle,::hx::Null< bool >  owned);
		static ::Dynamic borrow_dyn();

		static void releaseCom(::cpp::UInt64 object);
		static ::Dynamic releaseCom_dyn();

		::Array< ::Dynamic> trackedTextFormats;
		::Array< ::Dynamic> trackedTextLayouts;
		int trackedComGeneration;
		void syncComWrappers();
		::Dynamic syncComWrappers_dyn();

		void invalidateTrackedComWrappers();
		::Dynamic invalidateTrackedComWrappers_dyn();

		void untrackTextFormat( ::gge::engine::graphic::TextFormat format);
		::Dynamic untrackTextFormat_dyn();

		void untrackTextLayout( ::gge::engine::graphic::TextLayout layout);
		::Dynamic untrackTextLayout_dyn();

		bool isNativeHandleValid(::cpp::UInt64 handle);

		void releaseNative(::cpp::UInt64 handle);

		void dispose();

		bool beginFrame();
		::Dynamic beginFrame_dyn();

		bool endFrame();
		::Dynamic endFrame_dyn();

		void setClearColor(Float r,Float g,Float b,::hx::Null< Float >  a);
		::Dynamic setClearColor_dyn();

		bool hasFontFamily(::String family);
		::Dynamic hasFontFamily_dyn();

		 ::gge::engine::graphic::TextFormat createTextFormat(::String family,Float fontSizePx,::hx::Null< int >  weight,::hx::Null< int >  style,::hx::Null< int >  stretch,::String locale);
		::Dynamic createTextFormat_dyn();

		 ::gge::engine::graphic::TextLayout createTextLayout(::String text, ::gge::engine::graphic::TextFormat format,Float maxWidth,Float maxHeight);
		::Dynamic createTextLayout_dyn();

		::cpp::UInt64 createSolidColorBrush(Float r,Float g,Float b,::hx::Null< Float >  a);
		::Dynamic createSolidColorBrush_dyn();

		void fillRectangle(::cpp::UInt64 brush,Float left,Float top,Float right,Float bottom);
		::Dynamic fillRectangle_dyn();

		void setSpriteCameraScroll(Float x,Float y);
		::Dynamic setSpriteCameraScroll_dyn();

		void drawText(::String text, ::gge::engine::graphic::TextFormat format,::cpp::UInt64 brush,Float left,Float top,Float right,Float bottom,::hx::Null< int >  options,::hx::Null< int >  measuringMode);
		::Dynamic drawText_dyn();

		void setTransform(Float m11,Float m12,Float m21,Float m22,Float dx,Float dy);
		::Dynamic setTransform_dyn();

		void resetTransform();
		::Dynamic resetTransform_dyn();

};

} // end namespace gge
} // end namespace engine
} // end namespace graphic

#endif /* INCLUDED_gge_engine_graphic_Renderer */ 
