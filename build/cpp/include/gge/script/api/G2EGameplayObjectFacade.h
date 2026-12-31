// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_script_api_G2EGameplayObjectFacade
#define INCLUDED_gge_script_api_G2EGameplayObjectFacade

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS3(gge,script,api,G2EGameplayContext)
HX_DECLARE_CLASS3(gge,script,api,G2EGameplayObjectFacade)

namespace gge{
namespace script{
namespace api{


class HXCPP_CLASS_ATTRIBUTES G2EGameplayObjectFacade_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef G2EGameplayObjectFacade_obj OBJ_;
		G2EGameplayObjectFacade_obj();

	public:
		enum { _hx_ClassId = 0x5325b6ef };

		void __construct( ::gge::script::api::G2EGameplayContext context);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.script.api.G2EGameplayObjectFacade")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.script.api.G2EGameplayObjectFacade"); }
		static ::hx::ObjectPtr< G2EGameplayObjectFacade_obj > __new( ::gge::script::api::G2EGameplayContext context);
		static ::hx::ObjectPtr< G2EGameplayObjectFacade_obj > __alloc(::hx::Ctx *_hx_ctx, ::gge::script::api::G2EGameplayContext context);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~G2EGameplayObjectFacade_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("G2EGameplayObjectFacade",79,81,2c,58); }

		 ::gge::script::api::G2EGameplayContext context;
		bool allowed(::String action);
		::Dynamic allowed_dyn();

		bool exists(::String objectId);
		::Dynamic exists_dyn();

		Float getX(::String objectId);
		::Dynamic getX_dyn();

		Float getY(::String objectId);
		::Dynamic getY_dyn();

		Float getWidth(::String objectId);
		::Dynamic getWidth_dyn();

		Float getHeight(::String objectId);
		::Dynamic getHeight_dyn();

		bool setPosition(::String objectId,Float x,Float y);
		::Dynamic setPosition_dyn();

		bool setSize(::String objectId,Float width,Float height);
		::Dynamic setSize_dyn();

		bool setActive(::String objectId,bool active);
		::Dynamic setActive_dyn();

		bool setVisible(::String objectId,bool visible);
		::Dynamic setVisible_dyn();

		bool destroy(::String objectId);
		::Dynamic destroy_dyn();

};

} // end namespace gge
} // end namespace script
} // end namespace api

#endif /* INCLUDED_gge_script_api_G2EGameplayObjectFacade */ 
