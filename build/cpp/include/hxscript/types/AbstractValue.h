// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_types_AbstractValue
#define INCLUDED_hxscript_types_AbstractValue

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_STACK_FRAME(_hx_pos_3874f55375ae9bbf_24_new)
HX_DECLARE_CLASS2(hxscript,types,AbstractValue)

namespace hxscript{
namespace types{


class HXCPP_CLASS_ATTRIBUTES AbstractValue_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef AbstractValue_obj OBJ_;
		AbstractValue_obj();

	public:
		enum { _hx_ClassId = 0x55ac9799 };

		void __construct( ::Dynamic v);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="hxscript.types.AbstractValue")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"hxscript.types.AbstractValue"); }

		inline static ::hx::ObjectPtr< AbstractValue_obj > __new( ::Dynamic v) {
			::hx::ObjectPtr< AbstractValue_obj > __this = new AbstractValue_obj();
			__this->__construct(v);
			return __this;
		}

		inline static ::hx::ObjectPtr< AbstractValue_obj > __alloc(::hx::Ctx *_hx_ctx, ::Dynamic v) {
			AbstractValue_obj *__this = (AbstractValue_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(AbstractValue_obj), true, "hxscript.types.AbstractValue"));
			*(void **)__this = AbstractValue_obj::_hx_vtable;
{
            	HX_STACKFRAME(&_hx_pos_3874f55375ae9bbf_24_new)
HXDLIN(  24)		( ( ::hxscript::types::AbstractValue)(__this) )->set_value(v);
            	}
		
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~AbstractValue_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("AbstractValue",0f,0b,87,bd); }

		 ::Dynamic __a;
		 ::Dynamic set_value( ::Dynamic v);
		::Dynamic set_value_dyn();

		virtual  ::Dynamic resolveTo(::String t);
		::Dynamic resolveTo_dyn();

};

} // end namespace hxscript
} // end namespace types

#endif /* INCLUDED_hxscript_types_AbstractValue */ 
