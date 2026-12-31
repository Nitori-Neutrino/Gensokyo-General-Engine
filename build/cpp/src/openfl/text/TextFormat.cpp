// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_openfl_text_TextFormat
#include <openfl/text/TextFormat.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_c5f39c48023aa9de_4_new,"openfl.text.TextFormat","new",0xfdb2c999,"openfl.text.TextFormat.new","openfl/text/TextFormat.hx",4,0xd3329397)
namespace openfl{
namespace text{

void TextFormat_obj::__construct(::String font,::hx::Null< Float >  __o_size,::hx::Null< int >  __o_color,::hx::Null< bool >  __o_bold,::hx::Null< bool >  __o_italic,::hx::Null< bool >  __o_underline,::String __o_url,::String __o_target,::String align,::hx::Null< Float >  __o_leftMargin,::hx::Null< Float >  __o_rightMargin,::hx::Null< Float >  __o_indent,::hx::Null< Float >  __o_leading){
            		Float size = __o_size.Default(12);
            		int color = __o_color.Default(0);
            		bool bold = __o_bold.Default(false);
            		bool italic = __o_italic.Default(false);
            		bool underline = __o_underline.Default(false);
            		::String url = __o_url;
            		if (::hx::IsNull(__o_url)) url = HX_("",00,00,00,00);
            		::String target = __o_target;
            		if (::hx::IsNull(__o_target)) target = HX_("",00,00,00,00);
            		Float leftMargin = __o_leftMargin.Default(0);
            		Float rightMargin = __o_rightMargin.Default(0);
            		Float indent = __o_indent.Default(0);
            		Float leading = __o_leading.Default(0);
            	HX_STACKFRAME(&_hx_pos_c5f39c48023aa9de_4_new)
HXLINE(  16)		this->letterSpacing = ((Float)0);
HXLINE(  30)		this->font = font;
HXLINE(  31)		this->size = size;
HXLINE(  32)		this->color = color;
HXLINE(  33)		this->bold = bold;
HXLINE(  34)		this->italic = italic;
HXLINE(  35)		this->underline = underline;
HXLINE(  36)		this->url = url;
HXLINE(  37)		this->target = target;
HXLINE(  38)		::String _hx_tmp;
HXDLIN(  38)		if (::hx::IsNull( align )) {
HXLINE(  38)			_hx_tmp = HX_("left",07,08,b0,47);
            		}
            		else {
HXLINE(  38)			_hx_tmp = align;
            		}
HXDLIN(  38)		this->align = _hx_tmp;
HXLINE(  39)		this->leftMargin = leftMargin;
HXLINE(  40)		this->rightMargin = rightMargin;
HXLINE(  41)		this->indent = indent;
HXLINE(  42)		this->leading = leading;
            	}

Dynamic TextFormat_obj::__CreateEmpty() { return new TextFormat_obj; }

void *TextFormat_obj::_hx_vtable = 0;

Dynamic TextFormat_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< TextFormat_obj > _hx_result = new TextFormat_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2],inArgs[3],inArgs[4],inArgs[5],inArgs[6],inArgs[7],inArgs[8],inArgs[9],inArgs[10],inArgs[11],inArgs[12]);
	return _hx_result;
}

bool TextFormat_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x2a1c7fe1;
}


TextFormat_obj::TextFormat_obj()
{
}

void TextFormat_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(TextFormat);
	HX_MARK_MEMBER_NAME(align,"align");
	HX_MARK_MEMBER_NAME(bold,"bold");
	HX_MARK_MEMBER_NAME(color,"color");
	HX_MARK_MEMBER_NAME(font,"font");
	HX_MARK_MEMBER_NAME(indent,"indent");
	HX_MARK_MEMBER_NAME(italic,"italic");
	HX_MARK_MEMBER_NAME(leading,"leading");
	HX_MARK_MEMBER_NAME(leftMargin,"leftMargin");
	HX_MARK_MEMBER_NAME(letterSpacing,"letterSpacing");
	HX_MARK_MEMBER_NAME(rightMargin,"rightMargin");
	HX_MARK_MEMBER_NAME(size,"size");
	HX_MARK_MEMBER_NAME(target,"target");
	HX_MARK_MEMBER_NAME(underline,"underline");
	HX_MARK_MEMBER_NAME(url,"url");
	HX_MARK_END_CLASS();
}

void TextFormat_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(align,"align");
	HX_VISIT_MEMBER_NAME(bold,"bold");
	HX_VISIT_MEMBER_NAME(color,"color");
	HX_VISIT_MEMBER_NAME(font,"font");
	HX_VISIT_MEMBER_NAME(indent,"indent");
	HX_VISIT_MEMBER_NAME(italic,"italic");
	HX_VISIT_MEMBER_NAME(leading,"leading");
	HX_VISIT_MEMBER_NAME(leftMargin,"leftMargin");
	HX_VISIT_MEMBER_NAME(letterSpacing,"letterSpacing");
	HX_VISIT_MEMBER_NAME(rightMargin,"rightMargin");
	HX_VISIT_MEMBER_NAME(size,"size");
	HX_VISIT_MEMBER_NAME(target,"target");
	HX_VISIT_MEMBER_NAME(underline,"underline");
	HX_VISIT_MEMBER_NAME(url,"url");
}

::hx::Val TextFormat_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"url") ) { return ::hx::Val( url ); }
		break;
	case 4:
		if (HX_FIELD_EQ(inName,"bold") ) { return ::hx::Val( bold ); }
		if (HX_FIELD_EQ(inName,"font") ) { return ::hx::Val( font ); }
		if (HX_FIELD_EQ(inName,"size") ) { return ::hx::Val( size ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"align") ) { return ::hx::Val( align ); }
		if (HX_FIELD_EQ(inName,"color") ) { return ::hx::Val( color ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"indent") ) { return ::hx::Val( indent ); }
		if (HX_FIELD_EQ(inName,"italic") ) { return ::hx::Val( italic ); }
		if (HX_FIELD_EQ(inName,"target") ) { return ::hx::Val( target ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"leading") ) { return ::hx::Val( leading ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"underline") ) { return ::hx::Val( underline ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"leftMargin") ) { return ::hx::Val( leftMargin ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"rightMargin") ) { return ::hx::Val( rightMargin ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"letterSpacing") ) { return ::hx::Val( letterSpacing ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val TextFormat_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"url") ) { url=inValue.Cast< ::String >(); return inValue; }
		break;
	case 4:
		if (HX_FIELD_EQ(inName,"bold") ) { bold=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"font") ) { font=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"size") ) { size=inValue.Cast< Float >(); return inValue; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"align") ) { align=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"color") ) { color=inValue.Cast< int >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"indent") ) { indent=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"italic") ) { italic=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"target") ) { target=inValue.Cast< ::String >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"leading") ) { leading=inValue.Cast< Float >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"underline") ) { underline=inValue.Cast< bool >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"leftMargin") ) { leftMargin=inValue.Cast< Float >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"rightMargin") ) { rightMargin=inValue.Cast< Float >(); return inValue; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"letterSpacing") ) { letterSpacing=inValue.Cast< Float >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void TextFormat_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("align",c5,56,91,21));
	outFields->push(HX_("bold",85,81,1b,41));
	outFields->push(HX_("color",63,71,5c,4a));
	outFields->push(HX_("font",cf,5d,c0,43));
	outFields->push(HX_("indent",6c,0c,f3,93));
	outFields->push(HX_("italic",f0,2e,64,06));
	outFields->push(HX_("leading",c6,32,61,09));
	outFields->push(HX_("leftMargin",95,2b,7e,e9));
	outFields->push(HX_("letterSpacing",3d,b7,03,f5));
	outFields->push(HX_("rightMargin",2a,3d,f2,23));
	outFields->push(HX_("size",c1,a0,53,4c));
	outFields->push(HX_("target",51,f3,ec,86));
	outFields->push(HX_("underline",0c,15,d1,87));
	outFields->push(HX_("url",6f,2b,59,00));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo TextFormat_obj_sMemberStorageInfo[] = {
	{::hx::fsString,(int)offsetof(TextFormat_obj,align),HX_("align",c5,56,91,21)},
	{::hx::fsBool,(int)offsetof(TextFormat_obj,bold),HX_("bold",85,81,1b,41)},
	{::hx::fsInt,(int)offsetof(TextFormat_obj,color),HX_("color",63,71,5c,4a)},
	{::hx::fsString,(int)offsetof(TextFormat_obj,font),HX_("font",cf,5d,c0,43)},
	{::hx::fsFloat,(int)offsetof(TextFormat_obj,indent),HX_("indent",6c,0c,f3,93)},
	{::hx::fsBool,(int)offsetof(TextFormat_obj,italic),HX_("italic",f0,2e,64,06)},
	{::hx::fsFloat,(int)offsetof(TextFormat_obj,leading),HX_("leading",c6,32,61,09)},
	{::hx::fsFloat,(int)offsetof(TextFormat_obj,leftMargin),HX_("leftMargin",95,2b,7e,e9)},
	{::hx::fsFloat,(int)offsetof(TextFormat_obj,letterSpacing),HX_("letterSpacing",3d,b7,03,f5)},
	{::hx::fsFloat,(int)offsetof(TextFormat_obj,rightMargin),HX_("rightMargin",2a,3d,f2,23)},
	{::hx::fsFloat,(int)offsetof(TextFormat_obj,size),HX_("size",c1,a0,53,4c)},
	{::hx::fsString,(int)offsetof(TextFormat_obj,target),HX_("target",51,f3,ec,86)},
	{::hx::fsBool,(int)offsetof(TextFormat_obj,underline),HX_("underline",0c,15,d1,87)},
	{::hx::fsString,(int)offsetof(TextFormat_obj,url),HX_("url",6f,2b,59,00)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *TextFormat_obj_sStaticStorageInfo = 0;
#endif

static ::String TextFormat_obj_sMemberFields[] = {
	HX_("align",c5,56,91,21),
	HX_("bold",85,81,1b,41),
	HX_("color",63,71,5c,4a),
	HX_("font",cf,5d,c0,43),
	HX_("indent",6c,0c,f3,93),
	HX_("italic",f0,2e,64,06),
	HX_("leading",c6,32,61,09),
	HX_("leftMargin",95,2b,7e,e9),
	HX_("letterSpacing",3d,b7,03,f5),
	HX_("rightMargin",2a,3d,f2,23),
	HX_("size",c1,a0,53,4c),
	HX_("target",51,f3,ec,86),
	HX_("underline",0c,15,d1,87),
	HX_("url",6f,2b,59,00),
	::String(null()) };

::hx::Class TextFormat_obj::__mClass;

void TextFormat_obj::__register()
{
	TextFormat_obj _hx_dummy;
	TextFormat_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("openfl.text.TextFormat",27,09,1e,68);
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

} // end namespace openfl
} // end namespace text
