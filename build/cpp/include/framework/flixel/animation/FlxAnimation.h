// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_framework_flixel_animation_FlxAnimation
#define INCLUDED_framework_flixel_animation_FlxAnimation

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_STACK_FRAME(_hx_pos_75c3a4ebef772c0a_9_new)
HX_DECLARE_CLASS3(framework,flixel,animation,FlxAnimation)

namespace framework{
namespace flixel{
namespace animation{


class HXCPP_CLASS_ATTRIBUTES FlxAnimation_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxAnimation_obj OBJ_;
		FlxAnimation_obj();

	public:
		enum { _hx_ClassId = 0x08aba23c };

		void __construct(::String name,::Array< int > frames,::hx::Null< Float >  __o_frameRate,::hx::Null< bool >  __o_looped);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="framework.flixel.animation.FlxAnimation")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"framework.flixel.animation.FlxAnimation"); }

		inline static ::hx::ObjectPtr< FlxAnimation_obj > __new(::String name,::Array< int > frames,::hx::Null< Float >  __o_frameRate,::hx::Null< bool >  __o_looped) {
			::hx::ObjectPtr< FlxAnimation_obj > __this = new FlxAnimation_obj();
			__this->__construct(name,frames,__o_frameRate,__o_looped);
			return __this;
		}

		inline static ::hx::ObjectPtr< FlxAnimation_obj > __alloc(::hx::Ctx *_hx_ctx,::String name,::Array< int > frames,::hx::Null< Float >  __o_frameRate,::hx::Null< bool >  __o_looped) {
			FlxAnimation_obj *__this = (FlxAnimation_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxAnimation_obj), true, "framework.flixel.animation.FlxAnimation"));
			*(void **)__this = FlxAnimation_obj::_hx_vtable;
{
            		Float frameRate = __o_frameRate.Default(30);
            		bool looped = __o_looped.Default(true);
            	HX_STACKFRAME(&_hx_pos_75c3a4ebef772c0a_9_new)
HXLINE(  33)		( ( ::framework::flixel::animation::FlxAnimation)(__this) )->finished = false;
HXLINE(  30)		( ( ::framework::flixel::animation::FlxAnimation)(__this) )->frameTimer = ((Float)0);
HXLINE(  27)		( ( ::framework::flixel::animation::FlxAnimation)(__this) )->curFrame = 0;
HXLINE(  24)		( ( ::framework::flixel::animation::FlxAnimation)(__this) )->paused = false;
HXLINE(  22)		( ( ::framework::flixel::animation::FlxAnimation)(__this) )->reversed = false;
HXLINE(  36)		( ( ::framework::flixel::animation::FlxAnimation)(__this) )->name = name;
HXLINE(  37)		::Array< int > _hx_tmp;
HXDLIN(  37)		if (::hx::IsNotNull( frames )) {
HXLINE(  37)			_hx_tmp = frames;
            		}
            		else {
HXLINE(  37)			_hx_tmp = ::Array_obj< int >::__new(0);
            		}
HXDLIN(  37)		( ( ::framework::flixel::animation::FlxAnimation)(__this) )->frames = _hx_tmp;
HXLINE(  38)		( ( ::framework::flixel::animation::FlxAnimation)(__this) )->frameRate = frameRate;
HXLINE(  39)		( ( ::framework::flixel::animation::FlxAnimation)(__this) )->looped = looped;
            	}
		
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxAnimation_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxAnimation",52,38,1d,68); }

		::String name;
		::Array< int > frames;
		Float frameRate;
		bool looped;
		bool reversed;
		bool paused;
		int curFrame;
		Float frameTimer;
		bool finished;
		void reset(::hx::Null< bool >  reversed);
		::Dynamic reset_dyn();

};

} // end namespace framework
} // end namespace flixel
} // end namespace animation

#endif /* INCLUDED_framework_flixel_animation_FlxAnimation */ 
