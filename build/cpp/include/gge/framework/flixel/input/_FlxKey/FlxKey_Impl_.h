// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_input__FlxKey_FlxKey_Impl_
#define INCLUDED_gge_framework_flixel_input__FlxKey_FlxKey_Impl_

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS5(gge,framework,flixel,input,_FlxKey,FlxKey_Impl_)
HX_DECLARE_CLASS1(haxe,IMap)
HX_DECLARE_CLASS2(haxe,ds,IntMap)

namespace gge{
namespace framework{
namespace flixel{
namespace input{
namespace _FlxKey{


class HXCPP_CLASS_ATTRIBUTES FlxKey_Impl__obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxKey_Impl__obj OBJ_;
		FlxKey_Impl__obj();

	public:
		enum { _hx_ClassId = 0x62653504 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.framework.flixel.input._FlxKey.FlxKey_Impl_")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.framework.flixel.input._FlxKey.FlxKey_Impl_"); }

		inline static ::hx::ObjectPtr< FlxKey_Impl__obj > __new() {
			::hx::ObjectPtr< FlxKey_Impl__obj > __this = new FlxKey_Impl__obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< FlxKey_Impl__obj > __alloc(::hx::Ctx *_hx_ctx) {
			FlxKey_Impl__obj *__this = (FlxKey_Impl__obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxKey_Impl__obj), false, "gge.framework.flixel.input._FlxKey.FlxKey_Impl_"));
			*(void **)__this = FlxKey_Impl__obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxKey_Impl__obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxKey_Impl_",cd,90,e4,cc); }

		static void __boot();
		static int fromString(::String name);
		static ::Dynamic fromString_dyn();

		static ::String toString(int this1);
		static ::Dynamic toString_dyn();

		static  ::haxe::ds::IntMap _names;
};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace input
} // end namespace _FlxKey

#endif /* INCLUDED_gge_framework_flixel_input__FlxKey_FlxKey_Impl_ */ 
