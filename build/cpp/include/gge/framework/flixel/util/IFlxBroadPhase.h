// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_util_IFlxBroadPhase
#define INCLUDED_gge_framework_flixel_util_IFlxBroadPhase

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS3(gge,framework,flixel,FlxBasic)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxCamera)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxObject)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)
HX_DECLARE_CLASS4(gge,framework,flixel,util,IFlxBroadPhase)

namespace gge{
namespace framework{
namespace flixel{
namespace util{


class HXCPP_CLASS_ATTRIBUTES IFlxBroadPhase_obj {
	public:
		typedef ::hx::Object super;
		HX_DO_INTERFACE_RTTI;

		int (::hx::Object :: *_hx_get_kind)(); 
		static inline int get_kind( ::Dynamic _hx_) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			return (_hx_.mPtr->*( ::hx::interface_cast< ::gge::framework::flixel::util::IFlxBroadPhase_obj *>(_hx_.mPtr->_hx_getInterface(0x0fc0c999)))->_hx_get_kind)();
		}
		int (::hx::Object :: *_hx_get_memberCount)(); 
		static inline int get_memberCount( ::Dynamic _hx_) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			return (_hx_.mPtr->*( ::hx::interface_cast< ::gge::framework::flixel::util::IFlxBroadPhase_obj *>(_hx_.mPtr->_hx_getInterface(0x0fc0c999)))->_hx_get_memberCount)();
		}
		void (::hx::Object :: *_hx_clear)(); 
		static inline void clear( ::Dynamic _hx_) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			(_hx_.mPtr->*( ::hx::interface_cast< ::gge::framework::flixel::util::IFlxBroadPhase_obj *>(_hx_.mPtr->_hx_getInterface(0x0fc0c999)))->_hx_clear)();
		}
		bool (::hx::Object :: *_hx_remove)( ::gge::framework::flixel::FlxObject object); 
		static inline bool remove( ::Dynamic _hx_, ::gge::framework::flixel::FlxObject object) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			return (_hx_.mPtr->*( ::hx::interface_cast< ::gge::framework::flixel::util::IFlxBroadPhase_obj *>(_hx_.mPtr->_hx_getInterface(0x0fc0c999)))->_hx_remove)(object);
		}
		bool (::hx::Object :: *_hx_update)( ::gge::framework::flixel::FlxObject object); 
		static inline bool update( ::Dynamic _hx_, ::gge::framework::flixel::FlxObject object) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			return (_hx_.mPtr->*( ::hx::interface_cast< ::gge::framework::flixel::util::IFlxBroadPhase_obj *>(_hx_.mPtr->_hx_getInterface(0x0fc0c999)))->_hx_update)(object);
		}
		bool (::hx::Object :: *_hx_contains)( ::gge::framework::flixel::FlxObject object); 
		static inline bool contains( ::Dynamic _hx_, ::gge::framework::flixel::FlxObject object) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			return (_hx_.mPtr->*( ::hx::interface_cast< ::gge::framework::flixel::util::IFlxBroadPhase_obj *>(_hx_.mPtr->_hx_getInterface(0x0fc0c999)))->_hx_contains)(object);
		}
		void (::hx::Object :: *_hx_rebuild)(::Array< ::Dynamic> objects); 
		static inline void rebuild( ::Dynamic _hx_,::Array< ::Dynamic> objects) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			(_hx_.mPtr->*( ::hx::interface_cast< ::gge::framework::flixel::util::IFlxBroadPhase_obj *>(_hx_.mPtr->_hx_getInterface(0x0fc0c999)))->_hx_rebuild)(objects);
		}
		::Array< ::Dynamic> (::hx::Object :: *_hx_queryRect)(Float x,Float y,Float width,Float height,::Array< ::Dynamic> result); 
		static inline ::Array< ::Dynamic> queryRect( ::Dynamic _hx_,Float x,Float y,Float width,Float height,::Array< ::Dynamic> result) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			return (_hx_.mPtr->*( ::hx::interface_cast< ::gge::framework::flixel::util::IFlxBroadPhase_obj *>(_hx_.mPtr->_hx_getInterface(0x0fc0c999)))->_hx_queryRect)(x,y,width,height,result);
		}
		::Array< ::Dynamic> (::hx::Object :: *_hx_queryCircle)(Float cx,Float cy,Float radius,::Array< ::Dynamic> result); 
		static inline ::Array< ::Dynamic> queryCircle( ::Dynamic _hx_,Float cx,Float cy,Float radius,::Array< ::Dynamic> result) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			return (_hx_.mPtr->*( ::hx::interface_cast< ::gge::framework::flixel::util::IFlxBroadPhase_obj *>(_hx_.mPtr->_hx_getInterface(0x0fc0c999)))->_hx_queryCircle)(cx,cy,radius,result);
		}
		::Array< ::Dynamic> (::hx::Object :: *_hx_queryCamera)( ::gge::framework::flixel::FlxCamera camera,::Array< ::Dynamic> result); 
		static inline ::Array< ::Dynamic> queryCamera( ::Dynamic _hx_, ::gge::framework::flixel::FlxCamera camera,::Array< ::Dynamic> result) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			return (_hx_.mPtr->*( ::hx::interface_cast< ::gge::framework::flixel::util::IFlxBroadPhase_obj *>(_hx_.mPtr->_hx_getInterface(0x0fc0c999)))->_hx_queryCamera)(camera,result);
		}
		int (::hx::Object :: *_hx_forEachPair)( ::Dynamic callback); 
		static inline int forEachPair( ::Dynamic _hx_, ::Dynamic callback) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			return (_hx_.mPtr->*( ::hx::interface_cast< ::gge::framework::flixel::util::IFlxBroadPhase_obj *>(_hx_.mPtr->_hx_getInterface(0x0fc0c999)))->_hx_forEachPair)(callback);
		}
};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace util

#endif /* INCLUDED_gge_framework_flixel_util_IFlxBroadPhase */ 
