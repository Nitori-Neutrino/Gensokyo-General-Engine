// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_types_IScriptedInstance
#define INCLUDED_hxscript_types_IScriptedInstance

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_hxscript_proxy_ICustomClassType
#include <hxscript/proxy/ICustomClassType.h>
#endif
#ifndef INCLUDED_hxscript_proxy_ICustomReflection
#include <hxscript/proxy/ICustomReflection.h>
#endif
HX_DECLARE_CLASS1(haxe,IMap)
HX_DECLARE_CLASS2(haxe,ds,StringMap)
HX_DECLARE_CLASS2(hxscript,proxy,ICustomClassType)
HX_DECLARE_CLASS2(hxscript,proxy,ICustomReflection)
HX_DECLARE_CLASS2(hxscript,proxy,ICustomType)
HX_DECLARE_CLASS2(hxscript,types,IScriptedInstance)
HX_DECLARE_CLASS2(hxscript,types,IScriptedType)
HX_DECLARE_CLASS2(hxscript,types,ScriptedClass)

namespace hxscript{
namespace types{


class HXCPP_CLASS_ATTRIBUTES IScriptedInstance_obj {
	public:
		typedef  ::hxscript::proxy::ICustomClassType_obj super;
		HX_DO_INTERFACE_RTTI;

		 ::Dynamic (::hx::Object :: *_hx_typeCreateInstance)(::cpp::VirtualArray args); 
		static inline  ::Dynamic typeCreateInstance( ::Dynamic _hx_,::cpp::VirtualArray args) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			return (_hx_.mPtr->*( ::hx::interface_cast< ::hxscript::types::IScriptedInstance_obj *>(_hx_.mPtr->_hx_getInterface(0xd6b5654a)))->_hx_typeCreateInstance)(args);
		}
		::Array< ::String > (::hx::Object :: *_hx_typeGetInstanceFields)(); 
		static inline ::Array< ::String > typeGetInstanceFields( ::Dynamic _hx_) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			return (_hx_.mPtr->*( ::hx::interface_cast< ::hxscript::types::IScriptedInstance_obj *>(_hx_.mPtr->_hx_getInterface(0xd6b5654a)))->_hx_typeGetInstanceFields)();
		}
		::Array< ::String > (::hx::Object :: *_hx_typeGetClassFields)(); 
		static inline ::Array< ::String > typeGetClassFields( ::Dynamic _hx_) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			return (_hx_.mPtr->*( ::hx::interface_cast< ::hxscript::types::IScriptedInstance_obj *>(_hx_.mPtr->_hx_getInterface(0xd6b5654a)))->_hx_typeGetClassFields)();
		}
		 ::Dynamic (::hx::Object :: *_hx_typeGetClass)(); 
		static inline  ::Dynamic typeGetClass( ::Dynamic _hx_) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			return (_hx_.mPtr->*( ::hx::interface_cast< ::hxscript::types::IScriptedInstance_obj *>(_hx_.mPtr->_hx_getInterface(0xd6b5654a)))->_hx_typeGetClass)();
		}
		void (::hx::Object :: *_hx__hx___scriptConstruct)( ::hxscript::types::ScriptedClass base,::cpp::VirtualArray arguments); 
		static inline void _hx___scriptConstruct( ::Dynamic _hx_, ::hxscript::types::ScriptedClass base,::cpp::VirtualArray arguments) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			(_hx_.mPtr->*( ::hx::interface_cast< ::hxscript::types::IScriptedInstance_obj *>(_hx_.mPtr->_hx_getInterface(0xd6b5654a)))->_hx__hx___scriptConstruct)(base,arguments);
		}
};

} // end namespace hxscript
} // end namespace types

#endif /* INCLUDED_hxscript_types_IScriptedInstance */ 
