// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_script_api_G2ENativeGameplayApi
#define INCLUDED_gge_script_api_G2ENativeGameplayApi

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS3(gge,script,api,G2ENativeGameplayApi)

namespace gge{
namespace script{
namespace api{


class HXCPP_CLASS_ATTRIBUTES G2ENativeGameplayApi_obj {
	public:
		typedef ::hx::Object super;
		HX_DO_INTERFACE_RTTI;

		::String (::hx::Object :: *_hx_getEngineName)(); 
		static inline ::String getEngineName( ::Dynamic _hx_) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			return (_hx_.mPtr->*( ::hx::interface_cast< ::gge::script::api::G2ENativeGameplayApi_obj *>(_hx_.mPtr->_hx_getInterface(0x37b27dcd)))->_hx_getEngineName)();
		}
		::String (::hx::Object :: *_hx_getEngineVersion)(); 
		static inline ::String getEngineVersion( ::Dynamic _hx_) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			return (_hx_.mPtr->*( ::hx::interface_cast< ::gge::script::api::G2ENativeGameplayApi_obj *>(_hx_.mPtr->_hx_getInterface(0x37b27dcd)))->_hx_getEngineVersion)();
		}
		bool (::hx::Object :: *_hx_objectExists)(::String objectId); 
		static inline bool objectExists( ::Dynamic _hx_,::String objectId) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			return (_hx_.mPtr->*( ::hx::interface_cast< ::gge::script::api::G2ENativeGameplayApi_obj *>(_hx_.mPtr->_hx_getInterface(0x37b27dcd)))->_hx_objectExists)(objectId);
		}
		Float (::hx::Object :: *_hx_objectGetX)(::String objectId); 
		static inline Float objectGetX( ::Dynamic _hx_,::String objectId) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			return (_hx_.mPtr->*( ::hx::interface_cast< ::gge::script::api::G2ENativeGameplayApi_obj *>(_hx_.mPtr->_hx_getInterface(0x37b27dcd)))->_hx_objectGetX)(objectId);
		}
		Float (::hx::Object :: *_hx_objectGetY)(::String objectId); 
		static inline Float objectGetY( ::Dynamic _hx_,::String objectId) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			return (_hx_.mPtr->*( ::hx::interface_cast< ::gge::script::api::G2ENativeGameplayApi_obj *>(_hx_.mPtr->_hx_getInterface(0x37b27dcd)))->_hx_objectGetY)(objectId);
		}
		Float (::hx::Object :: *_hx_objectGetWidth)(::String objectId); 
		static inline Float objectGetWidth( ::Dynamic _hx_,::String objectId) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			return (_hx_.mPtr->*( ::hx::interface_cast< ::gge::script::api::G2ENativeGameplayApi_obj *>(_hx_.mPtr->_hx_getInterface(0x37b27dcd)))->_hx_objectGetWidth)(objectId);
		}
		Float (::hx::Object :: *_hx_objectGetHeight)(::String objectId); 
		static inline Float objectGetHeight( ::Dynamic _hx_,::String objectId) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			return (_hx_.mPtr->*( ::hx::interface_cast< ::gge::script::api::G2ENativeGameplayApi_obj *>(_hx_.mPtr->_hx_getInterface(0x37b27dcd)))->_hx_objectGetHeight)(objectId);
		}
		bool (::hx::Object :: *_hx_objectSetPosition)(::String objectId,Float x,Float y); 
		static inline bool objectSetPosition( ::Dynamic _hx_,::String objectId,Float x,Float y) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			return (_hx_.mPtr->*( ::hx::interface_cast< ::gge::script::api::G2ENativeGameplayApi_obj *>(_hx_.mPtr->_hx_getInterface(0x37b27dcd)))->_hx_objectSetPosition)(objectId,x,y);
		}
		bool (::hx::Object :: *_hx_objectSetSize)(::String objectId,Float width,Float height); 
		static inline bool objectSetSize( ::Dynamic _hx_,::String objectId,Float width,Float height) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			return (_hx_.mPtr->*( ::hx::interface_cast< ::gge::script::api::G2ENativeGameplayApi_obj *>(_hx_.mPtr->_hx_getInterface(0x37b27dcd)))->_hx_objectSetSize)(objectId,width,height);
		}
		bool (::hx::Object :: *_hx_objectSetActive)(::String objectId,bool active); 
		static inline bool objectSetActive( ::Dynamic _hx_,::String objectId,bool active) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			return (_hx_.mPtr->*( ::hx::interface_cast< ::gge::script::api::G2ENativeGameplayApi_obj *>(_hx_.mPtr->_hx_getInterface(0x37b27dcd)))->_hx_objectSetActive)(objectId,active);
		}
		bool (::hx::Object :: *_hx_objectSetVisible)(::String objectId,bool visible); 
		static inline bool objectSetVisible( ::Dynamic _hx_,::String objectId,bool visible) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			return (_hx_.mPtr->*( ::hx::interface_cast< ::gge::script::api::G2ENativeGameplayApi_obj *>(_hx_.mPtr->_hx_getInterface(0x37b27dcd)))->_hx_objectSetVisible)(objectId,visible);
		}
		bool (::hx::Object :: *_hx_objectDestroy)(::String objectId); 
		static inline bool objectDestroy( ::Dynamic _hx_,::String objectId) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			return (_hx_.mPtr->*( ::hx::interface_cast< ::gge::script::api::G2ENativeGameplayApi_obj *>(_hx_.mPtr->_hx_getInterface(0x37b27dcd)))->_hx_objectDestroy)(objectId);
		}
		bool (::hx::Object :: *_hx_resourceExists)(::String key); 
		static inline bool resourceExists( ::Dynamic _hx_,::String key) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			return (_hx_.mPtr->*( ::hx::interface_cast< ::gge::script::api::G2ENativeGameplayApi_obj *>(_hx_.mPtr->_hx_getInterface(0x37b27dcd)))->_hx_resourceExists)(key);
		}
		bool (::hx::Object :: *_hx_resourceAcquire)(::String key); 
		static inline bool resourceAcquire( ::Dynamic _hx_,::String key) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			return (_hx_.mPtr->*( ::hx::interface_cast< ::gge::script::api::G2ENativeGameplayApi_obj *>(_hx_.mPtr->_hx_getInterface(0x37b27dcd)))->_hx_resourceAcquire)(key);
		}
		bool (::hx::Object :: *_hx_resourceRelease)(::String key); 
		static inline bool resourceRelease( ::Dynamic _hx_,::String key) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			return (_hx_.mPtr->*( ::hx::interface_cast< ::gge::script::api::G2ENativeGameplayApi_obj *>(_hx_.mPtr->_hx_getInterface(0x37b27dcd)))->_hx_resourceRelease)(key);
		}
		bool (::hx::Object :: *_hx_resourceLoadTexture)(::String path); 
		static inline bool resourceLoadTexture( ::Dynamic _hx_,::String path) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			return (_hx_.mPtr->*( ::hx::interface_cast< ::gge::script::api::G2ENativeGameplayApi_obj *>(_hx_.mPtr->_hx_getInterface(0x37b27dcd)))->_hx_resourceLoadTexture)(path);
		}
		::String (::hx::Object :: *_hx_getCurrentSceneId)(); 
		static inline ::String getCurrentSceneId( ::Dynamic _hx_) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			return (_hx_.mPtr->*( ::hx::interface_cast< ::gge::script::api::G2ENativeGameplayApi_obj *>(_hx_.mPtr->_hx_getInterface(0x37b27dcd)))->_hx_getCurrentSceneId)();
		}
		bool (::hx::Object :: *_hx_requestSceneSwitch)(::String sceneId,::String payload); 
		static inline bool requestSceneSwitch( ::Dynamic _hx_,::String sceneId,::String payload) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			return (_hx_.mPtr->*( ::hx::interface_cast< ::gge::script::api::G2ENativeGameplayApi_obj *>(_hx_.mPtr->_hx_getInterface(0x37b27dcd)))->_hx_requestSceneSwitch)(sceneId,payload);
		}
		bool (::hx::Object :: *_hx_isKeyDown)(int virtualKey); 
		static inline bool isKeyDown( ::Dynamic _hx_,int virtualKey) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			return (_hx_.mPtr->*( ::hx::interface_cast< ::gge::script::api::G2ENativeGameplayApi_obj *>(_hx_.mPtr->_hx_getInterface(0x37b27dcd)))->_hx_isKeyDown)(virtualKey);
		}
		bool (::hx::Object :: *_hx_isKeyPressed)(int virtualKey); 
		static inline bool isKeyPressed( ::Dynamic _hx_,int virtualKey) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			return (_hx_.mPtr->*( ::hx::interface_cast< ::gge::script::api::G2ENativeGameplayApi_obj *>(_hx_.mPtr->_hx_getInterface(0x37b27dcd)))->_hx_isKeyPressed)(virtualKey);
		}
		bool (::hx::Object :: *_hx_isKeyReleased)(int virtualKey); 
		static inline bool isKeyReleased( ::Dynamic _hx_,int virtualKey) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			return (_hx_.mPtr->*( ::hx::interface_cast< ::gge::script::api::G2ENativeGameplayApi_obj *>(_hx_.mPtr->_hx_getInterface(0x37b27dcd)))->_hx_isKeyReleased)(virtualKey);
		}
		bool (::hx::Object :: *_hx_isMouseDown)(int button); 
		static inline bool isMouseDown( ::Dynamic _hx_,int button) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			return (_hx_.mPtr->*( ::hx::interface_cast< ::gge::script::api::G2ENativeGameplayApi_obj *>(_hx_.mPtr->_hx_getInterface(0x37b27dcd)))->_hx_isMouseDown)(button);
		}
		bool (::hx::Object :: *_hx_isMousePressed)(int button); 
		static inline bool isMousePressed( ::Dynamic _hx_,int button) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			return (_hx_.mPtr->*( ::hx::interface_cast< ::gge::script::api::G2ENativeGameplayApi_obj *>(_hx_.mPtr->_hx_getInterface(0x37b27dcd)))->_hx_isMousePressed)(button);
		}
		bool (::hx::Object :: *_hx_isMouseReleased)(int button); 
		static inline bool isMouseReleased( ::Dynamic _hx_,int button) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			return (_hx_.mPtr->*( ::hx::interface_cast< ::gge::script::api::G2ENativeGameplayApi_obj *>(_hx_.mPtr->_hx_getInterface(0x37b27dcd)))->_hx_isMouseReleased)(button);
		}
		int (::hx::Object :: *_hx_getMouseX)(); 
		static inline int getMouseX( ::Dynamic _hx_) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			return (_hx_.mPtr->*( ::hx::interface_cast< ::gge::script::api::G2ENativeGameplayApi_obj *>(_hx_.mPtr->_hx_getInterface(0x37b27dcd)))->_hx_getMouseX)();
		}
		int (::hx::Object :: *_hx_getMouseY)(); 
		static inline int getMouseY( ::Dynamic _hx_) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			return (_hx_.mPtr->*( ::hx::interface_cast< ::gge::script::api::G2ENativeGameplayApi_obj *>(_hx_.mPtr->_hx_getInterface(0x37b27dcd)))->_hx_getMouseY)();
		}
		bool (::hx::Object :: *_hx_isActionPressed)(::String action); 
		static inline bool isActionPressed( ::Dynamic _hx_,::String action) {
			#ifdef HXCPP_CHECK_POINTER
			if (::hx::IsNull(_hx_)) ::hx::NullReference("Object", false);
			#ifdef HXCPP_GC_CHECK_POINTER
				GCCheckPointer(_hx_.mPtr);
			#endif
			#endif
			return (_hx_.mPtr->*( ::hx::interface_cast< ::gge::script::api::G2ENativeGameplayApi_obj *>(_hx_.mPtr->_hx_getInterface(0x37b27dcd)))->_hx_isActionPressed)(action);
		}
};

} // end namespace gge
} // end namespace script
} // end namespace api

#endif /* INCLUDED_gge_script_api_G2ENativeGameplayApi */ 
