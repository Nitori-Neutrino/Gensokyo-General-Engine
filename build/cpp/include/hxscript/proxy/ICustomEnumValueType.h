// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_proxy_ICustomEnumValueType
#define INCLUDED_hxscript_proxy_ICustomEnumValueType

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_hxscript_proxy_ICustomType
#include <hxscript/proxy/ICustomType.h>
#endif
HX_DECLARE_CLASS2(hxscript,proxy,ICustomEnumValueType)
HX_DECLARE_CLASS2(hxscript,proxy,ICustomType)

namespace hxscript{
namespace proxy{


class HXCPP_CLASS_ATTRIBUTES ICustomEnumValueType_obj {
	public:
		typedef  ::hxscript::proxy::ICustomType_obj super;
		HX_DO_INTERFACE_RTTI;

		 ::Dynamic (::hx::Object :: *_hx_typeGetEnum)(); 
		static inline  ::Dynamic typeGetEnum( ::Dynamic _hx_) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			return (_hx_.mPtr->*( ::hx::interface_cast< ::hxscript::proxy::ICustomEnumValueType_obj *>(_hx_.mPtr->_hx_getInterface(0x0ae3a743)))->_hx_typeGetEnum)();
		}
		bool (::hx::Object :: *_hx_eq)(::Dynamic e); 
		static inline bool eq( ::Dynamic _hx_,::Dynamic e) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			return (_hx_.mPtr->*( ::hx::interface_cast< ::hxscript::proxy::ICustomEnumValueType_obj *>(_hx_.mPtr->_hx_getInterface(0x0ae3a743)))->_hx_eq)(e);
		}
};

} // end namespace hxscript
} // end namespace proxy

#endif /* INCLUDED_hxscript_proxy_ICustomEnumValueType */ 
