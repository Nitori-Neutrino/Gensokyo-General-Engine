// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_animation_FlxAnimateSymbol
#define INCLUDED_gge_framework_flixel_animation_FlxAnimateSymbol

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
HX_DECLARE_CLASS4(gge,framework,flixel,animation,FlxAnimateSymbol)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)

namespace gge{
namespace framework{
namespace flixel{
namespace animation{


class HXCPP_CLASS_ATTRIBUTES FlxAnimateSymbol_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxAnimateSymbol_obj OBJ_;
		FlxAnimateSymbol_obj();

	public:
		enum { _hx_ClassId = 0x10b7b196 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.framework.flixel.animation.FlxAnimateSymbol")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.framework.flixel.animation.FlxAnimateSymbol"); }

		inline static ::hx::ObjectPtr< FlxAnimateSymbol_obj > __new() {
			::hx::ObjectPtr< FlxAnimateSymbol_obj > __this = new FlxAnimateSymbol_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< FlxAnimateSymbol_obj > __alloc(::hx::Ctx *_hx_ctx) {
			FlxAnimateSymbol_obj *__this = (FlxAnimateSymbol_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxAnimateSymbol_obj), false, "gge.framework.flixel.animation.FlxAnimateSymbol"));
			*(void **)__this = FlxAnimateSymbol_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxAnimateSymbol_obj();

		HX_DO_RTTI_ALL;
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		void *_hx_getInterface(int inHash);
		::String __ToString() const { return HX_("FlxAnimateSymbol",27,35,60,a7); }

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace animation

#endif /* INCLUDED_gge_framework_flixel_animation_FlxAnimateSymbol */ 
