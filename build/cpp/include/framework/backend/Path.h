// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_framework_backend_Path
#define INCLUDED_framework_backend_Path

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(engine,graphic,BitmapData)
HX_DECLARE_CLASS2(framework,backend,Path)
HX_DECLARE_CLASS1(haxe,IMap)
HX_DECLARE_CLASS2(haxe,ds,StringMap)

namespace framework{
namespace backend{


class HXCPP_CLASS_ATTRIBUTES Path_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef Path_obj OBJ_;
		Path_obj();

	public:
		enum { _hx_ClassId = 0x124933a3 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="framework.backend.Path")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"framework.backend.Path"); }

		inline static ::hx::ObjectPtr< Path_obj > __new() {
			::hx::ObjectPtr< Path_obj > __this = new Path_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< Path_obj > __alloc(::hx::Ctx *_hx_ctx) {
			Path_obj *__this = (Path_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Path_obj), false, "framework.backend.Path"));
			*(void **)__this = Path_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Path_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static bool __SetStatic(const ::String &inString, Dynamic &ioValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("Path",c5,11,2b,35); }

		static void __boot();
		static  ::haxe::ds::StringMap CACHED_OFFEN_USE_BITMAPDATA;
		static  ::engine::graphic::BitmapData loadBitmap(::String key);
		static ::Dynamic loadBitmap_dyn();

};

} // end namespace framework
} // end namespace backend

#endif /* INCLUDED_framework_backend_Path */ 
