// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_types__ArgumentTools_Shape
#define INCLUDED_hxscript_types__ArgumentTools_Shape

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_STACK_FRAME(_hx_pos_078c696ff60d37a9_210_new)
HX_DECLARE_CLASS3(hxscript,types,_ArgumentTools,Shape)

namespace hxscript{
namespace types{
namespace _ArgumentTools{


class HXCPP_CLASS_ATTRIBUTES Shape_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef Shape_obj OBJ_;
		Shape_obj();

	public:
		enum { _hx_ClassId = 0x11e25564 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="hxscript.types._ArgumentTools.Shape")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"hxscript.types._ArgumentTools.Shape"); }

		inline static ::hx::ObjectPtr< Shape_obj > __new() {
			::hx::ObjectPtr< Shape_obj > __this = new Shape_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< Shape_obj > __alloc(::hx::Ctx *_hx_ctx) {
			Shape_obj *__this = (Shape_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Shape_obj), true, "hxscript.types._ArgumentTools.Shape"));
			*(void **)__this = Shape_obj::_hx_vtable;
{
            	HX_STACKFRAME(&_hx_pos_078c696ff60d37a9_210_new)
HXLINE( 215)		( ( ::hxscript::types::_ArgumentTools::Shape)(__this) )->key = ::Array_obj< ::String >::__new(0);
HXLINE( 212)		( ( ::hxscript::types::_ArgumentTools::Shape)(__this) )->opt = ::Array_obj< bool >::__new(0);
            	}
		
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Shape_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("Shape",01,53,4a,0f); }

		::Array< bool > opt;
		::Array< ::String > key;
};

} // end namespace hxscript
} // end namespace types
} // end namespace _ArgumentTools

#endif /* INCLUDED_hxscript_types__ArgumentTools_Shape */ 
