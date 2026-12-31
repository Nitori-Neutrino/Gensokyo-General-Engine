// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_hxscript_types_AbstractValue
#include <hxscript/types/AbstractValue.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_3874f55375ae9bbf_24_new,"hxscript.types.AbstractValue","new",0xf3eaa1f9,"hxscript.types.AbstractValue.new","hxscript/types/AbstractValue.hx",24,0x6b901a59)
HX_LOCAL_STACK_FRAME(_hx_pos_3874f55375ae9bbf_37_set_value,"hxscript.types.AbstractValue","set_value",0x0110522d,"hxscript.types.AbstractValue.set_value","hxscript/types/AbstractValue.hx",37,0x6b901a59)
HX_LOCAL_STACK_FRAME(_hx_pos_3874f55375ae9bbf_47_resolveTo,"hxscript.types.AbstractValue","resolveTo",0xb61979e0,"hxscript.types.AbstractValue.resolveTo","hxscript/types/AbstractValue.hx",47,0x6b901a59)
namespace hxscript{
namespace types{

void AbstractValue_obj::__construct( ::Dynamic v){
            	HX_STACKFRAME(&_hx_pos_3874f55375ae9bbf_24_new)
HXDLIN(  24)		this->set_value(v);
            	}

Dynamic AbstractValue_obj::__CreateEmpty() { return new AbstractValue_obj; }

void *AbstractValue_obj::_hx_vtable = 0;

Dynamic AbstractValue_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< AbstractValue_obj > _hx_result = new AbstractValue_obj();
	_hx_result->__construct(inArgs[0]);
	return _hx_result;
}

bool AbstractValue_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x55ac9799;
}

 ::Dynamic AbstractValue_obj::set_value( ::Dynamic v){
            	HX_STACKFRAME(&_hx_pos_3874f55375ae9bbf_37_set_value)
HXDLIN(  37)		return (this->__a = v);
            	}


HX_DEFINE_DYNAMIC_FUNC1(AbstractValue_obj,set_value,return )

 ::Dynamic AbstractValue_obj::resolveTo(::String t){
            	HX_STACKFRAME(&_hx_pos_3874f55375ae9bbf_47_resolveTo)
HXDLIN(  47)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC1(AbstractValue_obj,resolveTo,return )


AbstractValue_obj::AbstractValue_obj()
{
}

void AbstractValue_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(AbstractValue);
	HX_MARK_MEMBER_NAME(__a,"__a");
	HX_MARK_END_CLASS();
}

void AbstractValue_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(__a,"__a");
}

::hx::Val AbstractValue_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"__a") ) { return ::hx::Val( __a ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"set_value") ) { return ::hx::Val( set_value_dyn() ); }
		if (HX_FIELD_EQ(inName,"resolveTo") ) { return ::hx::Val( resolveTo_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val AbstractValue_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"__a") ) { __a=inValue.Cast<  ::Dynamic >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void AbstractValue_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("__a",41,69,48,00));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo AbstractValue_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(AbstractValue_obj,__a),HX_("__a",41,69,48,00)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *AbstractValue_obj_sStaticStorageInfo = 0;
#endif

static ::String AbstractValue_obj_sMemberFields[] = {
	HX_("__a",41,69,48,00),
	HX_("set_value",d4,c7,b2,58),
	HX_("resolveTo",87,ef,bb,0d),
	::String(null()) };

::hx::Class AbstractValue_obj::__mClass;

void AbstractValue_obj::__register()
{
	AbstractValue_obj _hx_dummy;
	AbstractValue_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.types.AbstractValue",87,31,aa,da);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(AbstractValue_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< AbstractValue_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = AbstractValue_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = AbstractValue_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace hxscript
} // end namespace types
