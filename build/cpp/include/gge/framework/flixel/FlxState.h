// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_FlxState
#define INCLUDED_gge_framework_flixel_FlxState

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_framework_flixel_group_FlxTypedContainer
#include <gge/framework/flixel/group/FlxTypedContainer.h>
#endif
HX_DECLARE_CLASS3(gge,framework,flixel,FlxBasic)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxState)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxSubState)
HX_DECLARE_CLASS4(gge,framework,flixel,group,FlxTypedContainer)
HX_DECLARE_CLASS4(gge,framework,flixel,group,FlxTypedGroup)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)
HX_DECLARE_CLASS3(gge,framework,game,GameState)

namespace gge{
namespace framework{
namespace flixel{


class HXCPP_CLASS_ATTRIBUTES FlxState_obj : public  ::gge::framework::flixel::group::FlxTypedContainer_obj
{
	public:
		typedef  ::gge::framework::flixel::group::FlxTypedContainer_obj super;
		typedef FlxState_obj OBJ_;
		FlxState_obj();

	public:
		enum { _hx_ClassId = 0x015fd3d4 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.FlxState")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.FlxState"); }
		static ::hx::ObjectPtr< FlxState_obj > __new();
		static ::hx::ObjectPtr< FlxState_obj > __alloc(::hx::Ctx *_hx_ctx);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxState_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxState",5f,80,e5,40); }

		 ::gge::framework::game::GameState nativeState;
		bool tpsAffected;
		bool entered;
		void renderUpdate(Float elapsed);
		::Dynamic renderUpdate_dyn();

		virtual void create();
		::Dynamic create_dyn();

		void onEnter();
		::Dynamic onEnter_dyn();

		void onExit();
		::Dynamic onExit_dyn();

		void onFocus();
		::Dynamic onFocus_dyn();

		void onFocusLost();
		::Dynamic onFocusLost_dyn();

		virtual void update(Float elapsed);

		void draw();

		 ::gge::framework::flixel::FlxSubState subState;
		 ::gge::framework::flixel::FlxSubState pendingSubState;
		 ::Dynamic openCallback;
		Dynamic openCallback_dyn() { return openCallback;}
		 ::Dynamic closeCallback;
		Dynamic closeCallback_dyn() { return closeCallback;}
		bool destroySubStates;
		bool _updateWhileSubState;
		bool _updateWhileSubStateExplicit;
		bool set_updateWhileSubState(bool value);
		::Dynamic set_updateWhileSubState_dyn();

		bool _drawWhileSubState;
		bool _drawWhileSubStateExplicit;
		bool set_drawWhileSubState(bool value);
		::Dynamic set_drawWhileSubState_dyn();

		void openSubState( ::gge::framework::flixel::FlxSubState SubState);
		::Dynamic openSubState_dyn();

		void closeSubState();
		::Dynamic closeSubState_dyn();

		void notifySubStateClosed( ::gge::framework::flixel::FlxSubState sub);
		::Dynamic notifySubStateClosed_dyn();

		void notifySubStateDetached( ::gge::framework::flixel::FlxSubState sub);
		::Dynamic notifySubStateDetached_dyn();

		void handleNativeDestroy();
		::Dynamic handleNativeDestroy_dyn();

		virtual void destroy();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel

#endif /* INCLUDED_gge_framework_flixel_FlxState */ 
