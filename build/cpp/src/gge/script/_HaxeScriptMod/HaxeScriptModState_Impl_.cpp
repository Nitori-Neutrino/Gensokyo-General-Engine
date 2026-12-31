// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_script__HaxeScriptMod_HaxeScriptModState_Impl_
#include <gge/script/_HaxeScriptMod/HaxeScriptModState_Impl_.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_12c783c6c125655b_38_toString,"gge.script._HaxeScriptMod.HaxeScriptModState_Impl_","toString",0x5331b7f8,"gge.script._HaxeScriptMod.HaxeScriptModState_Impl_.toString","gge/script/HaxeScriptMod.hx",38,0xc82dfdc7)
namespace gge{
namespace script{
namespace _HaxeScriptMod{

void HaxeScriptModState_Impl__obj::__construct() { }

Dynamic HaxeScriptModState_Impl__obj::__CreateEmpty() { return new HaxeScriptModState_Impl__obj; }

void *HaxeScriptModState_Impl__obj::_hx_vtable = 0;

Dynamic HaxeScriptModState_Impl__obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< HaxeScriptModState_Impl__obj > _hx_result = new HaxeScriptModState_Impl__obj();
	_hx_result->__construct();
	return _hx_result;
}

bool HaxeScriptModState_Impl__obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x75cfca82;
}

::String HaxeScriptModState_Impl__obj::toString(int this1){
            	HX_STACKFRAME(&_hx_pos_12c783c6c125655b_38_toString)
HXDLIN(  38)		switch((int)(this1)){
            			case (int)1: {
HXLINE(  39)				return HX_("loaded",05,48,6f,58);
            			}
            			break;
            			case (int)2: {
HXLINE(  40)				return HX_("started",41,29,1b,35);
            			}
            			break;
            			case (int)3: {
HXLINE(  41)				return HX_("failed",bd,c5,fe,e7);
            			}
            			break;
            			case (int)4: {
HXLINE(  42)				return HX_("stopped",0d,d2,61,43);
            			}
            			break;
            			default:{
HXLINE(  43)				return HX_("unloaded",1e,77,b6,5a);
            			}
            		}
HXLINE(  38)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(HaxeScriptModState_Impl__obj,toString,return )


HaxeScriptModState_Impl__obj::HaxeScriptModState_Impl__obj()
{
}

bool HaxeScriptModState_Impl__obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 8:
		if (HX_FIELD_EQ(inName,"toString") ) { outValue = toString_dyn(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *HaxeScriptModState_Impl__obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *HaxeScriptModState_Impl__obj_sStaticStorageInfo = 0;
#endif

::hx::Class HaxeScriptModState_Impl__obj::__mClass;

static ::String HaxeScriptModState_Impl__obj_sStaticFields[] = {
	HX_("toString",ac,d0,6e,38),
	::String(null())
};

void HaxeScriptModState_Impl__obj::__register()
{
	HaxeScriptModState_Impl__obj _hx_dummy;
	HaxeScriptModState_Impl__obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.script._HaxeScriptMod.HaxeScriptModState_Impl_",a2,92,bb,04);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &HaxeScriptModState_Impl__obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(HaxeScriptModState_Impl__obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< HaxeScriptModState_Impl__obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = HaxeScriptModState_Impl__obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = HaxeScriptModState_Impl__obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace script
} // end namespace _HaxeScriptMod
