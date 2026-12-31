// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED__SmokeTest_RemovalProbe
#include <_SmokeTest/RemovalProbe.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxBasic
#include <gge/framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_group_FlxTypedGroup
#include <gge/framework/flixel/group/FlxTypedGroup.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_debf4ee951f35162_12193_new,"_SmokeTest.RemovalProbe","new",0xcb480562,"_SmokeTest.RemovalProbe.new","SmokeTest.hx",12193,0xd6d73a1d)
HX_LOCAL_STACK_FRAME(_hx_pos_debf4ee951f35162_12198_update,"_SmokeTest.RemovalProbe","update",0x1632de47,"_SmokeTest.RemovalProbe.update","SmokeTest.hx",12198,0xd6d73a1d)
namespace _SmokeTest{

void RemovalProbe_obj::__construct(){
            	HX_STACKFRAME(&_hx_pos_debf4ee951f35162_12193_new)
HXLINE(12196)		this->removeSelfOnSplice = false;
HXLINE(12194)		this->updateCount = 0;
HXLINE(12193)		super::__construct();
            	}

Dynamic RemovalProbe_obj::__CreateEmpty() { return new RemovalProbe_obj; }

void *RemovalProbe_obj::_hx_vtable = 0;

Dynamic RemovalProbe_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< RemovalProbe_obj > _hx_result = new RemovalProbe_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool RemovalProbe_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x12f1abb2) {
		return inClassId==(int)0x00000001 || inClassId==(int)0x12f1abb2;
	} else {
		return inClassId==(int)0x2b0e8871;
	}
}

void RemovalProbe_obj::update(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_debf4ee951f35162_12198_update)
HXLINE(12199)		this->updateCount++;
HXLINE(12200)		bool _hx_tmp;
HXDLIN(12200)		if (this->removeSelfOnSplice) {
HXLINE(12200)			_hx_tmp = ::hx::IsNotNull( this->group );
            		}
            		else {
HXLINE(12200)			_hx_tmp = false;
            		}
HXDLIN(12200)		if (_hx_tmp) {
HXLINE(12201)			this->removeSelfOnSplice = false;
HXLINE(12202)			this->group->remove(::hx::ObjectPtr<OBJ_>(this),true).StaticCast<  ::_SmokeTest::RemovalProbe >();
            		}
HXLINE(12204)		this->super::update(elapsed);
            	}



::hx::ObjectPtr< RemovalProbe_obj > RemovalProbe_obj::__new() {
	::hx::ObjectPtr< RemovalProbe_obj > __this = new RemovalProbe_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< RemovalProbe_obj > RemovalProbe_obj::__alloc(::hx::Ctx *_hx_ctx) {
	RemovalProbe_obj *__this = (RemovalProbe_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(RemovalProbe_obj), true, "_SmokeTest.RemovalProbe"));
	*(void **)__this = RemovalProbe_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

RemovalProbe_obj::RemovalProbe_obj()
{
}

void RemovalProbe_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(RemovalProbe);
	HX_MARK_MEMBER_NAME(updateCount,"updateCount");
	HX_MARK_MEMBER_NAME(group,"group");
	HX_MARK_MEMBER_NAME(removeSelfOnSplice,"removeSelfOnSplice");
	 ::gge::framework::flixel::FlxBasic_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void RemovalProbe_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(updateCount,"updateCount");
	HX_VISIT_MEMBER_NAME(group,"group");
	HX_VISIT_MEMBER_NAME(removeSelfOnSplice,"removeSelfOnSplice");
	 ::gge::framework::flixel::FlxBasic_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val RemovalProbe_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"group") ) { return ::hx::Val( group ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"updateCount") ) { return ::hx::Val( updateCount ); }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"removeSelfOnSplice") ) { return ::hx::Val( removeSelfOnSplice ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val RemovalProbe_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"group") ) { group=inValue.Cast<  ::gge::framework::flixel::group::FlxTypedGroup >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"updateCount") ) { updateCount=inValue.Cast< int >(); return inValue; }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"removeSelfOnSplice") ) { removeSelfOnSplice=inValue.Cast< bool >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void RemovalProbe_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("updateCount",06,ae,fb,2f));
	outFields->push(HX_("group",3f,b3,f4,99));
	outFields->push(HX_("removeSelfOnSplice",0b,6e,8c,51));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo RemovalProbe_obj_sMemberStorageInfo[] = {
	{::hx::fsInt,(int)offsetof(RemovalProbe_obj,updateCount),HX_("updateCount",06,ae,fb,2f)},
	{::hx::fsObject /*  ::gge::framework::flixel::group::FlxTypedGroup */ ,(int)offsetof(RemovalProbe_obj,group),HX_("group",3f,b3,f4,99)},
	{::hx::fsBool,(int)offsetof(RemovalProbe_obj,removeSelfOnSplice),HX_("removeSelfOnSplice",0b,6e,8c,51)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *RemovalProbe_obj_sStaticStorageInfo = 0;
#endif

static ::String RemovalProbe_obj_sMemberFields[] = {
	HX_("updateCount",06,ae,fb,2f),
	HX_("group",3f,b3,f4,99),
	HX_("removeSelfOnSplice",0b,6e,8c,51),
	HX_("update",09,86,05,87),
	::String(null()) };

::hx::Class RemovalProbe_obj::__mClass;

void RemovalProbe_obj::__register()
{
	RemovalProbe_obj _hx_dummy;
	RemovalProbe_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("_SmokeTest.RemovalProbe",70,6c,85,c2);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(RemovalProbe_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< RemovalProbe_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = RemovalProbe_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = RemovalProbe_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace _SmokeTest
