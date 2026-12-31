// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_script_api_G2EEngineGameplayBridge
#define INCLUDED_gge_script_api_G2EEngineGameplayBridge

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_script_api_G2ENativeGameplayApi
#include <gge/script/api/G2ENativeGameplayApi.h>
#endif
HX_DECLARE_CLASS3(gge,script,api,G2EEngineGameplayBridge)
HX_DECLARE_CLASS3(gge,script,api,G2ENativeGameplayApi)

namespace gge{
namespace script{
namespace api{


class HXCPP_CLASS_ATTRIBUTES G2EEngineGameplayBridge_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef G2EEngineGameplayBridge_obj OBJ_;
		G2EEngineGameplayBridge_obj();

	public:
		enum { _hx_ClassId = 0x23f02bfd };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.script.api.G2EEngineGameplayBridge")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.script.api.G2EEngineGameplayBridge"); }
		static ::hx::ObjectPtr< G2EEngineGameplayBridge_obj > __new();
		static ::hx::ObjectPtr< G2EEngineGameplayBridge_obj > __alloc(::hx::Ctx *_hx_ctx);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~G2EEngineGameplayBridge_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		void *_hx_getInterface(int inHash);
		::String __ToString() const { return HX_("G2EEngineGameplayBridge",6b,34,e2,88); }

		static bool invokeBoolKey( ::Dynamic handler,::String key);
		static ::Dynamic invokeBoolKey_dyn();

		static bool invokeBoolPair( ::Dynamic handler,::String first,::String second);
		static ::Dynamic invokeBoolPair_dyn();

		static bool invokeBoolInt( ::Dynamic handler,int value);
		static ::Dynamic invokeBoolInt_dyn();

		static ::String invokeStringVoid( ::Dynamic handler);
		static ::Dynamic invokeStringVoid_dyn();

		static int invokeIntVoid( ::Dynamic handler,int fallback);
		static ::Dynamic invokeIntVoid_dyn();

		::Array< ::String > boundIds;
		::Array< ::cpp::UInt64 > boundHandles;
		 ::Dynamic resourceExistsHandler;
		Dynamic resourceExistsHandler_dyn() { return resourceExistsHandler;}
		 ::Dynamic resourceAcquireHandler;
		Dynamic resourceAcquireHandler_dyn() { return resourceAcquireHandler;}
		 ::Dynamic resourceReleaseHandler;
		Dynamic resourceReleaseHandler_dyn() { return resourceReleaseHandler;}
		 ::Dynamic resourceLoadTextureHandler;
		Dynamic resourceLoadTextureHandler_dyn() { return resourceLoadTextureHandler;}
		 ::Dynamic currentSceneIdHandler;
		Dynamic currentSceneIdHandler_dyn() { return currentSceneIdHandler;}
		 ::Dynamic requestSceneSwitchHandler;
		Dynamic requestSceneSwitchHandler_dyn() { return requestSceneSwitchHandler;}
		 ::Dynamic inputKeyDownHandler;
		Dynamic inputKeyDownHandler_dyn() { return inputKeyDownHandler;}
		 ::Dynamic inputKeyPressedHandler;
		Dynamic inputKeyPressedHandler_dyn() { return inputKeyPressedHandler;}
		 ::Dynamic inputKeyReleasedHandler;
		Dynamic inputKeyReleasedHandler_dyn() { return inputKeyReleasedHandler;}
		 ::Dynamic inputMouseDownHandler;
		Dynamic inputMouseDownHandler_dyn() { return inputMouseDownHandler;}
		 ::Dynamic inputMousePressedHandler;
		Dynamic inputMousePressedHandler_dyn() { return inputMousePressedHandler;}
		 ::Dynamic inputMouseReleasedHandler;
		Dynamic inputMouseReleasedHandler_dyn() { return inputMouseReleasedHandler;}
		 ::Dynamic inputMouseXHandler;
		Dynamic inputMouseXHandler_dyn() { return inputMouseXHandler;}
		 ::Dynamic inputMouseYHandler;
		Dynamic inputMouseYHandler_dyn() { return inputMouseYHandler;}
		 ::Dynamic inputActionPressedHandler;
		Dynamic inputActionPressedHandler_dyn() { return inputActionPressedHandler;}
		::String getEngineName();
		::Dynamic getEngineName_dyn();

		::String getEngineVersion();
		::Dynamic getEngineVersion_dyn();

		bool unregisterObject(::String objectId);
		::Dynamic unregisterObject_dyn();

		int indexOfObject(::String objectId);
		::Dynamic indexOfObject_dyn();

		::cpp::UInt64 resolveHandle(::String objectId);
		::Dynamic resolveHandle_dyn();

		bool objectExists(::String objectId);
		::Dynamic objectExists_dyn();

		Float objectGetX(::String objectId);
		::Dynamic objectGetX_dyn();

		Float objectGetY(::String objectId);
		::Dynamic objectGetY_dyn();

		Float objectGetWidth(::String objectId);
		::Dynamic objectGetWidth_dyn();

		Float objectGetHeight(::String objectId);
		::Dynamic objectGetHeight_dyn();

		bool objectSetPosition(::String objectId,Float x,Float y);
		::Dynamic objectSetPosition_dyn();

		bool objectSetSize(::String objectId,Float width,Float height);
		::Dynamic objectSetSize_dyn();

		bool objectSetActive(::String objectId,bool active);
		::Dynamic objectSetActive_dyn();

		bool objectSetVisible(::String objectId,bool visible);
		::Dynamic objectSetVisible_dyn();

		bool objectDestroy(::String objectId);
		::Dynamic objectDestroy_dyn();

		bool resourceExists(::String key);
		::Dynamic resourceExists_dyn();

		bool resourceAcquire(::String key);
		::Dynamic resourceAcquire_dyn();

		bool resourceRelease(::String key);
		::Dynamic resourceRelease_dyn();

		bool resourceLoadTexture(::String path);
		::Dynamic resourceLoadTexture_dyn();

		::String getCurrentSceneId();
		::Dynamic getCurrentSceneId_dyn();

		bool requestSceneSwitch(::String sceneId,::String payload);
		::Dynamic requestSceneSwitch_dyn();

		bool isKeyDown(int virtualKey);
		::Dynamic isKeyDown_dyn();

		bool isKeyPressed(int virtualKey);
		::Dynamic isKeyPressed_dyn();

		bool isKeyReleased(int virtualKey);
		::Dynamic isKeyReleased_dyn();

		bool isMouseDown(int button);
		::Dynamic isMouseDown_dyn();

		bool isMousePressed(int button);
		::Dynamic isMousePressed_dyn();

		bool isMouseReleased(int button);
		::Dynamic isMouseReleased_dyn();

		int getMouseX();
		::Dynamic getMouseX_dyn();

		int getMouseY();
		::Dynamic getMouseY_dyn();

		bool isActionPressed(::String action);
		::Dynamic isActionPressed_dyn();

};

} // end namespace gge
} // end namespace script
} // end namespace api

#endif /* INCLUDED_gge_script_api_G2EEngineGameplayBridge */ 
