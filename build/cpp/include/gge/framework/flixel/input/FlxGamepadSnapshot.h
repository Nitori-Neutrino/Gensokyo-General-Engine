// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_input_FlxGamepadSnapshot
#define INCLUDED_gge_framework_flixel_input_FlxGamepadSnapshot

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_STACK_FRAME(_hx_pos_5e29f584a49f16c8_280_new)
HX_DECLARE_CLASS4(gge,framework,flixel,input,FlxGamepadSnapshot)

namespace gge{
namespace framework{
namespace flixel{
namespace input{


class HXCPP_CLASS_ATTRIBUTES FlxGamepadSnapshot_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxGamepadSnapshot_obj OBJ_;
		FlxGamepadSnapshot_obj();

	public:
		enum { _hx_ClassId = 0x6efc92c0 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.input.FlxGamepadSnapshot")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.input.FlxGamepadSnapshot"); }

		inline static ::hx::ObjectPtr< FlxGamepadSnapshot_obj > __new() {
			::hx::ObjectPtr< FlxGamepadSnapshot_obj > __this = new FlxGamepadSnapshot_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< FlxGamepadSnapshot_obj > __alloc(::hx::Ctx *_hx_ctx) {
			FlxGamepadSnapshot_obj *__this = (FlxGamepadSnapshot_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxGamepadSnapshot_obj), true, "gge.framework.flixel.input.FlxGamepadSnapshot"));
			*(void **)__this = FlxGamepadSnapshot_obj::_hx_vtable;
{
            	HX_STACKFRAME(&_hx_pos_5e29f584a49f16c8_280_new)
HXLINE( 291)		( ( ::gge::framework::flixel::input::FlxGamepadSnapshot)(__this) )->rightY = ((Float)0);
HXLINE( 290)		( ( ::gge::framework::flixel::input::FlxGamepadSnapshot)(__this) )->rightX = ((Float)0);
HXLINE( 289)		( ( ::gge::framework::flixel::input::FlxGamepadSnapshot)(__this) )->leftY = ((Float)0);
HXLINE( 288)		( ( ::gge::framework::flixel::input::FlxGamepadSnapshot)(__this) )->leftX = ((Float)0);
HXLINE( 287)		( ( ::gge::framework::flixel::input::FlxGamepadSnapshot)(__this) )->rightTrigger = ((Float)0);
HXLINE( 286)		( ( ::gge::framework::flixel::input::FlxGamepadSnapshot)(__this) )->leftTrigger = ((Float)0);
HXLINE( 284)		( ( ::gge::framework::flixel::input::FlxGamepadSnapshot)(__this) )->connected = false;
HXLINE( 283)		( ( ::gge::framework::flixel::input::FlxGamepadSnapshot)(__this) )->slot = 0;
HXLINE( 298)		::Array< bool > _g = ::Array_obj< bool >::__new(0);
HXDLIN( 298)		{
HXLINE( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
            		}
HXDLIN( 298)		( ( ::gge::framework::flixel::input::FlxGamepadSnapshot)(__this) )->down = _g;
HXLINE( 299)		::Array< bool > _g1 = ::Array_obj< bool >::__new(0);
HXDLIN( 299)		{
HXLINE( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
            		}
HXDLIN( 299)		( ( ::gge::framework::flixel::input::FlxGamepadSnapshot)(__this) )->justPressed = _g1;
HXLINE( 300)		::Array< bool > _g2 = ::Array_obj< bool >::__new(0);
HXDLIN( 300)		{
HXLINE( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
            		}
HXDLIN( 300)		( ( ::gge::framework::flixel::input::FlxGamepadSnapshot)(__this) )->justReleased = _g2;
            	}
		
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxGamepadSnapshot_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxGamepadSnapshot",d3,f5,ed,fc); }

		int slot;
		bool connected;
		Float leftTrigger;
		Float rightTrigger;
		Float leftX;
		Float leftY;
		Float rightX;
		Float rightY;
		::Array< bool > down;
		::Array< bool > justPressed;
		::Array< bool > justReleased;
		void reset();
		::Dynamic reset_dyn();

		bool isPressed(int id);
		::Dynamic isPressed_dyn();

		bool isJustPressed(int id);
		::Dynamic isJustPressed_dyn();

		bool isJustReleased(int id);
		::Dynamic isJustReleased_dyn();

		bool anyPressed();
		::Dynamic anyPressed_dyn();

		bool anyJustPressed();
		::Dynamic anyJustPressed_dyn();

		bool anyJustReleased();
		::Dynamic anyJustReleased_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace input

#endif /* INCLUDED_gge_framework_flixel_input_FlxGamepadSnapshot */ 
