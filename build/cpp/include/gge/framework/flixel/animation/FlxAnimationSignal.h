// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_animation_FlxAnimationSignal
#define INCLUDED_gge_framework_flixel_animation_FlxAnimationSignal

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_STACK_FRAME(_hx_pos_e688dcafaf3d2d4f_9_new)
HX_DECLARE_CLASS4(gge,framework,flixel,animation,FlxAnimationSignal)

namespace gge{
namespace framework{
namespace flixel{
namespace animation{


class HXCPP_CLASS_ATTRIBUTES FlxAnimationSignal_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxAnimationSignal_obj OBJ_;
		FlxAnimationSignal_obj();

	public:
		enum { _hx_ClassId = 0x7b880715 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.animation.FlxAnimationSignal")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.animation.FlxAnimationSignal"); }

		inline static ::hx::ObjectPtr< FlxAnimationSignal_obj > __new() {
			::hx::ObjectPtr< FlxAnimationSignal_obj > __this = new FlxAnimationSignal_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< FlxAnimationSignal_obj > __alloc(::hx::Ctx *_hx_ctx) {
			FlxAnimationSignal_obj *__this = (FlxAnimationSignal_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxAnimationSignal_obj), true, "gge.framework.flixel.animation.FlxAnimationSignal"));
			*(void **)__this = FlxAnimationSignal_obj::_hx_vtable;
{
            	HX_STACKFRAME(&_hx_pos_e688dcafaf3d2d4f_9_new)
HXLINE(  22)		( ( ::gge::framework::flixel::animation::FlxAnimationSignal)(__this) )->lastDispatchListenerCount = 0;
HXLINE(  20)		( ( ::gge::framework::flixel::animation::FlxAnimationSignal)(__this) )->dispatchBufferAllocations = 0;
HXLINE(  18)		( ( ::gge::framework::flixel::animation::FlxAnimationSignal)(__this) )->dispatchCount = 0;
HXLINE(  15)		( ( ::gge::framework::flixel::animation::FlxAnimationSignal)(__this) )->_dispatchDepth = 0;
HXLINE(  14)		( ( ::gge::framework::flixel::animation::FlxAnimationSignal)(__this) )->_dispatchBuffers = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  10)		( ( ::gge::framework::flixel::animation::FlxAnimationSignal)(__this) )->listeners = ::Array_obj< ::Dynamic>::__new(0);
            	}
		
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxAnimationSignal_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxAnimationSignal",5a,e4,d1,c8); }

		::Array< ::Dynamic> listeners;
		::Array< ::Dynamic> _dispatchBuffers;
		int _dispatchDepth;
		int dispatchCount;
		int dispatchBufferAllocations;
		int lastDispatchListenerCount;
		void removeAll();
		::Dynamic removeAll_dyn();

		void dispatch();
		::Dynamic dispatch_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace animation

#endif /* INCLUDED_gge_framework_flixel_animation_FlxAnimationSignal */ 
