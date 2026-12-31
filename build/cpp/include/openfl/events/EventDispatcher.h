// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_openfl_events_EventDispatcher
#define INCLUDED_openfl_events_EventDispatcher

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_STACK_FRAME(_hx_pos_e38539b7b6ad7309_12_new)
HX_DECLARE_CLASS2(openfl,events,EventDispatcher)

namespace openfl{
namespace events{


class HXCPP_CLASS_ATTRIBUTES EventDispatcher_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef EventDispatcher_obj OBJ_;
		EventDispatcher_obj();

	public:
		enum { _hx_ClassId = 0x0c89e854 };

		void __construct( ::openfl::events::EventDispatcher target);
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="openfl.events.EventDispatcher")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"openfl.events.EventDispatcher"); }

		inline static ::hx::ObjectPtr< EventDispatcher_obj > __new( ::openfl::events::EventDispatcher target) {
			::hx::ObjectPtr< EventDispatcher_obj > __this = new EventDispatcher_obj();
			__this->__construct(target);
			return __this;
		}

		inline static ::hx::ObjectPtr< EventDispatcher_obj > __alloc(::hx::Ctx *_hx_ctx, ::openfl::events::EventDispatcher target) {
			EventDispatcher_obj *__this = (EventDispatcher_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(EventDispatcher_obj), false, "openfl.events.EventDispatcher"));
			*(void **)__this = EventDispatcher_obj::_hx_vtable;
{
            	HX_STACKFRAME(&_hx_pos_e38539b7b6ad7309_12_new)
            	}
		
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~EventDispatcher_obj();

		HX_DO_RTTI_ALL;
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("EventDispatcher",41,82,63,5e); }

};

} // end namespace openfl
} // end namespace events

#endif /* INCLUDED_openfl_events_EventDispatcher */ 
