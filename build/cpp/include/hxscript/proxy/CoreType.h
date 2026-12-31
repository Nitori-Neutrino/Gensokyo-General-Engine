// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_proxy_CoreType
#define INCLUDED_hxscript_proxy_CoreType

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(hxscript,proxy,CoreType)
namespace hxscript{
namespace proxy{


class CoreType_obj : public ::hx::EnumBase_obj
{
	typedef ::hx::EnumBase_obj super;
		typedef CoreType_obj OBJ_;

	public:
		CoreType_obj() {};
		HX_DO_ENUM_RTTI;
		static void __boot();
		static void __register();
		static bool __GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::String GetEnumName( ) const { return HX_("hxscript.proxy.CoreType",cc,3b,33,03); }
		::String __ToString() const { return HX_("CoreType.",35,2a,a1,96) + _hx_tag; }

		static ::hxscript::proxy::CoreType CTBool;
		static inline ::hxscript::proxy::CoreType CTBool_dyn() { return CTBool; }
		static ::hxscript::proxy::CoreType CTFloat;
		static inline ::hxscript::proxy::CoreType CTFloat_dyn() { return CTFloat; }
		static ::hxscript::proxy::CoreType CTInt;
		static inline ::hxscript::proxy::CoreType CTInt_dyn() { return CTInt; }
};

} // end namespace hxscript
} // end namespace proxy

#endif /* INCLUDED_hxscript_proxy_CoreType */ 
