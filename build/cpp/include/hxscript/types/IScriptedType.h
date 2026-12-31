// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_types_IScriptedType
#define INCLUDED_hxscript_types_IScriptedType

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS1(hxscript,Environment)
HX_DECLARE_CLASS2(hxscript,runtime,Interp)
HX_DECLARE_CLASS2(hxscript,types,IScriptedType)

namespace hxscript{
namespace types{


class HXCPP_CLASS_ATTRIBUTES IScriptedType_obj {
	public:
		typedef ::hx::Object super;
		HX_DO_INTERFACE_RTTI;

		void (::hx::Object :: *_hx_init)( ::hxscript::Environment env, ::hxscript::runtime::Interp baseInterp,::hx::Null< bool >  restore); 
		static inline void init( ::Dynamic _hx_, ::hxscript::Environment env, ::hxscript::runtime::Interp baseInterp,::hx::Null< bool >  restore) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			(_hx_.mPtr->*( ::hx::interface_cast< ::hxscript::types::IScriptedType_obj *>(_hx_.mPtr->_hx_getInterface(0x9390f9ef)))->_hx_init)(env,baseInterp,restore);
		}
};

} // end namespace hxscript
} // end namespace types

#endif /* INCLUDED_hxscript_types_IScriptedType */ 
