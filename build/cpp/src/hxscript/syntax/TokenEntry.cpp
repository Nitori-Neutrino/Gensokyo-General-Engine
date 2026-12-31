// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_hxscript_syntax_Token
#include <hxscript/syntax/Token.h>
#endif
#ifndef INCLUDED_hxscript_syntax_TokenEntry
#include <hxscript/syntax/TokenEntry.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_12c4073f3ea053ed_9_new,"hxscript.syntax.TokenEntry","new",0xbc9e7c63,"hxscript.syntax.TokenEntry.new","hxscript/syntax/Token.hx",9,0xfefdc5bd)
namespace hxscript{
namespace syntax{

void TokenEntry_obj::__construct( ::hxscript::syntax::Token t,int min,int max){
            	HX_STACKFRAME(&_hx_pos_12c4073f3ea053ed_9_new)
HXDLIN(   9)		this->t = t;
HXDLIN(   9)		this->min = min;
HXDLIN(   9)		this->max = max;
            	}

Dynamic TokenEntry_obj::__CreateEmpty() { return new TokenEntry_obj; }

void *TokenEntry_obj::_hx_vtable = 0;

Dynamic TokenEntry_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< TokenEntry_obj > _hx_result = new TokenEntry_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2]);
	return _hx_result;
}

bool TokenEntry_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x1080695f;
}


::hx::ObjectPtr< TokenEntry_obj > TokenEntry_obj::__new( ::hxscript::syntax::Token t,int min,int max) {
	::hx::ObjectPtr< TokenEntry_obj > __this = new TokenEntry_obj();
	__this->__construct(t,min,max);
	return __this;
}

::hx::ObjectPtr< TokenEntry_obj > TokenEntry_obj::__alloc(::hx::Ctx *_hx_ctx, ::hxscript::syntax::Token t,int min,int max) {
	TokenEntry_obj *__this = (TokenEntry_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(TokenEntry_obj), true, "hxscript.syntax.TokenEntry"));
	*(void **)__this = TokenEntry_obj::_hx_vtable;
	__this->__construct(t,min,max);
	return __this;
}

TokenEntry_obj::TokenEntry_obj()
{
}

void TokenEntry_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(TokenEntry);
	HX_MARK_MEMBER_NAME(t,"t");
	HX_MARK_MEMBER_NAME(min,"min");
	HX_MARK_MEMBER_NAME(max,"max");
	HX_MARK_END_CLASS();
}

void TokenEntry_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(t,"t");
	HX_VISIT_MEMBER_NAME(min,"min");
	HX_VISIT_MEMBER_NAME(max,"max");
}

::hx::Val TokenEntry_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 1:
		if (HX_FIELD_EQ(inName,"t") ) { return ::hx::Val( t ); }
		break;
	case 3:
		if (HX_FIELD_EQ(inName,"min") ) { return ::hx::Val( min ); }
		if (HX_FIELD_EQ(inName,"max") ) { return ::hx::Val( max ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val TokenEntry_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 1:
		if (HX_FIELD_EQ(inName,"t") ) { t=inValue.Cast<  ::hxscript::syntax::Token >(); return inValue; }
		break;
	case 3:
		if (HX_FIELD_EQ(inName,"min") ) { min=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"max") ) { max=inValue.Cast< int >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void TokenEntry_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("t",74,00,00,00));
	outFields->push(HX_("min",92,11,53,00));
	outFields->push(HX_("max",a4,0a,53,00));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo TokenEntry_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::hxscript::syntax::Token */ ,(int)offsetof(TokenEntry_obj,t),HX_("t",74,00,00,00)},
	{::hx::fsInt,(int)offsetof(TokenEntry_obj,min),HX_("min",92,11,53,00)},
	{::hx::fsInt,(int)offsetof(TokenEntry_obj,max),HX_("max",a4,0a,53,00)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *TokenEntry_obj_sStaticStorageInfo = 0;
#endif

static ::String TokenEntry_obj_sMemberFields[] = {
	HX_("t",74,00,00,00),
	HX_("min",92,11,53,00),
	HX_("max",a4,0a,53,00),
	::String(null()) };

::hx::Class TokenEntry_obj::__mClass;

void TokenEntry_obj::__register()
{
	TokenEntry_obj _hx_dummy;
	TokenEntry_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.syntax.TokenEntry",f1,0e,32,bd);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(TokenEntry_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< TokenEntry_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = TokenEntry_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = TokenEntry_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace hxscript
} // end namespace syntax
