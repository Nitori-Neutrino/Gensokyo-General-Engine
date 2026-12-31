// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_engine_internal__CallbackTable_CallbackEntry
#include <gge/engine/internal/_CallbackTable/CallbackEntry.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_d750e7e8e3f4db28_247_new,"gge.engine.internal._CallbackTable.CallbackEntry","new",0xfa4b7d69,"gge.engine.internal._CallbackTable.CallbackEntry.new","gge/engine/internal/CallbackTable.hx",247,0x0b2ec144)
namespace gge{
namespace engine{
namespace internal{
namespace _CallbackTable{

void CallbackEntry_obj::__construct( ::Dynamic handler){
            	HX_STACKFRAME(&_hx_pos_d750e7e8e3f4db28_247_new)
HXDLIN( 247)		this->handler = handler;
            	}

Dynamic CallbackEntry_obj::__CreateEmpty() { return new CallbackEntry_obj; }

void *CallbackEntry_obj::_hx_vtable = 0;

Dynamic CallbackEntry_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< CallbackEntry_obj > _hx_result = new CallbackEntry_obj();
	_hx_result->__construct(inArgs[0]);
	return _hx_result;
}

bool CallbackEntry_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x31a21d67;
}


CallbackEntry_obj::CallbackEntry_obj()
{
}

void CallbackEntry_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(CallbackEntry);
	HX_MARK_MEMBER_NAME(handler,"handler");
	HX_MARK_END_CLASS();
}

void CallbackEntry_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(handler,"handler");
}

::hx::Val CallbackEntry_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 7:
		if (HX_FIELD_EQ(inName,"handler") ) { return ::hx::Val( handler ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val CallbackEntry_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 7:
		if (HX_FIELD_EQ(inName,"handler") ) { handler=inValue.Cast<  ::Dynamic >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void CallbackEntry_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("handler",ca,af,d5,45));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo CallbackEntry_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(CallbackEntry_obj,handler),HX_("handler",ca,af,d5,45)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *CallbackEntry_obj_sStaticStorageInfo = 0;
#endif

static ::String CallbackEntry_obj_sMemberFields[] = {
	HX_("handler",ca,af,d5,45),
	::String(null()) };

::hx::Class CallbackEntry_obj::__mClass;

void CallbackEntry_obj::__register()
{
	CallbackEntry_obj _hx_dummy;
	CallbackEntry_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.engine.internal._CallbackTable.CallbackEntry",f7,94,bc,c7);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(CallbackEntry_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< CallbackEntry_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = CallbackEntry_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = CallbackEntry_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace engine
} // end namespace internal
} // end namespace _CallbackTable
