// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_7c9598d9d425eb8a
#define INCLUDED_7c9598d9d425eb8a
#include "abi/object/ABIObject.h"
#endif
#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_engine_graphic_Renderer
#include <engine/graphic/Renderer.h>
#endif
#ifndef INCLUDED_engine_graphic_TextFormat
#include <engine/graphic/TextFormat.h>
#endif
#ifndef INCLUDED_framework_flixel_FlxBasic
#include <framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_framework_flixel_FlxG
#include <framework/flixel/FlxG.h>
#endif
#ifndef INCLUDED_framework_flixel_FlxObject
#include <framework/flixel/FlxObject.h>
#endif
#ifndef INCLUDED_framework_flixel_FlxText
#include <framework/flixel/FlxText.h>
#endif
#ifndef INCLUDED_framework_object_Object
#include <framework/object/Object.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_5de2f8d1096c7ddc_19_new,"framework.flixel.FlxText","new",0xb73d476f,"framework.flixel.FlxText.new","framework/flixel/FlxText.hx",19,0x416d1501)
HX_LOCAL_STACK_FRAME(_hx_pos_5de2f8d1096c7ddc_48_draw,"framework.flixel.FlxText","draw",0x97cee215,"framework.flixel.FlxText.draw","framework/flixel/FlxText.hx",48,0x416d1501)
namespace framework{
namespace flixel{

void FlxText_obj::__construct(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y, ::Dynamic __o_fieldWidth,::String __o_text, ::Dynamic __o_size){
            		Float x = __o_x.Default(0);
            		Float y = __o_y.Default(0);
            		 ::Dynamic fieldWidth = __o_fieldWidth;
            		if (::hx::IsNull(__o_fieldWidth)) fieldWidth = 0;
            		::String text = __o_text;
            		if (::hx::IsNull(__o_text)) text = HX_("",00,00,00,00);
            		 ::Dynamic size = __o_size;
            		if (::hx::IsNull(__o_size)) size = 12;
            	HX_STACKFRAME(&_hx_pos_5de2f8d1096c7ddc_19_new)
HXLINE(  35)		this->fieldWidth = ((Float)0);
HXLINE(  38)		super::__construct(x,y,0,0,null());
HXLINE(  40)		{
HXLINE(  40)			Float value = ( (Float)(fieldWidth) );
HXDLIN(  40)			Float _hx_tmp;
HXDLIN(  40)			if ((value > 0)) {
HXLINE(  40)				_hx_tmp = value;
            			}
            			else {
HXLINE(  40)				_hx_tmp = ( (Float)(0) );
            			}
HXDLIN(  40)			this->fieldWidth = _hx_tmp;
            		}
HXLINE(  41)		::String _hx_tmp1;
HXDLIN(  41)		if (::hx::IsNotNull( text )) {
HXLINE(  41)			_hx_tmp1 = text;
            		}
            		else {
HXLINE(  41)			_hx_tmp1 = HX_("",00,00,00,00);
            		}
HXDLIN(  41)		this->text = _hx_tmp1;
HXLINE(  42)		this->size = ( (Float)(size) );
HXLINE(  43)		this->font = HX_("Consolas",e0,b9,09,7c);
HXLINE(  44)		this->color = -1;
HXLINE(  45)		this->alignment = 0;
            	}

Dynamic FlxText_obj::__CreateEmpty() { return new FlxText_obj; }

void *FlxText_obj::_hx_vtable = 0;

Dynamic FlxText_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxText_obj > _hx_result = new FlxText_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2],inArgs[3],inArgs[4]);
	return _hx_result;
}

bool FlxText_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x515f7916) {
		if (inClassId<=(int)0x17521983) {
			return inClassId==(int)0x00000001 || inClassId==(int)0x17521983;
		} else {
			return inClassId==(int)0x515f7916;
		}
	} else {
		return inClassId==(int)0x5b7c4345;
	}
}

void FlxText_obj::draw(){
            	HX_STACKFRAME(&_hx_pos_5de2f8d1096c7ddc_48_draw)
HXLINE(  49)		bool _hx_tmp;
HXDLIN(  49)		bool _hx_tmp1;
HXDLIN(  49)		if (this->visible) {
HXLINE(  49)			if (this->exists) {
HXLINE(  49)				_hx_tmp1 = !(this->destroyed);
            			}
            			else {
HXLINE(  49)				_hx_tmp1 = false;
            			}
            		}
            		else {
HXLINE(  49)			_hx_tmp1 = false;
            		}
HXDLIN(  49)		if (_hx_tmp1) {
HXLINE(  49)			_hx_tmp = (this->text.length == 0);
            		}
            		else {
HXLINE(  49)			_hx_tmp = true;
            		}
HXDLIN(  49)		if (_hx_tmp) {
HXLINE(  49)			return;
            		}
HXLINE(  51)		 ::engine::graphic::Renderer renderer = ::framework::flixel::FlxG_obj::renderer;
HXLINE(  52)		bool _hx_tmp2;
HXDLIN(  52)		if (::hx::IsNotNull( renderer )) {
HXLINE(  52)			_hx_tmp2 = (( (int)(::framework::flixel::FlxG_obj::rendererHandle) ) == 0);
            		}
            		else {
HXLINE(  52)			_hx_tmp2 = true;
            		}
HXDLIN(  52)		if (_hx_tmp2) {
HXLINE(  52)			return;
            		}
HXLINE(  54)		 ::engine::graphic::TextFormat format = ::framework::flixel::FlxG_obj::acquireTextFormat(this->font,this->size,this->alignment);
HXLINE(  55)		if (::hx::IsNull( format )) {
HXLINE(  55)			return;
            		}
HXLINE(  57)		::cpp::UInt64 brush = ::framework::flixel::FlxG_obj::acquireTextBrush(this->color);
HXLINE(  58)		if ((( (int)(brush) ) == 0)) {
HXLINE(  58)			return;
            		}
HXLINE(  60)		Float left;
HXDLIN(  60)		if (::hx::IsNull( this->nativeObject )) {
HXLINE(  60)			left = ( (Float)(0) );
            		}
            		else {
HXLINE(  60)			left = ( (Float)(abiObjectGetX(this->nativeObject->handle)) );
            		}
HXLINE(  61)		Float top;
HXDLIN(  61)		if (::hx::IsNull( this->nativeObject )) {
HXLINE(  61)			top = ( (Float)(0) );
            		}
            		else {
HXLINE(  61)			top = ( (Float)(abiObjectGetY(this->nativeObject->handle)) );
            		}
HXLINE(  62)		Float right;
HXDLIN(  62)		if ((this->fieldWidth > 0)) {
HXLINE(  62)			right = (left + this->fieldWidth);
            		}
            		else {
HXLINE(  62)			right = (left + ::Math_obj::max(( (Float)(1) ),(( (Float)(::framework::flixel::FlxG_obj::width) ) - left)));
            		}
HXLINE(  66)		renderer->drawText(this->text,format,brush,left,top,right,(top + ::Math_obj::max((this->size * ( (Float)(2) )),(( (Float)(::framework::flixel::FlxG_obj::height) ) - top))),null(),null());
            	}



::hx::ObjectPtr< FlxText_obj > FlxText_obj::__new(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y, ::Dynamic __o_fieldWidth,::String __o_text, ::Dynamic __o_size) {
	::hx::ObjectPtr< FlxText_obj > __this = new FlxText_obj();
	__this->__construct(__o_x,__o_y,__o_fieldWidth,__o_text,__o_size);
	return __this;
}

::hx::ObjectPtr< FlxText_obj > FlxText_obj::__alloc(::hx::Ctx *_hx_ctx,::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y, ::Dynamic __o_fieldWidth,::String __o_text, ::Dynamic __o_size) {
	FlxText_obj *__this = (FlxText_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxText_obj), true, "framework.flixel.FlxText"));
	*(void **)__this = FlxText_obj::_hx_vtable;
	__this->__construct(__o_x,__o_y,__o_fieldWidth,__o_text,__o_size);
	return __this;
}

FlxText_obj::FlxText_obj()
{
}

void FlxText_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxText);
	HX_MARK_MEMBER_NAME(text,"text");
	HX_MARK_MEMBER_NAME(font,"font");
	HX_MARK_MEMBER_NAME(size,"size");
	HX_MARK_MEMBER_NAME(color,"color");
	HX_MARK_MEMBER_NAME(alignment,"alignment");
	HX_MARK_MEMBER_NAME(fieldWidth,"fieldWidth");
	 ::framework::flixel::FlxObject_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void FlxText_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(text,"text");
	HX_VISIT_MEMBER_NAME(font,"font");
	HX_VISIT_MEMBER_NAME(size,"size");
	HX_VISIT_MEMBER_NAME(color,"color");
	HX_VISIT_MEMBER_NAME(alignment,"alignment");
	HX_VISIT_MEMBER_NAME(fieldWidth,"fieldWidth");
	 ::framework::flixel::FlxObject_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val FlxText_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"text") ) { return ::hx::Val( text ); }
		if (HX_FIELD_EQ(inName,"font") ) { return ::hx::Val( font ); }
		if (HX_FIELD_EQ(inName,"size") ) { return ::hx::Val( size ); }
		if (HX_FIELD_EQ(inName,"draw") ) { return ::hx::Val( draw_dyn() ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"color") ) { return ::hx::Val( color ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"alignment") ) { return ::hx::Val( alignment ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"fieldWidth") ) { return ::hx::Val( fieldWidth ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxText_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"text") ) { text=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"font") ) { font=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"size") ) { size=inValue.Cast< Float >(); return inValue; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"color") ) { color=inValue.Cast< int >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"alignment") ) { alignment=inValue.Cast< int >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"fieldWidth") ) { fieldWidth=inValue.Cast< Float >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxText_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("text",ad,cc,f9,4c));
	outFields->push(HX_("font",cf,5d,c0,43));
	outFields->push(HX_("size",c1,a0,53,4c));
	outFields->push(HX_("color",63,71,5c,4a));
	outFields->push(HX_("alignment",e3,e2,3d,ea));
	outFields->push(HX_("fieldWidth",ec,2e,e5,97));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxText_obj_sMemberStorageInfo[] = {
	{::hx::fsString,(int)offsetof(FlxText_obj,text),HX_("text",ad,cc,f9,4c)},
	{::hx::fsString,(int)offsetof(FlxText_obj,font),HX_("font",cf,5d,c0,43)},
	{::hx::fsFloat,(int)offsetof(FlxText_obj,size),HX_("size",c1,a0,53,4c)},
	{::hx::fsInt,(int)offsetof(FlxText_obj,color),HX_("color",63,71,5c,4a)},
	{::hx::fsInt,(int)offsetof(FlxText_obj,alignment),HX_("alignment",e3,e2,3d,ea)},
	{::hx::fsFloat,(int)offsetof(FlxText_obj,fieldWidth),HX_("fieldWidth",ec,2e,e5,97)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxText_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxText_obj_sMemberFields[] = {
	HX_("text",ad,cc,f9,4c),
	HX_("font",cf,5d,c0,43),
	HX_("size",c1,a0,53,4c),
	HX_("color",63,71,5c,4a),
	HX_("alignment",e3,e2,3d,ea),
	HX_("fieldWidth",ec,2e,e5,97),
	HX_("draw",04,2c,70,42),
	::String(null()) };

::hx::Class FlxText_obj::__mClass;

void FlxText_obj::__register()
{
	FlxText_obj _hx_dummy;
	FlxText_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("framework.flixel.FlxText",fd,63,33,2b);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxText_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxText_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxText_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxText_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace framework
} // end namespace flixel
