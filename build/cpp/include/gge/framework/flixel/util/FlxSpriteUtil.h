// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_util_FlxSpriteUtil
#define INCLUDED_gge_framework_flixel_util_FlxSpriteUtil

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS4(gge,framework,flixel,util,FlxSpriteUtil)

namespace gge{
namespace framework{
namespace flixel{
namespace util{


class HXCPP_CLASS_ATTRIBUTES FlxSpriteUtil_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxSpriteUtil_obj OBJ_;
		FlxSpriteUtil_obj();

	public:
		enum { _hx_ClassId = 0x5b9c58de };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.framework.flixel.util.FlxSpriteUtil")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.framework.flixel.util.FlxSpriteUtil"); }

		inline static ::hx::ObjectPtr< FlxSpriteUtil_obj > __new() {
			::hx::ObjectPtr< FlxSpriteUtil_obj > __this = new FlxSpriteUtil_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< FlxSpriteUtil_obj > __alloc(::hx::Ctx *_hx_ctx) {
			FlxSpriteUtil_obj *__this = (FlxSpriteUtil_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxSpriteUtil_obj), false, "gge.framework.flixel.util.FlxSpriteUtil"));
			*(void **)__this = FlxSpriteUtil_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxSpriteUtil_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxSpriteUtil",99,21,94,21); }

		static  ::Dynamic fill( ::Dynamic sprite, ::Dynamic color);
		static ::Dynamic fill_dyn();

		static  ::Dynamic drawRoundRect( ::Dynamic sprite,Float x,Float y,Float width,Float height,Float radiusX, ::Dynamic radiusY, ::Dynamic color);
		static ::Dynamic drawRoundRect_dyn();

		static  ::Dynamic drawEllipseRect( ::Dynamic sprite,Float x,Float y,Float width,Float height,Float radiusX,Float radiusY, ::Dynamic color);
		static ::Dynamic drawEllipseRect_dyn();

		static  ::Dynamic drawTriangle( ::Dynamic sprite,Float x,Float y,Float size, ::Dynamic color);
		static ::Dynamic drawTriangle_dyn();

		static int ellipseInset(Float radiusX,Float radiusY,int top,int bottom,int row);
		static ::Dynamic ellipseInset_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace util

#endif /* INCLUDED_gge_framework_flixel_util_FlxSpriteUtil */ 
