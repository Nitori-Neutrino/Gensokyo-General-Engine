// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_game_fnf_State
#define INCLUDED_game_fnf_State

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_framework_flixel_FlxState
#include <framework/flixel/FlxState.h>
#endif
HX_DECLARE_CLASS2(framework,flixel,FlxBasic)
HX_DECLARE_CLASS2(framework,flixel,FlxObject)
HX_DECLARE_CLASS2(framework,flixel,FlxSprite)
HX_DECLARE_CLASS2(framework,flixel,FlxState)
HX_DECLARE_CLASS3(framework,flixel,group,FlxTypedContainer)
HX_DECLARE_CLASS3(framework,flixel,group,FlxTypedGroup)
HX_DECLARE_CLASS2(game,fnf,State)

namespace game{
namespace fnf{


class HXCPP_CLASS_ATTRIBUTES State_obj : public  ::framework::flixel::FlxState_obj
{
	public:
		typedef  ::framework::flixel::FlxState_obj super;
		typedef State_obj OBJ_;
		State_obj();

	public:
		enum { _hx_ClassId = 0x7d276301 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="game.fnf.State")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"game.fnf.State"); }
		static ::hx::ObjectPtr< State_obj > __new();
		static ::hx::ObjectPtr< State_obj > __alloc(::hx::Ctx *_hx_ctx);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~State_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("State",f1,e5,38,17); }

		::String path;
		 ::framework::flixel::FlxSprite obj_image;
		void create();

		void update(Float elapsed);

};

} // end namespace game
} // end namespace fnf

#endif /* INCLUDED_game_fnf_State */ 
