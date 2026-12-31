// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_openfl_geom_ColorTransform
#define INCLUDED_openfl_geom_ColorTransform

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_STACK_FRAME(_hx_pos_82e72dbfef9da50a_15_new)
HX_DECLARE_CLASS2(openfl,geom,ColorTransform)

namespace openfl{
namespace geom{


class HXCPP_CLASS_ATTRIBUTES ColorTransform_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef ColorTransform_obj OBJ_;
		ColorTransform_obj();

	public:
		enum { _hx_ClassId = 0x5ba99a35 };

		void __construct(::hx::Null< Float >  __o_redMultiplier,::hx::Null< Float >  __o_greenMultiplier,::hx::Null< Float >  __o_blueMultiplier,::hx::Null< Float >  __o_alphaMultiplier,::hx::Null< Float >  __o_redOffset,::hx::Null< Float >  __o_greenOffset,::hx::Null< Float >  __o_blueOffset,::hx::Null< Float >  __o_alphaOffset);
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="openfl.geom.ColorTransform")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"openfl.geom.ColorTransform"); }

		inline static ::hx::ObjectPtr< ColorTransform_obj > __new(::hx::Null< Float >  __o_redMultiplier,::hx::Null< Float >  __o_greenMultiplier,::hx::Null< Float >  __o_blueMultiplier,::hx::Null< Float >  __o_alphaMultiplier,::hx::Null< Float >  __o_redOffset,::hx::Null< Float >  __o_greenOffset,::hx::Null< Float >  __o_blueOffset,::hx::Null< Float >  __o_alphaOffset) {
			::hx::ObjectPtr< ColorTransform_obj > __this = new ColorTransform_obj();
			__this->__construct(__o_redMultiplier,__o_greenMultiplier,__o_blueMultiplier,__o_alphaMultiplier,__o_redOffset,__o_greenOffset,__o_blueOffset,__o_alphaOffset);
			return __this;
		}

		inline static ::hx::ObjectPtr< ColorTransform_obj > __alloc(::hx::Ctx *_hx_ctx,::hx::Null< Float >  __o_redMultiplier,::hx::Null< Float >  __o_greenMultiplier,::hx::Null< Float >  __o_blueMultiplier,::hx::Null< Float >  __o_alphaMultiplier,::hx::Null< Float >  __o_redOffset,::hx::Null< Float >  __o_greenOffset,::hx::Null< Float >  __o_blueOffset,::hx::Null< Float >  __o_alphaOffset) {
			ColorTransform_obj *__this = (ColorTransform_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(ColorTransform_obj), false, "openfl.geom.ColorTransform"));
			*(void **)__this = ColorTransform_obj::_hx_vtable;
{
            		Float redMultiplier = __o_redMultiplier.Default(1);
            		Float greenMultiplier = __o_greenMultiplier.Default(1);
            		Float blueMultiplier = __o_blueMultiplier.Default(1);
            		Float alphaMultiplier = __o_alphaMultiplier.Default(1);
            		Float redOffset = __o_redOffset.Default(0);
            		Float greenOffset = __o_greenOffset.Default(0);
            		Float blueOffset = __o_blueOffset.Default(0);
            		Float alphaOffset = __o_alphaOffset.Default(0);
            	HX_STACKFRAME(&_hx_pos_82e72dbfef9da50a_15_new)
HXLINE(  16)		( ( ::openfl::geom::ColorTransform)(__this) )->redMultiplier = redMultiplier;
HXLINE(  17)		( ( ::openfl::geom::ColorTransform)(__this) )->greenMultiplier = greenMultiplier;
HXLINE(  18)		( ( ::openfl::geom::ColorTransform)(__this) )->blueMultiplier = blueMultiplier;
HXLINE(  19)		( ( ::openfl::geom::ColorTransform)(__this) )->alphaMultiplier = alphaMultiplier;
HXLINE(  20)		( ( ::openfl::geom::ColorTransform)(__this) )->redOffset = redOffset;
HXLINE(  21)		( ( ::openfl::geom::ColorTransform)(__this) )->greenOffset = greenOffset;
HXLINE(  22)		( ( ::openfl::geom::ColorTransform)(__this) )->blueOffset = blueOffset;
HXLINE(  23)		( ( ::openfl::geom::ColorTransform)(__this) )->alphaOffset = alphaOffset;
            	}
		
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~ColorTransform_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("ColorTransform",a9,6b,95,57); }

		Float alphaMultiplier;
		Float alphaOffset;
		Float redMultiplier;
		Float redOffset;
		Float greenMultiplier;
		Float greenOffset;
		Float blueMultiplier;
		Float blueOffset;
};

} // end namespace openfl
} // end namespace geom

#endif /* INCLUDED_openfl_geom_ColorTransform */ 
