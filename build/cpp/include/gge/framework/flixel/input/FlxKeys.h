// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_input_FlxKeys
#define INCLUDED_gge_framework_flixel_input_FlxKeys

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS4(gge,framework,flixel,input,FlxKeyState)
HX_DECLARE_CLASS4(gge,framework,flixel,input,FlxKeys)
HX_DECLARE_CLASS1(haxe,IMap)
HX_DECLARE_CLASS2(haxe,ds,IntMap)

namespace gge{
namespace framework{
namespace flixel{
namespace input{


class HXCPP_CLASS_ATTRIBUTES FlxKeys_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxKeys_obj OBJ_;
		FlxKeys_obj();

	public:
		enum { _hx_ClassId = 0x033b0491 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.input.FlxKeys")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.input.FlxKeys"); }
		static ::hx::ObjectPtr< FlxKeys_obj > __new();
		static ::hx::ObjectPtr< FlxKeys_obj > __alloc(::hx::Ctx *_hx_ctx);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxKeys_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxKeys",66,1b,5f,d7); }

		::Array< unsigned char > snapshot;
		int snapshotFrame;
		int updateFrame;
		int injectedFrame;
		int revision;
		::Array< unsigned char > renderPressed;
		::Array< unsigned char > renderReleased;
		::Array< unsigned char > renderSavedPressed;
		::Array< unsigned char > renderSavedReleased;
		bool renderEdgesActive;
		bool renderInputSwapped;
		 ::gge::framework::flixel::input::FlxKeyState pressed;
		 ::gge::framework::flixel::input::FlxKeyState justPressed;
		 ::gge::framework::flixel::input::FlxKeyState justReleased;
		 ::haxe::ds::IntMap _keyListMap;
		void updateSnapshot();
		::Dynamic updateSnapshot_dyn();

		void loadNativeSnapshot(int frame);
		::Dynamic loadNativeSnapshot_dyn();

		void applyNativeFrame(int frame,::Array< unsigned char > down,::Array< unsigned char > pressed,::Array< unsigned char > released);
		::Dynamic applyNativeFrame_dyn();

		void copyState(::Array< bool > down,::Array< bool > justPressedStates,::Array< bool > justReleasedStates);
		::Dynamic copyState_dyn();

		void beginUpdate();
		::Dynamic beginUpdate_dyn();

		void beginRenderUpdate();
		::Dynamic beginRenderUpdate_dyn();

		void endRenderUpdate();
		::Dynamic endRenderUpdate_dyn();

		void clearRenderEdges();
		::Dynamic clearRenderEdges_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace input

#endif /* INCLUDED_gge_framework_flixel_input_FlxKeys */ 
