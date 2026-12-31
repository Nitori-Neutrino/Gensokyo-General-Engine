// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_hxscript_debug_Metrics
#include <hxscript/debug/Metrics.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_d42f3918a681b9ae_30_boot,"hxscript.debug.Metrics","boot",0xca1598cb,"hxscript.debug.Metrics.boot","hxscript/debug/Metrics.hx",30,0xfd8e24ab)
HX_LOCAL_STACK_FRAME(_hx_pos_d42f3918a681b9ae_33_boot,"hxscript.debug.Metrics","boot",0xca1598cb,"hxscript.debug.Metrics.boot","hxscript/debug/Metrics.hx",33,0xfd8e24ab)
HX_LOCAL_STACK_FRAME(_hx_pos_d42f3918a681b9ae_36_boot,"hxscript.debug.Metrics","boot",0xca1598cb,"hxscript.debug.Metrics.boot","hxscript/debug/Metrics.hx",36,0xfd8e24ab)
HX_LOCAL_STACK_FRAME(_hx_pos_d42f3918a681b9ae_39_boot,"hxscript.debug.Metrics","boot",0xca1598cb,"hxscript.debug.Metrics.boot","hxscript/debug/Metrics.hx",39,0xfd8e24ab)
HX_LOCAL_STACK_FRAME(_hx_pos_d42f3918a681b9ae_42_boot,"hxscript.debug.Metrics","boot",0xca1598cb,"hxscript.debug.Metrics.boot","hxscript/debug/Metrics.hx",42,0xfd8e24ab)
namespace hxscript{
namespace debug{

void Metrics_obj::__construct() { }

Dynamic Metrics_obj::__CreateEmpty() { return new Metrics_obj; }

void *Metrics_obj::_hx_vtable = 0;

Dynamic Metrics_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Metrics_obj > _hx_result = new Metrics_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool Metrics_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x23020613;
}

bool Metrics_obj::on;

int Metrics_obj::calls;

int Metrics_obj::instances;

int Metrics_obj::reads;

int Metrics_obj::writes;


Metrics_obj::Metrics_obj()
{
}

bool Metrics_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 2:
		if (HX_FIELD_EQ(inName,"on") ) { outValue = ( on ); return true; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"calls") ) { outValue = ( calls ); return true; }
		if (HX_FIELD_EQ(inName,"reads") ) { outValue = ( reads ); return true; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"writes") ) { outValue = ( writes ); return true; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"instances") ) { outValue = ( instances ); return true; }
	}
	return false;
}

bool Metrics_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 2:
		if (HX_FIELD_EQ(inName,"on") ) { on=ioValue.Cast< bool >(); return true; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"calls") ) { calls=ioValue.Cast< int >(); return true; }
		if (HX_FIELD_EQ(inName,"reads") ) { reads=ioValue.Cast< int >(); return true; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"writes") ) { writes=ioValue.Cast< int >(); return true; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"instances") ) { instances=ioValue.Cast< int >(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *Metrics_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo Metrics_obj_sStaticStorageInfo[] = {
	{::hx::fsBool,(void *) &Metrics_obj::on,HX_("on",1f,61,00,00)},
	{::hx::fsInt,(void *) &Metrics_obj::calls,HX_("calls",15,72,1b,41)},
	{::hx::fsInt,(void *) &Metrics_obj::instances,HX_("instances",3e,83,1a,4b)},
	{::hx::fsInt,(void *) &Metrics_obj::reads,HX_("reads",5d,a0,ba,e6)},
	{::hx::fsInt,(void *) &Metrics_obj::writes,HX_("writes",b4,d6,e5,7d)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static void Metrics_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(Metrics_obj::on,"on");
	HX_MARK_MEMBER_NAME(Metrics_obj::calls,"calls");
	HX_MARK_MEMBER_NAME(Metrics_obj::instances,"instances");
	HX_MARK_MEMBER_NAME(Metrics_obj::reads,"reads");
	HX_MARK_MEMBER_NAME(Metrics_obj::writes,"writes");
};

#ifdef HXCPP_VISIT_ALLOCS
static void Metrics_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(Metrics_obj::on,"on");
	HX_VISIT_MEMBER_NAME(Metrics_obj::calls,"calls");
	HX_VISIT_MEMBER_NAME(Metrics_obj::instances,"instances");
	HX_VISIT_MEMBER_NAME(Metrics_obj::reads,"reads");
	HX_VISIT_MEMBER_NAME(Metrics_obj::writes,"writes");
};

#endif

::hx::Class Metrics_obj::__mClass;

static ::String Metrics_obj_sStaticFields[] = {
	HX_("on",1f,61,00,00),
	HX_("calls",15,72,1b,41),
	HX_("instances",3e,83,1a,4b),
	HX_("reads",5d,a0,ba,e6),
	HX_("writes",b4,d6,e5,7d),
	::String(null())
};

void Metrics_obj::__register()
{
	Metrics_obj _hx_dummy;
	Metrics_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.debug.Metrics",75,92,64,0b);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &Metrics_obj::__GetStatic;
	__mClass->mSetStaticField = &Metrics_obj::__SetStatic;
	__mClass->mMarkFunc = Metrics_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(Metrics_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< Metrics_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = Metrics_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Metrics_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Metrics_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void Metrics_obj::__boot()
{
{
            	HX_STACKFRAME(&_hx_pos_d42f3918a681b9ae_30_boot)
HXDLIN(  30)		on = false;
            	}
{
            	HX_STACKFRAME(&_hx_pos_d42f3918a681b9ae_33_boot)
HXDLIN(  33)		calls = 0;
            	}
{
            	HX_STACKFRAME(&_hx_pos_d42f3918a681b9ae_36_boot)
HXDLIN(  36)		instances = 0;
            	}
{
            	HX_STACKFRAME(&_hx_pos_d42f3918a681b9ae_39_boot)
HXDLIN(  39)		reads = 0;
            	}
{
            	HX_STACKFRAME(&_hx_pos_d42f3918a681b9ae_42_boot)
HXDLIN(  42)		writes = 0;
            	}
}

} // end namespace hxscript
} // end namespace debug
