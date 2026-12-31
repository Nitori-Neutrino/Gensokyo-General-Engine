// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_proxy_ICustomReflection
#define INCLUDED_hxscript_proxy_ICustomReflection

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(hxscript,proxy,ICustomReflection)

namespace hxscript{
namespace proxy{


class HXCPP_CLASS_ATTRIBUTES ICustomReflection_obj {
	public:
		typedef ::hx::Object super;
		HX_DO_INTERFACE_RTTI;

		bool (::hx::Object :: *_hx_reflectHasField)(::String field); 
		static inline bool reflectHasField( ::Dynamic _hx_,::String field) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			return (_hx_.mPtr->*( ::hx::interface_cast< ::hxscript::proxy::ICustomReflection_obj *>(_hx_.mPtr->_hx_getInterface(0xd5a48052)))->_hx_reflectHasField)(field);
		}
		 ::Dynamic (::hx::Object :: *_hx_reflectGetField)(::String field); 
		static inline  ::Dynamic reflectGetField( ::Dynamic _hx_,::String field) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			return (_hx_.mPtr->*( ::hx::interface_cast< ::hxscript::proxy::ICustomReflection_obj *>(_hx_.mPtr->_hx_getInterface(0xd5a48052)))->_hx_reflectGetField)(field);
		}
		 ::Dynamic (::hx::Object :: *_hx_reflectSetField)(::String field, ::Dynamic value); 
		static inline  ::Dynamic reflectSetField( ::Dynamic _hx_,::String field, ::Dynamic value) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			return (_hx_.mPtr->*( ::hx::interface_cast< ::hxscript::proxy::ICustomReflection_obj *>(_hx_.mPtr->_hx_getInterface(0xd5a48052)))->_hx_reflectSetField)(field,value);
		}
		 ::Dynamic (::hx::Object :: *_hx_reflectGetProperty)(::String property); 
		static inline  ::Dynamic reflectGetProperty( ::Dynamic _hx_,::String property) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			return (_hx_.mPtr->*( ::hx::interface_cast< ::hxscript::proxy::ICustomReflection_obj *>(_hx_.mPtr->_hx_getInterface(0xd5a48052)))->_hx_reflectGetProperty)(property);
		}
		 ::Dynamic (::hx::Object :: *_hx_reflectSetProperty)(::String property, ::Dynamic value); 
		static inline  ::Dynamic reflectSetProperty( ::Dynamic _hx_,::String property, ::Dynamic value) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			return (_hx_.mPtr->*( ::hx::interface_cast< ::hxscript::proxy::ICustomReflection_obj *>(_hx_.mPtr->_hx_getInterface(0xd5a48052)))->_hx_reflectSetProperty)(property,value);
		}
		::Array< ::String > (::hx::Object :: *_hx_reflectListFields)(); 
		static inline ::Array< ::String > reflectListFields( ::Dynamic _hx_) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			return (_hx_.mPtr->*( ::hx::interface_cast< ::hxscript::proxy::ICustomReflection_obj *>(_hx_.mPtr->_hx_getInterface(0xd5a48052)))->_hx_reflectListFields)();
		}
};

} // end namespace hxscript
} // end namespace proxy

#endif /* INCLUDED_hxscript_proxy_ICustomReflection */ 
