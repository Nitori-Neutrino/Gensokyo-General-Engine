// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxBasic
#include <gge/framework/flixel/FlxBasic.h>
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
#ifndef INCLUDED_gge_framework_flixel_group_FlxTypedSpriteGroup
#include <gge/framework/flixel/group/FlxTypedSpriteGroup.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_math_FlxPoint
#include <gge/framework/flixel/math/FlxPoint.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_text_FlxText
#include <gge/framework/flixel/text/FlxText.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_tween_FlxEase
#include <gge/framework/flixel/tween/FlxEase.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_tween_FlxTween
#include <gge/framework/flixel/tween/FlxTween.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_tween_VarTween
#include <gge/framework/flixel/tween/VarTween.h>
#endif
#ifndef INCLUDED_soku_Loading
#include <soku/Loading.h>
#endif
#ifndef INCLUDED_soku_data_Profile
#include <soku/data/Profile.h>
#endif
#ifndef INCLUDED_soku_screen_BasicScreen
#include <soku/screen/BasicScreen.h>
#endif
#ifndef INCLUDED_soku_screen_Result
#include <soku/screen/Result.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_040746615f25ccfd_15_new,"soku.screen.Result","new",0x2c104109,"soku.screen.Result.new","soku/screen/Result.hx",15,0x4496bc67)
HX_LOCAL_STACK_FRAME(_hx_pos_040746615f25ccfd_49_create,"soku.screen.Result","create",0xc56e05f3,"soku.screen.Result.create","soku/screen/Result.hx",49,0x4496bc67)
HX_LOCAL_STACK_FRAME(_hx_pos_040746615f25ccfd_61_refreshText,"soku.screen.Result","refreshText",0x68a01dd1,"soku.screen.Result.refreshText","soku/screen/Result.hx",61,0x4496bc67)
HX_LOCAL_STACK_FRAME(_hx_pos_040746615f25ccfd_101_onPressX,"soku.screen.Result","onPressX",0xe3eb40ab,"soku.screen.Result.onPressX","soku/screen/Result.hx",101,0x4496bc67)
HX_LOCAL_STACK_FRAME(_hx_pos_040746615f25ccfd_110_destroy,"soku.screen.Result","destroy",0x0df2a623,"soku.screen.Result.destroy","soku/screen/Result.hx",110,0x4496bc67)
HX_LOCAL_STACK_FRAME(_hx_pos_040746615f25ccfd_92_winRate,"soku.screen.Result","winRate",0xc5f0de45,"soku.screen.Result.winRate","soku/screen/Result.hx",92,0x4496bc67)
namespace soku{
namespace screen{

void Result_obj::__construct(){
            	HX_GC_STACKFRAME(&_hx_pos_040746615f25ccfd_15_new)
HXLINE(  26)		this->Txt_Body = null();
HXLINE(  25)		this->Txt_Header = null();
HXLINE(  24)		this->Ui = null();
HXLINE(  29)		super::__construct(HX_("result",dd,68,84,08));
HXLINE(  31)		this->Ui =  ::gge::framework::flixel::group::FlxTypedSpriteGroup_obj::__alloc( HX_CTX ,0,0,null());
HXLINE(  33)		this->Txt_Header =  ::gge::framework::flixel::text::FlxText_obj::__alloc( HX_CTX ,((Float)120),((Float)250),((Float)1040),HX_("Battle Result",c5,d6,36,6a),36);
HXLINE(  34)		this->Txt_Header->setFormat(null(),36,-8090,0,2,-16777216);
HXLINE(  35)		this->Txt_Header->set_borderSize(( (Float)(1) ));
HXLINE(  36)		this->Txt_Header->set_wordWrap(false);
HXLINE(  37)		{
HXLINE(  37)			 ::gge::framework::flixel::math::FlxPoint _this = this->Txt_Header->origin;
HXDLIN(  37)			_this->x = ( (Float)(0) );
HXDLIN(  37)			_this->y = ( (Float)(0) );
            		}
HXLINE(  39)		this->Txt_Body =  ::gge::framework::flixel::text::FlxText_obj::__alloc( HX_CTX ,((Float)120),((Float)320.),((Float)1040),HX_("",00,00,00,00),26);
HXLINE(  40)		this->Txt_Body->setFormat(null(),26,-1776412,0,2,-16777216);
HXLINE(  41)		this->Txt_Body->set_borderSize(( (Float)(1) ));
HXLINE(  42)		this->Txt_Body->set_wordWrap(false);
HXLINE(  43)		{
HXLINE(  43)			 ::gge::framework::flixel::math::FlxPoint _this1 = this->Txt_Body->origin;
HXDLIN(  43)			_this1->x = ( (Float)(0) );
HXDLIN(  43)			_this1->y = ( (Float)(0) );
            		}
HXLINE(  45)		this->Ui->add(this->Txt_Header).StaticCast<  ::gge::framework::flixel::FlxSprite >();
HXLINE(  46)		this->Ui->add(this->Txt_Body).StaticCast<  ::gge::framework::flixel::FlxSprite >();
            	}

Dynamic Result_obj::__CreateEmpty() { return new Result_obj; }

void *Result_obj::_hx_vtable = 0;

Dynamic Result_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Result_obj > _hx_result = new Result_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool Result_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x29c00e68) {
		if (inClassId<=(int)0x015fd3d4) {
			if (inClassId<=(int)0x015f49ef) {
				return inClassId==(int)0x00000001 || inClassId==(int)0x015f49ef;
			} else {
				return inClassId==(int)0x015fd3d4;
			}
		} else {
			return inClassId==(int)0x1efd2faa || inClassId==(int)0x29c00e68;
		}
	} else {
		if (inClassId<=(int)0x2b0e8871) {
			return inClassId==(int)0x2aad763f || inClassId==(int)0x2b0e8871;
		} else {
			return inClassId==(int)0x763b3231;
		}
	}
}

void Result_obj::create(){
            	HX_STACKFRAME(&_hx_pos_040746615f25ccfd_49_create)
HXLINE(  50)		this->super::create();
HXLINE(  52)		this->add(this->Ui);
HXLINE(  54)		this->refreshText();
HXLINE(  56)		this->Ui->set_alpha(( (Float)(0) ));
HXLINE(  57)		::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Ui,null());
HXLINE(  58)		::gge::framework::flixel::tween::FlxTween_obj::tween(this->Ui, ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("alpha",5e,a7,96,21),1)),((Float)0.35), ::Dynamic(::hx::Anon_obj::Create(2)
            			->setFixed(0,HX_("startDelay",c1,af,3d,f3),((Float)0.12))
            			->setFixed(1,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::quadOut_dyn())));
            	}


void Result_obj::refreshText(){
            	HX_STACKFRAME(&_hx_pos_040746615f25ccfd_61_refreshText)
HXLINE(  62)		if (::hx::IsNull( ::soku::data::Profile_obj::Current )) {
HXLINE(  63)			::soku::data::Profile_obj::loadLastSelected();
            		}
HXLINE(  66)		 ::Dynamic profile = ::soku::data::Profile_obj::Current;
HXLINE(  67)		::String playerName;
HXDLIN(  67)		bool playerName1;
HXDLIN(  67)		bool playerName2;
HXDLIN(  67)		if (::hx::IsNotNull( profile )) {
HXLINE(  67)			playerName2 = ::hx::IsNotNull( profile->__Field(HX_("Name",6b,9e,d8,33),::hx::paccDynamic) );
            		}
            		else {
HXLINE(  67)			playerName2 = false;
            		}
HXDLIN(  67)		if (playerName2) {
HXLINE(  67)			playerName1 = (( (::String)(profile->__Field(HX_("Name",6b,9e,d8,33),::hx::paccDynamic)) ).length > 0);
            		}
            		else {
HXLINE(  67)			playerName1 = false;
            		}
HXDLIN(  67)		if (playerName1) {
HXLINE(  67)			playerName = ( (::String)(profile->__Field(HX_("Name",6b,9e,d8,33),::hx::paccDynamic)) );
            		}
            		else {
HXLINE(  67)			playerName = HX_("Guest",b8,2e,16,2f);
            		}
HXLINE(  68)		int playCount;
HXDLIN(  68)		if (::hx::IsNotNull( profile )) {
HXLINE(  68)			playCount = ( (int)(profile->__Field(HX_("PlayCount",1b,52,1a,0d),::hx::paccDynamic)) );
            		}
            		else {
HXLINE(  68)			playCount = 0;
            		}
HXLINE(  69)		int winCount;
HXDLIN(  69)		if (::hx::IsNotNull( profile )) {
HXLINE(  69)			winCount = ( (int)(profile->__Field(HX_("WinCount",33,e3,44,57),::hx::paccDynamic)) );
            		}
            		else {
HXLINE(  69)			winCount = 0;
            		}
HXLINE(  70)		int loseCount;
HXDLIN(  70)		if (::hx::IsNotNull( profile )) {
HXLINE(  70)			loseCount = ( (int)(profile->__Field(HX_("LoseCount",9a,26,4b,5a),::hx::paccDynamic)) );
            		}
            		else {
HXLINE(  70)			loseCount = 0;
            		}
HXLINE(  71)		int drawCount;
HXDLIN(  71)		if (::hx::IsNotNull( profile )) {
HXLINE(  71)			drawCount = ( (int)(profile->__Field(HX_("DrawCount",0b,5a,41,b4),::hx::paccDynamic)) );
            		}
            		else {
HXLINE(  71)			drawCount = 0;
            		}
HXLINE(  73)		::String character;
HXDLIN(  73)		if (::hx::IsNotNull( ::soku::Loading_obj::Selected_Character )) {
HXLINE(  73)			character = ::soku::Loading_obj::Selected_Character;
            		}
            		else {
HXLINE(  73)			character = HX_("-",2d,00,00,00);
            		}
HXLINE(  74)		::String difficulty;
HXDLIN(  74)		if (::hx::IsNotNull( ::soku::Loading_obj::Selected_Difficulty )) {
HXLINE(  74)			difficulty = ::soku::Loading_obj::Selected_Difficulty;
            		}
            		else {
HXLINE(  74)			difficulty = HX_("-",2d,00,00,00);
            		}
HXLINE(  76)		::Array< ::String > lines = ::Array_obj< ::String >::__new(10)->init(0,(HX_("Player: ",67,34,05,22) + playerName))->init(1,(HX_("Character: ",6f,a2,f1,a2) + character))->init(2,(HX_("Difficulty: ",c1,11,7d,ca) + difficulty))->init(3,HX_("",00,00,00,00))->init(4,HX_("Record",b1,ea,80,32))->init(5,(HX_("  Play Count : ",03,e5,4a,fe) + playCount))->init(6,(HX_("  Wins       : ",ef,96,ba,66) + winCount))->init(7,(HX_("  Losses     : ",b5,29,b6,dc) + loseCount))->init(8,(HX_("  Draws      : ",75,99,4f,63) + drawCount))->init(9,((HX_("  Win Rate   : ",a2,12,36,03) + ::soku::screen::Result_obj::winRate(winCount,loseCount)) + HX_("%",25,00,00,00)));
HXLINE(  89)		if (::hx::IsNotNull( this->Txt_Body )) {
HXLINE(  89)			 ::gge::framework::flixel::text::FlxText _hx_tmp = this->Txt_Body;
HXDLIN(  89)			_hx_tmp->set_text(lines->join(HX_("\n",0a,00,00,00)));
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(Result_obj,refreshText,(void))

void Result_obj::onPressX(){
            	HX_STACKFRAME(&_hx_pos_040746615f25ccfd_101_onPressX)
HXLINE( 102)		this->super::onPressX();
HXLINE( 104)		if (::hx::IsNotNull( this->Ui )) {
HXLINE( 105)			::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Ui,null());
HXLINE( 106)			::gge::framework::flixel::tween::FlxTween_obj::tween(this->Ui, ::Dynamic(::hx::Anon_obj::Create(1)
            				->setFixed(0,HX_("alpha",5e,a7,96,21),0)),((Float)0.3), ::Dynamic(::hx::Anon_obj::Create(1)
            				->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::quadOut_dyn())));
            		}
            	}


void Result_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_040746615f25ccfd_110_destroy)
HXLINE( 111)		if (::hx::IsNotNull( this->Ui )) {
HXLINE( 111)			::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Ui,null());
            		}
HXLINE( 112)		this->super::destroy();
            	}


::String Result_obj::winRate(int wins,int losses){
            	HX_STACKFRAME(&_hx_pos_040746615f25ccfd_92_winRate)
HXLINE(  93)		int total = (wins + losses);
HXLINE(  94)		if ((total <= 0)) {
HXLINE(  94)			return HX_("0.0",72,94,24,00);
            		}
HXLINE(  95)		int tenths = ::Math_obj::round(((( (Float)(wins) ) * ((Float)1000.0)) / ( (Float)(total) )));
HXLINE(  98)		return ((::Std_obj::_hx_int((( (Float)(tenths) ) / ( (Float)(10) ))) + HX_(".",2e,00,00,00)) + ::hx::Mod(tenths,10));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(Result_obj,winRate,return )


::hx::ObjectPtr< Result_obj > Result_obj::__new() {
	::hx::ObjectPtr< Result_obj > __this = new Result_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< Result_obj > Result_obj::__alloc(::hx::Ctx *_hx_ctx) {
	Result_obj *__this = (Result_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Result_obj), true, "soku.screen.Result"));
	*(void **)__this = Result_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

Result_obj::Result_obj()
{
}

void Result_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(Result);
	HX_MARK_MEMBER_NAME(Ui,"Ui");
	HX_MARK_MEMBER_NAME(Txt_Header,"Txt_Header");
	HX_MARK_MEMBER_NAME(Txt_Body,"Txt_Body");
	 ::soku::screen::BasicScreen_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void Result_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(Ui,"Ui");
	HX_VISIT_MEMBER_NAME(Txt_Header,"Txt_Header");
	HX_VISIT_MEMBER_NAME(Txt_Body,"Txt_Body");
	 ::soku::screen::BasicScreen_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val Result_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 2:
		if (HX_FIELD_EQ(inName,"Ui") ) { return ::hx::Val( Ui ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"create") ) { return ::hx::Val( create_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"Txt_Body") ) { return ::hx::Val( Txt_Body ); }
		if (HX_FIELD_EQ(inName,"onPressX") ) { return ::hx::Val( onPressX_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"Txt_Header") ) { return ::hx::Val( Txt_Header ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"refreshText") ) { return ::hx::Val( refreshText_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

bool Result_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 7:
		if (HX_FIELD_EQ(inName,"winRate") ) { outValue = winRate_dyn(); return true; }
	}
	return false;
}

::hx::Val Result_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 2:
		if (HX_FIELD_EQ(inName,"Ui") ) { Ui=inValue.Cast<  ::gge::framework::flixel::group::FlxTypedSpriteGroup >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"Txt_Body") ) { Txt_Body=inValue.Cast<  ::gge::framework::flixel::text::FlxText >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"Txt_Header") ) { Txt_Header=inValue.Cast<  ::gge::framework::flixel::text::FlxText >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void Result_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("Ui",74,4a,00,00));
	outFields->push(HX_("Txt_Header",fc,d2,7f,84));
	outFields->push(HX_("Txt_Body",51,ba,08,83));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo Result_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::gge::framework::flixel::group::FlxTypedSpriteGroup */ ,(int)offsetof(Result_obj,Ui),HX_("Ui",74,4a,00,00)},
	{::hx::fsObject /*  ::gge::framework::flixel::text::FlxText */ ,(int)offsetof(Result_obj,Txt_Header),HX_("Txt_Header",fc,d2,7f,84)},
	{::hx::fsObject /*  ::gge::framework::flixel::text::FlxText */ ,(int)offsetof(Result_obj,Txt_Body),HX_("Txt_Body",51,ba,08,83)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *Result_obj_sStaticStorageInfo = 0;
#endif

static ::String Result_obj_sMemberFields[] = {
	HX_("Ui",74,4a,00,00),
	HX_("Txt_Header",fc,d2,7f,84),
	HX_("Txt_Body",51,ba,08,83),
	HX_("create",fc,66,0f,7c),
	HX_("refreshText",28,5c,95,41),
	HX_("onPressX",f4,b5,6d,8e),
	HX_("destroy",fa,2c,86,24),
	::String(null()) };

::hx::Class Result_obj::__mClass;

static ::String Result_obj_sStaticFields[] = {
	HX_("winRate",1c,65,84,dc),
	::String(null())
};

void Result_obj::__register()
{
	Result_obj _hx_dummy;
	Result_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("soku.screen.Result",97,08,af,e3);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &Result_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(Result_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(Result_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< Result_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Result_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Result_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace soku
} // end namespace screen
