// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_Sys
#include <Sys.h>
#endif
#ifndef INCLUDED_gge_engine_graphic_Renderer
#include <gge/engine/graphic/Renderer.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxG
#include <gge/framework/flixel/FlxG.h>
#endif
#ifndef INCLUDED_haxe_Log
#include <haxe/Log.h>
#endif
#ifndef INCLUDED_lime_app_Application
#include <lime/app/Application.h>
#endif
#ifndef INCLUDED_openfl_Lib
#include <openfl/Lib.h>
#endif
#ifndef INCLUDED_openfl_display_DisplayObject
#include <openfl/display/DisplayObject.h>
#endif
#ifndef INCLUDED_openfl_display_DisplayObjectContainer
#include <openfl/display/DisplayObjectContainer.h>
#endif
#ifndef INCLUDED_openfl_display_Stage
#include <openfl/display/Stage.h>
#endif
#ifndef INCLUDED_openfl_events_EventDispatcher
#include <openfl/events/EventDispatcher.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_c4ab5e3027df58c9_17_get_current,"openfl.Lib","get_current",0x315640a9,"openfl.Lib.get_current","openfl/Lib.hx",17,0x62fb7c98)
HX_LOCAL_STACK_FRAME(_hx_pos_c4ab5e3027df58c9_27_get_application,"openfl.Lib","get_application",0x64b447c0,"openfl.Lib.get_application","openfl/Lib.hx",27,0x62fb7c98)
HX_LOCAL_STACK_FRAME(_hx_pos_c4ab5e3027df58c9_32_getTimer,"openfl.Lib","getTimer",0xd73d4956,"openfl.Lib.getTimer","openfl/Lib.hx",32,0x62fb7c98)
HX_LOCAL_STACK_FRAME(_hx_pos_c4ab5e3027df58c9_36_as,"openfl.Lib","as",0x3965ffb9,"openfl.Lib.as","openfl/Lib.hx",36,0x62fb7c98)
HX_LOCAL_STACK_FRAME(_hx_pos_c4ab5e3027df58c9_39_notImplemented,"openfl.Lib","notImplemented",0x6ff873b6,"openfl.Lib.notImplemented","openfl/Lib.hx",39,0x62fb7c98)
HX_LOCAL_STACK_FRAME(_hx_pos_c4ab5e3027df58c9_45_exit,"openfl.Lib","exit",0xe15921a5,"openfl.Lib.exit","openfl/Lib.hx",45,0x62fb7c98)
HX_LOCAL_STACK_FRAME(_hx_pos_c4ab5e3027df58c9_49_close,"openfl.Lib","close",0x1ded2351,"openfl.Lib.close","openfl/Lib.hx",49,0x62fb7c98)
HX_LOCAL_STACK_FRAME(_hx_pos_c4ab5e3027df58c9_53_trace,"openfl.Lib","trace",0xeba99a1e,"openfl.Lib.trace","openfl/Lib.hx",53,0x62fb7c98)
HX_LOCAL_STACK_FRAME(_hx_pos_c4ab5e3027df58c9_8_boot,"openfl.Lib","boot",0xdf56aeb9,"openfl.Lib.boot","openfl/Lib.hx",8,0x62fb7c98)
HX_LOCAL_STACK_FRAME(_hx_pos_c4ab5e3027df58c9_10_boot,"openfl.Lib","boot",0xdf56aeb9,"openfl.Lib.boot","openfl/Lib.hx",10,0x62fb7c98)
HX_LOCAL_STACK_FRAME(_hx_pos_c4ab5e3027df58c9_15_boot,"openfl.Lib","boot",0xdf56aeb9,"openfl.Lib.boot","openfl/Lib.hx",15,0x62fb7c98)
namespace openfl{

void Lib_obj::__construct() { }

Dynamic Lib_obj::__CreateEmpty() { return new Lib_obj; }

void *Lib_obj::_hx_vtable = 0;

Dynamic Lib_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Lib_obj > _hx_result = new Lib_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool Lib_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x0758d9a1;
}

bool Lib_obj::init;

 ::openfl::display::Stage Lib_obj::_current;

Float Lib_obj::start;

 ::openfl::display::Stage Lib_obj::get_current(){
            	HX_GC_STACKFRAME(&_hx_pos_c4ab5e3027df58c9_17_get_current)
HXLINE(  18)		if (::hx::IsNull( ::openfl::Lib_obj::_current )) {
HXLINE(  21)			 ::openfl::display::Stage _hx_tmp;
HXDLIN(  21)			if (::hx::IsNotNull( ::gge::framework::flixel::FlxG_obj::stage )) {
HXLINE(  21)				_hx_tmp = ::gge::framework::flixel::FlxG_obj::stage;
            			}
            			else {
HXLINE(  21)				_hx_tmp =  ::openfl::display::Stage_obj::__alloc( HX_CTX ,::gge::framework::flixel::FlxG_obj::renderer);
            			}
HXDLIN(  21)			::openfl::Lib_obj::_current = _hx_tmp;
            		}
HXLINE(  23)		return ::openfl::Lib_obj::_current;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(Lib_obj,get_current,return )

 ::lime::app::Application Lib_obj::get_application(){
            	HX_GC_STACKFRAME(&_hx_pos_c4ab5e3027df58c9_27_get_application)
HXDLIN(  27)		if (::hx::IsNull( ::lime::app::Application_obj::_current )) {
HXDLIN(  27)			 ::lime::app::Application_obj::__alloc( HX_CTX );
            		}
HXDLIN(  27)		return ::lime::app::Application_obj::_current;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(Lib_obj,get_application,return )

int Lib_obj::getTimer(){
            	HX_STACKFRAME(&_hx_pos_c4ab5e3027df58c9_32_getTimer)
HXDLIN(  32)		return ::Std_obj::_hx_int((( ::__time_stamp() - ::openfl::Lib_obj::start) * ( (Float)(1000) )));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(Lib_obj,getTimer,return )

 ::Dynamic Lib_obj::as( ::Dynamic v,::hx::Class c){
            	HX_STACKFRAME(&_hx_pos_c4ab5e3027df58c9_36_as)
HXDLIN(  36)		if (::Std_obj::isOfType(v,c)) {
HXDLIN(  36)			return v;
            		}
            		else {
HXDLIN(  36)			return null();
            		}
HXDLIN(  36)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(Lib_obj,as,return )

 ::Dynamic Lib_obj::notImplemented( ::Dynamic pos){
            	HX_STACKFRAME(&_hx_pos_c4ab5e3027df58c9_39_notImplemented)
HXLINE(  40)		::haxe::Log_obj::trace(HX_("OpenFL API not implemented",1f,2e,32,99),pos);
HXLINE(  41)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Lib_obj,notImplemented,return )

void Lib_obj::exit(::hx::Null< int >  __o_code){
            		int code = __o_code.Default(0);
            	HX_STACKFRAME(&_hx_pos_c4ab5e3027df58c9_45_exit)
HXDLIN(  45)		::Sys_obj::exit(code);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Lib_obj,exit,(void))

void Lib_obj::close(){
            	HX_STACKFRAME(&_hx_pos_c4ab5e3027df58c9_49_close)
HXDLIN(  49)		::Sys_obj::exit(0);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(Lib_obj,close,(void))

void Lib_obj::trace( ::Dynamic v, ::Dynamic pos){
            	HX_STACKFRAME(&_hx_pos_c4ab5e3027df58c9_53_trace)
HXDLIN(  53)		::haxe::Log_obj::trace(v,pos);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(Lib_obj,trace,(void))


Lib_obj::Lib_obj()
{
}

bool Lib_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 2:
		if (HX_FIELD_EQ(inName,"as") ) { outValue = as_dyn(); return true; }
		break;
	case 4:
		if (HX_FIELD_EQ(inName,"init") ) { outValue = ( init ); return true; }
		if (HX_FIELD_EQ(inName,"exit") ) { outValue = exit_dyn(); return true; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"start") ) { outValue = ( start ); return true; }
		if (HX_FIELD_EQ(inName,"close") ) { outValue = close_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"trace") ) { outValue = trace_dyn(); return true; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"current") ) { if (inCallProp == ::hx::paccAlways) { outValue = ( get_current() ); return true; } }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"_current") ) { outValue = ( _current ); return true; }
		if (HX_FIELD_EQ(inName,"getTimer") ) { outValue = getTimer_dyn(); return true; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"application") ) { if (inCallProp == ::hx::paccAlways) { outValue = ( get_application() ); return true; } }
		if (HX_FIELD_EQ(inName,"get_current") ) { outValue = get_current_dyn(); return true; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"notImplemented") ) { outValue = notImplemented_dyn(); return true; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"get_application") ) { outValue = get_application_dyn(); return true; }
	}
	return false;
}

bool Lib_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"init") ) { init=ioValue.Cast< bool >(); return true; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"start") ) { start=ioValue.Cast< Float >(); return true; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"_current") ) { _current=ioValue.Cast<  ::openfl::display::Stage >(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *Lib_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo Lib_obj_sStaticStorageInfo[] = {
	{::hx::fsBool,(void *) &Lib_obj::init,HX_("init",10,3b,bb,45)},
	{::hx::fsObject /*  ::openfl::display::Stage */ ,(void *) &Lib_obj::_current,HX_("_current",ba,f5,9b,05)},
	{::hx::fsFloat,(void *) &Lib_obj::start,HX_("start",62,74,0b,84)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static void Lib_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(Lib_obj::init,"init");
	HX_MARK_MEMBER_NAME(Lib_obj::_current,"_current");
	HX_MARK_MEMBER_NAME(Lib_obj::start,"start");
};

#ifdef HXCPP_VISIT_ALLOCS
static void Lib_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(Lib_obj::init,"init");
	HX_VISIT_MEMBER_NAME(Lib_obj::_current,"_current");
	HX_VISIT_MEMBER_NAME(Lib_obj::start,"start");
};

#endif

::hx::Class Lib_obj::__mClass;

static ::String Lib_obj_sStaticFields[] = {
	HX_("init",10,3b,bb,45),
	HX_("_current",ba,f5,9b,05),
	HX_("start",62,74,0b,84),
	HX_("get_current",50,fc,dd,51),
	HX_("get_application",e7,62,20,eb),
	HX_("getTimer",4f,cf,0c,70),
	HX_("as",f2,54,00,00),
	HX_("notImplemented",6f,3a,1a,27),
	HX_("exit",1e,f7,1d,43),
	HX_("close",b8,17,63,48),
	HX_("trace",85,8e,1f,16),
	::String(null())
};

void Lib_obj::__register()
{
	Lib_obj _hx_dummy;
	Lib_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("openfl.Lib",47,43,57,2f);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &Lib_obj::__GetStatic;
	__mClass->mSetStaticField = &Lib_obj::__SetStatic;
	__mClass->mMarkFunc = Lib_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(Lib_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< Lib_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = Lib_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Lib_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Lib_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void Lib_obj::__boot()
{
{
            	HX_STACKFRAME(&_hx_pos_c4ab5e3027df58c9_8_boot)
HXDLIN(   8)		init = false;
            	}
{
            	HX_STACKFRAME(&_hx_pos_c4ab5e3027df58c9_10_boot)
HXDLIN(  10)		_current = null();
            	}
{
            	HX_STACKFRAME(&_hx_pos_c4ab5e3027df58c9_15_boot)
HXDLIN(  15)		start =  ::__time_stamp();
            	}
}

} // end namespace openfl
