// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_wired_Manifest
#define INCLUDED_hxscript_wired_Manifest

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(haxe,io,Bytes)
HX_DECLARE_CLASS2(haxe,io,BytesInput)
HX_DECLARE_CLASS2(haxe,io,BytesOutput)
HX_DECLARE_CLASS2(haxe,io,Input)
HX_DECLARE_CLASS2(haxe,io,Output)
HX_DECLARE_CLASS3(hxscript,lib,stdlib,BytesTools)
HX_DECLARE_CLASS2(hxscript,wired,Manifest)

namespace hxscript{
namespace wired{


class HXCPP_CLASS_ATTRIBUTES Manifest_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef Manifest_obj OBJ_;
		Manifest_obj();

	public:
		enum { _hx_ClassId = 0x39203ed3 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="hxscript.wired.Manifest")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"hxscript.wired.Manifest"); }

		inline static ::hx::ObjectPtr< Manifest_obj > __new() {
			::hx::ObjectPtr< Manifest_obj > __this = new Manifest_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< Manifest_obj > __alloc(::hx::Ctx *_hx_ctx) {
			Manifest_obj *__this = (Manifest_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Manifest_obj), false, "hxscript.wired.Manifest"));
			*(void **)__this = Manifest_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Manifest_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static bool __SetStatic(const ::String &inString, Dynamic &ioValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("Manifest",cf,b7,db,a9); }

		static void __boot();
		static ::Array< ::Dynamic> bridges;
		static ::Array< ::Dynamic> forced;
		static void signatures( ::hxscript::lib::stdlib::BytesTools a0, ::haxe::io::Bytes a1, ::haxe::io::BytesOutput a2, ::haxe::io::BytesInput a3);
		static ::Dynamic signatures_dyn();

		static ::Array< ::String > globals;
		static ::Array< ::String > abstracts;
		static ::Array< ::String > libraries;
};

} // end namespace hxscript
} // end namespace wired

#endif /* INCLUDED_hxscript_wired_Manifest */ 
