// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_flixel_util_FlxSignal
#include <flixel/util/FlxSignal.h>
#endif
#ifndef INCLUDED_flixel_util_FlxSignals
#include <flixel/util/FlxSignals.h>
#endif
#ifndef INCLUDED_flixel_util_FlxVoidSignal
#include <flixel/util/FlxVoidSignal.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_6220c8d6142bce0e_34_new,"flixel.util.FlxSignals","new",0x07200425,"flixel.util.FlxSignals.new","flixel/util/FlxSignals.hx",34,0xd7d4ee8b)
namespace flixel{
namespace util{

void FlxSignals_obj::__construct(){
            	HX_GC_STACKFRAME(&_hx_pos_6220c8d6142bce0e_34_new)
HXLINE(  35)		this->gameResized =  ::flixel::util::FlxSignal_obj::__alloc( HX_CTX );
HXLINE(  36)		this->preStateSwitch =  ::flixel::util::FlxVoidSignal_obj::__alloc( HX_CTX );
HXLINE(  37)		this->postStateSwitch =  ::flixel::util::FlxVoidSignal_obj::__alloc( HX_CTX );
HXLINE(  38)		this->preUpdate =  ::flixel::util::FlxVoidSignal_obj::__alloc( HX_CTX );
HXLINE(  39)		this->postUpdate =  ::flixel::util::FlxVoidSignal_obj::__alloc( HX_CTX );
HXLINE(  40)		this->preDraw =  ::flixel::util::FlxVoidSignal_obj::__alloc( HX_CTX );
HXLINE(  41)		this->postDraw =  ::flixel::util::FlxVoidSignal_obj::__alloc( HX_CTX );
HXLINE(  42)		this->focusGained =  ::flixel::util::FlxVoidSignal_obj::__alloc( HX_CTX );
HXLINE(  43)		this->focusLost =  ::flixel::util::FlxVoidSignal_obj::__alloc( HX_CTX );
HXLINE(  44)		this->resetGame =  ::flixel::util::FlxVoidSignal_obj::__alloc( HX_CTX );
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
	return inClassId==(int)0x00000001 || inClassId==(int)0x124eb8db;
}


::hx::ObjectPtr< FlxSignals_obj > FlxSignals_obj::__new() {
	::hx::ObjectPtr< FlxSignals_obj > __this = new FlxSignals_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< FlxSignals_obj > FlxSignals_obj::__alloc(::hx::Ctx *_hx_ctx) {
	FlxSignals_obj *__this = (FlxSignals_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxSignals_obj), true, "flixel.util.FlxSignals"));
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
	HX_MARK_MEMBER_NAME(gameResized,"gameResized");
	HX_MARK_MEMBER_NAME(preStateSwitch,"preStateSwitch");
	HX_MARK_MEMBER_NAME(postStateSwitch,"postStateSwitch");
	HX_MARK_MEMBER_NAME(preUpdate,"preUpdate");
	HX_MARK_MEMBER_NAME(postUpdate,"postUpdate");
	HX_MARK_MEMBER_NAME(preDraw,"preDraw");
	HX_MARK_MEMBER_NAME(postDraw,"postDraw");
	HX_MARK_MEMBER_NAME(focusGained,"focusGained");
	HX_MARK_MEMBER_NAME(focusLost,"focusLost");
	HX_MARK_MEMBER_NAME(resetGame,"resetGame");
	HX_MARK_END_CLASS();
}

void FlxSignals_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(gameResized,"gameResized");
	HX_VISIT_MEMBER_NAME(preStateSwitch,"preStateSwitch");
	HX_VISIT_MEMBER_NAME(postStateSwitch,"postStateSwitch");
	HX_VISIT_MEMBER_NAME(preUpdate,"preUpdate");
	HX_VISIT_MEMBER_NAME(postUpdate,"postUpdate");
	HX_VISIT_MEMBER_NAME(preDraw,"preDraw");
	HX_VISIT_MEMBER_NAME(postDraw,"postDraw");
	HX_VISIT_MEMBER_NAME(focusGained,"focusGained");
	HX_VISIT_MEMBER_NAME(focusLost,"focusLost");
	HX_VISIT_MEMBER_NAME(resetGame,"resetGame");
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
		if (HX_FIELD_EQ(inName,"focusLost") ) { return ::hx::Val( focusLost ); }
		if (HX_FIELD_EQ(inName,"resetGame") ) { return ::hx::Val( resetGame ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"postUpdate") ) { return ::hx::Val( postUpdate ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"gameResized") ) { return ::hx::Val( gameResized ); }
		if (HX_FIELD_EQ(inName,"focusGained") ) { return ::hx::Val( focusGained ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"preStateSwitch") ) { return ::hx::Val( preStateSwitch ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"postStateSwitch") ) { return ::hx::Val( postStateSwitch ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxSignals_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 7:
		if (HX_FIELD_EQ(inName,"preDraw") ) { preDraw=inValue.Cast<  ::flixel::util::FlxVoidSignal >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"postDraw") ) { postDraw=inValue.Cast<  ::flixel::util::FlxVoidSignal >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"preUpdate") ) { preUpdate=inValue.Cast<  ::flixel::util::FlxVoidSignal >(); return inValue; }
		if (HX_FIELD_EQ(inName,"focusLost") ) { focusLost=inValue.Cast<  ::flixel::util::FlxVoidSignal >(); return inValue; }
		if (HX_FIELD_EQ(inName,"resetGame") ) { resetGame=inValue.Cast<  ::flixel::util::FlxVoidSignal >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"postUpdate") ) { postUpdate=inValue.Cast<  ::flixel::util::FlxVoidSignal >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"gameResized") ) { gameResized=inValue.Cast<  ::flixel::util::FlxSignal >(); return inValue; }
		if (HX_FIELD_EQ(inName,"focusGained") ) { focusGained=inValue.Cast<  ::flixel::util::FlxVoidSignal >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"preStateSwitch") ) { preStateSwitch=inValue.Cast<  ::flixel::util::FlxVoidSignal >(); return inValue; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"postStateSwitch") ) { postStateSwitch=inValue.Cast<  ::flixel::util::FlxVoidSignal >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxSignals_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("gameResized",1e,d2,29,48));
	outFields->push(HX_("preStateSwitch",82,cb,47,50));
	outFields->push(HX_("postStateSwitch",65,46,a8,db));
	outFields->push(HX_("preUpdate",8c,96,a6,e5));
	outFields->push(HX_("postUpdate",89,06,3e,dc));
	outFields->push(HX_("preDraw",c7,05,d5,1a));
	outFields->push(HX_("postDraw",84,8c,af,00));
	outFields->push(HX_("focusGained",96,ec,66,a1));
	outFields->push(HX_("focusLost",dc,01,43,1f));
	outFields->push(HX_("resetGame",61,fd,4a,8a));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxSignals_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::flixel::util::FlxSignal */ ,(int)offsetof(FlxSignals_obj,gameResized),HX_("gameResized",1e,d2,29,48)},
	{::hx::fsObject /*  ::flixel::util::FlxVoidSignal */ ,(int)offsetof(FlxSignals_obj,preStateSwitch),HX_("preStateSwitch",82,cb,47,50)},
	{::hx::fsObject /*  ::flixel::util::FlxVoidSignal */ ,(int)offsetof(FlxSignals_obj,postStateSwitch),HX_("postStateSwitch",65,46,a8,db)},
	{::hx::fsObject /*  ::flixel::util::FlxVoidSignal */ ,(int)offsetof(FlxSignals_obj,preUpdate),HX_("preUpdate",8c,96,a6,e5)},
	{::hx::fsObject /*  ::flixel::util::FlxVoidSignal */ ,(int)offsetof(FlxSignals_obj,postUpdate),HX_("postUpdate",89,06,3e,dc)},
	{::hx::fsObject /*  ::flixel::util::FlxVoidSignal */ ,(int)offsetof(FlxSignals_obj,preDraw),HX_("preDraw",c7,05,d5,1a)},
	{::hx::fsObject /*  ::flixel::util::FlxVoidSignal */ ,(int)offsetof(FlxSignals_obj,postDraw),HX_("postDraw",84,8c,af,00)},
	{::hx::fsObject /*  ::flixel::util::FlxVoidSignal */ ,(int)offsetof(FlxSignals_obj,focusGained),HX_("focusGained",96,ec,66,a1)},
	{::hx::fsObject /*  ::flixel::util::FlxVoidSignal */ ,(int)offsetof(FlxSignals_obj,focusLost),HX_("focusLost",dc,01,43,1f)},
	{::hx::fsObject /*  ::flixel::util::FlxVoidSignal */ ,(int)offsetof(FlxSignals_obj,resetGame),HX_("resetGame",61,fd,4a,8a)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxSignals_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxSignals_obj_sMemberFields[] = {
	HX_("gameResized",1e,d2,29,48),
	HX_("preStateSwitch",82,cb,47,50),
	HX_("postStateSwitch",65,46,a8,db),
	HX_("preUpdate",8c,96,a6,e5),
	HX_("postUpdate",89,06,3e,dc),
	HX_("preDraw",c7,05,d5,1a),
	HX_("postDraw",84,8c,af,00),
	HX_("focusGained",96,ec,66,a1),
	HX_("focusLost",dc,01,43,1f),
	HX_("resetGame",61,fd,4a,8a),
	::String(null()) };

::hx::Class FlxSignals_obj::__mClass;

void FlxSignals_obj::__register()
{
	FlxSignals_obj _hx_dummy;
	FlxSignals_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("flixel.util.FlxSignals",b3,0d,20,12);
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

} // end namespace flixel
} // end namespace util
