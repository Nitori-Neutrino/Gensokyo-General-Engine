// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_engine_graphic_Renderer
#define INCLUDED_engine_graphic_Renderer

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(engine,graphic,Renderer)
HX_DECLARE_CLASS2(engine,graphic,TextFormat)
HX_DECLARE_CLASS2(engine,graphic,TextLayout)
HX_DECLARE_CLASS2(framework,object,Object)
HX_DECLARE_CLASS2(framework,object,Sprite)

namespace engine{
namespace graphic{


class HXCPP_CLASS_ATTRIBUTES Renderer_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef Renderer_obj OBJ_;
		Renderer_obj();

	public:
		enum { _hx_ClassId = 0x2b4634c9 };

		void __construct(::cpp::UInt64 handle,bool owned);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="engine.graphic.Renderer")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"engine.graphic.Renderer"); }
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
		::String __ToString() const { return HX_("Renderer",63,81,8d,8c); }

		static  ::engine::graphic::Renderer borrow(::cpp::UInt64 handle,::hx::Null< bool >  owned);
		static ::Dynamic borrow_dyn();

		static void releaseCom(::cpp::UInt64 object);
		static ::Dynamic releaseCom_dyn();

		::cpp::UInt64 rawHandle;
		bool owned;
		::Array< ::cpp::UInt64 > spriteHandleBuffer;
		bool beginFrame();
		::Dynamic beginFrame_dyn();

		bool endFrame();
		::Dynamic endFrame_dyn();

		bool clearWithColor(Float r,Float g,Float b,::hx::Null< Float >  a);
		::Dynamic clearWithColor_dyn();

		bool initText();
		::Dynamic initText_dyn();

		 ::engine::graphic::TextFormat createTextFormat(::String family,Float fontSizePx,::hx::Null< int >  weight,::hx::Null< int >  style,::hx::Null< int >  stretch,::String locale);
		::Dynamic createTextFormat_dyn();

		 ::engine::graphic::TextLayout createTextLayout(::String text, ::engine::graphic::TextFormat format,Float maxWidth,Float maxHeight);
		::Dynamic createTextLayout_dyn();

		void clear2D(Float r,Float g,Float b,::hx::Null< Float >  a);
		::Dynamic clear2D_dyn();

		::cpp::UInt64 createSolidColorBrush(Float r,Float g,Float b,::hx::Null< Float >  a);
		::Dynamic createSolidColorBrush_dyn();

		void fillRectangle(::cpp::UInt64 brush,Float left,Float top,Float right,Float bottom);
		::Dynamic fillRectangle_dyn();

		bool drawSprite(::cpp::UInt64 sprite);
		::Dynamic drawSprite_dyn();

		bool drawSprites(::Array< ::Dynamic> sprites);
		::Dynamic drawSprites_dyn();

		bool drawSpriteHandles(::cpp::Pointer< ::cpp::UInt64 > sprites,int count);
		::Dynamic drawSpriteHandles_dyn();

		void drawText(::String text, ::engine::graphic::TextFormat format,::cpp::UInt64 brush,Float left,Float top,Float right,Float bottom,::hx::Null< int >  options,::hx::Null< int >  measuringMode);
		::Dynamic drawText_dyn();

		void drawTextLayout( ::engine::graphic::TextLayout layout,::cpp::UInt64 brush,Float x,Float y,::hx::Null< int >  options);
		::Dynamic drawTextLayout_dyn();

		void setTransform(Float m11,Float m12,Float m21,Float m22,Float dx,Float dy);
		::Dynamic setTransform_dyn();

		void resetTransform();
		::Dynamic resetTransform_dyn();

};

} // end namespace engine
} // end namespace graphic

#endif /* INCLUDED_engine_graphic_Renderer */ 
