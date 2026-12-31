// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_engine_graphic_BitmapData
#include <gge/engine/graphic/BitmapData.h>
#endif
#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif
#ifndef INCLUDED_gge_framework_IntroState
#include <gge/framework/IntroState.h>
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
#ifndef INCLUDED_gge_framework_flixel_group_FlxTypedContainer
#include <gge/framework/flixel/group/FlxTypedContainer.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_group_FlxTypedGroup
#include <gge/framework/flixel/group/FlxTypedGroup.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_math_FlxPoint
#include <gge/framework/flixel/math/FlxPoint.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_sound_FlxSound
#include <gge/framework/flixel/sound/FlxSound.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_sound_FlxSoundPlayback
#include <gge/framework/flixel/sound/FlxSoundPlayback.h>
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

HX_DEFINE_STACK_FRAME(_hx_pos_423f232cfe4bcd7b_24_new,"gge.framework.IntroState","new",0xaab11ad0,"gge.framework.IntroState.new","gge/framework/IntroState.hx",24,0x80e6621e)
HX_LOCAL_STACK_FRAME(_hx_pos_423f232cfe4bcd7b_62_create,"gge.framework.IntroState","create",0x1da4428c,"gge.framework.IntroState.create","gge/framework/IntroState.hx",62,0x80e6621e)
HX_LOCAL_STACK_FRAME(_hx_pos_423f232cfe4bcd7b_80_update,"gge.framework.IntroState","update",0x289a6199,"gge.framework.IntroState.update","gge/framework/IntroState.hx",80,0x80e6621e)
HX_LOCAL_STACK_FRAME(_hx_pos_423f232cfe4bcd7b_247_destroy,"gge.framework.IntroState","destroy",0xe5316f6a,"gge.framework.IntroState.destroy","gge/framework/IntroState.hx",247,0x80e6621e)
HX_LOCAL_STACK_FRAME(_hx_pos_423f232cfe4bcd7b_30_boot,"gge.framework.IntroState","boot",0xa85f5bc2,"gge.framework.IntroState.boot","gge/framework/IntroState.hx",30,0x80e6621e)
namespace gge{
namespace framework{

void IntroState_obj::__construct( ::gge::framework::flixel::FlxState target){
            	HX_GC_STACKFRAME(&_hx_pos_423f232cfe4bcd7b_24_new)
HXLINE(  42)		this->switching = false;
HXLINE(  41)		this->preloadDone = false;
HXLINE(  40)		this->preloadStarted = false;
HXLINE(  39)		this->preloadIndex = 0;
HXLINE(  38)		this->preloadQueue = null();
HXLINE(  36)		this->animationStarted = false;
HXLINE(  34)		this->targetState = null();
HXLINE(  27)		this->SOUND_INTRO = null();
HXLINE(  26)		this->TEXTURE_TEXT = null();
HXLINE(  25)		this->TEXTURE_ICON = null();
HXLINE(  45)		super::__construct();
HXLINE(  46)		this->targetState = target;
HXLINE(  48)		::gge::framework::IntroState_obj::TARGET_NEXTSTATE = target;
HXLINE(  50)		this->TEXTURE_ICON =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,30,400,::gge::framework::backend::Path_obj::loadBitmap(HX_("COM_ICON",97,17,53,7a),true));
HXLINE(  51)		this->TEXTURE_TEXT =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,225,420,::gge::framework::backend::Path_obj::loadBitmap(HX_("COM_TEXT",cb,fc,99,81),true));
HXLINE(  53)		{
HXLINE(  53)			 ::gge::framework::flixel::math::FlxPoint _this = this->TEXTURE_ICON->origin;
HXDLIN(  53)			_this->x = ( (Float)(0) );
HXDLIN(  53)			_this->y = ( (Float)(0) );
            		}
HXLINE(  54)		{
HXLINE(  54)			 ::gge::framework::flixel::math::FlxPoint _this1 = this->TEXTURE_TEXT->origin;
HXDLIN(  54)			_this1->x = ( (Float)(0) );
HXDLIN(  54)			_this1->y = ( (Float)(0) );
            		}
HXLINE(  56)		this->SOUND_INTRO = ::gge::framework::backend::Path_obj::loadSound(HX_("INTRO_SND",96,9c,36,be),true);
HXLINE(  58)		{
HXLINE(  58)			 ::gge::framework::flixel::math::FlxPoint _this2 = this->TEXTURE_ICON->scale;
HXDLIN(  58)			_this2->x = ((Float)0.4);
HXDLIN(  58)			_this2->y = ((Float)0.4);
            		}
HXLINE(  59)		{
HXLINE(  59)			 ::gge::framework::flixel::math::FlxPoint _this3 = this->TEXTURE_TEXT->scale;
HXDLIN(  59)			_this3->x = ((Float)1.75);
HXDLIN(  59)			_this3->y = ((Float)1.75);
            		}
            	}

Dynamic IntroState_obj::__CreateEmpty() { return new IntroState_obj; }

void *IntroState_obj::_hx_vtable = 0;

Dynamic IntroState_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< IntroState_obj > _hx_result = new IntroState_obj();
	_hx_result->__construct(inArgs[0]);
	return _hx_result;
}

bool IntroState_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x2aad763f) {
		if (inClassId<=(int)0x195872be) {
			if (inClassId<=(int)0x015fd3d4) {
				return inClassId==(int)0x00000001 || inClassId==(int)0x015fd3d4;
			} else {
				return inClassId==(int)0x195872be;
			}
		} else {
			return inClassId==(int)0x2aad763f;
		}
	} else {
		return inClassId==(int)0x2b0e8871 || inClassId==(int)0x763b3231;
	}
}

void IntroState_obj::create(){
            	HX_STACKFRAME(&_hx_pos_423f232cfe4bcd7b_62_create)
HXLINE(  63)		this->super::create();
HXLINE(  65)		this->preloadQueue = null();
HXLINE(  66)		this->preloadIndex = 0;
HXLINE(  67)		this->preloadStarted = false;
HXLINE(  68)		this->preloadDone = false;
HXLINE(  69)		this->switching = false;
HXLINE(  70)		this->animationStarted = false;
HXLINE(  72)		if (::hx::IsNotNull( this->SOUND_INTRO )) {
HXLINE(  72)			this->SOUND_INTRO->play(null(),null(),null());
            		}
HXLINE(  73)		if (::hx::IsNotNull( this->TEXTURE_ICON )) {
HXLINE(  73)			this->add(this->TEXTURE_ICON);
            		}
HXLINE(  74)		if (::hx::IsNotNull( this->TEXTURE_TEXT )) {
HXLINE(  74)			this->add(this->TEXTURE_TEXT);
            		}
HXLINE(  76)		if (::hx::IsNotNull( this->TEXTURE_ICON )) {
HXLINE(  76)			this->TEXTURE_ICON->set_alpha(( (Float)(0) ));
            		}
HXLINE(  77)		if (::hx::IsNotNull( this->TEXTURE_TEXT )) {
HXLINE(  77)			this->TEXTURE_TEXT->set_alpha(( (Float)(0) ));
            		}
            	}


void IntroState_obj::update(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_423f232cfe4bcd7b_80_update)
HXLINE(  81)		this->super::update(elapsed);
HXLINE(  84)		if (!(this->animationStarted)) {
HXLINE(  85)			this->animationStarted = true;
HXLINE(  86)			if (::hx::IsNotNull( this->TEXTURE_ICON )) {
HXLINE(  86)				::gge::framework::flixel::tween::FlxTween_obj::tween(this->TEXTURE_ICON, ::Dynamic(::hx::Anon_obj::Create(1)
            					->setFixed(0,HX_("alpha",5e,a7,96,21),1)),1, ::Dynamic(::hx::Anon_obj::Create(1)
            					->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
            			}
HXLINE(  87)			if (::hx::IsNotNull( this->TEXTURE_TEXT )) {
HXLINE(  87)				::gge::framework::flixel::tween::FlxTween_obj::tween(this->TEXTURE_TEXT, ::Dynamic(::hx::Anon_obj::Create(1)
            					->setFixed(0,HX_("alpha",5e,a7,96,21),1)),1, ::Dynamic(::hx::Anon_obj::Create(1)
            					->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
            			}
            		}
HXLINE(  90)		if (this->switching) {
HXLINE(  90)			return;
            		}
HXLINE(  92)		if (!(this->preloadStarted)) {
HXLINE(  93)			bool _hx_tmp;
HXDLIN(  93)			if (::hx::IsNotNull( this->SOUND_INTRO )) {
HXLINE(  93)				 ::gge::framework::flixel::sound::FlxSound _this = this->SOUND_INTRO;
HXDLIN(  93)				if (!(_this->destroyed)) {
HXLINE(  93)					_hx_tmp = _this->_playback->isPlaying();
            				}
            				else {
HXLINE(  93)					_hx_tmp = false;
            				}
            			}
            			else {
HXLINE(  93)				_hx_tmp = false;
            			}
HXDLIN(  93)			if (_hx_tmp) {
HXLINE(  93)				return;
            			}
HXLINE(  95)			this->preloadStarted = true;
HXLINE(  96)			this->preloadDone = true;
            		}
HXLINE( 101)		if (this->preloadDone) {
HXLINE( 102)			this->switching = true;
HXLINE( 103)			 ::gge::framework::flixel::FlxState next;
HXDLIN( 103)			if (::hx::IsNotNull( this->targetState )) {
HXLINE( 103)				next = this->targetState;
            			}
            			else {
HXLINE( 103)				next = ::gge::framework::IntroState_obj::TARGET_NEXTSTATE;
            			}
HXLINE( 104)			this->targetState = null();
HXLINE( 105)			if (::hx::IsInstanceEq( ::gge::framework::IntroState_obj::TARGET_NEXTSTATE,next )) {
HXLINE( 105)				::gge::framework::IntroState_obj::TARGET_NEXTSTATE = null();
            			}
HXLINE( 106)			bool _hx_tmp1;
HXDLIN( 106)			if (::hx::IsNotNull( next )) {
HXLINE( 106)				_hx_tmp1 = !(next->destroyed);
            			}
            			else {
HXLINE( 106)				_hx_tmp1 = false;
            			}
HXDLIN( 106)			if (_hx_tmp1) {
HXLINE( 106)				::gge::framework::flixel::FlxG_obj::switchState(next);
            			}
            		}
            	}


void IntroState_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_423f232cfe4bcd7b_247_destroy)
HXLINE( 248)		this->preloadQueue = null();
HXLINE( 249)		 ::gge::framework::flixel::FlxState target = this->targetState;
HXLINE( 250)		this->targetState = null();
HXLINE( 251)		if (::hx::IsInstanceEq( ::gge::framework::IntroState_obj::TARGET_NEXTSTATE,target )) {
HXLINE( 251)			::gge::framework::IntroState_obj::TARGET_NEXTSTATE = null();
            		}
HXLINE( 253)		if (::hx::IsNotNull( this->SOUND_INTRO )) {
HXLINE( 254)			this->SOUND_INTRO->stop();
HXLINE( 255)			this->SOUND_INTRO->destroy();
HXLINE( 256)			this->SOUND_INTRO = null();
            		}
HXLINE( 259)		if (::hx::IsNotNull( this->TEXTURE_ICON )) {
HXLINE( 260)			this->TEXTURE_ICON->destroy();
HXLINE( 261)			this->TEXTURE_ICON = null();
            		}
HXLINE( 263)		if (::hx::IsNotNull( this->TEXTURE_TEXT )) {
HXLINE( 264)			this->TEXTURE_TEXT->destroy();
HXLINE( 265)			this->TEXTURE_TEXT = null();
            		}
HXLINE( 268)		this->super::destroy();
            	}


 ::gge::framework::flixel::FlxState IntroState_obj::TARGET_NEXTSTATE;


::hx::ObjectPtr< IntroState_obj > IntroState_obj::__new( ::gge::framework::flixel::FlxState target) {
	::hx::ObjectPtr< IntroState_obj > __this = new IntroState_obj();
	__this->__construct(target);
	return __this;
}

::hx::ObjectPtr< IntroState_obj > IntroState_obj::__alloc(::hx::Ctx *_hx_ctx, ::gge::framework::flixel::FlxState target) {
	IntroState_obj *__this = (IntroState_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(IntroState_obj), true, "gge.framework.IntroState"));
	*(void **)__this = IntroState_obj::_hx_vtable;
	__this->__construct(target);
	return __this;
}

IntroState_obj::IntroState_obj()
{
}

void IntroState_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(IntroState);
	HX_MARK_MEMBER_NAME(TEXTURE_ICON,"TEXTURE_ICON");
	HX_MARK_MEMBER_NAME(TEXTURE_TEXT,"TEXTURE_TEXT");
	HX_MARK_MEMBER_NAME(SOUND_INTRO,"SOUND_INTRO");
	HX_MARK_MEMBER_NAME(targetState,"targetState");
	HX_MARK_MEMBER_NAME(animationStarted,"animationStarted");
	HX_MARK_MEMBER_NAME(preloadQueue,"preloadQueue");
	HX_MARK_MEMBER_NAME(preloadIndex,"preloadIndex");
	HX_MARK_MEMBER_NAME(preloadStarted,"preloadStarted");
	HX_MARK_MEMBER_NAME(preloadDone,"preloadDone");
	HX_MARK_MEMBER_NAME(switching,"switching");
	 ::gge::framework::flixel::FlxState_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void IntroState_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(TEXTURE_ICON,"TEXTURE_ICON");
	HX_VISIT_MEMBER_NAME(TEXTURE_TEXT,"TEXTURE_TEXT");
	HX_VISIT_MEMBER_NAME(SOUND_INTRO,"SOUND_INTRO");
	HX_VISIT_MEMBER_NAME(targetState,"targetState");
	HX_VISIT_MEMBER_NAME(animationStarted,"animationStarted");
	HX_VISIT_MEMBER_NAME(preloadQueue,"preloadQueue");
	HX_VISIT_MEMBER_NAME(preloadIndex,"preloadIndex");
	HX_VISIT_MEMBER_NAME(preloadStarted,"preloadStarted");
	HX_VISIT_MEMBER_NAME(preloadDone,"preloadDone");
	HX_VISIT_MEMBER_NAME(switching,"switching");
	 ::gge::framework::flixel::FlxState_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val IntroState_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"create") ) { return ::hx::Val( create_dyn() ); }
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"switching") ) { return ::hx::Val( switching ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"SOUND_INTRO") ) { return ::hx::Val( SOUND_INTRO ); }
		if (HX_FIELD_EQ(inName,"targetState") ) { return ::hx::Val( targetState ); }
		if (HX_FIELD_EQ(inName,"preloadDone") ) { return ::hx::Val( preloadDone ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"TEXTURE_ICON") ) { return ::hx::Val( TEXTURE_ICON ); }
		if (HX_FIELD_EQ(inName,"TEXTURE_TEXT") ) { return ::hx::Val( TEXTURE_TEXT ); }
		if (HX_FIELD_EQ(inName,"preloadQueue") ) { return ::hx::Val( preloadQueue ); }
		if (HX_FIELD_EQ(inName,"preloadIndex") ) { return ::hx::Val( preloadIndex ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"preloadStarted") ) { return ::hx::Val( preloadStarted ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"animationStarted") ) { return ::hx::Val( animationStarted ); }
	}
	return super::__Field(inName,inCallProp);
}

bool IntroState_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 16:
		if (HX_FIELD_EQ(inName,"TARGET_NEXTSTATE") ) { outValue = ( TARGET_NEXTSTATE ); return true; }
	}
	return false;
}

::hx::Val IntroState_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 9:
		if (HX_FIELD_EQ(inName,"switching") ) { switching=inValue.Cast< bool >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"SOUND_INTRO") ) { SOUND_INTRO=inValue.Cast<  ::gge::framework::flixel::sound::FlxSound >(); return inValue; }
		if (HX_FIELD_EQ(inName,"targetState") ) { targetState=inValue.Cast<  ::gge::framework::flixel::FlxState >(); return inValue; }
		if (HX_FIELD_EQ(inName,"preloadDone") ) { preloadDone=inValue.Cast< bool >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"TEXTURE_ICON") ) { TEXTURE_ICON=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		if (HX_FIELD_EQ(inName,"TEXTURE_TEXT") ) { TEXTURE_TEXT=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		if (HX_FIELD_EQ(inName,"preloadQueue") ) { preloadQueue=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		if (HX_FIELD_EQ(inName,"preloadIndex") ) { preloadIndex=inValue.Cast< int >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"preloadStarted") ) { preloadStarted=inValue.Cast< bool >(); return inValue; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"animationStarted") ) { animationStarted=inValue.Cast< bool >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

bool IntroState_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 16:
		if (HX_FIELD_EQ(inName,"TARGET_NEXTSTATE") ) { TARGET_NEXTSTATE=ioValue.Cast<  ::gge::framework::flixel::FlxState >(); return true; }
	}
	return false;
}

void IntroState_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("TEXTURE_ICON",bd,28,57,69));
	outFields->push(HX_("TEXTURE_TEXT",f1,0d,9e,70));
	outFields->push(HX_("SOUND_INTRO",7c,3b,48,da));
	outFields->push(HX_("targetState",00,4d,63,14));
	outFields->push(HX_("animationStarted",9d,0a,0d,43));
	outFields->push(HX_("preloadQueue",08,dd,4e,7d));
	outFields->push(HX_("preloadIndex",89,ea,78,dd));
	outFields->push(HX_("preloadStarted",78,84,cb,31));
	outFields->push(HX_("preloadDone",eb,7c,c4,ee));
	outFields->push(HX_("switching",6e,73,52,0e));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo IntroState_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(IntroState_obj,TEXTURE_ICON),HX_("TEXTURE_ICON",bd,28,57,69)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(IntroState_obj,TEXTURE_TEXT),HX_("TEXTURE_TEXT",f1,0d,9e,70)},
	{::hx::fsObject /*  ::gge::framework::flixel::sound::FlxSound */ ,(int)offsetof(IntroState_obj,SOUND_INTRO),HX_("SOUND_INTRO",7c,3b,48,da)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxState */ ,(int)offsetof(IntroState_obj,targetState),HX_("targetState",00,4d,63,14)},
	{::hx::fsBool,(int)offsetof(IntroState_obj,animationStarted),HX_("animationStarted",9d,0a,0d,43)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(IntroState_obj,preloadQueue),HX_("preloadQueue",08,dd,4e,7d)},
	{::hx::fsInt,(int)offsetof(IntroState_obj,preloadIndex),HX_("preloadIndex",89,ea,78,dd)},
	{::hx::fsBool,(int)offsetof(IntroState_obj,preloadStarted),HX_("preloadStarted",78,84,cb,31)},
	{::hx::fsBool,(int)offsetof(IntroState_obj,preloadDone),HX_("preloadDone",eb,7c,c4,ee)},
	{::hx::fsBool,(int)offsetof(IntroState_obj,switching),HX_("switching",6e,73,52,0e)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo IntroState_obj_sStaticStorageInfo[] = {
	{::hx::fsObject /*  ::gge::framework::flixel::FlxState */ ,(void *) &IntroState_obj::TARGET_NEXTSTATE,HX_("TARGET_NEXTSTATE",70,5a,4a,d4)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static ::String IntroState_obj_sMemberFields[] = {
	HX_("TEXTURE_ICON",bd,28,57,69),
	HX_("TEXTURE_TEXT",f1,0d,9e,70),
	HX_("SOUND_INTRO",7c,3b,48,da),
	HX_("targetState",00,4d,63,14),
	HX_("animationStarted",9d,0a,0d,43),
	HX_("preloadQueue",08,dd,4e,7d),
	HX_("preloadIndex",89,ea,78,dd),
	HX_("preloadStarted",78,84,cb,31),
	HX_("preloadDone",eb,7c,c4,ee),
	HX_("switching",6e,73,52,0e),
	HX_("create",fc,66,0f,7c),
	HX_("update",09,86,05,87),
	HX_("destroy",fa,2c,86,24),
	::String(null()) };

static void IntroState_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(IntroState_obj::TARGET_NEXTSTATE,"TARGET_NEXTSTATE");
};

#ifdef HXCPP_VISIT_ALLOCS
static void IntroState_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(IntroState_obj::TARGET_NEXTSTATE,"TARGET_NEXTSTATE");
};

#endif

::hx::Class IntroState_obj::__mClass;

static ::String IntroState_obj_sStaticFields[] = {
	HX_("TARGET_NEXTSTATE",70,5a,4a,d4),
	::String(null())
};

void IntroState_obj::__register()
{
	IntroState_obj _hx_dummy;
	IntroState_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.IntroState",de,b2,3f,da);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &IntroState_obj::__GetStatic;
	__mClass->mSetStaticField = &IntroState_obj::__SetStatic;
	__mClass->mMarkFunc = IntroState_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(IntroState_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(IntroState_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< IntroState_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = IntroState_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = IntroState_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = IntroState_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void IntroState_obj::__boot()
{
{
            	HX_STACKFRAME(&_hx_pos_423f232cfe4bcd7b_30_boot)
HXDLIN(  30)		TARGET_NEXTSTATE = null();
            	}
}

} // end namespace gge
} // end namespace framework
