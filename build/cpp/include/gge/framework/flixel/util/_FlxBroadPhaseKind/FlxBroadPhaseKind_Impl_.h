// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_util__FlxBroadPhaseKind_FlxBroadPhaseKind_Impl_
#define INCLUDED_gge_framework_flixel_util__FlxBroadPhaseKind_FlxBroadPhaseKind_Impl_

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS5(gge,framework,flixel,util,_FlxBroadPhaseKind,FlxBroadPhaseKind_Impl_)

namespace gge{
namespace framework{
namespace flixel{
namespace util{
namespace _FlxBroadPhaseKind{


class HXCPP_CLASS_ATTRIBUTES FlxBroadPhaseKind_Impl__obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxBroadPhaseKind_Impl__obj OBJ_;
		FlxBroadPhaseKind_Impl__obj();

	public:
		enum { _hx_ClassId = 0x7aa33080 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.framework.flixel.util._FlxBroadPhaseKind.FlxBroadPhaseKind_Impl_")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.framework.flixel.util._FlxBroadPhaseKind.FlxBroadPhaseKind_Impl_"); }

		inline static ::hx::ObjectPtr< FlxBroadPhaseKind_Impl__obj > __new() {
			::hx::ObjectPtr< FlxBroadPhaseKind_Impl__obj > __this = new FlxBroadPhaseKind_Impl__obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< FlxBroadPhaseKind_Impl__obj > __alloc(::hx::Ctx *_hx_ctx) {
			FlxBroadPhaseKind_Impl__obj *__this = (FlxBroadPhaseKind_Impl__obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxBroadPhaseKind_Impl__obj), false, "gge.framework.flixel.util._FlxBroadPhaseKind.FlxBroadPhaseKind_Impl_"));
			*(void **)__this = FlxBroadPhaseKind_Impl__obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxBroadPhaseKind_Impl__obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxBroadPhaseKind_Impl_",5f,bd,b6,a0); }

		static int normalize(int value);
		static ::Dynamic normalize_dyn();

		static  ::Dynamic fromString(::String text);
		static ::Dynamic fromString_dyn();

		static ::String toString(int this1);
		static ::Dynamic toString_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace util
} // end namespace _FlxBroadPhaseKind

#endif /* INCLUDED_gge_framework_flixel_util__FlxBroadPhaseKind_FlxBroadPhaseKind_Impl_ */ 
