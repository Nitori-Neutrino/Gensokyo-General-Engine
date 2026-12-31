// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_framework__IntroState_PreloadShared
#include <gge/framework/_IntroState/PreloadShared.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_e87aa8e27982a148_37_new,"gge.framework._IntroState.PreloadShared","new",0xfc67465d,"gge.framework._IntroState.PreloadShared.new","gge/framework/IntroState.hx",37,0x80e6621e)
namespace gge{
namespace framework{
namespace _IntroState{

void PreloadShared_obj::__construct(){
            	HX_STACKFRAME(&_hx_pos_e87aa8e27982a148_37_new)
HXLINE(  43)		this->cancelled = false;
HXLINE(  42)		this->finished = false;
HXLINE(  41)		this->results = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  40)		this->activeWorkers = 0;
HXLINE(  39)		this->nextJob = 0;
HXLINE(  38)		this->queue = null();
            	}

Dynamic PreloadShared_obj::__CreateEmpty() { return new PreloadShared_obj; }

void *PreloadShared_obj::_hx_vtable = 0;

Dynamic PreloadShared_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< PreloadShared_obj > _hx_result = new PreloadShared_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool PreloadShared_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x14b116a7;
}


PreloadShared_obj::PreloadShared_obj()
{
}

void PreloadShared_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(PreloadShared);
	HX_MARK_MEMBER_NAME(queue,"queue");
	HX_MARK_MEMBER_NAME(nextJob,"nextJob");
	HX_MARK_MEMBER_NAME(activeWorkers,"activeWorkers");
	HX_MARK_MEMBER_NAME(results,"results");
	HX_MARK_MEMBER_NAME(finished,"finished");
	HX_MARK_MEMBER_NAME(cancelled,"cancelled");
	HX_MARK_END_CLASS();
}

void PreloadShared_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(queue,"queue");
	HX_VISIT_MEMBER_NAME(nextJob,"nextJob");
	HX_VISIT_MEMBER_NAME(activeWorkers,"activeWorkers");
	HX_VISIT_MEMBER_NAME(results,"results");
	HX_VISIT_MEMBER_NAME(finished,"finished");
	HX_VISIT_MEMBER_NAME(cancelled,"cancelled");
}

::hx::Val PreloadShared_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"queue") ) { return ::hx::Val( queue ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"nextJob") ) { return ::hx::Val( nextJob ); }
		if (HX_FIELD_EQ(inName,"results") ) { return ::hx::Val( results ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"finished") ) { return ::hx::Val( finished ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"cancelled") ) { return ::hx::Val( cancelled ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"activeWorkers") ) { return ::hx::Val( activeWorkers ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val PreloadShared_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"queue") ) { queue=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"nextJob") ) { nextJob=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"results") ) { results=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"finished") ) { finished=inValue.Cast< bool >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"cancelled") ) { cancelled=inValue.Cast< bool >(); return inValue; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"activeWorkers") ) { activeWorkers=inValue.Cast< int >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void PreloadShared_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("queue",91,8d,ea,5d));
	outFields->push(HX_("nextJob",ca,5c,3f,a5));
	outFields->push(HX_("activeWorkers",0f,89,95,58));
	outFields->push(HX_("results",f6,58,57,6b));
	outFields->push(HX_("finished",72,93,0e,95));
	outFields->push(HX_("cancelled",91,86,34,22));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo PreloadShared_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(PreloadShared_obj,queue),HX_("queue",91,8d,ea,5d)},
	{::hx::fsInt,(int)offsetof(PreloadShared_obj,nextJob),HX_("nextJob",ca,5c,3f,a5)},
	{::hx::fsInt,(int)offsetof(PreloadShared_obj,activeWorkers),HX_("activeWorkers",0f,89,95,58)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(PreloadShared_obj,results),HX_("results",f6,58,57,6b)},
	{::hx::fsBool,(int)offsetof(PreloadShared_obj,finished),HX_("finished",72,93,0e,95)},
	{::hx::fsBool,(int)offsetof(PreloadShared_obj,cancelled),HX_("cancelled",91,86,34,22)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *PreloadShared_obj_sStaticStorageInfo = 0;
#endif

static ::String PreloadShared_obj_sMemberFields[] = {
	HX_("queue",91,8d,ea,5d),
	HX_("nextJob",ca,5c,3f,a5),
	HX_("activeWorkers",0f,89,95,58),
	HX_("results",f6,58,57,6b),
	HX_("finished",72,93,0e,95),
	HX_("cancelled",91,86,34,22),
	::String(null()) };

::hx::Class PreloadShared_obj::__mClass;

void PreloadShared_obj::__register()
{
	PreloadShared_obj _hx_dummy;
	PreloadShared_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework._IntroState.PreloadShared",eb,d3,9b,18);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(PreloadShared_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< PreloadShared_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = PreloadShared_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = PreloadShared_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace _IntroState
