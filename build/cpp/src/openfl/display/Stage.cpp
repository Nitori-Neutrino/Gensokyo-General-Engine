// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_engine_graphic_Renderer
#include <gge/engine/graphic/Renderer.h>
#endif
#ifndef INCLUDED_openfl_display_DisplayObject
#include <openfl/display/DisplayObject.h>
#endif
#ifndef INCLUDED_openfl_display_DisplayObjectContainer
#include <openfl/display/DisplayObjectContainer.h>
#endif
#ifndef INCLUDED_openfl_display_LoaderInfo
#include <openfl/display/LoaderInfo.h>
#endif
#ifndef INCLUDED_openfl_display_Stage
#include <openfl/display/Stage.h>
#endif
#ifndef INCLUDED_openfl_events_EventDispatcher
#include <openfl/events/EventDispatcher.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_e171466d8d112c10_10_new,"openfl.display.Stage","new",0x908e7106,"openfl.display.Stage.new","openfl/display/Stage.hx",10,0xadca4c2c)
HX_LOCAL_STACK_FRAME(_hx_pos_e171466d8d112c10_61___dispatchEnterFrame,"openfl.display.Stage","__dispatchEnterFrame",0x7cde2309,"openfl.display.Stage.__dispatchEnterFrame","openfl/display/Stage.hx",61,0xadca4c2c)
namespace openfl{
namespace display{

void Stage_obj::__construct( ::gge::engine::graphic::Renderer renderer){
            	HX_GC_STACKFRAME(&_hx_pos_e171466d8d112c10_10_new)
HXLINE(  12)		this->_hx___renderer = null();
HXLINE(  39)		super::__construct();
HXLINE(  40)		this->_hx___renderer = renderer;
HXLINE(  41)		this->loaderInfo =  ::openfl::display::LoaderInfo_obj::__alloc( HX_CTX );
HXLINE(  42)		this->_hx___setStage(::hx::ObjectPtr<OBJ_>(this));
            	}

Dynamic Stage_obj::__CreateEmpty() { return new Stage_obj; }

void *Stage_obj::_hx_vtable = 0;

Dynamic Stage_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Stage_obj > _hx_result = new Stage_obj();
	_hx_result->__construct(inArgs[0]);
	return _hx_result;
}

bool Stage_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x4af7dd8e) {
		if (inClassId<=(int)0x0c89e854) {
			return inClassId==(int)0x00000001 || inClassId==(int)0x0c89e854;
		} else {
			return inClassId==(int)0x4af7dd8e;
		}
	} else {
		return inClassId==(int)0x52748750 || inClassId==(int)0x6b353933;
	}
}

void Stage_obj::_hx___dispatchEnterFrame(Float deltaTime){
            	HX_STACKFRAME(&_hx_pos_e171466d8d112c10_61___dispatchEnterFrame)
HXDLIN(  61)		this->_hx___enterFrame(deltaTime);
            	}


HX_DEFINE_DYNAMIC_FUNC1(Stage_obj,_hx___dispatchEnterFrame,(void))


::hx::ObjectPtr< Stage_obj > Stage_obj::__new( ::gge::engine::graphic::Renderer renderer) {
	::hx::ObjectPtr< Stage_obj > __this = new Stage_obj();
	__this->__construct(renderer);
	return __this;
}

::hx::ObjectPtr< Stage_obj > Stage_obj::__alloc(::hx::Ctx *_hx_ctx, ::gge::engine::graphic::Renderer renderer) {
	Stage_obj *__this = (Stage_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Stage_obj), true, "openfl.display.Stage"));
	*(void **)__this = Stage_obj::_hx_vtable;
	__this->__construct(renderer);
	return __this;
}

Stage_obj::Stage_obj()
{
}

void Stage_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(Stage);
	HX_MARK_MEMBER_NAME(_hx___renderer,"__renderer");
	HX_MARK_MEMBER_NAME(loaderInfo,"loaderInfo");
	 ::openfl::display::DisplayObjectContainer_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void Stage_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(_hx___renderer,"__renderer");
	HX_VISIT_MEMBER_NAME(loaderInfo,"loaderInfo");
	 ::openfl::display::DisplayObjectContainer_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val Stage_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 10:
		if (HX_FIELD_EQ(inName,"__renderer") ) { return ::hx::Val( _hx___renderer ); }
		if (HX_FIELD_EQ(inName,"loaderInfo") ) { return ::hx::Val( loaderInfo ); }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"__dispatchEnterFrame") ) { return ::hx::Val( _hx___dispatchEnterFrame_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val Stage_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 10:
		if (HX_FIELD_EQ(inName,"__renderer") ) { _hx___renderer=inValue.Cast<  ::gge::engine::graphic::Renderer >(); return inValue; }
		if (HX_FIELD_EQ(inName,"loaderInfo") ) { loaderInfo=inValue.Cast<  ::openfl::display::LoaderInfo >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void Stage_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("__renderer",63,38,14,56));
	outFields->push(HX_("loaderInfo",21,b2,e4,b6));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo Stage_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::gge::engine::graphic::Renderer */ ,(int)offsetof(Stage_obj,_hx___renderer),HX_("__renderer",63,38,14,56)},
	{::hx::fsObject /*  ::openfl::display::LoaderInfo */ ,(int)offsetof(Stage_obj,loaderInfo),HX_("loaderInfo",21,b2,e4,b6)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *Stage_obj_sStaticStorageInfo = 0;
#endif

static ::String Stage_obj_sMemberFields[] = {
	HX_("__renderer",63,38,14,56),
	HX_("loaderInfo",21,b2,e4,b6),
	HX_("__dispatchEnterFrame",6f,de,3f,8c),
	::String(null()) };

::hx::Class Stage_obj::__mClass;

void Stage_obj::__register()
{
	Stage_obj _hx_dummy;
	Stage_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("openfl.display.Stage",14,36,7c,5c);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(Stage_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< Stage_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Stage_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Stage_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace openfl
} // end namespace display
