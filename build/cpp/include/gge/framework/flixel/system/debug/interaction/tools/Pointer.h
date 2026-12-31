// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_system_debug_interaction_tools_Pointer
#define INCLUDED_gge_framework_flixel_system_debug_interaction_tools_Pointer

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_framework_flixel_FlxSprite
#include <gge/framework/flixel/FlxSprite.h>
#endif
HX_DECLARE_CLASS3(gge,framework,flixel,FlxBasic)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxCamera)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxObject)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxSprite)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)
HX_DECLARE_CLASS4(gge,framework,flixel,math,FlxPoint)
HX_DECLARE_CLASS7(gge,framework,flixel,_hx_system,debug,interaction,tools,Pointer)

namespace gge{
namespace framework{
namespace flixel{
namespace _hx_system{
namespace debug{
namespace interaction{
namespace tools{


class HXCPP_CLASS_ATTRIBUTES Pointer_obj : public  ::gge::framework::flixel::FlxSprite_obj
{
	public:
		typedef  ::gge::framework::flixel::FlxSprite_obj super;
		typedef Pointer_obj OBJ_;
		Pointer_obj();

	public:
		enum { _hx_ClassId = 0x1afa6e49 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.system.debug.interaction.tools.Pointer")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.system.debug.interaction.tools.Pointer"); }
		static ::hx::ObjectPtr< Pointer_obj > __new();
		static ::hx::ObjectPtr< Pointer_obj > __alloc(::hx::Ctx *_hx_ctx);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Pointer_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("Pointer",9d,e8,72,1e); }

		bool inputEnabled;
		bool followGameMouse;
		bool pressed;
		bool justPressed;
		bool justReleased;
		Float wheelDelta;
		int inputCount;
		bool sampledFromGameMouse;
		 ::gge::framework::flixel::math::FlxPoint _samplePoint;
		void applyDebugInput(Float x,Float y,bool down,::hx::Null< Float >  wheel);
		::Dynamic applyDebugInput_dyn();

		void clearTransientInput();
		::Dynamic clearTransientInput_dyn();

		void resetDebugInput();
		::Dynamic resetDebugInput_dyn();

		bool sampleFromGameMouse( ::gge::framework::flixel::FlxCamera camera);
		::Dynamic sampleFromGameMouse_dyn();

		void update(Float elapsed);

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace system
} // end namespace debug
} // end namespace interaction
} // end namespace tools

#endif /* INCLUDED_gge_framework_flixel_system_debug_interaction_tools_Pointer */ 
