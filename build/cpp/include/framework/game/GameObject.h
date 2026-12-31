// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_framework_game_GameObject
#define INCLUDED_framework_game_GameObject

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(framework,game,GameObject)
HX_DECLARE_CLASS2(framework,game,GameState)

namespace framework{
namespace game{


class HXCPP_CLASS_ATTRIBUTES GameObject_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef GameObject_obj OBJ_;
		GameObject_obj();

	public:
		enum { _hx_ClassId = 0x0126333d };

		void __construct(::cpp::UInt64 handle,::cpp::UInt64 callbackId,bool owned);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="framework.game.GameObject")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"framework.game.GameObject"); }
		static ::hx::ObjectPtr< GameObject_obj > __new(::cpp::UInt64 handle,::cpp::UInt64 callbackId,bool owned);
		static ::hx::ObjectPtr< GameObject_obj > __alloc(::hx::Ctx *_hx_ctx,::cpp::UInt64 handle,::cpp::UInt64 callbackId,bool owned);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~GameObject_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("GameObject",71,6c,66,4e); }

		static  ::framework::game::GameObject create();
		static ::Dynamic create_dyn();

		static void trampolineUpdate(::cpp::UInt64 userData,Float deltaTime);
		static ::Dynamic trampolineUpdate_dyn();

		static void trampolineDraw(::cpp::UInt64 userData,::cpp::UInt64 renderer);
		static ::Dynamic trampolineDraw_dyn();

		static void trampolineDestroy(::cpp::UInt64 userData);
		static ::Dynamic trampolineDestroy_dyn();

		::cpp::UInt64 handle;
		 ::Dynamic updateHandler;
		Dynamic updateHandler_dyn() { return updateHandler;}
		 ::Dynamic drawHandler;
		Dynamic drawHandler_dyn() { return drawHandler;}
		 ::Dynamic onDestroy;
		Dynamic onDestroy_dyn() { return onDestroy;}
		::cpp::UInt64 callbackId;
		bool owned;
		 ::framework::game::GameState owner;
		bool nativeCallbacksEnabled;
		bool removedFromOwner;
		bool activeValue;
		bool visibleValue;
		bool existsValue;
		bool destroyedValue;
		 ::Dynamic set_onUpdate( ::Dynamic value);
		::Dynamic set_onUpdate_dyn();

		 ::Dynamic set_onDraw( ::Dynamic value);
		::Dynamic set_onDraw_dyn();

		void setNativeCallbacksEnabled(bool enabled);
		::Dynamic setNativeCallbacksEnabled_dyn();

		void markRemovedFromOwner();
		::Dynamic markRemovedFromOwner_dyn();

		void releaseOwnership();
		::Dynamic releaseOwnership_dyn();

};

} // end namespace framework
} // end namespace game

#endif /* INCLUDED_framework_game_GameObject */ 
