// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_script_api_G2EGameplayPermissions
#define INCLUDED_gge_script_api_G2EGameplayPermissions

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS3(gge,script,api,G2EGameplayPermissions)

namespace gge{
namespace script{
namespace api{


class HXCPP_CLASS_ATTRIBUTES G2EGameplayPermissions_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef G2EGameplayPermissions_obj OBJ_;
		G2EGameplayPermissions_obj();

	public:
		enum { _hx_ClassId = 0x1662f6ce };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.script.api.G2EGameplayPermissions")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.script.api.G2EGameplayPermissions"); }

		inline static ::hx::ObjectPtr< G2EGameplayPermissions_obj > __new() {
			::hx::ObjectPtr< G2EGameplayPermissions_obj > __this = new G2EGameplayPermissions_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< G2EGameplayPermissions_obj > __alloc(::hx::Ctx *_hx_ctx) {
			G2EGameplayPermissions_obj *__this = (G2EGameplayPermissions_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(G2EGameplayPermissions_obj), false, "gge.script.api.G2EGameplayPermissions"));
			*(void **)__this = G2EGameplayPermissions_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~G2EGameplayPermissions_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("G2EGameplayPermissions",84,4b,46,b8); }

		static ::Array< ::String > defaults();
		static ::Dynamic defaults_dyn();

		static ::String normalizeName(::String name);
		static ::Dynamic normalizeName_dyn();

		static bool isValidName(::String name);
		static ::Dynamic isValidName_dyn();

};

} // end namespace gge
} // end namespace script
} // end namespace api

#endif /* INCLUDED_gge_script_api_G2EGameplayPermissions */ 
