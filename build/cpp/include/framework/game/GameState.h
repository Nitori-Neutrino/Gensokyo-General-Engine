// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_framework_game_GameState
#define INCLUDED_framework_game_GameState

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(framework,game,GameState)

namespace framework{
namespace game{


class HXCPP_CLASS_ATTRIBUTES GameState_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef GameState_obj OBJ_;
		GameState_obj();

	public:
		enum { _hx_ClassId = 0x52724cef };

		void __construct(::cpp::UInt64 handle,::cpp::UInt64 callbackId,bool owned);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="framework.game.GameState")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"framework.game.GameState"); }
		static ::hx::ObjectPtr< GameState_obj > __new(::cpp::UInt64 handle,::cpp::UInt64 callbackId,bool owned);
		static ::hx::ObjectPtr< GameState_obj > __alloc(::hx::Ctx *_hx_ctx,::cpp::UInt64 handle,::cpp::UInt64 callbackId,bool owned);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~GameState_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		static bool __SetStatic(const ::String &inString, Dynamic &ioValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("GameState",9f,44,f9,5a); }

		static void __boot();
		static ::cpp::Function< void  (::cpp::UInt64) > cbCreate;
		static Dynamic cbCreate_dyn() { return cbCreate;}
		static ::cpp::Function< void  (::cpp::UInt64) > cbEnter;
		static Dynamic cbEnter_dyn() { return cbEnter;}
		static ::cpp::Function< void  (::cpp::UInt64) > cbExit;
		static Dynamic cbExit_dyn() { return cbExit;}
		static ::cpp::Function< void  (::cpp::UInt64,Float) > cbUpdate;
		static Dynamic cbUpdate_dyn() { return cbUpdate;}
		static ::cpp::Function< void  (::cpp::UInt64,::cpp::UInt64) > cbDraw;
		static Dynamic cbDraw_dyn() { return cbDraw;}
		static ::cpp::Function< void  (::cpp::UInt64) > cbDestroy;
		static Dynamic cbDestroy_dyn() { return cbDestroy;}
		static  ::framework::game::GameState create();
		static ::Dynamic create_dyn();

		static void trampolineCreate(::cpp::UInt64 userData);
		static ::Dynamic trampolineCreate_dyn();

		static void trampolineEnter(::cpp::UInt64 userData);
		static ::Dynamic trampolineEnter_dyn();

		static void trampolineExit(::cpp::UInt64 userData);
		static ::Dynamic trampolineExit_dyn();

		static void trampolineUpdate(::cpp::UInt64 userData,Float deltaTime);
		static ::Dynamic trampolineUpdate_dyn();

		static void trampolineDraw(::cpp::UInt64 userData,::cpp::UInt64 renderer);
		static ::Dynamic trampolineDraw_dyn();

		static void trampolineDestroy(::cpp::UInt64 userData);
		static ::Dynamic trampolineDestroy_dyn();

		::cpp::UInt64 handle;
		::cpp::UInt64 callbackId;
		bool owned;
		 ::Dynamic onCreate;
		Dynamic onCreate_dyn() { return onCreate;}
		 ::Dynamic onEnter;
		Dynamic onEnter_dyn() { return onEnter;}
		 ::Dynamic onExit;
		Dynamic onExit_dyn() { return onExit;}
		 ::Dynamic onUpdate;
		Dynamic onUpdate_dyn() { return onUpdate;}
		 ::Dynamic onDraw;
		Dynamic onDraw_dyn() { return onDraw;}
		 ::Dynamic onDestroy;
		Dynamic onDestroy_dyn() { return onDestroy;}
		void callUpdate(Float deltaTime);
		::Dynamic callUpdate_dyn();

		void callDraw(::cpp::UInt64 renderer);
		::Dynamic callDraw_dyn();

		void destroy();
		::Dynamic destroy_dyn();

		void releaseOwnership();
		::Dynamic releaseOwnership_dyn();

};

} // end namespace framework
} // end namespace game

#endif /* INCLUDED_framework_game_GameState */ 
