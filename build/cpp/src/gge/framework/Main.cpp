// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_Sys
#include <Sys.h>
#endif
#ifndef INCLUDED_gge_engine_win32_Console
#include <gge/engine/win32/Console.h>
#endif
#ifndef INCLUDED_gge_framework_Entry
#include <gge/framework/Entry.h>
#endif
#ifndef INCLUDED_gge_framework_IntroState
#include <gge/framework/IntroState.h>
#endif
#ifndef INCLUDED_gge_framework_Main
#include <gge/framework/Main.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxBasic
#include <gge/framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxGame
#include <gge/framework/flixel/FlxGame.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxState
#include <gge/framework/flixel/FlxState.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_group_FlxTypedContainer
#include <gge/framework/flixel/group/FlxTypedContainer.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_group_FlxTypedGroup
#include <gge/framework/flixel/group/FlxTypedGroup.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
#ifndef INCLUDED_haxe_io_Output
#include <haxe/io/Output.h>
#endif
#ifndef INCLUDED_soku_Menu
#include <soku/Menu.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_2fd76d2effc73040_236_main,"gge.framework.Main","main",0xd331bfd5,"gge.framework.Main.main","gge/framework/Main.hx",236,0x0ee1e4aa)
namespace gge{
namespace framework{

void Main_obj::__construct() { }

Dynamic Main_obj::__CreateEmpty() { return new Main_obj; }

void *Main_obj::_hx_vtable = 0;

Dynamic Main_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Main_obj > _hx_result = new Main_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool Main_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x0c66d85e;
}

void Main_obj::main(){
            	HX_GC_STACKFRAME(&_hx_pos_2fd76d2effc73040_236_main)
HXLINE( 242)		::gge::engine::win32::Console_obj::initFromArgs(null());
HXLINE( 243)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 244)			 ::gge::framework::flixel::FlxGame mainGame = ::gge::framework::Entry_obj::run( ::gge::framework::IntroState_obj::__alloc( HX_CTX , ::soku::Menu_obj::__alloc( HX_CTX )),HX_("Gensokyo General Engine v1",f6,43,22,a5),1280,960,null());
HXLINE( 245)			mainGame->setFramerate(60,144);
HXLINE( 246)			int exitCode = mainGame->run(null());
HXLINE( 247)			if ((exitCode != 0)) {
HXLINE( 247)				::Sys_obj::exit(exitCode);
            			}
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 248)				{
HXLINE( 248)					null();
            				}
HXLINE( 249)				::Sys_obj::println((HX_W(u"[G2E] \u542f\u52a8\u5931\u8d25: ",4b4e,fbc5) + ::Std_obj::string(_g)));
HXLINE( 250)				::Sys_obj::_hx_stdout()->flush();
HXLINE( 251)				::Sys_obj::exit(1);
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(Main_obj,main,(void))


Main_obj::Main_obj()
{
}

bool Main_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"main") ) { outValue = main_dyn(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *Main_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *Main_obj_sStaticStorageInfo = 0;
#endif

::hx::Class Main_obj::__mClass;

static ::String Main_obj_sStaticFields[] = {
	HX_("main",39,38,56,48),
	::String(null())
};

void Main_obj::__register()
{
	Main_obj _hx_dummy;
	Main_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.Main",52,fe,5d,8f);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &Main_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(Main_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< Main_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Main_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Main_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
