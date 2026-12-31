// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_proxy_ICustomEnumType
#define INCLUDED_hxscript_proxy_ICustomEnumType

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_hxscript_proxy_ICustomType
#include <hxscript/proxy/ICustomType.h>
#endif
HX_DECLARE_CLASS2(hxscript,proxy,ICustomEnumType)
HX_DECLARE_CLASS2(hxscript,proxy,ICustomType)

namespace hxscript{
namespace proxy{


class HXCPP_CLASS_ATTRIBUTES ICustomEnumType_obj {
	public:
		typedef  ::hxscript::proxy::ICustomType_obj super;
		HX_DO_INTERFACE_RTTI;

		 ::Dynamic (::hx::Object :: *_hx_typeCreateEnumIndex)(int index,::cpp::VirtualArray params); 
		static inline  ::Dynamic typeCreateEnumIndex( ::Dynamic _hx_,int index,::cpp::VirtualArray params) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			return (_hx_.mPtr->*( ::hx::interface_cast< ::hxscript::proxy::ICustomEnumType_obj *>(_hx_.mPtr->_hx_getInterface(0x03644942)))->_hx_typeCreateEnumIndex)(index,params);
		}
		 ::Dynamic (::hx::Object :: *_hx_typeCreateEnum)(::String constr,::cpp::VirtualArray params); 
		static inline  ::Dynamic typeCreateEnum( ::Dynamic _hx_,::String constr,::cpp::VirtualArray params) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			return (_hx_.mPtr->*( ::hx::interface_cast< ::hxscript::proxy::ICustomEnumType_obj *>(_hx_.mPtr->_hx_getInterface(0x03644942)))->_hx_typeCreateEnum)(constr,params);
		}
		::Array< ::String > (::hx::Object :: *_hx_typeGetEnumConstructs)(); 
		static inline ::Array< ::String > typeGetEnumConstructs( ::Dynamic _hx_) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			return (_hx_.mPtr->*( ::hx::interface_cast< ::hxscript::proxy::ICustomEnumType_obj *>(_hx_.mPtr->_hx_getInterface(0x03644942)))->_hx_typeGetEnumConstructs)();
		}
};

} // end namespace hxscript
} // end namespace proxy

#endif /* INCLUDED_hxscript_proxy_ICustomEnumType */ 
