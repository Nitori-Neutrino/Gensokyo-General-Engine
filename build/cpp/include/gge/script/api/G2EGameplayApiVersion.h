// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_script_api_G2EGameplayApiVersion
#define INCLUDED_gge_script_api_G2EGameplayApiVersion

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS3(gge,script,api,G2EGameplayApiVersion)

namespace gge{
namespace script{
namespace api{


class HXCPP_CLASS_ATTRIBUTES G2EGameplayApiVersion_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef G2EGameplayApiVersion_obj OBJ_;
		G2EGameplayApiVersion_obj();

	public:
		enum { _hx_ClassId = 0x32bc1694 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.script.api.G2EGameplayApiVersion")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.script.api.G2EGameplayApiVersion"); }

		inline static ::hx::ObjectPtr< G2EGameplayApiVersion_obj > __new() {
			::hx::ObjectPtr< G2EGameplayApiVersion_obj > __this = new G2EGameplayApiVersion_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< G2EGameplayApiVersion_obj > __alloc(::hx::Ctx *_hx_ctx) {
			G2EGameplayApiVersion_obj *__this = (G2EGameplayApiVersion_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(G2EGameplayApiVersion_obj), false, "gge.script.api.G2EGameplayApiVersion"));
			*(void **)__this = G2EGameplayApiVersion_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~G2EGameplayApiVersion_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("G2EGameplayApiVersion",9e,4a,c6,b9); }

		static  ::Dynamic parse(::String version);
		static ::Dynamic parse_dyn();

		static ::String normalize(::String version);
		static ::Dynamic normalize_dyn();

		static bool isCompatible(::String required,::String hostVersion);
		static ::Dynamic isCompatible_dyn();

};

} // end namespace gge
} // end namespace script
} // end namespace api

#endif /* INCLUDED_gge_script_api_G2EGameplayApiVersion */ 
