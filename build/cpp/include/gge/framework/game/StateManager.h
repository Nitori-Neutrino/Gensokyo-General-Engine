// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_game_StateManager
#define INCLUDED_gge_framework_game_StateManager

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif
HX_DECLARE_CLASS3(gge,engine,internal,NativeHandle)
HX_DECLARE_CLASS3(gge,framework,game,GameState)
HX_DECLARE_CLASS3(gge,framework,game,StateManager)

namespace gge{
namespace framework{
namespace game{


class HXCPP_CLASS_ATTRIBUTES StateManager_obj : public  ::gge::engine::internal::NativeHandle_obj
{
	public:
		typedef  ::gge::engine::internal::NativeHandle_obj super;
		typedef StateManager_obj OBJ_;
		StateManager_obj();

	public:
		enum { _hx_ClassId = 0x4140ca47 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.framework.game.StateManager")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.framework.game.StateManager"); }
		static ::hx::ObjectPtr< StateManager_obj > __new();
		static ::hx::ObjectPtr< StateManager_obj > __alloc(::hx::Ctx *_hx_ctx);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~StateManager_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("StateManager",7c,e4,6d,99); }

		bool isNativeHandleValid(::cpp::UInt64 handle);

		void releaseNative(::cpp::UInt64 handle);

		bool switchTo( ::gge::framework::game::GameState state);
		::Dynamic switchTo_dyn();

		bool openSubState( ::gge::framework::game::GameState state);
		::Dynamic openSubState_dyn();

		void closeSubState();
		::Dynamic closeSubState_dyn();

		bool releaseClosedSubState( ::gge::framework::game::GameState state);
		::Dynamic releaseClosedSubState_dyn();

		bool isManaged( ::gge::framework::game::GameState state);
		::Dynamic isManaged_dyn();

		bool isActive( ::gge::framework::game::GameState state);
		::Dynamic isActive_dyn();

		bool isClosedSubState( ::gge::framework::game::GameState state);
		::Dynamic isClosedSubState_dyn();

		void update(Float deltaTime);
		::Dynamic update_dyn();

		void flushPendingChanges();
		::Dynamic flushPendingChanges_dyn();

		void draw(::cpp::UInt64 renderer);
		::Dynamic draw_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace game

#endif /* INCLUDED_gge_framework_game_StateManager */ 
