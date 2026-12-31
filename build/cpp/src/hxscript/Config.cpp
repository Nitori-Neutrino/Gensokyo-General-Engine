// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_haxe_IMap
#include <haxe/IMap.h>
#endif
#ifndef INCLUDED_haxe_ds_BalancedTree
#include <haxe/ds/BalancedTree.h>
#endif
#ifndef INCLUDED_haxe_ds_EnumValueMap
#include <haxe/ds/EnumValueMap.h>
#endif
#ifndef INCLUDED_haxe_ds_StringMap
#include <haxe/ds/StringMap.h>
#endif
#ifndef INCLUDED_hxscript_Config
#include <hxscript/Config.h>
#endif
#ifndef INCLUDED_hxscript_ConfigBlacklistKind
#include <hxscript/ConfigBlacklistKind.h>
#endif
#ifndef INCLUDED_hxscript_proxy_CoreType
#include <hxscript/proxy/CoreType.h>
#endif
#ifndef INCLUDED_hxscript_proxy_ReflectProxy
#include <hxscript/proxy/ReflectProxy.h>
#endif
#ifndef INCLUDED_hxscript_proxy_StdProxy
#include <hxscript/proxy/StdProxy.h>
#endif
#ifndef INCLUDED_hxscript_proxy_TypeProxy
#include <hxscript/proxy/TypeProxy.h>
#endif
#ifndef INCLUDED_hxscript_runtime_Interp
#include <hxscript/runtime/Interp.h>
#endif
#ifndef INCLUDED_hxscript_setup_Defines
#include <hxscript/setup/Defines.h>
#endif
#ifndef INCLUDED_hxscript_syntax_ImportMode
#include <hxscript/syntax/ImportMode.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_488cc3044c9e076d_16_boot,"hxscript.Config","boot",0xc73b796b,"hxscript.Config.boot","hxscript/Config.hx",16,0x1824d7e8)
HX_LOCAL_STACK_FRAME(_hx_pos_488cc3044c9e076d_23_boot,"hxscript.Config","boot",0xc73b796b,"hxscript.Config.boot","hxscript/Config.hx",23,0x1824d7e8)
HX_LOCAL_STACK_FRAME(_hx_pos_488cc3044c9e076d_31_boot,"hxscript.Config","boot",0xc73b796b,"hxscript.Config.boot","hxscript/Config.hx",31,0x1824d7e8)
HX_LOCAL_STACK_FRAME(_hx_pos_488cc3044c9e076d_46_boot,"hxscript.Config","boot",0xc73b796b,"hxscript.Config.boot","hxscript/Config.hx",46,0x1824d7e8)
HX_LOCAL_STACK_FRAME(_hx_pos_488cc3044c9e076d_54_boot,"hxscript.Config","boot",0xc73b796b,"hxscript.Config.boot","hxscript/Config.hx",54,0x1824d7e8)
HX_LOCAL_STACK_FRAME(_hx_pos_488cc3044c9e076d_57_boot,"hxscript.Config","boot",0xc73b796b,"hxscript.Config.boot","hxscript/Config.hx",57,0x1824d7e8)
HX_LOCAL_STACK_FRAME(_hx_pos_488cc3044c9e076d_64_boot,"hxscript.Config","boot",0xc73b796b,"hxscript.Config.boot","hxscript/Config.hx",64,0x1824d7e8)
HX_LOCAL_STACK_FRAME(_hx_pos_488cc3044c9e076d_76_boot,"hxscript.Config","boot",0xc73b796b,"hxscript.Config.boot","hxscript/Config.hx",76,0x1824d7e8)
HX_LOCAL_STACK_FRAME(_hx_pos_488cc3044c9e076d_79_boot,"hxscript.Config","boot",0xc73b796b,"hxscript.Config.boot","hxscript/Config.hx",79,0x1824d7e8)
HX_LOCAL_STACK_FRAME(_hx_pos_488cc3044c9e076d_82_boot,"hxscript.Config","boot",0xc73b796b,"hxscript.Config.boot","hxscript/Config.hx",82,0x1824d7e8)
HX_LOCAL_STACK_FRAME(_hx_pos_488cc3044c9e076d_93_boot,"hxscript.Config","boot",0xc73b796b,"hxscript.Config.boot","hxscript/Config.hx",93,0x1824d7e8)
namespace hxscript{

void Config_obj::__construct() { }

Dynamic Config_obj::__CreateEmpty() { return new Config_obj; }

void *Config_obj::_hx_vtable = 0;

Dynamic Config_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Config_obj > _hx_result = new Config_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool Config_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x3ad4a87d;
}

::hx::Class Config_obj::interpClass;

bool Config_obj::strictAccess;

bool Config_obj::strictNullAccess;

bool Config_obj::typedMode;

 ::haxe::ds::StringMap Config_obj::callShims;

 ::haxe::ds::StringMap Config_obj::preprocessorValues;

 ::haxe::ds::StringMap Config_obj::globalVariables;

 ::haxe::ds::StringMap Config_obj::globalStatics;

 ::haxe::ds::StringMap Config_obj::globalImports;

 ::haxe::ds::StringMap Config_obj::typeProxy;

 ::haxe::ds::EnumValueMap Config_obj::blacklist;


Config_obj::Config_obj()
{
}

bool Config_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 9:
		if (HX_FIELD_EQ(inName,"typedMode") ) { outValue = ( typedMode ); return true; }
		if (HX_FIELD_EQ(inName,"callShims") ) { outValue = ( callShims ); return true; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"interpClass") ) { outValue = ( interpClass ); return true; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"strictAccess") ) { outValue = ( strictAccess ); return true; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"globalStatics") ) { outValue = ( globalStatics ); return true; }
		if (HX_FIELD_EQ(inName,"globalImports") ) { outValue = ( globalImports ); return true; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"globalVariables") ) { outValue = ( globalVariables ); return true; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"strictNullAccess") ) { outValue = ( strictNullAccess ); return true; }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"preprocessorValues") ) { outValue = ( preprocessorValues ); return true; }
	}
	return false;
}

bool Config_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 9:
		if (HX_FIELD_EQ(inName,"typedMode") ) { typedMode=ioValue.Cast< bool >(); return true; }
		if (HX_FIELD_EQ(inName,"callShims") ) { callShims=ioValue.Cast<  ::haxe::ds::StringMap >(); return true; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"interpClass") ) { interpClass=ioValue.Cast< ::hx::Class >(); return true; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"strictAccess") ) { strictAccess=ioValue.Cast< bool >(); return true; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"globalStatics") ) { globalStatics=ioValue.Cast<  ::haxe::ds::StringMap >(); return true; }
		if (HX_FIELD_EQ(inName,"globalImports") ) { globalImports=ioValue.Cast<  ::haxe::ds::StringMap >(); return true; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"globalVariables") ) { globalVariables=ioValue.Cast<  ::haxe::ds::StringMap >(); return true; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"strictNullAccess") ) { strictNullAccess=ioValue.Cast< bool >(); return true; }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"preprocessorValues") ) { preprocessorValues=ioValue.Cast<  ::haxe::ds::StringMap >(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *Config_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo Config_obj_sStaticStorageInfo[] = {
	{::hx::fsObject /* ::hx::Class */ ,(void *) &Config_obj::interpClass,HX_("interpClass",c4,4d,91,c9)},
	{::hx::fsBool,(void *) &Config_obj::strictAccess,HX_("strictAccess",cd,45,cb,49)},
	{::hx::fsBool,(void *) &Config_obj::strictNullAccess,HX_("strictNullAccess",34,40,90,06)},
	{::hx::fsBool,(void *) &Config_obj::typedMode,HX_("typedMode",ed,ec,f6,f8)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(void *) &Config_obj::callShims,HX_("callShims",1c,4d,62,08)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(void *) &Config_obj::preprocessorValues,HX_("preprocessorValues",11,3e,6f,4e)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(void *) &Config_obj::globalVariables,HX_("globalVariables",d4,cc,01,94)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(void *) &Config_obj::globalStatics,HX_("globalStatics",e2,74,9e,5c)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(void *) &Config_obj::globalImports,HX_("globalImports",4b,d0,03,90)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(void *) &Config_obj::typeProxy,HX_("typeProxy",54,49,68,8d)},
	{::hx::fsObject /*  ::haxe::ds::EnumValueMap */ ,(void *) &Config_obj::blacklist,HX_("blacklist",9d,3d,3c,1c)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static void Config_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(Config_obj::interpClass,"interpClass");
	HX_MARK_MEMBER_NAME(Config_obj::strictAccess,"strictAccess");
	HX_MARK_MEMBER_NAME(Config_obj::strictNullAccess,"strictNullAccess");
	HX_MARK_MEMBER_NAME(Config_obj::typedMode,"typedMode");
	HX_MARK_MEMBER_NAME(Config_obj::callShims,"callShims");
	HX_MARK_MEMBER_NAME(Config_obj::preprocessorValues,"preprocessorValues");
	HX_MARK_MEMBER_NAME(Config_obj::globalVariables,"globalVariables");
	HX_MARK_MEMBER_NAME(Config_obj::globalStatics,"globalStatics");
	HX_MARK_MEMBER_NAME(Config_obj::globalImports,"globalImports");
	HX_MARK_MEMBER_NAME(Config_obj::typeProxy,"typeProxy");
	HX_MARK_MEMBER_NAME(Config_obj::blacklist,"blacklist");
};

#ifdef HXCPP_VISIT_ALLOCS
static void Config_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(Config_obj::interpClass,"interpClass");
	HX_VISIT_MEMBER_NAME(Config_obj::strictAccess,"strictAccess");
	HX_VISIT_MEMBER_NAME(Config_obj::strictNullAccess,"strictNullAccess");
	HX_VISIT_MEMBER_NAME(Config_obj::typedMode,"typedMode");
	HX_VISIT_MEMBER_NAME(Config_obj::callShims,"callShims");
	HX_VISIT_MEMBER_NAME(Config_obj::preprocessorValues,"preprocessorValues");
	HX_VISIT_MEMBER_NAME(Config_obj::globalVariables,"globalVariables");
	HX_VISIT_MEMBER_NAME(Config_obj::globalStatics,"globalStatics");
	HX_VISIT_MEMBER_NAME(Config_obj::globalImports,"globalImports");
	HX_VISIT_MEMBER_NAME(Config_obj::typeProxy,"typeProxy");
	HX_VISIT_MEMBER_NAME(Config_obj::blacklist,"blacklist");
};

#endif

::hx::Class Config_obj::__mClass;

static ::String Config_obj_sStaticFields[] = {
	HX_("interpClass",c4,4d,91,c9),
	HX_("strictAccess",cd,45,cb,49),
	HX_("strictNullAccess",34,40,90,06),
	HX_("typedMode",ed,ec,f6,f8),
	HX_("callShims",1c,4d,62,08),
	HX_("preprocessorValues",11,3e,6f,4e),
	HX_("globalVariables",d4,cc,01,94),
	HX_("globalStatics",e2,74,9e,5c),
	HX_("globalImports",4b,d0,03,90),
	::String(null())
};

void Config_obj::__register()
{
	Config_obj _hx_dummy;
	Config_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.Config",d5,75,4a,75);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &Config_obj::__GetStatic;
	__mClass->mSetStaticField = &Config_obj::__SetStatic;
	__mClass->mMarkFunc = Config_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(Config_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< Config_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = Config_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Config_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Config_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void Config_obj::__boot()
{
{
            	HX_STACKFRAME(&_hx_pos_488cc3044c9e076d_16_boot)
HXDLIN(  16)		interpClass = ::hx::ClassOf< ::hxscript::runtime::Interp >();
            	}
{
            	HX_STACKFRAME(&_hx_pos_488cc3044c9e076d_23_boot)
HXDLIN(  23)		strictAccess = false;
            	}
{
            	HX_STACKFRAME(&_hx_pos_488cc3044c9e076d_31_boot)
HXDLIN(  31)		strictNullAccess = false;
            	}
{
            	HX_STACKFRAME(&_hx_pos_488cc3044c9e076d_46_boot)
HXDLIN(  46)		typedMode = true;
            	}
{
            	HX_GC_STACKFRAME(&_hx_pos_488cc3044c9e076d_54_boot)
HXDLIN(  54)		callShims =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
            	}
{
            		HX_BEGIN_LOCAL_FUNC_S0(::hx::LocalFunc,_hx_Closure_0) HXARGC(0)
            		 ::haxe::ds::StringMap _hx_run(){
            			HX_GC_STACKFRAME(&_hx_pos_488cc3044c9e076d_57_boot)
HXDLIN(  57)			 ::haxe::ds::StringMap _g =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXDLIN(  57)			_g->set(HX_("hxscript",1b,55,ee,01),HX_("1",31,00,00,00));
HXDLIN(  57)			return ::hxscript::setup::Defines_obj::appendCompilerDefines(_g);
            		}
            		HX_END_LOCAL_FUNC0(return)

            	HX_STACKFRAME(&_hx_pos_488cc3044c9e076d_57_boot)
HXDLIN(  57)		preprocessorValues = ( ( ::haxe::ds::StringMap)( ::Dynamic(new _hx_Closure_0())()) );
            	}
{
            		HX_BEGIN_LOCAL_FUNC_S0(::hx::LocalFunc,_hx_Closure_0) HXARGC(0)
            		 ::haxe::ds::StringMap _hx_run(){
            			HX_GC_STACKFRAME(&_hx_pos_488cc3044c9e076d_64_boot)
HXDLIN(  64)			 ::haxe::ds::StringMap _g =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXDLIN(  64)			_g->set(HX_("null",87,9e,0e,49),null());
HXDLIN(  64)			_g->set(HX_("true",4e,a7,03,4d),true);
HXDLIN(  64)			_g->set(HX_("false",a3,35,4f,fb),false);
HXDLIN(  64)			_g->set(HX_("Int",cf,c4,37,00),::hxscript::proxy::CoreType_obj::CTInt_dyn());
HXDLIN(  64)			_g->set(HX_("Float",7c,35,c4,95),::hxscript::proxy::CoreType_obj::CTFloat_dyn());
HXDLIN(  64)			_g->set(HX_("Bool",4a,b0,f4,2b),::hxscript::proxy::CoreType_obj::CTBool_dyn());
HXDLIN(  64)			return _g;
            		}
            		HX_END_LOCAL_FUNC0(return)

            	HX_STACKFRAME(&_hx_pos_488cc3044c9e076d_64_boot)
HXDLIN(  64)		globalVariables = ( ( ::haxe::ds::StringMap)( ::Dynamic(new _hx_Closure_0())()) );
            	}
{
            	HX_GC_STACKFRAME(&_hx_pos_488cc3044c9e076d_76_boot)
HXDLIN(  76)		globalStatics =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
            	}
{
            		HX_BEGIN_LOCAL_FUNC_S0(::hx::LocalFunc,_hx_Closure_0) HXARGC(0)
            		 ::haxe::ds::StringMap _hx_run(){
            			HX_GC_STACKFRAME(&_hx_pos_488cc3044c9e076d_79_boot)
HXDLIN(  79)			 ::haxe::ds::StringMap _g =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXDLIN(  79)			_g->set(HX_("",00,00,00,00),::hxscript::syntax::ImportMode_obj::IAll_dyn());
HXDLIN(  79)			return _g;
            		}
            		HX_END_LOCAL_FUNC0(return)

            	HX_STACKFRAME(&_hx_pos_488cc3044c9e076d_79_boot)
HXDLIN(  79)		globalImports = ( ( ::haxe::ds::StringMap)( ::Dynamic(new _hx_Closure_0())()) );
            	}
{
            		HX_BEGIN_LOCAL_FUNC_S0(::hx::LocalFunc,_hx_Closure_0) HXARGC(0)
            		 ::haxe::ds::StringMap _hx_run(){
            			HX_GC_STACKFRAME(&_hx_pos_488cc3044c9e076d_82_boot)
HXDLIN(  82)			 ::haxe::ds::StringMap _g =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXDLIN(  82)			_g->set(HX_("Reflect",1d,ac,7a,b6),( ( ::Dynamic)(::hx::ClassOf< ::hxscript::proxy::ReflectProxy >()) ));
HXDLIN(  82)			_g->set(HX_("Type",da,1e,e2,37),( ( ::Dynamic)(::hx::ClassOf< ::hxscript::proxy::TypeProxy >()) ));
HXDLIN(  82)			_g->set(HX_("Std",83,60,3f,00),( ( ::Dynamic)(::hx::ClassOf< ::hxscript::proxy::StdProxy >()) ));
HXDLIN(  82)			return _g;
            		}
            		HX_END_LOCAL_FUNC0(return)

            	HX_STACKFRAME(&_hx_pos_488cc3044c9e076d_82_boot)
HXDLIN(  82)		typeProxy = ( ( ::haxe::ds::StringMap)( ::Dynamic(new _hx_Closure_0())()) );
            	}
{
            		HX_BEGIN_LOCAL_FUNC_S0(::hx::LocalFunc,_hx_Closure_0) HXARGC(0)
            		 ::haxe::ds::EnumValueMap _hx_run(){
            			HX_GC_STACKFRAME(&_hx_pos_488cc3044c9e076d_93_boot)
HXDLIN(  93)			 ::haxe::ds::EnumValueMap _g =  ::haxe::ds::EnumValueMap_obj::__alloc( HX_CTX );
HXDLIN(  93)			_g->set(::hxscript::ConfigBlacklistKind_obj::ByPackage(false),::Array_obj< ::String >::__new(0));
HXDLIN(  93)			_g->set(::hxscript::ConfigBlacklistKind_obj::ByPackage(true),::Array_obj< ::String >::__new(0));
HXDLIN(  93)			_g->set(::hxscript::ConfigBlacklistKind_obj::ByModule_dyn(),::Array_obj< ::String >::__new(0));
HXDLIN(  93)			_g->set(::hxscript::ConfigBlacklistKind_obj::ByType_dyn(),::Array_obj< ::String >::__new(0));
HXDLIN(  93)			return _g;
            		}
            		HX_END_LOCAL_FUNC0(return)

            	HX_STACKFRAME(&_hx_pos_488cc3044c9e076d_93_boot)
HXDLIN(  93)		blacklist = ( ( ::haxe::ds::EnumValueMap)( ::Dynamic(new _hx_Closure_0())()) );
            	}
}

} // end namespace hxscript
