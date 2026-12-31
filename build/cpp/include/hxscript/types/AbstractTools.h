// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_types_AbstractTools
#define INCLUDED_hxscript_types_AbstractTools

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(hxscript,types,AbstractTools)
HX_DECLARE_CLASS2(hxscript,types,AbstractValue)

namespace hxscript{
namespace types{


class HXCPP_CLASS_ATTRIBUTES AbstractTools_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef AbstractTools_obj OBJ_;
		AbstractTools_obj();

	public:
		enum { _hx_ClassId = 0x6f1699df };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="hxscript.types.AbstractTools")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"hxscript.types.AbstractTools"); }

		inline static ::hx::ObjectPtr< AbstractTools_obj > __new() {
			::hx::ObjectPtr< AbstractTools_obj > __this = new AbstractTools_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< AbstractTools_obj > __alloc(::hx::Ctx *_hx_ctx) {
			AbstractTools_obj *__this = (AbstractTools_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(AbstractTools_obj), false, "hxscript.types.AbstractTools"));
			*(void **)__this = AbstractTools_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~AbstractTools_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("AbstractTools",b9,1d,fd,9f); }

		static ::hx::Class resolve(::String path);
		static ::Dynamic resolve_dyn();

		static  ::Dynamic construct( ::Dynamic c,::cpp::VirtualArray args);
		static ::Dynamic construct_dyn();

		static  ::Dynamic openTo( ::hxscript::types::AbstractValue e,::String path);
		static ::Dynamic openTo_dyn();

		static ::String resolveName( ::Dynamic v);
		static ::Dynamic resolveName_dyn();

		static ::Array< ::String > getEnumConstructs(::hx::Class a);
		static ::Dynamic getEnumConstructs_dyn();

		static  ::hxscript::types::AbstractValue createEnumIndex(::hx::Class a,int i);
		static ::Dynamic createEnumIndex_dyn();

		static ::String opMethod( ::Dynamic v,::String op);
		static ::Dynamic opMethod_dyn();

		static bool forwards( ::Dynamic v,::String field);
		static ::Dynamic forwards_dyn();

		static bool isAbstract( ::Dynamic o);
		static ::Dynamic isAbstract_dyn();

};

} // end namespace hxscript
} // end namespace types

#endif /* INCLUDED_hxscript_types_AbstractTools */ 
