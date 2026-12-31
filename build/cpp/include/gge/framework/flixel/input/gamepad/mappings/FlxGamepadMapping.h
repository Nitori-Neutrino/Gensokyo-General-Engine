// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_input_gamepad_mappings_FlxGamepadMapping
#define INCLUDED_gge_framework_flixel_input_gamepad_mappings_FlxGamepadMapping

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS6(gge,framework,flixel,input,gamepad,mappings,FlxGamepadMapping)
HX_DECLARE_CLASS1(haxe,IMap)
HX_DECLARE_CLASS2(haxe,ds,IntMap)

namespace gge{
namespace framework{
namespace flixel{
namespace input{
namespace gamepad{
namespace mappings{


class HXCPP_CLASS_ATTRIBUTES FlxGamepadMapping_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxGamepadMapping_obj OBJ_;
		FlxGamepadMapping_obj();

	public:
		enum { _hx_ClassId = 0x4d23770e };

		void __construct(::hx::Null< int >  __o_model);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.input.gamepad.mappings.FlxGamepadMapping")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.input.gamepad.mappings.FlxGamepadMapping"); }
		static ::hx::ObjectPtr< FlxGamepadMapping_obj > __new(::hx::Null< int >  __o_model);
		static ::hx::ObjectPtr< FlxGamepadMapping_obj > __alloc(::hx::Ctx *_hx_ctx,::hx::Null< int >  __o_model);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxGamepadMapping_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxGamepadMapping",5f,c4,c0,66); }

		static  ::gge::framework::flixel::input::gamepad::mappings::FlxGamepadMapping forModel(int model);
		static ::Dynamic forModel_dyn();

		static int canonical(int inputID);
		static ::Dynamic canonical_dyn();

		::String name;
		int model;
		Float _stickDeadzone;
		Float _triggerThreshold;
		Float _axisThreshold;
		 ::haxe::ds::IntMap rawToLogical;
		 ::haxe::ds::IntMap logicalToRaw;
		 ::haxe::ds::IntMap buttonMasks;
		 ::haxe::ds::IntMap axisIndices;
		void setModel(int value);
		::Dynamic setModel_dyn();

		int getButtonMask(int inputID);
		::Dynamic getButtonMask_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace input
} // end namespace gamepad
} // end namespace mappings

#endif /* INCLUDED_gge_framework_flixel_input_gamepad_mappings_FlxGamepadMapping */ 
