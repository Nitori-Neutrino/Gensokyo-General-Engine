// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_gge_engine_win32_Console
#include <gge/engine/win32/Console.h>
#endif
#ifndef INCLUDED_gge_framework_Entry
#include <gge/framework/Entry.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxBasic
#include <gge/framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxG
#include <gge/framework/flixel/FlxG.h>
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

HX_LOCAL_STACK_FRAME(_hx_pos_7bbbe988beeb4f99_32_run,"gge.framework.Entry","run",0x8b85d096,"gge.framework.Entry.run","gge/framework/Entry.hx",32,0x2eb7e167)
HX_LOCAL_STACK_FRAME(_hx_pos_7bbbe988beeb4f99_20_boot,"gge.framework.Entry","boot",0x7ef8bc87,"gge.framework.Entry.boot","gge/framework/Entry.hx",20,0x2eb7e167)
namespace gge{
namespace framework{

void Entry_obj::__construct() { }

Dynamic Entry_obj::__CreateEmpty() { return new Entry_obj; }

void *Entry_obj::_hx_vtable = 0;

Dynamic Entry_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Entry_obj > _hx_result = new Entry_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool Entry_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x63ab5459;
}

::String Entry_obj::lastError;

 ::gge::framework::flixel::FlxGame Entry_obj::run( ::gge::framework::flixel::FlxState initialState,::String __o_title,::hx::Null< int >  __o_width,::hx::Null< int >  __o_height, ::Dynamic __o_targetFPS){
            		::String title = __o_title;
            		if (::hx::IsNull(__o_title)) title = HX_("Gensokyo General Engine v1",f6,43,22,a5);
            		int width = __o_width.Default(1280);
            		int height = __o_height.Default(720);
            		 ::Dynamic targetFPS = __o_targetFPS;
            		if (::hx::IsNull(__o_targetFPS)) targetFPS = 60;
            	HX_GC_STACKFRAME(&_hx_pos_7bbbe988beeb4f99_32_run)
HXDLIN(  32)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE(  33)			::gge::engine::win32::Console_obj::initFromArgs(null());
HXLINE(  34)			 ::gge::framework::flixel::FlxGame game =  ::gge::framework::flixel::FlxGame_obj::__alloc( HX_CTX ,width,height,initialState,title,targetFPS);
HXLINE(  35)			::gge::framework::Entry_obj::lastError = null();
HXLINE(  36)			return game;
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE(  37)				{
HXLINE(  37)					null();
            				}
HXLINE(  38)				::gge::framework::Entry_obj::lastError = ::Std_obj::string(_g);
HXLINE(  41)				if (::hx::IsNull( ::gge::framework::flixel::FlxG_obj::game )) {
HXLINE(  42)					::gge::framework::flixel::FlxG_obj::state = null();
            				}
HXLINE(  44)				HX_STACK_DO_THROW(_g);
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE(  32)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC5(Entry_obj,run,return )


Entry_obj::Entry_obj()
{
}

bool Entry_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"run") ) { outValue = run_dyn(); return true; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"lastError") ) { outValue = ( lastError ); return true; }
	}
	return false;
}

bool Entry_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 9:
		if (HX_FIELD_EQ(inName,"lastError") ) { lastError=ioValue.Cast< ::String >(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *Entry_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo Entry_obj_sStaticStorageInfo[] = {
	{::hx::fsString,(void *) &Entry_obj::lastError,HX_("lastError",92,f9,d6,bf)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static void Entry_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(Entry_obj::lastError,"lastError");
};

#ifdef HXCPP_VISIT_ALLOCS
static void Entry_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(Entry_obj::lastError,"lastError");
};

#endif

::hx::Class Entry_obj::__mClass;

static ::String Entry_obj_sStaticFields[] = {
	HX_("lastError",92,f9,d6,bf),
	HX_("run",4b,e7,56,00),
	::String(null())
};

void Entry_obj::__register()
{
	Entry_obj _hx_dummy;
	Entry_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.Entry",39,08,4c,50);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &Entry_obj::__GetStatic;
	__mClass->mSetStaticField = &Entry_obj::__SetStatic;
	__mClass->mMarkFunc = Entry_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(Entry_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< Entry_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = Entry_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Entry_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Entry_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void Entry_obj::__boot()
{
{
            	HX_STACKFRAME(&_hx_pos_7bbbe988beeb4f99_20_boot)
HXDLIN(  20)		lastError = null();
            	}
}

} // end namespace gge
} // end namespace framework
