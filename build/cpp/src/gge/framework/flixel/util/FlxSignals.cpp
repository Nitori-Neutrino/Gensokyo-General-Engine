// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_framework_flixel_util_FlxSignals
#include <gge/framework/flixel/util/FlxSignals.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_util_FlxVoidSignal
#include <gge/framework/flixel/util/FlxVoidSignal.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_4f9789e4b992f12b_125_new,"gge.framework.flixel.util.FlxSignals","new",0x812ea0de,"gge.framework.flixel.util.FlxSignals.new","gge/framework/flixel/util/FlxSignals.hx",125,0x67288470)
namespace gge{
namespace framework{
namespace flixel{
namespace util{

void FlxSignals_obj::__construct(){
            	HX_GC_STACKFRAME(&_hx_pos_4f9789e4b992f12b_125_new)
HXLINE( 136)		this->focusLost =  ::gge::framework::flixel::util::FlxVoidSignal_obj::__alloc( HX_CTX );
HXLINE( 135)		this->focusGained =  ::gge::framework::flixel::util::FlxVoidSignal_obj::__alloc( HX_CTX );
HXLINE( 133)		this->postDraw =  ::gge::framework::flixel::util::FlxVoidSignal_obj::__alloc( HX_CTX );
HXLINE( 131)		this->preDraw =  ::gge::framework::flixel::util::FlxVoidSignal_obj::__alloc( HX_CTX );
HXLINE( 130)		this->postUpdate =  ::gge::framework::flixel::util::FlxVoidSignal_obj::__alloc( HX_CTX );
HXLINE( 129)		this->preUpdate =  ::gge::framework::flixel::util::FlxVoidSignal_obj::__alloc( HX_CTX );
HXLINE( 140)		this->preRender = this->preDraw;
HXLINE( 141)		this->postRender = this->postDraw;
            	}

Dynamic FlxSignals_obj::__CreateEmpty() { return new FlxSignals_obj; }

void *FlxSignals_obj::_hx_vtable = 0;

Dynamic FlxSignals_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxSignals_obj > _hx_result = new FlxSignals_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxSignals_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x1ea0e274;
}


::hx::ObjectPtr< FlxSignals_obj > FlxSignals_obj::__new() {
	::hx::ObjectPtr< FlxSignals_obj > __this = new FlxSignals_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< FlxSignals_obj > FlxSignals_obj::__alloc(::hx::Ctx *_hx_ctx) {
	FlxSignals_obj *__this = (FlxSignals_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxSignals_obj), true, "gge.framework.flixel.util.FlxSignals"));
	*(void **)__this = FlxSignals_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

FlxSignals_obj::FlxSignals_obj()
{
}

void FlxSignals_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxSignals);
	HX_MARK_MEMBER_NAME(preUpdate,"preUpdate");
	HX_MARK_MEMBER_NAME(postUpdate,"postUpdate");
	HX_MARK_MEMBER_NAME(preDraw,"preDraw");
	HX_MARK_MEMBER_NAME(preRender,"preRender");
	HX_MARK_MEMBER_NAME(postDraw,"postDraw");
	HX_MARK_MEMBER_NAME(postRender,"postRender");
	HX_MARK_MEMBER_NAME(focusGained,"focusGained");
	HX_MARK_MEMBER_NAME(focusLost,"focusLost");
	HX_MARK_END_CLASS();
}

void FlxSignals_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(preUpdate,"preUpdate");
	HX_VISIT_MEMBER_NAME(postUpdate,"postUpdate");
	HX_VISIT_MEMBER_NAME(preDraw,"preDraw");
	HX_VISIT_MEMBER_NAME(preRender,"preRender");
	HX_VISIT_MEMBER_NAME(postDraw,"postDraw");
	HX_VISIT_MEMBER_NAME(postRender,"postRender");
	HX_VISIT_MEMBER_NAME(focusGained,"focusGained");
	HX_VISIT_MEMBER_NAME(focusLost,"focusLost");
}

::hx::Val FlxSignals_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 7:
		if (HX_FIELD_EQ(inName,"preDraw") ) { return ::hx::Val( preDraw ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"postDraw") ) { return ::hx::Val( postDraw ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"preUpdate") ) { return ::hx::Val( preUpdate ); }
		if (HX_FIELD_EQ(inName,"preRender") ) { return ::hx::Val( preRender ); }
		if (HX_FIELD_EQ(inName,"focusLost") ) { return ::hx::Val( focusLost ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"postUpdate") ) { return ::hx::Val( postUpdate ); }
		if (HX_FIELD_EQ(inName,"postRender") ) { return ::hx::Val( postRender ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"focusGained") ) { return ::hx::Val( focusGained ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxSignals_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 7:
		if (HX_FIELD_EQ(inName,"preDraw") ) { preDraw=inValue.Cast<  ::gge::framework::flixel::util::FlxVoidSignal >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"postDraw") ) { postDraw=inValue.Cast<  ::gge::framework::flixel::util::FlxVoidSignal >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"preUpdate") ) { preUpdate=inValue.Cast<  ::gge::framework::flixel::util::FlxVoidSignal >(); return inValue; }
		if (HX_FIELD_EQ(inName,"preRender") ) { preRender=inValue.Cast<  ::gge::framework::flixel::util::FlxVoidSignal >(); return inValue; }
		if (HX_FIELD_EQ(inName,"focusLost") ) { focusLost=inValue.Cast<  ::gge::framework::flixel::util::FlxVoidSignal >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"postUpdate") ) { postUpdate=inValue.Cast<  ::gge::framework::flixel::util::FlxVoidSignal >(); return inValue; }
		if (HX_FIELD_EQ(inName,"postRender") ) { postRender=inValue.Cast<  ::gge::framework::flixel::util::FlxVoidSignal >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"focusGained") ) { focusGained=inValue.Cast<  ::gge::framework::flixel::util::FlxVoidSignal >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxSignals_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("preUpdate",8c,96,a6,e5));
	outFields->push(HX_("postUpdate",89,06,3e,dc));
	outFields->push(HX_("preDraw",c7,05,d5,1a));
	outFields->push(HX_("preRender",d9,7b,ca,63));
	outFields->push(HX_("postDraw",84,8c,af,00));
	outFields->push(HX_("postRender",d6,eb,61,5a));
	outFields->push(HX_("focusGained",96,ec,66,a1));
	outFields->push(HX_("focusLost",dc,01,43,1f));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxSignals_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::gge::framework::flixel::util::FlxVoidSignal */ ,(int)offsetof(FlxSignals_obj,preUpdate),HX_("preUpdate",8c,96,a6,e5)},
	{::hx::fsObject /*  ::gge::framework::flixel::util::FlxVoidSignal */ ,(int)offsetof(FlxSignals_obj,postUpdate),HX_("postUpdate",89,06,3e,dc)},
	{::hx::fsObject /*  ::gge::framework::flixel::util::FlxVoidSignal */ ,(int)offsetof(FlxSignals_obj,preDraw),HX_("preDraw",c7,05,d5,1a)},
	{::hx::fsObject /*  ::gge::framework::flixel::util::FlxVoidSignal */ ,(int)offsetof(FlxSignals_obj,preRender),HX_("preRender",d9,7b,ca,63)},
	{::hx::fsObject /*  ::gge::framework::flixel::util::FlxVoidSignal */ ,(int)offsetof(FlxSignals_obj,postDraw),HX_("postDraw",84,8c,af,00)},
	{::hx::fsObject /*  ::gge::framework::flixel::util::FlxVoidSignal */ ,(int)offsetof(FlxSignals_obj,postRender),HX_("postRender",d6,eb,61,5a)},
	{::hx::fsObject /*  ::gge::framework::flixel::util::FlxVoidSignal */ ,(int)offsetof(FlxSignals_obj,focusGained),HX_("focusGained",96,ec,66,a1)},
	{::hx::fsObject /*  ::gge::framework::flixel::util::FlxVoidSignal */ ,(int)offsetof(FlxSignals_obj,focusLost),HX_("focusLost",dc,01,43,1f)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxSignals_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxSignals_obj_sMemberFields[] = {
	HX_("preUpdate",8c,96,a6,e5),
	HX_("postUpdate",89,06,3e,dc),
	HX_("preDraw",c7,05,d5,1a),
	HX_("preRender",d9,7b,ca,63),
	HX_("postDraw",84,8c,af,00),
	HX_("postRender",d6,eb,61,5a),
	HX_("focusGained",96,ec,66,a1),
	HX_("focusLost",dc,01,43,1f),
	::String(null()) };

::hx::Class FlxSignals_obj::__mClass;

void FlxSignals_obj::__register()
{
	FlxSignals_obj _hx_dummy;
	FlxSignals_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.util.FlxSignals",ec,99,a1,cc);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxSignals_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxSignals_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxSignals_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxSignals_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace util
