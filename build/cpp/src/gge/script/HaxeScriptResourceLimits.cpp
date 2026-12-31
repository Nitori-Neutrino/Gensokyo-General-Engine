// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_script_HaxeScriptResourceLimits
#include <gge/script/HaxeScriptResourceLimits.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_66af4141dc953e3a_61_new,"gge.script.HaxeScriptResourceLimits","new",0x84273f23,"gge.script.HaxeScriptResourceLimits.new","gge/script/HaxeScriptMod.hx",61,0xc82dfdc7)
HX_LOCAL_STACK_FRAME(_hx_pos_66af4141dc953e3a_70_copy,"gge.script.HaxeScriptResourceLimits","copy",0x16f23792,"gge.script.HaxeScriptResourceLimits.copy","gge/script/HaxeScriptMod.hx",70,0xc82dfdc7)
namespace gge{
namespace script{

void HaxeScriptResourceLimits_obj::__construct(::hx::Null< int >  __o_maxExecutionSteps,::hx::Null< int >  __o_maxWallTimeMs,::hx::Null< int >  __o_maxCallDepth,::hx::Null< int >  __o_maxSourceLength,::hx::Null< int >  __o_maxDiagnostics){
            		int maxExecutionSteps = __o_maxExecutionSteps.Default(1000000);
            		int maxWallTimeMs = __o_maxWallTimeMs.Default(5000);
            		int maxCallDepth = __o_maxCallDepth.Default(200);
            		int maxSourceLength = __o_maxSourceLength.Default(1048576);
            		int maxDiagnostics = __o_maxDiagnostics.Default(64);
            	HX_STACKFRAME(&_hx_pos_66af4141dc953e3a_61_new)
HXLINE(  62)		int _hx_tmp;
HXDLIN(  62)		if ((maxExecutionSteps < 0)) {
HXLINE(  62)			_hx_tmp = 0;
            		}
            		else {
HXLINE(  62)			_hx_tmp = maxExecutionSteps;
            		}
HXDLIN(  62)		this->maxExecutionSteps = _hx_tmp;
HXLINE(  63)		int _hx_tmp1;
HXDLIN(  63)		if ((maxWallTimeMs < 0)) {
HXLINE(  63)			_hx_tmp1 = 0;
            		}
            		else {
HXLINE(  63)			_hx_tmp1 = maxWallTimeMs;
            		}
HXDLIN(  63)		this->maxWallTimeMs = _hx_tmp1;
HXLINE(  64)		int _hx_tmp2;
HXDLIN(  64)		if ((maxCallDepth <= 0)) {
HXLINE(  64)			_hx_tmp2 = 200;
            		}
            		else {
HXLINE(  64)			_hx_tmp2 = maxCallDepth;
            		}
HXDLIN(  64)		this->maxCallDepth = _hx_tmp2;
HXLINE(  65)		int _hx_tmp3;
HXDLIN(  65)		if ((maxSourceLength < 0)) {
HXLINE(  65)			_hx_tmp3 = 0;
            		}
            		else {
HXLINE(  65)			_hx_tmp3 = maxSourceLength;
            		}
HXDLIN(  65)		this->maxSourceLength = _hx_tmp3;
HXLINE(  66)		int _hx_tmp4;
HXDLIN(  66)		if ((maxDiagnostics < 0)) {
HXLINE(  66)			_hx_tmp4 = 0;
            		}
            		else {
HXLINE(  66)			_hx_tmp4 = maxDiagnostics;
            		}
HXDLIN(  66)		this->maxDiagnostics = _hx_tmp4;
            	}

Dynamic HaxeScriptResourceLimits_obj::__CreateEmpty() { return new HaxeScriptResourceLimits_obj; }

void *HaxeScriptResourceLimits_obj::_hx_vtable = 0;

Dynamic HaxeScriptResourceLimits_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< HaxeScriptResourceLimits_obj > _hx_result = new HaxeScriptResourceLimits_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2],inArgs[3],inArgs[4]);
	return _hx_result;
}

bool HaxeScriptResourceLimits_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x350ea327;
}

 ::gge::script::HaxeScriptResourceLimits HaxeScriptResourceLimits_obj::copy(){
            	HX_GC_STACKFRAME(&_hx_pos_66af4141dc953e3a_70_copy)
HXDLIN(  70)		return  ::gge::script::HaxeScriptResourceLimits_obj::__alloc( HX_CTX ,this->maxExecutionSteps,this->maxWallTimeMs,this->maxCallDepth,this->maxSourceLength,this->maxDiagnostics);
            	}


HX_DEFINE_DYNAMIC_FUNC0(HaxeScriptResourceLimits_obj,copy,return )


HaxeScriptResourceLimits_obj::HaxeScriptResourceLimits_obj()
{
}

::hx::Val HaxeScriptResourceLimits_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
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

::hx::Val HaxeScriptResourceLimits_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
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

void HaxeScriptResourceLimits_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("maxExecutionSteps",b3,2e,e8,09));
	outFields->push(HX_("maxWallTimeMs",41,65,44,4b));
	outFields->push(HX_("maxCallDepth",41,ac,ec,fa));
	outFields->push(HX_("maxSourceLength",e5,0c,2b,42));
	outFields->push(HX_("maxDiagnostics",e8,58,c3,f1));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo HaxeScriptResourceLimits_obj_sMemberStorageInfo[] = {
	{::hx::fsInt,(int)offsetof(HaxeScriptResourceLimits_obj,maxExecutionSteps),HX_("maxExecutionSteps",b3,2e,e8,09)},
	{::hx::fsInt,(int)offsetof(HaxeScriptResourceLimits_obj,maxWallTimeMs),HX_("maxWallTimeMs",41,65,44,4b)},
	{::hx::fsInt,(int)offsetof(HaxeScriptResourceLimits_obj,maxCallDepth),HX_("maxCallDepth",41,ac,ec,fa)},
	{::hx::fsInt,(int)offsetof(HaxeScriptResourceLimits_obj,maxSourceLength),HX_("maxSourceLength",e5,0c,2b,42)},
	{::hx::fsInt,(int)offsetof(HaxeScriptResourceLimits_obj,maxDiagnostics),HX_("maxDiagnostics",e8,58,c3,f1)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *HaxeScriptResourceLimits_obj_sStaticStorageInfo = 0;
#endif

static ::String HaxeScriptResourceLimits_obj_sMemberFields[] = {
	HX_("maxExecutionSteps",b3,2e,e8,09),
	HX_("maxWallTimeMs",41,65,44,4b),
	HX_("maxCallDepth",41,ac,ec,fa),
	HX_("maxSourceLength",e5,0c,2b,42),
	HX_("maxDiagnostics",e8,58,c3,f1),
	HX_("copy",b5,bb,c4,41),
	::String(null()) };

::hx::Class HaxeScriptResourceLimits_obj::__mClass;

void HaxeScriptResourceLimits_obj::__register()
{
	HaxeScriptResourceLimits_obj _hx_dummy;
	HaxeScriptResourceLimits_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.script.HaxeScriptResourceLimits",b1,71,f2,d2);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(HaxeScriptResourceLimits_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< HaxeScriptResourceLimits_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = HaxeScriptResourceLimits_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = HaxeScriptResourceLimits_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace script
