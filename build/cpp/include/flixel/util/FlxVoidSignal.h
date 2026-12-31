// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_flixel_util_FlxVoidSignal
#define INCLUDED_flixel_util_FlxVoidSignal

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_STACK_FRAME(_hx_pos_3e6bcd02e6f847c4_12_new)
HX_DECLARE_CLASS2(flixel,util,FlxVoidSignal)

namespace flixel{
namespace util{


class HXCPP_CLASS_ATTRIBUTES FlxVoidSignal_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxVoidSignal_obj OBJ_;
		FlxVoidSignal_obj();

	public:
		enum { _hx_ClassId = 0x0db32e60 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="flixel.util.FlxVoidSignal")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"flixel.util.FlxVoidSignal"); }

		inline static ::hx::ObjectPtr< FlxVoidSignal_obj > __new() {
			::hx::ObjectPtr< FlxVoidSignal_obj > __this = new FlxVoidSignal_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< FlxVoidSignal_obj > __alloc(::hx::Ctx *_hx_ctx) {
			FlxVoidSignal_obj *__this = (FlxVoidSignal_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxVoidSignal_obj), false, "flixel.util.FlxVoidSignal"));
			*(void **)__this = FlxVoidSignal_obj::_hx_vtable;
{
            	HX_STACKFRAME(&_hx_pos_3e6bcd02e6f847c4_12_new)
            	}
		
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxVoidSignal_obj();

		HX_DO_RTTI_ALL;
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxVoidSignal",ce,77,85,e4); }

};

} // end namespace flixel
} // end namespace util

#endif /* INCLUDED_flixel_util_FlxVoidSignal */ 
