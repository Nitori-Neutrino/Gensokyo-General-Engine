// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_c91330dcb878b758
#define INCLUDED_c91330dcb878b758
#include "abi/graphic/ABICom.h"
#endif
#ifndef INCLUDED_engine_graphic_TextLayout
#include <engine/graphic/TextLayout.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_6355f29f1d79c599_17_new,"engine.graphic.TextLayout","new",0x7e0de5fb,"engine.graphic.TextLayout.new","engine/graphic/TextLayout.hx",17,0x6eddcf93)
HX_LOCAL_STACK_FRAME(_hx_pos_6355f29f1d79c599_20_destroy,"engine.graphic.TextLayout","destroy",0xb08aac15,"engine.graphic.TextLayout.destroy","engine/graphic/TextLayout.hx",20,0x6eddcf93)
namespace engine{
namespace graphic{

void TextLayout_obj::__construct(::cpp::UInt64 handle){
            	HX_STACKFRAME(&_hx_pos_6355f29f1d79c599_17_new)
HXDLIN(  17)		this->handle = handle;
            	}

Dynamic TextLayout_obj::__CreateEmpty() { return new TextLayout_obj; }

void *TextLayout_obj::_hx_vtable = 0;

Dynamic TextLayout_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< TextLayout_obj > _hx_result = new TextLayout_obj();
	_hx_result->__construct(inArgs[0]);
	return _hx_result;
}

bool TextLayout_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x0bd61e75;
}

void TextLayout_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_6355f29f1d79c599_20_destroy)
HXLINE(  21)		if ((( (int)(this->handle) ) == 0)) {
HXLINE(  21)			return;
            		}
HXLINE(  23)		abiComRelease(this->handle);
HXLINE(  24)		this->handle = ( (::cpp::UInt64)(0) );
            	}


HX_DEFINE_DYNAMIC_FUNC0(TextLayout_obj,destroy,(void))


::hx::ObjectPtr< TextLayout_obj > TextLayout_obj::__new(::cpp::UInt64 handle) {
	::hx::ObjectPtr< TextLayout_obj > __this = new TextLayout_obj();
	__this->__construct(handle);
	return __this;
}

::hx::ObjectPtr< TextLayout_obj > TextLayout_obj::__alloc(::hx::Ctx *_hx_ctx,::cpp::UInt64 handle) {
	TextLayout_obj *__this = (TextLayout_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(TextLayout_obj), false, "engine.graphic.TextLayout"));
	*(void **)__this = TextLayout_obj::_hx_vtable;
	__this->__construct(handle);
	return __this;
}

TextLayout_obj::TextLayout_obj()
{
}

::hx::Val TextLayout_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"handle") ) { return ::hx::Val( handle ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val TextLayout_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"handle") ) { handle=inValue.Cast< ::cpp::UInt64 >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void TextLayout_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("handle",a8,83,fd,b7));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo TextLayout_obj_sMemberStorageInfo[] = {
	{::hx::fsUnknown /* ::cpp::UInt64 */ ,(int)offsetof(TextLayout_obj,handle),HX_("handle",a8,83,fd,b7)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *TextLayout_obj_sStaticStorageInfo = 0;
#endif

static ::String TextLayout_obj_sMemberFields[] = {
	HX_("handle",a8,83,fd,b7),
	HX_("destroy",fa,2c,86,24),
	::String(null()) };

::hx::Class TextLayout_obj::__mClass;

void TextLayout_obj::__register()
{
	TextLayout_obj _hx_dummy;
	TextLayout_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("engine.graphic.TextLayout",89,cc,16,fc);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(TextLayout_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< TextLayout_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = TextLayout_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = TextLayout_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace engine
} // end namespace graphic
