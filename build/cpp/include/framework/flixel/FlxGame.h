// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_framework_flixel_FlxGame
#define INCLUDED_framework_flixel_FlxGame

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(engine,graphic,Renderer)
HX_DECLARE_CLASS2(engine,win32,Window)
HX_DECLARE_CLASS2(framework,flixel,FlxBasic)
HX_DECLARE_CLASS2(framework,flixel,FlxGame)
HX_DECLARE_CLASS2(framework,flixel,FlxState)
HX_DECLARE_CLASS3(framework,flixel,group,FlxTypedContainer)
HX_DECLARE_CLASS3(framework,flixel,group,FlxTypedGroup)
HX_DECLARE_CLASS2(framework,game,StateManager)

namespace framework{
namespace flixel{


class HXCPP_CLASS_ATTRIBUTES FlxGame_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxGame_obj OBJ_;
		FlxGame_obj();

	public:
		enum { _hx_ClassId = 0x52e16a8a };

		void __construct(int width,int height, ::framework::flixel::FlxState initialState,::String __o_title, ::Dynamic __o_targetFPS);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="framework.flixel.FlxGame")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"framework.flixel.FlxGame"); }
		static ::hx::ObjectPtr< FlxGame_obj > __new(int width,int height, ::framework::flixel::FlxState initialState,::String __o_title, ::Dynamic __o_targetFPS);
		static ::hx::ObjectPtr< FlxGame_obj > __alloc(::hx::Ctx *_hx_ctx,int width,int height, ::framework::flixel::FlxState initialState,::String __o_title, ::Dynamic __o_targetFPS);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxGame_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxGame",64,2d,b7,d4); }

		int width;
		int height;
		::String title;
		Float targetFPS;
		 ::framework::game::StateManager manager;
		 ::engine::win32::Window window;
		 ::engine::graphic::Renderer renderer;
		 ::framework::flixel::FlxState initialState;
		bool started;
		bool running;
		void update(Float deltaTime);
		::Dynamic update_dyn();

		void shutdown();
		::Dynamic shutdown_dyn();

		void processRequests();
		::Dynamic processRequests_dyn();

};

} // end namespace framework
} // end namespace flixel

#endif /* INCLUDED_framework_flixel_FlxGame */ 
