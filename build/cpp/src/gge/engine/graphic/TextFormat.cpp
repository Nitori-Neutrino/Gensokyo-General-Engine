// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_c91330dcb878b758
#define INCLUDED_c91330dcb878b758
#include "abi/graphic/ABICom.h"
#endif
#ifndef INCLUDED_cc38e941682f86eb
#define INCLUDED_cc38e941682f86eb
#include "abi/graphic/ABIRenderer.h"
#endif
#ifndef INCLUDED_gge_engine_graphic_GraphicsBackend
#include <gge/engine/graphic/GraphicsBackend.h>
#endif
#ifndef INCLUDED_gge_engine_graphic_Renderer
#include <gge/engine/graphic/Renderer.h>
#endif
#ifndef INCLUDED_gge_engine_graphic_TextFormat
#include <gge/engine/graphic/TextFormat.h>
#endif
#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_1c68d4efcf7d74d1_21_new,"gge.engine.graphic.TextFormat","new",0x45787b1f,"gge.engine.graphic.TextFormat.new","gge/engine/graphic/TextFormat.hx",21,0x144a7a70)
HX_LOCAL_STACK_FRAME(_hx_pos_1c68d4efcf7d74d1_31_releaseNative,"gge.engine.graphic.TextFormat","releaseNative",0x0c8f023d,"gge.engine.graphic.TextFormat.releaseNative","gge/engine/graphic/TextFormat.hx",31,0x144a7a70)
HX_LOCAL_STACK_FRAME(_hx_pos_1c68d4efcf7d74d1_34_dispose,"gge.engine.graphic.TextFormat","dispose",0x7a96f6de,"gge.engine.graphic.TextFormat.dispose","gge/engine/graphic/TextFormat.hx",34,0x144a7a70)
HX_LOCAL_STACK_FRAME(_hx_pos_1c68d4efcf7d74d1_41_setAlignment,"gge.engine.graphic.TextFormat","setAlignment",0xf0132842,"gge.engine.graphic.TextFormat.setAlignment","gge/engine/graphic/TextFormat.hx",41,0x144a7a70)
HX_LOCAL_STACK_FRAME(_hx_pos_1c68d4efcf7d74d1_52_setWordWrapping,"gge.engine.graphic.TextFormat","setWordWrapping",0x643c9127,"gge.engine.graphic.TextFormat.setWordWrapping","gge/engine/graphic/TextFormat.hx",52,0x144a7a70)
HX_LOCAL_STACK_FRAME(_hx_pos_1c68d4efcf7d74d1_63_invalidateStale,"gge.engine.graphic.TextFormat","invalidateStale",0xbad2d4dd,"gge.engine.graphic.TextFormat.invalidateStale","gge/engine/graphic/TextFormat.hx",63,0x144a7a70)
namespace gge{
namespace engine{
namespace graphic{

void TextFormat_obj::__construct(::cpp::UInt64 handle){
            	HX_STACKFRAME(&_hx_pos_1c68d4efcf7d74d1_21_new)
HXLINE(  23)		this->owner = null();
HXLINE(  27)		super::__construct(handle,true,false);
            	}

Dynamic TextFormat_obj::__CreateEmpty() { return new TextFormat_obj; }

void *TextFormat_obj::_hx_vtable = 0;

Dynamic TextFormat_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< TextFormat_obj > _hx_result = new TextFormat_obj();
	_hx_result->__construct(inArgs[0]);
	return _hx_result;
}

bool TextFormat_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x262dec7b) {
		return inClassId==(int)0x00000001 || inClassId==(int)0x262dec7b;
	} else {
		return inClassId==(int)0x49b7fc25;
	}
}

void TextFormat_obj::releaseNative(::cpp::UInt64 handle){
            	HX_STACKFRAME(&_hx_pos_1c68d4efcf7d74d1_31_releaseNative)
HXDLIN(  31)		abiComRelease(handle);
            	}


void TextFormat_obj::dispose(){
            	HX_STACKFRAME(&_hx_pos_1c68d4efcf7d74d1_34_dispose)
HXLINE(  35)		if (this->disposed) {
HXLINE(  35)			return;
            		}
HXLINE(  36)		{
HXLINE(  36)			 ::gge::engine::graphic::Renderer current = this->owner;
HXDLIN(  36)			if (::hx::IsNotNull( current )) {
HXLINE(  36)				this->owner = null();
HXDLIN(  36)				current->untrackTextFormat(::hx::ObjectPtr<OBJ_>(this));
            			}
            		}
HXLINE(  37)		this->super::dispose();
            	}


bool TextFormat_obj::setAlignment(int alignment){
            	HX_STACKFRAME(&_hx_pos_1c68d4efcf7d74d1_41_setAlignment)
HXLINE(  42)		if ((( (int)(this->get_handle()) ) == 0)) {
HXLINE(  42)			return false;
            		}
HXLINE(  43)		bool _hx_tmp;
HXDLIN(  43)		if ((alignment >= 0)) {
HXLINE(  43)			_hx_tmp = (alignment > 3);
            		}
            		else {
HXLINE(  43)			_hx_tmp = true;
            		}
HXDLIN(  43)		if (_hx_tmp) {
HXLINE(  44)			this->lastError = (int)-2147024809;
HXLINE(  45)			return false;
            		}
HXLINE(  48)		return this->recordResult(abiRenderTextFormatSetAlignment(this->get_handle(),alignment));
            	}


HX_DEFINE_DYNAMIC_FUNC1(TextFormat_obj,setAlignment,return )

bool TextFormat_obj::setWordWrapping(int wrapping){
            	HX_STACKFRAME(&_hx_pos_1c68d4efcf7d74d1_52_setWordWrapping)
HXLINE(  53)		if ((( (int)(this->get_handle()) ) == 0)) {
HXLINE(  53)			return false;
            		}
HXLINE(  54)		bool _hx_tmp;
HXDLIN(  54)		if ((wrapping >= 0)) {
HXLINE(  54)			_hx_tmp = (wrapping > 2);
            		}
            		else {
HXLINE(  54)			_hx_tmp = true;
            		}
HXDLIN(  54)		if (_hx_tmp) {
HXLINE(  55)			this->lastError = (int)-2147024809;
HXLINE(  56)			return false;
            		}
HXLINE(  59)		return this->recordResult(abiRenderTextFormatSetWordWrapping(this->get_handle(),wrapping));
            	}


HX_DEFINE_DYNAMIC_FUNC1(TextFormat_obj,setWordWrapping,return )

void TextFormat_obj::invalidateStale(){
            	HX_STACKFRAME(&_hx_pos_1c68d4efcf7d74d1_63_invalidateStale)
HXLINE(  64)		this->owner = null();
HXLINE(  65)		this->dispose();
            	}


HX_DEFINE_DYNAMIC_FUNC0(TextFormat_obj,invalidateStale,(void))


::hx::ObjectPtr< TextFormat_obj > TextFormat_obj::__new(::cpp::UInt64 handle) {
	::hx::ObjectPtr< TextFormat_obj > __this = new TextFormat_obj();
	__this->__construct(handle);
	return __this;
}

::hx::ObjectPtr< TextFormat_obj > TextFormat_obj::__alloc(::hx::Ctx *_hx_ctx,::cpp::UInt64 handle) {
	TextFormat_obj *__this = (TextFormat_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(TextFormat_obj), true, "gge.engine.graphic.TextFormat"));
	*(void **)__this = TextFormat_obj::_hx_vtable;
	__this->__construct(handle);
	return __this;
}

TextFormat_obj::TextFormat_obj()
{
}

void TextFormat_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(TextFormat);
	HX_MARK_MEMBER_NAME(owner,"owner");
	HX_MARK_END_CLASS();
}

void TextFormat_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(owner,"owner");
}

::hx::Val TextFormat_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"owner") ) { return ::hx::Val( owner ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"dispose") ) { return ::hx::Val( dispose_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"setAlignment") ) { return ::hx::Val( setAlignment_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"releaseNative") ) { return ::hx::Val( releaseNative_dyn() ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"setWordWrapping") ) { return ::hx::Val( setWordWrapping_dyn() ); }
		if (HX_FIELD_EQ(inName,"invalidateStale") ) { return ::hx::Val( invalidateStale_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val TextFormat_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"owner") ) { owner=inValue.Cast<  ::gge::engine::graphic::Renderer >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void TextFormat_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("owner",33,98,76,38));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo TextFormat_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::gge::engine::graphic::Renderer */ ,(int)offsetof(TextFormat_obj,owner),HX_("owner",33,98,76,38)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *TextFormat_obj_sStaticStorageInfo = 0;
#endif

static ::String TextFormat_obj_sMemberFields[] = {
	HX_("owner",33,98,76,38),
	HX_("releaseNative",be,d2,3f,99),
	HX_("dispose",9f,80,4c,bb),
	HX_("setAlignment",e1,a2,8d,0e),
	HX_("setWordWrapping",e8,43,23,1b),
	HX_("invalidateStale",9e,87,b9,71),
	::String(null()) };

::hx::Class TextFormat_obj::__mClass;

void TextFormat_obj::__register()
{
	TextFormat_obj _hx_dummy;
	TextFormat_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.engine.graphic.TextFormat",ad,ff,7e,c5);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(TextFormat_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< TextFormat_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = TextFormat_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = TextFormat_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace engine
} // end namespace graphic
