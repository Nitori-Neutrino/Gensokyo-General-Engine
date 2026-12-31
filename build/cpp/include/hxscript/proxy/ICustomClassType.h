// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_proxy_ICustomClassType
#define INCLUDED_hxscript_proxy_ICustomClassType

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_hxscript_proxy_ICustomType
#include <hxscript/proxy/ICustomType.h>
#endif
HX_DECLARE_CLASS2(hxscript,proxy,ICustomClassType)
HX_DECLARE_CLASS2(hxscript,proxy,ICustomType)

namespace hxscript{
namespace proxy{


class HXCPP_CLASS_ATTRIBUTES ICustomClassType_obj {
	public:
		typedef  ::hxscript::proxy::ICustomType_obj super;
		HX_DO_INTERFACE_RTTI;

		 ::Dynamic (::hx::Object :: *_hx_typeCreateInstance)(::cpp::VirtualArray args); 
		static inline  ::Dynamic typeCreateInstance( ::Dynamic _hx_,::cpp::VirtualArray args) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			return (_hx_.mPtr->*( ::hx::interface_cast< ::hxscript::proxy::ICustomClassType_obj *>(_hx_.mPtr->_hx_getInterface(0xc388f24b)))->_hx_typeCreateInstance)(args);
		}
		::Array< ::String > (::hx::Object :: *_hx_typeGetInstanceFields)(); 
		static inline ::Array< ::String > typeGetInstanceFields( ::Dynamic _hx_) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			return (_hx_.mPtr->*( ::hx::interface_cast< ::hxscript::proxy::ICustomClassType_obj *>(_hx_.mPtr->_hx_getInterface(0xc388f24b)))->_hx_typeGetInstanceFields)();
		}
		::Array< ::String > (::hx::Object :: *_hx_typeGetClassFields)(); 
		static inline ::Array< ::String > typeGetClassFields( ::Dynamic _hx_) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			return (_hx_.mPtr->*( ::hx::interface_cast< ::hxscript::proxy::ICustomClassType_obj *>(_hx_.mPtr->_hx_getInterface(0xc388f24b)))->_hx_typeGetClassFields)();
		}
		 ::Dynamic (::hx::Object :: *_hx_typeGetClass)(); 
		static inline  ::Dynamic typeGetClass( ::Dynamic _hx_) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			return (_hx_.mPtr->*( ::hx::interface_cast< ::hxscript::proxy::ICustomClassType_obj *>(_hx_.mPtr->_hx_getInterface(0xc388f24b)))->_hx_typeGetClass)();
		}
};

} // end namespace hxscript
} // end namespace proxy

#endif /* INCLUDED_hxscript_proxy_ICustomClassType */ 
