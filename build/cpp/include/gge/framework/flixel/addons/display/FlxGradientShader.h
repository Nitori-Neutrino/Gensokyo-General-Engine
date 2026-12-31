// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_addons_display_FlxGradientShader
#define INCLUDED_gge_framework_flixel_addons_display_FlxGradientShader

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_STACK_FRAME(_hx_pos_a2ab4c7e79e5658e_11_new)
HX_DECLARE_CLASS5(gge,framework,flixel,addons,display,FlxGradientShader)

namespace gge{
namespace framework{
namespace flixel{
namespace addons{
namespace display{


class HXCPP_CLASS_ATTRIBUTES FlxGradientShader_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxGradientShader_obj OBJ_;
		FlxGradientShader_obj();

	public:
		enum { _hx_ClassId = 0x24d1974d };

		void __construct(::hx::Null< int >  __o_bottomColor,::hx::Null< int >  __o_topColor);
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.framework.flixel.addons.display.FlxGradientShader")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.framework.flixel.addons.display.FlxGradientShader"); }

		inline static ::hx::ObjectPtr< FlxGradientShader_obj > __new(::hx::Null< int >  __o_bottomColor,::hx::Null< int >  __o_topColor) {
			::hx::ObjectPtr< FlxGradientShader_obj > __this = new FlxGradientShader_obj();
			__this->__construct(__o_bottomColor,__o_topColor);
			return __this;
		}

		inline static ::hx::ObjectPtr< FlxGradientShader_obj > __alloc(::hx::Ctx *_hx_ctx,::hx::Null< int >  __o_bottomColor,::hx::Null< int >  __o_topColor) {
			FlxGradientShader_obj *__this = (FlxGradientShader_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxGradientShader_obj), false, "gge.framework.flixel.addons.display.FlxGradientShader"));
			*(void **)__this = FlxGradientShader_obj::_hx_vtable;
{
            		int bottomColor = __o_bottomColor.Default(-16776961);
            		int topColor = __o_topColor.Default(-1);
            	HX_STACKFRAME(&_hx_pos_a2ab4c7e79e5658e_11_new)
HXLINE(  12)		( ( ::gge::framework::flixel::addons::display::FlxGradientShader)(__this) )->bottomColor = bottomColor;
HXLINE(  13)		( ( ::gge::framework::flixel::addons::display::FlxGradientShader)(__this) )->topColor = topColor;
            	}
		
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxGradientShader_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxGradientShader",27,bd,09,d0); }

		int bottomColor;
		int topColor;
};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace addons
} // end namespace display

#endif /* INCLUDED_gge_framework_flixel_addons_display_FlxGradientShader */ 
