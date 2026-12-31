// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_7c9598d9d425eb8a
#define INCLUDED_7c9598d9d425eb8a
#include "abi/object/ABIObject.h"
#endif
#ifndef INCLUDED_fe58cacb8fe017a3
#define INCLUDED_fe58cacb8fe017a3
#include "abi/win32/ABIInput.h"
#endif
#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_gge_engine_win32_Input
#include <gge/engine/win32/Input.h>
#endif
#ifndef INCLUDED_gge_script_api_G2EEngineGameplayBridge
#include <gge/script/api/G2EEngineGameplayBridge.h>
#endif
#ifndef INCLUDED_gge_script_api_G2ENativeGameplayApi
#include <gge/script/api/G2ENativeGameplayApi.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_bbe985563cbcb71e_18_new,"gge.script.api.G2EEngineGameplayBridge","new",0xcc1349af,"gge.script.api.G2EEngineGameplayBridge.new","gge/script/api/G2EEngineGameplayBridge.hx",18,0x9bbea802)
HX_LOCAL_STACK_FRAME(_hx_pos_bbe985563cbcb71e_104_getEngineName,"gge.script.api.G2EEngineGameplayBridge","getEngineName",0xbb8f1d72,"gge.script.api.G2EEngineGameplayBridge.getEngineName","gge/script/api/G2EEngineGameplayBridge.hx",104,0x9bbea802)
HX_LOCAL_STACK_FRAME(_hx_pos_bbe985563cbcb71e_108_getEngineVersion,"gge.script.api.G2EEngineGameplayBridge","getEngineVersion",0xef066e51,"gge.script.api.G2EEngineGameplayBridge.getEngineVersion","gge/script/api/G2EEngineGameplayBridge.hx",108,0x9bbea802)
HX_LOCAL_STACK_FRAME(_hx_pos_bbe985563cbcb71e_126_unregisterObject,"gge.script.api.G2EEngineGameplayBridge","unregisterObject",0x716816ec,"gge.script.api.G2EEngineGameplayBridge.unregisterObject","gge/script/api/G2EEngineGameplayBridge.hx",126,0x9bbea802)
HX_LOCAL_STACK_FRAME(_hx_pos_bbe985563cbcb71e_146_indexOfObject,"gge.script.api.G2EEngineGameplayBridge","indexOfObject",0xe9674a77,"gge.script.api.G2EEngineGameplayBridge.indexOfObject","gge/script/api/G2EEngineGameplayBridge.hx",146,0x9bbea802)
HX_LOCAL_STACK_FRAME(_hx_pos_bbe985563cbcb71e_152_resolveHandle,"gge.script.api.G2EEngineGameplayBridge","resolveHandle",0x69e8d5c3,"gge.script.api.G2EEngineGameplayBridge.resolveHandle","gge/script/api/G2EEngineGameplayBridge.hx",152,0x9bbea802)
HX_LOCAL_STACK_FRAME(_hx_pos_bbe985563cbcb71e_182_objectExists,"gge.script.api.G2EEngineGameplayBridge","objectExists",0x67ee8ecc,"gge.script.api.G2EEngineGameplayBridge.objectExists","gge/script/api/G2EEngineGameplayBridge.hx",182,0x9bbea802)
HX_LOCAL_STACK_FRAME(_hx_pos_bbe985563cbcb71e_185_objectGetX,"gge.script.api.G2EEngineGameplayBridge","objectGetX",0xff3d57f2,"gge.script.api.G2EEngineGameplayBridge.objectGetX","gge/script/api/G2EEngineGameplayBridge.hx",185,0x9bbea802)
HX_LOCAL_STACK_FRAME(_hx_pos_bbe985563cbcb71e_190_objectGetY,"gge.script.api.G2EEngineGameplayBridge","objectGetY",0xff3d57f3,"gge.script.api.G2EEngineGameplayBridge.objectGetY","gge/script/api/G2EEngineGameplayBridge.hx",190,0x9bbea802)
HX_LOCAL_STACK_FRAME(_hx_pos_bbe985563cbcb71e_195_objectGetWidth,"gge.script.api.G2EEngineGameplayBridge","objectGetWidth",0xc77a5280,"gge.script.api.G2EEngineGameplayBridge.objectGetWidth","gge/script/api/G2EEngineGameplayBridge.hx",195,0x9bbea802)
HX_LOCAL_STACK_FRAME(_hx_pos_bbe985563cbcb71e_200_objectGetHeight,"gge.script.api.G2EEngineGameplayBridge","objectGetHeight",0x79dd562d,"gge.script.api.G2EEngineGameplayBridge.objectGetHeight","gge/script/api/G2EEngineGameplayBridge.hx",200,0x9bbea802)
HX_LOCAL_STACK_FRAME(_hx_pos_bbe985563cbcb71e_205_objectSetPosition,"gge.script.api.G2EEngineGameplayBridge","objectSetPosition",0x4e9d937b,"gge.script.api.G2EEngineGameplayBridge.objectSetPosition","gge/script/api/G2EEngineGameplayBridge.hx",205,0x9bbea802)
HX_LOCAL_STACK_FRAME(_hx_pos_bbe985563cbcb71e_212_objectSetSize,"gge.script.api.G2EEngineGameplayBridge","objectSetSize",0x766c4293,"gge.script.api.G2EEngineGameplayBridge.objectSetSize","gge/script/api/G2EEngineGameplayBridge.hx",212,0x9bbea802)
HX_LOCAL_STACK_FRAME(_hx_pos_bbe985563cbcb71e_220_objectSetActive,"gge.script.api.G2EEngineGameplayBridge","objectSetActive",0x71287c18,"gge.script.api.G2EEngineGameplayBridge.objectSetActive","gge/script/api/G2EEngineGameplayBridge.hx",220,0x9bbea802)
HX_LOCAL_STACK_FRAME(_hx_pos_bbe985563cbcb71e_227_objectSetVisible,"gge.script.api.G2EEngineGameplayBridge","objectSetVisible",0xce3545e0,"gge.script.api.G2EEngineGameplayBridge.objectSetVisible","gge/script/api/G2EEngineGameplayBridge.hx",227,0x9bbea802)
HX_LOCAL_STACK_FRAME(_hx_pos_bbe985563cbcb71e_234_objectDestroy,"gge.script.api.G2EEngineGameplayBridge","objectDestroy",0x891a8e0a,"gge.script.api.G2EEngineGameplayBridge.objectDestroy","gge/script/api/G2EEngineGameplayBridge.hx",234,0x9bbea802)
HX_LOCAL_STACK_FRAME(_hx_pos_bbe985563cbcb71e_244_resourceExists,"gge.script.api.G2EEngineGameplayBridge","resourceExists",0x8f8b785b,"gge.script.api.G2EEngineGameplayBridge.resourceExists","gge/script/api/G2EEngineGameplayBridge.hx",244,0x9bbea802)
HX_LOCAL_STACK_FRAME(_hx_pos_bbe985563cbcb71e_249_resourceAcquire,"gge.script.api.G2EEngineGameplayBridge","resourceAcquire",0x9b282077,"gge.script.api.G2EEngineGameplayBridge.resourceAcquire","gge/script/api/G2EEngineGameplayBridge.hx",249,0x9bbea802)
HX_LOCAL_STACK_FRAME(_hx_pos_bbe985563cbcb71e_254_resourceRelease,"gge.script.api.G2EEngineGameplayBridge","resourceRelease",0x3f315a68,"gge.script.api.G2EEngineGameplayBridge.resourceRelease","gge/script/api/G2EEngineGameplayBridge.hx",254,0x9bbea802)
HX_LOCAL_STACK_FRAME(_hx_pos_bbe985563cbcb71e_259_resourceLoadTexture,"gge.script.api.G2EEngineGameplayBridge","resourceLoadTexture",0xd9bfc076,"gge.script.api.G2EEngineGameplayBridge.resourceLoadTexture","gge/script/api/G2EEngineGameplayBridge.hx",259,0x9bbea802)
HX_LOCAL_STACK_FRAME(_hx_pos_bbe985563cbcb71e_265_getCurrentSceneId,"gge.script.api.G2EEngineGameplayBridge","getCurrentSceneId",0x5823add3,"gge.script.api.G2EEngineGameplayBridge.getCurrentSceneId","gge/script/api/G2EEngineGameplayBridge.hx",265,0x9bbea802)
HX_LOCAL_STACK_FRAME(_hx_pos_bbe985563cbcb71e_268_requestSceneSwitch,"gge.script.api.G2EEngineGameplayBridge","requestSceneSwitch",0x9ed3dce2,"gge.script.api.G2EEngineGameplayBridge.requestSceneSwitch","gge/script/api/G2EEngineGameplayBridge.hx",268,0x9bbea802)
HX_LOCAL_STACK_FRAME(_hx_pos_bbe985563cbcb71e_283_isKeyDown,"gge.script.api.G2EEngineGameplayBridge","isKeyDown",0xbf85c566,"gge.script.api.G2EEngineGameplayBridge.isKeyDown","gge/script/api/G2EEngineGameplayBridge.hx",283,0x9bbea802)
HX_LOCAL_STACK_FRAME(_hx_pos_bbe985563cbcb71e_289_isKeyPressed,"gge.script.api.G2EEngineGameplayBridge","isKeyPressed",0x4892001e,"gge.script.api.G2EEngineGameplayBridge.isKeyPressed","gge/script/api/G2EEngineGameplayBridge.hx",289,0x9bbea802)
HX_LOCAL_STACK_FRAME(_hx_pos_bbe985563cbcb71e_295_isKeyReleased,"gge.script.api.G2EEngineGameplayBridge","isKeyReleased",0x3e0427c1,"gge.script.api.G2EEngineGameplayBridge.isKeyReleased","gge/script/api/G2EEngineGameplayBridge.hx",295,0x9bbea802)
HX_LOCAL_STACK_FRAME(_hx_pos_bbe985563cbcb71e_301_isMouseDown,"gge.script.api.G2EEngineGameplayBridge","isMouseDown",0x2323482c,"gge.script.api.G2EEngineGameplayBridge.isMouseDown","gge/script/api/G2EEngineGameplayBridge.hx",301,0x9bbea802)
HX_LOCAL_STACK_FRAME(_hx_pos_bbe985563cbcb71e_307_isMousePressed,"gge.script.api.G2EEngineGameplayBridge","isMousePressed",0xb5b1fd18,"gge.script.api.G2EEngineGameplayBridge.isMousePressed","gge/script/api/G2EEngineGameplayBridge.hx",307,0x9bbea802)
HX_LOCAL_STACK_FRAME(_hx_pos_bbe985563cbcb71e_313_isMouseReleased,"gge.script.api.G2EEngineGameplayBridge","isMouseReleased",0x4ce18587,"gge.script.api.G2EEngineGameplayBridge.isMouseReleased","gge/script/api/G2EEngineGameplayBridge.hx",313,0x9bbea802)
HX_LOCAL_STACK_FRAME(_hx_pos_bbe985563cbcb71e_320_getMouseX,"gge.script.api.G2EEngineGameplayBridge","getMouseX",0x67a4b258,"gge.script.api.G2EEngineGameplayBridge.getMouseX","gge/script/api/G2EEngineGameplayBridge.hx",320,0x9bbea802)
HX_LOCAL_STACK_FRAME(_hx_pos_bbe985563cbcb71e_324_getMouseY,"gge.script.api.G2EEngineGameplayBridge","getMouseY",0x67a4b259,"gge.script.api.G2EEngineGameplayBridge.getMouseY","gge/script/api/G2EEngineGameplayBridge.hx",324,0x9bbea802)
HX_LOCAL_STACK_FRAME(_hx_pos_bbe985563cbcb71e_327_isActionPressed,"gge.script.api.G2EEngineGameplayBridge","isActionPressed",0x76d53f11,"gge.script.api.G2EEngineGameplayBridge.isActionPressed","gge/script/api/G2EEngineGameplayBridge.hx",327,0x9bbea802)
HX_LOCAL_STACK_FRAME(_hx_pos_bbe985563cbcb71e_44_invokeBoolKey,"gge.script.api.G2EEngineGameplayBridge","invokeBoolKey",0x1fe2150c,"gge.script.api.G2EEngineGameplayBridge.invokeBoolKey","gge/script/api/G2EEngineGameplayBridge.hx",44,0x9bbea802)
HX_LOCAL_STACK_FRAME(_hx_pos_bbe985563cbcb71e_53_invokeBoolPair,"gge.script.api.G2EEngineGameplayBridge","invokeBoolPair",0xc93b500d,"gge.script.api.G2EEngineGameplayBridge.invokeBoolPair","gge/script/api/G2EEngineGameplayBridge.hx",53,0x9bbea802)
HX_LOCAL_STACK_FRAME(_hx_pos_bbe985563cbcb71e_62_invokeBoolInt,"gge.script.api.G2EEngineGameplayBridge","invokeBoolInt",0x1fe0985c,"gge.script.api.G2EEngineGameplayBridge.invokeBoolInt","gge/script/api/G2EEngineGameplayBridge.hx",62,0x9bbea802)
HX_LOCAL_STACK_FRAME(_hx_pos_bbe985563cbcb71e_80_invokeStringVoid,"gge.script.api.G2EEngineGameplayBridge","invokeStringVoid",0x83c477ae,"gge.script.api.G2EEngineGameplayBridge.invokeStringVoid","gge/script/api/G2EEngineGameplayBridge.hx",80,0x9bbea802)
HX_LOCAL_STACK_FRAME(_hx_pos_bbe985563cbcb71e_90_invokeIntVoid,"gge.script.api.G2EEngineGameplayBridge","invokeIntVoid",0xaf2e815a,"gge.script.api.G2EEngineGameplayBridge.invokeIntVoid","gge/script/api/G2EEngineGameplayBridge.hx",90,0x9bbea802)
namespace gge{
namespace script{
namespace api{

void G2EEngineGameplayBridge_obj::__construct(){
            	HX_STACKFRAME(&_hx_pos_bbe985563cbcb71e_18_new)
HXLINE(  39)		this->inputActionPressedHandler = null();
HXLINE(  37)		this->inputMouseYHandler = null();
HXLINE(  36)		this->inputMouseXHandler = null();
HXLINE(  35)		this->inputMouseReleasedHandler = null();
HXLINE(  34)		this->inputMousePressedHandler = null();
HXLINE(  33)		this->inputMouseDownHandler = null();
HXLINE(  32)		this->inputKeyReleasedHandler = null();
HXLINE(  31)		this->inputKeyPressedHandler = null();
HXLINE(  30)		this->inputKeyDownHandler = null();
HXLINE(  28)		this->requestSceneSwitchHandler = null();
HXLINE(  27)		this->currentSceneIdHandler = null();
HXLINE(  25)		this->resourceLoadTextureHandler = null();
HXLINE(  24)		this->resourceReleaseHandler = null();
HXLINE(  23)		this->resourceAcquireHandler = null();
HXLINE(  22)		this->resourceExistsHandler = null();
HXLINE(  20)		this->boundHandles = ::Array_obj< ::cpp::UInt64 >::__new(0);
HXLINE(  19)		this->boundIds = ::Array_obj< ::String >::__new(0);
            	}

Dynamic G2EEngineGameplayBridge_obj::__CreateEmpty() { return new G2EEngineGameplayBridge_obj; }

void *G2EEngineGameplayBridge_obj::_hx_vtable = 0;

Dynamic G2EEngineGameplayBridge_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< G2EEngineGameplayBridge_obj > _hx_result = new G2EEngineGameplayBridge_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool G2EEngineGameplayBridge_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x23f02bfd;
}

static ::gge::script::api::G2ENativeGameplayApi_obj _hx_gge_script_api_G2EEngineGameplayBridge__hx_gge_script_api_G2ENativeGameplayApi= {
	( ::String (::hx::Object::*)())&::gge::script::api::G2EEngineGameplayBridge_obj::getEngineName,
	( ::String (::hx::Object::*)())&::gge::script::api::G2EEngineGameplayBridge_obj::getEngineVersion,
	( bool (::hx::Object::*)(::String))&::gge::script::api::G2EEngineGameplayBridge_obj::objectExists,
	( Float (::hx::Object::*)(::String))&::gge::script::api::G2EEngineGameplayBridge_obj::objectGetX,
	( Float (::hx::Object::*)(::String))&::gge::script::api::G2EEngineGameplayBridge_obj::objectGetY,
	( Float (::hx::Object::*)(::String))&::gge::script::api::G2EEngineGameplayBridge_obj::objectGetWidth,
	( Float (::hx::Object::*)(::String))&::gge::script::api::G2EEngineGameplayBridge_obj::objectGetHeight,
	( bool (::hx::Object::*)(::String,Float,Float))&::gge::script::api::G2EEngineGameplayBridge_obj::objectSetPosition,
	( bool (::hx::Object::*)(::String,Float,Float))&::gge::script::api::G2EEngineGameplayBridge_obj::objectSetSize,
	( bool (::hx::Object::*)(::String,bool))&::gge::script::api::G2EEngineGameplayBridge_obj::objectSetActive,
	( bool (::hx::Object::*)(::String,bool))&::gge::script::api::G2EEngineGameplayBridge_obj::objectSetVisible,
	( bool (::hx::Object::*)(::String))&::gge::script::api::G2EEngineGameplayBridge_obj::objectDestroy,
	( bool (::hx::Object::*)(::String))&::gge::script::api::G2EEngineGameplayBridge_obj::resourceExists,
	( bool (::hx::Object::*)(::String))&::gge::script::api::G2EEngineGameplayBridge_obj::resourceAcquire,
	( bool (::hx::Object::*)(::String))&::gge::script::api::G2EEngineGameplayBridge_obj::resourceRelease,
	( bool (::hx::Object::*)(::String))&::gge::script::api::G2EEngineGameplayBridge_obj::resourceLoadTexture,
	( ::String (::hx::Object::*)())&::gge::script::api::G2EEngineGameplayBridge_obj::getCurrentSceneId,
	( bool (::hx::Object::*)(::String,::String))&::gge::script::api::G2EEngineGameplayBridge_obj::requestSceneSwitch,
	( bool (::hx::Object::*)(int))&::gge::script::api::G2EEngineGameplayBridge_obj::isKeyDown,
	( bool (::hx::Object::*)(int))&::gge::script::api::G2EEngineGameplayBridge_obj::isKeyPressed,
	( bool (::hx::Object::*)(int))&::gge::script::api::G2EEngineGameplayBridge_obj::isKeyReleased,
	( bool (::hx::Object::*)(int))&::gge::script::api::G2EEngineGameplayBridge_obj::isMouseDown,
	( bool (::hx::Object::*)(int))&::gge::script::api::G2EEngineGameplayBridge_obj::isMousePressed,
	( bool (::hx::Object::*)(int))&::gge::script::api::G2EEngineGameplayBridge_obj::isMouseReleased,
	( int (::hx::Object::*)())&::gge::script::api::G2EEngineGameplayBridge_obj::getMouseX,
	( int (::hx::Object::*)())&::gge::script::api::G2EEngineGameplayBridge_obj::getMouseY,
	( bool (::hx::Object::*)(::String))&::gge::script::api::G2EEngineGameplayBridge_obj::isActionPressed,
};

void *G2EEngineGameplayBridge_obj::_hx_getInterface(int inHash) {
	switch(inHash) {
		case (int)0x37b27dcd: return &_hx_gge_script_api_G2EEngineGameplayBridge__hx_gge_script_api_G2ENativeGameplayApi;
	}
	#ifdef HXCPP_SCRIPTABLE
	return super::_hx_getInterface(inHash);
	#else
	return 0;
	#endif
}

::String G2EEngineGameplayBridge_obj::getEngineName(){
            	HX_STACKFRAME(&_hx_pos_bbe985563cbcb71e_104_getEngineName)
HXDLIN( 104)		return HX_("G2E",da,0b,36,00);
            	}


HX_DEFINE_DYNAMIC_FUNC0(G2EEngineGameplayBridge_obj,getEngineName,return )

::String G2EEngineGameplayBridge_obj::getEngineVersion(){
            	HX_STACKFRAME(&_hx_pos_bbe985563cbcb71e_108_getEngineVersion)
HXDLIN( 108)		return HX_("1.0.0",b5,d1,2e,55);
            	}


HX_DEFINE_DYNAMIC_FUNC0(G2EEngineGameplayBridge_obj,getEngineVersion,return )

bool G2EEngineGameplayBridge_obj::unregisterObject(::String objectId){
            	HX_STACKFRAME(&_hx_pos_bbe985563cbcb71e_126_unregisterObject)
HXLINE( 127)		int index = this->indexOfObject(objectId);
HXLINE( 128)		if ((index < 0)) {
HXLINE( 128)			return false;
            		}
HXLINE( 129)		this->boundIds->removeRange(index,1);
HXLINE( 130)		this->boundHandles->removeRange(index,1);
HXLINE( 131)		return true;
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EEngineGameplayBridge_obj,unregisterObject,return )

int G2EEngineGameplayBridge_obj::indexOfObject(::String objectId){
            	HX_STACKFRAME(&_hx_pos_bbe985563cbcb71e_146_indexOfObject)
HXLINE( 147)		bool _hx_tmp;
HXDLIN( 147)		if (::hx::IsNotNull( objectId )) {
HXLINE( 147)			_hx_tmp = (objectId.length == 0);
            		}
            		else {
HXLINE( 147)			_hx_tmp = true;
            		}
HXDLIN( 147)		if (_hx_tmp) {
HXLINE( 147)			return -1;
            		}
HXLINE( 148)		{
HXLINE( 148)			int _g = 0;
HXDLIN( 148)			int _g1 = this->boundIds->length;
HXDLIN( 148)			while((_g < _g1)){
HXLINE( 148)				_g = (_g + 1);
HXDLIN( 148)				int i = (_g - 1);
HXDLIN( 148)				if ((this->boundIds->__get(i) == objectId)) {
HXLINE( 148)					return i;
            				}
            			}
            		}
HXLINE( 149)		return -1;
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EEngineGameplayBridge_obj,indexOfObject,return )

::cpp::UInt64 G2EEngineGameplayBridge_obj::resolveHandle(::String objectId){
            	HX_STACKFRAME(&_hx_pos_bbe985563cbcb71e_152_resolveHandle)
HXLINE( 153)		::cpp::UInt64 invalid = ( (::cpp::UInt64)(0) );
HXLINE( 154)		int index = this->indexOfObject(objectId);
HXLINE( 155)		if ((index < 0)) {
HXLINE( 155)			return invalid;
            		}
HXLINE( 156)		::cpp::UInt64 handle = this->boundHandles->__get(index);
HXLINE( 157)		bool _hx_tmp;
HXDLIN( 157)		bool _hx_tmp1;
HXDLIN( 157)		if ((( (int)(handle) ) != 0)) {
HXLINE( 157)			_hx_tmp1 = abiObjectIsValid(handle);
            		}
            		else {
HXLINE( 157)			_hx_tmp1 = false;
            		}
HXDLIN( 157)		if (_hx_tmp1) {
HXLINE( 157)			_hx_tmp = !(abiObjectIsDestroyed(handle));
            		}
            		else {
HXLINE( 157)			_hx_tmp = false;
            		}
HXDLIN( 157)		if (!(_hx_tmp)) {
HXLINE( 159)			this->boundIds->removeRange(index,1);
HXLINE( 160)			this->boundHandles->removeRange(index,1);
HXLINE( 161)			return invalid;
            		}
HXLINE( 163)		return handle;
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EEngineGameplayBridge_obj,resolveHandle,return )

bool G2EEngineGameplayBridge_obj::objectExists(::String objectId){
            	HX_STACKFRAME(&_hx_pos_bbe985563cbcb71e_182_objectExists)
HXDLIN( 182)		return (( (int)(this->resolveHandle(objectId)) ) != 0);
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EEngineGameplayBridge_obj,objectExists,return )

Float G2EEngineGameplayBridge_obj::objectGetX(::String objectId){
            	HX_STACKFRAME(&_hx_pos_bbe985563cbcb71e_185_objectGetX)
HXLINE( 186)		::cpp::UInt64 handle = this->resolveHandle(objectId);
HXLINE( 187)		if ((( (int)(handle) ) == 0)) {
HXLINE( 187)			return ( (Float)(0) );
            		}
            		else {
HXLINE( 187)			return ( (Float)(abiObjectGetX(handle)) );
            		}
HXDLIN( 187)		return ((Float)0.);
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EEngineGameplayBridge_obj,objectGetX,return )

Float G2EEngineGameplayBridge_obj::objectGetY(::String objectId){
            	HX_STACKFRAME(&_hx_pos_bbe985563cbcb71e_190_objectGetY)
HXLINE( 191)		::cpp::UInt64 handle = this->resolveHandle(objectId);
HXLINE( 192)		if ((( (int)(handle) ) == 0)) {
HXLINE( 192)			return ( (Float)(0) );
            		}
            		else {
HXLINE( 192)			return ( (Float)(abiObjectGetY(handle)) );
            		}
HXDLIN( 192)		return ((Float)0.);
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EEngineGameplayBridge_obj,objectGetY,return )

Float G2EEngineGameplayBridge_obj::objectGetWidth(::String objectId){
            	HX_STACKFRAME(&_hx_pos_bbe985563cbcb71e_195_objectGetWidth)
HXLINE( 196)		::cpp::UInt64 handle = this->resolveHandle(objectId);
HXLINE( 197)		if ((( (int)(handle) ) == 0)) {
HXLINE( 197)			return ( (Float)(0) );
            		}
            		else {
HXLINE( 197)			return ( (Float)(abiObjectGetWidth(handle)) );
            		}
HXDLIN( 197)		return ((Float)0.);
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EEngineGameplayBridge_obj,objectGetWidth,return )

Float G2EEngineGameplayBridge_obj::objectGetHeight(::String objectId){
            	HX_STACKFRAME(&_hx_pos_bbe985563cbcb71e_200_objectGetHeight)
HXLINE( 201)		::cpp::UInt64 handle = this->resolveHandle(objectId);
HXLINE( 202)		if ((( (int)(handle) ) == 0)) {
HXLINE( 202)			return ( (Float)(0) );
            		}
            		else {
HXLINE( 202)			return ( (Float)(abiObjectGetHeight(handle)) );
            		}
HXDLIN( 202)		return ((Float)0.);
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EEngineGameplayBridge_obj,objectGetHeight,return )

bool G2EEngineGameplayBridge_obj::objectSetPosition(::String objectId,Float x,Float y){
            	HX_STACKFRAME(&_hx_pos_bbe985563cbcb71e_205_objectSetPosition)
HXLINE( 206)		::cpp::UInt64 handle = this->resolveHandle(objectId);
HXLINE( 207)		bool _hx_tmp;
HXDLIN( 207)		bool _hx_tmp1;
HXDLIN( 207)		if ((( (int)(handle) ) != 0)) {
HXLINE( 207)			_hx_tmp1 = !(::Math_obj::isFinite(x));
            		}
            		else {
HXLINE( 207)			_hx_tmp1 = true;
            		}
HXDLIN( 207)		if (!(_hx_tmp1)) {
HXLINE( 207)			_hx_tmp = !(::Math_obj::isFinite(y));
            		}
            		else {
HXLINE( 207)			_hx_tmp = true;
            		}
HXDLIN( 207)		if (_hx_tmp) {
HXLINE( 207)			return false;
            		}
HXLINE( 208)		abiObjectSetPosition(handle,( (float)(x) ),( (float)(y) ));
HXLINE( 209)		return true;
            	}


HX_DEFINE_DYNAMIC_FUNC3(G2EEngineGameplayBridge_obj,objectSetPosition,return )

bool G2EEngineGameplayBridge_obj::objectSetSize(::String objectId,Float width,Float height){
            	HX_STACKFRAME(&_hx_pos_bbe985563cbcb71e_212_objectSetSize)
HXLINE( 213)		::cpp::UInt64 handle = this->resolveHandle(objectId);
HXLINE( 214)		bool _hx_tmp;
HXDLIN( 214)		bool _hx_tmp1;
HXDLIN( 214)		bool _hx_tmp2;
HXDLIN( 214)		bool _hx_tmp3;
HXDLIN( 214)		if ((( (int)(handle) ) != 0)) {
HXLINE( 214)			_hx_tmp3 = !(::Math_obj::isFinite(width));
            		}
            		else {
HXLINE( 214)			_hx_tmp3 = true;
            		}
HXDLIN( 214)		if (!(_hx_tmp3)) {
HXLINE( 214)			_hx_tmp2 = !(::Math_obj::isFinite(height));
            		}
            		else {
HXLINE( 214)			_hx_tmp2 = true;
            		}
HXDLIN( 214)		if (!(_hx_tmp2)) {
HXLINE( 214)			_hx_tmp1 = (width < 0);
            		}
            		else {
HXLINE( 214)			_hx_tmp1 = true;
            		}
HXDLIN( 214)		if (!(_hx_tmp1)) {
HXLINE( 214)			_hx_tmp = (height < 0);
            		}
            		else {
HXLINE( 214)			_hx_tmp = true;
            		}
HXDLIN( 214)		if (_hx_tmp) {
HXLINE( 215)			return false;
            		}
HXLINE( 216)		abiObjectSetSize(handle,( (float)(width) ),( (float)(height) ));
HXLINE( 217)		return true;
            	}


HX_DEFINE_DYNAMIC_FUNC3(G2EEngineGameplayBridge_obj,objectSetSize,return )

bool G2EEngineGameplayBridge_obj::objectSetActive(::String objectId,bool active){
            	HX_STACKFRAME(&_hx_pos_bbe985563cbcb71e_220_objectSetActive)
HXLINE( 221)		::cpp::UInt64 handle = this->resolveHandle(objectId);
HXLINE( 222)		if ((( (int)(handle) ) == 0)) {
HXLINE( 222)			return false;
            		}
HXLINE( 223)		abiObjectSetActive(handle,active);
HXLINE( 224)		return true;
            	}


HX_DEFINE_DYNAMIC_FUNC2(G2EEngineGameplayBridge_obj,objectSetActive,return )

bool G2EEngineGameplayBridge_obj::objectSetVisible(::String objectId,bool visible){
            	HX_STACKFRAME(&_hx_pos_bbe985563cbcb71e_227_objectSetVisible)
HXLINE( 228)		::cpp::UInt64 handle = this->resolveHandle(objectId);
HXLINE( 229)		if ((( (int)(handle) ) == 0)) {
HXLINE( 229)			return false;
            		}
HXLINE( 230)		abiObjectSetVisible(handle,visible);
HXLINE( 231)		return true;
            	}


HX_DEFINE_DYNAMIC_FUNC2(G2EEngineGameplayBridge_obj,objectSetVisible,return )

bool G2EEngineGameplayBridge_obj::objectDestroy(::String objectId){
            	HX_STACKFRAME(&_hx_pos_bbe985563cbcb71e_234_objectDestroy)
HXLINE( 235)		::cpp::UInt64 handle = this->resolveHandle(objectId);
HXLINE( 236)		if ((( (int)(handle) ) == 0)) {
HXLINE( 236)			return false;
            		}
HXLINE( 237)		abiObjectCallDestroy(handle);
HXLINE( 238)		this->unregisterObject(objectId);
HXLINE( 239)		return true;
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EEngineGameplayBridge_obj,objectDestroy,return )

bool G2EEngineGameplayBridge_obj::resourceExists(::String key){
            	HX_STACKFRAME(&_hx_pos_bbe985563cbcb71e_244_resourceExists)
HXLINE( 245)		bool _hx_tmp;
HXDLIN( 245)		if (::hx::IsNotNull( key )) {
HXLINE( 245)			_hx_tmp = (key.length == 0);
            		}
            		else {
HXLINE( 245)			_hx_tmp = true;
            		}
HXDLIN( 245)		if (_hx_tmp) {
HXLINE( 245)			return false;
            		}
HXLINE( 246)		return ::gge::script::api::G2EEngineGameplayBridge_obj::invokeBoolKey(this->resourceExistsHandler,key);
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EEngineGameplayBridge_obj,resourceExists,return )

bool G2EEngineGameplayBridge_obj::resourceAcquire(::String key){
            	HX_STACKFRAME(&_hx_pos_bbe985563cbcb71e_249_resourceAcquire)
HXLINE( 250)		bool _hx_tmp;
HXDLIN( 250)		if (::hx::IsNotNull( key )) {
HXLINE( 250)			_hx_tmp = (key.length == 0);
            		}
            		else {
HXLINE( 250)			_hx_tmp = true;
            		}
HXDLIN( 250)		if (_hx_tmp) {
HXLINE( 250)			return false;
            		}
HXLINE( 251)		return ::gge::script::api::G2EEngineGameplayBridge_obj::invokeBoolKey(this->resourceAcquireHandler,key);
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EEngineGameplayBridge_obj,resourceAcquire,return )

bool G2EEngineGameplayBridge_obj::resourceRelease(::String key){
            	HX_STACKFRAME(&_hx_pos_bbe985563cbcb71e_254_resourceRelease)
HXLINE( 255)		bool _hx_tmp;
HXDLIN( 255)		if (::hx::IsNotNull( key )) {
HXLINE( 255)			_hx_tmp = (key.length == 0);
            		}
            		else {
HXLINE( 255)			_hx_tmp = true;
            		}
HXDLIN( 255)		if (_hx_tmp) {
HXLINE( 255)			return false;
            		}
HXLINE( 256)		return ::gge::script::api::G2EEngineGameplayBridge_obj::invokeBoolKey(this->resourceReleaseHandler,key);
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EEngineGameplayBridge_obj,resourceRelease,return )

bool G2EEngineGameplayBridge_obj::resourceLoadTexture(::String path){
            	HX_STACKFRAME(&_hx_pos_bbe985563cbcb71e_259_resourceLoadTexture)
HXLINE( 260)		bool _hx_tmp;
HXDLIN( 260)		if (::hx::IsNotNull( path )) {
HXLINE( 260)			_hx_tmp = (path.length == 0);
            		}
            		else {
HXLINE( 260)			_hx_tmp = true;
            		}
HXDLIN( 260)		if (_hx_tmp) {
HXLINE( 260)			return false;
            		}
HXLINE( 261)		return ::gge::script::api::G2EEngineGameplayBridge_obj::invokeBoolKey(this->resourceLoadTextureHandler,path);
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EEngineGameplayBridge_obj,resourceLoadTexture,return )

::String G2EEngineGameplayBridge_obj::getCurrentSceneId(){
            	HX_STACKFRAME(&_hx_pos_bbe985563cbcb71e_265_getCurrentSceneId)
HXDLIN( 265)		return ::gge::script::api::G2EEngineGameplayBridge_obj::invokeStringVoid(this->currentSceneIdHandler);
            	}


HX_DEFINE_DYNAMIC_FUNC0(G2EEngineGameplayBridge_obj,getCurrentSceneId,return )

bool G2EEngineGameplayBridge_obj::requestSceneSwitch(::String sceneId,::String payload){
            	HX_STACKFRAME(&_hx_pos_bbe985563cbcb71e_268_requestSceneSwitch)
HXLINE( 269)		bool _hx_tmp;
HXDLIN( 269)		bool _hx_tmp1;
HXDLIN( 269)		if (::hx::IsNotNull( sceneId )) {
HXLINE( 269)			_hx_tmp1 = (sceneId.length == 0);
            		}
            		else {
HXLINE( 269)			_hx_tmp1 = true;
            		}
HXDLIN( 269)		if (!(_hx_tmp1)) {
HXLINE( 269)			_hx_tmp = ::hx::IsNull( this->requestSceneSwitchHandler );
            		}
            		else {
HXLINE( 269)			_hx_tmp = true;
            		}
HXDLIN( 269)		if (_hx_tmp) {
HXLINE( 269)			return false;
            		}
HXLINE( 270)		::String _hx_tmp2;
HXDLIN( 270)		if (::hx::IsNull( payload )) {
HXLINE( 270)			_hx_tmp2 = HX_("",00,00,00,00);
            		}
            		else {
HXLINE( 270)			_hx_tmp2 = payload;
            		}
HXDLIN( 270)		return ::gge::script::api::G2EEngineGameplayBridge_obj::invokeBoolPair(this->requestSceneSwitchHandler,sceneId,_hx_tmp2);
            	}


HX_DEFINE_DYNAMIC_FUNC2(G2EEngineGameplayBridge_obj,requestSceneSwitch,return )

bool G2EEngineGameplayBridge_obj::isKeyDown(int virtualKey){
            	HX_STACKFRAME(&_hx_pos_bbe985563cbcb71e_283_isKeyDown)
HXLINE( 284)		bool _hx_tmp;
HXDLIN( 284)		if ((virtualKey >= 0)) {
HXLINE( 284)			_hx_tmp = (virtualKey <= 255);
            		}
            		else {
HXLINE( 284)			_hx_tmp = false;
            		}
HXDLIN( 284)		if (!(_hx_tmp)) {
HXLINE( 284)			return false;
            		}
HXLINE( 285)		if (::hx::IsNotNull( this->inputKeyDownHandler )) {
HXLINE( 285)			return ::gge::script::api::G2EEngineGameplayBridge_obj::invokeBoolInt(this->inputKeyDownHandler,virtualKey);
            		}
HXLINE( 286)		return ::gge::engine::win32::Input_obj::isKeyDown(virtualKey);
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EEngineGameplayBridge_obj,isKeyDown,return )

bool G2EEngineGameplayBridge_obj::isKeyPressed(int virtualKey){
            	HX_STACKFRAME(&_hx_pos_bbe985563cbcb71e_289_isKeyPressed)
HXLINE( 290)		bool _hx_tmp;
HXDLIN( 290)		if ((virtualKey >= 0)) {
HXLINE( 290)			_hx_tmp = (virtualKey <= 255);
            		}
            		else {
HXLINE( 290)			_hx_tmp = false;
            		}
HXDLIN( 290)		if (!(_hx_tmp)) {
HXLINE( 290)			return false;
            		}
HXLINE( 291)		if (::hx::IsNotNull( this->inputKeyPressedHandler )) {
HXLINE( 291)			return ::gge::script::api::G2EEngineGameplayBridge_obj::invokeBoolInt(this->inputKeyPressedHandler,virtualKey);
            		}
HXLINE( 292)		return ::gge::engine::win32::Input_obj::isKeyPressed(virtualKey);
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EEngineGameplayBridge_obj,isKeyPressed,return )

bool G2EEngineGameplayBridge_obj::isKeyReleased(int virtualKey){
            	HX_STACKFRAME(&_hx_pos_bbe985563cbcb71e_295_isKeyReleased)
HXLINE( 296)		bool _hx_tmp;
HXDLIN( 296)		if ((virtualKey >= 0)) {
HXLINE( 296)			_hx_tmp = (virtualKey <= 255);
            		}
            		else {
HXLINE( 296)			_hx_tmp = false;
            		}
HXDLIN( 296)		if (!(_hx_tmp)) {
HXLINE( 296)			return false;
            		}
HXLINE( 297)		if (::hx::IsNotNull( this->inputKeyReleasedHandler )) {
HXLINE( 297)			return ::gge::script::api::G2EEngineGameplayBridge_obj::invokeBoolInt(this->inputKeyReleasedHandler,virtualKey);
            		}
HXLINE( 298)		return ::gge::engine::win32::Input_obj::isKeyReleased(virtualKey);
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EEngineGameplayBridge_obj,isKeyReleased,return )

bool G2EEngineGameplayBridge_obj::isMouseDown(int button){
            	HX_STACKFRAME(&_hx_pos_bbe985563cbcb71e_301_isMouseDown)
HXLINE( 302)		bool _hx_tmp;
HXDLIN( 302)		if ((button >= 0)) {
HXLINE( 302)			_hx_tmp = (button <= 4);
            		}
            		else {
HXLINE( 302)			_hx_tmp = false;
            		}
HXDLIN( 302)		if (!(_hx_tmp)) {
HXLINE( 302)			return false;
            		}
HXLINE( 303)		if (::hx::IsNotNull( this->inputMouseDownHandler )) {
HXLINE( 303)			return ::gge::script::api::G2EEngineGameplayBridge_obj::invokeBoolInt(this->inputMouseDownHandler,button);
            		}
HXLINE( 304)		return ::gge::engine::win32::Input_obj::isMouseDown(button);
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EEngineGameplayBridge_obj,isMouseDown,return )

bool G2EEngineGameplayBridge_obj::isMousePressed(int button){
            	HX_STACKFRAME(&_hx_pos_bbe985563cbcb71e_307_isMousePressed)
HXLINE( 308)		bool _hx_tmp;
HXDLIN( 308)		if ((button >= 0)) {
HXLINE( 308)			_hx_tmp = (button <= 4);
            		}
            		else {
HXLINE( 308)			_hx_tmp = false;
            		}
HXDLIN( 308)		if (!(_hx_tmp)) {
HXLINE( 308)			return false;
            		}
HXLINE( 309)		if (::hx::IsNotNull( this->inputMousePressedHandler )) {
HXLINE( 309)			return ::gge::script::api::G2EEngineGameplayBridge_obj::invokeBoolInt(this->inputMousePressedHandler,button);
            		}
HXLINE( 310)		return ::gge::engine::win32::Input_obj::isMousePressed(button);
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EEngineGameplayBridge_obj,isMousePressed,return )

bool G2EEngineGameplayBridge_obj::isMouseReleased(int button){
            	HX_STACKFRAME(&_hx_pos_bbe985563cbcb71e_313_isMouseReleased)
HXLINE( 314)		bool _hx_tmp;
HXDLIN( 314)		if ((button >= 0)) {
HXLINE( 314)			_hx_tmp = (button <= 4);
            		}
            		else {
HXLINE( 314)			_hx_tmp = false;
            		}
HXDLIN( 314)		if (!(_hx_tmp)) {
HXLINE( 314)			return false;
            		}
HXLINE( 315)		if (::hx::IsNotNull( this->inputMouseReleasedHandler )) {
HXLINE( 315)			return ::gge::script::api::G2EEngineGameplayBridge_obj::invokeBoolInt(this->inputMouseReleasedHandler,button);
            		}
HXLINE( 316)		return ::gge::engine::win32::Input_obj::isMouseReleased(button);
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EEngineGameplayBridge_obj,isMouseReleased,return )

int G2EEngineGameplayBridge_obj::getMouseX(){
            	HX_STACKFRAME(&_hx_pos_bbe985563cbcb71e_320_getMouseX)
HXDLIN( 320)		 ::Dynamic _hx_tmp = this->inputMouseXHandler;
HXDLIN( 320)		return ::gge::script::api::G2EEngineGameplayBridge_obj::invokeIntVoid(_hx_tmp,abiInputGetMouseX(::gge::engine::win32::Input_obj::get_handle()));
            	}


HX_DEFINE_DYNAMIC_FUNC0(G2EEngineGameplayBridge_obj,getMouseX,return )

int G2EEngineGameplayBridge_obj::getMouseY(){
            	HX_STACKFRAME(&_hx_pos_bbe985563cbcb71e_324_getMouseY)
HXDLIN( 324)		 ::Dynamic _hx_tmp = this->inputMouseYHandler;
HXDLIN( 324)		return ::gge::script::api::G2EEngineGameplayBridge_obj::invokeIntVoid(_hx_tmp,abiInputGetMouseY(::gge::engine::win32::Input_obj::get_handle()));
            	}


HX_DEFINE_DYNAMIC_FUNC0(G2EEngineGameplayBridge_obj,getMouseY,return )

bool G2EEngineGameplayBridge_obj::isActionPressed(::String action){
            	HX_STACKFRAME(&_hx_pos_bbe985563cbcb71e_327_isActionPressed)
HXLINE( 328)		bool _hx_tmp;
HXDLIN( 328)		if (::hx::IsNotNull( action )) {
HXLINE( 328)			_hx_tmp = (action.length == 0);
            		}
            		else {
HXLINE( 328)			_hx_tmp = true;
            		}
HXDLIN( 328)		if (_hx_tmp) {
HXLINE( 328)			return false;
            		}
HXLINE( 329)		return ::gge::script::api::G2EEngineGameplayBridge_obj::invokeBoolKey(this->inputActionPressedHandler,action);
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EEngineGameplayBridge_obj,isActionPressed,return )

bool G2EEngineGameplayBridge_obj::invokeBoolKey( ::Dynamic handler,::String key){
            	HX_STACKFRAME(&_hx_pos_bbe985563cbcb71e_44_invokeBoolKey)
HXLINE(  45)		if (::hx::IsNull( handler )) {
HXLINE(  45)			return false;
            		}
HXLINE(  46)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE(  47)			return ( (bool)(handler(key)) );
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE(  48)				{
HXLINE(  48)					null();
            				}
HXLINE(  49)				return false;
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE(  46)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(G2EEngineGameplayBridge_obj,invokeBoolKey,return )

bool G2EEngineGameplayBridge_obj::invokeBoolPair( ::Dynamic handler,::String first,::String second){
            	HX_STACKFRAME(&_hx_pos_bbe985563cbcb71e_53_invokeBoolPair)
HXLINE(  54)		if (::hx::IsNull( handler )) {
HXLINE(  54)			return false;
            		}
HXLINE(  55)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE(  56)			return ( (bool)(handler(first,second)) );
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE(  57)				{
HXLINE(  57)					null();
            				}
HXLINE(  58)				return false;
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE(  55)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(G2EEngineGameplayBridge_obj,invokeBoolPair,return )

bool G2EEngineGameplayBridge_obj::invokeBoolInt( ::Dynamic handler,int value){
            	HX_STACKFRAME(&_hx_pos_bbe985563cbcb71e_62_invokeBoolInt)
HXLINE(  63)		if (::hx::IsNull( handler )) {
HXLINE(  63)			return false;
            		}
HXLINE(  64)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE(  65)			return ( (bool)(handler(value)) );
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE(  66)				{
HXLINE(  66)					null();
            				}
HXLINE(  67)				return false;
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE(  64)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(G2EEngineGameplayBridge_obj,invokeBoolInt,return )

::String G2EEngineGameplayBridge_obj::invokeStringVoid( ::Dynamic handler){
            	HX_STACKFRAME(&_hx_pos_bbe985563cbcb71e_80_invokeStringVoid)
HXLINE(  81)		if (::hx::IsNull( handler )) {
HXLINE(  81)			return HX_("",00,00,00,00);
            		}
HXLINE(  82)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE(  83)			::String value = ( (::String)(handler()) );
HXLINE(  84)			if (::hx::IsNull( value )) {
HXLINE(  84)				return HX_("",00,00,00,00);
            			}
            			else {
HXLINE(  84)				return value;
            			}
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE(  85)				{
HXLINE(  85)					null();
            				}
HXLINE(  86)				return HX_("",00,00,00,00);
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE(  82)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(G2EEngineGameplayBridge_obj,invokeStringVoid,return )

int G2EEngineGameplayBridge_obj::invokeIntVoid( ::Dynamic handler,int fallback){
            	HX_STACKFRAME(&_hx_pos_bbe985563cbcb71e_90_invokeIntVoid)
HXLINE(  91)		if (::hx::IsNull( handler )) {
HXLINE(  91)			return fallback;
            		}
HXLINE(  92)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE(  93)			return ( (int)(handler()) );
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE(  94)				{
HXLINE(  94)					null();
            				}
HXLINE(  95)				return fallback;
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE(  92)		return 0;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(G2EEngineGameplayBridge_obj,invokeIntVoid,return )


::hx::ObjectPtr< G2EEngineGameplayBridge_obj > G2EEngineGameplayBridge_obj::__new() {
	::hx::ObjectPtr< G2EEngineGameplayBridge_obj > __this = new G2EEngineGameplayBridge_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< G2EEngineGameplayBridge_obj > G2EEngineGameplayBridge_obj::__alloc(::hx::Ctx *_hx_ctx) {
	G2EEngineGameplayBridge_obj *__this = (G2EEngineGameplayBridge_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(G2EEngineGameplayBridge_obj), true, "gge.script.api.G2EEngineGameplayBridge"));
	*(void **)__this = G2EEngineGameplayBridge_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

G2EEngineGameplayBridge_obj::G2EEngineGameplayBridge_obj()
{
}

void G2EEngineGameplayBridge_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(G2EEngineGameplayBridge);
	HX_MARK_MEMBER_NAME(boundIds,"boundIds");
	HX_MARK_MEMBER_NAME(boundHandles,"boundHandles");
	HX_MARK_MEMBER_NAME(resourceExistsHandler,"resourceExistsHandler");
	HX_MARK_MEMBER_NAME(resourceAcquireHandler,"resourceAcquireHandler");
	HX_MARK_MEMBER_NAME(resourceReleaseHandler,"resourceReleaseHandler");
	HX_MARK_MEMBER_NAME(resourceLoadTextureHandler,"resourceLoadTextureHandler");
	HX_MARK_MEMBER_NAME(currentSceneIdHandler,"currentSceneIdHandler");
	HX_MARK_MEMBER_NAME(requestSceneSwitchHandler,"requestSceneSwitchHandler");
	HX_MARK_MEMBER_NAME(inputKeyDownHandler,"inputKeyDownHandler");
	HX_MARK_MEMBER_NAME(inputKeyPressedHandler,"inputKeyPressedHandler");
	HX_MARK_MEMBER_NAME(inputKeyReleasedHandler,"inputKeyReleasedHandler");
	HX_MARK_MEMBER_NAME(inputMouseDownHandler,"inputMouseDownHandler");
	HX_MARK_MEMBER_NAME(inputMousePressedHandler,"inputMousePressedHandler");
	HX_MARK_MEMBER_NAME(inputMouseReleasedHandler,"inputMouseReleasedHandler");
	HX_MARK_MEMBER_NAME(inputMouseXHandler,"inputMouseXHandler");
	HX_MARK_MEMBER_NAME(inputMouseYHandler,"inputMouseYHandler");
	HX_MARK_MEMBER_NAME(inputActionPressedHandler,"inputActionPressedHandler");
	HX_MARK_END_CLASS();
}

void G2EEngineGameplayBridge_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(boundIds,"boundIds");
	HX_VISIT_MEMBER_NAME(boundHandles,"boundHandles");
	HX_VISIT_MEMBER_NAME(resourceExistsHandler,"resourceExistsHandler");
	HX_VISIT_MEMBER_NAME(resourceAcquireHandler,"resourceAcquireHandler");
	HX_VISIT_MEMBER_NAME(resourceReleaseHandler,"resourceReleaseHandler");
	HX_VISIT_MEMBER_NAME(resourceLoadTextureHandler,"resourceLoadTextureHandler");
	HX_VISIT_MEMBER_NAME(currentSceneIdHandler,"currentSceneIdHandler");
	HX_VISIT_MEMBER_NAME(requestSceneSwitchHandler,"requestSceneSwitchHandler");
	HX_VISIT_MEMBER_NAME(inputKeyDownHandler,"inputKeyDownHandler");
	HX_VISIT_MEMBER_NAME(inputKeyPressedHandler,"inputKeyPressedHandler");
	HX_VISIT_MEMBER_NAME(inputKeyReleasedHandler,"inputKeyReleasedHandler");
	HX_VISIT_MEMBER_NAME(inputMouseDownHandler,"inputMouseDownHandler");
	HX_VISIT_MEMBER_NAME(inputMousePressedHandler,"inputMousePressedHandler");
	HX_VISIT_MEMBER_NAME(inputMouseReleasedHandler,"inputMouseReleasedHandler");
	HX_VISIT_MEMBER_NAME(inputMouseXHandler,"inputMouseXHandler");
	HX_VISIT_MEMBER_NAME(inputMouseYHandler,"inputMouseYHandler");
	HX_VISIT_MEMBER_NAME(inputActionPressedHandler,"inputActionPressedHandler");
}

::hx::Val G2EEngineGameplayBridge_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 8:
		if (HX_FIELD_EQ(inName,"boundIds") ) { return ::hx::Val( boundIds ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"isKeyDown") ) { return ::hx::Val( isKeyDown_dyn() ); }
		if (HX_FIELD_EQ(inName,"getMouseX") ) { return ::hx::Val( getMouseX_dyn() ); }
		if (HX_FIELD_EQ(inName,"getMouseY") ) { return ::hx::Val( getMouseY_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"objectGetX") ) { return ::hx::Val( objectGetX_dyn() ); }
		if (HX_FIELD_EQ(inName,"objectGetY") ) { return ::hx::Val( objectGetY_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"isMouseDown") ) { return ::hx::Val( isMouseDown_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"boundHandles") ) { return ::hx::Val( boundHandles ); }
		if (HX_FIELD_EQ(inName,"objectExists") ) { return ::hx::Val( objectExists_dyn() ); }
		if (HX_FIELD_EQ(inName,"isKeyPressed") ) { return ::hx::Val( isKeyPressed_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"getEngineName") ) { return ::hx::Val( getEngineName_dyn() ); }
		if (HX_FIELD_EQ(inName,"indexOfObject") ) { return ::hx::Val( indexOfObject_dyn() ); }
		if (HX_FIELD_EQ(inName,"resolveHandle") ) { return ::hx::Val( resolveHandle_dyn() ); }
		if (HX_FIELD_EQ(inName,"objectSetSize") ) { return ::hx::Val( objectSetSize_dyn() ); }
		if (HX_FIELD_EQ(inName,"objectDestroy") ) { return ::hx::Val( objectDestroy_dyn() ); }
		if (HX_FIELD_EQ(inName,"isKeyReleased") ) { return ::hx::Val( isKeyReleased_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"objectGetWidth") ) { return ::hx::Val( objectGetWidth_dyn() ); }
		if (HX_FIELD_EQ(inName,"resourceExists") ) { return ::hx::Val( resourceExists_dyn() ); }
		if (HX_FIELD_EQ(inName,"isMousePressed") ) { return ::hx::Val( isMousePressed_dyn() ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"objectGetHeight") ) { return ::hx::Val( objectGetHeight_dyn() ); }
		if (HX_FIELD_EQ(inName,"objectSetActive") ) { return ::hx::Val( objectSetActive_dyn() ); }
		if (HX_FIELD_EQ(inName,"resourceAcquire") ) { return ::hx::Val( resourceAcquire_dyn() ); }
		if (HX_FIELD_EQ(inName,"resourceRelease") ) { return ::hx::Val( resourceRelease_dyn() ); }
		if (HX_FIELD_EQ(inName,"isMouseReleased") ) { return ::hx::Val( isMouseReleased_dyn() ); }
		if (HX_FIELD_EQ(inName,"isActionPressed") ) { return ::hx::Val( isActionPressed_dyn() ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"getEngineVersion") ) { return ::hx::Val( getEngineVersion_dyn() ); }
		if (HX_FIELD_EQ(inName,"unregisterObject") ) { return ::hx::Val( unregisterObject_dyn() ); }
		if (HX_FIELD_EQ(inName,"objectSetVisible") ) { return ::hx::Val( objectSetVisible_dyn() ); }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"objectSetPosition") ) { return ::hx::Val( objectSetPosition_dyn() ); }
		if (HX_FIELD_EQ(inName,"getCurrentSceneId") ) { return ::hx::Val( getCurrentSceneId_dyn() ); }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"inputMouseXHandler") ) { return ::hx::Val( inputMouseXHandler ); }
		if (HX_FIELD_EQ(inName,"inputMouseYHandler") ) { return ::hx::Val( inputMouseYHandler ); }
		if (HX_FIELD_EQ(inName,"requestSceneSwitch") ) { return ::hx::Val( requestSceneSwitch_dyn() ); }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"inputKeyDownHandler") ) { return ::hx::Val( inputKeyDownHandler ); }
		if (HX_FIELD_EQ(inName,"resourceLoadTexture") ) { return ::hx::Val( resourceLoadTexture_dyn() ); }
		break;
	case 21:
		if (HX_FIELD_EQ(inName,"resourceExistsHandler") ) { return ::hx::Val( resourceExistsHandler ); }
		if (HX_FIELD_EQ(inName,"currentSceneIdHandler") ) { return ::hx::Val( currentSceneIdHandler ); }
		if (HX_FIELD_EQ(inName,"inputMouseDownHandler") ) { return ::hx::Val( inputMouseDownHandler ); }
		break;
	case 22:
		if (HX_FIELD_EQ(inName,"resourceAcquireHandler") ) { return ::hx::Val( resourceAcquireHandler ); }
		if (HX_FIELD_EQ(inName,"resourceReleaseHandler") ) { return ::hx::Val( resourceReleaseHandler ); }
		if (HX_FIELD_EQ(inName,"inputKeyPressedHandler") ) { return ::hx::Val( inputKeyPressedHandler ); }
		break;
	case 23:
		if (HX_FIELD_EQ(inName,"inputKeyReleasedHandler") ) { return ::hx::Val( inputKeyReleasedHandler ); }
		break;
	case 24:
		if (HX_FIELD_EQ(inName,"inputMousePressedHandler") ) { return ::hx::Val( inputMousePressedHandler ); }
		break;
	case 25:
		if (HX_FIELD_EQ(inName,"requestSceneSwitchHandler") ) { return ::hx::Val( requestSceneSwitchHandler ); }
		if (HX_FIELD_EQ(inName,"inputMouseReleasedHandler") ) { return ::hx::Val( inputMouseReleasedHandler ); }
		if (HX_FIELD_EQ(inName,"inputActionPressedHandler") ) { return ::hx::Val( inputActionPressedHandler ); }
		break;
	case 26:
		if (HX_FIELD_EQ(inName,"resourceLoadTextureHandler") ) { return ::hx::Val( resourceLoadTextureHandler ); }
	}
	return super::__Field(inName,inCallProp);
}

bool G2EEngineGameplayBridge_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 13:
		if (HX_FIELD_EQ(inName,"invokeBoolKey") ) { outValue = invokeBoolKey_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"invokeBoolInt") ) { outValue = invokeBoolInt_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"invokeIntVoid") ) { outValue = invokeIntVoid_dyn(); return true; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"invokeBoolPair") ) { outValue = invokeBoolPair_dyn(); return true; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"invokeStringVoid") ) { outValue = invokeStringVoid_dyn(); return true; }
	}
	return false;
}

::hx::Val G2EEngineGameplayBridge_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 8:
		if (HX_FIELD_EQ(inName,"boundIds") ) { boundIds=inValue.Cast< ::Array< ::String > >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"boundHandles") ) { boundHandles=inValue.Cast< ::Array< ::cpp::UInt64 > >(); return inValue; }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"inputMouseXHandler") ) { inputMouseXHandler=inValue.Cast<  ::Dynamic >(); return inValue; }
		if (HX_FIELD_EQ(inName,"inputMouseYHandler") ) { inputMouseYHandler=inValue.Cast<  ::Dynamic >(); return inValue; }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"inputKeyDownHandler") ) { inputKeyDownHandler=inValue.Cast<  ::Dynamic >(); return inValue; }
		break;
	case 21:
		if (HX_FIELD_EQ(inName,"resourceExistsHandler") ) { resourceExistsHandler=inValue.Cast<  ::Dynamic >(); return inValue; }
		if (HX_FIELD_EQ(inName,"currentSceneIdHandler") ) { currentSceneIdHandler=inValue.Cast<  ::Dynamic >(); return inValue; }
		if (HX_FIELD_EQ(inName,"inputMouseDownHandler") ) { inputMouseDownHandler=inValue.Cast<  ::Dynamic >(); return inValue; }
		break;
	case 22:
		if (HX_FIELD_EQ(inName,"resourceAcquireHandler") ) { resourceAcquireHandler=inValue.Cast<  ::Dynamic >(); return inValue; }
		if (HX_FIELD_EQ(inName,"resourceReleaseHandler") ) { resourceReleaseHandler=inValue.Cast<  ::Dynamic >(); return inValue; }
		if (HX_FIELD_EQ(inName,"inputKeyPressedHandler") ) { inputKeyPressedHandler=inValue.Cast<  ::Dynamic >(); return inValue; }
		break;
	case 23:
		if (HX_FIELD_EQ(inName,"inputKeyReleasedHandler") ) { inputKeyReleasedHandler=inValue.Cast<  ::Dynamic >(); return inValue; }
		break;
	case 24:
		if (HX_FIELD_EQ(inName,"inputMousePressedHandler") ) { inputMousePressedHandler=inValue.Cast<  ::Dynamic >(); return inValue; }
		break;
	case 25:
		if (HX_FIELD_EQ(inName,"requestSceneSwitchHandler") ) { requestSceneSwitchHandler=inValue.Cast<  ::Dynamic >(); return inValue; }
		if (HX_FIELD_EQ(inName,"inputMouseReleasedHandler") ) { inputMouseReleasedHandler=inValue.Cast<  ::Dynamic >(); return inValue; }
		if (HX_FIELD_EQ(inName,"inputActionPressedHandler") ) { inputActionPressedHandler=inValue.Cast<  ::Dynamic >(); return inValue; }
		break;
	case 26:
		if (HX_FIELD_EQ(inName,"resourceLoadTextureHandler") ) { resourceLoadTextureHandler=inValue.Cast<  ::Dynamic >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void G2EEngineGameplayBridge_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("boundIds",9a,46,44,4d));
	outFields->push(HX_("boundHandles",2d,cb,57,fc));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo G2EEngineGameplayBridge_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /* ::Array< ::String > */ ,(int)offsetof(G2EEngineGameplayBridge_obj,boundIds),HX_("boundIds",9a,46,44,4d)},
	{::hx::fsObject /* ::Array< ::cpp::UInt64 > */ ,(int)offsetof(G2EEngineGameplayBridge_obj,boundHandles),HX_("boundHandles",2d,cb,57,fc)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(G2EEngineGameplayBridge_obj,resourceExistsHandler),HX_("resourceExistsHandler",a0,f7,4d,f0)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(G2EEngineGameplayBridge_obj,resourceAcquireHandler),HX_("resourceAcquireHandler",02,d0,36,7f)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(G2EEngineGameplayBridge_obj,resourceReleaseHandler),HX_("resourceReleaseHandler",31,26,34,72)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(G2EEngineGameplayBridge_obj,resourceLoadTextureHandler),HX_("resourceLoadTextureHandler",63,e1,46,f9)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(G2EEngineGameplayBridge_obj,currentSceneIdHandler),HX_("currentSceneIdHandler",5c,bc,51,0b)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(G2EEngineGameplayBridge_obj,requestSceneSwitchHandler),HX_("requestSceneSwitchHandler",79,0e,c1,b9)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(G2EEngineGameplayBridge_obj,inputKeyDownHandler),HX_("inputKeyDownHandler",d3,e9,9e,c0)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(G2EEngineGameplayBridge_obj,inputKeyPressedHandler),HX_("inputKeyPressedHandler",dd,63,4a,ea)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(G2EEngineGameplayBridge_obj,inputKeyReleasedHandler),HX_("inputKeyReleasedHandler",58,6c,28,b1)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(G2EEngineGameplayBridge_obj,inputMouseDownHandler),HX_("inputMouseDownHandler",8d,7d,a2,64)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(G2EEngineGameplayBridge_obj,inputMousePressedHandler),HX_("inputMousePressedHandler",63,60,76,0f)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(G2EEngineGameplayBridge_obj,inputMouseReleasedHandler),HX_("inputMouseReleasedHandler",12,65,79,12)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(G2EEngineGameplayBridge_obj,inputMouseXHandler),HX_("inputMouseXHandler",0d,a3,1a,fc)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(G2EEngineGameplayBridge_obj,inputMouseYHandler),HX_("inputMouseYHandler",2c,15,4d,35)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(G2EEngineGameplayBridge_obj,inputActionPressedHandler),HX_("inputActionPressedHandler",c8,50,90,a6)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *G2EEngineGameplayBridge_obj_sStaticStorageInfo = 0;
#endif

static ::String G2EEngineGameplayBridge_obj_sMemberFields[] = {
	HX_("boundIds",9a,46,44,4d),
	HX_("boundHandles",2d,cb,57,fc),
	HX_("resourceExistsHandler",a0,f7,4d,f0),
	HX_("resourceAcquireHandler",02,d0,36,7f),
	HX_("resourceReleaseHandler",31,26,34,72),
	HX_("resourceLoadTextureHandler",63,e1,46,f9),
	HX_("currentSceneIdHandler",5c,bc,51,0b),
	HX_("requestSceneSwitchHandler",79,0e,c1,b9),
	HX_("inputKeyDownHandler",d3,e9,9e,c0),
	HX_("inputKeyPressedHandler",dd,63,4a,ea),
	HX_("inputKeyReleasedHandler",58,6c,28,b1),
	HX_("inputMouseDownHandler",8d,7d,a2,64),
	HX_("inputMousePressedHandler",63,60,76,0f),
	HX_("inputMouseReleasedHandler",12,65,79,12),
	HX_("inputMouseXHandler",0d,a3,1a,fc),
	HX_("inputMouseYHandler",2c,15,4d,35),
	HX_("inputActionPressedHandler",c8,50,90,a6),
	HX_("getEngineName",63,4b,bb,45),
	HX_("getEngineVersion",00,cd,40,66),
	HX_("unregisterObject",9b,75,a2,e8),
	HX_("indexOfObject",68,78,93,73),
	HX_("resolveHandle",b4,03,15,f4),
	HX_("objectExists",fb,29,ea,99),
	HX_("objectGetX",61,79,9a,c6),
	HX_("objectGetY",62,79,9a,c6),
	HX_("objectGetWidth",6f,57,f6,23),
	HX_("objectGetHeight",5e,a2,e5,09),
	HX_("objectSetPosition",ec,0d,76,2a),
	HX_("objectSetSize",84,70,98,00),
	HX_("objectSetActive",49,c8,30,01),
	HX_("objectSetVisible",8f,a4,6f,45),
	HX_("objectDestroy",fb,bb,46,13),
	HX_("resourceExists",4a,7d,07,ec),
	HX_("resourceAcquire",a8,6c,30,2b),
	HX_("resourceRelease",99,a6,39,cf),
	HX_("resourceLoadTexture",27,79,80,b8),
	HX_("getCurrentSceneId",44,28,fc,33),
	HX_("requestSceneSwitch",51,85,66,20),
	HX_("isKeyDown",d7,e6,45,a0),
	HX_("isKeyPressed",4d,9b,8d,7a),
	HX_("isKeyReleased",b2,55,30,c8),
	HX_("isMouseDown",dd,67,43,cd),
	HX_("isMousePressed",07,02,2e,12),
	HX_("isMouseReleased",b8,d1,e9,dc),
	HX_("getMouseX",c9,d3,64,48),
	HX_("getMouseY",ca,d3,64,48),
	HX_("isActionPressed",42,8b,dd,06),
	::String(null()) };

::hx::Class G2EEngineGameplayBridge_obj::__mClass;

static ::String G2EEngineGameplayBridge_obj_sStaticFields[] = {
	HX_("invokeBoolKey",fd,42,0e,aa),
	HX_("invokeBoolPair",fc,54,b7,25),
	HX_("invokeBoolInt",4d,c6,0c,aa),
	HX_("invokeStringVoid",5d,d6,fe,fa),
	HX_("invokeIntVoid",4b,af,5a,39),
	::String(null())
};

void G2EEngineGameplayBridge_obj::__register()
{
	G2EEngineGameplayBridge_obj _hx_dummy;
	G2EEngineGameplayBridge_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.script.api.G2EEngineGameplayBridge",3d,46,cb,3f);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &G2EEngineGameplayBridge_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(G2EEngineGameplayBridge_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(G2EEngineGameplayBridge_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< G2EEngineGameplayBridge_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = G2EEngineGameplayBridge_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = G2EEngineGameplayBridge_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace script
} // end namespace api
