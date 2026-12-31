// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_hxscript_runtime_Variable
#include <hxscript/runtime/Variable.h>
#endif
#ifndef INCLUDED_hxscript_syntax_CType
#include <hxscript/syntax/CType.h>
#endif
#ifndef INCLUDED_hxscript_syntax_FieldAccess
#include <hxscript/syntax/FieldAccess.h>
#endif
#ifndef INCLUDED_hxscript_types_AbstractValue
#include <hxscript/types/AbstractValue.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_2f9ab7f0087723d3_14_new,"hxscript.runtime.Variable","new",0x5dfc4cd7,"hxscript.runtime.Variable.new","hxscript/runtime/Variable.hx",14,0x729b6cb7)
namespace hxscript{
namespace runtime{

void Variable_obj::__construct( ::Dynamic ref, ::Dynamic num, ::Dynamic lane, ::hxscript::types::AbstractValue a, ::hxscript::syntax::CType t, ::Dynamic castState, ::Dynamic isFinal,::Array< ::Dynamic> access,::String get,::String set){
            	HX_STACKFRAME(&_hx_pos_2f9ab7f0087723d3_14_new)
HXLINE( 105)		this->set = null();
HXLINE( 102)		this->get = null();
HXLINE(  99)		this->access = null();
HXLINE(  96)		this->isFinal = false;
HXLINE(  93)		this->castState = -1;
HXLINE(  78)		this->t = null();
HXLINE(  75)		this->a = null();
HXLINE(  22)		this->lane = 0;
HXLINE(  19)		this->num = ((Float)0);
HXLINE(  14)		this->ref = ref;
HXDLIN(  14)		if (::hx::IsNotNull( num )) {
HXDLIN(  14)			this->num = ( (Float)(num) );
            		}
HXDLIN(  14)		if (::hx::IsNotNull( lane )) {
HXDLIN(  14)			this->lane = ( (int)(lane) );
            		}
HXDLIN(  14)		if (::hx::IsNotNull( a )) {
HXDLIN(  14)			this->a = a;
            		}
HXDLIN(  14)		if (::hx::IsNotNull( t )) {
HXDLIN(  14)			this->t = t;
            		}
HXDLIN(  14)		if (::hx::IsNotNull( castState )) {
HXDLIN(  14)			this->castState = ( (int)(castState) );
            		}
HXDLIN(  14)		if (::hx::IsNotNull( isFinal )) {
HXDLIN(  14)			this->isFinal = ( (bool)(isFinal) );
            		}
HXDLIN(  14)		if (::hx::IsNotNull( access )) {
HXDLIN(  14)			this->access = access;
            		}
HXDLIN(  14)		if (::hx::IsNotNull( get )) {
HXDLIN(  14)			this->get = get;
            		}
HXDLIN(  14)		if (::hx::IsNotNull( set )) {
HXDLIN(  14)			this->set = set;
            		}
            	}

Dynamic Variable_obj::__CreateEmpty() { return new Variable_obj; }

void *Variable_obj::_hx_vtable = 0;

Dynamic Variable_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Variable_obj > _hx_result = new Variable_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2],inArgs[3],inArgs[4],inArgs[5],inArgs[6],inArgs[7],inArgs[8],inArgs[9]);
	return _hx_result;
}

bool Variable_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x04521f55;
}


::hx::ObjectPtr< Variable_obj > Variable_obj::__new( ::Dynamic ref, ::Dynamic num, ::Dynamic lane, ::hxscript::types::AbstractValue a, ::hxscript::syntax::CType t, ::Dynamic castState, ::Dynamic isFinal,::Array< ::Dynamic> access,::String get,::String set) {
	::hx::ObjectPtr< Variable_obj > __this = new Variable_obj();
	__this->__construct(ref,num,lane,a,t,castState,isFinal,access,get,set);
	return __this;
}

::hx::ObjectPtr< Variable_obj > Variable_obj::__alloc(::hx::Ctx *_hx_ctx, ::Dynamic ref, ::Dynamic num, ::Dynamic lane, ::hxscript::types::AbstractValue a, ::hxscript::syntax::CType t, ::Dynamic castState, ::Dynamic isFinal,::Array< ::Dynamic> access,::String get,::String set) {
	Variable_obj *__this = (Variable_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Variable_obj), true, "hxscript.runtime.Variable"));
	*(void **)__this = Variable_obj::_hx_vtable;
	__this->__construct(ref,num,lane,a,t,castState,isFinal,access,get,set);
	return __this;
}

Variable_obj::Variable_obj()
{
}

void Variable_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(Variable);
	HX_MARK_MEMBER_NAME(ref,"ref");
	HX_MARK_MEMBER_NAME(num,"num");
	HX_MARK_MEMBER_NAME(lane,"lane");
	HX_MARK_MEMBER_NAME(a,"a");
	HX_MARK_MEMBER_NAME(t,"t");
	HX_MARK_MEMBER_NAME(castState,"castState");
	HX_MARK_MEMBER_NAME(isFinal,"isFinal");
	HX_MARK_MEMBER_NAME(access,"access");
	HX_MARK_MEMBER_NAME(get,"get");
	HX_MARK_MEMBER_NAME(set,"set");
	HX_MARK_END_CLASS();
}

void Variable_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(ref,"ref");
	HX_VISIT_MEMBER_NAME(num,"num");
	HX_VISIT_MEMBER_NAME(lane,"lane");
	HX_VISIT_MEMBER_NAME(a,"a");
	HX_VISIT_MEMBER_NAME(t,"t");
	HX_VISIT_MEMBER_NAME(castState,"castState");
	HX_VISIT_MEMBER_NAME(isFinal,"isFinal");
	HX_VISIT_MEMBER_NAME(access,"access");
	HX_VISIT_MEMBER_NAME(get,"get");
	HX_VISIT_MEMBER_NAME(set,"set");
}

::hx::Val Variable_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 1:
		if (HX_FIELD_EQ(inName,"a") ) { return ::hx::Val( a ); }
		if (HX_FIELD_EQ(inName,"t") ) { return ::hx::Val( t ); }
		break;
	case 3:
		if (HX_FIELD_EQ(inName,"ref") ) { return ::hx::Val( ref ); }
		if (HX_FIELD_EQ(inName,"num") ) { return ::hx::Val( num ); }
		if (HX_FIELD_EQ(inName,"get") ) { return ::hx::Val( get ); }
		if (HX_FIELD_EQ(inName,"set") ) { return ::hx::Val( set ); }
		break;
	case 4:
		if (HX_FIELD_EQ(inName,"lane") ) { return ::hx::Val( lane ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"access") ) { return ::hx::Val( access ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"isFinal") ) { return ::hx::Val( isFinal ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"castState") ) { return ::hx::Val( castState ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val Variable_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 1:
		if (HX_FIELD_EQ(inName,"a") ) { a=inValue.Cast<  ::hxscript::types::AbstractValue >(); return inValue; }
		if (HX_FIELD_EQ(inName,"t") ) { t=inValue.Cast<  ::hxscript::syntax::CType >(); return inValue; }
		break;
	case 3:
		if (HX_FIELD_EQ(inName,"ref") ) { ref=inValue.Cast<  ::Dynamic >(); return inValue; }
		if (HX_FIELD_EQ(inName,"num") ) { num=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"get") ) { get=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"set") ) { set=inValue.Cast< ::String >(); return inValue; }
		break;
	case 4:
		if (HX_FIELD_EQ(inName,"lane") ) { lane=inValue.Cast< int >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"access") ) { access=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"isFinal") ) { isFinal=inValue.Cast< bool >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"castState") ) { castState=inValue.Cast< int >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void Variable_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("ref",53,d9,56,00));
	outFields->push(HX_("num",46,de,53,00));
	outFields->push(HX_("lane",ec,05,ad,47));
	outFields->push(HX_("a",61,00,00,00));
	outFields->push(HX_("t",74,00,00,00));
	outFields->push(HX_("castState",d2,f2,3b,66));
	outFields->push(HX_("isFinal",2c,03,20,9d));
	outFields->push(HX_("access",a4,95,06,0b));
	outFields->push(HX_("get",96,80,4e,00));
	outFields->push(HX_("set",a2,9b,57,00));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo Variable_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(Variable_obj,ref),HX_("ref",53,d9,56,00)},
	{::hx::fsFloat,(int)offsetof(Variable_obj,num),HX_("num",46,de,53,00)},
	{::hx::fsInt,(int)offsetof(Variable_obj,lane),HX_("lane",ec,05,ad,47)},
	{::hx::fsObject /*  ::hxscript::types::AbstractValue */ ,(int)offsetof(Variable_obj,a),HX_("a",61,00,00,00)},
	{::hx::fsObject /*  ::hxscript::syntax::CType */ ,(int)offsetof(Variable_obj,t),HX_("t",74,00,00,00)},
	{::hx::fsInt,(int)offsetof(Variable_obj,castState),HX_("castState",d2,f2,3b,66)},
	{::hx::fsBool,(int)offsetof(Variable_obj,isFinal),HX_("isFinal",2c,03,20,9d)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(Variable_obj,access),HX_("access",a4,95,06,0b)},
	{::hx::fsString,(int)offsetof(Variable_obj,get),HX_("get",96,80,4e,00)},
	{::hx::fsString,(int)offsetof(Variable_obj,set),HX_("set",a2,9b,57,00)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *Variable_obj_sStaticStorageInfo = 0;
#endif

static ::String Variable_obj_sMemberFields[] = {
	HX_("ref",53,d9,56,00),
	HX_("num",46,de,53,00),
	HX_("lane",ec,05,ad,47),
	HX_("a",61,00,00,00),
	HX_("t",74,00,00,00),
	HX_("castState",d2,f2,3b,66),
	HX_("isFinal",2c,03,20,9d),
	HX_("access",a4,95,06,0b),
	HX_("get",96,80,4e,00),
	HX_("set",a2,9b,57,00),
	::String(null()) };

::hx::Class Variable_obj::__mClass;

void Variable_obj::__register()
{
	Variable_obj _hx_dummy;
	Variable_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.runtime.Variable",65,95,d9,82);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(Variable_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< Variable_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Variable_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Variable_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace hxscript
} // end namespace runtime
