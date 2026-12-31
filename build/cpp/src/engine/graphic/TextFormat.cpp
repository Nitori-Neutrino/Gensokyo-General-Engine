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
#ifndef INCLUDED_engine_graphic_TextFormat
#include <engine/graphic/TextFormat.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_2bd201b3fb3a48fc_17_new,"engine.graphic.TextFormat","new",0xa2d39108,"engine.graphic.TextFormat.new","engine/graphic/TextFormat.hx",17,0x2a270526)
HX_LOCAL_STACK_FRAME(_hx_pos_2bd201b3fb3a48fc_21_setAlignment,"engine.graphic.TextFormat","setAlignment",0xaef48d39,"engine.graphic.TextFormat.setAlignment","engine/graphic/TextFormat.hx",21,0x2a270526)
HX_LOCAL_STACK_FRAME(_hx_pos_2bd201b3fb3a48fc_34_destroy,"engine.graphic.TextFormat","destroy",0x1d3761a2,"engine.graphic.TextFormat.destroy","engine/graphic/TextFormat.hx",34,0x2a270526)
namespace engine{
namespace graphic{

void TextFormat_obj::__construct(::cpp::UInt64 handle){
            	HX_STACKFRAME(&_hx_pos_2bd201b3fb3a48fc_17_new)
HXDLIN(  17)		this->handle = handle;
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
	return inClassId==(int)0x00000001 || inClassId==(int)0x7008ecca;
}

bool TextFormat_obj::setAlignment(int alignment){
            	HX_STACKFRAME(&_hx_pos_2bd201b3fb3a48fc_21_setAlignment)
HXLINE(  22)		if ((( (int)(this->handle) ) == 0)) {
HXLINE(  22)			return false;
            		}
HXLINE(  24)		return (abiRenderTextFormatSetAlignment(this->handle,alignment) >= 0);
            	}


HX_DEFINE_DYNAMIC_FUNC1(TextFormat_obj,setAlignment,return )

void TextFormat_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_2bd201b3fb3a48fc_34_destroy)
HXLINE(  35)		if ((( (int)(this->handle) ) == 0)) {
HXLINE(  35)			return;
            		}
HXLINE(  37)		abiComRelease(this->handle);
HXLINE(  38)		this->handle = ( (::cpp::UInt64)(0) );
            	}


HX_DEFINE_DYNAMIC_FUNC0(TextFormat_obj,destroy,(void))


::hx::ObjectPtr< TextFormat_obj > TextFormat_obj::__new(::cpp::UInt64 handle) {
	::hx::ObjectPtr< TextFormat_obj > __this = new TextFormat_obj();
	__this->__construct(handle);
	return __this;
}

::hx::ObjectPtr< TextFormat_obj > TextFormat_obj::__alloc(::hx::Ctx *_hx_ctx,::cpp::UInt64 handle) {
	TextFormat_obj *__this = (TextFormat_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(TextFormat_obj), false, "engine.graphic.TextFormat"));
	*(void **)__this = TextFormat_obj::_hx_vtable;
	__this->__construct(handle);
	return __this;
}

TextFormat_obj::TextFormat_obj()
{
}

::hx::Val TextFormat_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"handle") ) { return ::hx::Val( handle ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"setAlignment") ) { return ::hx::Val( setAlignment_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val TextFormat_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"handle") ) { handle=inValue.Cast< ::cpp::UInt64 >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void TextFormat_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("handle",a8,83,fd,b7));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo TextFormat_obj_sMemberStorageInfo[] = {
	{::hx::fsUnknown /* ::cpp::UInt64 */ ,(int)offsetof(TextFormat_obj,handle),HX_("handle",a8,83,fd,b7)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *TextFormat_obj_sStaticStorageInfo = 0;
#endif

static ::String TextFormat_obj_sMemberFields[] = {
	HX_("handle",a8,83,fd,b7),
	HX_("setAlignment",e1,a2,8d,0e),
	HX_("destroy",fa,2c,86,24),
	::String(null()) };

::hx::Class TextFormat_obj::__mClass;

void TextFormat_obj::__register()
{
	TextFormat_obj _hx_dummy;
	TextFormat_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("engine.graphic.TextFormat",16,ad,ec,a0);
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

} // end namespace engine
} // end namespace graphic
