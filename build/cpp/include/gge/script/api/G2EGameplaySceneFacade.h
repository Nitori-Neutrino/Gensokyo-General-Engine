// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_script_api_G2EGameplaySceneFacade
#define INCLUDED_gge_script_api_G2EGameplaySceneFacade

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS3(gge,script,api,G2EGameplayContext)
HX_DECLARE_CLASS3(gge,script,api,G2EGameplaySceneFacade)

namespace gge{
namespace script{
namespace api{


class HXCPP_CLASS_ATTRIBUTES G2EGameplaySceneFacade_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef G2EGameplaySceneFacade_obj OBJ_;
		G2EGameplaySceneFacade_obj();

	public:
		enum { _hx_ClassId = 0x30ffd7d8 };

		void __construct( ::gge::script::api::G2EGameplayContext context);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.script.api.G2EGameplaySceneFacade")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.script.api.G2EGameplaySceneFacade"); }
		static ::hx::ObjectPtr< G2EGameplaySceneFacade_obj > __new( ::gge::script::api::G2EGameplayContext context);
		static ::hx::ObjectPtr< G2EGameplaySceneFacade_obj > __alloc(::hx::Ctx *_hx_ctx, ::gge::script::api::G2EGameplayContext context);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~G2EGameplaySceneFacade_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("G2EGameplaySceneFacade",c6,41,9f,37); }

		 ::gge::script::api::G2EGameplayContext context;
		bool allowed(::String action);
		::Dynamic allowed_dyn();

		::String getCurrentId();
		::Dynamic getCurrentId_dyn();

		bool switchScene(::String sceneId,::String payload);
		::Dynamic switchScene_dyn();

};

} // end namespace gge
} // end namespace script
} // end namespace api

#endif /* INCLUDED_gge_script_api_G2EGameplaySceneFacade */ 
