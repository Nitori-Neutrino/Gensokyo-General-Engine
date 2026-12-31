// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_framework_flixel_util_helpers_FlxRange
#define INCLUDED_framework_flixel_util_helpers_FlxRange

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_STACK_FRAME(_hx_pos_efc57a0d03430db8_9_new)
HX_DECLARE_CLASS4(framework,flixel,util,helpers,FlxRange)

namespace framework{
namespace flixel{
namespace util{
namespace helpers{


class HXCPP_CLASS_ATTRIBUTES FlxRange_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxRange_obj OBJ_;
		FlxRange_obj();

	public:
		enum { _hx_ClassId = 0x63209df4 };

		void __construct( ::Dynamic start, ::Dynamic end);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="framework.flixel.util.helpers.FlxRange")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"framework.flixel.util.helpers.FlxRange"); }

		inline static ::hx::ObjectPtr< FlxRange_obj > __new( ::Dynamic start, ::Dynamic end) {
			::hx::ObjectPtr< FlxRange_obj > __this = new FlxRange_obj();
			__this->__construct(start,end);
			return __this;
		}

		inline static ::hx::ObjectPtr< FlxRange_obj > __alloc(::hx::Ctx *_hx_ctx, ::Dynamic start, ::Dynamic end) {
			FlxRange_obj *__this = (FlxRange_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxRange_obj), true, "framework.flixel.util.helpers.FlxRange"));
			*(void **)__this = FlxRange_obj::_hx_vtable;
{
            	HX_STACKFRAME(&_hx_pos_efc57a0d03430db8_9_new)
HXLINE(  14)		( ( ::framework::flixel::util::helpers::FlxRange)(__this) )->active = false;
HXLINE(  17)		( ( ::framework::flixel::util::helpers::FlxRange)(__this) )->start = start;
HXLINE(  18)		 ::Dynamic _hx_tmp;
HXDLIN(  18)		if (::hx::IsNull( end )) {
HXLINE(  18)			_hx_tmp = start;
            		}
            		else {
HXLINE(  18)			_hx_tmp = end;
            		}
HXDLIN(  18)		( ( ::framework::flixel::util::helpers::FlxRange)(__this) )->end = _hx_tmp;
            	}
		
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxRange_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxRange",0b,b0,f9,a0); }

		 ::Dynamic start;
		 ::Dynamic end;
		bool active;
};

} // end namespace framework
} // end namespace flixel
} // end namespace util
} // end namespace helpers

#endif /* INCLUDED_framework_flixel_util_helpers_FlxRange */ 
