// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_input_FlxInputEvent
#define INCLUDED_gge_framework_flixel_input_FlxInputEvent

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_STACK_FRAME(_hx_pos_ccbc3703eeb6cd5d_42_new)
HX_DECLARE_CLASS4(gge,framework,flixel,input,FlxInputEvent)
HX_DECLARE_CLASS5(gge,framework,flixel,input,gamepad,FlxGamepad)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)

namespace gge{
namespace framework{
namespace flixel{
namespace input{


class HXCPP_CLASS_ATTRIBUTES FlxInputEvent_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxInputEvent_obj OBJ_;
		FlxInputEvent_obj();

	public:
		enum { _hx_ClassId = 0x29a3060d };

		void __construct(int type,::hx::Null< int >  __o_frame);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.input.FlxInputEvent")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.input.FlxInputEvent"); }

		inline static ::hx::ObjectPtr< FlxInputEvent_obj > __new(int type,::hx::Null< int >  __o_frame) {
			::hx::ObjectPtr< FlxInputEvent_obj > __this = new FlxInputEvent_obj();
			__this->__construct(type,__o_frame);
			return __this;
		}

		inline static ::hx::ObjectPtr< FlxInputEvent_obj > __alloc(::hx::Ctx *_hx_ctx,int type,::hx::Null< int >  __o_frame) {
			FlxInputEvent_obj *__this = (FlxInputEvent_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxInputEvent_obj), true, "gge.framework.flixel.input.FlxInputEvent"));
			*(void **)__this = FlxInputEvent_obj::_hx_vtable;
{
            		int frame = __o_frame.Default(-1);
            	HX_STACKFRAME(&_hx_pos_ccbc3703eeb6cd5d_42_new)
HXLINE(  59)		( ( ::gge::framework::flixel::input::FlxInputEvent)(__this) )->text = HX_("",00,00,00,00);
HXLINE(  58)		( ( ::gge::framework::flixel::input::FlxInputEvent)(__this) )->wheelDelta = ((Float)0);
HXLINE(  57)		( ( ::gge::framework::flixel::input::FlxInputEvent)(__this) )->deltaY = 0;
HXLINE(  56)		( ( ::gge::framework::flixel::input::FlxInputEvent)(__this) )->deltaX = 0;
HXLINE(  55)		( ( ::gge::framework::flixel::input::FlxInputEvent)(__this) )->y = 0;
HXLINE(  54)		( ( ::gge::framework::flixel::input::FlxInputEvent)(__this) )->x = 0;
HXLINE(  52)		( ( ::gge::framework::flixel::input::FlxInputEvent)(__this) )->value = ((Float)0);
HXLINE(  50)		( ( ::gge::framework::flixel::input::FlxInputEvent)(__this) )->gamepadInput = 0;
HXLINE(  49)		( ( ::gge::framework::flixel::input::FlxInputEvent)(__this) )->gamepadSlot = -1;
HXLINE(  47)		( ( ::gge::framework::flixel::input::FlxInputEvent)(__this) )->mouseButton = 0;
HXLINE(  46)		( ( ::gge::framework::flixel::input::FlxInputEvent)(__this) )->key = 0;
HXLINE(  62)		( ( ::gge::framework::flixel::input::FlxInputEvent)(__this) )->type = type;
HXLINE(  63)		( ( ::gge::framework::flixel::input::FlxInputEvent)(__this) )->frame = frame;
            	}
		
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxInputEvent_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxInputEvent",a2,6a,57,22); }

		int type;
		int frame;
		int key;
		int mouseButton;
		 ::gge::framework::flixel::input::gamepad::FlxGamepad gamepad;
		int gamepadSlot;
		int gamepadInput;
		::String action;
		Float value;
		int x;
		int y;
		int deltaX;
		int deltaY;
		Float wheelDelta;
		::String text;
};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace input

#endif /* INCLUDED_gge_framework_flixel_input_FlxInputEvent */ 
