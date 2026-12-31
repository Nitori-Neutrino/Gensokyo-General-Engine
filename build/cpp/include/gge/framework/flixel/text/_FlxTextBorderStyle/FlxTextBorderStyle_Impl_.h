// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_text__FlxTextBorderStyle_FlxTextBorderStyle_Impl_
#define INCLUDED_gge_framework_flixel_text__FlxTextBorderStyle_FlxTextBorderStyle_Impl_

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS5(gge,framework,flixel,text,_FlxTextBorderStyle,FlxTextBorderStyle_Impl_)

namespace gge{
namespace framework{
namespace flixel{
namespace text{
namespace _FlxTextBorderStyle{


class HXCPP_CLASS_ATTRIBUTES FlxTextBorderStyle_Impl__obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxTextBorderStyle_Impl__obj OBJ_;
		FlxTextBorderStyle_Impl__obj();

	public:
		enum { _hx_ClassId = 0x3a60d9a9 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.framework.flixel.text._FlxTextBorderStyle.FlxTextBorderStyle_Impl_")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.framework.flixel.text._FlxTextBorderStyle.FlxTextBorderStyle_Impl_"); }

		inline static ::hx::ObjectPtr< FlxTextBorderStyle_Impl__obj > __new() {
			::hx::ObjectPtr< FlxTextBorderStyle_Impl__obj > __this = new FlxTextBorderStyle_Impl__obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< FlxTextBorderStyle_Impl__obj > __alloc(::hx::Ctx *_hx_ctx) {
			FlxTextBorderStyle_Impl__obj *__this = (FlxTextBorderStyle_Impl__obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxTextBorderStyle_Impl__obj), false, "gge.framework.flixel.text._FlxTextBorderStyle.FlxTextBorderStyle_Impl_"));
			*(void **)__this = FlxTextBorderStyle_Impl__obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxTextBorderStyle_Impl__obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxTextBorderStyle_Impl_",e6,1d,90,5c); }

		static int normalize(int value);
		static ::Dynamic normalize_dyn();

		static int fillOffsets(int this1,Float borderSize,::hx::Null< Float >  shadowOffsetX,::hx::Null< Float >  shadowOffsetY,::Array< Float > out);
		static ::Dynamic fillOffsets_dyn();

		static int offsetCount(int this1,Float borderSize);
		static ::Dynamic offsetCount_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace text
} // end namespace _FlxTextBorderStyle

#endif /* INCLUDED_gge_framework_flixel_text__FlxTextBorderStyle_FlxTextBorderStyle_Impl_ */ 
