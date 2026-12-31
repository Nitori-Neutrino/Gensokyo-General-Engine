// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_framework_flixel_graphic_particle_FlxTypedEmitter
#define INCLUDED_framework_flixel_graphic_particle_FlxTypedEmitter

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_framework_flixel_group_FlxTypedGroup
#include <framework/flixel/group/FlxTypedGroup.h>
#endif
HX_DECLARE_CLASS2(framework,flixel,FlxBasic)
HX_DECLARE_CLASS4(framework,flixel,graphic,particle,FlxTypedEmitter)
HX_DECLARE_CLASS3(framework,flixel,group,FlxTypedGroup)
HX_DECLARE_CLASS3(framework,flixel,math,FlxPointRange)
HX_DECLARE_CLASS4(framework,flixel,util,helpers,FlxBounds)

namespace framework{
namespace flixel{
namespace graphic{
namespace particle{


class HXCPP_CLASS_ATTRIBUTES FlxTypedEmitter_obj : public  ::framework::flixel::group::FlxTypedGroup_obj
{
	public:
		typedef  ::framework::flixel::group::FlxTypedGroup_obj super;
		typedef FlxTypedEmitter_obj OBJ_;
		FlxTypedEmitter_obj();

	public:
		enum { _hx_ClassId = 0x78b6da02 };

		void __construct(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y, ::Dynamic __o_size);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="framework.flixel.graphic.particle.FlxTypedEmitter")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"framework.flixel.graphic.particle.FlxTypedEmitter"); }
		static ::hx::ObjectPtr< FlxTypedEmitter_obj > __new(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y, ::Dynamic __o_size);
		static ::hx::ObjectPtr< FlxTypedEmitter_obj > __alloc(::hx::Ctx *_hx_ctx,::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y, ::Dynamic __o_size);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxTypedEmitter_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxTypedEmitter",96,29,e7,49); }

		static Float randomBounds( ::framework::flixel::util::helpers::FlxBounds bounds);
		static ::Dynamic randomBounds_dyn();

		::hx::Class particleClass;
		 ::Dynamic particleFactory;
		Dynamic particleFactory_dyn() { return particleFactory;}
		bool emitting;
		Float frequency;
		Float x;
		Float y;
		Float width;
		Float height;
		int launchMode;
		 ::framework::flixel::math::FlxPointRange velocity;
		 ::framework::flixel::util::helpers::FlxBounds speed;
		 ::framework::flixel::util::helpers::FlxBounds launchAngle;
		 ::framework::flixel::util::helpers::FlxBounds lifespan;
		 ::framework::flixel::math::FlxPointRange scale;
		 ::framework::flixel::util::helpers::FlxBounds alpha;
		 ::framework::flixel::util::helpers::FlxBounds angle;
		 ::framework::flixel::util::helpers::FlxBounds angularVelocity;
		 ::framework::flixel::math::FlxPointRange drag;
		 ::framework::flixel::math::FlxPointRange acceleration;
		bool immovable;
		int _quantity;
		bool _explode;
		Float _timer;
		int _counter;
		bool _waitForKill;
		 ::framework::flixel::graphic::particle::FlxTypedEmitter makeParticles(::hx::Null< int >  width,::hx::Null< int >  height,::hx::Null< int >  color,::hx::Null< int >  quantity);
		::Dynamic makeParticles_dyn();

		 ::Dynamic createParticle();
		::Dynamic createParticle_dyn();

		 ::framework::flixel::graphic::particle::FlxTypedEmitter start(::hx::Null< bool >  explode,::hx::Null< Float >  frequency,::hx::Null< int >  quantity,::hx::Null< Float >  lifeSpan);
		::Dynamic start_dyn();

		void kill();

		void update(Float elapsed);

		void explode();
		::Dynamic explode_dyn();

		void emitContinuously(Float elapsed);
		::Dynamic emitContinuously_dyn();

		void emitParticleContinuously();
		::Dynamic emitParticleContinuously_dyn();

		void onFinished();
		::Dynamic onFinished_dyn();

		 ::Dynamic emitParticle();
		::Dynamic emitParticle_dyn();

		void setPosition(::hx::Null< Float >  x,::hx::Null< Float >  y);
		::Dynamic setPosition_dyn();

		 ::framework::flixel::graphic::particle::FlxTypedEmitter setXSpeed(Float min,Float max);
		::Dynamic setXSpeed_dyn();

		 ::framework::flixel::graphic::particle::FlxTypedEmitter setYSpeed(Float min,Float max);
		::Dynamic setYSpeed_dyn();

};

} // end namespace framework
} // end namespace flixel
} // end namespace graphic
} // end namespace particle

#endif /* INCLUDED_framework_flixel_graphic_particle_FlxTypedEmitter */ 
