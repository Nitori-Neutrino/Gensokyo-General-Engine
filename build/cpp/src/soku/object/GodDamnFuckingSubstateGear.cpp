// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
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
#ifndef INCLUDED_gge_framework_flixel_FlxObject
#include <gge/framework/flixel/FlxObject.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxSprite
#include <gge/framework/flixel/FlxSprite.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_group_FlxTypedSpriteContainer
#include <gge/framework/flixel/group/FlxTypedSpriteContainer.h>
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
#ifndef INCLUDED_soku_object_GearPosition
#include <soku/object/GearPosition.h>
#endif
#ifndef INCLUDED_soku_object_GodDamnFuckingSubstateGear
#include <soku/object/GodDamnFuckingSubstateGear.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_c0634a0a1aa3ce0c_6_new,"soku.object.GodDamnFuckingSubstateGear","new",0x32ed2fca,"soku.object.GodDamnFuckingSubstateGear.new","soku/object/GodDamnFuckingSubstateGear.hx",6,0xbc75d0c6)
HX_LOCAL_STACK_FRAME(_hx_pos_c0634a0a1aa3ce0c_49_prepareStatic,"soku.object.GodDamnFuckingSubstateGear","prepareStatic",0x7e00c97f,"soku.object.GodDamnFuckingSubstateGear.prepareStatic","soku/object/GodDamnFuckingSubstateGear.hx",49,0xbc75d0c6)
HX_LOCAL_STACK_FRAME(_hx_pos_c0634a0a1aa3ce0c_55_prepareGear,"soku.object.GodDamnFuckingSubstateGear","prepareGear",0xd0535920,"soku.object.GodDamnFuckingSubstateGear.prepareGear","soku/object/GodDamnFuckingSubstateGear.hx",55,0xbc75d0c6)
HX_LOCAL_STACK_FRAME(_hx_pos_c0634a0a1aa3ce0c_70_prepareRod,"soku.object.GodDamnFuckingSubstateGear","prepareRod",0x2b713896,"soku.object.GodDamnFuckingSubstateGear.prepareRod","soku/object/GodDamnFuckingSubstateGear.hx",70,0xbc75d0c6)
HX_LOCAL_STACK_FRAME(_hx_pos_c0634a0a1aa3ce0c_80_addStatic,"soku.object.GodDamnFuckingSubstateGear","addStatic",0x186ddc99,"soku.object.GodDamnFuckingSubstateGear.addStatic","soku/object/GodDamnFuckingSubstateGear.hx",80,0xbc75d0c6)
HX_LOCAL_STACK_FRAME(_hx_pos_c0634a0a1aa3ce0c_86_addGear,"soku.object.GodDamnFuckingSubstateGear","addGear",0x8d4d91ba,"soku.object.GodDamnFuckingSubstateGear.addGear","soku/object/GodDamnFuckingSubstateGear.hx",86,0xbc75d0c6)
HX_LOCAL_STACK_FRAME(_hx_pos_c0634a0a1aa3ce0c_93_addRodAtAxis,"soku.object.GodDamnFuckingSubstateGear","addRodAtAxis",0x60af2d90,"soku.object.GodDamnFuckingSubstateGear.addRodAtAxis","soku/object/GodDamnFuckingSubstateGear.hx",93,0xbc75d0c6)
HX_LOCAL_STACK_FRAME(_hx_pos_c0634a0a1aa3ce0c_178_update,"soku.object.GodDamnFuckingSubstateGear","update",0x4b6224df,"soku.object.GodDamnFuckingSubstateGear.update","soku/object/GodDamnFuckingSubstateGear.hx",178,0xbc75d0c6)
HX_LOCAL_STACK_FRAME(_hx_pos_c0634a0a1aa3ce0c_191_updateRods,"soku.object.GodDamnFuckingSubstateGear","updateRods",0xae27910b,"soku.object.GodDamnFuckingSubstateGear.updateRods","soku/object/GodDamnFuckingSubstateGear.hx",191,0xbc75d0c6)
namespace soku{
namespace object{

void GodDamnFuckingSubstateGear_obj::__construct( ::soku::object::GearPosition __o_inPosition){
            		 ::soku::object::GearPosition inPosition = __o_inPosition;
            		if (::hx::IsNull(__o_inPosition)) inPosition = ::soku::object::GearPosition_obj::UPPER_dyn();
            	HX_STACKFRAME(&_hx_pos_c0634a0a1aa3ce0c_6_new)
HXLINE(  47)		this->rodLargePhaseSpeed = ((Float)0);
HXLINE(  46)		this->rodSmallPhaseSpeed = ((Float)0);
HXLINE(  45)		this->rodSmallLinkY = ((Float)0);
HXLINE(  44)		this->rodSmallLinkX = ((Float)0);
HXLINE(  43)		this->rodSmallPivotY = ((Float)0);
HXLINE(  42)		this->rodSmallPivotX = ((Float)0);
HXLINE(  38)		this->elapsedTime = ((Float)0);
HXLINE(  37)		this->angularSpeeds = ::Array_obj< Float >::__new(0);
HXLINE(  36)		this->drivenSprites = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(   7)		this->Flag_CurrentState = ::soku::object::GearPosition_obj::UPPER_dyn();
HXLINE( 100)		super::__construct(null(),null(),null());
HXLINE( 101)		this->Flag_CurrentState = inPosition;
HXLINE( 103)		if (::hx::IsPointerEq( inPosition,::soku::object::GearPosition_obj::UPPER_dyn() )) {
HXLINE( 105)			this->addStatic(( (Float)(0) ),( (Float)(0) ),HX_("./assets/image/screen/gear/6U_pattern.png",67,f2,fe,b6));
HXLINE( 107)			this->addGear(( (Float)(203) ),( (Float)(-70) ),HX_("./assets/image/screen/gear/5U-back_M.png",21,59,b3,a3),( (Float)(1) ));
HXLINE( 108)			this->addGear(( (Float)(512) ),( (Float)(-65) ),HX_("./assets/image/screen/gear/5U-back_M.png",21,59,b3,a3),( (Float)(-1) ));
HXLINE( 110)			this->addGear(( (Float)(177) ),( (Float)(-5) ),HX_("./assets/image/screen/gear/4U-mid_S.png",e7,e4,9b,23),( (Float)(-1) ));
HXLINE( 111)			this->addGear(( (Float)(245) ),( (Float)(-33) ),HX_("./assets/image/screen/gear/4U-mid_S.png",e7,e4,9b,23),( (Float)(1) ));
HXLINE( 112)			this->addGear(( (Float)(372) ),( (Float)(1) ),HX_("./assets/image/screen/gear/4U-mid_S.png",e7,e4,9b,23),( (Float)(-1) ));
HXLINE( 114)			this->addGear(( (Float)(24) ),( (Float)(-67) ),HX_("./assets/image/screen/gear/4U-mid_M.png",e1,69,34,af),( (Float)(1) ));
HXLINE( 116)			this->addStatic(( (Float)(0) ),( (Float)(0) ),HX_("./assets/image/screen/gear/3U-frame.png",59,b5,7d,99));
HXLINE( 118)			this->addGear(( (Float)(419) ),( (Float)(-36) ),HX_("./assets/image/screen/gear/2U-front_L.png",83,a8,9c,5e),( (Float)(-1) ));
HXLINE( 119)			this->addGear(( (Float)(162) ),( (Float)(-6) ),HX_("./assets/image/screen/gear/2U-front_S.png",0a,b8,6a,66),( (Float)(-1) ));
HXLINE( 120)			this->addGear(( (Float)(187) ),( (Float)(-16) ),HX_("./assets/image/screen/gear/2U-front_S.png",0a,b8,6a,66),( (Float)(1) ));
HXLINE( 121)			this->addGear(( (Float)(191) ),( (Float)(10) ),HX_("./assets/image/screen/gear/2U-front_S.png",0a,b8,6a,66),( (Float)(1) ));
HXLINE( 122)			this->addGear(( (Float)(217) ),( (Float)(6) ),HX_("./assets/image/screen/gear/2U-front_M.png",04,3d,03,f2),( (Float)(-1) ));
HXLINE( 123)			this->addGear(( (Float)(307) ),( (Float)(-6) ),HX_("./assets/image/screen/gear/2U-front_M.png",04,3d,03,f2),( (Float)(1) ));
HXLINE( 124)			this->addGear(( (Float)(546) ),( (Float)(-37) ),HX_("./assets/image/screen/gear/2U-front_M.png",04,3d,03,f2),( (Float)(-1) ));
HXLINE( 125)			this->addGear(( (Float)(451) ),( (Float)(-4) ),HX_("./assets/image/screen/gear/2U-front_M.png",04,3d,03,f2),( (Float)(1) ));
HXLINE( 126)			this->addGear(( (Float)(362) ),( (Float)(-24) ),HX_("./assets/image/screen/gear/2U-front_M.png",04,3d,03,f2),( (Float)(-1) ));
HXLINE( 127)			this->addGear(( (Float)(572) ),( (Float)(16) ),HX_("./assets/image/screen/gear/2U-front_M.png",04,3d,03,f2),( (Float)(1) ));
HXLINE( 128)			this->addGear(( (Float)(-47) ),( (Float)(-23) ),HX_("./assets/image/screen/gear/2U-front_L.png",83,a8,9c,5e),( (Float)(-1) ));
HXLINE( 129)			this->addGear(( (Float)(540) ),( (Float)(-16) ),HX_("./assets/image/screen/gear/2U-front_L.png",83,a8,9c,5e),( (Float)(1) ));
HXLINE( 130)			this->addGear(( (Float)(275) ),( (Float)(-38) ),HX_("./assets/image/screen/gear/2U-front_L.png",83,a8,9c,5e),( (Float)(1) ));
HXLINE( 131)			this->addGear(( (Float)(40) ),( (Float)(-50) ),HX_("./assets/image/screen/gear/2U-front_L.png",83,a8,9c,5e),( (Float)(1) ));
HXLINE( 132)			this->addGear(( (Float)(-15) ),( (Float)(9) ),HX_("./assets/image/screen/gear/2U-front_M.png",04,3d,03,f2),( (Float)(-1) ));
HXLINE( 134)			this->addStatic(( (Float)(0) ),( (Float)(0) ),HX_("./assets/image/screen/gear/0U-Black_grad.png",d5,bc,35,4d));
            		}
            		else {
HXLINE( 137)			this->addStatic(( (Float)(0) ),( (Float)(416) ),HX_("./assets/image/screen/gear/6L_pattern.png",de,88,3a,43));
HXLINE( 139)			this->addGear(( (Float)(335) ),( (Float)(426) ),HX_("./assets/image/screen/gear/5L-back_M.png",8a,7e,f8,53),( (Float)(1) ));
HXLINE( 140)			this->addGear(( (Float)(490) ),( (Float)(418) ),HX_("./assets/image/screen/gear/5L-back_M.png",8a,7e,f8,53),( (Float)(-1) ));
HXLINE( 141)			this->addGear(( (Float)(54) ),( (Float)(409) ),HX_("./assets/image/screen/gear/5L-back_L.png",09,ea,91,c0),( (Float)(-1) ));
HXLINE( 143)			this->addGear(( (Float)(-26) ),( (Float)(407) ),HX_("./assets/image/screen/gear/4L-mid_S.png",9e,1f,ca,9b),( (Float)(-1) ));
HXLINE( 144)			this->addGear(( (Float)(559) ),( (Float)(403) ),HX_("./assets/image/screen/gear/4L-mid_S.png",9e,1f,ca,9b),( (Float)(-1) ));
HXLINE( 145)			this->addGear(( (Float)(632) ),( (Float)(393) ),HX_("./assets/image/screen/gear/4L-mid_S.png",9e,1f,ca,9b),( (Float)(1) ));
HXLINE( 146)			this->addGear(( (Float)(419) ),( (Float)(419) ),HX_("./assets/image/screen/gear/4L-mid_M.png",98,a4,62,27),( (Float)(1) ));
HXLINE( 147)			this->addGear(( (Float)(6) ),( (Float)(411) ),HX_("./assets/image/screen/gear/4L-mid_L.png",17,10,fc,93),( (Float)(1) ));
HXLINE( 149)			this->addStatic(( (Float)(0) ),( (Float)(412) ),HX_("./assets/image/screen/gear/3L-frame.png",10,f0,ab,11));
HXLINE( 151)			this->addGear(( (Float)(435) ),( (Float)(436) ),HX_("./assets/image/screen/gear/2L-front_L.png",fa,3e,d8,ea),( (Float)(1) ));
HXLINE( 152)			this->addGear(( (Float)(151) ),( (Float)(413) ),HX_("./assets/image/screen/gear/2L-front_L.png",fa,3e,d8,ea),( (Float)(-1) ));
HXLINE( 153)			this->addGear(( (Float)(-37) ),( (Float)(426) ),HX_("./assets/image/screen/gear/2L-front_L.png",fa,3e,d8,ea),( (Float)(1) ));
HXLINE( 154)			this->addGear(( (Float)(363) ),( (Float)(436) ),HX_("./assets/image/screen/gear/2L-front_M.png",7b,d3,3e,7e),( (Float)(-1) ));
HXLINE( 155)			this->addGear(( (Float)(285) ),( (Float)(422) ),HX_("./assets/image/screen/gear/2L-front_M.png",7b,d3,3e,7e),( (Float)(-1) ));
HXLINE( 156)			this->addGear(( (Float)(467) ),( (Float)(468) ),HX_("./assets/image/screen/gear/2L-front_M.png",7b,d3,3e,7e),( (Float)(1) ));
HXLINE( 157)			this->addGear(( (Float)(337) ),( (Float)(463) ),HX_("./assets/image/screen/gear/2L-front_S.png",81,4e,a6,f2),( (Float)(-1) ));
HXLINE( 158)			this->addGear(( (Float)(262) ),( (Float)(420) ),HX_("./assets/image/screen/gear/2L-front_S.png",81,4e,a6,f2),( (Float)(1) ));
HXLINE( 159)			this->addGear(( (Float)(109) ),( (Float)(458) ),HX_("./assets/image/screen/gear/2L-front_S.png",81,4e,a6,f2),( (Float)(1) ));
HXLINE( 160)			this->addGear(( (Float)(83) ),( (Float)(447) ),HX_("./assets/image/screen/gear/2L-front_S.png",81,4e,a6,f2),( (Float)(1) ));
HXLINE( 163)			this->rodSmall = this->addRodAtAxis(((Float)27.0),((Float)490.0),HX_("./assets/image/screen/gear/1L-rod_S.png",80,90,71,4c),((Float)5.5),((Float)17.5));
HXLINE( 164)			this->rodLarge = this->addRodAtAxis(((Float)215.0),((Float)477.0),HX_("./assets/image/screen/gear/1L-rod_L.png",f9,80,a3,44),((Float)5.5),((Float)5.5));
HXLINE( 166)			this->rodSmallPivotX = ((Float)54.);
HXLINE( 167)			this->rodSmallPivotY = ((Float)980.);
HXLINE( 168)			this->rodSmallLinkX = ((Float)376.);
HXLINE( 169)			this->rodSmallLinkY = ((Float)-26.);
HXLINE( 171)			this->rodSmallPhaseSpeed = ((Float)-48.);
HXLINE( 172)			this->rodLargePhaseSpeed = ((Float)24.);
HXLINE( 174)			this->addStatic(( (Float)(0) ),( (Float)(432) ),HX_("./assets/image/screen/gear/0L-Black_grad.png",be,4a,84,4c));
            		}
            	}

Dynamic GodDamnFuckingSubstateGear_obj::__CreateEmpty() { return new GodDamnFuckingSubstateGear_obj; }

void *GodDamnFuckingSubstateGear_obj::_hx_vtable = 0;

Dynamic GodDamnFuckingSubstateGear_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< GodDamnFuckingSubstateGear_obj > _hx_result = new GodDamnFuckingSubstateGear_obj();
	_hx_result->__construct(inArgs[0]);
	return _hx_result;
}

bool GodDamnFuckingSubstateGear_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x2c0acefe) {
		if (inClassId<=(int)0x2b0e8871) {
			if (inClassId<=(int)0x201e405e) {
				return inClassId==(int)0x00000001 || inClassId==(int)0x201e405e;
			} else {
				return inClassId==(int)0x2b0e8871;
			}
		} else {
			return inClassId==(int)0x2c0acefe;
		}
	} else {
		if (inClassId<=(int)0x41bd2b9c) {
			return inClassId==(int)0x337a6bdc || inClassId==(int)0x41bd2b9c;
		} else {
			return inClassId==(int)0x7384f876;
		}
	}
}

 ::gge::framework::flixel::FlxSprite GodDamnFuckingSubstateGear_obj::prepareStatic( ::gge::framework::flixel::FlxSprite sprite){
            	HX_STACKFRAME(&_hx_pos_c0634a0a1aa3ce0c_49_prepareStatic)
HXLINE(  50)		{
HXLINE(  50)			 ::gge::framework::flixel::math::FlxPoint _this = sprite->origin;
HXDLIN(  50)			_this->x = ( (Float)(0) );
HXDLIN(  50)			_this->y = ( (Float)(0) );
            		}
HXLINE(  51)		{
HXLINE(  51)			 ::gge::framework::flixel::math::FlxPoint _this1 = sprite->scale;
HXDLIN(  51)			_this1->x = ((Float)2.0);
HXDLIN(  51)			_this1->y = ((Float)2.0);
            		}
HXLINE(  52)		return sprite;
            	}


HX_DEFINE_DYNAMIC_FUNC1(GodDamnFuckingSubstateGear_obj,prepareStatic,return )

 ::gge::framework::flixel::FlxSprite GodDamnFuckingSubstateGear_obj::prepareGear( ::gge::framework::flixel::FlxSprite sprite,Float direction){
            	HX_STACKFRAME(&_hx_pos_c0634a0a1aa3ce0c_55_prepareGear)
HXLINE(  56)		{
HXLINE(  56)			 ::gge::framework::flixel::math::FlxPoint _this = sprite->scale;
HXDLIN(  56)			_this->x = ((Float)2.0);
HXDLIN(  56)			_this->y = ((Float)2.0);
            		}
HXLINE(  59)		{
HXLINE(  59)			 ::gge::framework::flixel::math::FlxPoint _this1 = sprite->origin;
HXDLIN(  59)			Float x = (( (Float)(sprite->get_frameWidth()) ) * ((Float)0.5));
HXDLIN(  59)			Float y = (( (Float)(sprite->get_frameHeight()) ) * ((Float)0.5));
HXDLIN(  59)			_this1->x = x;
HXDLIN(  59)			_this1->y = y;
            		}
HXLINE(  60)		sprite->set_x((sprite->positionX + sprite->origin->x));
HXLINE(  61)		sprite->set_y((sprite->positionY + sprite->origin->y));
HXLINE(  62)		sprite->syncVisuals(true);
HXLINE(  64)		Float radius = ((( (Float)(sprite->get_frameWidth()) ) * ((Float)2.0)) * ((Float)0.5));
HXLINE(  65)		this->drivenSprites->push(sprite);
HXLINE(  66)		this->angularSpeeds->push(((direction * ((Float)3840.0)) / radius));
HXLINE(  67)		return sprite;
            	}


HX_DEFINE_DYNAMIC_FUNC2(GodDamnFuckingSubstateGear_obj,prepareGear,return )

 ::gge::framework::flixel::FlxSprite GodDamnFuckingSubstateGear_obj::prepareRod( ::gge::framework::flixel::FlxSprite sprite,Float anchorX,Float anchorY){
            	HX_STACKFRAME(&_hx_pos_c0634a0a1aa3ce0c_70_prepareRod)
HXLINE(  71)		{
HXLINE(  71)			 ::gge::framework::flixel::math::FlxPoint _this = sprite->scale;
HXDLIN(  71)			_this->x = ((Float)2.0);
HXDLIN(  71)			_this->y = ((Float)2.0);
            		}
HXLINE(  72)		{
HXLINE(  72)			 ::gge::framework::flixel::math::FlxPoint _this1 = sprite->origin;
HXDLIN(  72)			_this1->x = anchorX;
HXDLIN(  72)			_this1->y = anchorY;
            		}
HXLINE(  73)		sprite->set_x((sprite->positionX + anchorX));
HXLINE(  74)		sprite->set_y((sprite->positionY + anchorY));
HXLINE(  75)		sprite->syncVisuals(true);
HXLINE(  76)		return sprite;
            	}


HX_DEFINE_DYNAMIC_FUNC3(GodDamnFuckingSubstateGear_obj,prepareRod,return )

 ::gge::framework::flixel::FlxSprite GodDamnFuckingSubstateGear_obj::addStatic(Float srcX,Float srcY,::String path){
            	HX_GC_STACKFRAME(&_hx_pos_c0634a0a1aa3ce0c_80_addStatic)
HXLINE(  81)		 ::gge::framework::flixel::FlxSprite sprite = this->prepareStatic( ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,(srcX * ((Float)2.0)),(srcY * ((Float)2.0)),::gge::framework::backend::Path_obj::loadBitmap(path,null())));
HXLINE(  82)		this->add(sprite);
HXLINE(  83)		return sprite;
            	}


HX_DEFINE_DYNAMIC_FUNC3(GodDamnFuckingSubstateGear_obj,addStatic,return )

 ::gge::framework::flixel::FlxSprite GodDamnFuckingSubstateGear_obj::addGear(Float srcX,Float srcY,::String path,Float direction){
            	HX_GC_STACKFRAME(&_hx_pos_c0634a0a1aa3ce0c_86_addGear)
HXLINE(  87)		 ::gge::framework::flixel::FlxSprite sprite = this->prepareGear( ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,(srcX * ((Float)2.0)),(srcY * ((Float)2.0)),::gge::framework::backend::Path_obj::loadBitmap(path,null())),direction);
HXLINE(  88)		this->add(sprite);
HXLINE(  89)		return sprite;
            	}


HX_DEFINE_DYNAMIC_FUNC4(GodDamnFuckingSubstateGear_obj,addGear,return )

 ::gge::framework::flixel::FlxSprite GodDamnFuckingSubstateGear_obj::addRodAtAxis(Float axisX,Float axisY,::String path,Float originX,Float originY){
            	HX_GC_STACKFRAME(&_hx_pos_c0634a0a1aa3ce0c_93_addRodAtAxis)
HXLINE(  94)		 ::gge::framework::flixel::FlxSprite sprite = this->prepareRod( ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,((axisX - originX) * ((Float)2.0)),((axisY - originY) * ((Float)2.0)),::gge::framework::backend::Path_obj::loadBitmap(path,null())),originX,originY);
HXLINE(  95)		this->add(sprite);
HXLINE(  96)		return sprite;
            	}


HX_DEFINE_DYNAMIC_FUNC5(GodDamnFuckingSubstateGear_obj,addRodAtAxis,return )

void GodDamnFuckingSubstateGear_obj::update(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_c0634a0a1aa3ce0c_178_update)
HXLINE( 179)		this->super::update(elapsed);
HXLINE( 181)		this->elapsedTime = (this->elapsedTime + elapsed);
HXLINE( 182)		{
HXLINE( 182)			int _g = 0;
HXDLIN( 182)			int _g1 = this->drivenSprites->length;
HXDLIN( 182)			while((_g < _g1)){
HXLINE( 182)				_g = (_g + 1);
HXDLIN( 182)				int i = (_g - 1);
HXLINE( 183)				this->drivenSprites->__get(i).StaticCast<  ::gge::framework::flixel::FlxSprite >()->set_angle((this->angularSpeeds->__get(i) * this->elapsedTime));
            			}
            		}
HXLINE( 186)		bool _hx_tmp;
HXDLIN( 186)		if (::hx::IsNotNull( this->rodSmall )) {
HXLINE( 186)			_hx_tmp = ::hx::IsNotNull( this->rodLarge );
            		}
            		else {
HXLINE( 186)			_hx_tmp = false;
            		}
HXDLIN( 186)		if (_hx_tmp) {
HXLINE( 187)			this->updateRods();
            		}
            	}


void GodDamnFuckingSubstateGear_obj::updateRods(){
            	HX_STACKFRAME(&_hx_pos_c0634a0a1aa3ce0c_191_updateRods)
HXLINE( 195)		Float smallSwing = (((Float)3.0) * ::Math_obj::sin((((this->rodSmallPhaseSpeed * this->elapsedTime) * ::Math_obj::PI) / ( (Float)(180) ))));
HXLINE( 196)		Float largeSwing = (((Float)2.2) * ::Math_obj::sin((((this->rodLargePhaseSpeed * this->elapsedTime) * ::Math_obj::PI) / ( (Float)(180) ))));
HXLINE( 198)		this->rodSmall->set_angle(smallSwing);
HXLINE( 200)		Float rad = ((smallSwing * ::Math_obj::PI) / ( (Float)(180) ));
HXLINE( 201)		Float cos = ::Math_obj::cos(rad);
HXLINE( 202)		Float sin = ::Math_obj::sin(rad);
HXLINE( 204)		Float jointX = (((this->rodSmallPivotX + (this->rodSmallLinkX * cos)) - (this->rodSmallLinkY * sin)) + this->positionX);
HXLINE( 205)		Float jointY = (((this->rodSmallPivotY + (this->rodSmallLinkX * sin)) + (this->rodSmallLinkY * cos)) + this->positionY);
HXLINE( 207)		this->rodLarge->set_angle(largeSwing);
HXLINE( 209)		this->rodLarge->set_x((jointX - ((Float)5.5)));
HXLINE( 210)		this->rodLarge->set_y((jointY - ((Float)5.5)));
            	}


HX_DEFINE_DYNAMIC_FUNC0(GodDamnFuckingSubstateGear_obj,updateRods,(void))


::hx::ObjectPtr< GodDamnFuckingSubstateGear_obj > GodDamnFuckingSubstateGear_obj::__new( ::soku::object::GearPosition __o_inPosition) {
	::hx::ObjectPtr< GodDamnFuckingSubstateGear_obj > __this = new GodDamnFuckingSubstateGear_obj();
	__this->__construct(__o_inPosition);
	return __this;
}

::hx::ObjectPtr< GodDamnFuckingSubstateGear_obj > GodDamnFuckingSubstateGear_obj::__alloc(::hx::Ctx *_hx_ctx, ::soku::object::GearPosition __o_inPosition) {
	GodDamnFuckingSubstateGear_obj *__this = (GodDamnFuckingSubstateGear_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(GodDamnFuckingSubstateGear_obj), true, "soku.object.GodDamnFuckingSubstateGear"));
	*(void **)__this = GodDamnFuckingSubstateGear_obj::_hx_vtable;
	__this->__construct(__o_inPosition);
	return __this;
}

GodDamnFuckingSubstateGear_obj::GodDamnFuckingSubstateGear_obj()
{
}

void GodDamnFuckingSubstateGear_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(GodDamnFuckingSubstateGear);
	HX_MARK_MEMBER_NAME(Flag_CurrentState,"Flag_CurrentState");
	HX_MARK_MEMBER_NAME(drivenSprites,"drivenSprites");
	HX_MARK_MEMBER_NAME(angularSpeeds,"angularSpeeds");
	HX_MARK_MEMBER_NAME(elapsedTime,"elapsedTime");
	HX_MARK_MEMBER_NAME(rodSmall,"rodSmall");
	HX_MARK_MEMBER_NAME(rodLarge,"rodLarge");
	HX_MARK_MEMBER_NAME(rodSmallPivotX,"rodSmallPivotX");
	HX_MARK_MEMBER_NAME(rodSmallPivotY,"rodSmallPivotY");
	HX_MARK_MEMBER_NAME(rodSmallLinkX,"rodSmallLinkX");
	HX_MARK_MEMBER_NAME(rodSmallLinkY,"rodSmallLinkY");
	HX_MARK_MEMBER_NAME(rodSmallPhaseSpeed,"rodSmallPhaseSpeed");
	HX_MARK_MEMBER_NAME(rodLargePhaseSpeed,"rodLargePhaseSpeed");
	 ::gge::framework::flixel::group::FlxTypedSpriteGroup_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void GodDamnFuckingSubstateGear_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(Flag_CurrentState,"Flag_CurrentState");
	HX_VISIT_MEMBER_NAME(drivenSprites,"drivenSprites");
	HX_VISIT_MEMBER_NAME(angularSpeeds,"angularSpeeds");
	HX_VISIT_MEMBER_NAME(elapsedTime,"elapsedTime");
	HX_VISIT_MEMBER_NAME(rodSmall,"rodSmall");
	HX_VISIT_MEMBER_NAME(rodLarge,"rodLarge");
	HX_VISIT_MEMBER_NAME(rodSmallPivotX,"rodSmallPivotX");
	HX_VISIT_MEMBER_NAME(rodSmallPivotY,"rodSmallPivotY");
	HX_VISIT_MEMBER_NAME(rodSmallLinkX,"rodSmallLinkX");
	HX_VISIT_MEMBER_NAME(rodSmallLinkY,"rodSmallLinkY");
	HX_VISIT_MEMBER_NAME(rodSmallPhaseSpeed,"rodSmallPhaseSpeed");
	HX_VISIT_MEMBER_NAME(rodLargePhaseSpeed,"rodLargePhaseSpeed");
	 ::gge::framework::flixel::group::FlxTypedSpriteGroup_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val GodDamnFuckingSubstateGear_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"addGear") ) { return ::hx::Val( addGear_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"rodSmall") ) { return ::hx::Val( rodSmall ); }
		if (HX_FIELD_EQ(inName,"rodLarge") ) { return ::hx::Val( rodLarge ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"addStatic") ) { return ::hx::Val( addStatic_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"prepareRod") ) { return ::hx::Val( prepareRod_dyn() ); }
		if (HX_FIELD_EQ(inName,"updateRods") ) { return ::hx::Val( updateRods_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"elapsedTime") ) { return ::hx::Val( elapsedTime ); }
		if (HX_FIELD_EQ(inName,"prepareGear") ) { return ::hx::Val( prepareGear_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"addRodAtAxis") ) { return ::hx::Val( addRodAtAxis_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"drivenSprites") ) { return ::hx::Val( drivenSprites ); }
		if (HX_FIELD_EQ(inName,"angularSpeeds") ) { return ::hx::Val( angularSpeeds ); }
		if (HX_FIELD_EQ(inName,"rodSmallLinkX") ) { return ::hx::Val( rodSmallLinkX ); }
		if (HX_FIELD_EQ(inName,"rodSmallLinkY") ) { return ::hx::Val( rodSmallLinkY ); }
		if (HX_FIELD_EQ(inName,"prepareStatic") ) { return ::hx::Val( prepareStatic_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"rodSmallPivotX") ) { return ::hx::Val( rodSmallPivotX ); }
		if (HX_FIELD_EQ(inName,"rodSmallPivotY") ) { return ::hx::Val( rodSmallPivotY ); }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"Flag_CurrentState") ) { return ::hx::Val( Flag_CurrentState ); }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"rodSmallPhaseSpeed") ) { return ::hx::Val( rodSmallPhaseSpeed ); }
		if (HX_FIELD_EQ(inName,"rodLargePhaseSpeed") ) { return ::hx::Val( rodLargePhaseSpeed ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val GodDamnFuckingSubstateGear_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 8:
		if (HX_FIELD_EQ(inName,"rodSmall") ) { rodSmall=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		if (HX_FIELD_EQ(inName,"rodLarge") ) { rodLarge=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"elapsedTime") ) { elapsedTime=inValue.Cast< Float >(); return inValue; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"drivenSprites") ) { drivenSprites=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		if (HX_FIELD_EQ(inName,"angularSpeeds") ) { angularSpeeds=inValue.Cast< ::Array< Float > >(); return inValue; }
		if (HX_FIELD_EQ(inName,"rodSmallLinkX") ) { rodSmallLinkX=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"rodSmallLinkY") ) { rodSmallLinkY=inValue.Cast< Float >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"rodSmallPivotX") ) { rodSmallPivotX=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"rodSmallPivotY") ) { rodSmallPivotY=inValue.Cast< Float >(); return inValue; }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"Flag_CurrentState") ) { Flag_CurrentState=inValue.Cast<  ::soku::object::GearPosition >(); return inValue; }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"rodSmallPhaseSpeed") ) { rodSmallPhaseSpeed=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"rodLargePhaseSpeed") ) { rodLargePhaseSpeed=inValue.Cast< Float >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void GodDamnFuckingSubstateGear_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("Flag_CurrentState",cb,12,a9,13));
	outFields->push(HX_("drivenSprites",0a,5d,c4,fd));
	outFields->push(HX_("angularSpeeds",8e,77,ca,87));
	outFields->push(HX_("elapsedTime",69,5e,cd,c6));
	outFields->push(HX_("rodSmall",40,c5,8d,8e));
	outFields->push(HX_("rodLarge",34,08,de,7e));
	outFields->push(HX_("rodSmallPivotX",b6,c8,00,a0));
	outFields->push(HX_("rodSmallPivotY",b7,c8,00,a0));
	outFields->push(HX_("rodSmallLinkX",be,85,6e,7f));
	outFields->push(HX_("rodSmallLinkY",bf,85,6e,7f));
	outFields->push(HX_("rodSmallPhaseSpeed",ac,02,2d,1b));
	outFields->push(HX_("rodLargePhaseSpeed",a0,fe,21,bb));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo GodDamnFuckingSubstateGear_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::soku::object::GearPosition */ ,(int)offsetof(GodDamnFuckingSubstateGear_obj,Flag_CurrentState),HX_("Flag_CurrentState",cb,12,a9,13)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(GodDamnFuckingSubstateGear_obj,drivenSprites),HX_("drivenSprites",0a,5d,c4,fd)},
	{::hx::fsObject /* ::Array< Float > */ ,(int)offsetof(GodDamnFuckingSubstateGear_obj,angularSpeeds),HX_("angularSpeeds",8e,77,ca,87)},
	{::hx::fsFloat,(int)offsetof(GodDamnFuckingSubstateGear_obj,elapsedTime),HX_("elapsedTime",69,5e,cd,c6)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(GodDamnFuckingSubstateGear_obj,rodSmall),HX_("rodSmall",40,c5,8d,8e)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(GodDamnFuckingSubstateGear_obj,rodLarge),HX_("rodLarge",34,08,de,7e)},
	{::hx::fsFloat,(int)offsetof(GodDamnFuckingSubstateGear_obj,rodSmallPivotX),HX_("rodSmallPivotX",b6,c8,00,a0)},
	{::hx::fsFloat,(int)offsetof(GodDamnFuckingSubstateGear_obj,rodSmallPivotY),HX_("rodSmallPivotY",b7,c8,00,a0)},
	{::hx::fsFloat,(int)offsetof(GodDamnFuckingSubstateGear_obj,rodSmallLinkX),HX_("rodSmallLinkX",be,85,6e,7f)},
	{::hx::fsFloat,(int)offsetof(GodDamnFuckingSubstateGear_obj,rodSmallLinkY),HX_("rodSmallLinkY",bf,85,6e,7f)},
	{::hx::fsFloat,(int)offsetof(GodDamnFuckingSubstateGear_obj,rodSmallPhaseSpeed),HX_("rodSmallPhaseSpeed",ac,02,2d,1b)},
	{::hx::fsFloat,(int)offsetof(GodDamnFuckingSubstateGear_obj,rodLargePhaseSpeed),HX_("rodLargePhaseSpeed",a0,fe,21,bb)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *GodDamnFuckingSubstateGear_obj_sStaticStorageInfo = 0;
#endif

static ::String GodDamnFuckingSubstateGear_obj_sMemberFields[] = {
	HX_("Flag_CurrentState",cb,12,a9,13),
	HX_("drivenSprites",0a,5d,c4,fd),
	HX_("angularSpeeds",8e,77,ca,87),
	HX_("elapsedTime",69,5e,cd,c6),
	HX_("rodSmall",40,c5,8d,8e),
	HX_("rodLarge",34,08,de,7e),
	HX_("rodSmallPivotX",b6,c8,00,a0),
	HX_("rodSmallPivotY",b7,c8,00,a0),
	HX_("rodSmallLinkX",be,85,6e,7f),
	HX_("rodSmallLinkY",bf,85,6e,7f),
	HX_("rodSmallPhaseSpeed",ac,02,2d,1b),
	HX_("rodLargePhaseSpeed",a0,fe,21,bb),
	HX_("prepareStatic",95,41,42,cc),
	HX_("prepareGear",b6,7f,cd,ee),
	HX_("prepareRod",c0,76,ad,81),
	HX_("addStatic",af,11,20,be),
	HX_("addGear",50,35,9f,80),
	HX_("addRodAtAxis",3a,ca,16,ed),
	HX_("update",09,86,05,87),
	HX_("updateRods",35,cf,63,04),
	::String(null()) };

::hx::Class GodDamnFuckingSubstateGear_obj::__mClass;

void GodDamnFuckingSubstateGear_obj::__register()
{
	GodDamnFuckingSubstateGear_obj _hx_dummy;
	GodDamnFuckingSubstateGear_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("soku.object.GodDamnFuckingSubstateGear",d8,42,db,b9);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(GodDamnFuckingSubstateGear_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< GodDamnFuckingSubstateGear_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = GodDamnFuckingSubstateGear_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = GodDamnFuckingSubstateGear_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace soku
} // end namespace object
