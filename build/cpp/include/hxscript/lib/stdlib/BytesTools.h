// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_lib_stdlib_BytesTools
#define INCLUDED_hxscript_lib_stdlib_BytesTools

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(haxe,io,Bytes)
HX_DECLARE_CLASS3(hxscript,lib,stdlib,BytesTools)

namespace hxscript{
namespace lib{
namespace stdlib{


class HXCPP_CLASS_ATTRIBUTES BytesTools_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef BytesTools_obj OBJ_;
		BytesTools_obj();

	public:
		enum { _hx_ClassId = 0x2eece8d4 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="hxscript.lib.stdlib.BytesTools")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"hxscript.lib.stdlib.BytesTools"); }

		inline static ::hx::ObjectPtr< BytesTools_obj > __new() {
			::hx::ObjectPtr< BytesTools_obj > __this = new BytesTools_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< BytesTools_obj > __alloc(::hx::Ctx *_hx_ctx) {
			BytesTools_obj *__this = (BytesTools_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(BytesTools_obj), false, "hxscript.lib.stdlib.BytesTools"));
			*(void **)__this = BytesTools_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~BytesTools_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("BytesTools",d0,99,87,3c); }

		static ::Array< int > toIntArray( ::haxe::io::Bytes bytes,::hx::Null< int >  start,::hx::Null< int >  length);
		static ::Dynamic toIntArray_dyn();

		static ::String fixedName( ::haxe::io::Bytes bytes,int start,int width);
		static ::Dynamic fixedName_dyn();

};

} // end namespace hxscript
} // end namespace lib
} // end namespace stdlib

#endif /* INCLUDED_hxscript_lib_stdlib_BytesTools */ 
