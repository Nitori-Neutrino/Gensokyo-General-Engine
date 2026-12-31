// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_framework_flixel_FlxKeyState
#define INCLUDED_framework_flixel_FlxKeyState

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_STACK_FRAME(_hx_pos_dd81a383da68d3a9_16_new)
HX_DECLARE_CLASS2(framework,flixel,FlxKeyState)

namespace framework{
namespace flixel{


class HXCPP_CLASS_ATTRIBUTES FlxKeyState_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxKeyState_obj OBJ_;
		FlxKeyState_obj();

	public:
		enum { _hx_ClassId = 0x0d52be8a };

		void __construct( ::Dynamic query);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="framework.flixel.FlxKeyState")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"framework.flixel.FlxKeyState"); }

		inline static ::hx::ObjectPtr< FlxKeyState_obj > __new( ::Dynamic query) {
			::hx::ObjectPtr< FlxKeyState_obj > __this = new FlxKeyState_obj();
			__this->__construct(query);
			return __this;
		}

		inline static ::hx::ObjectPtr< FlxKeyState_obj > __alloc(::hx::Ctx *_hx_ctx, ::Dynamic query) {
			FlxKeyState_obj *__this = (FlxKeyState_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxKeyState_obj), true, "framework.flixel.FlxKeyState"));
			*(void **)__this = FlxKeyState_obj::_hx_vtable;
{
            	HX_STACKFRAME(&_hx_pos_dd81a383da68d3a9_16_new)
HXLINE(  17)		if (::hx::IsNull( query )) {
HXLINE(  17)			HX_STACK_DO_THROW(HX_W(u"FlxKeyState: \u67e5\u8be2\u51fd\u6570\u4e0d\u80fd\u4e3a\u7a7a",b6da,264b));
            		}
HXLINE(  19)		( ( ::framework::flixel::FlxKeyState)(__this) )->query = query;
            	}
		
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxKeyState_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxKeyState",64,f6,8b,df); }

		 ::Dynamic query;
		Dynamic query_dyn() { return query;}
		bool any(::Array< int > keys);
		::Dynamic any_dyn();

};

} // end namespace framework
} // end namespace flixel

#endif /* INCLUDED_framework_flixel_FlxKeyState */ 
