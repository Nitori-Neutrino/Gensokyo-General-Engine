// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_math__FlxAxes_FlxAxes_Impl_
#define INCLUDED_gge_framework_flixel_math__FlxAxes_FlxAxes_Impl_

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS5(gge,framework,flixel,math,_FlxAxes,FlxAxes_Impl_)

namespace gge{
namespace framework{
namespace flixel{
namespace math{
namespace _FlxAxes{


class HXCPP_CLASS_ATTRIBUTES FlxAxes_Impl__obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxAxes_Impl__obj OBJ_;
		FlxAxes_Impl__obj();

	public:
		enum { _hx_ClassId = 0x2a600382 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.framework.flixel.math._FlxAxes.FlxAxes_Impl_")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.framework.flixel.math._FlxAxes.FlxAxes_Impl_"); }

		inline static ::hx::ObjectPtr< FlxAxes_Impl__obj > __new() {
			::hx::ObjectPtr< FlxAxes_Impl__obj > __this = new FlxAxes_Impl__obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< FlxAxes_Impl__obj > __alloc(::hx::Ctx *_hx_ctx) {
			FlxAxes_Impl__obj *__this = (FlxAxes_Impl__obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxAxes_Impl__obj), false, "gge.framework.flixel.math._FlxAxes.FlxAxes_Impl_"));
			*(void **)__this = FlxAxes_Impl__obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxAxes_Impl__obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxAxes_Impl_",77,1a,4d,77); }

		static int fromString(::String value);
		static ::Dynamic fromString_dyn();

		static ::String toString(int this1);
		static ::Dynamic toString_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace math
} // end namespace _FlxAxes

#endif /* INCLUDED_gge_framework_flixel_math__FlxAxes_FlxAxes_Impl_ */ 
