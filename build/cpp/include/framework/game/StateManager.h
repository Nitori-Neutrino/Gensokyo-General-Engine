// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_framework_game_StateManager
#define INCLUDED_framework_game_StateManager

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(framework,game,GameState)
HX_DECLARE_CLASS2(framework,game,StateManager)

namespace framework{
namespace game{


class HXCPP_CLASS_ATTRIBUTES StateManager_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef StateManager_obj OBJ_;
		StateManager_obj();

	public:
		enum { _hx_ClassId = 0x522aee2c };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="framework.game.StateManager")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"framework.game.StateManager"); }
		static ::hx::ObjectPtr< StateManager_obj > __new();
		static ::hx::ObjectPtr< StateManager_obj > __alloc(::hx::Ctx *_hx_ctx);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~StateManager_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("StateManager",7c,e4,6d,99); }

		::cpp::UInt64 handle;
		bool switchTo( ::framework::game::GameState state);
		::Dynamic switchTo_dyn();

		bool openSubState( ::framework::game::GameState state);
		::Dynamic openSubState_dyn();

		void closeSubState();
		::Dynamic closeSubState_dyn();

		void update(Float deltaTime);
		::Dynamic update_dyn();

		void draw(::cpp::UInt64 renderer);
		::Dynamic draw_dyn();

		void destroy();
		::Dynamic destroy_dyn();

};

} // end namespace framework
} // end namespace game

#endif /* INCLUDED_framework_game_StateManager */ 
