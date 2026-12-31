// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_types_TypeTools
#define INCLUDED_hxscript_types_TypeTools

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS1(hxscript,Environment)
HX_DECLARE_CLASS2(hxscript,types,TypeTools)

namespace hxscript{
namespace types{


class HXCPP_CLASS_ATTRIBUTES TypeTools_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef TypeTools_obj OBJ_;
		TypeTools_obj();

	public:
		enum { _hx_ClassId = 0x3547cc6b };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="hxscript.types.TypeTools")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"hxscript.types.TypeTools"); }

		inline static ::hx::ObjectPtr< TypeTools_obj > __new() {
			::hx::ObjectPtr< TypeTools_obj > __this = new TypeTools_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< TypeTools_obj > __alloc(::hx::Ctx *_hx_ctx) {
			TypeTools_obj *__this = (TypeTools_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(TypeTools_obj), false, "hxscript.types.TypeTools"));
			*(void **)__this = TypeTools_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~TypeTools_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("TypeTools",e1,cc,d9,7a); }

		static bool isEnumType( ::Dynamic v);
		static ::Dynamic isEnumType_dyn();

		static  ::Dynamic resolve(::String path, ::hxscript::Environment env);
		static ::Dynamic resolve_dyn();

};

} // end namespace hxscript
} // end namespace types

#endif /* INCLUDED_hxscript_types_TypeTools */ 
