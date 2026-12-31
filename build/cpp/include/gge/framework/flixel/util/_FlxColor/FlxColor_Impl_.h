// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_util__FlxColor_FlxColor_Impl_
#define INCLUDED_gge_framework_flixel_util__FlxColor_FlxColor_Impl_

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS5(gge,framework,flixel,util,_FlxColor,FlxColor_Impl_)

namespace gge{
namespace framework{
namespace flixel{
namespace util{
namespace _FlxColor{


class HXCPP_CLASS_ATTRIBUTES FlxColor_Impl__obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxColor_Impl__obj OBJ_;
		FlxColor_Impl__obj();

	public:
		enum { _hx_ClassId = 0x1477a016 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.framework.flixel.util._FlxColor.FlxColor_Impl_")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.framework.flixel.util._FlxColor.FlxColor_Impl_"); }

		inline static ::hx::ObjectPtr< FlxColor_Impl__obj > __new() {
			::hx::ObjectPtr< FlxColor_Impl__obj > __this = new FlxColor_Impl__obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< FlxColor_Impl__obj > __alloc(::hx::Ctx *_hx_ctx) {
			FlxColor_Impl__obj *__this = (FlxColor_Impl__obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxColor_Impl__obj), false, "gge.framework.flixel.util._FlxColor.FlxColor_Impl_"));
			*(void **)__this = FlxColor_Impl__obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxColor_Impl__obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxColor_Impl_",11,13,a5,30); }

		static int _new(::hx::Null< int >  Value);
		static ::Dynamic _new_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace util
} // end namespace _FlxColor

#endif /* INCLUDED_gge_framework_flixel_util__FlxColor_FlxColor_Impl_ */ 
