// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_openfl_display_LoaderInfo
#define INCLUDED_openfl_display_LoaderInfo

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_openfl_events_EventDispatcher
#include <openfl/events/EventDispatcher.h>
#endif
HX_DECLARE_STACK_FRAME(_hx_pos_bc206267402385e1_12_new)
HX_DECLARE_CLASS2(openfl,display,LoaderInfo)
HX_DECLARE_CLASS2(openfl,events,EventDispatcher)

namespace openfl{
namespace display{


class HXCPP_CLASS_ATTRIBUTES LoaderInfo_obj : public  ::openfl::events::EventDispatcher_obj
{
	public:
		typedef  ::openfl::events::EventDispatcher_obj super;
		typedef LoaderInfo_obj OBJ_;
		LoaderInfo_obj();

	public:
		enum { _hx_ClassId = 0x49bf3b33 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="openfl.display.LoaderInfo")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"openfl.display.LoaderInfo"); }

		inline static ::hx::ObjectPtr< LoaderInfo_obj > __new() {
			::hx::ObjectPtr< LoaderInfo_obj > __this = new LoaderInfo_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< LoaderInfo_obj > __alloc(::hx::Ctx *_hx_ctx) {
			LoaderInfo_obj *__this = (LoaderInfo_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(LoaderInfo_obj), true, "openfl.display.LoaderInfo"));
			*(void **)__this = LoaderInfo_obj::_hx_vtable;
{
            	HX_GC_STACKFRAME(&_hx_pos_bc206267402385e1_12_new)
HXLINE(  13)		__this->super::__construct(null());
HXLINE(  14)		( ( ::openfl::display::LoaderInfo)(__this) )->uncaughtErrorEvents =  ::openfl::events::EventDispatcher_obj::__alloc( HX_CTX ,null());
            	}
		
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~LoaderInfo_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("LoaderInfo",41,b6,95,ad); }

		 ::openfl::events::EventDispatcher uncaughtErrorEvents;
};

} // end namespace openfl
} // end namespace display

#endif /* INCLUDED_openfl_display_LoaderInfo */ 
