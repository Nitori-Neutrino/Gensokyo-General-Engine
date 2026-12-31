// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_error_Sources
#define INCLUDED_hxscript_error_Sources

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS1(haxe,IMap)
HX_DECLARE_CLASS2(haxe,ds,StringMap)
HX_DECLARE_CLASS2(hxscript,error,Sources)

namespace hxscript{
namespace error{


class HXCPP_CLASS_ATTRIBUTES Sources_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef Sources_obj OBJ_;
		Sources_obj();

	public:
		enum { _hx_ClassId = 0x00e9c82b };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="hxscript.error.Sources")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"hxscript.error.Sources"); }

		inline static ::hx::ObjectPtr< Sources_obj > __new() {
			::hx::ObjectPtr< Sources_obj > __this = new Sources_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< Sources_obj > __alloc(::hx::Ctx *_hx_ctx) {
			Sources_obj *__this = (Sources_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Sources_obj), false, "hxscript.error.Sources"));
			*(void **)__this = Sources_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Sources_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static bool __SetStatic(const ::String &inString, Dynamic &ioValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("Sources",18,37,9a,86); }

		static void __boot();
		static  ::haxe::ds::StringMap text;
		static  ::haxe::ds::StringMap lines;
		static void remember(::String origin,::String source);
		static ::Dynamic remember_dyn();

		static bool known(::String origin);
		static ::Dynamic known_dyn();

		static ::String line(::String origin,int line);
		static ::Dynamic line_dyn();

		static int column(::String origin,int offset);
		static ::Dynamic column_dyn();

		static ::Array< int > offsets(::String origin);
		static ::Dynamic offsets_dyn();

};

} // end namespace hxscript
} // end namespace error

#endif /* INCLUDED_hxscript_error_Sources */ 
