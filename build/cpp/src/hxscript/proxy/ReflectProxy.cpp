// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_Reflect
#include <Reflect.h>
#endif
#ifndef INCLUDED_hxscript_proxy_ReflectProxy
#include <hxscript/proxy/ReflectProxy.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_11f579263d32aa75_199_makeVarArgs,"hxscript.proxy.ReflectProxy","makeVarArgs",0xe8524eac,"hxscript.proxy.ReflectProxy.makeVarArgs","hxscript/proxy/ReflectProxy.hx",199,0xf1bb7a38)
namespace hxscript{
namespace proxy{

void ReflectProxy_obj::__construct() { }

Dynamic ReflectProxy_obj::__CreateEmpty() { return new ReflectProxy_obj; }

void *ReflectProxy_obj::_hx_vtable = 0;

Dynamic ReflectProxy_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< ReflectProxy_obj > _hx_result = new ReflectProxy_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool ReflectProxy_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x7e9c31f4;
}

 ::Dynamic ReflectProxy_obj::makeVarArgs( ::Dynamic f){
            	HX_STACKFRAME(&_hx_pos_11f579263d32aa75_199_makeVarArgs)
HXDLIN( 199)		return ::Reflect_obj::makeVarArgs(f);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(ReflectProxy_obj,makeVarArgs,return )


ReflectProxy_obj::ReflectProxy_obj()
{
}

bool ReflectProxy_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 11:
		if (HX_FIELD_EQ(inName,"makeVarArgs") ) { outValue = makeVarArgs_dyn(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *ReflectProxy_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *ReflectProxy_obj_sStaticStorageInfo = 0;
#endif

::hx::Class ReflectProxy_obj::__mClass;

static ::String ReflectProxy_obj_sStaticFields[] = {
	HX_("makeVarArgs",96,bf,88,06),
	::String(null())
};

void ReflectProxy_obj::__register()
{
	ReflectProxy_obj _hx_dummy;
	ReflectProxy_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.proxy.ReflectProxy",84,26,82,cc);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &ReflectProxy_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(ReflectProxy_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< ReflectProxy_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = ReflectProxy_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = ReflectProxy_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace hxscript
} // end namespace proxy
