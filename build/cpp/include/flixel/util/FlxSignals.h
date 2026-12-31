// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_flixel_util_FlxSignals
#define INCLUDED_flixel_util_FlxSignals

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(flixel,util,FlxSignal)
HX_DECLARE_CLASS2(flixel,util,FlxSignals)
HX_DECLARE_CLASS2(flixel,util,FlxVoidSignal)

namespace flixel{
namespace util{


class HXCPP_CLASS_ATTRIBUTES FlxSignals_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxSignals_obj OBJ_;
		FlxSignals_obj();

	public:
		enum { _hx_ClassId = 0x124eb8db };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="flixel.util.FlxSignals")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"flixel.util.FlxSignals"); }
		static ::hx::ObjectPtr< FlxSignals_obj > __new();
		static ::hx::ObjectPtr< FlxSignals_obj > __alloc(::hx::Ctx *_hx_ctx);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxSignals_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxSignals",d9,26,0e,70); }

		 ::flixel::util::FlxSignal gameResized;
		 ::flixel::util::FlxVoidSignal preStateSwitch;
		 ::flixel::util::FlxVoidSignal postStateSwitch;
		 ::flixel::util::FlxVoidSignal preUpdate;
		 ::flixel::util::FlxVoidSignal postUpdate;
		 ::flixel::util::FlxVoidSignal preDraw;
		 ::flixel::util::FlxVoidSignal postDraw;
		 ::flixel::util::FlxVoidSignal focusGained;
		 ::flixel::util::FlxVoidSignal focusLost;
		 ::flixel::util::FlxVoidSignal resetGame;
};

} // end namespace flixel
} // end namespace util

#endif /* INCLUDED_flixel_util_FlxSignals */ 
