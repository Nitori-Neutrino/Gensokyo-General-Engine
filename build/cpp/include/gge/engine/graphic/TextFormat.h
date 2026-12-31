// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_engine_graphic_TextFormat
#define INCLUDED_gge_engine_graphic_TextFormat

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif
HX_DECLARE_CLASS3(gge,engine,graphic,GraphicsBackend)
HX_DECLARE_CLASS3(gge,engine,graphic,Renderer)
HX_DECLARE_CLASS3(gge,engine,graphic,TextFormat)
HX_DECLARE_CLASS3(gge,engine,internal,NativeHandle)

namespace gge{
namespace engine{
namespace graphic{


class HXCPP_CLASS_ATTRIBUTES TextFormat_obj : public  ::gge::engine::internal::NativeHandle_obj
{
	public:
		typedef  ::gge::engine::internal::NativeHandle_obj super;
		typedef TextFormat_obj OBJ_;
		TextFormat_obj();

	public:
		enum { _hx_ClassId = 0x49b7fc25 };

		void __construct(::cpp::UInt64 handle);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.engine.graphic.TextFormat")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.engine.graphic.TextFormat"); }
		static ::hx::ObjectPtr< TextFormat_obj > __new(::cpp::UInt64 handle);
		static ::hx::ObjectPtr< TextFormat_obj > __alloc(::hx::Ctx *_hx_ctx,::cpp::UInt64 handle);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~TextFormat_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("TextFormat",e4,13,30,2b); }

		 ::gge::engine::graphic::Renderer owner;
		void releaseNative(::cpp::UInt64 handle);

		void dispose();

		bool setAlignment(int alignment);
		::Dynamic setAlignment_dyn();

		bool setWordWrapping(int wrapping);
		::Dynamic setWordWrapping_dyn();

		void invalidateStale();
		::Dynamic invalidateStale_dyn();

};

} // end namespace gge
} // end namespace engine
} // end namespace graphic

#endif /* INCLUDED_gge_engine_graphic_TextFormat */ 
