// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_script_api_G2EGameplayContext
#define INCLUDED_gge_script_api_G2EGameplayContext

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS3(gge,script,api,G2EGameplayApi)
HX_DECLARE_CLASS3(gge,script,api,G2EGameplayContext)
HX_DECLARE_CLASS3(gge,script,api,G2ENativeGameplayApi)
HX_DECLARE_CLASS1(haxe,IMap)
HX_DECLARE_CLASS2(haxe,ds,StringMap)

namespace gge{
namespace script{
namespace api{


class HXCPP_CLASS_ATTRIBUTES G2EGameplayContext_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef G2EGameplayContext_obj OBJ_;
		G2EGameplayContext_obj();

	public:
		enum { _hx_ClassId = 0x4d2f169d };

		void __construct( ::gge::script::api::G2EGameplayApi api,::String id,::String displayName,::String version,::String apiVersion);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.script.api.G2EGameplayContext")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.script.api.G2EGameplayContext"); }
		static ::hx::ObjectPtr< G2EGameplayContext_obj > __new( ::gge::script::api::G2EGameplayApi api,::String id,::String displayName,::String version,::String apiVersion);
		static ::hx::ObjectPtr< G2EGameplayContext_obj > __alloc(::hx::Ctx *_hx_ctx, ::gge::script::api::G2EGameplayApi api,::String id,::String displayName,::String version,::String apiVersion);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		static void __alloc_dynamic_functions(::hx::Ctx *_hx_alloc,G2EGameplayContext_obj *_hx_obj);
		//~G2EGameplayContext_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("G2EGameplayContext",ef,e4,15,74); }

		::String id;
		::String displayName;
		::String version;
		::String apiVersion;
		::Array< ::Dynamic> logItems;
		::Array< ::Dynamic> eventItems;
		int logHead;
		int eventHead;
		::Array< ::Dynamic> cachedLogs;
		::Array< ::Dynamic> cachedEvents;
		int nextLogSequenceValue;
		int nextEventSequenceValue;
		::Array< ::Dynamic> get_logs();
		::Dynamic get_logs_dyn();

		::Array< ::Dynamic> get_events();
		::Dynamic get_events_dyn();

		::cpp::VirtualArray materializeOrdered(::cpp::VirtualArray items,int head,int capacity);
		::Dynamic materializeOrdered_dyn();

		int appendRing(::cpp::VirtualArray items,int head,int capacity, ::Dynamic entry);
		::Dynamic appendRing_dyn();

		 ::haxe::ds::StringMap data;
		::Dynamic onLog;
		inline ::Dynamic &onLog_dyn() {return onLog; }

		::Dynamic onEvent;
		inline ::Dynamic &onEvent_dyn() {return onEvent; }

		::Array< ::Dynamic> logListeners;
		::Array< ::Dynamic> eventListeners;
		bool addLogListener( ::Dynamic listener);
		::Dynamic addLogListener_dyn();

		bool removeLogListener( ::Dynamic listener);
		::Dynamic removeLogListener_dyn();

		bool addEventListener( ::Dynamic listener);
		::Dynamic addEventListener_dyn();

		bool removeEventListener( ::Dynamic listener);
		::Dynamic removeEventListener_dyn();

		 ::gge::script::api::G2EGameplayApi api;
		int permissionDeniedCount;
		::String lastDeniedPermission;
		::String lastDeniedAction;
		 ::haxe::ds::StringMap capabilities;
		 ::haxe::ds::StringMap permissions;
		 ::haxe::ds::StringMap resourceRefs;
		void resetDefaultPermissions();
		::Dynamic resetDefaultPermissions_dyn();

		bool grantPermission(::String name);
		::Dynamic grantPermission_dyn();

		bool revokePermission(::String name);
		::Dynamic revokePermission_dyn();

		bool setPermission(::String name,bool allowed);
		::Dynamic setPermission_dyn();

		void clearPermissions();
		::Dynamic clearPermissions_dyn();

		bool hasPermission(::String name);
		::Dynamic hasPermission_dyn();

		::Array< ::String > listPermissions();
		::Dynamic listPermissions_dyn();

		void notePermissionDenied(::String permission,::String action);
		::Dynamic notePermissionDenied_dyn();

		bool checkPermission(::String permission,::String action);
		::Dynamic checkPermission_dyn();

		::Dynamic getNativeApi();
		::Dynamic getNativeApi_dyn();

		::String getEngineName();
		::Dynamic getEngineName_dyn();

		::String getEngineVersion();
		::Dynamic getEngineVersion_dyn();

		::String getApiVersion();
		::Dynamic getApiVersion_dyn();

		bool setApiVersion(::String version);
		::Dynamic setApiVersion_dyn();

		bool isApiCompatible(::String required);
		::Dynamic isApiCompatible_dyn();

		bool requireApiVersion(::String required);
		::Dynamic requireApiVersion_dyn();

		bool log(int level,::String message);
		::Dynamic log_dyn();

		bool recordLog(int level,::String message,::hx::Null< bool >  notify);
		::Dynamic recordLog_dyn();

		void clearLogs();
		::Dynamic clearLogs_dyn();

		void clearEvents();
		::Dynamic clearEvents_dyn();

		void clearSessionLogs();
		::Dynamic clearSessionLogs_dyn();

		bool emit(::String name,::String payload);
		::Dynamic emit_dyn();

		bool recordEvent(::String name,::String payload,::hx::Null< bool >  notify);
		::Dynamic recordEvent_dyn();

		bool setValue(::String key, ::Dynamic value);
		::Dynamic setValue_dyn();

		 ::Dynamic getValue(::String key, ::Dynamic defaultValue);
		::Dynamic getValue_dyn();

		bool hasValue(::String key);
		::Dynamic hasValue_dyn();

		bool removeValue(::String key);
		::Dynamic removeValue_dyn();

		void clearValues();
		::Dynamic clearValues_dyn();

		bool addCapability(::String name);
		::Dynamic addCapability_dyn();

		bool hasCapability(::String name);
		::Dynamic hasCapability_dyn();

		bool removeCapability(::String name);
		::Dynamic removeCapability_dyn();

		::Array< ::String > listCapabilities();
		::Dynamic listCapabilities_dyn();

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

		int resourceRefCount(::String key);
		::Dynamic resourceRefCount_dyn();

		int get_totalResourceRefCount();
		::Dynamic get_totalResourceRefCount_dyn();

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

#endif /* INCLUDED_gge_script_api_G2EGameplayContext */ 
