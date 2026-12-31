// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_text_FlxTextFormat
#define INCLUDED_gge_framework_flixel_text_FlxTextFormat

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS4(gge,framework,flixel,text,FlxTextFormat)

namespace gge{
namespace framework{
namespace flixel{
namespace text{


class HXCPP_CLASS_ATTRIBUTES FlxTextFormat_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxTextFormat_obj OBJ_;
		FlxTextFormat_obj();

	public:
		enum { _hx_ClassId = 0x09632494 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.framework.flixel.text.FlxTextFormat")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.framework.flixel.text.FlxTextFormat"); }

		inline static ::hx::ObjectPtr< FlxTextFormat_obj > __new() {
			::hx::ObjectPtr< FlxTextFormat_obj > __this = new FlxTextFormat_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< FlxTextFormat_obj > __alloc(::hx::Ctx *_hx_ctx) {
			FlxTextFormat_obj *__this = (FlxTextFormat_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxTextFormat_obj), false, "gge.framework.flixel.text.FlxTextFormat"));
			*(void **)__this = FlxTextFormat_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxTextFormat_obj();

		HX_DO_RTTI_ALL;
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxTextFormat",b6,ea,d6,62); }

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace text

#endif /* INCLUDED_gge_framework_flixel_text_FlxTextFormat */ 
