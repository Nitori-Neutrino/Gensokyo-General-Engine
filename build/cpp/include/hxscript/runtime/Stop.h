// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_runtime_Stop
#define INCLUDED_hxscript_runtime_Stop

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(hxscript,runtime,Stop)
namespace hxscript{
namespace runtime{


class Stop_obj : public ::hx::EnumBase_obj
{
	typedef ::hx::EnumBase_obj super;
		typedef Stop_obj OBJ_;

	public:
		Stop_obj() {};
		HX_DO_ENUM_RTTI;
		static void __boot();
		static void __register();
		static bool __GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::String GetEnumName( ) const { return HX_("hxscript.runtime.Stop",ab,6a,2b,21); }
		::String __ToString() const { return HX_("Stop.",cc,81,43,17) + _hx_tag; }

		static ::hxscript::runtime::Stop SBreak;
		static inline ::hxscript::runtime::Stop SBreak_dyn() { return SBreak; }
		static ::hxscript::runtime::Stop SContinue;
		static inline ::hxscript::runtime::Stop SContinue_dyn() { return SContinue; }
		static ::hxscript::runtime::Stop SReturn;
		static inline ::hxscript::runtime::Stop SReturn_dyn() { return SReturn; }
};

} // end namespace hxscript
} // end namespace runtime

#endif /* INCLUDED_hxscript_runtime_Stop */ 
