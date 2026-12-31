// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_framework_flixel_util_helpers_FlxBounds
#define INCLUDED_framework_flixel_util_helpers_FlxBounds

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_STACK_FRAME(_hx_pos_924174553c2fb505_12_new)
HX_DECLARE_CLASS4(framework,flixel,util,helpers,FlxBounds)

namespace framework{
namespace flixel{
namespace util{
namespace helpers{


class HXCPP_CLASS_ATTRIBUTES FlxBounds_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxBounds_obj OBJ_;
		FlxBounds_obj();

	public:
		enum { _hx_ClassId = 0x07f5be5e };

		void __construct( ::Dynamic min, ::Dynamic max);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="framework.flixel.util.helpers.FlxBounds")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"framework.flixel.util.helpers.FlxBounds"); }

		inline static ::hx::ObjectPtr< FlxBounds_obj > __new( ::Dynamic min, ::Dynamic max) {
			::hx::ObjectPtr< FlxBounds_obj > __this = new FlxBounds_obj();
			__this->__construct(min,max);
			return __this;
		}

		inline static ::hx::ObjectPtr< FlxBounds_obj > __alloc(::hx::Ctx *_hx_ctx, ::Dynamic min, ::Dynamic max) {
			FlxBounds_obj *__this = (FlxBounds_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxBounds_obj), true, "framework.flixel.util.helpers.FlxBounds"));
			*(void **)__this = FlxBounds_obj::_hx_vtable;
{
            	HX_STACKFRAME(&_hx_pos_924174553c2fb505_12_new)
HXLINE(  13)		( ( ::framework::flixel::util::helpers::FlxBounds)(__this) )->min = min;
HXLINE(  14)		 ::Dynamic _hx_tmp;
HXDLIN(  14)		if (::hx::IsNull( max )) {
HXLINE(  14)			_hx_tmp = min;
            		}
            		else {
HXLINE(  14)			_hx_tmp = max;
            		}
HXDLIN(  14)		( ( ::framework::flixel::util::helpers::FlxBounds)(__this) )->max = _hx_tmp;
            	}
		
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxBounds_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxBounds",67,80,0c,e8); }

		 ::Dynamic min;
		 ::Dynamic max;
		 ::framework::flixel::util::helpers::FlxBounds set( ::Dynamic min, ::Dynamic max);
		::Dynamic set_dyn();

};

} // end namespace framework
} // end namespace flixel
} // end namespace util
} // end namespace helpers

#endif /* INCLUDED_framework_flixel_util_helpers_FlxBounds */ 
