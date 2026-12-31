// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_openfl_display_DisplayObject
#include <openfl/display/DisplayObject.h>
#endif
#ifndef INCLUDED_openfl_display_DisplayObjectContainer
#include <openfl/display/DisplayObjectContainer.h>
#endif
#ifndef INCLUDED_openfl_display_Sprite
#include <openfl/display/Sprite.h>
#endif
#ifndef INCLUDED_openfl_events_EventDispatcher
#include <openfl/events/EventDispatcher.h>
#endif
#ifndef INCLUDED_openfl_text_TextField
#include <openfl/text/TextField.h>
#endif
#ifndef INCLUDED_openfl_text_TextFormat
#include <openfl/text/TextFormat.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_d001dbc361c2c159_6_new,"openfl.text.TextField","new",0xbd7676bc,"openfl.text.TextField.new","openfl/text/TextField.hx",6,0xccf02094)
HX_LOCAL_STACK_FRAME(_hx_pos_d001dbc361c2c159_79_set_defaultTextFormat,"openfl.text.TextField","set_defaultTextFormat",0xd70f0624,"openfl.text.TextField.set_defaultTextFormat","openfl/text/TextField.hx",79,0xccf02094)
namespace openfl{
namespace text{

void TextField_obj::__construct(){
            	HX_GC_STACKFRAME(&_hx_pos_d001dbc361c2c159_6_new)
HXLINE(  19)		this->textColor = 0;
HXLINE(  15)		this->selectable = true;
HXLINE(  14)		this->multiline = false;
HXLINE(  13)		this->wordWrap = false;
HXLINE(  37)		super::__construct();
HXLINE(  38)		this->text = HX_("",00,00,00,00);
HXLINE(  39)		this->htmlText = HX_("",00,00,00,00);
HXLINE(  40)		this->set_defaultTextFormat( ::openfl::text::TextFormat_obj::__alloc( HX_CTX ,null(),12,0,null(),null(),null(),null(),null(),null(),null(),null(),null(),null()));
            	}

Dynamic TextField_obj::__CreateEmpty() { return new TextField_obj; }

void *TextField_obj::_hx_vtable = 0;

Dynamic TextField_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< TextField_obj > _hx_result = new TextField_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool TextField_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x4af7dd8e) {
		if (inClassId<=(int)0x1f4df417) {
			if (inClassId<=(int)0x0c89e854) {
				return inClassId==(int)0x00000001 || inClassId==(int)0x0c89e854;
			} else {
				return inClassId==(int)0x1f4df417;
			}
		} else {
			return inClassId==(int)0x4af7dd8e;
		}
	} else {
		return inClassId==(int)0x6b353933 || inClassId==(int)0x7f0de750;
	}
}

 ::openfl::text::TextFormat TextField_obj::set_defaultTextFormat( ::openfl::text::TextFormat value){
            	HX_GC_STACKFRAME(&_hx_pos_d001dbc361c2c159_79_set_defaultTextFormat)
HXLINE(  80)		 ::openfl::text::TextFormat _hx_tmp;
HXDLIN(  80)		if (::hx::IsNull( value )) {
HXLINE(  80)			_hx_tmp =  ::openfl::text::TextFormat_obj::__alloc( HX_CTX ,null(),12,0,null(),null(),null(),null(),null(),null(),null(),null(),null(),null());
            		}
            		else {
HXLINE(  80)			_hx_tmp = value;
            		}
HXDLIN(  80)		this->defaultTextFormat = _hx_tmp;
HXLINE(  81)		if ((this->defaultTextFormat->color != 0)) {
HXLINE(  81)			this->textColor = this->defaultTextFormat->color;
            		}
HXLINE(  82)		return this->defaultTextFormat;
            	}


HX_DEFINE_DYNAMIC_FUNC1(TextField_obj,set_defaultTextFormat,return )


::hx::ObjectPtr< TextField_obj > TextField_obj::__new() {
	::hx::ObjectPtr< TextField_obj > __this = new TextField_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< TextField_obj > TextField_obj::__alloc(::hx::Ctx *_hx_ctx) {
	TextField_obj *__this = (TextField_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(TextField_obj), true, "openfl.text.TextField"));
	*(void **)__this = TextField_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

TextField_obj::TextField_obj()
{
}

void TextField_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(TextField);
	HX_MARK_MEMBER_NAME(text,"text");
	HX_MARK_MEMBER_NAME(htmlText,"htmlText");
	HX_MARK_MEMBER_NAME(defaultTextFormat,"defaultTextFormat");
	HX_MARK_MEMBER_NAME(wordWrap,"wordWrap");
	HX_MARK_MEMBER_NAME(multiline,"multiline");
	HX_MARK_MEMBER_NAME(selectable,"selectable");
	HX_MARK_MEMBER_NAME(textColor,"textColor");
	 ::openfl::display::Sprite_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void TextField_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(text,"text");
	HX_VISIT_MEMBER_NAME(htmlText,"htmlText");
	HX_VISIT_MEMBER_NAME(defaultTextFormat,"defaultTextFormat");
	HX_VISIT_MEMBER_NAME(wordWrap,"wordWrap");
	HX_VISIT_MEMBER_NAME(multiline,"multiline");
	HX_VISIT_MEMBER_NAME(selectable,"selectable");
	HX_VISIT_MEMBER_NAME(textColor,"textColor");
	 ::openfl::display::Sprite_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val TextField_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"text") ) { return ::hx::Val( text ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"htmlText") ) { return ::hx::Val( htmlText ); }
		if (HX_FIELD_EQ(inName,"wordWrap") ) { return ::hx::Val( wordWrap ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"multiline") ) { return ::hx::Val( multiline ); }
		if (HX_FIELD_EQ(inName,"textColor") ) { return ::hx::Val( textColor ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"selectable") ) { return ::hx::Val( selectable ); }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"defaultTextFormat") ) { return ::hx::Val( defaultTextFormat ); }
		break;
	case 21:
		if (HX_FIELD_EQ(inName,"set_defaultTextFormat") ) { return ::hx::Val( set_defaultTextFormat_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val TextField_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"text") ) { text=inValue.Cast< ::String >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"htmlText") ) { htmlText=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"wordWrap") ) { wordWrap=inValue.Cast< bool >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"multiline") ) { multiline=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"textColor") ) { textColor=inValue.Cast< int >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"selectable") ) { selectable=inValue.Cast< bool >(); return inValue; }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"defaultTextFormat") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( set_defaultTextFormat(inValue.Cast<  ::openfl::text::TextFormat >()) );defaultTextFormat=inValue.Cast<  ::openfl::text::TextFormat >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void TextField_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("text",ad,cc,f9,4c));
	outFields->push(HX_("htmlText",b8,1f,38,10));
	outFields->push(HX_("defaultTextFormat",e5,c7,e0,0a));
	outFields->push(HX_("wordWrap",b4,14,db,00));
	outFields->push(HX_("multiline",ed,d2,11,9e));
	outFields->push(HX_("selectable",96,b6,2a,c4));
	outFields->push(HX_("textColor",76,01,4a,e3));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo TextField_obj_sMemberStorageInfo[] = {
	{::hx::fsString,(int)offsetof(TextField_obj,text),HX_("text",ad,cc,f9,4c)},
	{::hx::fsString,(int)offsetof(TextField_obj,htmlText),HX_("htmlText",b8,1f,38,10)},
	{::hx::fsObject /*  ::openfl::text::TextFormat */ ,(int)offsetof(TextField_obj,defaultTextFormat),HX_("defaultTextFormat",e5,c7,e0,0a)},
	{::hx::fsBool,(int)offsetof(TextField_obj,wordWrap),HX_("wordWrap",b4,14,db,00)},
	{::hx::fsBool,(int)offsetof(TextField_obj,multiline),HX_("multiline",ed,d2,11,9e)},
	{::hx::fsBool,(int)offsetof(TextField_obj,selectable),HX_("selectable",96,b6,2a,c4)},
	{::hx::fsInt,(int)offsetof(TextField_obj,textColor),HX_("textColor",76,01,4a,e3)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *TextField_obj_sStaticStorageInfo = 0;
#endif

static ::String TextField_obj_sMemberFields[] = {
	HX_("text",ad,cc,f9,4c),
	HX_("htmlText",b8,1f,38,10),
	HX_("defaultTextFormat",e5,c7,e0,0a),
	HX_("wordWrap",b4,14,db,00),
	HX_("multiline",ed,d2,11,9e),
	HX_("selectable",96,b6,2a,c4),
	HX_("textColor",76,01,4a,e3),
	HX_("set_defaultTextFormat",c8,98,97,dd),
	::String(null()) };

::hx::Class TextField_obj::__mClass;

void TextField_obj::__register()
{
	TextField_obj _hx_dummy;
	TextField_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("openfl.text.TextField",ca,a8,d5,ef);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(TextField_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< TextField_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = TextField_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = TextField_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace openfl
} // end namespace text
