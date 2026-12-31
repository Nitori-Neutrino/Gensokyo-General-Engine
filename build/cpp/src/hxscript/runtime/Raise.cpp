// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_haxe_Exception
#include <haxe/Exception.h>
#endif
#ifndef INCLUDED_hxscript_error_ErrorKind
#include <hxscript/error/ErrorKind.h>
#endif
#ifndef INCLUDED_hxscript_error_InterpException
#include <hxscript/error/InterpException.h>
#endif
#ifndef INCLUDED_hxscript_runtime_Raise
#include <hxscript/runtime/Raise.h>
#endif
#ifndef INCLUDED_hxscript_runtime_ScriptStack
#include <hxscript/runtime/ScriptStack.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_cc02727fcccf7be7_22_custom,"hxscript.runtime.Raise","custom",0x0f0f7a9c,"hxscript.runtime.Raise.custom","hxscript/runtime/Raise.hx",22,0x1f3df77d)
namespace hxscript{
namespace runtime{

void Raise_obj::__construct() { }

Dynamic Raise_obj::__CreateEmpty() { return new Raise_obj; }

void *Raise_obj::_hx_vtable = 0;

Dynamic Raise_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Raise_obj > _hx_result = new Raise_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool Raise_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x1f7278fb;
}

 ::Dynamic Raise_obj::custom(::String message){
            	HX_GC_STACKFRAME(&_hx_pos_cc02727fcccf7be7_22_custom)
HXDLIN(  22)		HX_STACK_DO_THROW( ::hxscript::error::InterpException_obj::__alloc( HX_CTX ,null(),message,null(),::hxscript::error::ErrorKind_obj::ECustom(message)));
HXDLIN(  22)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Raise_obj,custom,return )


Raise_obj::Raise_obj()
{
}

bool Raise_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"custom") ) { outValue = custom_dyn(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *Raise_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *Raise_obj_sStaticStorageInfo = 0;
#endif

::hx::Class Raise_obj::__mClass;

static ::String Raise_obj_sStaticFields[] = {
	HX_("custom",b1,87,92,3f),
	::String(null())
};

void Raise_obj::__register()
{
	Raise_obj _hx_dummy;
	Raise_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.runtime.Raise",23,be,d7,44);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &Raise_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(Raise_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< Raise_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Raise_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Raise_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace hxscript
} // end namespace runtime
