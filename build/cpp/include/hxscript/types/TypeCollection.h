// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_types_TypeCollection
#define INCLUDED_hxscript_types_TypeCollection

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_STACK_FRAME(_hx_pos_c6b0e1d4761fdf45_92_new)
HX_DECLARE_CLASS1(hxscript,Environment)
HX_DECLARE_CLASS2(hxscript,types,TypeCollection)

namespace hxscript{
namespace types{


class HXCPP_CLASS_ATTRIBUTES TypeCollection_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef TypeCollection_obj OBJ_;
		TypeCollection_obj();

	public:
		enum { _hx_ClassId = 0x01c1eaf2 };

		void __construct( ::Dynamic map);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="hxscript.types.TypeCollection")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"hxscript.types.TypeCollection"); }

		inline static ::hx::ObjectPtr< TypeCollection_obj > __new( ::Dynamic map) {
			::hx::ObjectPtr< TypeCollection_obj > __this = new TypeCollection_obj();
			__this->__construct(map);
			return __this;
		}

		inline static ::hx::ObjectPtr< TypeCollection_obj > __alloc(::hx::Ctx *_hx_ctx, ::Dynamic map) {
			TypeCollection_obj *__this = (TypeCollection_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(TypeCollection_obj), true, "hxscript.types.TypeCollection"));
			*(void **)__this = TypeCollection_obj::_hx_vtable;
{
            	HX_STACKFRAME(&_hx_pos_c6b0e1d4761fdf45_92_new)
HXDLIN(  92)		( ( ::hxscript::types::TypeCollection)(__this) )->types = map;
            	}
		
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~TypeCollection_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		static bool __SetStatic(const ::String &inString, Dynamic &ioValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("TypeCollection",d8,c5,8e,9a); }

		static void __boot();
		static  ::hxscript::types::TypeCollection main;
		static ::String compilePath( ::Dynamic info);
		static ::Dynamic compilePath_dyn();

		static ::String fullPath( ::Dynamic info);
		static ::Dynamic fullPath_dyn();

		static  ::Dynamic resolve( ::Dynamic info, ::hxscript::Environment env);
		static ::Dynamic resolve_dyn();

		 ::Dynamic types;
};

} // end namespace hxscript
} // end namespace types

#endif /* INCLUDED_hxscript_types_TypeCollection */ 
