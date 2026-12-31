// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_framework_flixel_graphic_effect_FlxMatrixSprite
#define INCLUDED_framework_flixel_graphic_effect_FlxMatrixSprite

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_framework_flixel_FlxSprite
#include <framework/flixel/FlxSprite.h>
#endif
HX_DECLARE_CLASS2(framework,flixel,FlxBasic)
HX_DECLARE_CLASS2(framework,flixel,FlxObject)
HX_DECLARE_CLASS2(framework,flixel,FlxSprite)
HX_DECLARE_CLASS4(framework,flixel,graphic,effect,FlxMatrixSprite)
HX_DECLARE_CLASS3(framework,flixel,math,FlxMatrix)

namespace framework{
namespace flixel{
namespace graphic{
namespace effect{


class HXCPP_CLASS_ATTRIBUTES FlxMatrixSprite_obj : public  ::framework::flixel::FlxSprite_obj
{
	public:
		typedef  ::framework::flixel::FlxSprite_obj super;
		typedef FlxMatrixSprite_obj OBJ_;
		FlxMatrixSprite_obj();

	public:
		enum { _hx_ClassId = 0x624164f5 };

		void __construct(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="framework.flixel.graphic.effect.FlxMatrixSprite")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"framework.flixel.graphic.effect.FlxMatrixSprite"); }
		static ::hx::ObjectPtr< FlxMatrixSprite_obj > __new(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y);
		static ::hx::ObjectPtr< FlxMatrixSprite_obj > __alloc(::hx::Ctx *_hx_ctx,::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxMatrixSprite_obj();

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
		::String __ToString() const { return HX_("FlxMatrixSprite",98,28,2c,28); }

		static void __boot();
		static  ::framework::flixel::math::FlxMatrix cameraMatrix;
		static  ::framework::flixel::math::FlxMatrix combinedMatrix;
		 ::framework::flixel::math::FlxMatrix matrix;
		bool useMatrix;
		void draw();

};

} // end namespace framework
} // end namespace flixel
} // end namespace graphic
} // end namespace effect

#endif /* INCLUDED_framework_flixel_graphic_effect_FlxMatrixSprite */ 
