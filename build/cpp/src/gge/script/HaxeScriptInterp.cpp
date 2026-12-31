// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_script_HaxeScriptExecutionBudget
#include <gge/script/HaxeScriptExecutionBudget.h>
#endif
#ifndef INCLUDED_gge_script_HaxeScriptInterp
#include <gge/script/HaxeScriptInterp.h>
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

HX_DEFINE_STACK_FRAME(_hx_pos_b51994e8624f77fa_178_new,"gge.script.HaxeScriptInterp","new",0xc22aa0b1,"gge.script.HaxeScriptInterp.new","gge/script/HaxeScriptMod.hx",178,0xc82dfdc7)
HX_LOCAL_STACK_FRAME(_hx_pos_b51994e8624f77fa_181_expr,"gge.script.HaxeScriptInterp","expr",0x1d3d73c4,"gge.script.HaxeScriptInterp.expr","gge/script/HaxeScriptMod.hx",181,0xc82dfdc7)
namespace gge{
namespace script{

void HaxeScriptInterp_obj::__construct( ::hxscript::Environment environment, ::Dynamic parent){
            	HX_STACKFRAME(&_hx_pos_b51994e8624f77fa_178_new)
HXDLIN( 178)		super::__construct(environment,parent);
            	}

Dynamic HaxeScriptInterp_obj::__CreateEmpty() { return new HaxeScriptInterp_obj; }

void *HaxeScriptInterp_obj::_hx_vtable = 0;

Dynamic HaxeScriptInterp_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< HaxeScriptInterp_obj > _hx_result = new HaxeScriptInterp_obj();
	_hx_result->__construct(inArgs[0],inArgs[1]);
	return _hx_result;
}

bool HaxeScriptInterp_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x4d793fb5) {
		return inClassId==(int)0x00000001 || inClassId==(int)0x4d793fb5;
	} else {
		return inClassId==(int)0x6f85dead;
	}
}

 ::Dynamic HaxeScriptInterp_obj::expr( ::hxscript::syntax::Expr e, ::hxscript::syntax::CType t,::hx::Null< bool >  __o__hx_void,::hx::Null< bool >  __o_mapCompr){
            		bool _hx_void = __o__hx_void.Default(false);
            		bool mapCompr = __o_mapCompr.Default(false);
            	HX_STACKFRAME(&_hx_pos_b51994e8624f77fa_181_expr)
HXLINE( 182)		 ::gge::script::HaxeScriptExecutionBudget budget;
HXDLIN( 182)		if ((::gge::script::HaxeScriptExecutionBudget_obj::active->length == 0)) {
HXLINE( 182)			budget = null();
            		}
            		else {
HXLINE( 182)			budget = ::gge::script::HaxeScriptExecutionBudget_obj::active->__get((::gge::script::HaxeScriptExecutionBudget_obj::active->length - 1)).StaticCast<  ::gge::script::HaxeScriptExecutionBudget >();
            		}
HXLINE( 183)		if (::hx::IsNotNull( budget )) {
HXLINE( 183)			budget->step();
            		}
HXLINE( 184)		return this->super::expr(e,t,_hx_void,mapCompr);
            	}



::hx::ObjectPtr< HaxeScriptInterp_obj > HaxeScriptInterp_obj::__new( ::hxscript::Environment environment, ::Dynamic parent) {
	::hx::ObjectPtr< HaxeScriptInterp_obj > __this = new HaxeScriptInterp_obj();
	__this->__construct(environment,parent);
	return __this;
}

::hx::ObjectPtr< HaxeScriptInterp_obj > HaxeScriptInterp_obj::__alloc(::hx::Ctx *_hx_ctx, ::hxscript::Environment environment, ::Dynamic parent) {
	HaxeScriptInterp_obj *__this = (HaxeScriptInterp_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(HaxeScriptInterp_obj), true, "gge.script.HaxeScriptInterp"));
	*(void **)__this = HaxeScriptInterp_obj::_hx_vtable;
	__this->__construct(environment,parent);
	return __this;
}

HaxeScriptInterp_obj::HaxeScriptInterp_obj()
{
}

::hx::Val HaxeScriptInterp_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"expr") ) { return ::hx::Val( expr_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *HaxeScriptInterp_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *HaxeScriptInterp_obj_sStaticStorageInfo = 0;
#endif

static ::String HaxeScriptInterp_obj_sMemberFields[] = {
	HX_("expr",35,fd,1d,43),
	::String(null()) };

::hx::Class HaxeScriptInterp_obj::__mClass;

void HaxeScriptInterp_obj::__register()
{
	HaxeScriptInterp_obj _hx_dummy;
	HaxeScriptInterp_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.script.HaxeScriptInterp",3f,74,e6,76);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(HaxeScriptInterp_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< HaxeScriptInterp_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = HaxeScriptInterp_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = HaxeScriptInterp_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace script
