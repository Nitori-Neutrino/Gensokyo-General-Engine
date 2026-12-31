// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_text__FlxTextAlign_FlxTextAlign_Impl_
#define INCLUDED_gge_framework_flixel_text__FlxTextAlign_FlxTextAlign_Impl_

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS5(gge,framework,flixel,text,_FlxTextAlign,FlxTextAlign_Impl_)

namespace gge{
namespace framework{
namespace flixel{
namespace text{
namespace _FlxTextAlign{


class HXCPP_CLASS_ATTRIBUTES FlxTextAlign_Impl__obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxTextAlign_Impl__obj OBJ_;
		FlxTextAlign_Impl__obj();

	public:
		enum { _hx_ClassId = 0x51b43ea1 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.framework.flixel.text._FlxTextAlign.FlxTextAlign_Impl_")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.framework.flixel.text._FlxTextAlign.FlxTextAlign_Impl_"); }

		inline static ::hx::ObjectPtr< FlxTextAlign_Impl__obj > __new() {
			::hx::ObjectPtr< FlxTextAlign_Impl__obj > __this = new FlxTextAlign_Impl__obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< FlxTextAlign_Impl__obj > __alloc(::hx::Ctx *_hx_ctx) {
			FlxTextAlign_Impl__obj *__this = (FlxTextAlign_Impl__obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxTextAlign_Impl__obj), false, "gge.framework.flixel.text._FlxTextAlign.FlxTextAlign_Impl_"));
			*(void **)__this = FlxTextAlign_Impl__obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxTextAlign_Impl__obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxTextAlign_Impl_",46,0d,a4,5d); }

		static int normalize(int value);
		static ::Dynamic normalize_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace text
} // end namespace _FlxTextAlign

#endif /* INCLUDED_gge_framework_flixel_text__FlxTextAlign_FlxTextAlign_Impl_ */ 
