// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_openfl_display_Graphics
#define INCLUDED_openfl_display_Graphics

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_STACK_FRAME(_hx_pos_043516e11ce5c7d5_18_new)
HX_DECLARE_CLASS2(openfl,display,Graphics)

namespace openfl{
namespace display{


class HXCPP_CLASS_ATTRIBUTES Graphics_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef Graphics_obj OBJ_;
		Graphics_obj();

	public:
		enum { _hx_ClassId = 0x4e198379 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="openfl.display.Graphics")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"openfl.display.Graphics"); }

		inline static ::hx::ObjectPtr< Graphics_obj > __new() {
			::hx::ObjectPtr< Graphics_obj > __this = new Graphics_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< Graphics_obj > __alloc(::hx::Ctx *_hx_ctx) {
			Graphics_obj *__this = (Graphics_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Graphics_obj), false, "openfl.display.Graphics"));
			*(void **)__this = Graphics_obj::_hx_vtable;
{
            	HX_STACKFRAME(&_hx_pos_043516e11ce5c7d5_18_new)
            	}
		
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Graphics_obj();

		HX_DO_RTTI_ALL;
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("Graphics",eb,b4,19,ec); }

};

} // end namespace openfl
} // end namespace display

#endif /* INCLUDED_openfl_display_Graphics */ 
