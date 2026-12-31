// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_engine_internal_NativeHandleDiagnosticsStats
#include <gge/engine/internal/NativeHandleDiagnosticsStats.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_5d00aea561628bf1_247_new,"gge.engine.internal.NativeHandleDiagnosticsStats","new",0x57187512,"gge.engine.internal.NativeHandleDiagnosticsStats.new","gge/engine/internal/NativeHandleDiagnostics.hx",247,0x204105c0)
HX_LOCAL_STACK_FRAME(_hx_pos_5d00aea561628bf1_267_toString,"gge.engine.internal.NativeHandleDiagnosticsStats","toString",0x8ddde6ba,"gge.engine.internal.NativeHandleDiagnosticsStats.toString","gge/engine/internal/NativeHandleDiagnostics.hx",267,0x204105c0)
namespace gge{
namespace engine{
namespace internal{

void NativeHandleDiagnosticsStats_obj::__construct(){
            	HX_STACKFRAME(&_hx_pos_5d00aea561628bf1_247_new)
HXLINE( 262)		this->releaseFailures = 0;
HXLINE( 260)		this->unreachableBorrowed = 0;
HXLINE( 259)		this->unreachableOwned = 0;
HXLINE( 257)		this->potentialLeaks = 0;
HXLINE( 255)		this->active = 0;
HXLINE( 253)		this->borrowedActive = 0;
HXLINE( 252)		this->ownedActive = 0;
HXLINE( 250)		this->destroyed = 0;
HXLINE( 249)		this->created = 0;
HXLINE( 248)		this->enabled = false;
            	}

Dynamic NativeHandleDiagnosticsStats_obj::__CreateEmpty() { return new NativeHandleDiagnosticsStats_obj; }

void *NativeHandleDiagnosticsStats_obj::_hx_vtable = 0;

Dynamic NativeHandleDiagnosticsStats_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< NativeHandleDiagnosticsStats_obj > _hx_result = new NativeHandleDiagnosticsStats_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool NativeHandleDiagnosticsStats_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x4d5483ee;
}

::String NativeHandleDiagnosticsStats_obj::toString(){
            	HX_STACKFRAME(&_hx_pos_5d00aea561628bf1_267_toString)
HXDLIN( 267)		return (((((((HX_("NativeHandleDiagnosticsStats(created=",0b,0f,a8,82) + this->created) + HX_(", destroyed=",b8,e5,dd,16)) + this->destroyed) + HX_(", ",74,26,00,00)) + ((((HX_("ownedActive=",12,5a,db,ce) + this->ownedActive) + HX_(", borrowedActive=",4f,ed,e3,38)) + this->borrowedActive) + HX_(", ",74,26,00,00))) + ((((HX_("potentialLeaks=",4b,43,83,2b) + this->potentialLeaks) + HX_(", unreachableOwned=",b8,23,64,80)) + this->unreachableOwned) + HX_(", ",74,26,00,00))) + ((HX_("releaseFailures=",6d,e4,1e,0c) + this->releaseFailures) + HX_(")",29,00,00,00)));
            	}


HX_DEFINE_DYNAMIC_FUNC0(NativeHandleDiagnosticsStats_obj,toString,return )


NativeHandleDiagnosticsStats_obj::NativeHandleDiagnosticsStats_obj()
{
}

::hx::Val NativeHandleDiagnosticsStats_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"active") ) { return ::hx::Val( active ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"enabled") ) { return ::hx::Val( enabled ); }
		if (HX_FIELD_EQ(inName,"created") ) { return ::hx::Val( created ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"toString") ) { return ::hx::Val( toString_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"destroyed") ) { return ::hx::Val( destroyed ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"ownedActive") ) { return ::hx::Val( ownedActive ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"borrowedActive") ) { return ::hx::Val( borrowedActive ); }
		if (HX_FIELD_EQ(inName,"potentialLeaks") ) { return ::hx::Val( potentialLeaks ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"releaseFailures") ) { return ::hx::Val( releaseFailures ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"unreachableOwned") ) { return ::hx::Val( unreachableOwned ); }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"unreachableBorrowed") ) { return ::hx::Val( unreachableBorrowed ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val NativeHandleDiagnosticsStats_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"active") ) { active=inValue.Cast< int >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"enabled") ) { enabled=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"created") ) { created=inValue.Cast< int >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"destroyed") ) { destroyed=inValue.Cast< int >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"ownedActive") ) { ownedActive=inValue.Cast< int >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"borrowedActive") ) { borrowedActive=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"potentialLeaks") ) { potentialLeaks=inValue.Cast< int >(); return inValue; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"releaseFailures") ) { releaseFailures=inValue.Cast< int >(); return inValue; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"unreachableOwned") ) { unreachableOwned=inValue.Cast< int >(); return inValue; }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"unreachableBorrowed") ) { unreachableBorrowed=inValue.Cast< int >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void NativeHandleDiagnosticsStats_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("enabled",81,04,31,7e));
	outFields->push(HX_("created",e8,b5,6a,11));
	outFields->push(HX_("destroyed",d9,37,27,f4));
	outFields->push(HX_("ownedActive",cb,77,ed,00));
	outFields->push(HX_("borrowedActive",ba,d1,c0,f7));
	outFields->push(HX_("active",c6,41,46,16));
	outFields->push(HX_("potentialLeaks",b2,58,8a,ad));
	outFields->push(HX_("unreachableOwned",71,d6,94,ac));
	outFields->push(HX_("unreachableBorrowed",08,7e,4d,0f));
	outFields->push(HX_("releaseFailures",d0,b1,fc,d0));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo NativeHandleDiagnosticsStats_obj_sMemberStorageInfo[] = {
	{::hx::fsBool,(int)offsetof(NativeHandleDiagnosticsStats_obj,enabled),HX_("enabled",81,04,31,7e)},
	{::hx::fsInt,(int)offsetof(NativeHandleDiagnosticsStats_obj,created),HX_("created",e8,b5,6a,11)},
	{::hx::fsInt,(int)offsetof(NativeHandleDiagnosticsStats_obj,destroyed),HX_("destroyed",d9,37,27,f4)},
	{::hx::fsInt,(int)offsetof(NativeHandleDiagnosticsStats_obj,ownedActive),HX_("ownedActive",cb,77,ed,00)},
	{::hx::fsInt,(int)offsetof(NativeHandleDiagnosticsStats_obj,borrowedActive),HX_("borrowedActive",ba,d1,c0,f7)},
	{::hx::fsInt,(int)offsetof(NativeHandleDiagnosticsStats_obj,active),HX_("active",c6,41,46,16)},
	{::hx::fsInt,(int)offsetof(NativeHandleDiagnosticsStats_obj,potentialLeaks),HX_("potentialLeaks",b2,58,8a,ad)},
	{::hx::fsInt,(int)offsetof(NativeHandleDiagnosticsStats_obj,unreachableOwned),HX_("unreachableOwned",71,d6,94,ac)},
	{::hx::fsInt,(int)offsetof(NativeHandleDiagnosticsStats_obj,unreachableBorrowed),HX_("unreachableBorrowed",08,7e,4d,0f)},
	{::hx::fsInt,(int)offsetof(NativeHandleDiagnosticsStats_obj,releaseFailures),HX_("releaseFailures",d0,b1,fc,d0)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *NativeHandleDiagnosticsStats_obj_sStaticStorageInfo = 0;
#endif

static ::String NativeHandleDiagnosticsStats_obj_sMemberFields[] = {
	HX_("enabled",81,04,31,7e),
	HX_("created",e8,b5,6a,11),
	HX_("destroyed",d9,37,27,f4),
	HX_("ownedActive",cb,77,ed,00),
	HX_("borrowedActive",ba,d1,c0,f7),
	HX_("active",c6,41,46,16),
	HX_("potentialLeaks",b2,58,8a,ad),
	HX_("unreachableOwned",71,d6,94,ac),
	HX_("unreachableBorrowed",08,7e,4d,0f),
	HX_("releaseFailures",d0,b1,fc,d0),
	HX_("toString",ac,d0,6e,38),
	::String(null()) };

::hx::Class NativeHandleDiagnosticsStats_obj::__mClass;

void NativeHandleDiagnosticsStats_obj::__register()
{
	NativeHandleDiagnosticsStats_obj _hx_dummy;
	NativeHandleDiagnosticsStats_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.engine.internal.NativeHandleDiagnosticsStats",20,44,18,a0);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(NativeHandleDiagnosticsStats_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< NativeHandleDiagnosticsStats_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = NativeHandleDiagnosticsStats_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = NativeHandleDiagnosticsStats_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace engine
} // end namespace internal
