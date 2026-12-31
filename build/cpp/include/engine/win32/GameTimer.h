// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_engine_win32_GameTimer
#define INCLUDED_engine_win32_GameTimer

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(engine,win32,GameTimer)

namespace engine{
namespace win32{


class HXCPP_CLASS_ATTRIBUTES GameTimer_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef GameTimer_obj OBJ_;
		GameTimer_obj();

	public:
		enum { _hx_ClassId = 0x280231a6 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="engine.win32.GameTimer")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"engine.win32.GameTimer"); }
		static ::hx::ObjectPtr< GameTimer_obj > __new();
		static ::hx::ObjectPtr< GameTimer_obj > __alloc(::hx::Ctx *_hx_ctx);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~GameTimer_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("GameTimer",53,8e,23,e7); }

		::cpp::UInt64 handle;
		void reset();
		::Dynamic reset_dyn();

		void tick();
		::Dynamic tick_dyn();

		void sleepSeconds(Float seconds);
		::Dynamic sleepSeconds_dyn();

		void destroy();
		::Dynamic destroy_dyn();

};

} // end namespace engine
} // end namespace win32

#endif /* INCLUDED_engine_win32_GameTimer */ 
