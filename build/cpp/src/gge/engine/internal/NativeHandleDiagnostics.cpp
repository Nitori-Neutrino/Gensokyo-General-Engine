// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_StringTools
#include <StringTools.h>
#endif
#ifndef INCLUDED_cpp_vm_WeakRef
#include <cpp/vm/WeakRef.h>
#endif
#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif
#ifndef INCLUDED_gge_engine_internal_NativeHandleDiagnostics
#include <gge/engine/internal/NativeHandleDiagnostics.h>
#endif
#ifndef INCLUDED_gge_engine_internal__NativeHandleDiagnostics_Entry
#include <gge/engine/internal/_NativeHandleDiagnostics/Entry.h>
#endif
#ifndef INCLUDED_haxe_IMap
#include <haxe/IMap.h>
#endif
#ifndef INCLUDED_haxe_ds_IntMap
#include <haxe/ds/IntMap.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_fa48990dd0a76b8e_78_register,"gge.engine.internal.NativeHandleDiagnostics","register",0x47200732,"gge.engine.internal.NativeHandleDiagnostics.register","gge/engine/internal/NativeHandleDiagnostics.hx",78,0x204105c0)
HX_LOCAL_STACK_FRAME(_hx_pos_fa48990dd0a76b8e_98_updateHandle,"gge.engine.internal.NativeHandleDiagnostics","updateHandle",0x15e39ee0,"gge.engine.internal.NativeHandleDiagnostics.updateHandle","gge/engine/internal/NativeHandleDiagnostics.hx",98,0x204105c0)
HX_LOCAL_STACK_FRAME(_hx_pos_fa48990dd0a76b8e_107_setOwnership,"gge.engine.internal.NativeHandleDiagnostics","setOwnership",0xbfd731bc,"gge.engine.internal.NativeHandleDiagnostics.setOwnership","gge/engine/internal/NativeHandleDiagnostics.hx",107,0x204105c0)
HX_LOCAL_STACK_FRAME(_hx_pos_fa48990dd0a76b8e_122_noteReleaseFailure,"gge.engine.internal.NativeHandleDiagnostics","noteReleaseFailure",0x73277264,"gge.engine.internal.NativeHandleDiagnostics.noteReleaseFailure","gge/engine/internal/NativeHandleDiagnostics.hx",122,0x204105c0)
HX_LOCAL_STACK_FRAME(_hx_pos_fa48990dd0a76b8e_128_unregister,"gge.engine.internal.NativeHandleDiagnostics","unregister",0xb659004b,"gge.engine.internal.NativeHandleDiagnostics.unregister","gge/engine/internal/NativeHandleDiagnostics.hx",128,0x204105c0)
HX_LOCAL_STACK_FRAME(_hx_pos_fa48990dd0a76b8e_31_boot,"gge.engine.internal.NativeHandleDiagnostics","boot",0x46699181,"gge.engine.internal.NativeHandleDiagnostics.boot","gge/engine/internal/NativeHandleDiagnostics.hx",31,0x204105c0)
HX_LOCAL_STACK_FRAME(_hx_pos_fa48990dd0a76b8e_35_boot,"gge.engine.internal.NativeHandleDiagnostics","boot",0x46699181,"gge.engine.internal.NativeHandleDiagnostics.boot","gge/engine/internal/NativeHandleDiagnostics.hx",35,0x204105c0)
HX_LOCAL_STACK_FRAME(_hx_pos_fa48990dd0a76b8e_36_boot,"gge.engine.internal.NativeHandleDiagnostics","boot",0x46699181,"gge.engine.internal.NativeHandleDiagnostics.boot","gge/engine/internal/NativeHandleDiagnostics.hx",36,0x204105c0)
HX_LOCAL_STACK_FRAME(_hx_pos_fa48990dd0a76b8e_38_boot,"gge.engine.internal.NativeHandleDiagnostics","boot",0x46699181,"gge.engine.internal.NativeHandleDiagnostics.boot","gge/engine/internal/NativeHandleDiagnostics.hx",38,0x204105c0)
HX_LOCAL_STACK_FRAME(_hx_pos_fa48990dd0a76b8e_39_boot,"gge.engine.internal.NativeHandleDiagnostics","boot",0x46699181,"gge.engine.internal.NativeHandleDiagnostics.boot","gge/engine/internal/NativeHandleDiagnostics.hx",39,0x204105c0)
HX_LOCAL_STACK_FRAME(_hx_pos_fa48990dd0a76b8e_40_boot,"gge.engine.internal.NativeHandleDiagnostics","boot",0x46699181,"gge.engine.internal.NativeHandleDiagnostics.boot","gge/engine/internal/NativeHandleDiagnostics.hx",40,0x204105c0)
HX_LOCAL_STACK_FRAME(_hx_pos_fa48990dd0a76b8e_41_boot,"gge.engine.internal.NativeHandleDiagnostics","boot",0x46699181,"gge.engine.internal.NativeHandleDiagnostics.boot","gge/engine/internal/NativeHandleDiagnostics.hx",41,0x204105c0)
HX_LOCAL_STACK_FRAME(_hx_pos_fa48990dd0a76b8e_44_boot,"gge.engine.internal.NativeHandleDiagnostics","boot",0x46699181,"gge.engine.internal.NativeHandleDiagnostics.boot","gge/engine/internal/NativeHandleDiagnostics.hx",44,0x204105c0)
namespace gge{
namespace engine{
namespace internal{

void NativeHandleDiagnostics_obj::__construct() { }

Dynamic NativeHandleDiagnostics_obj::__CreateEmpty() { return new NativeHandleDiagnostics_obj; }

void *NativeHandleDiagnostics_obj::_hx_vtable = 0;

Dynamic NativeHandleDiagnostics_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< NativeHandleDiagnostics_obj > _hx_result = new NativeHandleDiagnostics_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool NativeHandleDiagnostics_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x03aa6585;
}

bool NativeHandleDiagnostics_obj::enabled;

int NativeHandleDiagnostics_obj::nextEntryId;

 ::haxe::ds::IntMap NativeHandleDiagnostics_obj::entries;

int NativeHandleDiagnostics_obj::createdCount;

int NativeHandleDiagnostics_obj::destroyedCount;

int NativeHandleDiagnostics_obj::ownedActiveCount;

int NativeHandleDiagnostics_obj::borrowedActiveCount;

int NativeHandleDiagnostics_obj::releaseFailureCount;

int NativeHandleDiagnostics_obj::_hx_register( ::gge::engine::internal::NativeHandle owner,::cpp::UInt64 handle,bool owned,bool registryManaged,::String kind){
            	HX_GC_STACKFRAME(&_hx_pos_fa48990dd0a76b8e_78_register)
HXLINE(  79)		if (!(::gge::engine::internal::NativeHandleDiagnostics_obj::enabled)) {
HXLINE(  79)			return 0;
            		}
HXLINE(  80)		if ((( (int)(handle) ) == 0)) {
HXLINE(  80)			return 0;
            		}
HXLINE(  82)		int id = ::gge::engine::internal::NativeHandleDiagnostics_obj::nextEntryId++;
HXLINE(  83)		if ((::gge::engine::internal::NativeHandleDiagnostics_obj::nextEntryId <= 0)) {
HXLINE(  83)			::gge::engine::internal::NativeHandleDiagnostics_obj::nextEntryId = 1;
            		}
HXLINE(  84)		::gge::engine::internal::NativeHandleDiagnostics_obj::createdCount++;
HXLINE(  85)		if (owned) {
HXLINE(  85)			::gge::engine::internal::NativeHandleDiagnostics_obj::ownedActiveCount++;
            		}
            		else {
HXLINE(  85)			::gge::engine::internal::NativeHandleDiagnostics_obj::borrowedActiveCount++;
            		}
HXLINE(  86)		 ::haxe::ds::IntMap _hx_tmp = ::gge::engine::internal::NativeHandleDiagnostics_obj::entries;
HXLINE(  88)		 ::cpp::vm::WeakRef _hx_tmp1 =  ::cpp::vm::WeakRef_obj::__alloc( HX_CTX ,owner,null());
HXLINE(  89)		::String _hx_tmp2;
HXDLIN(  89)		bool _hx_tmp3;
HXDLIN(  89)		if (::hx::IsNotNull( kind )) {
HXLINE(  89)			_hx_tmp3 = (kind.length == 0);
            		}
            		else {
HXLINE(  89)			_hx_tmp3 = true;
            		}
HXDLIN(  89)		if (_hx_tmp3) {
HXLINE(  89)			_hx_tmp2 = HX_("NativeHandle",bf,d8,26,35);
            		}
            		else {
HXLINE(  89)			_hx_tmp2 = kind;
            		}
HXLINE(  86)		_hx_tmp->set(id, ::gge::engine::internal::_NativeHandleDiagnostics::Entry_obj::__alloc( HX_CTX ,id,_hx_tmp1,_hx_tmp2,(HX_("0x",48,2a,00,00) + ::StringTools_obj::hex(( (int)(handle) ),8)),owned,registryManaged));
HXLINE(  94)		return id;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC5(NativeHandleDiagnostics_obj,_hx_register,return )

void NativeHandleDiagnostics_obj::updateHandle(int id,::cpp::UInt64 handle,bool owned){
            	HX_STACKFRAME(&_hx_pos_fa48990dd0a76b8e_98_updateHandle)
HXLINE(  99)		if ((id == 0)) {
HXLINE(  99)			return;
            		}
HXLINE( 100)		 ::gge::engine::internal::_NativeHandleDiagnostics::Entry entry = ( ( ::gge::engine::internal::_NativeHandleDiagnostics::Entry)(::gge::engine::internal::NativeHandleDiagnostics_obj::entries->get(id)) );
HXLINE( 101)		if (::hx::IsNull( entry )) {
HXLINE( 101)			return;
            		}
HXLINE( 102)		entry->handleText = (HX_("0x",48,2a,00,00) + ::StringTools_obj::hex(( (int)(handle) ),8));
HXLINE( 103)		::gge::engine::internal::NativeHandleDiagnostics_obj::setOwnership(id,owned);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(NativeHandleDiagnostics_obj,updateHandle,(void))

void NativeHandleDiagnostics_obj::setOwnership(int id,bool owned){
            	HX_STACKFRAME(&_hx_pos_fa48990dd0a76b8e_107_setOwnership)
HXLINE( 108)		if ((id == 0)) {
HXLINE( 108)			return;
            		}
HXLINE( 109)		 ::gge::engine::internal::_NativeHandleDiagnostics::Entry entry = ( ( ::gge::engine::internal::_NativeHandleDiagnostics::Entry)(::gge::engine::internal::NativeHandleDiagnostics_obj::entries->get(id)) );
HXLINE( 110)		bool _hx_tmp;
HXDLIN( 110)		if (::hx::IsNotNull( entry )) {
HXLINE( 110)			_hx_tmp = (entry->owned == owned);
            		}
            		else {
HXLINE( 110)			_hx_tmp = true;
            		}
HXDLIN( 110)		if (_hx_tmp) {
HXLINE( 110)			return;
            		}
HXLINE( 111)		if (owned) {
HXLINE( 112)			if ((::gge::engine::internal::NativeHandleDiagnostics_obj::borrowedActiveCount > 0)) {
HXLINE( 112)				::gge::engine::internal::NativeHandleDiagnostics_obj::borrowedActiveCount--;
            			}
HXLINE( 113)			::gge::engine::internal::NativeHandleDiagnostics_obj::ownedActiveCount++;
            		}
            		else {
HXLINE( 115)			if ((::gge::engine::internal::NativeHandleDiagnostics_obj::ownedActiveCount > 0)) {
HXLINE( 115)				::gge::engine::internal::NativeHandleDiagnostics_obj::ownedActiveCount--;
            			}
HXLINE( 116)			::gge::engine::internal::NativeHandleDiagnostics_obj::borrowedActiveCount++;
            		}
HXLINE( 118)		entry->owned = owned;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(NativeHandleDiagnostics_obj,setOwnership,(void))

void NativeHandleDiagnostics_obj::noteReleaseFailure(int id){
            	HX_STACKFRAME(&_hx_pos_fa48990dd0a76b8e_122_noteReleaseFailure)
HXLINE( 123)		if ((id == 0)) {
HXLINE( 123)			return;
            		}
HXLINE( 124)		::gge::engine::internal::NativeHandleDiagnostics_obj::releaseFailureCount++;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(NativeHandleDiagnostics_obj,noteReleaseFailure,(void))

void NativeHandleDiagnostics_obj::unregister(int id){
            	HX_STACKFRAME(&_hx_pos_fa48990dd0a76b8e_128_unregister)
HXLINE( 129)		if ((id == 0)) {
HXLINE( 129)			return;
            		}
HXLINE( 130)		 ::gge::engine::internal::_NativeHandleDiagnostics::Entry entry = ( ( ::gge::engine::internal::_NativeHandleDiagnostics::Entry)(::gge::engine::internal::NativeHandleDiagnostics_obj::entries->get(id)) );
HXLINE( 131)		if (::hx::IsNull( entry )) {
HXLINE( 131)			return;
            		}
HXLINE( 132)		::gge::engine::internal::NativeHandleDiagnostics_obj::entries->remove(id);
HXLINE( 133)		::gge::engine::internal::NativeHandleDiagnostics_obj::destroyedCount++;
HXLINE( 134)		if (entry->owned) {
HXLINE( 135)			if ((::gge::engine::internal::NativeHandleDiagnostics_obj::ownedActiveCount > 0)) {
HXLINE( 135)				::gge::engine::internal::NativeHandleDiagnostics_obj::ownedActiveCount--;
            			}
            		}
            		else {
HXLINE( 137)			if ((::gge::engine::internal::NativeHandleDiagnostics_obj::borrowedActiveCount > 0)) {
HXLINE( 137)				::gge::engine::internal::NativeHandleDiagnostics_obj::borrowedActiveCount--;
            			}
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(NativeHandleDiagnostics_obj,unregister,(void))


NativeHandleDiagnostics_obj::NativeHandleDiagnostics_obj()
{
}

bool NativeHandleDiagnostics_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 7:
		if (HX_FIELD_EQ(inName,"enabled") ) { outValue = ( enabled ); return true; }
		if (HX_FIELD_EQ(inName,"entries") ) { outValue = ( entries ); return true; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"register") ) { outValue = _hx_register_dyn(); return true; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"unregister") ) { outValue = unregister_dyn(); return true; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"nextEntryId") ) { outValue = ( nextEntryId ); return true; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"createdCount") ) { outValue = ( createdCount ); return true; }
		if (HX_FIELD_EQ(inName,"updateHandle") ) { outValue = updateHandle_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"setOwnership") ) { outValue = setOwnership_dyn(); return true; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"destroyedCount") ) { outValue = ( destroyedCount ); return true; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"ownedActiveCount") ) { outValue = ( ownedActiveCount ); return true; }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"noteReleaseFailure") ) { outValue = noteReleaseFailure_dyn(); return true; }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"borrowedActiveCount") ) { outValue = ( borrowedActiveCount ); return true; }
		if (HX_FIELD_EQ(inName,"releaseFailureCount") ) { outValue = ( releaseFailureCount ); return true; }
	}
	return false;
}

bool NativeHandleDiagnostics_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 7:
		if (HX_FIELD_EQ(inName,"enabled") ) { enabled=ioValue.Cast< bool >(); return true; }
		if (HX_FIELD_EQ(inName,"entries") ) { entries=ioValue.Cast<  ::haxe::ds::IntMap >(); return true; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"nextEntryId") ) { nextEntryId=ioValue.Cast< int >(); return true; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"createdCount") ) { createdCount=ioValue.Cast< int >(); return true; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"destroyedCount") ) { destroyedCount=ioValue.Cast< int >(); return true; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"ownedActiveCount") ) { ownedActiveCount=ioValue.Cast< int >(); return true; }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"borrowedActiveCount") ) { borrowedActiveCount=ioValue.Cast< int >(); return true; }
		if (HX_FIELD_EQ(inName,"releaseFailureCount") ) { releaseFailureCount=ioValue.Cast< int >(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *NativeHandleDiagnostics_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo NativeHandleDiagnostics_obj_sStaticStorageInfo[] = {
	{::hx::fsBool,(void *) &NativeHandleDiagnostics_obj::enabled,HX_("enabled",81,04,31,7e)},
	{::hx::fsInt,(void *) &NativeHandleDiagnostics_obj::nextEntryId,HX_("nextEntryId",3a,b0,b4,4f)},
	{::hx::fsObject /*  ::haxe::ds::IntMap */ ,(void *) &NativeHandleDiagnostics_obj::entries,HX_("entries",50,2d,5f,79)},
	{::hx::fsInt,(void *) &NativeHandleDiagnostics_obj::createdCount,HX_("createdCount",c7,95,01,c7)},
	{::hx::fsInt,(void *) &NativeHandleDiagnostics_obj::destroyedCount,HX_("destroyedCount",36,6a,53,e0)},
	{::hx::fsInt,(void *) &NativeHandleDiagnostics_obj::ownedActiveCount,HX_("ownedActiveCount",04,1d,e6,03)},
	{::hx::fsInt,(void *) &NativeHandleDiagnostics_obj::borrowedActiveCount,HX_("borrowedActiveCount",b5,60,9b,c2)},
	{::hx::fsInt,(void *) &NativeHandleDiagnostics_obj::releaseFailureCount,HX_("releaseFailureCount",8c,d8,7d,55)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static void NativeHandleDiagnostics_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(NativeHandleDiagnostics_obj::enabled,"enabled");
	HX_MARK_MEMBER_NAME(NativeHandleDiagnostics_obj::nextEntryId,"nextEntryId");
	HX_MARK_MEMBER_NAME(NativeHandleDiagnostics_obj::entries,"entries");
	HX_MARK_MEMBER_NAME(NativeHandleDiagnostics_obj::createdCount,"createdCount");
	HX_MARK_MEMBER_NAME(NativeHandleDiagnostics_obj::destroyedCount,"destroyedCount");
	HX_MARK_MEMBER_NAME(NativeHandleDiagnostics_obj::ownedActiveCount,"ownedActiveCount");
	HX_MARK_MEMBER_NAME(NativeHandleDiagnostics_obj::borrowedActiveCount,"borrowedActiveCount");
	HX_MARK_MEMBER_NAME(NativeHandleDiagnostics_obj::releaseFailureCount,"releaseFailureCount");
};

#ifdef HXCPP_VISIT_ALLOCS
static void NativeHandleDiagnostics_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(NativeHandleDiagnostics_obj::enabled,"enabled");
	HX_VISIT_MEMBER_NAME(NativeHandleDiagnostics_obj::nextEntryId,"nextEntryId");
	HX_VISIT_MEMBER_NAME(NativeHandleDiagnostics_obj::entries,"entries");
	HX_VISIT_MEMBER_NAME(NativeHandleDiagnostics_obj::createdCount,"createdCount");
	HX_VISIT_MEMBER_NAME(NativeHandleDiagnostics_obj::destroyedCount,"destroyedCount");
	HX_VISIT_MEMBER_NAME(NativeHandleDiagnostics_obj::ownedActiveCount,"ownedActiveCount");
	HX_VISIT_MEMBER_NAME(NativeHandleDiagnostics_obj::borrowedActiveCount,"borrowedActiveCount");
	HX_VISIT_MEMBER_NAME(NativeHandleDiagnostics_obj::releaseFailureCount,"releaseFailureCount");
};

#endif

::hx::Class NativeHandleDiagnostics_obj::__mClass;

static ::String NativeHandleDiagnostics_obj_sStaticFields[] = {
	HX_("enabled",81,04,31,7e),
	HX_("nextEntryId",3a,b0,b4,4f),
	HX_("entries",50,2d,5f,79),
	HX_("createdCount",c7,95,01,c7),
	HX_("destroyedCount",36,6a,53,e0),
	HX_("ownedActiveCount",04,1d,e6,03),
	HX_("borrowedActiveCount",b5,60,9b,c2),
	HX_("releaseFailureCount",8c,d8,7d,55),
	HX_("register",63,a6,9f,d0),
	HX_("updateHandle",91,2a,c1,b7),
	HX_("setOwnership",6d,bd,b4,61),
	HX_("noteReleaseFailure",d5,58,96,40),
	HX_("unregister",bc,8d,63,56),
	::String(null())
};

void NativeHandleDiagnostics_obj::__register()
{
	NativeHandleDiagnostics_obj _hx_dummy;
	NativeHandleDiagnostics_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.engine.internal.NativeHandleDiagnostics",7f,55,bf,1f);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &NativeHandleDiagnostics_obj::__GetStatic;
	__mClass->mSetStaticField = &NativeHandleDiagnostics_obj::__SetStatic;
	__mClass->mMarkFunc = NativeHandleDiagnostics_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(NativeHandleDiagnostics_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< NativeHandleDiagnostics_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = NativeHandleDiagnostics_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = NativeHandleDiagnostics_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = NativeHandleDiagnostics_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void NativeHandleDiagnostics_obj::__boot()
{
{
            	HX_STACKFRAME(&_hx_pos_fa48990dd0a76b8e_31_boot)
HXDLIN(  31)		enabled = false;
            	}
{
            	HX_STACKFRAME(&_hx_pos_fa48990dd0a76b8e_35_boot)
HXDLIN(  35)		nextEntryId = 1;
            	}
{
            	HX_GC_STACKFRAME(&_hx_pos_fa48990dd0a76b8e_36_boot)
HXDLIN(  36)		entries =  ::haxe::ds::IntMap_obj::__alloc( HX_CTX );
            	}
{
            	HX_STACKFRAME(&_hx_pos_fa48990dd0a76b8e_38_boot)
HXDLIN(  38)		createdCount = 0;
            	}
{
            	HX_STACKFRAME(&_hx_pos_fa48990dd0a76b8e_39_boot)
HXDLIN(  39)		destroyedCount = 0;
            	}
{
            	HX_STACKFRAME(&_hx_pos_fa48990dd0a76b8e_40_boot)
HXDLIN(  40)		ownedActiveCount = 0;
            	}
{
            	HX_STACKFRAME(&_hx_pos_fa48990dd0a76b8e_41_boot)
HXDLIN(  41)		borrowedActiveCount = 0;
            	}
{
            	HX_STACKFRAME(&_hx_pos_fa48990dd0a76b8e_44_boot)
HXDLIN(  44)		releaseFailureCount = 0;
            	}
}

} // end namespace gge
} // end namespace engine
} // end namespace internal
