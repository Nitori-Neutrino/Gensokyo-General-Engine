// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_cbba7dc73f9bc9e6
#define INCLUDED_cbba7dc73f9bc9e6
#include "abi/Error.h"
#endif
#ifndef INCLUDED_d031395a1c7669ec
#define INCLUDED_d031395a1c7669ec
#include "abi/HandleLifecycle.h"
#endif
#ifndef INCLUDED_StringTools
#include <StringTools.h>
#endif
#ifndef INCLUDED_Type
#include <Type.h>
#endif
#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif
#ifndef INCLUDED_gge_engine_internal_NativeHandleDiagnostics
#include <gge/engine/internal/NativeHandleDiagnostics.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_33e77e9b880b4a90_38_new,"gge.engine.internal.NativeHandle","new",0xe09ca41f,"gge.engine.internal.NativeHandle.new","gge/engine/internal/NativeHandle.hx",38,0x0b0b7f70)
HX_LOCAL_STACK_FRAME(_hx_pos_33e77e9b880b4a90_67_get_handle,"gge.engine.internal.NativeHandle","get_handle",0x21efa592,"gge.engine.internal.NativeHandle.get_handle","gge/engine/internal/NativeHandle.hx",67,0x0b0b7f70)
HX_LOCAL_STACK_FRAME(_hx_pos_33e77e9b880b4a90_113_get_isValid,"gge.engine.internal.NativeHandle","get_isValid",0x1829a388,"gge.engine.internal.NativeHandle.get_isValid","gge/engine/internal/NativeHandle.hx",113,0x0b0b7f70)
HX_LOCAL_STACK_FRAME(_hx_pos_33e77e9b880b4a90_123_dispose,"gge.engine.internal.NativeHandle","dispose",0xe5839fde,"gge.engine.internal.NativeHandle.dispose","gge/engine/internal/NativeHandle.hx",123,0x0b0b7f70)
HX_LOCAL_STACK_FRAME(_hx_pos_33e77e9b880b4a90_176_destroy,"gge.engine.internal.NativeHandle","destroy",0x4ebd4c39,"gge.engine.internal.NativeHandle.destroy","gge/engine/internal/NativeHandle.hx",176,0x0b0b7f70)
HX_LOCAL_STACK_FRAME(_hx_pos_33e77e9b880b4a90_188_invalidateExternal,"gge.engine.internal.NativeHandle","invalidateExternal",0x6b28c607,"gge.engine.internal.NativeHandle.invalidateExternal","gge/engine/internal/NativeHandle.hx",188,0x0b0b7f70)
HX_LOCAL_STACK_FRAME(_hx_pos_33e77e9b880b4a90_201_recordResult,"gge.engine.internal.NativeHandle","recordResult",0x957e52af,"gge.engine.internal.NativeHandle.recordResult","gge/engine/internal/NativeHandle.hx",201,0x0b0b7f70)
HX_LOCAL_STACK_FRAME(_hx_pos_33e77e9b880b4a90_211_recordBoolResult,"gge.engine.internal.NativeHandle","recordBoolResult",0xecfd1779,"gge.engine.internal.NativeHandle.recordBoolResult","gge/engine/internal/NativeHandle.hx",211,0x0b0b7f70)
HX_LOCAL_STACK_FRAME(_hx_pos_33e77e9b880b4a90_222_recordLastAbiError,"gge.engine.internal.NativeHandle","recordLastAbiError",0x2e20f208,"gge.engine.internal.NativeHandle.recordLastAbiError","gge/engine/internal/NativeHandle.hx",222,0x0b0b7f70)
HX_LOCAL_STACK_FRAME(_hx_pos_33e77e9b880b4a90_237_isNativeHandleValid,"gge.engine.internal.NativeHandle","isNativeHandleValid",0x89a41652,"gge.engine.internal.NativeHandle.isNativeHandleValid","gge/engine/internal/NativeHandle.hx",237,0x0b0b7f70)
HX_LOCAL_STACK_FRAME(_hx_pos_33e77e9b880b4a90_243_releaseNative,"gge.engine.internal.NativeHandle","releaseNative",0x1be06b3d,"gge.engine.internal.NativeHandle.releaseNative","gge/engine/internal/NativeHandle.hx",243,0x0b0b7f70)
HX_LOCAL_STACK_FRAME(_hx_pos_33e77e9b880b4a90_248_initializeHandle,"gge.engine.internal.NativeHandle","initializeHandle",0xdfbd85f9,"gge.engine.internal.NativeHandle.initializeHandle","gge/engine/internal/NativeHandle.hx",248,0x0b0b7f70)
HX_LOCAL_STACK_FRAME(_hx_pos_33e77e9b880b4a90_231_formatLastError,"gge.engine.internal.NativeHandle","formatLastError",0x09a8219a,"gge.engine.internal.NativeHandle.formatLastError","gge/engine/internal/NativeHandle.hx",231,0x0b0b7f70)
namespace gge{
namespace engine{
namespace internal{

void NativeHandle_obj::__construct(::cpp::UInt64 handle,::hx::Null< bool >  __o_owned,::hx::Null< bool >  __o_registryManaged){
            		bool owned = __o_owned.Default(true);
            		bool registryManaged = __o_registryManaged.Default(true);
            	HX_STACKFRAME(&_hx_pos_33e77e9b880b4a90_38_new)
HXLINE(  53)		this->diagnosticId = 0;
HXLINE(  51)		this->registryManaged = true;
HXLINE(  49)		this->owned = false;
HXLINE(  48)		this->rawHandle = ( (::cpp::UInt64)(0) );
HXLINE(  46)		this->lastError = 0;
HXLINE(  43)		this->disposed = false;
HXLINE(  56)		this->rawHandle = handle;
HXLINE(  57)		this->owned = owned;
HXLINE(  58)		this->registryManaged = registryManaged;
HXLINE(  59)		if ((( (int)(this->rawHandle) ) != 0)) {
HXLINE(  59)			::String kind = ::Type_obj::getClassName(::Type_obj::getClass(::hx::ObjectPtr<OBJ_>(this)));
HXDLIN(  59)			this->diagnosticId = ::gge::engine::internal::NativeHandleDiagnostics_obj::_hx_register(::hx::ObjectPtr<OBJ_>(this),this->rawHandle,this->owned,this->registryManaged,kind);
            		}
            	}

Dynamic NativeHandle_obj::__CreateEmpty() { return new NativeHandle_obj; }

void *NativeHandle_obj::_hx_vtable = 0;

Dynamic NativeHandle_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< NativeHandle_obj > _hx_result = new NativeHandle_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2]);
	return _hx_result;
}

bool NativeHandle_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x262dec7b;
}

::cpp::UInt64 NativeHandle_obj::get_handle(){
            	HX_STACKFRAME(&_hx_pos_33e77e9b880b4a90_67_get_handle)
HXLINE(  68)		bool _hx_tmp;
HXDLIN(  68)		if (!(this->disposed)) {
HXLINE(  68)			_hx_tmp = (( (int)(this->rawHandle) ) == 0);
            		}
            		else {
HXLINE(  68)			_hx_tmp = true;
            		}
HXDLIN(  68)		if (_hx_tmp) {
HXLINE(  68)			return ( (::cpp::UInt64)(0) );
            		}
HXLINE(  69)		if (!(this->isNativeHandleValid(this->rawHandle))) {
HXLINE(  70)			this->invalidateExternal();
HXLINE(  71)			return ( (::cpp::UInt64)(0) );
            		}
HXLINE(  73)		return this->rawHandle;
            	}


HX_DEFINE_DYNAMIC_FUNC0(NativeHandle_obj,get_handle,return )

bool NativeHandle_obj::get_isValid(){
            	HX_STACKFRAME(&_hx_pos_33e77e9b880b4a90_113_get_isValid)
HXLINE( 114)		bool _hx_tmp;
HXDLIN( 114)		if (!(this->disposed)) {
HXLINE( 114)			_hx_tmp = (( (int)(this->rawHandle) ) == 0);
            		}
            		else {
HXLINE( 114)			_hx_tmp = true;
            		}
HXDLIN( 114)		if (_hx_tmp) {
HXLINE( 114)			return false;
            		}
HXLINE( 115)		if (!(this->isNativeHandleValid(this->rawHandle))) {
HXLINE( 116)			this->invalidateExternal();
HXLINE( 117)			return false;
            		}
HXLINE( 119)		return true;
            	}


HX_DEFINE_DYNAMIC_FUNC0(NativeHandle_obj,get_isValid,return )

void NativeHandle_obj::dispose(){
            	HX_STACKFRAME(&_hx_pos_33e77e9b880b4a90_123_dispose)
HXLINE( 124)		if (this->disposed) {
HXLINE( 124)			return;
            		}
HXLINE( 128)		this->disposed = true;
HXLINE( 129)		::cpp::UInt64 oldHandle = this->rawHandle;
HXLINE( 130)		this->rawHandle = ( (::cpp::UInt64)(0) );
HXLINE( 132)		bool releaseFailed = false;
HXLINE( 133)		bool _hx_tmp;
HXDLIN( 133)		if (this->owned) {
HXLINE( 133)			_hx_tmp = (( (int)(oldHandle) ) != 0);
            		}
            		else {
HXLINE( 133)			_hx_tmp = false;
            		}
HXDLIN( 133)		if (_hx_tmp) {
HXLINE( 134)			bool shouldRelease = true;
HXLINE( 135)			if (this->registryManaged) {
HXLINE( 138)				 ABIHandleLifecycleInfo info = abiHandleGetLifecycle(oldHandle);
HXLINE( 139)				if ((info.result < 0)) {
HXLINE( 140)					this->lastError = (int)-2147024890;
HXLINE( 141)					shouldRelease = false;
            				}
            				else {
HXLINE( 143)					int phase = ( (int)(info.phase) );
HXLINE( 144)					int ownership = ( (int)(info.ownership) );
HXLINE( 145)					bool _hx_tmp1;
HXDLIN( 145)					bool _hx_tmp2;
HXDLIN( 145)					if ((phase != 3)) {
HXLINE( 145)						_hx_tmp2 = (phase == 4);
            					}
            					else {
HXLINE( 145)						_hx_tmp2 = true;
            					}
HXDLIN( 145)					if (!(_hx_tmp2)) {
HXLINE( 145)						_hx_tmp1 = (phase == 0);
            					}
            					else {
HXLINE( 145)						_hx_tmp1 = true;
            					}
HXDLIN( 145)					if (_hx_tmp1) {
HXLINE( 148)						this->lastError = (int)-2147483634;
HXLINE( 149)						shouldRelease = false;
            					}
            					else {
HXLINE( 150)						if ((ownership == 2)) {
HXLINE( 151)							this->owned = false;
HXLINE( 152)							::gge::engine::internal::NativeHandleDiagnostics_obj::setOwnership(this->diagnosticId,false);
HXLINE( 153)							this->lastError = (int)-2147024891;
HXLINE( 154)							shouldRelease = false;
            						}
            					}
            				}
            			}
HXLINE( 158)			if (shouldRelease) {
HXLINE( 159)				try {
            					HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 160)					this->releaseNative(oldHandle);
            				} catch( ::Dynamic _hx_e) {
            					if (_hx_e.IsClass<  ::Dynamic >() ){
            						HX_STACK_BEGIN_CATCH
            						 ::Dynamic _g = _hx_e;
HXLINE( 161)						{
HXLINE( 161)							null();
            						}
HXLINE( 164)						this->lastError = (int)-2147467259;
HXLINE( 165)						releaseFailed = true;
            					}
            					else {
            						HX_STACK_DO_THROW(_hx_e);
            					}
            				}
            			}
            		}
HXLINE( 169)		if (releaseFailed) {
HXLINE( 169)			::gge::engine::internal::NativeHandleDiagnostics_obj::noteReleaseFailure(this->diagnosticId);
            		}
HXLINE( 170)		::gge::engine::internal::NativeHandleDiagnostics_obj::unregister(this->diagnosticId);
HXLINE( 171)		this->diagnosticId = 0;
            	}


HX_DEFINE_DYNAMIC_FUNC0(NativeHandle_obj,dispose,(void))

void NativeHandle_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_33e77e9b880b4a90_176_destroy)
HXDLIN( 176)		this->dispose();
            	}


HX_DEFINE_DYNAMIC_FUNC0(NativeHandle_obj,destroy,(void))

void NativeHandle_obj::invalidateExternal(){
            	HX_STACKFRAME(&_hx_pos_33e77e9b880b4a90_188_invalidateExternal)
HXLINE( 189)		if (this->disposed) {
HXLINE( 189)			return;
            		}
HXLINE( 190)		this->disposed = true;
HXLINE( 191)		this->rawHandle = ( (::cpp::UInt64)(0) );
HXLINE( 192)		::gge::engine::internal::NativeHandleDiagnostics_obj::unregister(this->diagnosticId);
HXLINE( 193)		this->diagnosticId = 0;
            	}


HX_DEFINE_DYNAMIC_FUNC0(NativeHandle_obj,invalidateExternal,(void))

bool NativeHandle_obj::recordResult(int code){
            	HX_STACKFRAME(&_hx_pos_33e77e9b880b4a90_201_recordResult)
HXLINE( 202)		if ((code >= 0)) {
HXLINE( 203)			this->lastError = 0;
HXLINE( 204)			return true;
            		}
HXLINE( 206)		this->lastError = code;
HXLINE( 207)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(NativeHandle_obj,recordResult,return )

bool NativeHandle_obj::recordBoolResult(bool ok,::hx::Null< int >  __o_failureCode){
            		int failureCode = __o_failureCode.Default(-2147467259);
            	HX_STACKFRAME(&_hx_pos_33e77e9b880b4a90_211_recordBoolResult)
HXLINE( 212)		if (ok) {
HXLINE( 213)			this->lastError = 0;
HXLINE( 214)			return true;
            		}
HXLINE( 216)		this->lastError = failureCode;
HXLINE( 217)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC2(NativeHandle_obj,recordBoolResult,return )

void NativeHandle_obj::recordLastAbiError(){
            	HX_STACKFRAME(&_hx_pos_33e77e9b880b4a90_222_recordLastAbiError)
HXDLIN( 222)		this->lastError = abiGetLastError();
            	}


HX_DEFINE_DYNAMIC_FUNC0(NativeHandle_obj,recordLastAbiError,(void))

bool NativeHandle_obj::isNativeHandleValid(::cpp::UInt64 handle){
            	HX_STACKFRAME(&_hx_pos_33e77e9b880b4a90_237_isNativeHandleValid)
HXLINE( 238)		if (!(this->registryManaged)) {
HXLINE( 238)			return (( (int)(handle) ) != 0);
            		}
HXLINE( 239)		return abiHandleIsAlive(handle);
            	}


HX_DEFINE_DYNAMIC_FUNC1(NativeHandle_obj,isNativeHandleValid,return )

void NativeHandle_obj::releaseNative(::cpp::UInt64 handle){
            	HX_STACKFRAME(&_hx_pos_33e77e9b880b4a90_243_releaseNative)
            	}


HX_DEFINE_DYNAMIC_FUNC1(NativeHandle_obj,releaseNative,(void))

bool NativeHandle_obj::initializeHandle(::cpp::UInt64 newHandle){
            	HX_STACKFRAME(&_hx_pos_33e77e9b880b4a90_248_initializeHandle)
HXLINE( 249)		if ((( (int)(newHandle) ) == 0)) {
HXLINE( 250)			if ((this->diagnosticId != 0)) {
HXLINE( 251)				::gge::engine::internal::NativeHandleDiagnostics_obj::unregister(this->diagnosticId);
HXLINE( 252)				this->diagnosticId = 0;
            			}
HXLINE( 254)			this->lastError = abiGetLastError();
HXLINE( 255)			return false;
            		}
HXLINE( 257)		this->rawHandle = newHandle;
HXLINE( 258)		this->disposed = false;
HXLINE( 259)		if ((this->diagnosticId == 0)) {
HXLINE( 259)			::String kind = ::Type_obj::getClassName(::Type_obj::getClass(::hx::ObjectPtr<OBJ_>(this)));
HXDLIN( 259)			this->diagnosticId = ::gge::engine::internal::NativeHandleDiagnostics_obj::_hx_register(::hx::ObjectPtr<OBJ_>(this),this->rawHandle,this->owned,this->registryManaged,kind);
            		}
            		else {
HXLINE( 260)			::gge::engine::internal::NativeHandleDiagnostics_obj::updateHandle(this->diagnosticId,newHandle,this->owned);
            		}
HXLINE( 261)		return true;
            	}


HX_DEFINE_DYNAMIC_FUNC1(NativeHandle_obj,initializeHandle,return )

::String NativeHandle_obj::formatLastError(::String context){
            	HX_STACKFRAME(&_hx_pos_33e77e9b880b4a90_231_formatLastError)
HXLINE( 232)		int code = abiGetLastError();
HXLINE( 233)		::String _hx_tmp = ((((HX_("",00,00,00,00) + context) + HX_(": 0x",6e,d2,6e,26)) + ::StringTools_obj::hex(code,8)) + HX_(" (",08,1c,00,00));
HXDLIN( 233)		::String value = ::String(abiErrorName(code));
HXDLIN( 233)		::String _hx_tmp1;
HXDLIN( 233)		if (::hx::IsNull( value )) {
HXLINE( 233)			_hx_tmp1 = HX_("",00,00,00,00);
            		}
            		else {
HXLINE( 233)			_hx_tmp1 = value;
            		}
HXDLIN( 233)		return ((_hx_tmp + _hx_tmp1) + HX_(")",29,00,00,00));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(NativeHandle_obj,formatLastError,return )


::hx::ObjectPtr< NativeHandle_obj > NativeHandle_obj::__new(::cpp::UInt64 handle,::hx::Null< bool >  __o_owned,::hx::Null< bool >  __o_registryManaged) {
	::hx::ObjectPtr< NativeHandle_obj > __this = new NativeHandle_obj();
	__this->__construct(handle,__o_owned,__o_registryManaged);
	return __this;
}

::hx::ObjectPtr< NativeHandle_obj > NativeHandle_obj::__alloc(::hx::Ctx *_hx_ctx,::cpp::UInt64 handle,::hx::Null< bool >  __o_owned,::hx::Null< bool >  __o_registryManaged) {
	NativeHandle_obj *__this = (NativeHandle_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(NativeHandle_obj), false, "gge.engine.internal.NativeHandle"));
	*(void **)__this = NativeHandle_obj::_hx_vtable;
	__this->__construct(handle,__o_owned,__o_registryManaged);
	return __this;
}

NativeHandle_obj::NativeHandle_obj()
{
}

::hx::Val NativeHandle_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"owned") ) { return ::hx::Val( owned ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"handle") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( get_handle() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"isValid") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( get_isValid() ); }
		if (HX_FIELD_EQ(inName,"dispose") ) { return ::hx::Val( dispose_dyn() ); }
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"disposed") ) { return ::hx::Val( disposed ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"lastError") ) { return ::hx::Val( lastError ); }
		if (HX_FIELD_EQ(inName,"rawHandle") ) { return ::hx::Val( rawHandle ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"get_handle") ) { return ::hx::Val( get_handle_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"get_isValid") ) { return ::hx::Val( get_isValid_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"diagnosticId") ) { return ::hx::Val( diagnosticId ); }
		if (HX_FIELD_EQ(inName,"recordResult") ) { return ::hx::Val( recordResult_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"releaseNative") ) { return ::hx::Val( releaseNative_dyn() ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"registryManaged") ) { return ::hx::Val( registryManaged ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"recordBoolResult") ) { return ::hx::Val( recordBoolResult_dyn() ); }
		if (HX_FIELD_EQ(inName,"initializeHandle") ) { return ::hx::Val( initializeHandle_dyn() ); }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"invalidateExternal") ) { return ::hx::Val( invalidateExternal_dyn() ); }
		if (HX_FIELD_EQ(inName,"recordLastAbiError") ) { return ::hx::Val( recordLastAbiError_dyn() ); }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"isNativeHandleValid") ) { return ::hx::Val( isNativeHandleValid_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

bool NativeHandle_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 15:
		if (HX_FIELD_EQ(inName,"formatLastError") ) { outValue = formatLastError_dyn(); return true; }
	}
	return false;
}

::hx::Val NativeHandle_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"owned") ) { owned=inValue.Cast< bool >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"disposed") ) { disposed=inValue.Cast< bool >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"lastError") ) { lastError=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"rawHandle") ) { rawHandle=inValue.Cast< ::cpp::UInt64 >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"diagnosticId") ) { diagnosticId=inValue.Cast< int >(); return inValue; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"registryManaged") ) { registryManaged=inValue.Cast< bool >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void NativeHandle_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("handle",a8,83,fd,b7));
	outFields->push(HX_("disposed",e5,0a,a4,27));
	outFields->push(HX_("lastError",92,f9,d6,bf));
	outFields->push(HX_("rawHandle",b0,2b,aa,dc));
	outFields->push(HX_("owned",25,98,76,38));
	outFields->push(HX_("registryManaged",22,6a,79,0d));
	outFields->push(HX_("diagnosticId",22,91,0d,ec));
	outFields->push(HX_("isValid",b2,18,3e,ce));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo NativeHandle_obj_sMemberStorageInfo[] = {
	{::hx::fsBool,(int)offsetof(NativeHandle_obj,disposed),HX_("disposed",e5,0a,a4,27)},
	{::hx::fsInt,(int)offsetof(NativeHandle_obj,lastError),HX_("lastError",92,f9,d6,bf)},
	{::hx::fsUnknown /* ::cpp::UInt64 */ ,(int)offsetof(NativeHandle_obj,rawHandle),HX_("rawHandle",b0,2b,aa,dc)},
	{::hx::fsBool,(int)offsetof(NativeHandle_obj,owned),HX_("owned",25,98,76,38)},
	{::hx::fsBool,(int)offsetof(NativeHandle_obj,registryManaged),HX_("registryManaged",22,6a,79,0d)},
	{::hx::fsInt,(int)offsetof(NativeHandle_obj,diagnosticId),HX_("diagnosticId",22,91,0d,ec)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *NativeHandle_obj_sStaticStorageInfo = 0;
#endif

static ::String NativeHandle_obj_sMemberFields[] = {
	HX_("disposed",e5,0a,a4,27),
	HX_("lastError",92,f9,d6,bf),
	HX_("rawHandle",b0,2b,aa,dc),
	HX_("owned",25,98,76,38),
	HX_("registryManaged",22,6a,79,0d),
	HX_("diagnosticId",22,91,0d,ec),
	HX_("get_handle",71,f3,84,a8),
	HX_("get_isValid",c9,78,38,54),
	HX_("dispose",9f,80,4c,bb),
	HX_("destroy",fa,2c,86,24),
	HX_("invalidateExternal",e6,8a,9d,6b),
	HX_("recordResult",4e,16,6a,e6),
	HX_("recordBoolResult",98,96,3c,3f),
	HX_("recordLastAbiError",e7,b6,95,2e),
	HX_("isNativeHandleValid",93,94,5b,ef),
	HX_("releaseNative",be,d2,3f,99),
	HX_("initializeHandle",18,05,fd,31),
	::String(null()) };

::hx::Class NativeHandle_obj::__mClass;

static ::String NativeHandle_obj_sStaticFields[] = {
	HX_("formatLastError",5b,2b,51,2b),
	::String(null())
};

void NativeHandle_obj::__register()
{
	NativeHandle_obj _hx_dummy;
	NativeHandle_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.engine.internal.NativeHandle",ad,a8,1a,3f);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &NativeHandle_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(NativeHandle_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(NativeHandle_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< NativeHandle_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = NativeHandle_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = NativeHandle_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace engine
} // end namespace internal
