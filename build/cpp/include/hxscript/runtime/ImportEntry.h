// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_runtime_ImportEntry
#define INCLUDED_hxscript_runtime_ImportEntry

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_STACK_FRAME(_hx_pos_d291bee9cbc81b01_11_new)
HX_DECLARE_CLASS2(hxscript,runtime,ImportEntry)

namespace hxscript{
namespace runtime{


class HXCPP_CLASS_ATTRIBUTES ImportEntry_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef ImportEntry_obj OBJ_;
		ImportEntry_obj();

	public:
		enum { _hx_ClassId = 0x613c8154 };

		void __construct(::String name, ::Dynamic type);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="hxscript.runtime.ImportEntry")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"hxscript.runtime.ImportEntry"); }

		inline static ::hx::ObjectPtr< ImportEntry_obj > __new(::String name, ::Dynamic type) {
			::hx::ObjectPtr< ImportEntry_obj > __this = new ImportEntry_obj();
			__this->__construct(name,type);
			return __this;
		}

		inline static ::hx::ObjectPtr< ImportEntry_obj > __alloc(::hx::Ctx *_hx_ctx,::String name, ::Dynamic type) {
			ImportEntry_obj *__this = (ImportEntry_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(ImportEntry_obj), true, "hxscript.runtime.ImportEntry"));
			*(void **)__this = ImportEntry_obj::_hx_vtable;
{
            	HX_STACKFRAME(&_hx_pos_d291bee9cbc81b01_11_new)
HXDLIN(  11)		( ( ::hxscript::runtime::ImportEntry)(__this) )->name = name;
HXDLIN(  11)		( ( ::hxscript::runtime::ImportEntry)(__this) )->type = type;
            	}
		
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~ImportEntry_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("ImportEntry",ad,b0,47,9f); }

		::String name;
		 ::Dynamic type;
};

} // end namespace hxscript
} // end namespace runtime

#endif /* INCLUDED_hxscript_runtime_ImportEntry */ 
