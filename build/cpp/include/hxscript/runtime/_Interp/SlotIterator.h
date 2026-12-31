// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_runtime__Interp_SlotIterator
#define INCLUDED_hxscript_runtime__Interp_SlotIterator

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS3(hxscript,runtime,_Interp,SlotIterator)

namespace hxscript{
namespace runtime{
namespace _Interp{


class HXCPP_CLASS_ATTRIBUTES SlotIterator_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef SlotIterator_obj OBJ_;
		SlotIterator_obj();

	public:
		enum { _hx_ClassId = 0x5e3e7dc2 };

		void __construct( ::Dynamic more, ::Dynamic take);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="hxscript.runtime._Interp.SlotIterator")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"hxscript.runtime._Interp.SlotIterator"); }
		static ::hx::ObjectPtr< SlotIterator_obj > __new( ::Dynamic more, ::Dynamic take);
		static ::hx::ObjectPtr< SlotIterator_obj > __alloc(::hx::Ctx *_hx_ctx, ::Dynamic more, ::Dynamic take);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~SlotIterator_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("SlotIterator",2c,5e,df,11); }

		 ::Dynamic more;
		 ::Dynamic take;
		bool hasNext();
		::Dynamic hasNext_dyn();

		 ::Dynamic next();
		::Dynamic next_dyn();

};

} // end namespace hxscript
} // end namespace runtime
} // end namespace _Interp

#endif /* INCLUDED_hxscript_runtime__Interp_SlotIterator */ 
