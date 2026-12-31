// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_c91330dcb878b758
#define INCLUDED_c91330dcb878b758
#include "abi/graphic/ABICom.h"
#endif
#ifndef INCLUDED_gge_engine_graphic_GraphicsBackend
#include <gge/engine/graphic/GraphicsBackend.h>
#endif
#ifndef INCLUDED_gge_engine_graphic_Renderer
#include <gge/engine/graphic/Renderer.h>
#endif
#ifndef INCLUDED_gge_engine_graphic_TextLayout
#include <gge/engine/graphic/TextLayout.h>
#endif
#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_9ef4c57667db6b5b_19_new,"gge.engine.graphic.TextLayout","new",0x20b2d012,"gge.engine.graphic.TextLayout.new","gge/engine/graphic/TextLayout.hx",19,0x590144dd)
HX_LOCAL_STACK_FRAME(_hx_pos_9ef4c57667db6b5b_29_releaseNative,"gge.engine.graphic.TextLayout","releaseNative",0x429a24f0,"gge.engine.graphic.TextLayout.releaseNative","gge/engine/graphic/TextLayout.hx",29,0x590144dd)
HX_LOCAL_STACK_FRAME(_hx_pos_9ef4c57667db6b5b_32_dispose,"gge.engine.graphic.TextLayout","dispose",0x0dea4151,"gge.engine.graphic.TextLayout.dispose","gge/engine/graphic/TextLayout.hx",32,0x590144dd)
HX_LOCAL_STACK_FRAME(_hx_pos_9ef4c57667db6b5b_39_invalidateStale,"gge.engine.graphic.TextLayout","invalidateStale",0xe3f24a50,"gge.engine.graphic.TextLayout.invalidateStale","gge/engine/graphic/TextLayout.hx",39,0x590144dd)
namespace gge{
namespace engine{
namespace graphic{

void TextLayout_obj::__construct(::cpp::UInt64 handle){
            	HX_STACKFRAME(&_hx_pos_9ef4c57667db6b5b_19_new)
HXLINE(  21)		this->owner = null();
HXLINE(  25)		super::__construct(handle,true,false);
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
	if (inClassId<=(int)0x05d9fe60) {
		return inClassId==(int)0x00000001 || inClassId==(int)0x05d9fe60;
	} else {
		return inClassId==(int)0x262dec7b;
	}
}

void TextLayout_obj::releaseNative(::cpp::UInt64 handle){
            	HX_STACKFRAME(&_hx_pos_9ef4c57667db6b5b_29_releaseNative)
HXDLIN(  29)		abiComRelease(handle);
            	}


void TextLayout_obj::dispose(){
            	HX_STACKFRAME(&_hx_pos_9ef4c57667db6b5b_32_dispose)
HXLINE(  33)		if (this->disposed) {
HXLINE(  33)			return;
            		}
HXLINE(  34)		{
HXLINE(  34)			 ::gge::engine::graphic::Renderer current = this->owner;
HXDLIN(  34)			if (::hx::IsNotNull( current )) {
HXLINE(  34)				this->owner = null();
HXDLIN(  34)				current->untrackTextLayout(::hx::ObjectPtr<OBJ_>(this));
            			}
            		}
HXLINE(  35)		this->super::dispose();
            	}


void TextLayout_obj::invalidateStale(){
            	HX_STACKFRAME(&_hx_pos_9ef4c57667db6b5b_39_invalidateStale)
HXLINE(  40)		this->owner = null();
HXLINE(  41)		this->dispose();
            	}


HX_DEFINE_DYNAMIC_FUNC0(TextLayout_obj,invalidateStale,(void))


::hx::ObjectPtr< TextLayout_obj > TextLayout_obj::__new(::cpp::UInt64 handle) {
	::hx::ObjectPtr< TextLayout_obj > __this = new TextLayout_obj();
	__this->__construct(handle);
	return __this;
}

::hx::ObjectPtr< TextLayout_obj > TextLayout_obj::__alloc(::hx::Ctx *_hx_ctx,::cpp::UInt64 handle) {
	TextLayout_obj *__this = (TextLayout_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(TextLayout_obj), true, "gge.engine.graphic.TextLayout"));
	*(void **)__this = TextLayout_obj::_hx_vtable;
	__this->__construct(handle);
	return __this;
}

TextLayout_obj::TextLayout_obj()
{
}

void TextLayout_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(TextLayout);
	HX_MARK_MEMBER_NAME(owner,"owner");
	HX_MARK_END_CLASS();
}

void TextLayout_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(owner,"owner");
}

::hx::Val TextLayout_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"owner") ) { return ::hx::Val( owner ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"dispose") ) { return ::hx::Val( dispose_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"releaseNative") ) { return ::hx::Val( releaseNative_dyn() ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"invalidateStale") ) { return ::hx::Val( invalidateStale_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val TextLayout_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"owner") ) { owner=inValue.Cast<  ::gge::engine::graphic::Renderer >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void TextLayout_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("owner",33,98,76,38));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo TextLayout_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::gge::engine::graphic::Renderer */ ,(int)offsetof(TextLayout_obj,owner),HX_("owner",33,98,76,38)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *TextLayout_obj_sStaticStorageInfo = 0;
#endif

static ::String TextLayout_obj_sMemberFields[] = {
	HX_("owner",33,98,76,38),
	HX_("releaseNative",be,d2,3f,99),
	HX_("dispose",9f,80,4c,bb),
	HX_("invalidateStale",9e,87,b9,71),
	::String(null()) };

::hx::Class TextLayout_obj::__mClass;

void TextLayout_obj::__register()
{
	TextLayout_obj _hx_dummy;
	TextLayout_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.engine.graphic.TextLayout",20,1f,a9,20);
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

} // end namespace gge
} // end namespace engine
} // end namespace graphic
