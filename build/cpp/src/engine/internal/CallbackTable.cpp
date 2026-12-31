// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_engine_internal_CallbackTable
#include <engine/internal/CallbackTable.h>
#endif
#ifndef INCLUDED_haxe_IMap
#include <haxe/IMap.h>
#endif
#ifndef INCLUDED_haxe_ds_IntMap
#include <haxe/ds/IntMap.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_ed2acfff071fd72d_25_add,"engine.internal.CallbackTable","add",0x17272ed7,"engine.internal.CallbackTable.add","engine/internal/CallbackTable.hx",25,0x5605defa)
HX_LOCAL_STACK_FRAME(_hx_pos_ed2acfff071fd72d_37_set,"engine.internal.CallbackTable","set",0x1734d858,"engine.internal.CallbackTable.set","engine/internal/CallbackTable.hx",37,0x5605defa)
HX_LOCAL_STACK_FRAME(_hx_pos_ed2acfff071fd72d_43_get,"engine.internal.CallbackTable","get",0x172bbd4c,"engine.internal.CallbackTable.get","engine/internal/CallbackTable.hx",43,0x5605defa)
HX_LOCAL_STACK_FRAME(_hx_pos_ed2acfff071fd72d_49_remove,"engine.internal.CallbackTable","remove",0xf6e5b54e,"engine.internal.CallbackTable.remove","engine/internal/CallbackTable.hx",49,0x5605defa)
HX_LOCAL_STACK_FRAME(_hx_pos_ed2acfff071fd72d_21_boot,"engine.internal.CallbackTable","boot",0x2bd366bc,"engine.internal.CallbackTable.boot","engine/internal/CallbackTable.hx",21,0x5605defa)
HX_LOCAL_STACK_FRAME(_hx_pos_ed2acfff071fd72d_22_boot,"engine.internal.CallbackTable","boot",0x2bd366bc,"engine.internal.CallbackTable.boot","engine/internal/CallbackTable.hx",22,0x5605defa)
namespace engine{
namespace internal{

void CallbackTable_obj::__construct() { }

Dynamic CallbackTable_obj::__CreateEmpty() { return new CallbackTable_obj; }

void *CallbackTable_obj::_hx_vtable = 0;

Dynamic CallbackTable_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< CallbackTable_obj > _hx_result = new CallbackTable_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool CallbackTable_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x015c8c26;
}

int CallbackTable_obj::nextId;

 ::haxe::ds::IntMap CallbackTable_obj::handlers;

::cpp::UInt64 CallbackTable_obj::add( ::Dynamic handler){
            	HX_STACKFRAME(&_hx_pos_ed2acfff071fd72d_25_add)
HXLINE(  26)		int id = ::engine::internal::CallbackTable_obj::nextId++;
HXLINE(  27)		::engine::internal::CallbackTable_obj::handlers->set(id,handler);
HXLINE(  28)		return ( (::cpp::UInt64)(id) );
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(CallbackTable_obj,add,return )

void CallbackTable_obj::set(::cpp::UInt64 id, ::Dynamic handler){
            	HX_STACKFRAME(&_hx_pos_ed2acfff071fd72d_37_set)
HXLINE(  38)		if ((( (int)(id) ) == 0)) {
HXLINE(  38)			return;
            		}
HXLINE(  39)		::engine::internal::CallbackTable_obj::handlers->set(( (int)(id) ),handler);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(CallbackTable_obj,set,(void))

 ::Dynamic CallbackTable_obj::get(::cpp::UInt64 id){
            	HX_STACKFRAME(&_hx_pos_ed2acfff071fd72d_43_get)
HXLINE(  44)		if ((( (int)(id) ) == 0)) {
HXLINE(  44)			return null();
            		}
HXLINE(  45)		return ::engine::internal::CallbackTable_obj::handlers->get(( (int)(id) ));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(CallbackTable_obj,get,return )

void CallbackTable_obj::remove(::cpp::UInt64 id){
            	HX_STACKFRAME(&_hx_pos_ed2acfff071fd72d_49_remove)
HXLINE(  50)		if ((( (int)(id) ) == 0)) {
HXLINE(  50)			return;
            		}
HXLINE(  51)		::engine::internal::CallbackTable_obj::handlers->remove(( (int)(id) ));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(CallbackTable_obj,remove,(void))


CallbackTable_obj::CallbackTable_obj()
{
}

bool CallbackTable_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"add") ) { outValue = add_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"set") ) { outValue = set_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"get") ) { outValue = get_dyn(); return true; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"nextId") ) { outValue = ( nextId ); return true; }
		if (HX_FIELD_EQ(inName,"remove") ) { outValue = remove_dyn(); return true; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"handlers") ) { outValue = ( handlers ); return true; }
	}
	return false;
}

bool CallbackTable_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"nextId") ) { nextId=ioValue.Cast< int >(); return true; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"handlers") ) { handlers=ioValue.Cast<  ::haxe::ds::IntMap >(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *CallbackTable_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo CallbackTable_obj_sStaticStorageInfo[] = {
	{::hx::fsInt,(void *) &CallbackTable_obj::nextId,HX_("nextId",ae,27,64,72)},
	{::hx::fsObject /*  ::haxe::ds::IntMap */ ,(void *) &CallbackTable_obj::handlers,HX_("handlers",69,21,24,d5)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static void CallbackTable_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(CallbackTable_obj::nextId,"nextId");
	HX_MARK_MEMBER_NAME(CallbackTable_obj::handlers,"handlers");
};

#ifdef HXCPP_VISIT_ALLOCS
static void CallbackTable_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(CallbackTable_obj::nextId,"nextId");
	HX_VISIT_MEMBER_NAME(CallbackTable_obj::handlers,"handlers");
};

#endif

::hx::Class CallbackTable_obj::__mClass;

static ::String CallbackTable_obj_sStaticFields[] = {
	HX_("nextId",ae,27,64,72),
	HX_("handlers",69,21,24,d5),
	HX_("add",21,f2,49,00),
	HX_("set",a2,9b,57,00),
	HX_("get",96,80,4e,00),
	HX_("remove",44,9c,88,04),
	::String(null())
};

void CallbackTable_obj::__register()
{
	CallbackTable_obj _hx_dummy;
	CallbackTable_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("engine.internal.CallbackTable",24,8a,7b,98);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &CallbackTable_obj::__GetStatic;
	__mClass->mSetStaticField = &CallbackTable_obj::__SetStatic;
	__mClass->mMarkFunc = CallbackTable_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(CallbackTable_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< CallbackTable_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = CallbackTable_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = CallbackTable_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = CallbackTable_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void CallbackTable_obj::__boot()
{
{
            	HX_STACKFRAME(&_hx_pos_ed2acfff071fd72d_21_boot)
HXDLIN(  21)		nextId = 1;
            	}
{
            	HX_GC_STACKFRAME(&_hx_pos_ed2acfff071fd72d_22_boot)
HXDLIN(  22)		handlers =  ::haxe::ds::IntMap_obj::__alloc( HX_CTX );
            	}
}

} // end namespace engine
} // end namespace internal
