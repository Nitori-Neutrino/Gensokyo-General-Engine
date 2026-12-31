// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_flixel_util_FlxSignal
#define INCLUDED_flixel_util_FlxSignal

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_STACK_FRAME(_hx_pos_d0ab67d4201084ce_8_new)
HX_DECLARE_CLASS2(flixel,util,FlxSignal)

namespace flixel{
namespace util{


class HXCPP_CLASS_ATTRIBUTES FlxSignal_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxSignal_obj OBJ_;
		FlxSignal_obj();

	public:
		enum { _hx_ClassId = 0x654c17b4 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="flixel.util.FlxSignal")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"flixel.util.FlxSignal"); }

		inline static ::hx::ObjectPtr< FlxSignal_obj > __new() {
			::hx::ObjectPtr< FlxSignal_obj > __this = new FlxSignal_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< FlxSignal_obj > __alloc(::hx::Ctx *_hx_ctx) {
			FlxSignal_obj *__this = (FlxSignal_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxSignal_obj), true, "flixel.util.FlxSignal"));
			*(void **)__this = FlxSignal_obj::_hx_vtable;
{
            	HX_STACKFRAME(&_hx_pos_d0ab67d4201084ce_8_new)
HXDLIN(   8)		( ( ::flixel::util::FlxSignal)(__this) )->listeners = ::Array_obj< ::Dynamic>::__new(0);
            	}
		
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxSignal_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxSignal",5a,28,75,36); }

		::Array< ::Dynamic> listeners;
		 ::Dynamic add( ::Dynamic listener);
		::Dynamic add_dyn();

		 ::Dynamic remove( ::Dynamic listener);
		::Dynamic remove_dyn();

		void removeAll();
		::Dynamic removeAll_dyn();

		bool has( ::Dynamic listener);
		::Dynamic has_dyn();

		void dispatch( ::Dynamic a, ::Dynamic b);
		::Dynamic dispatch_dyn();

};

} // end namespace flixel
} // end namespace util

#endif /* INCLUDED_flixel_util_FlxSignal */ 
