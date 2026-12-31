// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_tool_FlxTimer
#define INCLUDED_gge_framework_flixel_tool_FlxTimer

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS4(gge,framework,flixel,tool,FlxTimer)
HX_DECLARE_CLASS4(gge,framework,flixel,tool,FlxTimerManager)

namespace gge{
namespace framework{
namespace flixel{
namespace tool{


class HXCPP_CLASS_ATTRIBUTES FlxTimer_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxTimer_obj OBJ_;
		FlxTimer_obj();

	public:
		enum { _hx_ClassId = 0x4c408f60 };

		void __construct( ::Dynamic onComplete, ::Dynamic __o_loops);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.tool.FlxTimer")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.tool.FlxTimer"); }
		static ::hx::ObjectPtr< FlxTimer_obj > __new( ::Dynamic onComplete, ::Dynamic __o_loops);
		static ::hx::ObjectPtr< FlxTimer_obj > __alloc(::hx::Ctx *_hx_ctx, ::Dynamic onComplete, ::Dynamic __o_loops);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxTimer_obj();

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
		::String __ToString() const { return HX_("FlxTimer",13,ca,0f,cd); }

		static void __boot();
		static  ::gge::framework::flixel::tool::FlxTimerManager globalManager;
		static bool updatingAll;
		static int maxLoopsPerTick;
		static bool isUpdatingAll();
		static ::Dynamic isUpdatingAll_dyn();

		static void updateAll(Float deltaTime);
		static ::Dynamic updateAll_dyn();

		static void cancelAll();
		static ::Dynamic cancelAll_dyn();

		Float time;
		int loops;
		int loopsDone;
		Float elapsed;
		bool finished;
		bool paused;
		Float timeScale;
		bool _pooled;
		bool _ticking;
		bool registered;
		bool listed;
		 ::Dynamic onComplete;
		Dynamic onComplete_dyn() { return onComplete;}
		 ::gge::framework::flixel::tool::FlxTimer start(Float time, ::Dynamic onComplete, ::Dynamic loops);
		::Dynamic start_dyn();

		void markRemoved();
		::Dynamic markRemoved_dyn();

		void setPooled(bool value);
		::Dynamic setPooled_dyn();

		void prepareForPool();
		::Dynamic prepareForPool_dyn();

		void tick(Float deltaTime);
		::Dynamic tick_dyn();

		void completeLoop();
		::Dynamic completeLoop_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace tool

#endif /* INCLUDED_gge_framework_flixel_tool_FlxTimer */ 
