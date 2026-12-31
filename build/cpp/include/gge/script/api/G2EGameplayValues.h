// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_script_api_G2EGameplayValues
#define INCLUDED_gge_script_api_G2EGameplayValues

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS3(gge,script,api,G2EGameplayValues)

namespace gge{
namespace script{
namespace api{


class HXCPP_CLASS_ATTRIBUTES G2EGameplayValues_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef G2EGameplayValues_obj OBJ_;
		G2EGameplayValues_obj();

	public:
		enum { _hx_ClassId = 0x2578b2f4 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.script.api.G2EGameplayValues")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.script.api.G2EGameplayValues"); }

		inline static ::hx::ObjectPtr< G2EGameplayValues_obj > __new() {
			::hx::ObjectPtr< G2EGameplayValues_obj > __this = new G2EGameplayValues_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< G2EGameplayValues_obj > __alloc(::hx::Ctx *_hx_ctx) {
			G2EGameplayValues_obj *__this = (G2EGameplayValues_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(G2EGameplayValues_obj), false, "gge.script.api.G2EGameplayValues"));
			*(void **)__this = G2EGameplayValues_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~G2EGameplayValues_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("G2EGameplayValues",e2,94,97,99); }

		static bool isNumber( ::Dynamic value);
		static ::Dynamic isNumber_dyn();

		static  ::Dynamic normalize( ::Dynamic value);
		static ::Dynamic normalize_dyn();

};

} // end namespace gge
} // end namespace script
} // end namespace api

#endif /* INCLUDED_gge_script_api_G2EGameplayValues */ 
