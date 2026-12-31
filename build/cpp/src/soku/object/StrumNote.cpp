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
#ifndef INCLUDED_gge_framework_flixel_animation_FlxAnimation
#include <gge/framework/flixel/animation/FlxAnimation.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_animation_FlxAnimationController
#include <gge/framework/flixel/animation/FlxAnimationController.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_graphic_FlxGraphic
#include <gge/framework/flixel/graphic/FlxGraphic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_graphic_frame_FlxAtlasFrames
#include <gge/framework/flixel/graphic/frame/FlxAtlasFrames.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_graphic_frame_FlxFramesCollection
#include <gge/framework/flixel/graphic/frame/FlxFramesCollection.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_math_FlxPoint
#include <gge/framework/flixel/math/FlxPoint.h>
#endif
#ifndef INCLUDED_soku_object_Note
#include <soku/object/Note.h>
#endif
#ifndef INCLUDED_soku_object_NoteSkinAssets
#include <soku/object/NoteSkinAssets.h>
#endif
#ifndef INCLUDED_soku_object_StrumNote
#include <soku/object/StrumNote.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_0c2beedfdba993e8_7_new,"soku.object.StrumNote","new",0x32401e66,"soku.object.StrumNote.new","soku/object/StrumNote.hx",7,0xe25351ea)
HX_LOCAL_STACK_FRAME(_hx_pos_0c2beedfdba993e8_31_set_texture,"soku.object.StrumNote","set_texture",0xacdaf404,"soku.object.StrumNote.set_texture","soku/object/StrumNote.hx",31,0xe25351ea)
HX_LOCAL_STACK_FRAME(_hx_pos_0c2beedfdba993e8_39_reloadNote,"soku.object.StrumNote","reloadNote",0x6d99d6a5,"soku.object.StrumNote.reloadNote","soku/object/StrumNote.hx",39,0xe25351ea)
HX_LOCAL_STACK_FRAME(_hx_pos_0c2beedfdba993e8_75_update,"soku.object.StrumNote","update",0xe3353fc3,"soku.object.StrumNote.update","soku/object/StrumNote.hx",75,0xe25351ea)
HX_LOCAL_STACK_FRAME(_hx_pos_0c2beedfdba993e8_86_playAnim,"soku.object.StrumNote","playAnim",0xc362065f,"soku.object.StrumNote.playAnim","soku/object/StrumNote.hx",86,0xe25351ea)
namespace soku{
namespace object{

void StrumNote_obj::__construct(Float x,Float y,int leData,int player){
            	HX_STACKFRAME(&_hx_pos_0c2beedfdba993e8_7_new)
HXLINE(  16)		this->useRGBShader = true;
HXLINE(  14)		this->player = 0;
HXLINE(  11)		this->direction = ((Float)90);
HXLINE(  10)		this->noteData = 0;
HXLINE(   9)		this->resetAnim = ((Float)0);
HXLINE(  21)		super::__construct(x,y,null());
HXLINE(  22)		this->noteData = leData;
HXLINE(  23)		this->player = player;
HXLINE(  24)		this->ID = leData;
HXLINE(  25)		this->initialX = x;
HXLINE(  26)		{
HXLINE(  26)			 ::gge::framework::flixel::math::FlxPoint _this = this->scrollFactor;
HXDLIN(  26)			_this->x = ( (Float)(0) );
HXDLIN(  26)			_this->y = ( (Float)(0) );
            		}
HXLINE(  28)		this->set_texture(::soku::object::Note_obj::defaultNoteSkin);
            	}

Dynamic StrumNote_obj::__CreateEmpty() { return new StrumNote_obj; }

void *StrumNote_obj::_hx_vtable = 0;

Dynamic StrumNote_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< StrumNote_obj > _hx_result = new StrumNote_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2],inArgs[3]);
	return _hx_result;
}

bool StrumNote_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x2c0acefe) {
		if (inClassId<=(int)0x2b0e8871) {
			return inClassId==(int)0x00000001 || inClassId==(int)0x2b0e8871;
		} else {
			return inClassId==(int)0x2c0acefe;
		}
	} else {
		return inClassId==(int)0x367302b2 || inClassId==(int)0x41bd2b9c;
	}
}

::String StrumNote_obj::set_texture(::String value){
            	HX_STACKFRAME(&_hx_pos_0c2beedfdba993e8_31_set_texture)
HXLINE(  32)		if ((this->texture != value)) {
HXLINE(  33)			this->texture = value;
HXLINE(  34)			this->reloadNote();
            		}
HXLINE(  36)		return value;
            	}


HX_DEFINE_DYNAMIC_FUNC1(StrumNote_obj,set_texture,return )

void StrumNote_obj::reloadNote(){
            	HX_STACKFRAME(&_hx_pos_0c2beedfdba993e8_39_reloadNote)
HXLINE(  40)		::String previousAnimation;
HXDLIN(  40)		if (::hx::IsNull( this->animation->_curAnim )) {
HXLINE(  40)			previousAnimation = null();
            		}
            		else {
HXLINE(  40)			previousAnimation = this->animation->_curAnim->name;
            		}
HXLINE(  41)		::String skin;
HXDLIN(  41)		bool skin1;
HXDLIN(  41)		if (::hx::IsNotNull( this->texture )) {
HXLINE(  41)			skin1 = (this->texture.length == 0);
            		}
            		else {
HXLINE(  41)			skin1 = true;
            		}
HXDLIN(  41)		if (skin1) {
HXLINE(  41)			skin = ::soku::object::Note_obj::defaultNoteSkin;
            		}
            		else {
HXLINE(  41)			skin = this->texture;
            		}
HXLINE(  44)		 ::gge::framework::flixel::graphic::FlxGraphic graphic = ::soku::object::NoteSkinAssets_obj::acquireGraphic(skin);
HXLINE(  45)		if (::hx::IsNull( graphic )) {
HXLINE(  45)			return;
            		}
HXLINE(  46)		this->loadGraphic(graphic,null(),null(),null(),null(),null());
HXLINE(  48)		 ::gge::framework::flixel::graphic::frame::FlxAtlasFrames atlas = ::soku::object::NoteSkinAssets_obj::acquireFrames(skin,graphic);
HXLINE(  49)		if (::hx::IsNotNull( atlas )) {
HXLINE(  49)			this->set_frames(atlas);
            		}
HXLINE(  51)		this->animation->clearAnimations();
HXLINE(  53)		::String lane = ::soku::object::Note_obj::colArray->__get(::hx::Mod((::hx::Mod(this->noteData,4) + 4),4));
HXLINE(  54)		::String directionName;
HXDLIN(  54)		switch((int)(::hx::Mod((::hx::Mod(this->noteData,4) + 4),4))){
            			case (int)0: {
HXLINE(  54)				directionName = HX_("LEFT",07,d0,70,32);
            			}
            			break;
            			case (int)1: {
HXLINE(  54)				directionName = HX_("DOWN",62,c0,2e,2d);
            			}
            			break;
            			case (int)2: {
HXLINE(  54)				directionName = HX_("UP",5b,4a,00,00);
            			}
            			break;
            			default:{
HXLINE(  54)				directionName = HX_("RIGHT",bc,43,52,67);
            			}
            		}
HXLINE(  60)		this->animation->addByPrefix(lane,(HX_("arrow",c9,79,8f,25) + directionName),null(),null(),null(),null());
HXLINE(  61)		this->animation->addByPrefix(HX_("static",ae,dc,fb,05),(HX_("arrow",c9,79,8f,25) + directionName),null(),null(),null(),null());
HXLINE(  62)		 ::gge::framework::flixel::animation::FlxAnimationController _hx_tmp = this->animation;
HXDLIN(  62)		_hx_tmp->addByPrefix(HX_("pressed",a2,d2,e6,39),(directionName.toLowerCase() + HX_(" press",63,df,f3,93)),24,false,null(),null());
HXLINE(  63)		 ::gge::framework::flixel::animation::FlxAnimationController _hx_tmp1 = this->animation;
HXDLIN(  63)		_hx_tmp1->addByPrefix(HX_("confirm",00,9d,39,10),(directionName.toLowerCase() + HX_(" confirm",e0,e0,87,36)),24,false,null(),null());
HXLINE(  64)		if (::hx::IsNotNull( previousAnimation )) {
HXLINE(  64)			this->playAnim(previousAnimation,true);
            		}
            		else {
HXLINE(  65)			this->playAnim(HX_("static",ae,dc,fb,05),true);
            		}
HXLINE(  66)		this->setGraphicSize((( (Float)(this->get_frameWidth()) ) * ((Float)0.7)),null());
HXLINE(  67)		this->updateHitbox();
            	}


HX_DEFINE_DYNAMIC_FUNC0(StrumNote_obj,reloadNote,(void))

void StrumNote_obj::update(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_0c2beedfdba993e8_75_update)
HXLINE(  76)		if ((this->resetAnim > 0)) {
HXLINE(  77)			this->resetAnim = (this->resetAnim - elapsed);
HXLINE(  78)			if ((this->resetAnim <= 0)) {
HXLINE(  79)				this->playAnim(HX_("static",ae,dc,fb,05),null());
HXLINE(  80)				this->resetAnim = ( (Float)(0) );
            			}
            		}
HXLINE(  83)		this->super::update(elapsed);
            	}


void StrumNote_obj::playAnim(::String name,::hx::Null< bool >  __o_force){
            		bool force = __o_force.Default(false);
            	HX_STACKFRAME(&_hx_pos_0c2beedfdba993e8_86_playAnim)
HXLINE(  87)		this->animation->play(name,force,null(),null());
HXLINE(  88)		if (::hx::IsNotNull( this->animation->_curAnim )) {
HXLINE(  89)			this->centerOffsets(null());
HXLINE(  90)			this->centerOrigin();
            		}
HXLINE(  92)		bool _hx_tmp;
HXDLIN(  92)		if (this->useRGBShader) {
HXLINE(  92)			_hx_tmp = (name == HX_("static",ae,dc,fb,05));
            		}
            		else {
HXLINE(  92)			_hx_tmp = false;
            		}
HXDLIN(  92)		if (_hx_tmp) {
HXLINE(  92)			this->rgbShader = null();
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC2(StrumNote_obj,playAnim,(void))


::hx::ObjectPtr< StrumNote_obj > StrumNote_obj::__new(Float x,Float y,int leData,int player) {
	::hx::ObjectPtr< StrumNote_obj > __this = new StrumNote_obj();
	__this->__construct(x,y,leData,player);
	return __this;
}

::hx::ObjectPtr< StrumNote_obj > StrumNote_obj::__alloc(::hx::Ctx *_hx_ctx,Float x,Float y,int leData,int player) {
	StrumNote_obj *__this = (StrumNote_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(StrumNote_obj), true, "soku.object.StrumNote"));
	*(void **)__this = StrumNote_obj::_hx_vtable;
	__this->__construct(x,y,leData,player);
	return __this;
}

StrumNote_obj::StrumNote_obj()
{
}

void StrumNote_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(StrumNote);
	HX_MARK_MEMBER_NAME(rgbShader,"rgbShader");
	HX_MARK_MEMBER_NAME(resetAnim,"resetAnim");
	HX_MARK_MEMBER_NAME(noteData,"noteData");
	HX_MARK_MEMBER_NAME(direction,"direction");
	HX_MARK_MEMBER_NAME(player,"player");
	HX_MARK_MEMBER_NAME(texture,"texture");
	HX_MARK_MEMBER_NAME(useRGBShader,"useRGBShader");
	HX_MARK_MEMBER_NAME(initialX,"initialX");
	 ::gge::framework::flixel::FlxSprite_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void StrumNote_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(rgbShader,"rgbShader");
	HX_VISIT_MEMBER_NAME(resetAnim,"resetAnim");
	HX_VISIT_MEMBER_NAME(noteData,"noteData");
	HX_VISIT_MEMBER_NAME(direction,"direction");
	HX_VISIT_MEMBER_NAME(player,"player");
	HX_VISIT_MEMBER_NAME(texture,"texture");
	HX_VISIT_MEMBER_NAME(useRGBShader,"useRGBShader");
	HX_VISIT_MEMBER_NAME(initialX,"initialX");
	 ::gge::framework::flixel::FlxSprite_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val StrumNote_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"player") ) { return ::hx::Val( player ); }
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"texture") ) { return ::hx::Val( texture ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"noteData") ) { return ::hx::Val( noteData ); }
		if (HX_FIELD_EQ(inName,"initialX") ) { return ::hx::Val( initialX ); }
		if (HX_FIELD_EQ(inName,"playAnim") ) { return ::hx::Val( playAnim_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"rgbShader") ) { return ::hx::Val( rgbShader ); }
		if (HX_FIELD_EQ(inName,"resetAnim") ) { return ::hx::Val( resetAnim ); }
		if (HX_FIELD_EQ(inName,"direction") ) { return ::hx::Val( direction ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"reloadNote") ) { return ::hx::Val( reloadNote_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"set_texture") ) { return ::hx::Val( set_texture_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"useRGBShader") ) { return ::hx::Val( useRGBShader ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val StrumNote_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"player") ) { player=inValue.Cast< int >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"texture") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( set_texture(inValue.Cast< ::String >()) );texture=inValue.Cast< ::String >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"noteData") ) { noteData=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"initialX") ) { initialX=inValue.Cast< Float >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"rgbShader") ) { rgbShader=inValue.Cast<  ::Dynamic >(); return inValue; }
		if (HX_FIELD_EQ(inName,"resetAnim") ) { resetAnim=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"direction") ) { direction=inValue.Cast< Float >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"useRGBShader") ) { useRGBShader=inValue.Cast< bool >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void StrumNote_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("rgbShader",12,56,b9,2f));
	outFields->push(HX_("resetAnim",80,8f,5d,86));
	outFields->push(HX_("noteData",3c,7b,96,51));
	outFields->push(HX_("direction",3f,62,40,10));
	outFields->push(HX_("player",61,eb,b8,37));
	outFields->push(HX_("texture",db,c8,e0,9e));
	outFields->push(HX_("useRGBShader",cb,ac,57,46));
	outFields->push(HX_("initialX",54,63,8f,5f));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo StrumNote_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(StrumNote_obj,rgbShader),HX_("rgbShader",12,56,b9,2f)},
	{::hx::fsFloat,(int)offsetof(StrumNote_obj,resetAnim),HX_("resetAnim",80,8f,5d,86)},
	{::hx::fsInt,(int)offsetof(StrumNote_obj,noteData),HX_("noteData",3c,7b,96,51)},
	{::hx::fsFloat,(int)offsetof(StrumNote_obj,direction),HX_("direction",3f,62,40,10)},
	{::hx::fsInt,(int)offsetof(StrumNote_obj,player),HX_("player",61,eb,b8,37)},
	{::hx::fsString,(int)offsetof(StrumNote_obj,texture),HX_("texture",db,c8,e0,9e)},
	{::hx::fsBool,(int)offsetof(StrumNote_obj,useRGBShader),HX_("useRGBShader",cb,ac,57,46)},
	{::hx::fsFloat,(int)offsetof(StrumNote_obj,initialX),HX_("initialX",54,63,8f,5f)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *StrumNote_obj_sStaticStorageInfo = 0;
#endif

static ::String StrumNote_obj_sMemberFields[] = {
	HX_("rgbShader",12,56,b9,2f),
	HX_("resetAnim",80,8f,5d,86),
	HX_("noteData",3c,7b,96,51),
	HX_("direction",3f,62,40,10),
	HX_("player",61,eb,b8,37),
	HX_("texture",db,c8,e0,9e),
	HX_("useRGBShader",cb,ac,57,46),
	HX_("initialX",54,63,8f,5f),
	HX_("set_texture",fe,2f,48,2f),
	HX_("reloadNote",eb,b7,11,94),
	HX_("update",09,86,05,87),
	HX_("playAnim",25,ea,84,30),
	::String(null()) };

::hx::Class StrumNote_obj::__mClass;

void StrumNote_obj::__register()
{
	StrumNote_obj _hx_dummy;
	StrumNote_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("soku.object.StrumNote",74,b3,b3,39);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(StrumNote_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< StrumNote_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = StrumNote_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = StrumNote_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace soku
} // end namespace object
