// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_util_FlxSort
#define INCLUDED_gge_framework_flixel_util_FlxSort

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS3(gge,framework,flixel,FlxBasic)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxObject)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)
HX_DECLARE_CLASS4(gge,framework,flixel,util,FlxSort)

namespace gge{
namespace framework{
namespace flixel{
namespace util{


class HXCPP_CLASS_ATTRIBUTES FlxSort_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxSort_obj OBJ_;
		FlxSort_obj();

	public:
		enum { _hx_ClassId = 0x1e702655 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.framework.flixel.util.FlxSort")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.framework.flixel.util.FlxSort"); }

		inline static ::hx::ObjectPtr< FlxSort_obj > __new() {
			::hx::ObjectPtr< FlxSort_obj > __this = new FlxSort_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< FlxSort_obj > __alloc(::hx::Ctx *_hx_ctx) {
			FlxSort_obj *__this = (FlxSort_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxSort_obj), false, "gge.framework.flixel.util.FlxSort"));
			*(void **)__this = FlxSort_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxSort_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxSort",d0,60,b0,dc); }

		static int byValues(int order, ::Dynamic value1, ::Dynamic value2);
		static ::Dynamic byValues_dyn();

		static int byX(int order, ::gge::framework::flixel::FlxObject object1, ::gge::framework::flixel::FlxObject object2);
		static ::Dynamic byX_dyn();

		static int byY(int order, ::gge::framework::flixel::FlxObject object1, ::gge::framework::flixel::FlxObject object2);
		static ::Dynamic byY_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace util

#endif /* INCLUDED_gge_framework_flixel_util_FlxSort */ 
