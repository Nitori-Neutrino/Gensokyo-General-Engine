// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_hxscript_Environment
#include <hxscript/Environment.h>
#endif
#ifndef INCLUDED_hxscript_proxy_TypeProxy
#include <hxscript/proxy/TypeProxy.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_76331c6bbc62a044_14_boot,"hxscript.proxy.TypeProxy","boot",0xda4f2ddf,"hxscript.proxy.TypeProxy.boot","hxscript/proxy/TypeProxy.hx",14,0x35c9e13f)
namespace hxscript{
namespace proxy{

void TypeProxy_obj::__construct() { }

Dynamic TypeProxy_obj::__CreateEmpty() { return new TypeProxy_obj; }

void *TypeProxy_obj::_hx_vtable = 0;

Dynamic TypeProxy_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< TypeProxy_obj > _hx_result = new TypeProxy_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool TypeProxy_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x10699821;
}

 ::hxscript::Environment TypeProxy_obj::environment;


TypeProxy_obj::TypeProxy_obj()
{
}

bool TypeProxy_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 11:
		if (HX_FIELD_EQ(inName,"environment") ) { outValue = ( environment ); return true; }
	}
	return false;
}

bool TypeProxy_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 11:
		if (HX_FIELD_EQ(inName,"environment") ) { environment=ioValue.Cast<  ::hxscript::Environment >(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *TypeProxy_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo TypeProxy_obj_sStaticStorageInfo[] = {
	{::hx::fsObject /*  ::hxscript::Environment */ ,(void *) &TypeProxy_obj::environment,HX_("environment",d3,0b,50,ad)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static void TypeProxy_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(TypeProxy_obj::environment,"environment");
};

#ifdef HXCPP_VISIT_ALLOCS
static void TypeProxy_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(TypeProxy_obj::environment,"environment");
};

#endif

::hx::Class TypeProxy_obj::__mClass;

static ::String TypeProxy_obj_sStaticFields[] = {
	HX_("environment",d3,0b,50,ad),
	::String(null())
};

void TypeProxy_obj::__register()
{
	TypeProxy_obj _hx_dummy;
	TypeProxy_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.proxy.TypeProxy",e1,15,3b,62);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &TypeProxy_obj::__GetStatic;
	__mClass->mSetStaticField = &TypeProxy_obj::__SetStatic;
	__mClass->mMarkFunc = TypeProxy_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(TypeProxy_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< TypeProxy_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = TypeProxy_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = TypeProxy_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = TypeProxy_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void TypeProxy_obj::__boot()
{
{
            	HX_STACKFRAME(&_hx_pos_76331c6bbc62a044_14_boot)
HXDLIN(  14)		environment = null();
            	}
}

} // end namespace hxscript
} // end namespace proxy
