// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_addons_display_FlxBlackBackgroundShader
#define INCLUDED_gge_framework_flixel_addons_display_FlxBlackBackgroundShader

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_STACK_FRAME(_hx_pos_4ba60dc22325afed_11_new)
HX_DECLARE_CLASS5(gge,framework,flixel,addons,display,FlxBlackBackgroundShader)

namespace gge{
namespace framework{
namespace flixel{
namespace addons{
namespace display{


class HXCPP_CLASS_ATTRIBUTES FlxBlackBackgroundShader_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxBlackBackgroundShader_obj OBJ_;
		FlxBlackBackgroundShader_obj();

	public:
		enum { _hx_ClassId = 0x4c642a7a };

		void __construct(::hx::Null< Float >  __o_threshold,::hx::Null< Float >  __o_softness,::hx::Null< int >  __o_glowColor,::hx::Null< Float >  __o_glowStrength,::hx::Null< Float >  __o_glowRadius);
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.framework.flixel.addons.display.FlxBlackBackgroundShader")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.framework.flixel.addons.display.FlxBlackBackgroundShader"); }

		inline static ::hx::ObjectPtr< FlxBlackBackgroundShader_obj > __new(::hx::Null< Float >  __o_threshold,::hx::Null< Float >  __o_softness,::hx::Null< int >  __o_glowColor,::hx::Null< Float >  __o_glowStrength,::hx::Null< Float >  __o_glowRadius) {
			::hx::ObjectPtr< FlxBlackBackgroundShader_obj > __this = new FlxBlackBackgroundShader_obj();
			__this->__construct(__o_threshold,__o_softness,__o_glowColor,__o_glowStrength,__o_glowRadius);
			return __this;
		}

		inline static ::hx::ObjectPtr< FlxBlackBackgroundShader_obj > __alloc(::hx::Ctx *_hx_ctx,::hx::Null< Float >  __o_threshold,::hx::Null< Float >  __o_softness,::hx::Null< int >  __o_glowColor,::hx::Null< Float >  __o_glowStrength,::hx::Null< Float >  __o_glowRadius) {
			FlxBlackBackgroundShader_obj *__this = (FlxBlackBackgroundShader_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxBlackBackgroundShader_obj), false, "gge.framework.flixel.addons.display.FlxBlackBackgroundShader"));
			*(void **)__this = FlxBlackBackgroundShader_obj::_hx_vtable;
{
            		Float threshold = __o_threshold.Default(((Float)0.02));
            		Float softness = __o_softness.Default(((Float)0.04));
            		int glowColor = __o_glowColor.Default(-1);
            		Float glowStrength = __o_glowStrength.Default(((Float)0.8));
            		Float glowRadius = __o_glowRadius.Default(6);
            	HX_STACKFRAME(&_hx_pos_4ba60dc22325afed_11_new)
HXLINE(  12)		( ( ::gge::framework::flixel::addons::display::FlxBlackBackgroundShader)(__this) )->threshold = threshold;
HXLINE(  13)		( ( ::gge::framework::flixel::addons::display::FlxBlackBackgroundShader)(__this) )->softness = softness;
HXLINE(  14)		( ( ::gge::framework::flixel::addons::display::FlxBlackBackgroundShader)(__this) )->glowColor = glowColor;
HXLINE(  15)		( ( ::gge::framework::flixel::addons::display::FlxBlackBackgroundShader)(__this) )->glowStrength = glowStrength;
HXLINE(  16)		( ( ::gge::framework::flixel::addons::display::FlxBlackBackgroundShader)(__this) )->glowRadius = glowRadius;
            	}
		
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxBlackBackgroundShader_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxBlackBackgroundShader",e0,d3,9f,f7); }

		Float threshold;
		Float softness;
		int glowColor;
		Float glowStrength;
		Float glowRadius;
};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace addons
} // end namespace display

#endif /* INCLUDED_gge_framework_flixel_addons_display_FlxBlackBackgroundShader */ 
