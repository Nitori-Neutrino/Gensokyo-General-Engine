// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_script_api_G2EGameplayInputFacade
#define INCLUDED_gge_script_api_G2EGameplayInputFacade

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS3(gge,script,api,G2EGameplayContext)
HX_DECLARE_CLASS3(gge,script,api,G2EGameplayInputFacade)

namespace gge{
namespace script{
namespace api{


class HXCPP_CLASS_ATTRIBUTES G2EGameplayInputFacade_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef G2EGameplayInputFacade_obj OBJ_;
		G2EGameplayInputFacade_obj();

	public:
		enum { _hx_ClassId = 0x2e636fb2 };

		void __construct( ::gge::script::api::G2EGameplayContext context);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.script.api.G2EGameplayInputFacade")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.script.api.G2EGameplayInputFacade"); }
		static ::hx::ObjectPtr< G2EGameplayInputFacade_obj > __new( ::gge::script::api::G2EGameplayContext context);
		static ::hx::ObjectPtr< G2EGameplayInputFacade_obj > __alloc(::hx::Ctx *_hx_ctx, ::gge::script::api::G2EGameplayContext context);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~G2EGameplayInputFacade_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("G2EGameplayInputFacade",04,cf,a4,82); }

		 ::gge::script::api::G2EGameplayContext context;
		bool allowed(::String action);
		::Dynamic allowed_dyn();

		bool isKeyDown(int virtualKey);
		::Dynamic isKeyDown_dyn();

		bool isKeyPressed(int virtualKey);
		::Dynamic isKeyPressed_dyn();

		bool isKeyReleased(int virtualKey);
		::Dynamic isKeyReleased_dyn();

		bool isMouseDown(int button);
		::Dynamic isMouseDown_dyn();

		bool isMousePressed(int button);
		::Dynamic isMousePressed_dyn();

		bool isMouseReleased(int button);
		::Dynamic isMouseReleased_dyn();

		int getMouseX();
		::Dynamic getMouseX_dyn();

		int getMouseY();
		::Dynamic getMouseY_dyn();

		bool isActionPressed(::String action);
		::Dynamic isActionPressed_dyn();

};

} // end namespace gge
} // end namespace script
} // end namespace api

#endif /* INCLUDED_gge_script_api_G2EGameplayInputFacade */ 
