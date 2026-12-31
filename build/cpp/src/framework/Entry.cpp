// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_framework_Entry
#include <framework/Entry.h>
#endif
#ifndef INCLUDED_framework_flixel_FlxBasic
#include <framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_framework_flixel_FlxGame
#include <framework/flixel/FlxGame.h>
#endif
#ifndef INCLUDED_framework_flixel_FlxState
#include <framework/flixel/FlxState.h>
#endif
#ifndef INCLUDED_framework_flixel_group_FlxTypedContainer
#include <framework/flixel/group/FlxTypedContainer.h>
#endif
#ifndef INCLUDED_framework_flixel_group_FlxTypedGroup
#include <framework/flixel/group/FlxTypedGroup.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_bd725f7b436e441f_25_run,"framework.Entry","run",0x7ce2193f,"framework.Entry.run","framework/Entry.hx",25,0x64260c9d)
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
	return inClassId==(int)0x00000001 || inClassId==(int)0x7aaed2b4;
}

int Entry_obj::run( ::framework::flixel::FlxState initialState,::String __o_title,::hx::Null< int >  __o_width,::hx::Null< int >  __o_height, ::Dynamic __o_targetFPS){
            		::String title = __o_title;
            		if (::hx::IsNull(__o_title)) title = HX_("Gensokyo General Engine v1",f6,43,22,a5);
            		int width = __o_width.Default(1280);
            		int height = __o_height.Default(720);
            		 ::Dynamic targetFPS = __o_targetFPS;
            		if (::hx::IsNull(__o_targetFPS)) targetFPS = 60;
            	HX_GC_STACKFRAME(&_hx_pos_bd725f7b436e441f_25_run)
HXDLIN(  25)		return  ::framework::flixel::FlxGame_obj::__alloc( HX_CTX ,width,height,initialState,title,targetFPS)->run(null());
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
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *Entry_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *Entry_obj_sStaticStorageInfo = 0;
#endif

::hx::Class Entry_obj::__mClass;

static ::String Entry_obj_sStaticFields[] = {
	HX_("run",4b,e7,56,00),
	::String(null())
};

void Entry_obj::__register()
{
	Entry_obj _hx_dummy;
	Entry_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("framework.Entry",62,88,fa,6c);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &Entry_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(Entry_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< Entry_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Entry_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Entry_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace framework
