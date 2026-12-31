// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_framework_flixel_FlxBasic
#include <gge/framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxObject
#include <gge/framework/flixel/FlxObject.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxSprite
#include <gge/framework/flixel/FlxSprite.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_text_FlxText
#include <gge/framework/flixel/text/FlxText.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_text__FlxText_FlxTextFieldCompat
#include <gge/framework/flixel/text/_FlxText/FlxTextFieldCompat.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_49b00dc02b177d9b_1146_new,"gge.framework.flixel.text._FlxText.FlxTextFieldCompat","new",0x04267575,"gge.framework.flixel.text._FlxText.FlxTextFieldCompat.new","gge/framework/flixel/text/FlxText.hx",1146,0x77f65369)
HX_LOCAL_STACK_FRAME(_hx_pos_49b00dc02b177d9b_1164_updateMetrics,"gge.framework.flixel.text._FlxText.FlxTextFieldCompat","updateMetrics",0xa3f4b88f,"gge.framework.flixel.text._FlxText.FlxTextFieldCompat.updateMetrics","gge/framework/flixel/text/FlxText.hx",1164,0x77f65369)
HX_LOCAL_STACK_FRAME(_hx_pos_49b00dc02b177d9b_1170_setSelection,"gge.framework.flixel.text._FlxText.FlxTextFieldCompat","setSelection",0x69b74895,"gge.framework.flixel.text._FlxText.FlxTextFieldCompat.setSelection","gge/framework/flixel/text/FlxText.hx",1170,0x77f65369)
HX_LOCAL_STACK_FRAME(_hx_pos_49b00dc02b177d9b_1171_setTextFormat,"gge.framework.flixel.text._FlxText.FlxTextFieldCompat","setTextFormat",0x81a8ff5b,"gge.framework.flixel.text._FlxText.FlxTextFieldCompat.setTextFormat","gge/framework/flixel/text/FlxText.hx",1171,0x77f65369)
HX_LOCAL_STACK_FRAME(_hx_pos_49b00dc02b177d9b_1172_getLineLength,"gge.framework.flixel.text._FlxText.FlxTextFieldCompat","getLineLength",0x7bd39d85,"gge.framework.flixel.text._FlxText.FlxTextFieldCompat.getLineLength","gge/framework/flixel/text/FlxText.hx",1172,0x77f65369)
HX_LOCAL_STACK_FRAME(_hx_pos_49b00dc02b177d9b_1173_getLineText,"gge.framework.flixel.text._FlxText.FlxTextFieldCompat","getLineText",0xbc641f8c,"gge.framework.flixel.text._FlxText.FlxTextFieldCompat.getLineText","gge/framework/flixel/text/FlxText.hx",1173,0x77f65369)
HX_LOCAL_STACK_FRAME(_hx_pos_49b00dc02b177d9b_1174_getLineOffset,"gge.framework.flixel.text._FlxText.FlxTextFieldCompat","getLineOffset",0x3d0ba032,"gge.framework.flixel.text._FlxText.FlxTextFieldCompat.getLineOffset","gge/framework/flixel/text/FlxText.hx",1174,0x77f65369)
HX_LOCAL_STACK_FRAME(_hx_pos_49b00dc02b177d9b_1175_getLineIndexAtPoint,"gge.framework.flixel.text._FlxText.FlxTextFieldCompat","getLineIndexAtPoint",0xc47dbb4a,"gge.framework.flixel.text._FlxText.FlxTextFieldCompat.getLineIndexAtPoint","gge/framework/flixel/text/FlxText.hx",1175,0x77f65369)
namespace gge{
namespace framework{
namespace flixel{
namespace text{
namespace _FlxText{

void FlxTextFieldCompat_obj::__construct( ::gge::framework::flixel::text::FlxText owner){
            	HX_STACKFRAME(&_hx_pos_49b00dc02b177d9b_1146_new)
HXLINE(1156)		this->textHeight = ((Float)0);
HXLINE(1155)		this->textWidth = ((Float)0);
HXLINE(1154)		this->numLines = 1;
HXLINE(1150)		this->maxScrollV = ((Float)0);
HXLINE(1149)		this->maxScrollH = ((Float)0);
HXLINE(1148)		this->scrollV = ((Float)0);
HXLINE(1147)		this->scrollH = ((Float)0);
HXLINE(1161)		this->owner = owner;
            	}

Dynamic FlxTextFieldCompat_obj::__CreateEmpty() { return new FlxTextFieldCompat_obj; }

void *FlxTextFieldCompat_obj::_hx_vtable = 0;

Dynamic FlxTextFieldCompat_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxTextFieldCompat_obj > _hx_result = new FlxTextFieldCompat_obj();
	_hx_result->__construct(inArgs[0]);
	return _hx_result;
}

bool FlxTextFieldCompat_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x248ffa7f;
}

void FlxTextFieldCompat_obj::updateMetrics(int lines,Float width,Float height){
            	HX_STACKFRAME(&_hx_pos_49b00dc02b177d9b_1164_updateMetrics)
HXLINE(1165)		this->numLines = lines;
HXLINE(1166)		this->textWidth = width;
HXLINE(1167)		this->textHeight = height;
            	}


HX_DEFINE_DYNAMIC_FUNC3(FlxTextFieldCompat_obj,updateMetrics,(void))

void FlxTextFieldCompat_obj::setSelection(int beginIndex,int endIndex){
            	HX_STACKFRAME(&_hx_pos_49b00dc02b177d9b_1170_setSelection)
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxTextFieldCompat_obj,setSelection,(void))

void FlxTextFieldCompat_obj::setTextFormat( ::Dynamic format, ::Dynamic beginIndex, ::Dynamic endIndex){
            	HX_STACKFRAME(&_hx_pos_49b00dc02b177d9b_1171_setTextFormat)
            	}


HX_DEFINE_DYNAMIC_FUNC3(FlxTextFieldCompat_obj,setTextFormat,(void))

int FlxTextFieldCompat_obj::getLineLength(int lineIndex){
            	HX_STACKFRAME(&_hx_pos_49b00dc02b177d9b_1172_getLineLength)
HXDLIN(1172)		if (::hx::IsNull( this->owner )) {
HXDLIN(1172)			return 0;
            		}
            		else {
HXDLIN(1172)			return this->owner->getLineLength(lineIndex);
            		}
HXDLIN(1172)		return 0;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTextFieldCompat_obj,getLineLength,return )

::String FlxTextFieldCompat_obj::getLineText(int lineIndex){
            	HX_STACKFRAME(&_hx_pos_49b00dc02b177d9b_1173_getLineText)
HXDLIN(1173)		if (::hx::IsNull( this->owner )) {
HXDLIN(1173)			return HX_("",00,00,00,00);
            		}
            		else {
HXDLIN(1173)			return this->owner->getLineText(lineIndex);
            		}
HXDLIN(1173)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTextFieldCompat_obj,getLineText,return )

int FlxTextFieldCompat_obj::getLineOffset(int lineIndex){
            	HX_STACKFRAME(&_hx_pos_49b00dc02b177d9b_1174_getLineOffset)
HXDLIN(1174)		if (::hx::IsNull( this->owner )) {
HXDLIN(1174)			return 0;
            		}
            		else {
HXDLIN(1174)			return this->owner->getLineStartOffset(lineIndex);
            		}
HXDLIN(1174)		return 0;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTextFieldCompat_obj,getLineOffset,return )

int FlxTextFieldCompat_obj::getLineIndexAtPoint(Float x,Float y){
            	HX_STACKFRAME(&_hx_pos_49b00dc02b177d9b_1175_getLineIndexAtPoint)
HXDLIN(1175)		if (::hx::IsNull( this->owner )) {
HXDLIN(1175)			return 0;
            		}
            		else {
HXDLIN(1175)			return this->owner->getLineIndexAtPoint(x,y);
            		}
HXDLIN(1175)		return 0;
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxTextFieldCompat_obj,getLineIndexAtPoint,return )


::hx::ObjectPtr< FlxTextFieldCompat_obj > FlxTextFieldCompat_obj::__new( ::gge::framework::flixel::text::FlxText owner) {
	::hx::ObjectPtr< FlxTextFieldCompat_obj > __this = new FlxTextFieldCompat_obj();
	__this->__construct(owner);
	return __this;
}

::hx::ObjectPtr< FlxTextFieldCompat_obj > FlxTextFieldCompat_obj::__alloc(::hx::Ctx *_hx_ctx, ::gge::framework::flixel::text::FlxText owner) {
	FlxTextFieldCompat_obj *__this = (FlxTextFieldCompat_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxTextFieldCompat_obj), true, "gge.framework.flixel.text._FlxText.FlxTextFieldCompat"));
	*(void **)__this = FlxTextFieldCompat_obj::_hx_vtable;
	__this->__construct(owner);
	return __this;
}

FlxTextFieldCompat_obj::FlxTextFieldCompat_obj()
{
}

void FlxTextFieldCompat_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxTextFieldCompat);
	HX_MARK_MEMBER_NAME(scrollH,"scrollH");
	HX_MARK_MEMBER_NAME(scrollV,"scrollV");
	HX_MARK_MEMBER_NAME(maxScrollH,"maxScrollH");
	HX_MARK_MEMBER_NAME(maxScrollV,"maxScrollV");
	HX_MARK_MEMBER_NAME(numLines,"numLines");
	HX_MARK_MEMBER_NAME(textWidth,"textWidth");
	HX_MARK_MEMBER_NAME(textHeight,"textHeight");
	HX_MARK_MEMBER_NAME(owner,"owner");
	HX_MARK_END_CLASS();
}

void FlxTextFieldCompat_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(scrollH,"scrollH");
	HX_VISIT_MEMBER_NAME(scrollV,"scrollV");
	HX_VISIT_MEMBER_NAME(maxScrollH,"maxScrollH");
	HX_VISIT_MEMBER_NAME(maxScrollV,"maxScrollV");
	HX_VISIT_MEMBER_NAME(numLines,"numLines");
	HX_VISIT_MEMBER_NAME(textWidth,"textWidth");
	HX_VISIT_MEMBER_NAME(textHeight,"textHeight");
	HX_VISIT_MEMBER_NAME(owner,"owner");
}

::hx::Val FlxTextFieldCompat_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"owner") ) { return ::hx::Val( owner ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"scrollH") ) { return ::hx::Val( scrollH ); }
		if (HX_FIELD_EQ(inName,"scrollV") ) { return ::hx::Val( scrollV ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"numLines") ) { return ::hx::Val( numLines ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"textWidth") ) { return ::hx::Val( textWidth ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"maxScrollH") ) { return ::hx::Val( maxScrollH ); }
		if (HX_FIELD_EQ(inName,"maxScrollV") ) { return ::hx::Val( maxScrollV ); }
		if (HX_FIELD_EQ(inName,"textHeight") ) { return ::hx::Val( textHeight ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"getLineText") ) { return ::hx::Val( getLineText_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"setSelection") ) { return ::hx::Val( setSelection_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"updateMetrics") ) { return ::hx::Val( updateMetrics_dyn() ); }
		if (HX_FIELD_EQ(inName,"setTextFormat") ) { return ::hx::Val( setTextFormat_dyn() ); }
		if (HX_FIELD_EQ(inName,"getLineLength") ) { return ::hx::Val( getLineLength_dyn() ); }
		if (HX_FIELD_EQ(inName,"getLineOffset") ) { return ::hx::Val( getLineOffset_dyn() ); }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"getLineIndexAtPoint") ) { return ::hx::Val( getLineIndexAtPoint_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxTextFieldCompat_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"owner") ) { owner=inValue.Cast<  ::gge::framework::flixel::text::FlxText >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"scrollH") ) { scrollH=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"scrollV") ) { scrollV=inValue.Cast< Float >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"numLines") ) { numLines=inValue.Cast< int >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"textWidth") ) { textWidth=inValue.Cast< Float >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"maxScrollH") ) { maxScrollH=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"maxScrollV") ) { maxScrollV=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"textHeight") ) { textHeight=inValue.Cast< Float >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxTextFieldCompat_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("scrollH",9b,33,d8,30));
	outFields->push(HX_("scrollV",a9,33,d8,30));
	outFields->push(HX_("maxScrollH",57,ad,fc,9a));
	outFields->push(HX_("maxScrollV",65,ad,fc,9a));
	outFields->push(HX_("numLines",d9,f1,11,32));
	outFields->push(HX_("textWidth",19,46,50,63));
	outFields->push(HX_("textHeight",74,88,3c,39));
	outFields->push(HX_("owner",33,98,76,38));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxTextFieldCompat_obj_sMemberStorageInfo[] = {
	{::hx::fsFloat,(int)offsetof(FlxTextFieldCompat_obj,scrollH),HX_("scrollH",9b,33,d8,30)},
	{::hx::fsFloat,(int)offsetof(FlxTextFieldCompat_obj,scrollV),HX_("scrollV",a9,33,d8,30)},
	{::hx::fsFloat,(int)offsetof(FlxTextFieldCompat_obj,maxScrollH),HX_("maxScrollH",57,ad,fc,9a)},
	{::hx::fsFloat,(int)offsetof(FlxTextFieldCompat_obj,maxScrollV),HX_("maxScrollV",65,ad,fc,9a)},
	{::hx::fsInt,(int)offsetof(FlxTextFieldCompat_obj,numLines),HX_("numLines",d9,f1,11,32)},
	{::hx::fsFloat,(int)offsetof(FlxTextFieldCompat_obj,textWidth),HX_("textWidth",19,46,50,63)},
	{::hx::fsFloat,(int)offsetof(FlxTextFieldCompat_obj,textHeight),HX_("textHeight",74,88,3c,39)},
	{::hx::fsObject /*  ::gge::framework::flixel::text::FlxText */ ,(int)offsetof(FlxTextFieldCompat_obj,owner),HX_("owner",33,98,76,38)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxTextFieldCompat_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxTextFieldCompat_obj_sMemberFields[] = {
	HX_("scrollH",9b,33,d8,30),
	HX_("scrollV",a9,33,d8,30),
	HX_("maxScrollH",57,ad,fc,9a),
	HX_("maxScrollV",65,ad,fc,9a),
	HX_("numLines",d9,f1,11,32),
	HX_("textWidth",19,46,50,63),
	HX_("textHeight",74,88,3c,39),
	HX_("owner",33,98,76,38),
	HX_("updateMetrics",3a,07,43,f8),
	HX_("setSelection",4a,b8,6a,b2),
	HX_("setTextFormat",06,4e,f7,d5),
	HX_("getLineLength",30,ec,21,d0),
	HX_("getLineText",77,dd,16,b0),
	HX_("getLineOffset",dd,ee,59,91),
	HX_("getLineIndexAtPoint",35,dc,50,98),
	::String(null()) };

::hx::Class FlxTextFieldCompat_obj::__mClass;

void FlxTextFieldCompat_obj::__register()
{
	FlxTextFieldCompat_obj _hx_dummy;
	FlxTextFieldCompat_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.text._FlxText.FlxTextFieldCompat",03,97,1f,ae);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxTextFieldCompat_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxTextFieldCompat_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxTextFieldCompat_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxTextFieldCompat_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace text
} // end namespace _FlxText
