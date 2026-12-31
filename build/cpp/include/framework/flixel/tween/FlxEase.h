// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_framework_flixel_tween_FlxEase
#define INCLUDED_framework_flixel_tween_FlxEase

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS3(framework,flixel,tween,FlxEase)

namespace framework{
namespace flixel{
namespace tween{


class HXCPP_CLASS_ATTRIBUTES FlxEase_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxEase_obj OBJ_;
		FlxEase_obj();

	public:
		enum { _hx_ClassId = 0x1c92ee6f };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="framework.flixel.tween.FlxEase")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"framework.flixel.tween.FlxEase"); }

		inline static ::hx::ObjectPtr< FlxEase_obj > __new() {
			::hx::ObjectPtr< FlxEase_obj > __this = new FlxEase_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< FlxEase_obj > __alloc(::hx::Ctx *_hx_ctx) {
			FlxEase_obj *__this = (FlxEase_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxEase_obj), false, "framework.flixel.tween.FlxEase"));
			*(void **)__this = FlxEase_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxEase_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxEase",60,c5,64,d3); }

		static Float linear(Float t);
		static ::Dynamic linear_dyn();

};

} // end namespace framework
} // end namespace flixel
} // end namespace tween

#endif /* INCLUDED_framework_flixel_tween_FlxEase */ 
