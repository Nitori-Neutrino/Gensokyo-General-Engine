// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_script_HaxeScriptBudget
#include <gge/script/HaxeScriptBudget.h>
#endif
#ifndef INCLUDED_gge_script_HaxeScriptBudgetInterp
#include <gge/script/HaxeScriptBudgetInterp.h>
#endif
#ifndef INCLUDED_hxscript_Environment
#include <hxscript/Environment.h>
#endif
#ifndef INCLUDED_hxscript_runtime_Interp
#include <hxscript/runtime/Interp.h>
#endif
#ifndef INCLUDED_hxscript_syntax_CType
#include <hxscript/syntax/CType.h>
#endif
#ifndef INCLUDED_hxscript_syntax_Expr
#include <hxscript/syntax/Expr.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_9a0eb0a9a60b2af2_141_new,"gge.script.HaxeScriptBudgetInterp","new",0x7bcf9156,"gge.script.HaxeScriptBudgetInterp.new","gge/script/HaxeScriptExecution.hx",141,0x069a8cf1)
HX_LOCAL_STACK_FRAME(_hx_pos_9a0eb0a9a60b2af2_144_expr,"gge.script.HaxeScriptBudgetInterp","expr",0xd3eb137f,"gge.script.HaxeScriptBudgetInterp.expr","gge/script/HaxeScriptExecution.hx",144,0x069a8cf1)
namespace gge{
namespace script{

void HaxeScriptBudgetInterp_obj::__construct( ::hxscript::Environment environment, ::Dynamic parent){
            	HX_STACKFRAME(&_hx_pos_9a0eb0a9a60b2af2_141_new)
HXDLIN( 141)		super::__construct(environment,parent);
            	}

Dynamic HaxeScriptBudgetInterp_obj::__CreateEmpty() { return new HaxeScriptBudgetInterp_obj; }

void *HaxeScriptBudgetInterp_obj::_hx_vtable = 0;

Dynamic HaxeScriptBudgetInterp_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< HaxeScriptBudgetInterp_obj > _hx_result = new HaxeScriptBudgetInterp_obj();
	_hx_result->__construct(inArgs[0],inArgs[1]);
	return _hx_result;
}

bool HaxeScriptBudgetInterp_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x4a14b65a) {
		return inClassId==(int)0x00000001 || inClassId==(int)0x4a14b65a;
	} else {
		return inClassId==(int)0x6f85dead;
	}
}

 ::Dynamic HaxeScriptBudgetInterp_obj::expr( ::hxscript::syntax::Expr e, ::hxscript::syntax::CType t,::hx::Null< bool >  __o__hx_void,::hx::Null< bool >  __o_mapCompr){
            		bool _hx_void = __o__hx_void.Default(false);
            		bool mapCompr = __o_mapCompr.Default(false);
            	HX_STACKFRAME(&_hx_pos_9a0eb0a9a60b2af2_144_expr)
HXLINE( 145)		 ::gge::script::HaxeScriptBudget budget;
HXDLIN( 145)		if ((::gge::script::HaxeScriptBudget_obj::active->length == 0)) {
HXLINE( 145)			budget = null();
            		}
            		else {
HXLINE( 145)			budget = ::gge::script::HaxeScriptBudget_obj::active->__get((::gge::script::HaxeScriptBudget_obj::active->length - 1)).StaticCast<  ::gge::script::HaxeScriptBudget >();
            		}
HXLINE( 146)		if (::hx::IsNotNull( budget )) {
HXLINE( 146)			budget->step();
            		}
HXLINE( 147)		return this->super::expr(e,t,_hx_void,mapCompr);
            	}



::hx::ObjectPtr< HaxeScriptBudgetInterp_obj > HaxeScriptBudgetInterp_obj::__new( ::hxscript::Environment environment, ::Dynamic parent) {
	::hx::ObjectPtr< HaxeScriptBudgetInterp_obj > __this = new HaxeScriptBudgetInterp_obj();
	__this->__construct(environment,parent);
	return __this;
}

::hx::ObjectPtr< HaxeScriptBudgetInterp_obj > HaxeScriptBudgetInterp_obj::__alloc(::hx::Ctx *_hx_ctx, ::hxscript::Environment environment, ::Dynamic parent) {
	HaxeScriptBudgetInterp_obj *__this = (HaxeScriptBudgetInterp_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(HaxeScriptBudgetInterp_obj), true, "gge.script.HaxeScriptBudgetInterp"));
	*(void **)__this = HaxeScriptBudgetInterp_obj::_hx_vtable;
	__this->__construct(environment,parent);
	return __this;
}

HaxeScriptBudgetInterp_obj::HaxeScriptBudgetInterp_obj()
{
}

::hx::Val HaxeScriptBudgetInterp_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"expr") ) { return ::hx::Val( expr_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *HaxeScriptBudgetInterp_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *HaxeScriptBudgetInterp_obj_sStaticStorageInfo = 0;
#endif

static ::String HaxeScriptBudgetInterp_obj_sMemberFields[] = {
	HX_("expr",35,fd,1d,43),
	::String(null()) };

::hx::Class HaxeScriptBudgetInterp_obj::__mClass;

void HaxeScriptBudgetInterp_obj::__register()
{
	HaxeScriptBudgetInterp_obj _hx_dummy;
	HaxeScriptBudgetInterp_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.script.HaxeScriptBudgetInterp",64,ee,f2,89);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(HaxeScriptBudgetInterp_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< HaxeScriptBudgetInterp_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = HaxeScriptBudgetInterp_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = HaxeScriptBudgetInterp_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace script
