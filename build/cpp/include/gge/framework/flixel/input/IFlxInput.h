// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_input_IFlxInput
#define INCLUDED_gge_framework_flixel_input_IFlxInput

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS4(gge,framework,flixel,input,IFlxInput)

namespace gge{
namespace framework{
namespace flixel{
namespace input{


class HXCPP_CLASS_ATTRIBUTES IFlxInput_obj {
	public:
		typedef ::hx::Object super;
		HX_DO_INTERFACE_RTTI;

		int (::hx::Object :: *_hx_get_state)(); 
		static inline int get_state( ::Dynamic _hx_) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			return (_hx_.mPtr->*( ::hx::interface_cast< ::gge::framework::flixel::input::IFlxInput_obj *>(_hx_.mPtr->_hx_getInterface(0xee0396cc)))->_hx_get_state)();
		}
		bool (::hx::Object :: *_hx_isPressed)(); 
		static inline bool isPressed( ::Dynamic _hx_) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			return (_hx_.mPtr->*( ::hx::interface_cast< ::gge::framework::flixel::input::IFlxInput_obj *>(_hx_.mPtr->_hx_getInterface(0xee0396cc)))->_hx_isPressed)();
		}
		bool (::hx::Object :: *_hx_isJustPressed)(); 
		static inline bool isJustPressed( ::Dynamic _hx_) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			return (_hx_.mPtr->*( ::hx::interface_cast< ::gge::framework::flixel::input::IFlxInput_obj *>(_hx_.mPtr->_hx_getInterface(0xee0396cc)))->_hx_isJustPressed)();
		}
		bool (::hx::Object :: *_hx_isJustReleased)(); 
		static inline bool isJustReleased( ::Dynamic _hx_) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			return (_hx_.mPtr->*( ::hx::interface_cast< ::gge::framework::flixel::input::IFlxInput_obj *>(_hx_.mPtr->_hx_getInterface(0xee0396cc)))->_hx_isJustReleased)();
		}
		bool (::hx::Object :: *_hx_isReleased)(); 
		static inline bool isReleased( ::Dynamic _hx_) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			return (_hx_.mPtr->*( ::hx::interface_cast< ::gge::framework::flixel::input::IFlxInput_obj *>(_hx_.mPtr->_hx_getInterface(0xee0396cc)))->_hx_isReleased)();
		}
		bool (::hx::Object :: *_hx_hasState)(int state); 
		static inline bool hasState( ::Dynamic _hx_,int state) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			return (_hx_.mPtr->*( ::hx::interface_cast< ::gge::framework::flixel::input::IFlxInput_obj *>(_hx_.mPtr->_hx_getInterface(0xee0396cc)))->_hx_hasState)(state);
		}
};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace input

#endif /* INCLUDED_gge_framework_flixel_input_IFlxInput */ 
