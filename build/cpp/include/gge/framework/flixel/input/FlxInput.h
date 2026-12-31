// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_input_FlxInput
#define INCLUDED_gge_framework_flixel_input_FlxInput

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_framework_flixel_input_IFlxInput
#include <gge/framework/flixel/input/IFlxInput.h>
#endif
HX_DECLARE_CLASS4(gge,framework,flixel,input,FlxInput)
HX_DECLARE_CLASS4(gge,framework,flixel,input,IFlxInput)

namespace gge{
namespace framework{
namespace flixel{
namespace input{


class HXCPP_CLASS_ATTRIBUTES FlxInput_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxInput_obj OBJ_;
		FlxInput_obj();

	public:
		enum { _hx_ClassId = 0x2990ade9 };

		void __construct( ::Dynamic ID);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.input.FlxInput")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.input.FlxInput"); }
		static ::hx::ObjectPtr< FlxInput_obj > __new( ::Dynamic ID);
		static ::hx::ObjectPtr< FlxInput_obj > __alloc(::hx::Ctx *_hx_ctx, ::Dynamic ID);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxInput_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		void *_hx_getInterface(int inHash);
		::String __ToString() const { return HX_("FlxInput",58,ce,f7,7a); }

		 ::Dynamic ID;
		int current;
		int last;
		int get_state();
		::Dynamic get_state_dyn();

		bool isPressed();
		::Dynamic isPressed_dyn();

		bool isJustPressed();
		::Dynamic isJustPressed_dyn();

		bool isJustReleased();
		::Dynamic isJustReleased_dyn();

		bool isReleased();
		::Dynamic isReleased_dyn();

		void press();
		::Dynamic press_dyn();

		void release();
		::Dynamic release_dyn();

		bool setDown(bool down);
		::Dynamic setDown_dyn();

		void update();
		::Dynamic update_dyn();

		void reset();
		::Dynamic reset_dyn();

		bool hasState(int state);
		::Dynamic hasState_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace input

#endif /* INCLUDED_gge_framework_flixel_input_FlxInput */ 
