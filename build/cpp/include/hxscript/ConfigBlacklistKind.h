// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_ConfigBlacklistKind
#define INCLUDED_hxscript_ConfigBlacklistKind

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS1(hxscript,ConfigBlacklistKind)
namespace hxscript{


class ConfigBlacklistKind_obj : public ::hx::EnumBase_obj
{
	typedef ::hx::EnumBase_obj super;
		typedef ConfigBlacklistKind_obj OBJ_;

	public:
		ConfigBlacklistKind_obj() {};
		HX_DO_ENUM_RTTI;
		static void __boot();
		static void __register();
		static bool __GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::String GetEnumName( ) const { return HX_("hxscript.ConfigBlacklistKind",7c,f6,21,f1); }
		::String __ToString() const { return HX_("ConfigBlacklistKind.",ff,e7,83,69) + _hx_tag; }

		static ::hxscript::ConfigBlacklistKind ByModule;
		static inline ::hxscript::ConfigBlacklistKind ByModule_dyn() { return ByModule; }
		static ::hxscript::ConfigBlacklistKind ByPackage(bool recursive);
		static ::Dynamic ByPackage_dyn();
		static ::hxscript::ConfigBlacklistKind ByType;
		static inline ::hxscript::ConfigBlacklistKind ByType_dyn() { return ByType; }
};

} // end namespace hxscript

#endif /* INCLUDED_hxscript_ConfigBlacklistKind */ 
