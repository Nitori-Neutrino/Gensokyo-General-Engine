// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_Sys
#include <Sys.h>
#endif
#ifndef INCLUDED_gge_engine_internal_CallbackTable
#include <gge/engine/internal/CallbackTable.h>
#endif
#ifndef INCLUDED_gge_engine_internal__CallbackTable_CallbackEntry
#include <gge/engine/internal/_CallbackTable/CallbackEntry.h>
#endif
#ifndef INCLUDED_haxe_IMap
#include <haxe/IMap.h>
#endif
#ifndef INCLUDED_haxe_StackItem
#include <haxe/StackItem.h>
#endif
#ifndef INCLUDED_haxe__CallStack_CallStack_Impl_
#include <haxe/_CallStack/CallStack_Impl_.h>
#endif
#ifndef INCLUDED_haxe_ds_IntMap
#include <haxe/ds/IntMap.h>
#endif
#ifndef INCLUDED_haxe_io_Output
#include <haxe/io/Output.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_d38259468dfab59b_53_resolveKey,"gge.engine.internal.CallbackTable","resolveKey",0x5c505f66,"gge.engine.internal.CallbackTable.resolveKey","gge/engine/internal/CallbackTable.hx",53,0x0b2ec144)
HX_LOCAL_STACK_FRAME(_hx_pos_d38259468dfab59b_64_add,"gge.engine.internal.CallbackTable","add",0xddc0706e,"gge.engine.internal.CallbackTable.add","gge/engine/internal/CallbackTable.hx",64,0x0b2ec144)
HX_LOCAL_STACK_FRAME(_hx_pos_d38259468dfab59b_85_set,"gge.engine.internal.CallbackTable","set",0xddce19ef,"gge.engine.internal.CallbackTable.set","gge/engine/internal/CallbackTable.hx",85,0x0b2ec144)
HX_LOCAL_STACK_FRAME(_hx_pos_d38259468dfab59b_103_get,"gge.engine.internal.CallbackTable","get",0xddc4fee3,"gge.engine.internal.CallbackTable.get","gge/engine/internal/CallbackTable.hx",103,0x0b2ec144)
HX_LOCAL_STACK_FRAME(_hx_pos_d38259468dfab59b_117_isAlive,"gge.engine.internal.CallbackTable","isAlive",0x617f3050,"gge.engine.internal.CallbackTable.isAlive","gge/engine/internal/CallbackTable.hx",117,0x0b2ec144)
HX_LOCAL_STACK_FRAME(_hx_pos_d38259468dfab59b_135_remove,"gge.engine.internal.CallbackTable","remove",0xf09a4c17,"gge.engine.internal.CallbackTable.remove","gge/engine/internal/CallbackTable.hx",135,0x0b2ec144)
HX_LOCAL_STACK_FRAME(_hx_pos_d38259468dfab59b_168_tryInvoke,"gge.engine.internal.CallbackTable","tryInvoke",0xf6522920,"gge.engine.internal.CallbackTable.tryInvoke","gge/engine/internal/CallbackTable.hx",168,0x0b2ec144)
HX_LOCAL_STACK_FRAME(_hx_pos_d38259468dfab59b_35_boot,"gge.engine.internal.CallbackTable","boot",0x2b538945,"gge.engine.internal.CallbackTable.boot","gge/engine/internal/CallbackTable.hx",35,0x0b2ec144)
HX_LOCAL_STACK_FRAME(_hx_pos_d38259468dfab59b_36_boot,"gge.engine.internal.CallbackTable","boot",0x2b538945,"gge.engine.internal.CallbackTable.boot","gge/engine/internal/CallbackTable.hx",36,0x0b2ec144)
HX_LOCAL_STACK_FRAME(_hx_pos_d38259468dfab59b_37_boot,"gge.engine.internal.CallbackTable","boot",0x2b538945,"gge.engine.internal.CallbackTable.boot","gge/engine/internal/CallbackTable.hx",37,0x0b2ec144)
HX_LOCAL_STACK_FRAME(_hx_pos_d38259468dfab59b_39_boot,"gge.engine.internal.CallbackTable","boot",0x2b538945,"gge.engine.internal.CallbackTable.boot","gge/engine/internal/CallbackTable.hx",39,0x0b2ec144)
HX_LOCAL_STACK_FRAME(_hx_pos_d38259468dfab59b_40_boot,"gge.engine.internal.CallbackTable","boot",0x2b538945,"gge.engine.internal.CallbackTable.boot","gge/engine/internal/CallbackTable.hx",40,0x0b2ec144)
HX_LOCAL_STACK_FRAME(_hx_pos_d38259468dfab59b_41_boot,"gge.engine.internal.CallbackTable","boot",0x2b538945,"gge.engine.internal.CallbackTable.boot","gge/engine/internal/CallbackTable.hx",41,0x0b2ec144)
HX_LOCAL_STACK_FRAME(_hx_pos_d38259468dfab59b_42_boot,"gge.engine.internal.CallbackTable","boot",0x2b538945,"gge.engine.internal.CallbackTable.boot","gge/engine/internal/CallbackTable.hx",42,0x0b2ec144)
HX_LOCAL_STACK_FRAME(_hx_pos_d38259468dfab59b_43_boot,"gge.engine.internal.CallbackTable","boot",0x2b538945,"gge.engine.internal.CallbackTable.boot","gge/engine/internal/CallbackTable.hx",43,0x0b2ec144)
HX_LOCAL_STACK_FRAME(_hx_pos_d38259468dfab59b_44_boot,"gge.engine.internal.CallbackTable","boot",0x2b538945,"gge.engine.internal.CallbackTable.boot","gge/engine/internal/CallbackTable.hx",44,0x0b2ec144)
HX_LOCAL_STACK_FRAME(_hx_pos_d38259468dfab59b_45_boot,"gge.engine.internal.CallbackTable","boot",0x2b538945,"gge.engine.internal.CallbackTable.boot","gge/engine/internal/CallbackTable.hx",45,0x0b2ec144)
HX_LOCAL_STACK_FRAME(_hx_pos_d38259468dfab59b_47_boot,"gge.engine.internal.CallbackTable","boot",0x2b538945,"gge.engine.internal.CallbackTable.boot","gge/engine/internal/CallbackTable.hx",47,0x0b2ec144)
HX_LOCAL_STACK_FRAME(_hx_pos_d38259468dfab59b_48_boot,"gge.engine.internal.CallbackTable","boot",0x2b538945,"gge.engine.internal.CallbackTable.boot","gge/engine/internal/CallbackTable.hx",48,0x0b2ec144)
HX_LOCAL_STACK_FRAME(_hx_pos_d38259468dfab59b_49_boot,"gge.engine.internal.CallbackTable","boot",0x2b538945,"gge.engine.internal.CallbackTable.boot","gge/engine/internal/CallbackTable.hx",49,0x0b2ec144)
HX_LOCAL_STACK_FRAME(_hx_pos_d38259468dfab59b_50_boot,"gge.engine.internal.CallbackTable","boot",0x2b538945,"gge.engine.internal.CallbackTable.boot","gge/engine/internal/CallbackTable.hx",50,0x0b2ec144)
namespace gge{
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
	return inClassId==(int)0x00000001 || inClassId==(int)0x25339de5;
}

int CallbackTable_obj::nextId;

 ::haxe::ds::IntMap CallbackTable_obj::handlers;

int CallbackTable_obj::activeEntries;

int CallbackTable_obj::totalAdded;

int CallbackTable_obj::totalRemoved;

int CallbackTable_obj::duplicateRemoveCount;

int CallbackTable_obj::invalidSetCount;

int CallbackTable_obj::staleGetCount;

int CallbackTable_obj::exceptionCount;

int CallbackTable_obj::reportedExceptions;

::String CallbackTable_obj::lastException;

int CallbackTable_obj::invokeDepth;

int CallbackTable_obj::maxInvokeDepth;

int CallbackTable_obj::reentrantInvokeCount;

int CallbackTable_obj::resolveKey(::cpp::UInt64 id){
            	HX_STACKFRAME(&_hx_pos_d38259468dfab59b_53_resolveKey)
HXLINE(  54)		int key = ( (int)(id) );
HXLINE(  55)		if ((key <= 0)) {
HXLINE(  55)			return 0;
            		}
HXLINE(  57)		if ((id == ( (::cpp::UInt64)(key) ))) {
HXLINE(  57)			return key;
            		}
            		else {
HXLINE(  57)			return 0;
            		}
HXDLIN(  57)		return 0;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(CallbackTable_obj,resolveKey,return )

::cpp::UInt64 CallbackTable_obj::add( ::Dynamic handler){
            	HX_GC_STACKFRAME(&_hx_pos_d38259468dfab59b_64_add)
HXLINE(  65)		bool _hx_tmp;
HXDLIN(  65)		if ((::gge::engine::internal::CallbackTable_obj::nextId > 0)) {
HXLINE(  65)			_hx_tmp = (::gge::engine::internal::CallbackTable_obj::nextId > (int)2147483647);
            		}
            		else {
HXLINE(  65)			_hx_tmp = true;
            		}
HXDLIN(  65)		if (_hx_tmp) {
HXLINE(  66)			::gge::engine::internal::CallbackTable_obj::invalidSetCount++;
HXLINE(  67)			return ( (::cpp::UInt64)(0) );
            		}
HXLINE(  70)		int id = ::gge::engine::internal::CallbackTable_obj::nextId++;
HXLINE(  71)		::gge::engine::internal::CallbackTable_obj::handlers->set(id, ::gge::engine::internal::_CallbackTable::CallbackEntry_obj::__alloc( HX_CTX ,handler));
HXLINE(  72)		::gge::engine::internal::CallbackTable_obj::activeEntries++;
HXLINE(  73)		::gge::engine::internal::CallbackTable_obj::totalAdded++;
HXLINE(  74)		return ( (::cpp::UInt64)(id) );
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(CallbackTable_obj,add,return )

bool CallbackTable_obj::set(::cpp::UInt64 id, ::Dynamic handler){
            	HX_STACKFRAME(&_hx_pos_d38259468dfab59b_85_set)
HXLINE(  86)		int key = ::gge::engine::internal::CallbackTable_obj::resolveKey(id);
HXLINE(  87)		if ((key <= 0)) {
HXLINE(  88)			::gge::engine::internal::CallbackTable_obj::invalidSetCount++;
HXLINE(  89)			return false;
            		}
HXLINE(  92)		 ::gge::engine::internal::_CallbackTable::CallbackEntry entry = ( ( ::gge::engine::internal::_CallbackTable::CallbackEntry)(::gge::engine::internal::CallbackTable_obj::handlers->get(key)) );
HXLINE(  93)		if (::hx::IsNull( entry )) {
HXLINE(  94)			::gge::engine::internal::CallbackTable_obj::invalidSetCount++;
HXLINE(  95)			return false;
            		}
HXLINE(  98)		entry->handler = handler;
HXLINE(  99)		return true;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(CallbackTable_obj,set,return )

 ::Dynamic CallbackTable_obj::get(::cpp::UInt64 id){
            	HX_STACKFRAME(&_hx_pos_d38259468dfab59b_103_get)
HXLINE( 104)		int key = ::gge::engine::internal::CallbackTable_obj::resolveKey(id);
HXLINE( 105)		if ((key <= 0)) {
HXLINE( 105)			return null();
            		}
HXLINE( 107)		 ::gge::engine::internal::_CallbackTable::CallbackEntry entry = ( ( ::gge::engine::internal::_CallbackTable::CallbackEntry)(::gge::engine::internal::CallbackTable_obj::handlers->get(key)) );
HXLINE( 108)		if (::hx::IsNull( entry )) {
HXLINE( 109)			::gge::engine::internal::CallbackTable_obj::staleGetCount++;
HXLINE( 110)			return null();
            		}
HXLINE( 113)		return entry->handler;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(CallbackTable_obj,get,return )

bool CallbackTable_obj::isAlive(::cpp::UInt64 id){
            	HX_STACKFRAME(&_hx_pos_d38259468dfab59b_117_isAlive)
HXLINE( 118)		int key = ::gge::engine::internal::CallbackTable_obj::resolveKey(id);
HXLINE( 119)		if ((key > 0)) {
HXLINE( 119)			return ::gge::engine::internal::CallbackTable_obj::handlers->exists(key);
            		}
            		else {
HXLINE( 119)			return false;
            		}
HXDLIN( 119)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(CallbackTable_obj,isAlive,return )

bool CallbackTable_obj::remove(::cpp::UInt64 id){
            	HX_STACKFRAME(&_hx_pos_d38259468dfab59b_135_remove)
HXLINE( 136)		int key = ::gge::engine::internal::CallbackTable_obj::resolveKey(id);
HXLINE( 137)		if ((key <= 0)) {
HXLINE( 137)			return false;
            		}
HXLINE( 139)		if (!(::gge::engine::internal::CallbackTable_obj::handlers->exists(key))) {
HXLINE( 140)			::gge::engine::internal::CallbackTable_obj::duplicateRemoveCount++;
HXLINE( 141)			return false;
            		}
HXLINE( 144)		::gge::engine::internal::CallbackTable_obj::handlers->remove(key);
HXLINE( 145)		::gge::engine::internal::CallbackTable_obj::activeEntries--;
HXLINE( 146)		::gge::engine::internal::CallbackTable_obj::totalRemoved++;
HXLINE( 147)		return true;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(CallbackTable_obj,remove,return )

bool CallbackTable_obj::tryInvoke(::String context, ::Dynamic body){
            	HX_STACKFRAME(&_hx_pos_d38259468dfab59b_168_tryInvoke)
HXLINE( 169)		if ((::gge::engine::internal::CallbackTable_obj::invokeDepth > 0)) {
HXLINE( 169)			::gge::engine::internal::CallbackTable_obj::reentrantInvokeCount++;
            		}
HXLINE( 170)		::gge::engine::internal::CallbackTable_obj::invokeDepth++;
HXLINE( 171)		if ((::gge::engine::internal::CallbackTable_obj::invokeDepth > ::gge::engine::internal::CallbackTable_obj::maxInvokeDepth)) {
HXLINE( 171)			::gge::engine::internal::CallbackTable_obj::maxInvokeDepth = ::gge::engine::internal::CallbackTable_obj::invokeDepth;
            		}
HXLINE( 173)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 174)			body();
HXLINE( 175)			::gge::engine::internal::CallbackTable_obj::invokeDepth--;
HXLINE( 176)			return true;
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 177)				{
HXLINE( 177)					null();
            				}
HXLINE( 178)				::gge::engine::internal::CallbackTable_obj::invokeDepth--;
HXLINE( 179)				::gge::engine::internal::CallbackTable_obj::exceptionCount++;
HXLINE( 180)				::String text = ::Std_obj::string(_g);
HXLINE( 181)				::gge::engine::internal::CallbackTable_obj::lastException = (((HX_("[",5b,00,00,00) + context) + HX_("] ",23,51,00,00)) + text);
HXLINE( 183)				if ((::gge::engine::internal::CallbackTable_obj::reportedExceptions < 8)) {
HXLINE( 184)					::gge::engine::internal::CallbackTable_obj::reportedExceptions++;
HXLINE( 185)					::Sys_obj::println((((HX_("CallbackTable: ",cf,12,ea,ba) + context) + HX_W(u" \u56de\u8c03\u629b\u51fa\u5f02\u5e38 -> ",b4fd,3a16)) + text));
HXLINE( 186)					::String stack = ::haxe::_CallStack::CallStack_Impl__obj::toString(::haxe::_CallStack::CallStack_Impl__obj::exceptionStack(null()));
HXLINE( 187)					if ((stack.length > 0)) {
HXLINE( 187)						::Sys_obj::println(stack);
            					}
HXLINE( 188)					::Sys_obj::_hx_stdout()->flush();
            				}
HXLINE( 190)				return false;
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 173)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(CallbackTable_obj,tryInvoke,return )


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
	case 7:
		if (HX_FIELD_EQ(inName,"isAlive") ) { outValue = isAlive_dyn(); return true; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"handlers") ) { outValue = ( handlers ); return true; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"tryInvoke") ) { outValue = tryInvoke_dyn(); return true; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"totalAdded") ) { outValue = ( totalAdded ); return true; }
		if (HX_FIELD_EQ(inName,"resolveKey") ) { outValue = resolveKey_dyn(); return true; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"invokeDepth") ) { outValue = ( invokeDepth ); return true; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"totalRemoved") ) { outValue = ( totalRemoved ); return true; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"activeEntries") ) { outValue = ( activeEntries ); return true; }
		if (HX_FIELD_EQ(inName,"staleGetCount") ) { outValue = ( staleGetCount ); return true; }
		if (HX_FIELD_EQ(inName,"lastException") ) { outValue = ( lastException ); return true; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"exceptionCount") ) { outValue = ( exceptionCount ); return true; }
		if (HX_FIELD_EQ(inName,"maxInvokeDepth") ) { outValue = ( maxInvokeDepth ); return true; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"invalidSetCount") ) { outValue = ( invalidSetCount ); return true; }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"reportedExceptions") ) { outValue = ( reportedExceptions ); return true; }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"duplicateRemoveCount") ) { outValue = ( duplicateRemoveCount ); return true; }
		if (HX_FIELD_EQ(inName,"reentrantInvokeCount") ) { outValue = ( reentrantInvokeCount ); return true; }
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
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"totalAdded") ) { totalAdded=ioValue.Cast< int >(); return true; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"invokeDepth") ) { invokeDepth=ioValue.Cast< int >(); return true; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"totalRemoved") ) { totalRemoved=ioValue.Cast< int >(); return true; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"activeEntries") ) { activeEntries=ioValue.Cast< int >(); return true; }
		if (HX_FIELD_EQ(inName,"staleGetCount") ) { staleGetCount=ioValue.Cast< int >(); return true; }
		if (HX_FIELD_EQ(inName,"lastException") ) { lastException=ioValue.Cast< ::String >(); return true; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"exceptionCount") ) { exceptionCount=ioValue.Cast< int >(); return true; }
		if (HX_FIELD_EQ(inName,"maxInvokeDepth") ) { maxInvokeDepth=ioValue.Cast< int >(); return true; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"invalidSetCount") ) { invalidSetCount=ioValue.Cast< int >(); return true; }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"reportedExceptions") ) { reportedExceptions=ioValue.Cast< int >(); return true; }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"duplicateRemoveCount") ) { duplicateRemoveCount=ioValue.Cast< int >(); return true; }
		if (HX_FIELD_EQ(inName,"reentrantInvokeCount") ) { reentrantInvokeCount=ioValue.Cast< int >(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *CallbackTable_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo CallbackTable_obj_sStaticStorageInfo[] = {
	{::hx::fsInt,(void *) &CallbackTable_obj::nextId,HX_("nextId",ae,27,64,72)},
	{::hx::fsObject /*  ::haxe::ds::IntMap */ ,(void *) &CallbackTable_obj::handlers,HX_("handlers",69,21,24,d5)},
	{::hx::fsInt,(void *) &CallbackTable_obj::activeEntries,HX_("activeEntries",2a,78,28,31)},
	{::hx::fsInt,(void *) &CallbackTable_obj::totalAdded,HX_("totalAdded",5c,ca,e4,22)},
	{::hx::fsInt,(void *) &CallbackTable_obj::totalRemoved,HX_("totalRemoved",3c,b4,fe,9b)},
	{::hx::fsInt,(void *) &CallbackTable_obj::duplicateRemoveCount,HX_("duplicateRemoveCount",20,be,24,65)},
	{::hx::fsInt,(void *) &CallbackTable_obj::invalidSetCount,HX_("invalidSetCount",e4,93,e7,a6)},
	{::hx::fsInt,(void *) &CallbackTable_obj::staleGetCount,HX_("staleGetCount",92,c0,11,d1)},
	{::hx::fsInt,(void *) &CallbackTable_obj::exceptionCount,HX_("exceptionCount",00,26,ae,d1)},
	{::hx::fsInt,(void *) &CallbackTable_obj::reportedExceptions,HX_("reportedExceptions",37,d9,93,40)},
	{::hx::fsString,(void *) &CallbackTable_obj::lastException,HX_("lastException",19,eb,d2,47)},
	{::hx::fsInt,(void *) &CallbackTable_obj::invokeDepth,HX_("invokeDepth",6b,d6,3a,b1)},
	{::hx::fsInt,(void *) &CallbackTable_obj::maxInvokeDepth,HX_("maxInvokeDepth",27,de,e4,b8)},
	{::hx::fsInt,(void *) &CallbackTable_obj::reentrantInvokeCount,HX_("reentrantInvokeCount",6a,7f,d2,46)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static void CallbackTable_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(CallbackTable_obj::nextId,"nextId");
	HX_MARK_MEMBER_NAME(CallbackTable_obj::handlers,"handlers");
	HX_MARK_MEMBER_NAME(CallbackTable_obj::activeEntries,"activeEntries");
	HX_MARK_MEMBER_NAME(CallbackTable_obj::totalAdded,"totalAdded");
	HX_MARK_MEMBER_NAME(CallbackTable_obj::totalRemoved,"totalRemoved");
	HX_MARK_MEMBER_NAME(CallbackTable_obj::duplicateRemoveCount,"duplicateRemoveCount");
	HX_MARK_MEMBER_NAME(CallbackTable_obj::invalidSetCount,"invalidSetCount");
	HX_MARK_MEMBER_NAME(CallbackTable_obj::staleGetCount,"staleGetCount");
	HX_MARK_MEMBER_NAME(CallbackTable_obj::exceptionCount,"exceptionCount");
	HX_MARK_MEMBER_NAME(CallbackTable_obj::reportedExceptions,"reportedExceptions");
	HX_MARK_MEMBER_NAME(CallbackTable_obj::lastException,"lastException");
	HX_MARK_MEMBER_NAME(CallbackTable_obj::invokeDepth,"invokeDepth");
	HX_MARK_MEMBER_NAME(CallbackTable_obj::maxInvokeDepth,"maxInvokeDepth");
	HX_MARK_MEMBER_NAME(CallbackTable_obj::reentrantInvokeCount,"reentrantInvokeCount");
};

#ifdef HXCPP_VISIT_ALLOCS
static void CallbackTable_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(CallbackTable_obj::nextId,"nextId");
	HX_VISIT_MEMBER_NAME(CallbackTable_obj::handlers,"handlers");
	HX_VISIT_MEMBER_NAME(CallbackTable_obj::activeEntries,"activeEntries");
	HX_VISIT_MEMBER_NAME(CallbackTable_obj::totalAdded,"totalAdded");
	HX_VISIT_MEMBER_NAME(CallbackTable_obj::totalRemoved,"totalRemoved");
	HX_VISIT_MEMBER_NAME(CallbackTable_obj::duplicateRemoveCount,"duplicateRemoveCount");
	HX_VISIT_MEMBER_NAME(CallbackTable_obj::invalidSetCount,"invalidSetCount");
	HX_VISIT_MEMBER_NAME(CallbackTable_obj::staleGetCount,"staleGetCount");
	HX_VISIT_MEMBER_NAME(CallbackTable_obj::exceptionCount,"exceptionCount");
	HX_VISIT_MEMBER_NAME(CallbackTable_obj::reportedExceptions,"reportedExceptions");
	HX_VISIT_MEMBER_NAME(CallbackTable_obj::lastException,"lastException");
	HX_VISIT_MEMBER_NAME(CallbackTable_obj::invokeDepth,"invokeDepth");
	HX_VISIT_MEMBER_NAME(CallbackTable_obj::maxInvokeDepth,"maxInvokeDepth");
	HX_VISIT_MEMBER_NAME(CallbackTable_obj::reentrantInvokeCount,"reentrantInvokeCount");
};

#endif

::hx::Class CallbackTable_obj::__mClass;

static ::String CallbackTable_obj_sStaticFields[] = {
	HX_("nextId",ae,27,64,72),
	HX_("handlers",69,21,24,d5),
	HX_("activeEntries",2a,78,28,31),
	HX_("totalAdded",5c,ca,e4,22),
	HX_("totalRemoved",3c,b4,fe,9b),
	HX_("duplicateRemoveCount",20,be,24,65),
	HX_("invalidSetCount",e4,93,e7,a6),
	HX_("staleGetCount",92,c0,11,d1),
	HX_("exceptionCount",00,26,ae,d1),
	HX_("reportedExceptions",37,d9,93,40),
	HX_("lastException",19,eb,d2,47),
	HX_("invokeDepth",6b,d6,3a,b1),
	HX_("maxInvokeDepth",27,de,e4,b8),
	HX_("reentrantInvokeCount",6a,7f,d2,46),
	HX_("resolveKey",13,ca,ae,f6),
	HX_("add",21,f2,49,00),
	HX_("set",a2,9b,57,00),
	HX_("get",96,80,4e,00),
	HX_("isAlive",83,07,17,be),
	HX_("remove",44,9c,88,04),
	HX_("tryInvoke",13,73,f4,89),
	::String(null())
};

void CallbackTable_obj::__register()
{
	CallbackTable_obj _hx_dummy;
	CallbackTable_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.engine.internal.CallbackTable",3b,74,20,3b);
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
            	HX_STACKFRAME(&_hx_pos_d38259468dfab59b_35_boot)
HXDLIN(  35)		nextId = 1;
            	}
{
            	HX_GC_STACKFRAME(&_hx_pos_d38259468dfab59b_36_boot)
HXDLIN(  36)		handlers =  ::haxe::ds::IntMap_obj::__alloc( HX_CTX );
            	}
{
            	HX_STACKFRAME(&_hx_pos_d38259468dfab59b_37_boot)
HXDLIN(  37)		activeEntries = 0;
            	}
{
            	HX_STACKFRAME(&_hx_pos_d38259468dfab59b_39_boot)
HXDLIN(  39)		totalAdded = 0;
            	}
{
            	HX_STACKFRAME(&_hx_pos_d38259468dfab59b_40_boot)
HXDLIN(  40)		totalRemoved = 0;
            	}
{
            	HX_STACKFRAME(&_hx_pos_d38259468dfab59b_41_boot)
HXDLIN(  41)		duplicateRemoveCount = 0;
            	}
{
            	HX_STACKFRAME(&_hx_pos_d38259468dfab59b_42_boot)
HXDLIN(  42)		invalidSetCount = 0;
            	}
{
            	HX_STACKFRAME(&_hx_pos_d38259468dfab59b_43_boot)
HXDLIN(  43)		staleGetCount = 0;
            	}
{
            	HX_STACKFRAME(&_hx_pos_d38259468dfab59b_44_boot)
HXDLIN(  44)		exceptionCount = 0;
            	}
{
            	HX_STACKFRAME(&_hx_pos_d38259468dfab59b_45_boot)
HXDLIN(  45)		reportedExceptions = 0;
            	}
{
            	HX_STACKFRAME(&_hx_pos_d38259468dfab59b_47_boot)
HXDLIN(  47)		lastException = null();
            	}
{
            	HX_STACKFRAME(&_hx_pos_d38259468dfab59b_48_boot)
HXDLIN(  48)		invokeDepth = 0;
            	}
{
            	HX_STACKFRAME(&_hx_pos_d38259468dfab59b_49_boot)
HXDLIN(  49)		maxInvokeDepth = 0;
            	}
{
            	HX_STACKFRAME(&_hx_pos_d38259468dfab59b_50_boot)
HXDLIN(  50)		reentrantInvokeCount = 0;
            	}
}

} // end namespace gge
} // end namespace engine
} // end namespace internal
