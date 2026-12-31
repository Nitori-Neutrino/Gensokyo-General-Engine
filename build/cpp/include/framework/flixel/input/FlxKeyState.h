// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_framework_flixel_input_FlxKeyState
#define INCLUDED_framework_flixel_input_FlxKeyState

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_STACK_FRAME(_hx_pos_c510f4796d40452d_19_new)
HX_DECLARE_CLASS3(framework,flixel,input,FlxKeyState)

namespace framework{
namespace flixel{
namespace input{


class HXCPP_CLASS_ATTRIBUTES FlxKeyState_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxKeyState_obj OBJ_;
		FlxKeyState_obj();

	public:
		enum { _hx_ClassId = 0x728361f4 };

		void __construct(::Array< unsigned char > snapshot,int offset);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="framework.flixel.input.FlxKeyState")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"framework.flixel.input.FlxKeyState"); }

		inline static ::hx::ObjectPtr< FlxKeyState_obj > __new(::Array< unsigned char > snapshot,int offset) {
			::hx::ObjectPtr< FlxKeyState_obj > __this = new FlxKeyState_obj();
			__this->__construct(snapshot,offset);
			return __this;
		}

		inline static ::hx::ObjectPtr< FlxKeyState_obj > __alloc(::hx::Ctx *_hx_ctx,::Array< unsigned char > snapshot,int offset) {
			FlxKeyState_obj *__this = (FlxKeyState_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxKeyState_obj), true, "framework.flixel.input.FlxKeyState"));
			*(void **)__this = FlxKeyState_obj::_hx_vtable;
{
            	HX_STACKFRAME(&_hx_pos_c510f4796d40452d_19_new)
HXLINE(  20)		( ( ::framework::flixel::input::FlxKeyState)(__this) )->snapshot = snapshot;
HXLINE(  21)		( ( ::framework::flixel::input::FlxKeyState)(__this) )->offset = offset;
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
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxKeyState",64,f6,8b,df); }

		::Array< unsigned char > snapshot;
		int offset;
		bool check(int key);
		::Dynamic check_dyn();

		bool any(::Array< int > keys);
		::Dynamic any_dyn();

};

} // end namespace framework
} // end namespace flixel
} // end namespace input

#endif /* INCLUDED_framework_flixel_input_FlxKeyState */ 
