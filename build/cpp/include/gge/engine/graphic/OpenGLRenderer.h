// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_engine_graphic_OpenGLRenderer
#define INCLUDED_gge_engine_graphic_OpenGLRenderer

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
HX_DECLARE_CLASS3(gge,engine,graphic,OpenGLRenderer)
HX_DECLARE_CLASS3(gge,engine,internal,NativeHandle)

namespace gge{
namespace engine{
namespace graphic{


class HXCPP_CLASS_ATTRIBUTES OpenGLRenderer_obj : public  ::gge::engine::internal::NativeHandle_obj
{
	public:
		typedef  ::gge::engine::internal::NativeHandle_obj super;
		typedef OpenGLRenderer_obj OBJ_;
		OpenGLRenderer_obj();

	public:
		enum { _hx_ClassId = 0x3a5381b3 };

		void __construct(::cpp::UInt64 handle,bool owned);
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.engine.graphic.OpenGLRenderer")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.engine.graphic.OpenGLRenderer"); }
		static ::hx::ObjectPtr< OpenGLRenderer_obj > __new(::cpp::UInt64 handle,bool owned);
		static ::hx::ObjectPtr< OpenGLRenderer_obj > __alloc(::hx::Ctx *_hx_ctx,::cpp::UInt64 handle,bool owned);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~OpenGLRenderer_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		void *_hx_getInterface(int inHash);
		::String __ToString() const { return HX_("OpenGLRenderer",f2,e4,ab,68); }

		static  ::gge::engine::graphic::OpenGLRenderer create();
		static ::Dynamic create_dyn();

		static  ::gge::engine::graphic::OpenGLRenderer borrow(::cpp::UInt64 handle,::hx::Null< bool >  owned);
		static ::Dynamic borrow_dyn();

		bool isNativeHandleValid(::cpp::UInt64 handle);

		void releaseNative(::cpp::UInt64 handle);

};

} // end namespace gge
} // end namespace engine
} // end namespace graphic

#endif /* INCLUDED_gge_engine_graphic_OpenGLRenderer */ 
