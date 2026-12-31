// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_framework_flixel_graphic_particle_FlxParticle
#define INCLUDED_framework_flixel_graphic_particle_FlxParticle

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_framework_flixel_FlxSprite
#include <framework/flixel/FlxSprite.h>
#endif
HX_DECLARE_CLASS2(engine,graphic,BitmapData)
HX_DECLARE_CLASS2(framework,flixel,FlxBasic)
HX_DECLARE_CLASS2(framework,flixel,FlxObject)
HX_DECLARE_CLASS2(framework,flixel,FlxSprite)
HX_DECLARE_CLASS4(framework,flixel,graphic,particle,FlxParticle)
HX_DECLARE_CLASS4(framework,flixel,util,helpers,FlxRange)

namespace framework{
namespace flixel{
namespace graphic{
namespace particle{


class HXCPP_CLASS_ATTRIBUTES FlxParticle_obj : public  ::framework::flixel::FlxSprite_obj
{
	public:
		typedef  ::framework::flixel::FlxSprite_obj super;
		typedef FlxParticle_obj OBJ_;
		FlxParticle_obj();

	public:
		enum { _hx_ClassId = 0x7b8edd78 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="framework.flixel.graphic.particle.FlxParticle")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"framework.flixel.graphic.particle.FlxParticle"); }
		static ::hx::ObjectPtr< FlxParticle_obj > __new();
		static ::hx::ObjectPtr< FlxParticle_obj > __alloc(::hx::Ctx *_hx_ctx);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxParticle_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxParticle",b8,18,a8,83); }

		Float lifespan;
		Float age;
		Float percent;
		Float angularVelocity;
		bool autoUpdateHitbox;
		 ::framework::flixel::util::helpers::FlxRange velocityRange;
		 ::framework::flixel::util::helpers::FlxRange angularVelocityRange;
		 ::framework::flixel::util::helpers::FlxRange scaleRange;
		 ::framework::flixel::util::helpers::FlxRange alphaRange;
		 ::framework::flixel::util::helpers::FlxRange dragRange;
		 ::framework::flixel::util::helpers::FlxRange accelerationRange;
		 ::framework::flixel::util::helpers::FlxRange elasticityRange;
		Float _delta;
		Float _baseWidth;
		Float _baseHeight;
		void update(Float elapsed);

		void updateHitbox();
		::Dynamic updateHitbox_dyn();

		bool loadGraphic( ::engine::graphic::BitmapData bitmap,::hx::Null< bool >  animated,::hx::Null< int >  frameWidth,::hx::Null< int >  frameHeight);

		void reset(Float x,Float y);

		void onEmit();
		::Dynamic onEmit_dyn();

};

} // end namespace framework
} // end namespace flixel
} // end namespace graphic
} // end namespace particle

#endif /* INCLUDED_framework_flixel_graphic_particle_FlxParticle */ 
