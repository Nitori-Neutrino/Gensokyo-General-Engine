// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_e4aa8e2d1f6c2521
#define INCLUDED_e4aa8e2d1f6c2521
#include "abi/game/ABIGameObject.h"
#endif
#ifndef INCLUDED_engine_internal_CallbackTable
#include <engine/internal/CallbackTable.h>
#endif
#ifndef INCLUDED_framework_game_GameObject
#include <framework/game/GameObject.h>
#endif
#ifndef INCLUDED_framework_game_GameState
#include <framework/game/GameState.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_a3fd5a8688e7904f_22_new,"framework.game.GameObject","new",0x779036ef,"framework.game.GameObject.new","framework/game/GameObject.hx",22,0x8362a301)
HX_LOCAL_STACK_FRAME(_hx_pos_a3fd5a8688e7904f_114_set_onUpdate,"framework.game.GameObject","set_onUpdate",0x07652396,"framework.game.GameObject.set_onUpdate","framework/game/GameObject.hx",114,0x8362a301)
HX_LOCAL_STACK_FRAME(_hx_pos_a3fd5a8688e7904f_122_set_onDraw,"framework.game.GameObject","set_onDraw",0x0de95c51,"framework.game.GameObject.set_onDraw","framework/game/GameObject.hx",122,0x8362a301)
HX_LOCAL_STACK_FRAME(_hx_pos_a3fd5a8688e7904f_130_setNativeCallbacksEnabled,"framework.game.GameObject","setNativeCallbacksEnabled",0x9b97fddb,"framework.game.GameObject.setNativeCallbacksEnabled","framework/game/GameObject.hx",130,0x8362a301)
HX_LOCAL_STACK_FRAME(_hx_pos_a3fd5a8688e7904f_140_markRemovedFromOwner,"framework.game.GameObject","markRemovedFromOwner",0xb4575d67,"framework.game.GameObject.markRemovedFromOwner","framework/game/GameObject.hx",140,0x8362a301)
HX_LOCAL_STACK_FRAME(_hx_pos_a3fd5a8688e7904f_266_releaseOwnership,"framework.game.GameObject","releaseOwnership",0x2c2252b9,"framework.game.GameObject.releaseOwnership","framework/game/GameObject.hx",266,0x8362a301)
HX_LOCAL_STACK_FRAME(_hx_pos_a3fd5a8688e7904f_70_create,"framework.game.GameObject","create",0xfc9c43cd,"framework.game.GameObject.create","framework/game/GameObject.hx",70,0x8362a301)
HX_LOCAL_STACK_FRAME(_hx_pos_a3fd5a8688e7904f_100_trampolineUpdate,"framework.game.GameObject","trampolineUpdate",0x91ad30d7,"framework.game.GameObject.trampolineUpdate","framework/game/GameObject.hx",100,0x8362a301)
HX_LOCAL_STACK_FRAME(_hx_pos_a3fd5a8688e7904f_106_trampolineDraw,"framework.game.GameObject","trampolineDraw",0xbf37e752,"framework.game.GameObject.trampolineDraw","framework/game/GameObject.hx",106,0x8362a301)
HX_LOCAL_STACK_FRAME(_hx_pos_a3fd5a8688e7904f_148_trampolineDestroy,"framework.game.GameObject","trampolineDestroy",0x6c93f66c,"framework.game.GameObject.trampolineDestroy","framework/game/GameObject.hx",148,0x8362a301)
namespace framework{
namespace game{

void GameObject_obj::__construct(::cpp::UInt64 handle,::cpp::UInt64 callbackId,bool owned){
            	HX_STACKFRAME(&_hx_pos_a3fd5a8688e7904f_22_new)
HXLINE(  55)		this->destroyedValue = false;
HXLINE(  54)		this->existsValue = true;
HXLINE(  53)		this->visibleValue = true;
HXLINE(  52)		this->activeValue = true;
HXLINE(  51)		this->removedFromOwner = false;
HXLINE(  48)		this->nativeCallbacksEnabled = true;
HXLINE(  58)		this->handle = handle;
HXLINE(  59)		this->callbackId = callbackId;
HXLINE(  60)		this->owned = owned;
HXLINE(  61)		if ((( (int)(handle) ) != 0)) {
HXLINE(  62)			this->activeValue = abiGameObjectGetActive(handle);
HXLINE(  63)			this->visibleValue = abiGameObjectGetVisible(handle);
HXLINE(  64)			this->existsValue = abiGameObjectExists(handle);
HXLINE(  65)			this->destroyedValue = abiGameObjectIsDestroyed(handle);
            		}
            	}

Dynamic GameObject_obj::__CreateEmpty() { return new GameObject_obj; }

void *GameObject_obj::_hx_vtable = 0;

Dynamic GameObject_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< GameObject_obj > _hx_result = new GameObject_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2]);
	return _hx_result;
}

bool GameObject_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x0126333d;
}

 ::Dynamic GameObject_obj::set_onUpdate( ::Dynamic value){
            	HX_STACKFRAME(&_hx_pos_a3fd5a8688e7904f_114_set_onUpdate)
HXLINE( 115)		this->updateHandler = value;
HXLINE( 116)		bool _hx_tmp;
HXDLIN( 116)		if ((( (int)(this->handle) ) != 0)) {
HXLINE( 116)			_hx_tmp = this->nativeCallbacksEnabled;
            		}
            		else {
HXLINE( 116)			_hx_tmp = false;
            		}
HXDLIN( 116)		if (_hx_tmp) {
HXLINE( 116)			abiGameObjectSetUpdateEnabled(this->handle,::hx::IsNotNull( value ));
            		}
HXLINE( 117)		return value;
            	}


HX_DEFINE_DYNAMIC_FUNC1(GameObject_obj,set_onUpdate,return )

 ::Dynamic GameObject_obj::set_onDraw( ::Dynamic value){
            	HX_STACKFRAME(&_hx_pos_a3fd5a8688e7904f_122_set_onDraw)
HXLINE( 123)		this->drawHandler = value;
HXLINE( 124)		bool _hx_tmp;
HXDLIN( 124)		if ((( (int)(this->handle) ) != 0)) {
HXLINE( 124)			_hx_tmp = this->nativeCallbacksEnabled;
            		}
            		else {
HXLINE( 124)			_hx_tmp = false;
            		}
HXDLIN( 124)		if (_hx_tmp) {
HXLINE( 124)			abiGameObjectSetDrawEnabled(this->handle,::hx::IsNotNull( value ));
            		}
HXLINE( 125)		return value;
            	}


HX_DEFINE_DYNAMIC_FUNC1(GameObject_obj,set_onDraw,return )

void GameObject_obj::setNativeCallbacksEnabled(bool enabled){
            	HX_STACKFRAME(&_hx_pos_a3fd5a8688e7904f_130_setNativeCallbacksEnabled)
HXLINE( 131)		this->nativeCallbacksEnabled = enabled;
HXLINE( 132)		if ((( (int)(this->handle) ) != 0)) {
HXLINE( 133)			bool _hx_tmp;
HXDLIN( 133)			if (enabled) {
HXLINE( 133)				_hx_tmp = ::hx::IsNotNull( this->updateHandler );
            			}
            			else {
HXLINE( 133)				_hx_tmp = false;
            			}
HXDLIN( 133)			abiGameObjectSetUpdateEnabled(this->handle,_hx_tmp);
HXLINE( 134)			bool _hx_tmp1;
HXDLIN( 134)			if (enabled) {
HXLINE( 134)				_hx_tmp1 = ::hx::IsNotNull( this->drawHandler );
            			}
            			else {
HXLINE( 134)				_hx_tmp1 = false;
            			}
HXDLIN( 134)			abiGameObjectSetDrawEnabled(this->handle,_hx_tmp1);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(GameObject_obj,setNativeCallbacksEnabled,(void))

void GameObject_obj::markRemovedFromOwner(){
            	HX_STACKFRAME(&_hx_pos_a3fd5a8688e7904f_140_markRemovedFromOwner)
HXLINE( 141)		if (this->removedFromOwner) {
HXLINE( 141)			return;
            		}
HXLINE( 143)		this->removedFromOwner = true;
HXLINE( 144)		this->existsValue = false;
HXLINE( 145)		this->owner = null();
            	}


HX_DEFINE_DYNAMIC_FUNC0(GameObject_obj,markRemovedFromOwner,(void))

void GameObject_obj::releaseOwnership(){
            	HX_STACKFRAME(&_hx_pos_a3fd5a8688e7904f_266_releaseOwnership)
HXDLIN( 266)		this->owned = false;
            	}


HX_DEFINE_DYNAMIC_FUNC0(GameObject_obj,releaseOwnership,(void))

 ::framework::game::GameObject GameObject_obj::create(){
            	HX_GC_STACKFRAME(&_hx_pos_a3fd5a8688e7904f_70_create)
HXLINE(  71)		 ::framework::game::GameObject object =  ::framework::game::GameObject_obj::__alloc( HX_CTX ,( (::cpp::UInt64)(0) ),( (::cpp::UInt64)(0) ),true);
HXLINE(  72)		object->callbackId = ::engine::internal::CallbackTable_obj::add(object);
HXLINE(  75)		::cpp::Function< void  (::cpp::UInt64,Float) > _hx_tmp = ::cpp::Function< void (::cpp::UInt64,Float)>(::hx::AnyCast(&::framework::game::GameObject_obj::trampolineUpdate ));
HXLINE(  76)		::cpp::Function< void  (::cpp::UInt64,::cpp::UInt64) > _hx_tmp1 = ::cpp::Function< void (::cpp::UInt64,::cpp::UInt64)>(::hx::AnyCast(&::framework::game::GameObject_obj::trampolineDraw ));
HXLINE(  74)		object->handle = abiGameObjectCreate(_hx_tmp,_hx_tmp1,::cpp::Function< void (::cpp::UInt64)>(::hx::AnyCast(&::framework::game::GameObject_obj::trampolineDestroy )),object->callbackId);
HXLINE(  81)		if ((( (int)(object->handle) ) == 0)) {
HXLINE(  82)			::engine::internal::CallbackTable_obj::remove(object->callbackId);
HXLINE(  83)			object->callbackId = ( (::cpp::UInt64)(0) );
HXLINE(  84)			HX_STACK_DO_THROW(HX_W(u"GameObject: \u521b\u5efa\u5931\u8d25",e44a,09b2));
            		}
HXLINE(  87)		return object;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(GameObject_obj,create,return )

void GameObject_obj::trampolineUpdate(::cpp::UInt64 userData,Float deltaTime){
            	HX_STACKFRAME(&_hx_pos_a3fd5a8688e7904f_100_trampolineUpdate)
HXLINE( 101)		 ::framework::game::GameObject object = ( ( ::framework::game::GameObject)(::engine::internal::CallbackTable_obj::get(userData)) );
HXLINE( 102)		bool _hx_tmp;
HXDLIN( 102)		if (::hx::IsNotNull( object )) {
HXLINE( 102)			_hx_tmp = ::hx::IsNull( object->updateHandler );
            		}
            		else {
HXLINE( 102)			_hx_tmp = true;
            		}
HXDLIN( 102)		if (_hx_tmp) {
HXLINE( 102)			return;
            		}
HXLINE( 103)		object->updateHandler(deltaTime);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(GameObject_obj,trampolineUpdate,(void))

void GameObject_obj::trampolineDraw(::cpp::UInt64 userData,::cpp::UInt64 renderer){
            	HX_STACKFRAME(&_hx_pos_a3fd5a8688e7904f_106_trampolineDraw)
HXLINE( 107)		 ::framework::game::GameObject object = ( ( ::framework::game::GameObject)(::engine::internal::CallbackTable_obj::get(userData)) );
HXLINE( 108)		bool _hx_tmp;
HXDLIN( 108)		if (::hx::IsNotNull( object )) {
HXLINE( 108)			_hx_tmp = ::hx::IsNull( object->drawHandler );
            		}
            		else {
HXLINE( 108)			_hx_tmp = true;
            		}
HXDLIN( 108)		if (_hx_tmp) {
HXLINE( 108)			return;
            		}
HXLINE( 109)		object->drawHandler(renderer);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(GameObject_obj,trampolineDraw,(void))

void GameObject_obj::trampolineDestroy(::cpp::UInt64 userData){
            	HX_STACKFRAME(&_hx_pos_a3fd5a8688e7904f_148_trampolineDestroy)
HXLINE( 149)		 ::framework::game::GameObject object = ( ( ::framework::game::GameObject)(::engine::internal::CallbackTable_obj::get(userData)) );
HXLINE( 150)		if (::hx::IsNull( object )) {
HXLINE( 150)			return;
            		}
HXLINE( 151)		object->existsValue = false;
HXLINE( 152)		object->destroyedValue = true;
HXLINE( 153)		if (::hx::IsNotNull( object->onDestroy )) {
HXLINE( 153)			object->onDestroy();
            		}
HXLINE( 154)		if (::hx::IsNotNull( object->owner )) {
HXLINE( 155)			object->owner->removeLocalMember(object);
HXLINE( 156)			object->owner = null();
            		}
HXLINE( 158)		if ((( (int)(object->callbackId) ) != 0)) {
HXLINE( 159)			::engine::internal::CallbackTable_obj::remove(object->callbackId);
HXLINE( 160)			object->callbackId = ( (::cpp::UInt64)(0) );
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(GameObject_obj,trampolineDestroy,(void))


::hx::ObjectPtr< GameObject_obj > GameObject_obj::__new(::cpp::UInt64 handle,::cpp::UInt64 callbackId,bool owned) {
	::hx::ObjectPtr< GameObject_obj > __this = new GameObject_obj();
	__this->__construct(handle,callbackId,owned);
	return __this;
}

::hx::ObjectPtr< GameObject_obj > GameObject_obj::__alloc(::hx::Ctx *_hx_ctx,::cpp::UInt64 handle,::cpp::UInt64 callbackId,bool owned) {
	GameObject_obj *__this = (GameObject_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(GameObject_obj), true, "framework.game.GameObject"));
	*(void **)__this = GameObject_obj::_hx_vtable;
	__this->__construct(handle,callbackId,owned);
	return __this;
}

GameObject_obj::GameObject_obj()
{
}

void GameObject_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(GameObject);
	HX_MARK_MEMBER_NAME(handle,"handle");
	HX_MARK_MEMBER_NAME(updateHandler,"updateHandler");
	HX_MARK_MEMBER_NAME(drawHandler,"drawHandler");
	HX_MARK_MEMBER_NAME(onDestroy,"onDestroy");
	HX_MARK_MEMBER_NAME(callbackId,"callbackId");
	HX_MARK_MEMBER_NAME(owned,"owned");
	HX_MARK_MEMBER_NAME(owner,"owner");
	HX_MARK_MEMBER_NAME(nativeCallbacksEnabled,"nativeCallbacksEnabled");
	HX_MARK_MEMBER_NAME(removedFromOwner,"removedFromOwner");
	HX_MARK_MEMBER_NAME(activeValue,"activeValue");
	HX_MARK_MEMBER_NAME(visibleValue,"visibleValue");
	HX_MARK_MEMBER_NAME(existsValue,"existsValue");
	HX_MARK_MEMBER_NAME(destroyedValue,"destroyedValue");
	HX_MARK_END_CLASS();
}

void GameObject_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(handle,"handle");
	HX_VISIT_MEMBER_NAME(updateHandler,"updateHandler");
	HX_VISIT_MEMBER_NAME(drawHandler,"drawHandler");
	HX_VISIT_MEMBER_NAME(onDestroy,"onDestroy");
	HX_VISIT_MEMBER_NAME(callbackId,"callbackId");
	HX_VISIT_MEMBER_NAME(owned,"owned");
	HX_VISIT_MEMBER_NAME(owner,"owner");
	HX_VISIT_MEMBER_NAME(nativeCallbacksEnabled,"nativeCallbacksEnabled");
	HX_VISIT_MEMBER_NAME(removedFromOwner,"removedFromOwner");
	HX_VISIT_MEMBER_NAME(activeValue,"activeValue");
	HX_VISIT_MEMBER_NAME(visibleValue,"visibleValue");
	HX_VISIT_MEMBER_NAME(existsValue,"existsValue");
	HX_VISIT_MEMBER_NAME(destroyedValue,"destroyedValue");
}

::hx::Val GameObject_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"owned") ) { return ::hx::Val( owned ); }
		if (HX_FIELD_EQ(inName,"owner") ) { return ::hx::Val( owner ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"handle") ) { return ::hx::Val( handle ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"onDestroy") ) { return ::hx::Val( onDestroy ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"callbackId") ) { return ::hx::Val( callbackId ); }
		if (HX_FIELD_EQ(inName,"set_onDraw") ) { return ::hx::Val( set_onDraw_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"drawHandler") ) { return ::hx::Val( drawHandler ); }
		if (HX_FIELD_EQ(inName,"activeValue") ) { return ::hx::Val( activeValue ); }
		if (HX_FIELD_EQ(inName,"existsValue") ) { return ::hx::Val( existsValue ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"visibleValue") ) { return ::hx::Val( visibleValue ); }
		if (HX_FIELD_EQ(inName,"set_onUpdate") ) { return ::hx::Val( set_onUpdate_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"updateHandler") ) { return ::hx::Val( updateHandler ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"destroyedValue") ) { return ::hx::Val( destroyedValue ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"removedFromOwner") ) { return ::hx::Val( removedFromOwner ); }
		if (HX_FIELD_EQ(inName,"releaseOwnership") ) { return ::hx::Val( releaseOwnership_dyn() ); }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"markRemovedFromOwner") ) { return ::hx::Val( markRemovedFromOwner_dyn() ); }
		break;
	case 22:
		if (HX_FIELD_EQ(inName,"nativeCallbacksEnabled") ) { return ::hx::Val( nativeCallbacksEnabled ); }
		break;
	case 25:
		if (HX_FIELD_EQ(inName,"setNativeCallbacksEnabled") ) { return ::hx::Val( setNativeCallbacksEnabled_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

bool GameObject_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"create") ) { outValue = create_dyn(); return true; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"trampolineDraw") ) { outValue = trampolineDraw_dyn(); return true; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"trampolineUpdate") ) { outValue = trampolineUpdate_dyn(); return true; }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"trampolineDestroy") ) { outValue = trampolineDestroy_dyn(); return true; }
	}
	return false;
}

::hx::Val GameObject_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"owned") ) { owned=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"owner") ) { owner=inValue.Cast<  ::framework::game::GameState >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"handle") ) { handle=inValue.Cast< ::cpp::UInt64 >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"onDestroy") ) { onDestroy=inValue.Cast<  ::Dynamic >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"callbackId") ) { callbackId=inValue.Cast< ::cpp::UInt64 >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"drawHandler") ) { drawHandler=inValue.Cast<  ::Dynamic >(); return inValue; }
		if (HX_FIELD_EQ(inName,"activeValue") ) { activeValue=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"existsValue") ) { existsValue=inValue.Cast< bool >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"visibleValue") ) { visibleValue=inValue.Cast< bool >(); return inValue; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"updateHandler") ) { updateHandler=inValue.Cast<  ::Dynamic >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"destroyedValue") ) { destroyedValue=inValue.Cast< bool >(); return inValue; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"removedFromOwner") ) { removedFromOwner=inValue.Cast< bool >(); return inValue; }
		break;
	case 22:
		if (HX_FIELD_EQ(inName,"nativeCallbacksEnabled") ) { nativeCallbacksEnabled=inValue.Cast< bool >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void GameObject_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("handle",a8,83,fd,b7));
	outFields->push(HX_("callbackId",00,95,34,41));
	outFields->push(HX_("owned",25,98,76,38));
	outFields->push(HX_("owner",33,98,76,38));
	outFields->push(HX_("nativeCallbacksEnabled",ca,5a,83,6f));
	outFields->push(HX_("removedFromOwner",a9,4e,e1,6e));
	outFields->push(HX_("activeValue",cb,7f,fd,8d));
	outFields->push(HX_("visibleValue",9f,99,3d,a7));
	outFields->push(HX_("existsValue",f5,13,00,c9));
	outFields->push(HX_("destroyedValue",d8,a4,a8,c7));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo GameObject_obj_sMemberStorageInfo[] = {
	{::hx::fsUnknown /* ::cpp::UInt64 */ ,(int)offsetof(GameObject_obj,handle),HX_("handle",a8,83,fd,b7)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(GameObject_obj,updateHandler),HX_("updateHandler",c1,14,44,11)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(GameObject_obj,drawHandler),HX_("drawHandler",26,f4,1d,8f)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(GameObject_obj,onDestroy),HX_("onDestroy",9b,e5,30,fc)},
	{::hx::fsUnknown /* ::cpp::UInt64 */ ,(int)offsetof(GameObject_obj,callbackId),HX_("callbackId",00,95,34,41)},
	{::hx::fsBool,(int)offsetof(GameObject_obj,owned),HX_("owned",25,98,76,38)},
	{::hx::fsObject /*  ::framework::game::GameState */ ,(int)offsetof(GameObject_obj,owner),HX_("owner",33,98,76,38)},
	{::hx::fsBool,(int)offsetof(GameObject_obj,nativeCallbacksEnabled),HX_("nativeCallbacksEnabled",ca,5a,83,6f)},
	{::hx::fsBool,(int)offsetof(GameObject_obj,removedFromOwner),HX_("removedFromOwner",a9,4e,e1,6e)},
	{::hx::fsBool,(int)offsetof(GameObject_obj,activeValue),HX_("activeValue",cb,7f,fd,8d)},
	{::hx::fsBool,(int)offsetof(GameObject_obj,visibleValue),HX_("visibleValue",9f,99,3d,a7)},
	{::hx::fsBool,(int)offsetof(GameObject_obj,existsValue),HX_("existsValue",f5,13,00,c9)},
	{::hx::fsBool,(int)offsetof(GameObject_obj,destroyedValue),HX_("destroyedValue",d8,a4,a8,c7)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *GameObject_obj_sStaticStorageInfo = 0;
#endif

static ::String GameObject_obj_sMemberFields[] = {
	HX_("handle",a8,83,fd,b7),
	HX_("updateHandler",c1,14,44,11),
	HX_("drawHandler",26,f4,1d,8f),
	HX_("onDestroy",9b,e5,30,fc),
	HX_("callbackId",00,95,34,41),
	HX_("owned",25,98,76,38),
	HX_("owner",33,98,76,38),
	HX_("nativeCallbacksEnabled",ca,5a,83,6f),
	HX_("removedFromOwner",a9,4e,e1,6e),
	HX_("activeValue",cb,7f,fd,8d),
	HX_("visibleValue",9f,99,3d,a7),
	HX_("existsValue",f5,13,00,c9),
	HX_("destroyedValue",d8,a4,a8,c7),
	HX_("set_onUpdate",05,54,c5,30),
	HX_("set_onDraw",00,43,ff,d8),
	HX_("setNativeCallbacksEnabled",0c,f4,00,ff),
	HX_("markRemovedFromOwner",d6,14,14,f8),
	HX_("releaseOwnership",a8,e6,d4,aa),
	::String(null()) };

::hx::Class GameObject_obj::__mClass;

static ::String GameObject_obj_sStaticFields[] = {
	HX_("create",fc,66,0f,7c),
	HX_("trampolineUpdate",c6,c4,5f,10),
	HX_("trampolineDraw",81,51,58,25),
	HX_("trampolineDestroy",9d,d3,22,ca),
	::String(null())
};

void GameObject_obj::__register()
{
	GameObject_obj _hx_dummy;
	GameObject_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("framework.game.GameObject",7d,93,78,dc);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &GameObject_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(GameObject_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(GameObject_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< GameObject_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = GameObject_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = GameObject_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace framework
} // end namespace game
