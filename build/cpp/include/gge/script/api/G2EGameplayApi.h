// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_script_api_G2EGameplayApi
#define INCLUDED_gge_script_api_G2EGameplayApi

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS3(gge,script,api,G2EGameplayApi)
HX_DECLARE_CLASS3(gge,script,api,G2EGameplayContext)
HX_DECLARE_CLASS3(gge,script,api,G2ENativeGameplayApi)
HX_DECLARE_CLASS1(haxe,IMap)
HX_DECLARE_CLASS2(haxe,ds,StringMap)

namespace gge{
namespace script{
namespace api{


class HXCPP_CLASS_ATTRIBUTES G2EGameplayApi_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef G2EGameplayApi_obj OBJ_;
		G2EGameplayApi_obj();

	public:
		enum { _hx_ClassId = 0x2be7ffac };

		void __construct(::Dynamic nativeApi,::String apiVersion);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.script.api.G2EGameplayApi")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.script.api.G2EGameplayApi"); }
		static ::hx::ObjectPtr< G2EGameplayApi_obj > __new(::Dynamic nativeApi,::String apiVersion);
		static ::hx::ObjectPtr< G2EGameplayApi_obj > __alloc(::hx::Ctx *_hx_ctx,::Dynamic nativeApi,::String apiVersion);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~G2EGameplayApi_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("G2EGameplayApi",9a,cb,d4,db); }

		::Dynamic nativeApi;
		::String apiVersion;
		 ::haxe::ds::StringMap contexts;
		::Array< ::String > contextOrder;
		 ::gge::script::api::G2EGameplayContext createContext(::String id,::String displayName,::String version,::String apiVersion);
		::Dynamic createContext_dyn();

		 ::gge::script::api::G2EGameplayContext ensureContext(::String id,::String displayName,::String version,::String apiVersion);
		::Dynamic ensureContext_dyn();

		bool removeContext(::String id);
		::Dynamic removeContext_dyn();

};

} // end namespace gge
} // end namespace script
} // end namespace api

#endif /* INCLUDED_gge_script_api_G2EGameplayApi */ 
