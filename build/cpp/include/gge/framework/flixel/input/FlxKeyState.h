// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_input_FlxKeyState
#define INCLUDED_gge_framework_flixel_input_FlxKeyState

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS4(gge,framework,flixel,input,FlxKeyState)
HX_DECLARE_CLASS4(gge,framework,flixel,input,FlxKeys)

namespace gge{
namespace framework{
namespace flixel{
namespace input{


class HXCPP_CLASS_ATTRIBUTES FlxKeyState_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxKeyState_obj OBJ_;
		FlxKeyState_obj();

	public:
		enum { _hx_ClassId = 0x26606773 };

		void __construct(::Array< unsigned char > snapshot,int offset, ::gge::framework::flixel::input::FlxKeys owner);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.input.FlxKeyState")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.input.FlxKeyState"); }
		static ::hx::ObjectPtr< FlxKeyState_obj > __new(::Array< unsigned char > snapshot,int offset, ::gge::framework::flixel::input::FlxKeys owner);
		static ::hx::ObjectPtr< FlxKeyState_obj > __alloc(::hx::Ctx *_hx_ctx,::Array< unsigned char > snapshot,int offset, ::gge::framework::flixel::input::FlxKeys owner);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxKeyState_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxKeyState",64,f6,8b,df); }

		::Array< unsigned char > snapshot;
		int offset;
		 ::gge::framework::flixel::input::FlxKeys owner;
		bool check(int key);
		::Dynamic check_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace input

#endif /* INCLUDED_gge_framework_flixel_input_FlxKeyState */ 
