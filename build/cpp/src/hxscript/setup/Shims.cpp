// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_haxe_IMap
#include <haxe/IMap.h>
#endif
#ifndef INCLUDED_haxe_ds_StringMap
#include <haxe/ds/StringMap.h>
#endif
#ifndef INCLUDED_hxscript_Config
#include <hxscript/Config.h>
#endif
#ifndef INCLUDED_hxscript_lib_stdlib_Shims
#include <hxscript/lib/stdlib/Shims.h>
#endif
#ifndef INCLUDED_hxscript_setup_Shims
#include <hxscript/setup/Shims.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_36fe7bb82b4b462b_11_register,"hxscript.setup.Shims","register",0x1d81abdb,"hxscript.setup.Shims.register","hxscript/setup/Shims.hx",11,0xb2397f4a)
HX_LOCAL_STACK_FRAME(_hx_pos_36fe7bb82b4b462b_32_set,"hxscript.setup.Shims","set",0xb8a3892a,"hxscript.setup.Shims.set","hxscript/setup/Shims.hx",32,0xb2397f4a)
HX_LOCAL_STACK_FRAME(_hx_pos_36fe7bb82b4b462b_8_boot,"hxscript.setup.Shims","boot",0xcb3f6daa,"hxscript.setup.Shims.boot","hxscript/setup/Shims.hx",8,0xb2397f4a)
namespace hxscript{
namespace setup{

void Shims_obj::__construct() { }

Dynamic Shims_obj::__CreateEmpty() { return new Shims_obj; }

void *Shims_obj::_hx_vtable = 0;

Dynamic Shims_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Shims_obj > _hx_result = new Shims_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool Shims_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x1ff486b8;
}

::Array< ::String > Shims_obj::registered;

void Shims_obj::_hx_register(){
            	HX_STACKFRAME(&_hx_pos_36fe7bb82b4b462b_11_register)
HXLINE(  12)		if ((::hxscript::setup::Shims_obj::registered->length > 0)) {
HXLINE(  13)			return;
            		}
HXLINE(  15)		::hxscript::lib::stdlib::Shims_obj::_hx_register();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(Shims_obj,_hx_register,(void))

void Shims_obj::set(::String key, ::Dynamic shim){
            	HX_STACKFRAME(&_hx_pos_36fe7bb82b4b462b_32_set)
HXLINE(  33)		::hxscript::Config_obj::callShims->set(key,shim);
HXLINE(  34)		::hxscript::setup::Shims_obj::registered->push(key);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(Shims_obj,set,(void))


Shims_obj::Shims_obj()
{
}

bool Shims_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"set") ) { outValue = set_dyn(); return true; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"register") ) { outValue = _hx_register_dyn(); return true; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"registered") ) { outValue = ( registered ); return true; }
	}
	return false;
}

bool Shims_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 10:
		if (HX_FIELD_EQ(inName,"registered") ) { registered=ioValue.Cast< ::Array< ::String > >(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *Shims_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo Shims_obj_sStaticStorageInfo[] = {
	{::hx::fsObject /* ::Array< ::String > */ ,(void *) &Shims_obj::registered,HX_("registered",82,9d,a0,f4)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static void Shims_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(Shims_obj::registered,"registered");
};

#ifdef HXCPP_VISIT_ALLOCS
static void Shims_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(Shims_obj::registered,"registered");
};

#endif

::hx::Class Shims_obj::__mClass;

static ::String Shims_obj_sStaticFields[] = {
	HX_("registered",82,9d,a0,f4),
	HX_("register",63,a6,9f,d0),
	HX_("set",a2,9b,57,00),
	::String(null())
};

void Shims_obj::__register()
{
	Shims_obj _hx_dummy;
	Shims_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.setup.Shims",f6,e9,28,64);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &Shims_obj::__GetStatic;
	__mClass->mSetStaticField = &Shims_obj::__SetStatic;
	__mClass->mMarkFunc = Shims_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(Shims_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< Shims_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = Shims_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Shims_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Shims_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void Shims_obj::__boot()
{
{
            	HX_STACKFRAME(&_hx_pos_36fe7bb82b4b462b_8_boot)
HXDLIN(   8)		registered = ::Array_obj< ::String >::__new(0);
            	}
}

} // end namespace hxscript
} // end namespace setup
