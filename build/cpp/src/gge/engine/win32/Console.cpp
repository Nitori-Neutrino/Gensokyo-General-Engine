// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_3fa128a5815d2f19
#define INCLUDED_3fa128a5815d2f19
#include "abi/win32/ABIConsole.h"
#endif
#ifndef INCLUDED_Sys
#include <Sys.h>
#endif
#ifndef INCLUDED_gge_engine_win32_Console
#include <gge/engine/win32/Console.h>
#endif
#ifndef INCLUDED_haxe_io_Output
#include <haxe/io/Output.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_e58b353132179bf3_64_hasShowOutputArg,"gge.engine.win32.Console","hasShowOutputArg",0x53eb55cb,"gge.engine.win32.Console.hasShowOutputArg","gge/engine/win32/Console.hx",64,0xb387581e)
HX_LOCAL_STACK_FRAME(_hx_pos_e58b353132179bf3_84_initFromArgs,"gge.engine.win32.Console","initFromArgs",0xb6e9fd04,"gge.engine.win32.Console.initFromArgs","gge/engine/win32/Console.hx",84,0xb387581e)
HX_LOCAL_STACK_FRAME(_hx_pos_e58b353132179bf3_20_boot,"gge.engine.win32.Console","boot",0xfa0c691f,"gge.engine.win32.Console.boot","gge/engine/win32/Console.hx",20,0xb387581e)
HX_LOCAL_STACK_FRAME(_hx_pos_e58b353132179bf3_21_boot,"gge.engine.win32.Console","boot",0xfa0c691f,"gge.engine.win32.Console.boot","gge/engine/win32/Console.hx",21,0xb387581e)
namespace gge{
namespace engine{
namespace win32{

void Console_obj::__construct() { }

Dynamic Console_obj::__CreateEmpty() { return new Console_obj; }

void *Console_obj::_hx_vtable = 0;

Dynamic Console_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Console_obj > _hx_result = new Console_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool Console_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x72683523;
}

bool Console_obj::initialized;

bool Console_obj::enabled;

bool Console_obj::hasShowOutputArg(::Array< ::String > args){
            	HX_STACKFRAME(&_hx_pos_e58b353132179bf3_64_hasShowOutputArg)
HXLINE(  65)		::Array< ::String > list;
HXDLIN(  65)		if (::hx::IsNotNull( args )) {
HXLINE(  65)			list = args;
            		}
            		else {
HXLINE(  65)			list = ::Sys_obj::args();
            		}
HXLINE(  66)		if (::hx::IsNull( list )) {
HXLINE(  66)			return false;
            		}
HXLINE(  67)		{
HXLINE(  67)			int _g = 0;
HXDLIN(  67)			while((_g < list->length)){
HXLINE(  67)				::String arg = list->__get(_g);
HXDLIN(  67)				_g = (_g + 1);
HXLINE(  68)				if ((arg == HX_("--ShowOutput",5e,d7,65,a2))) {
HXLINE(  68)					return true;
            				}
            			}
            		}
HXLINE(  70)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Console_obj,hasShowOutputArg,return )

bool Console_obj::initFromArgs(::Array< ::String > args){
            	HX_STACKFRAME(&_hx_pos_e58b353132179bf3_84_initFromArgs)
HXLINE(  85)		if (::gge::engine::win32::Console_obj::initialized) {
HXLINE(  85)			return ::gge::engine::win32::Console_obj::enabled;
            		}
HXLINE(  86)		::gge::engine::win32::Console_obj::initialized = true;
HXLINE(  88)		bool _hx_tmp;
HXDLIN(  88)		if (::gge::engine::win32::Console_obj::hasShowOutputArg(args)) {
HXLINE(  88)			_hx_tmp = abiConsoleShow();
            		}
            		else {
HXLINE(  88)			_hx_tmp = false;
            		}
HXDLIN(  88)		::gge::engine::win32::Console_obj::enabled = _hx_tmp;
HXLINE(  89)		if (!(::gge::engine::win32::Console_obj::enabled)) {
HXLINE(  90)			::gge::engine::win32::Console_obj::enabled = false;
HXLINE(  91)			abiConsoleSuppress();
            		}
            		else {
HXLINE(  93)			abiConsoleEnableUtf8Output();
HXLINE(  94)			::Sys_obj::println(HX_W(u"[G2E] \u63a7\u5236\u53f0\u8f93\u51fa\u5df2\u542f\u7528 (--ShowOutput)",8637,0e06));
HXLINE(  95)			::Sys_obj::_hx_stdout()->flush();
            		}
HXLINE(  97)		return ::gge::engine::win32::Console_obj::enabled;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Console_obj,initFromArgs,return )


Console_obj::Console_obj()
{
}

bool Console_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 7:
		if (HX_FIELD_EQ(inName,"enabled") ) { outValue = ( enabled ); return true; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"initialized") ) { outValue = ( initialized ); return true; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"initFromArgs") ) { outValue = initFromArgs_dyn(); return true; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"hasShowOutputArg") ) { outValue = hasShowOutputArg_dyn(); return true; }
	}
	return false;
}

bool Console_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 7:
		if (HX_FIELD_EQ(inName,"enabled") ) { enabled=ioValue.Cast< bool >(); return true; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"initialized") ) { initialized=ioValue.Cast< bool >(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *Console_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo Console_obj_sStaticStorageInfo[] = {
	{::hx::fsBool,(void *) &Console_obj::initialized,HX_("initialized",14,f5,0f,37)},
	{::hx::fsBool,(void *) &Console_obj::enabled,HX_("enabled",81,04,31,7e)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static void Console_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(Console_obj::initialized,"initialized");
	HX_MARK_MEMBER_NAME(Console_obj::enabled,"enabled");
};

#ifdef HXCPP_VISIT_ALLOCS
static void Console_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(Console_obj::initialized,"initialized");
	HX_VISIT_MEMBER_NAME(Console_obj::enabled,"enabled");
};

#endif

::hx::Class Console_obj::__mClass;

static ::String Console_obj_sStaticFields[] = {
	HX_("initialized",14,f5,0f,37),
	HX_("enabled",81,04,31,7e),
	HX_("hasShowOutputArg",5e,41,00,f0),
	HX_("initFromArgs",17,e3,f6,42),
	::String(null())
};

void Console_obj::__register()
{
	Console_obj _hx_dummy;
	Console_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.engine.win32.Console",a1,a2,07,3a);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &Console_obj::__GetStatic;
	__mClass->mSetStaticField = &Console_obj::__SetStatic;
	__mClass->mMarkFunc = Console_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(Console_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< Console_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = Console_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Console_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Console_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void Console_obj::__boot()
{
{
            	HX_STACKFRAME(&_hx_pos_e58b353132179bf3_20_boot)
HXDLIN(  20)		initialized = false;
            	}
{
            	HX_STACKFRAME(&_hx_pos_e58b353132179bf3_21_boot)
HXDLIN(  21)		enabled = false;
            	}
}

} // end namespace gge
} // end namespace engine
} // end namespace win32
