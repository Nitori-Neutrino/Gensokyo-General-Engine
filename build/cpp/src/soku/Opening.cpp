// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_engine_graphic_BitmapData
#include <gge/engine/graphic/BitmapData.h>
#endif
#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif
#ifndef INCLUDED_gge_framework_backend_Path
#include <gge/framework/backend/Path.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxBasic
#include <gge/framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxG
#include <gge/framework/flixel/FlxG.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxObject
#include <gge/framework/flixel/FlxObject.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxSprite
#include <gge/framework/flixel/FlxSprite.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxState
#include <gge/framework/flixel/FlxState.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxSubState
#include <gge/framework/flixel/FlxSubState.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_group_FlxTypedContainer
#include <gge/framework/flixel/group/FlxTypedContainer.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_group_FlxTypedGroup
#include <gge/framework/flixel/group/FlxTypedGroup.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_input_FlxKeyState
#include <gge/framework/flixel/input/FlxKeyState.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_input_FlxKeys
#include <gge/framework/flixel/input/FlxKeys.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_math_FlxPoint
#include <gge/framework/flixel/math/FlxPoint.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_tween_FlxEase
#include <gge/framework/flixel/tween/FlxEase.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_tween_FlxTween
#include <gge/framework/flixel/tween/FlxTween.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_tween_NumTween
#include <gge/framework/flixel/tween/NumTween.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_tween_VarTween
#include <gge/framework/flixel/tween/VarTween.h>
#endif
#ifndef INCLUDED_soku_Menu
#include <soku/Menu.h>
#endif
#ifndef INCLUDED_soku_Opening
#include <soku/Opening.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_d79a690ab56d0fdf_9_new,"soku.Opening","new",0x4c416d02,"soku.Opening.new","soku/Opening.hx",9,0xd87513ef)
HX_LOCAL_STACK_FRAME(_hx_pos_d79a690ab56d0fdf_48_create,"soku.Opening","create",0x2a9fdb9a,"soku.Opening.create","soku/Opening.hx",48,0xd87513ef)
HX_LOCAL_STACK_FRAME(_hx_pos_d79a690ab56d0fdf_55_create,"soku.Opening","create",0x2a9fdb9a,"soku.Opening.create","soku/Opening.hx",55,0xd87513ef)
HX_LOCAL_STACK_FRAME(_hx_pos_d79a690ab56d0fdf_59_create,"soku.Opening","create",0x2a9fdb9a,"soku.Opening.create","soku/Opening.hx",59,0xd87513ef)
HX_LOCAL_STACK_FRAME(_hx_pos_d79a690ab56d0fdf_34_create,"soku.Opening","create",0x2a9fdb9a,"soku.Opening.create","soku/Opening.hx",34,0xd87513ef)
HX_LOCAL_STACK_FRAME(_hx_pos_d79a690ab56d0fdf_65_update,"soku.Opening","update",0x3595faa7,"soku.Opening.update","soku/Opening.hx",65,0xd87513ef)
namespace soku{

void Opening_obj::__construct(){
            	HX_GC_STACKFRAME(&_hx_pos_d79a690ab56d0fdf_9_new)
HXLINE(  14)		this->Twn_CompanyFade = null();
HXLINE(  13)		this->Twn_TitleFade = null();
HXLINE(  12)		this->SPR_COMPANY = null();
HXLINE(  11)		this->SPR_GAMETITLE = null();
HXLINE(  10)		this->BLACK = null();
HXLINE(  17)		super::__construct();
HXLINE(  19)		this->BLACK =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,0,0,null())->makeGraphic(1280,960,-16777216,null(),null());
HXLINE(  20)		this->SPR_GAMETITLE =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,0,0,::gge::framework::backend::Path_obj::loadBitmap(HX_("./assets/image/opening/01_123th.png",19,52,b3,ca),null()));
HXLINE(  21)		this->SPR_COMPANY =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,0,0,::gge::framework::backend::Path_obj::loadBitmap(HX_("./assets/image/opening/02_cerclename.png",79,31,0f,91),null()));
HXLINE(  23)		{
HXLINE(  23)			 ::gge::framework::flixel::math::FlxPoint _this = this->SPR_GAMETITLE->origin;
HXDLIN(  23)			Float x = (this->SPR_GAMETITLE->get_width() / ( (Float)(2) ));
HXDLIN(  23)			Float y = (this->SPR_GAMETITLE->get_height() / ( (Float)(2) ));
HXDLIN(  23)			_this->x = x;
HXDLIN(  23)			_this->y = y;
            		}
HXLINE(  24)		{
HXLINE(  24)			 ::gge::framework::flixel::math::FlxPoint _this1 = this->SPR_COMPANY->origin;
HXDLIN(  24)			Float x1 = (this->SPR_COMPANY->get_width() / ( (Float)(2) ));
HXDLIN(  24)			Float y1 = (this->SPR_COMPANY->get_height() / ( (Float)(2) ));
HXDLIN(  24)			_this1->x = x1;
HXDLIN(  24)			_this1->y = y1;
            		}
HXLINE(  26)		 ::gge::framework::flixel::FlxSprite _hx_tmp = this->SPR_GAMETITLE;
HXDLIN(  26)		Float _hx_tmp1 = (( (Float)(640) ) - (this->SPR_GAMETITLE->get_width() / ( (Float)(2) )));
HXDLIN(  26)		_hx_tmp->setPosition(_hx_tmp1,(( (Float)(480) ) - (this->SPR_GAMETITLE->get_height() / ( (Float)(2) ))));
HXLINE(  27)		 ::gge::framework::flixel::FlxSprite _hx_tmp2 = this->SPR_COMPANY;
HXDLIN(  27)		Float _hx_tmp3 = (( (Float)(640) ) - (this->SPR_COMPANY->get_width() / ( (Float)(2) )));
HXDLIN(  27)		_hx_tmp2->setPosition(_hx_tmp3,(( (Float)(480) ) - (this->SPR_COMPANY->get_height() / ( (Float)(2) ))));
HXLINE(  29)		{
HXLINE(  29)			 ::gge::framework::flixel::math::FlxPoint _this2 = this->SPR_GAMETITLE->scale;
HXDLIN(  29)			_this2->x = ((Float)1.6);
HXDLIN(  29)			_this2->y = ((Float)1.6);
            		}
HXLINE(  30)		this->SPR_GAMETITLE->set_alpha(((Float)0.25));
HXLINE(  31)		{
HXLINE(  31)			 ::gge::framework::flixel::math::FlxPoint _this3 = this->SPR_COMPANY->scale;
HXDLIN(  31)			_this3->x = ((Float)1.5);
HXDLIN(  31)			_this3->y = ((Float)1.5);
            		}
            	}

Dynamic Opening_obj::__CreateEmpty() { return new Opening_obj; }

void *Opening_obj::_hx_vtable = 0;

Dynamic Opening_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Opening_obj > _hx_result = new Opening_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool Opening_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x2aad763f) {
		if (inClassId<=(int)0x1efd2faa) {
			if (inClassId<=(int)0x015fd3d4) {
				return inClassId==(int)0x00000001 || inClassId==(int)0x015fd3d4;
			} else {
				return inClassId==(int)0x1efd2faa;
			}
		} else {
			return inClassId==(int)0x2aad763f;
		}
	} else {
		if (inClassId<=(int)0x40756bb2) {
			return inClassId==(int)0x2b0e8871 || inClassId==(int)0x40756bb2;
		} else {
			return inClassId==(int)0x763b3231;
		}
	}
}

void Opening_obj::create(){
            		HX_BEGIN_LOCAL_FUNC_S1(::hx::LocalFunc,_hx_Closure_0, ::soku::Opening,_gthis) HXARGC(1)
            		void _hx_run(Float v){
            			HX_STACKFRAME(&_hx_pos_d79a690ab56d0fdf_48_create)
HXLINE(  48)			_gthis->SPR_GAMETITLE->set_alpha(v);
            		}
            		HX_END_LOCAL_FUNC1((void))

            		HX_BEGIN_LOCAL_FUNC_S1(::hx::LocalFunc,_hx_Closure_1, ::soku::Opening,_gthis) HXARGC(1)
            		void _hx_run(Float v){
            			HX_STACKFRAME(&_hx_pos_d79a690ab56d0fdf_55_create)
HXLINE(  55)			_gthis->SPR_COMPANY->set_alpha(v);
            		}
            		HX_END_LOCAL_FUNC1((void))

            		HX_BEGIN_LOCAL_FUNC_S1(::hx::LocalFunc,_hx_Closure_2, ::soku::Opening,_gthis) HXARGC(1)
            		void _hx_run( ::gge::framework::flixel::tween::FlxTween t){
            			HX_STACKFRAME(&_hx_pos_d79a690ab56d0fdf_59_create)
HXLINE(  59)			_gthis->close();
            		}
            		HX_END_LOCAL_FUNC1((void))

            	HX_STACKFRAME(&_hx_pos_d79a690ab56d0fdf_34_create)
HXDLIN(  34)		 ::soku::Opening _gthis = ::hx::ObjectPtr<OBJ_>(this);
HXLINE(  35)		this->super::create();
HXLINE(  37)		this->add(this->BLACK);
HXLINE(  38)		this->add(this->SPR_GAMETITLE);
HXLINE(  39)		this->add(this->SPR_COMPANY);
HXLINE(  41)		this->SPR_GAMETITLE->set_alpha(( (Float)(0) ));
HXLINE(  42)		this->SPR_COMPANY->set_alpha(( (Float)(0) ));
HXLINE(  44)		::gge::framework::flixel::tween::FlxTween_obj::tween(this->SPR_GAMETITLE, ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("alpha",5e,a7,96,21),1)),1,null());
HXLINE(  45)		::gge::framework::flixel::tween::FlxTween_obj::tween(this->SPR_GAMETITLE, ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("scale.x",94,2d,07,65),2)),4,null());
HXLINE(  46)		::gge::framework::flixel::tween::FlxTween_obj::tween(this->SPR_GAMETITLE, ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("scale.y",95,2d,07,65),2)),4,null());
HXLINE(  47)		this->Twn_TitleFade = ::gge::framework::flixel::tween::FlxTween_obj::num(( (Float)(1) ),( (Float)(0) ),((Float)1.5), ::Dynamic(::hx::Anon_obj::Create(2)
            			->setFixed(0,HX_("startDelay",c1,af,3d,f3),3)
            			->setFixed(1,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::quadOut_dyn())), ::Dynamic(new _hx_Closure_0(_gthis)));
HXLINE(  51)		::gge::framework::flixel::tween::FlxTween_obj::tween(this->SPR_COMPANY, ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("alpha",5e,a7,96,21),1)),1, ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("startDelay",c1,af,3d,f3),((Float)3.5))));
HXLINE(  52)		::gge::framework::flixel::tween::FlxTween_obj::tween(this->SPR_COMPANY, ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("scale.x",94,2d,07,65),2)),((Float)7.5), ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("startDelay",c1,af,3d,f3),((Float)3.5))));
HXLINE(  53)		::gge::framework::flixel::tween::FlxTween_obj::tween(this->SPR_COMPANY, ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("scale.y",95,2d,07,65),2)),((Float)7.5), ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("startDelay",c1,af,3d,f3),((Float)3.5))));
HXLINE(  54)		this->Twn_CompanyFade = ::gge::framework::flixel::tween::FlxTween_obj::num(( (Float)(1) ),( (Float)(0) ),((Float)1.5), ::Dynamic(::hx::Anon_obj::Create(2)
            			->setFixed(0,HX_("startDelay",c1,af,3d,f3),((Float)6.5))
            			->setFixed(1,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::quadOut_dyn())), ::Dynamic(new _hx_Closure_1(_gthis)));
HXLINE(  58)		::gge::framework::flixel::tween::FlxTween_obj::tween(this->BLACK, ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("alpha",5e,a7,96,21),0)),1, ::Dynamic(::hx::Anon_obj::Create(2)
            			->setFixed(0,HX_("startDelay",c1,af,3d,f3),7)
            			->setFixed(1,HX_("onComplete",f8,d4,7e,5d), ::Dynamic(new _hx_Closure_2(_gthis)))));
HXLINE(  62)		::soku::Menu_obj::allowedControl = true;
            	}


void Opening_obj::update(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_d79a690ab56d0fdf_65_update)
HXLINE(  66)		this->super::update(elapsed);
HXLINE(  68)		if (::gge::framework::flixel::FlxG_obj::keys->justPressed->check(90)) {
HXLINE(  69)			this->close();
HXLINE(  70)			::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->SPR_GAMETITLE,null());
HXLINE(  71)			::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->SPR_COMPANY,null());
HXLINE(  72)			::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->BLACK,null());
HXLINE(  73)			if (::hx::IsNotNull( this->Twn_TitleFade )) {
HXLINE(  73)				this->Twn_TitleFade->cancel();
HXDLIN(  73)				this->Twn_TitleFade = null();
            			}
HXLINE(  74)			if (::hx::IsNotNull( this->Twn_CompanyFade )) {
HXLINE(  74)				this->Twn_CompanyFade->cancel();
HXDLIN(  74)				this->Twn_CompanyFade = null();
            			}
HXLINE(  75)			::soku::Menu_obj::Flag_Started = null();
            		}
            	}



::hx::ObjectPtr< Opening_obj > Opening_obj::__new() {
	::hx::ObjectPtr< Opening_obj > __this = new Opening_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< Opening_obj > Opening_obj::__alloc(::hx::Ctx *_hx_ctx) {
	Opening_obj *__this = (Opening_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Opening_obj), true, "soku.Opening"));
	*(void **)__this = Opening_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

Opening_obj::Opening_obj()
{
}

void Opening_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(Opening);
	HX_MARK_MEMBER_NAME(BLACK,"BLACK");
	HX_MARK_MEMBER_NAME(SPR_GAMETITLE,"SPR_GAMETITLE");
	HX_MARK_MEMBER_NAME(SPR_COMPANY,"SPR_COMPANY");
	HX_MARK_MEMBER_NAME(Twn_TitleFade,"Twn_TitleFade");
	HX_MARK_MEMBER_NAME(Twn_CompanyFade,"Twn_CompanyFade");
	 ::gge::framework::flixel::FlxSubState_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void Opening_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(BLACK,"BLACK");
	HX_VISIT_MEMBER_NAME(SPR_GAMETITLE,"SPR_GAMETITLE");
	HX_VISIT_MEMBER_NAME(SPR_COMPANY,"SPR_COMPANY");
	HX_VISIT_MEMBER_NAME(Twn_TitleFade,"Twn_TitleFade");
	HX_VISIT_MEMBER_NAME(Twn_CompanyFade,"Twn_CompanyFade");
	 ::gge::framework::flixel::FlxSubState_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val Opening_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"BLACK") ) { return ::hx::Val( BLACK ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"create") ) { return ::hx::Val( create_dyn() ); }
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"SPR_COMPANY") ) { return ::hx::Val( SPR_COMPANY ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"SPR_GAMETITLE") ) { return ::hx::Val( SPR_GAMETITLE ); }
		if (HX_FIELD_EQ(inName,"Twn_TitleFade") ) { return ::hx::Val( Twn_TitleFade ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"Twn_CompanyFade") ) { return ::hx::Val( Twn_CompanyFade ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val Opening_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"BLACK") ) { BLACK=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"SPR_COMPANY") ) { SPR_COMPANY=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"SPR_GAMETITLE") ) { SPR_GAMETITLE=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Twn_TitleFade") ) { Twn_TitleFade=inValue.Cast<  ::gge::framework::flixel::tween::FlxTween >(); return inValue; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"Twn_CompanyFade") ) { Twn_CompanyFade=inValue.Cast<  ::gge::framework::flixel::tween::FlxTween >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void Opening_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("BLACK",9f,0d,e0,32));
	outFields->push(HX_("SPR_GAMETITLE",5c,cd,9c,79));
	outFields->push(HX_("SPR_COMPANY",b3,20,ab,ad));
	outFields->push(HX_("Twn_TitleFade",00,38,8d,37));
	outFields->push(HX_("Twn_CompanyFade",25,39,2c,48));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo Opening_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(Opening_obj,BLACK),HX_("BLACK",9f,0d,e0,32)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(Opening_obj,SPR_GAMETITLE),HX_("SPR_GAMETITLE",5c,cd,9c,79)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(Opening_obj,SPR_COMPANY),HX_("SPR_COMPANY",b3,20,ab,ad)},
	{::hx::fsObject /*  ::gge::framework::flixel::tween::FlxTween */ ,(int)offsetof(Opening_obj,Twn_TitleFade),HX_("Twn_TitleFade",00,38,8d,37)},
	{::hx::fsObject /*  ::gge::framework::flixel::tween::FlxTween */ ,(int)offsetof(Opening_obj,Twn_CompanyFade),HX_("Twn_CompanyFade",25,39,2c,48)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *Opening_obj_sStaticStorageInfo = 0;
#endif

static ::String Opening_obj_sMemberFields[] = {
	HX_("BLACK",9f,0d,e0,32),
	HX_("SPR_GAMETITLE",5c,cd,9c,79),
	HX_("SPR_COMPANY",b3,20,ab,ad),
	HX_("Twn_TitleFade",00,38,8d,37),
	HX_("Twn_CompanyFade",25,39,2c,48),
	HX_("create",fc,66,0f,7c),
	HX_("update",09,86,05,87),
	::String(null()) };

::hx::Class Opening_obj::__mClass;

void Opening_obj::__register()
{
	Opening_obj _hx_dummy;
	Opening_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("soku.Opening",10,84,8a,85);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(Opening_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< Opening_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Opening_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Opening_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace soku
