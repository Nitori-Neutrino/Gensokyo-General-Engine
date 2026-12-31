// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_util_FlxDestroyUtil
#define INCLUDED_gge_framework_flixel_util_FlxDestroyUtil

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS4(gge,framework,flixel,util,FlxDestroyUtil)

namespace gge{
namespace framework{
namespace flixel{
namespace util{


class HXCPP_CLASS_ATTRIBUTES FlxDestroyUtil_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxDestroyUtil_obj OBJ_;
		FlxDestroyUtil_obj();

	public:
		enum { _hx_ClassId = 0x7c1582cd };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.framework.flixel.util.FlxDestroyUtil")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.framework.flixel.util.FlxDestroyUtil"); }

		inline static ::hx::ObjectPtr< FlxDestroyUtil_obj > __new() {
			::hx::ObjectPtr< FlxDestroyUtil_obj > __this = new FlxDestroyUtil_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< FlxDestroyUtil_obj > __alloc(::hx::Ctx *_hx_ctx) {
			FlxDestroyUtil_obj *__this = (FlxDestroyUtil_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxDestroyUtil_obj), false, "gge.framework.flixel.util.FlxDestroyUtil"));
			*(void **)__this = FlxDestroyUtil_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxDestroyUtil_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxDestroyUtil",ea,6e,48,0a); }

		static void destroyArray(::cpp::VirtualArray array);
		static ::Dynamic destroyArray_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace util

#endif /* INCLUDED_gge_framework_flixel_util_FlxDestroyUtil */ 
