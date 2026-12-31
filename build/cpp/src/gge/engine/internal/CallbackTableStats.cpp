// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_engine_internal_CallbackTableStats
#include <gge/engine/internal/CallbackTableStats.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_f728e12de29e93c0_252_new,"gge.engine.internal.CallbackTableStats","new",0x38539ed6,"gge.engine.internal.CallbackTableStats.new","gge/engine/internal/CallbackTable.hx",252,0x0b2ec144)
namespace gge{
namespace engine{
namespace internal{

void CallbackTableStats_obj::__construct(){
            	HX_STACKFRAME(&_hx_pos_f728e12de29e93c0_252_new)
HXLINE( 264)		this->reentrantInvokeCount = 0;
HXLINE( 263)		this->maxInvokeDepth = 0;
HXLINE( 262)		this->lastException = null();
HXLINE( 261)		this->nextId = 0;
HXLINE( 260)		this->clearCount = 0;
HXLINE( 259)		this->exceptionCount = 0;
HXLINE( 258)		this->staleGetCount = 0;
HXLINE( 257)		this->invalidSetCount = 0;
HXLINE( 256)		this->duplicateRemoveCount = 0;
HXLINE( 255)		this->totalRemoved = 0;
HXLINE( 254)		this->totalAdded = 0;
HXLINE( 253)		this->activeCount = 0;
            	}

Dynamic CallbackTableStats_obj::__CreateEmpty() { return new CallbackTableStats_obj; }

void *CallbackTableStats_obj::_hx_vtable = 0;

Dynamic CallbackTableStats_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< CallbackTableStats_obj > _hx_result = new CallbackTableStats_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool CallbackTableStats_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x709a8c16;
}


CallbackTableStats_obj::CallbackTableStats_obj()
{
}

void CallbackTableStats_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(CallbackTableStats);
	HX_MARK_MEMBER_NAME(activeCount,"activeCount");
	HX_MARK_MEMBER_NAME(totalAdded,"totalAdded");
	HX_MARK_MEMBER_NAME(totalRemoved,"totalRemoved");
	HX_MARK_MEMBER_NAME(duplicateRemoveCount,"duplicateRemoveCount");
	HX_MARK_MEMBER_NAME(invalidSetCount,"invalidSetCount");
	HX_MARK_MEMBER_NAME(staleGetCount,"staleGetCount");
	HX_MARK_MEMBER_NAME(exceptionCount,"exceptionCount");
	HX_MARK_MEMBER_NAME(clearCount,"clearCount");
	HX_MARK_MEMBER_NAME(nextId,"nextId");
	HX_MARK_MEMBER_NAME(lastException,"lastException");
	HX_MARK_MEMBER_NAME(maxInvokeDepth,"maxInvokeDepth");
	HX_MARK_MEMBER_NAME(reentrantInvokeCount,"reentrantInvokeCount");
	HX_MARK_END_CLASS();
}

void CallbackTableStats_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(activeCount,"activeCount");
	HX_VISIT_MEMBER_NAME(totalAdded,"totalAdded");
	HX_VISIT_MEMBER_NAME(totalRemoved,"totalRemoved");
	HX_VISIT_MEMBER_NAME(duplicateRemoveCount,"duplicateRemoveCount");
	HX_VISIT_MEMBER_NAME(invalidSetCount,"invalidSetCount");
	HX_VISIT_MEMBER_NAME(staleGetCount,"staleGetCount");
	HX_VISIT_MEMBER_NAME(exceptionCount,"exceptionCount");
	HX_VISIT_MEMBER_NAME(clearCount,"clearCount");
	HX_VISIT_MEMBER_NAME(nextId,"nextId");
	HX_VISIT_MEMBER_NAME(lastException,"lastException");
	HX_VISIT_MEMBER_NAME(maxInvokeDepth,"maxInvokeDepth");
	HX_VISIT_MEMBER_NAME(reentrantInvokeCount,"reentrantInvokeCount");
}

::hx::Val CallbackTableStats_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"nextId") ) { return ::hx::Val( nextId ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"totalAdded") ) { return ::hx::Val( totalAdded ); }
		if (HX_FIELD_EQ(inName,"clearCount") ) { return ::hx::Val( clearCount ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"activeCount") ) { return ::hx::Val( activeCount ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"totalRemoved") ) { return ::hx::Val( totalRemoved ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"staleGetCount") ) { return ::hx::Val( staleGetCount ); }
		if (HX_FIELD_EQ(inName,"lastException") ) { return ::hx::Val( lastException ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"exceptionCount") ) { return ::hx::Val( exceptionCount ); }
		if (HX_FIELD_EQ(inName,"maxInvokeDepth") ) { return ::hx::Val( maxInvokeDepth ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"invalidSetCount") ) { return ::hx::Val( invalidSetCount ); }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"duplicateRemoveCount") ) { return ::hx::Val( duplicateRemoveCount ); }
		if (HX_FIELD_EQ(inName,"reentrantInvokeCount") ) { return ::hx::Val( reentrantInvokeCount ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val CallbackTableStats_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"nextId") ) { nextId=inValue.Cast< int >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"totalAdded") ) { totalAdded=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"clearCount") ) { clearCount=inValue.Cast< int >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"activeCount") ) { activeCount=inValue.Cast< int >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"totalRemoved") ) { totalRemoved=inValue.Cast< int >(); return inValue; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"staleGetCount") ) { staleGetCount=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"lastException") ) { lastException=inValue.Cast< ::String >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"exceptionCount") ) { exceptionCount=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"maxInvokeDepth") ) { maxInvokeDepth=inValue.Cast< int >(); return inValue; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"invalidSetCount") ) { invalidSetCount=inValue.Cast< int >(); return inValue; }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"duplicateRemoveCount") ) { duplicateRemoveCount=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"reentrantInvokeCount") ) { reentrantInvokeCount=inValue.Cast< int >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void CallbackTableStats_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("activeCount",29,45,a8,a6));
	outFields->push(HX_("totalAdded",5c,ca,e4,22));
	outFields->push(HX_("totalRemoved",3c,b4,fe,9b));
	outFields->push(HX_("duplicateRemoveCount",20,be,24,65));
	outFields->push(HX_("invalidSetCount",e4,93,e7,a6));
	outFields->push(HX_("staleGetCount",92,c0,11,d1));
	outFields->push(HX_("exceptionCount",00,26,ae,d1));
	outFields->push(HX_("clearCount",02,84,6d,1f));
	outFields->push(HX_("nextId",ae,27,64,72));
	outFields->push(HX_("lastException",19,eb,d2,47));
	outFields->push(HX_("maxInvokeDepth",27,de,e4,b8));
	outFields->push(HX_("reentrantInvokeCount",6a,7f,d2,46));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo CallbackTableStats_obj_sMemberStorageInfo[] = {
	{::hx::fsInt,(int)offsetof(CallbackTableStats_obj,activeCount),HX_("activeCount",29,45,a8,a6)},
	{::hx::fsInt,(int)offsetof(CallbackTableStats_obj,totalAdded),HX_("totalAdded",5c,ca,e4,22)},
	{::hx::fsInt,(int)offsetof(CallbackTableStats_obj,totalRemoved),HX_("totalRemoved",3c,b4,fe,9b)},
	{::hx::fsInt,(int)offsetof(CallbackTableStats_obj,duplicateRemoveCount),HX_("duplicateRemoveCount",20,be,24,65)},
	{::hx::fsInt,(int)offsetof(CallbackTableStats_obj,invalidSetCount),HX_("invalidSetCount",e4,93,e7,a6)},
	{::hx::fsInt,(int)offsetof(CallbackTableStats_obj,staleGetCount),HX_("staleGetCount",92,c0,11,d1)},
	{::hx::fsInt,(int)offsetof(CallbackTableStats_obj,exceptionCount),HX_("exceptionCount",00,26,ae,d1)},
	{::hx::fsInt,(int)offsetof(CallbackTableStats_obj,clearCount),HX_("clearCount",02,84,6d,1f)},
	{::hx::fsInt,(int)offsetof(CallbackTableStats_obj,nextId),HX_("nextId",ae,27,64,72)},
	{::hx::fsString,(int)offsetof(CallbackTableStats_obj,lastException),HX_("lastException",19,eb,d2,47)},
	{::hx::fsInt,(int)offsetof(CallbackTableStats_obj,maxInvokeDepth),HX_("maxInvokeDepth",27,de,e4,b8)},
	{::hx::fsInt,(int)offsetof(CallbackTableStats_obj,reentrantInvokeCount),HX_("reentrantInvokeCount",6a,7f,d2,46)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *CallbackTableStats_obj_sStaticStorageInfo = 0;
#endif

static ::String CallbackTableStats_obj_sMemberFields[] = {
	HX_("activeCount",29,45,a8,a6),
	HX_("totalAdded",5c,ca,e4,22),
	HX_("totalRemoved",3c,b4,fe,9b),
	HX_("duplicateRemoveCount",20,be,24,65),
	HX_("invalidSetCount",e4,93,e7,a6),
	HX_("staleGetCount",92,c0,11,d1),
	HX_("exceptionCount",00,26,ae,d1),
	HX_("clearCount",02,84,6d,1f),
	HX_("nextId",ae,27,64,72),
	HX_("lastException",19,eb,d2,47),
	HX_("maxInvokeDepth",27,de,e4,b8),
	HX_("reentrantInvokeCount",6a,7f,d2,46),
	::String(null()) };

::hx::Class CallbackTableStats_obj::__mClass;

void CallbackTableStats_obj::__register()
{
	CallbackTableStats_obj _hx_dummy;
	CallbackTableStats_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.engine.internal.CallbackTableStats",e4,3b,02,85);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(CallbackTableStats_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< CallbackTableStats_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = CallbackTableStats_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = CallbackTableStats_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace engine
} // end namespace internal
