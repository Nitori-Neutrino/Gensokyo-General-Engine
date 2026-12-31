// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_Reflect
#include <Reflect.h>
#endif
#ifndef INCLUDED_hxscript_runtime__Interp_SlotIterator
#include <hxscript/runtime/_Interp/SlotIterator.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_63e2381ad872adac_4483_new,"hxscript.runtime._Interp.SlotIterator","new",0x509fb562,"hxscript.runtime._Interp.SlotIterator.new","hxscript/runtime/Interp.hx",4483,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_63e2381ad872adac_4490_hasNext,"hxscript.runtime._Interp.SlotIterator","hasNext",0xd3b6336f,"hxscript.runtime._Interp.SlotIterator.hasNext","hxscript/runtime/Interp.hx",4490,0x8c244cdf)
HX_LOCAL_STACK_FRAME(_hx_pos_63e2381ad872adac_4495_next,"hxscript.runtime._Interp.SlotIterator","next",0x3b1f01b1,"hxscript.runtime._Interp.SlotIterator.next","hxscript/runtime/Interp.hx",4495,0x8c244cdf)
namespace hxscript{
namespace runtime{
namespace _Interp{

void SlotIterator_obj::__construct( ::Dynamic more, ::Dynamic take){
            	HX_STACKFRAME(&_hx_pos_63e2381ad872adac_4483_new)
HXLINE(4484)		this->more = more;
HXLINE(4485)		this->take = take;
            	}

Dynamic SlotIterator_obj::__CreateEmpty() { return new SlotIterator_obj; }

void *SlotIterator_obj::_hx_vtable = 0;

Dynamic SlotIterator_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< SlotIterator_obj > _hx_result = new SlotIterator_obj();
	_hx_result->__construct(inArgs[0],inArgs[1]);
	return _hx_result;
}

bool SlotIterator_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x5e3e7dc2;
}

bool SlotIterator_obj::hasNext(){
            	HX_STACKFRAME(&_hx_pos_63e2381ad872adac_4490_hasNext)
HXDLIN(4490)		return ::hx::IsEq( ::Reflect_obj::callMethod(null(),this->more,::cpp::VirtualArray_obj::__new(0)),true );
            	}


HX_DEFINE_DYNAMIC_FUNC0(SlotIterator_obj,hasNext,return )

 ::Dynamic SlotIterator_obj::next(){
            	HX_STACKFRAME(&_hx_pos_63e2381ad872adac_4495_next)
HXDLIN(4495)		return ::Reflect_obj::callMethod(null(),this->take,::cpp::VirtualArray_obj::__new(0));
            	}


HX_DEFINE_DYNAMIC_FUNC0(SlotIterator_obj,next,return )


::hx::ObjectPtr< SlotIterator_obj > SlotIterator_obj::__new( ::Dynamic more, ::Dynamic take) {
	::hx::ObjectPtr< SlotIterator_obj > __this = new SlotIterator_obj();
	__this->__construct(more,take);
	return __this;
}

::hx::ObjectPtr< SlotIterator_obj > SlotIterator_obj::__alloc(::hx::Ctx *_hx_ctx, ::Dynamic more, ::Dynamic take) {
	SlotIterator_obj *__this = (SlotIterator_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(SlotIterator_obj), true, "hxscript.runtime._Interp.SlotIterator"));
	*(void **)__this = SlotIterator_obj::_hx_vtable;
	__this->__construct(more,take);
	return __this;
}

SlotIterator_obj::SlotIterator_obj()
{
}

void SlotIterator_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(SlotIterator);
	HX_MARK_MEMBER_NAME(more,"more");
	HX_MARK_MEMBER_NAME(take,"take");
	HX_MARK_END_CLASS();
}

void SlotIterator_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(more,"more");
	HX_VISIT_MEMBER_NAME(take,"take");
}

::hx::Val SlotIterator_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"more") ) { return ::hx::Val( more ); }
		if (HX_FIELD_EQ(inName,"take") ) { return ::hx::Val( take ); }
		if (HX_FIELD_EQ(inName,"next") ) { return ::hx::Val( next_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"hasNext") ) { return ::hx::Val( hasNext_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val SlotIterator_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"more") ) { more=inValue.Cast<  ::Dynamic >(); return inValue; }
		if (HX_FIELD_EQ(inName,"take") ) { take=inValue.Cast<  ::Dynamic >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void SlotIterator_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("more",95,df,60,48));
	outFields->push(HX_("take",47,b8,f6,4c));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo SlotIterator_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(SlotIterator_obj,more),HX_("more",95,df,60,48)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(SlotIterator_obj,take),HX_("take",47,b8,f6,4c)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *SlotIterator_obj_sStaticStorageInfo = 0;
#endif

static ::String SlotIterator_obj_sMemberFields[] = {
	HX_("more",95,df,60,48),
	HX_("take",47,b8,f6,4c),
	HX_("hasNext",6d,a5,46,18),
	HX_("next",f3,84,02,49),
	::String(null()) };

::hx::Class SlotIterator_obj::__mClass;

void SlotIterator_obj::__register()
{
	SlotIterator_obj _hx_dummy;
	SlotIterator_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.runtime._Interp.SlotIterator",70,1c,45,76);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(SlotIterator_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< SlotIterator_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = SlotIterator_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = SlotIterator_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace hxscript
} // end namespace runtime
} // end namespace _Interp
