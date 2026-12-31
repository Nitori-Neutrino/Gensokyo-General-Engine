// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_engine_script__LuaGameplayMod_LuaModState_Impl_
#include <gge/engine/script/_LuaGameplayMod/LuaModState_Impl_.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_73fbdf17d082acfa_51_fromValue,"gge.engine.script._LuaGameplayMod.LuaModState_Impl_","fromValue",0x907e7b55,"gge.engine.script._LuaGameplayMod.LuaModState_Impl_.fromValue","gge/engine/script/LuaGameplayMod.hx",51,0x25e91659)
HX_LOCAL_STACK_FRAME(_hx_pos_73fbdf17d082acfa_60_toString,"gge.engine.script._LuaGameplayMod.LuaModState_Impl_","toString",0xec480ebe,"gge.engine.script._LuaGameplayMod.LuaModState_Impl_.toString","gge/engine/script/LuaGameplayMod.hx",60,0x25e91659)
namespace gge{
namespace engine{
namespace script{
namespace _LuaGameplayMod{

void LuaModState_Impl__obj::__construct() { }

Dynamic LuaModState_Impl__obj::__CreateEmpty() { return new LuaModState_Impl__obj; }

void *LuaModState_Impl__obj::_hx_vtable = 0;

Dynamic LuaModState_Impl__obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< LuaModState_Impl__obj > _hx_result = new LuaModState_Impl__obj();
	_hx_result->__construct();
	return _hx_result;
}

bool LuaModState_Impl__obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x0c847f2a;
}

int LuaModState_Impl__obj::fromValue(int value){
            	HX_STACKFRAME(&_hx_pos_73fbdf17d082acfa_51_fromValue)
HXDLIN(  51)		switch((int)(value)){
            			case (int)1: {
HXLINE(  52)				return 1;
            			}
            			break;
            			case (int)2: {
HXLINE(  53)				return 2;
            			}
            			break;
            			case (int)3: {
HXLINE(  54)				return 3;
            			}
            			break;
            			default:{
HXLINE(  55)				return 0;
            			}
            		}
HXLINE(  51)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(LuaModState_Impl__obj,fromValue,return )

::String LuaModState_Impl__obj::toString(int this1){
            	HX_STACKFRAME(&_hx_pos_73fbdf17d082acfa_60_toString)
HXDLIN(  60)		switch((int)(this1)){
            			case (int)1: {
HXLINE(  61)				return HX_("loaded",05,48,6f,58);
            			}
            			break;
            			case (int)2: {
HXLINE(  62)				return HX_("started",41,29,1b,35);
            			}
            			break;
            			case (int)3: {
HXLINE(  63)				return HX_("failed",bd,c5,fe,e7);
            			}
            			break;
            			default:{
HXLINE(  64)				return HX_("unloaded",1e,77,b6,5a);
            			}
            		}
HXLINE(  60)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(LuaModState_Impl__obj,toString,return )


LuaModState_Impl__obj::LuaModState_Impl__obj()
{
}

bool LuaModState_Impl__obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 8:
		if (HX_FIELD_EQ(inName,"toString") ) { outValue = toString_dyn(); return true; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"fromValue") ) { outValue = fromValue_dyn(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *LuaModState_Impl__obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *LuaModState_Impl__obj_sStaticStorageInfo = 0;
#endif

::hx::Class LuaModState_Impl__obj::__mClass;

static ::String LuaModState_Impl__obj_sStaticFields[] = {
	HX_("fromValue",a7,69,41,e6),
	HX_("toString",ac,d0,6e,38),
	::String(null())
};

void LuaModState_Impl__obj::__register()
{
	LuaModState_Impl__obj _hx_dummy;
	LuaModState_Impl__obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.engine.script._LuaGameplayMod.LuaModState_Impl_",9c,2c,23,71);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &LuaModState_Impl__obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(LuaModState_Impl__obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< LuaModState_Impl__obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = LuaModState_Impl__obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = LuaModState_Impl__obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace engine
} // end namespace script
} // end namespace _LuaGameplayMod
