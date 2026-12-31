// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_error_Phase
#define INCLUDED_hxscript_error_Phase

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(hxscript,error,Phase)
namespace hxscript{
namespace error{


class Phase_obj : public ::hx::EnumBase_obj
{
	typedef ::hx::EnumBase_obj super;
		typedef Phase_obj OBJ_;

	public:
		Phase_obj() {};
		HX_DO_ENUM_RTTI;
		static void __boot();
		static void __register();
		static bool __GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::String GetEnumName( ) const { return HX_("hxscript.error.Phase",22,c7,a6,b7); }
		::String __ToString() const { return HX_("Phase.",b3,7f,ae,1e) + _hx_tag; }

		static ::hxscript::error::Phase PEmit;
		static inline ::hxscript::error::Phase PEmit_dyn() { return PEmit; }
		static ::hxscript::error::Phase PJit;
		static inline ::hxscript::error::Phase PJit_dyn() { return PJit; }
		static ::hxscript::error::Phase PLoad;
		static inline ::hxscript::error::Phase PLoad_dyn() { return PLoad; }
		static ::hxscript::error::Phase PParse;
		static inline ::hxscript::error::Phase PParse_dyn() { return PParse; }
		static ::hxscript::error::Phase PRun;
		static inline ::hxscript::error::Phase PRun_dyn() { return PRun; }
		static ::hxscript::error::Phase PSetup;
		static inline ::hxscript::error::Phase PSetup_dyn() { return PSetup; }
		static ::hxscript::error::Phase PType;
		static inline ::hxscript::error::Phase PType_dyn() { return PType; }
};

} // end namespace hxscript
} // end namespace error

#endif /* INCLUDED_hxscript_error_Phase */ 
