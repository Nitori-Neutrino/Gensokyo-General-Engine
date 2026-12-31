// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_runtime_Raise
#define INCLUDED_hxscript_runtime_Raise

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(hxscript,runtime,Raise)

namespace hxscript{
namespace runtime{


class HXCPP_CLASS_ATTRIBUTES Raise_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef Raise_obj OBJ_;
		Raise_obj();

	public:
		enum { _hx_ClassId = 0x1f7278fb };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="hxscript.runtime.Raise")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"hxscript.runtime.Raise"); }

		inline static ::hx::ObjectPtr< Raise_obj > __new() {
			::hx::ObjectPtr< Raise_obj > __this = new Raise_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< Raise_obj > __alloc(::hx::Ctx *_hx_ctx) {
			Raise_obj *__this = (Raise_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Raise_obj), false, "hxscript.runtime.Raise"));
			*(void **)__this = Raise_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Raise_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("Raise",cc,54,49,77); }

		static  ::Dynamic custom(::String message);
		static ::Dynamic custom_dyn();

};

} // end namespace hxscript
} // end namespace runtime

#endif /* INCLUDED_hxscript_runtime_Raise */ 
