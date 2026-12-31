// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_tool_FlxTimerManager
#define INCLUDED_gge_framework_flixel_tool_FlxTimerManager

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS4(gge,framework,flixel,tool,FlxTimer)
HX_DECLARE_CLASS4(gge,framework,flixel,tool,FlxTimerManager)

namespace gge{
namespace framework{
namespace flixel{
namespace tool{


class HXCPP_CLASS_ATTRIBUTES FlxTimerManager_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxTimerManager_obj OBJ_;
		FlxTimerManager_obj();

	public:
		enum { _hx_ClassId = 0x3d7cd6ed };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.tool.FlxTimerManager")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.tool.FlxTimerManager"); }
		static ::hx::ObjectPtr< FlxTimerManager_obj > __new();
		static ::hx::ObjectPtr< FlxTimerManager_obj > __alloc(::hx::Ctx *_hx_ctx);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxTimerManager_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxTimerManager",9a,a8,ae,70); }

		::Array< ::Dynamic> members;
		::Array< ::Dynamic> timerPool;
		int poolMaxSize;
		int poolDiscardCount;
		int poolReturnCount;
		bool paused;
		Float timeScale;
		void unpoolTimer( ::gge::framework::flixel::tool::FlxTimer timer);
		::Dynamic unpoolTimer_dyn();

		void recycleTimer( ::gge::framework::flixel::tool::FlxTimer timer);
		::Dynamic recycleTimer_dyn();

		void update(Float deltaTime);
		::Dynamic update_dyn();

		void compactFinished();
		::Dynamic compactFinished_dyn();

		void clear();
		::Dynamic clear_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace tool

#endif /* INCLUDED_gge_framework_flixel_tool_FlxTimerManager */ 
