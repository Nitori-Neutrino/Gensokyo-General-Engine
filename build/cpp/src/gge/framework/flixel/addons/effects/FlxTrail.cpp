// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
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
#ifndef INCLUDED_gge_framework_flixel_addons_effects_FlxTrail
#include <gge/framework/flixel/addons/effects/FlxTrail.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_animation_FlxFrame
#include <gge/framework/flixel/animation/FlxFrame.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_graphics_FlxGraphic
#include <gge/framework/flixel/graphics/FlxGraphic.h>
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
#ifndef INCLUDED_gge_framework_object_Object
#include <gge/framework/object/Object.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_45c99b93aa535537_13_new,"gge.framework.flixel.addons.effects.FlxTrail","new",0x7219ca34,"gge.framework.flixel.addons.effects.FlxTrail.new","gge/framework/flixel/addons/effects/FlxTrail.hx",13,0x48566db9)
HX_LOCAL_STACK_FRAME(_hx_pos_45c99b93aa535537_59_update,"gge.framework.flixel.addons.effects.FlxTrail","update",0xe0a268b5,"gge.framework.flixel.addons.effects.FlxTrail.update","gge/framework/flixel/addons/effects/FlxTrail.hx",59,0x48566db9)
HX_LOCAL_STACK_FRAME(_hx_pos_45c99b93aa535537_75_record,"gge.framework.flixel.addons.effects.FlxTrail","record",0x5789593d,"gge.framework.flixel.addons.effects.FlxTrail.record","gge/framework/flixel/addons/effects/FlxTrail.hx",75,0x48566db9)
HX_LOCAL_STACK_FRAME(_hx_pos_45c99b93aa535537_86_destroy,"gge.framework.flixel.addons.effects.FlxTrail","destroy",0x342fa0ce,"gge.framework.flixel.addons.effects.FlxTrail.destroy","gge/framework/flixel/addons/effects/FlxTrail.hx",86,0x48566db9)
HX_LOCAL_STACK_FRAME(_hx_pos_45c99b93aa535537_93_copyState,"gge.framework.flixel.addons.effects.FlxTrail","copyState",0x6dd3aaf0,"gge.framework.flixel.addons.effects.FlxTrail.copyState","gge/framework/flixel/addons/effects/FlxTrail.hx",93,0x48566db9)
namespace gge{
namespace framework{
namespace flixel{
namespace addons{
namespace effects{

void FlxTrail_obj::__construct( ::gge::framework::flixel::FlxSprite Parent, ::Dynamic Graphic,::hx::Null< int >  __o_Length,::hx::Null< int >  __o_Delay,::hx::Null< Float >  __o_Alpha,::hx::Null< Float >  __o_Diff){
            		int Length = __o_Length.Default(4);
            		int Delay = __o_Delay.Default(24);
            		Float Alpha = __o_Alpha.Default(((Float)0.3));
            		Float Diff = __o_Diff.Default(((Float)0.05));
            	HX_GC_STACKFRAME(&_hx_pos_45c99b93aa535537_13_new)
HXLINE(  22)		this->timeScale = ((Float)1);
HXLINE(  20)		this->paused = false;
HXLINE(  17)		this->trailSprites = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  16)		this->counter = ((Float)0);
HXLINE(  41)		super::__construct(0,0,0);
HXLINE(  43)		this->parentSprite = Parent;
HXLINE(  44)		int _hx_tmp;
HXDLIN(  44)		if ((Delay < 1)) {
HXLINE(  44)			_hx_tmp = 1;
            		}
            		else {
HXLINE(  44)			_hx_tmp = Delay;
            		}
HXDLIN(  44)		this->delayFrames = _hx_tmp;
HXLINE(  46)		int count;
HXDLIN(  46)		if ((Length < 1)) {
HXLINE(  46)			count = 1;
            		}
            		else {
HXLINE(  46)			count = Length;
            		}
HXLINE(  47)		{
HXLINE(  47)			int _g = 0;
HXDLIN(  47)			int _g1 = count;
HXDLIN(  47)			while((_g < _g1)){
HXLINE(  47)				_g = (_g + 1);
HXLINE(  48)				 ::gge::framework::flixel::FlxSprite trail =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,null(),null(),null());
HXLINE(  49)				 ::Dynamic asset;
HXDLIN(  49)				if (::hx::IsNotNull( Graphic )) {
HXLINE(  49)					asset = Graphic;
            				}
            				else {
HXLINE(  49)					if (::hx::IsNotNull( Parent )) {
HXLINE(  49)						asset = Parent->_graphic;
            					}
            					else {
HXLINE(  49)						asset = null();
            					}
            				}
HXLINE(  50)				trail->loadGraphic(asset,null(),null(),null(),null(),null());
HXLINE(  51)				trail->set_alpha(::Math_obj::max(( (Float)(0) ),(Alpha - (( (Float)((_g - 1)) ) * Diff))));
HXLINE(  52)				this->add(trail);
HXLINE(  53)				this->trailSprites->push(trail);
            			}
            		}
HXLINE(  56)		this->record();
            	}

Dynamic FlxTrail_obj::__CreateEmpty() { return new FlxTrail_obj; }

void *FlxTrail_obj::_hx_vtable = 0;

Dynamic FlxTrail_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxTrail_obj > _hx_result = new FlxTrail_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2],inArgs[3],inArgs[4],inArgs[5]);
	return _hx_result;
}

bool FlxTrail_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x337a6bdc) {
		if (inClassId<=(int)0x2c0acefe) {
			if (inClassId<=(int)0x2b0e8871) {
				return inClassId==(int)0x00000001 || inClassId==(int)0x2b0e8871;
			} else {
				return inClassId==(int)0x2c0acefe;
			}
		} else {
			return inClassId==(int)0x337a6bdc;
		}
	} else {
		return inClassId==(int)0x41bd2b9c || inClassId==(int)0x590a739e;
	}
}

void FlxTrail_obj::update(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_45c99b93aa535537_59_update)
HXLINE(  60)		if (this->paused) {
HXLINE(  60)			return;
            		}
HXLINE(  61)		this->super::update(elapsed);
HXLINE(  62)		bool _hx_tmp;
HXDLIN(  62)		if (::hx::IsNotNull( this->parentSprite )) {
HXLINE(  62)			_hx_tmp = this->parentSprite->destroyed;
            		}
            		else {
HXLINE(  62)			_hx_tmp = true;
            		}
HXDLIN(  62)		if (_hx_tmp) {
HXLINE(  63)			this->counter = ( (Float)(0) );
HXLINE(  64)			return;
            		}
HXLINE(  67)		Float _hx_tmp1;
HXDLIN(  67)		bool _hx_tmp2;
HXDLIN(  67)		if (::Math_obj::isFinite(this->timeScale)) {
HXLINE(  67)			_hx_tmp2 = (this->timeScale > 0);
            		}
            		else {
HXLINE(  67)			_hx_tmp2 = false;
            		}
HXDLIN(  67)		if (_hx_tmp2) {
HXLINE(  67)			_hx_tmp1 = this->timeScale;
            		}
            		else {
HXLINE(  67)			_hx_tmp1 = ( (Float)(0) );
            		}
HXDLIN(  67)		this->counter = (this->counter + _hx_tmp1);
HXLINE(  68)		if ((this->counter < this->delayFrames)) {
HXLINE(  68)			return;
            		}
HXLINE(  70)		this->counter = ( (Float)(0) );
HXLINE(  71)		this->record();
            	}


void FlxTrail_obj::record(){
            	HX_STACKFRAME(&_hx_pos_45c99b93aa535537_75_record)
HXLINE(  76)		bool _hx_tmp;
HXDLIN(  76)		bool _hx_tmp1;
HXDLIN(  76)		if (::hx::IsNotNull( this->parentSprite )) {
HXLINE(  76)			_hx_tmp1 = this->parentSprite->destroyed;
            		}
            		else {
HXLINE(  76)			_hx_tmp1 = true;
            		}
HXDLIN(  76)		if (!(_hx_tmp1)) {
HXLINE(  76)			_hx_tmp = (this->trailSprites->length == 0);
            		}
            		else {
HXLINE(  76)			_hx_tmp = true;
            		}
HXDLIN(  76)		if (_hx_tmp) {
HXLINE(  76)			return;
            		}
HXLINE(  78)		int i = (this->trailSprites->length - 1);
HXLINE(  79)		while((i > 0)){
HXLINE(  80)			::gge::framework::flixel::addons::effects::FlxTrail_obj::copyState(this->trailSprites->__get(i).StaticCast<  ::gge::framework::flixel::FlxSprite >(),this->trailSprites->__get((i - 1)).StaticCast<  ::gge::framework::flixel::FlxSprite >());
HXLINE(  81)			i = (i - 1);
            		}
HXLINE(  83)		::gge::framework::flixel::addons::effects::FlxTrail_obj::copyState(this->trailSprites->__get(0).StaticCast<  ::gge::framework::flixel::FlxSprite >(),this->parentSprite);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTrail_obj,record,(void))

void FlxTrail_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_45c99b93aa535537_86_destroy)
HXLINE(  87)		if (this->destroyed) {
HXLINE(  87)			return;
            		}
HXLINE(  88)		this->parentSprite = null();
HXLINE(  89)		this->trailSprites->resize(0);
HXLINE(  90)		this->super::destroy();
            	}


void FlxTrail_obj::copyState( ::gge::framework::flixel::FlxSprite target, ::gge::framework::flixel::FlxSprite source){
            	HX_STACKFRAME(&_hx_pos_45c99b93aa535537_93_copyState)
HXLINE(  94)		bool _hx_tmp;
HXDLIN(  94)		bool _hx_tmp1;
HXDLIN(  94)		bool _hx_tmp2;
HXDLIN(  94)		if (::hx::IsNotNull( target )) {
HXLINE(  94)			_hx_tmp2 = ::hx::IsNull( source );
            		}
            		else {
HXLINE(  94)			_hx_tmp2 = true;
            		}
HXDLIN(  94)		if (!(_hx_tmp2)) {
HXLINE(  94)			_hx_tmp1 = target->destroyed;
            		}
            		else {
HXLINE(  94)			_hx_tmp1 = true;
            		}
HXDLIN(  94)		if (!(_hx_tmp1)) {
HXLINE(  94)			_hx_tmp = source->destroyed;
            		}
            		else {
HXLINE(  94)			_hx_tmp = true;
            		}
HXDLIN(  94)		if (_hx_tmp) {
HXLINE(  94)			return;
            		}
HXLINE(  96)		target->setPosition(source->positionX,source->positionY);
HXLINE(  97)		Float _hx_tmp3;
HXDLIN(  97)		if (::hx::IsNull( source->nativeObject )) {
HXLINE(  97)			_hx_tmp3 = ( (Float)(0) );
            		}
            		else {
HXLINE(  97)			_hx_tmp3 = source->angleDegrees;
            		}
HXDLIN(  97)		target->set_angle(_hx_tmp3);
HXLINE(  98)		{
HXLINE(  98)			 ::gge::framework::flixel::math::FlxPoint _this = target->scale;
HXDLIN(  98)			_this->x = source->scale->x;
HXDLIN(  98)			_this->y = source->scale->y;
            		}
HXLINE(  99)		target->set_flipX(source->_flipX);
HXLINE( 100)		target->set_flipY(source->_flipY);
HXLINE( 101)		{
HXLINE( 101)			 ::gge::framework::flixel::math::FlxPoint _this1 = target->offset;
HXDLIN( 101)			_this1->x = source->offset->x;
HXDLIN( 101)			_this1->y = source->offset->y;
            		}
HXLINE( 102)		{
HXLINE( 102)			 ::gge::framework::flixel::math::FlxPoint _this2 = target->origin;
HXDLIN( 102)			_this2->x = source->origin->x;
HXDLIN( 102)			_this2->y = source->origin->y;
            		}
HXLINE( 103)		bool _hx_tmp4;
HXDLIN( 103)		if (::hx::IsNotNull( source->_graphic )) {
HXLINE( 103)			_hx_tmp4 = ::hx::IsInstanceNotEq( target->_graphic,source->_graphic );
            		}
            		else {
HXLINE( 103)			_hx_tmp4 = false;
            		}
HXDLIN( 103)		if (_hx_tmp4) {
HXLINE( 103)			target->loadGraphic(source->_graphic,null(),null(),null(),null(),null());
            		}
HXLINE( 104)		if (::hx::IsNotNull( source->_frame )) {
HXLINE( 104)			target->set_frame(source->_frame);
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(FlxTrail_obj,copyState,(void))


::hx::ObjectPtr< FlxTrail_obj > FlxTrail_obj::__new( ::gge::framework::flixel::FlxSprite Parent, ::Dynamic Graphic,::hx::Null< int >  __o_Length,::hx::Null< int >  __o_Delay,::hx::Null< Float >  __o_Alpha,::hx::Null< Float >  __o_Diff) {
	::hx::ObjectPtr< FlxTrail_obj > __this = new FlxTrail_obj();
	__this->__construct(Parent,Graphic,__o_Length,__o_Delay,__o_Alpha,__o_Diff);
	return __this;
}

::hx::ObjectPtr< FlxTrail_obj > FlxTrail_obj::__alloc(::hx::Ctx *_hx_ctx, ::gge::framework::flixel::FlxSprite Parent, ::Dynamic Graphic,::hx::Null< int >  __o_Length,::hx::Null< int >  __o_Delay,::hx::Null< Float >  __o_Alpha,::hx::Null< Float >  __o_Diff) {
	FlxTrail_obj *__this = (FlxTrail_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxTrail_obj), true, "gge.framework.flixel.addons.effects.FlxTrail"));
	*(void **)__this = FlxTrail_obj::_hx_vtable;
	__this->__construct(Parent,Graphic,__o_Length,__o_Delay,__o_Alpha,__o_Diff);
	return __this;
}

FlxTrail_obj::FlxTrail_obj()
{
}

void FlxTrail_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxTrail);
	HX_MARK_MEMBER_NAME(parentSprite,"parentSprite");
	HX_MARK_MEMBER_NAME(delayFrames,"delayFrames");
	HX_MARK_MEMBER_NAME(counter,"counter");
	HX_MARK_MEMBER_NAME(trailSprites,"trailSprites");
	HX_MARK_MEMBER_NAME(paused,"paused");
	HX_MARK_MEMBER_NAME(timeScale,"timeScale");
	 ::gge::framework::flixel::group::FlxTypedSpriteGroup_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void FlxTrail_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(parentSprite,"parentSprite");
	HX_VISIT_MEMBER_NAME(delayFrames,"delayFrames");
	HX_VISIT_MEMBER_NAME(counter,"counter");
	HX_VISIT_MEMBER_NAME(trailSprites,"trailSprites");
	HX_VISIT_MEMBER_NAME(paused,"paused");
	HX_VISIT_MEMBER_NAME(timeScale,"timeScale");
	 ::gge::framework::flixel::group::FlxTypedSpriteGroup_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val FlxTrail_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"paused") ) { return ::hx::Val( paused ); }
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		if (HX_FIELD_EQ(inName,"record") ) { return ::hx::Val( record_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"counter") ) { return ::hx::Val( counter ); }
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"timeScale") ) { return ::hx::Val( timeScale ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"delayFrames") ) { return ::hx::Val( delayFrames ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"parentSprite") ) { return ::hx::Val( parentSprite ); }
		if (HX_FIELD_EQ(inName,"trailSprites") ) { return ::hx::Val( trailSprites ); }
	}
	return super::__Field(inName,inCallProp);
}

bool FlxTrail_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 9:
		if (HX_FIELD_EQ(inName,"copyState") ) { outValue = copyState_dyn(); return true; }
	}
	return false;
}

::hx::Val FlxTrail_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"paused") ) { paused=inValue.Cast< bool >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"counter") ) { counter=inValue.Cast< Float >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"timeScale") ) { timeScale=inValue.Cast< Float >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"delayFrames") ) { delayFrames=inValue.Cast< int >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"parentSprite") ) { parentSprite=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		if (HX_FIELD_EQ(inName,"trailSprites") ) { trailSprites=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxTrail_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("parentSprite",cf,90,ff,d5));
	outFields->push(HX_("delayFrames",89,ff,f7,66));
	outFields->push(HX_("counter",fc,ae,59,1d));
	outFields->push(HX_("trailSprites",a8,e1,28,dd));
	outFields->push(HX_("paused",ae,40,84,ef));
	outFields->push(HX_("timeScale",3d,a3,bf,2d));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxTrail_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(FlxTrail_obj,parentSprite),HX_("parentSprite",cf,90,ff,d5)},
	{::hx::fsInt,(int)offsetof(FlxTrail_obj,delayFrames),HX_("delayFrames",89,ff,f7,66)},
	{::hx::fsFloat,(int)offsetof(FlxTrail_obj,counter),HX_("counter",fc,ae,59,1d)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(FlxTrail_obj,trailSprites),HX_("trailSprites",a8,e1,28,dd)},
	{::hx::fsBool,(int)offsetof(FlxTrail_obj,paused),HX_("paused",ae,40,84,ef)},
	{::hx::fsFloat,(int)offsetof(FlxTrail_obj,timeScale),HX_("timeScale",3d,a3,bf,2d)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxTrail_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxTrail_obj_sMemberFields[] = {
	HX_("parentSprite",cf,90,ff,d5),
	HX_("delayFrames",89,ff,f7,66),
	HX_("counter",fc,ae,59,1d),
	HX_("trailSprites",a8,e1,28,dd),
	HX_("paused",ae,40,84,ef),
	HX_("timeScale",3d,a3,bf,2d),
	HX_("update",09,86,05,87),
	HX_("record",91,76,ec,fd),
	HX_("destroy",fa,2c,86,24),
	::String(null()) };

::hx::Class FlxTrail_obj::__mClass;

static ::String FlxTrail_obj_sStaticFields[] = {
	HX_("copyState",1c,9a,06,0a),
	::String(null())
};

void FlxTrail_obj::__register()
{
	FlxTrail_obj _hx_dummy;
	FlxTrail_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.addons.effects.FlxTrail",42,e0,7b,b7);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FlxTrail_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FlxTrail_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxTrail_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxTrail_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxTrail_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxTrail_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace addons
} // end namespace effects
