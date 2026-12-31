// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED__SmokeTest_GroupProbe
#include <_SmokeTest/GroupProbe.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxBasic
#include <gge/framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_29cd384728b2d5ae_12208_new,"_SmokeTest.GroupProbe","new",0xc88858ef,"_SmokeTest.GroupProbe.new","SmokeTest.hx",12208,0xd6d73a1d)
HX_LOCAL_STACK_FRAME(_hx_pos_29cd384728b2d5ae_12215_update,"_SmokeTest.GroupProbe","update",0x1adb80da,"_SmokeTest.GroupProbe.update","SmokeTest.hx",12215,0xd6d73a1d)
HX_LOCAL_STACK_FRAME(_hx_pos_29cd384728b2d5ae_12221_draw,"_SmokeTest.GroupProbe","draw",0xa8332095,"_SmokeTest.GroupProbe.draw","SmokeTest.hx",12221,0xd6d73a1d)
HX_LOCAL_STACK_FRAME(_hx_pos_29cd384728b2d5ae_12227_destroy,"_SmokeTest.GroupProbe","destroy",0xebeba909,"_SmokeTest.GroupProbe.destroy","SmokeTest.hx",12227,0xd6d73a1d)
namespace _SmokeTest{

void GroupProbe_obj::__construct(){
            	HX_STACKFRAME(&_hx_pos_29cd384728b2d5ae_12208_new)
HXLINE(12211)		this->destroyCount = 0;
HXLINE(12210)		this->drawCount = 0;
HXLINE(12209)		this->updateCount = 0;
HXLINE(12208)		super::__construct();
            	}

Dynamic GroupProbe_obj::__CreateEmpty() { return new GroupProbe_obj; }

void *GroupProbe_obj::_hx_vtable = 0;

Dynamic GroupProbe_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< GroupProbe_obj > _hx_result = new GroupProbe_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool GroupProbe_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x28611b13) {
		return inClassId==(int)0x00000001 || inClassId==(int)0x28611b13;
	} else {
		return inClassId==(int)0x2b0e8871;
	}
}

void GroupProbe_obj::update(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_29cd384728b2d5ae_12215_update)
HXLINE(12216)		this->updateCount++;
HXLINE(12217)		if (::hx::IsNotNull( this->onUpdate )) {
HXLINE(12217)			this->onUpdate(elapsed);
            		}
HXLINE(12218)		this->super::update(elapsed);
            	}


void GroupProbe_obj::draw(){
            	HX_STACKFRAME(&_hx_pos_29cd384728b2d5ae_12221_draw)
HXLINE(12222)		this->drawCount++;
HXLINE(12223)		if (::hx::IsNotNull( this->onDraw )) {
HXLINE(12223)			this->onDraw();
            		}
HXLINE(12224)		this->super::draw();
            	}


void GroupProbe_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_29cd384728b2d5ae_12227_destroy)
HXLINE(12228)		this->destroyCount++;
HXLINE(12229)		this->super::destroy();
            	}



::hx::ObjectPtr< GroupProbe_obj > GroupProbe_obj::__new() {
	::hx::ObjectPtr< GroupProbe_obj > __this = new GroupProbe_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< GroupProbe_obj > GroupProbe_obj::__alloc(::hx::Ctx *_hx_ctx) {
	GroupProbe_obj *__this = (GroupProbe_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(GroupProbe_obj), true, "_SmokeTest.GroupProbe"));
	*(void **)__this = GroupProbe_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

GroupProbe_obj::GroupProbe_obj()
{
}

void GroupProbe_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(GroupProbe);
	HX_MARK_MEMBER_NAME(updateCount,"updateCount");
	HX_MARK_MEMBER_NAME(drawCount,"drawCount");
	HX_MARK_MEMBER_NAME(destroyCount,"destroyCount");
	HX_MARK_MEMBER_NAME(onUpdate,"onUpdate");
	HX_MARK_MEMBER_NAME(onDraw,"onDraw");
	 ::gge::framework::flixel::FlxBasic_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void GroupProbe_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(updateCount,"updateCount");
	HX_VISIT_MEMBER_NAME(drawCount,"drawCount");
	HX_VISIT_MEMBER_NAME(destroyCount,"destroyCount");
	HX_VISIT_MEMBER_NAME(onUpdate,"onUpdate");
	HX_VISIT_MEMBER_NAME(onDraw,"onDraw");
	 ::gge::framework::flixel::FlxBasic_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val GroupProbe_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"draw") ) { return ::hx::Val( draw_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"onDraw") ) { return ::hx::Val( onDraw ); }
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"onUpdate") ) { return ::hx::Val( onUpdate ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"drawCount") ) { return ::hx::Val( drawCount ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"updateCount") ) { return ::hx::Val( updateCount ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"destroyCount") ) { return ::hx::Val( destroyCount ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val GroupProbe_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"onDraw") ) { onDraw=inValue.Cast<  ::Dynamic >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"onUpdate") ) { onUpdate=inValue.Cast<  ::Dynamic >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"drawCount") ) { drawCount=inValue.Cast< int >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"updateCount") ) { updateCount=inValue.Cast< int >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"destroyCount") ) { destroyCount=inValue.Cast< int >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void GroupProbe_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("updateCount",06,ae,fb,2f));
	outFields->push(HX_("drawCount",2b,7a,6e,12));
	outFields->push(HX_("destroyCount",75,3d,63,3c));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo GroupProbe_obj_sMemberStorageInfo[] = {
	{::hx::fsInt,(int)offsetof(GroupProbe_obj,updateCount),HX_("updateCount",06,ae,fb,2f)},
	{::hx::fsInt,(int)offsetof(GroupProbe_obj,drawCount),HX_("drawCount",2b,7a,6e,12)},
	{::hx::fsInt,(int)offsetof(GroupProbe_obj,destroyCount),HX_("destroyCount",75,3d,63,3c)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(GroupProbe_obj,onUpdate),HX_("onUpdate",88,7c,b2,66)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(GroupProbe_obj,onDraw),HX_("onDraw",c3,34,fa,e4)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *GroupProbe_obj_sStaticStorageInfo = 0;
#endif

static ::String GroupProbe_obj_sMemberFields[] = {
	HX_("updateCount",06,ae,fb,2f),
	HX_("drawCount",2b,7a,6e,12),
	HX_("destroyCount",75,3d,63,3c),
	HX_("onUpdate",88,7c,b2,66),
	HX_("onDraw",c3,34,fa,e4),
	HX_("update",09,86,05,87),
	HX_("draw",04,2c,70,42),
	HX_("destroy",fa,2c,86,24),
	::String(null()) };

::hx::Class GroupProbe_obj::__mClass;

void GroupProbe_obj::__register()
{
	GroupProbe_obj _hx_dummy;
	GroupProbe_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("_SmokeTest.GroupProbe",7d,b5,37,42);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(GroupProbe_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< GroupProbe_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = GroupProbe_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = GroupProbe_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace _SmokeTest
