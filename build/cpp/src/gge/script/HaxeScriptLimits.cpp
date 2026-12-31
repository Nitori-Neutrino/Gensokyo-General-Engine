// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_script_HaxeScriptLimits
#include <gge/script/HaxeScriptLimits.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_e791c38cc74ab7a3_24_new,"gge.script.HaxeScriptLimits","new",0x81322db5,"gge.script.HaxeScriptLimits.new","gge/script/HaxeScriptExecution.hx",24,0x069a8cf1)
HX_LOCAL_STACK_FRAME(_hx_pos_e791c38cc74ab7a3_33_copy,"gge.script.HaxeScriptLimits","copy",0x837808c0,"gge.script.HaxeScriptLimits.copy","gge/script/HaxeScriptExecution.hx",33,0x069a8cf1)
namespace gge{
namespace script{

void HaxeScriptLimits_obj::__construct(::hx::Null< int >  __o_maxExecutionSteps,::hx::Null< int >  __o_maxWallTimeMs,::hx::Null< int >  __o_maxCallDepth,::hx::Null< int >  __o_maxSourceLength,::hx::Null< int >  __o_maxDiagnostics){
            		int maxExecutionSteps = __o_maxExecutionSteps.Default(1000000);
            		int maxWallTimeMs = __o_maxWallTimeMs.Default(5000);
            		int maxCallDepth = __o_maxCallDepth.Default(200);
            		int maxSourceLength = __o_maxSourceLength.Default(1048576);
            		int maxDiagnostics = __o_maxDiagnostics.Default(64);
            	HX_STACKFRAME(&_hx_pos_e791c38cc74ab7a3_24_new)
HXLINE(  25)		int _hx_tmp;
HXDLIN(  25)		if ((maxExecutionSteps < 0)) {
HXLINE(  25)			_hx_tmp = 0;
            		}
            		else {
HXLINE(  25)			_hx_tmp = maxExecutionSteps;
            		}
HXDLIN(  25)		this->maxExecutionSteps = _hx_tmp;
HXLINE(  26)		int _hx_tmp1;
HXDLIN(  26)		if ((maxWallTimeMs < 0)) {
HXLINE(  26)			_hx_tmp1 = 0;
            		}
            		else {
HXLINE(  26)			_hx_tmp1 = maxWallTimeMs;
            		}
HXDLIN(  26)		this->maxWallTimeMs = _hx_tmp1;
HXLINE(  27)		int _hx_tmp2;
HXDLIN(  27)		if ((maxCallDepth <= 0)) {
HXLINE(  27)			_hx_tmp2 = 200;
            		}
            		else {
HXLINE(  27)			_hx_tmp2 = maxCallDepth;
            		}
HXDLIN(  27)		this->maxCallDepth = _hx_tmp2;
HXLINE(  28)		int _hx_tmp3;
HXDLIN(  28)		if ((maxSourceLength < 0)) {
HXLINE(  28)			_hx_tmp3 = 0;
            		}
            		else {
HXLINE(  28)			_hx_tmp3 = maxSourceLength;
            		}
HXDLIN(  28)		this->maxSourceLength = _hx_tmp3;
HXLINE(  29)		int _hx_tmp4;
HXDLIN(  29)		if ((maxDiagnostics < 0)) {
HXLINE(  29)			_hx_tmp4 = 0;
            		}
            		else {
HXLINE(  29)			_hx_tmp4 = maxDiagnostics;
            		}
HXDLIN(  29)		this->maxDiagnostics = _hx_tmp4;
            	}

Dynamic HaxeScriptLimits_obj::__CreateEmpty() { return new HaxeScriptLimits_obj; }

void *HaxeScriptLimits_obj::_hx_vtable = 0;

Dynamic HaxeScriptLimits_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< HaxeScriptLimits_obj > _hx_result = new HaxeScriptLimits_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2],inArgs[3],inArgs[4]);
	return _hx_result;
}

bool HaxeScriptLimits_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x7f099ce9;
}

 ::gge::script::HaxeScriptLimits HaxeScriptLimits_obj::copy(){
            	HX_GC_STACKFRAME(&_hx_pos_e791c38cc74ab7a3_33_copy)
HXDLIN(  33)		return  ::gge::script::HaxeScriptLimits_obj::__alloc( HX_CTX ,this->maxExecutionSteps,this->maxWallTimeMs,this->maxCallDepth,this->maxSourceLength,this->maxDiagnostics);
            	}


HX_DEFINE_DYNAMIC_FUNC0(HaxeScriptLimits_obj,copy,return )


HaxeScriptLimits_obj::HaxeScriptLimits_obj()
{
}

::hx::Val HaxeScriptLimits_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"copy") ) { return ::hx::Val( copy_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"maxCallDepth") ) { return ::hx::Val( maxCallDepth ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"maxWallTimeMs") ) { return ::hx::Val( maxWallTimeMs ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"maxDiagnostics") ) { return ::hx::Val( maxDiagnostics ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"maxSourceLength") ) { return ::hx::Val( maxSourceLength ); }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"maxExecutionSteps") ) { return ::hx::Val( maxExecutionSteps ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val HaxeScriptLimits_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 12:
		if (HX_FIELD_EQ(inName,"maxCallDepth") ) { maxCallDepth=inValue.Cast< int >(); return inValue; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"maxWallTimeMs") ) { maxWallTimeMs=inValue.Cast< int >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"maxDiagnostics") ) { maxDiagnostics=inValue.Cast< int >(); return inValue; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"maxSourceLength") ) { maxSourceLength=inValue.Cast< int >(); return inValue; }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"maxExecutionSteps") ) { maxExecutionSteps=inValue.Cast< int >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void HaxeScriptLimits_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("maxExecutionSteps",b3,2e,e8,09));
	outFields->push(HX_("maxWallTimeMs",41,65,44,4b));
	outFields->push(HX_("maxCallDepth",41,ac,ec,fa));
	outFields->push(HX_("maxSourceLength",e5,0c,2b,42));
	outFields->push(HX_("maxDiagnostics",e8,58,c3,f1));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo HaxeScriptLimits_obj_sMemberStorageInfo[] = {
	{::hx::fsInt,(int)offsetof(HaxeScriptLimits_obj,maxExecutionSteps),HX_("maxExecutionSteps",b3,2e,e8,09)},
	{::hx::fsInt,(int)offsetof(HaxeScriptLimits_obj,maxWallTimeMs),HX_("maxWallTimeMs",41,65,44,4b)},
	{::hx::fsInt,(int)offsetof(HaxeScriptLimits_obj,maxCallDepth),HX_("maxCallDepth",41,ac,ec,fa)},
	{::hx::fsInt,(int)offsetof(HaxeScriptLimits_obj,maxSourceLength),HX_("maxSourceLength",e5,0c,2b,42)},
	{::hx::fsInt,(int)offsetof(HaxeScriptLimits_obj,maxDiagnostics),HX_("maxDiagnostics",e8,58,c3,f1)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *HaxeScriptLimits_obj_sStaticStorageInfo = 0;
#endif

static ::String HaxeScriptLimits_obj_sMemberFields[] = {
	HX_("maxExecutionSteps",b3,2e,e8,09),
	HX_("maxWallTimeMs",41,65,44,4b),
	HX_("maxCallDepth",41,ac,ec,fa),
	HX_("maxSourceLength",e5,0c,2b,42),
	HX_("maxDiagnostics",e8,58,c3,f1),
	HX_("copy",b5,bb,c4,41),
	::String(null()) };

::hx::Class HaxeScriptLimits_obj::__mClass;

void HaxeScriptLimits_obj::__register()
{
	HaxeScriptLimits_obj _hx_dummy;
	HaxeScriptLimits_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.script.HaxeScriptLimits",43,2f,5a,c4);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(HaxeScriptLimits_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< HaxeScriptLimits_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = HaxeScriptLimits_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = HaxeScriptLimits_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace script
