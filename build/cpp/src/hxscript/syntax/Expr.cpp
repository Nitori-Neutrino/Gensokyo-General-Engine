// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_hxscript_syntax_Expr
#include <hxscript/syntax/Expr.h>
#endif
#ifndef INCLUDED_hxscript_syntax_ExprDef
#include <hxscript/syntax/ExprDef.h>
#endif
#ifndef INCLUDED_hxscript_syntax_Position
#include <hxscript/syntax/Position.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_af6254851de171c8_61_new,"hxscript.syntax.Expr","new",0xd309eedf,"hxscript.syntax.Expr.new","hxscript/syntax/Expr.hx",61,0xfabfe351)
namespace hxscript{
namespace syntax{

void Expr_obj::__construct( ::hxscript::syntax::ExprDef e, ::hxscript::syntax::Position pos){
            	HX_STACKFRAME(&_hx_pos_af6254851de171c8_61_new)
HXDLIN(  61)		this->e = e;
HXDLIN(  61)		this->pos = pos;
            	}

Dynamic Expr_obj::__CreateEmpty() { return new Expr_obj; }

void *Expr_obj::_hx_vtable = 0;

Dynamic Expr_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Expr_obj > _hx_result = new Expr_obj();
	_hx_result->__construct(inArgs[0],inArgs[1]);
	return _hx_result;
}

bool Expr_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x18c72e93;
}


::hx::ObjectPtr< Expr_obj > Expr_obj::__new( ::hxscript::syntax::ExprDef e, ::hxscript::syntax::Position pos) {
	::hx::ObjectPtr< Expr_obj > __this = new Expr_obj();
	__this->__construct(e,pos);
	return __this;
}

::hx::ObjectPtr< Expr_obj > Expr_obj::__alloc(::hx::Ctx *_hx_ctx, ::hxscript::syntax::ExprDef e, ::hxscript::syntax::Position pos) {
	Expr_obj *__this = (Expr_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Expr_obj), true, "hxscript.syntax.Expr"));
	*(void **)__this = Expr_obj::_hx_vtable;
	__this->__construct(e,pos);
	return __this;
}

Expr_obj::Expr_obj()
{
}

void Expr_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(Expr);
	HX_MARK_MEMBER_NAME(e,"e");
	HX_MARK_MEMBER_NAME(pos,"pos");
	HX_MARK_END_CLASS();
}

void Expr_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(e,"e");
	HX_VISIT_MEMBER_NAME(pos,"pos");
}

::hx::Val Expr_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 1:
		if (HX_FIELD_EQ(inName,"e") ) { return ::hx::Val( e ); }
		break;
	case 3:
		if (HX_FIELD_EQ(inName,"pos") ) { return ::hx::Val( pos ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val Expr_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 1:
		if (HX_FIELD_EQ(inName,"e") ) { e=inValue.Cast<  ::hxscript::syntax::ExprDef >(); return inValue; }
		break;
	case 3:
		if (HX_FIELD_EQ(inName,"pos") ) { pos=inValue.Cast<  ::hxscript::syntax::Position >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void Expr_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("e",65,00,00,00));
	outFields->push(HX_("pos",94,5d,55,00));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo Expr_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::hxscript::syntax::ExprDef */ ,(int)offsetof(Expr_obj,e),HX_("e",65,00,00,00)},
	{::hx::fsObject /*  ::hxscript::syntax::Position */ ,(int)offsetof(Expr_obj,pos),HX_("pos",94,5d,55,00)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *Expr_obj_sStaticStorageInfo = 0;
#endif

static ::String Expr_obj_sMemberFields[] = {
	HX_("e",65,00,00,00),
	HX_("pos",94,5d,55,00),
	::String(null()) };

::hx::Class Expr_obj::__mClass;

void Expr_obj::__register()
{
	Expr_obj _hx_dummy;
	Expr_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.syntax.Expr",6d,93,db,00);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(Expr_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< Expr_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Expr_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Expr_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace hxscript
} // end namespace syntax
