// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_engine_graphic_BitmapData
#include <engine/graphic/BitmapData.h>
#endif
#ifndef INCLUDED_framework_flixel_FlxBasic
#include <framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_framework_flixel_FlxObject
#include <framework/flixel/FlxObject.h>
#endif
#ifndef INCLUDED_framework_flixel_FlxSprite
#include <framework/flixel/FlxSprite.h>
#endif
#ifndef INCLUDED_framework_flixel_group_FlxTypedGroup
#include <framework/flixel/group/FlxTypedGroup.h>
#endif
#ifndef INCLUDED_framework_flixel_group_FlxTypedSpriteGroup
#include <framework/flixel/group/FlxTypedSpriteGroup.h>
#endif
#ifndef INCLUDED_framework_object_Object
#include <framework/object/Object.h>
#endif
#ifndef INCLUDED_framework_object_Sprite
#include <framework/object/Sprite.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_812c80335bb8203a_28_new,"framework.flixel.group.FlxTypedSpriteGroup","new",0xfd1e4943,"framework.flixel.group.FlxTypedSpriteGroup.new","framework/flixel/group/FlxSpriteGroup.hx",28,0x75c657a4)
HX_LOCAL_STACK_FRAME(_hx_pos_812c80335bb8203a_70_initGroup,"framework.flixel.group.FlxTypedSpriteGroup","initGroup",0x55039332,"framework.flixel.group.FlxTypedSpriteGroup.initGroup","framework/flixel/group/FlxSpriteGroup.hx",70,0x75c657a4)
HX_LOCAL_STACK_FRAME(_hx_pos_812c80335bb8203a_74_set_group,"framework.flixel.group.FlxTypedSpriteGroup","set_group",0x606bc0c5,"framework.flixel.group.FlxTypedSpriteGroup.set_group","framework/flixel/group/FlxSpriteGroup.hx",74,0x75c657a4)
HX_LOCAL_STACK_FRAME(_hx_pos_812c80335bb8203a_103_add,"framework.flixel.group.FlxTypedSpriteGroup","add",0xfd146b04,"framework.flixel.group.FlxTypedSpriteGroup.add","framework/flixel/group/FlxSpriteGroup.hx",103,0x75c657a4)
HX_LOCAL_STACK_FRAME(_hx_pos_812c80335bb8203a_115_preAdd,"framework.flixel.group.FlxTypedSpriteGroup","preAdd",0x33b6b8bb,"framework.flixel.group.FlxTypedSpriteGroup.preAdd","framework/flixel/group/FlxSpriteGroup.hx",115,0x75c657a4)
HX_LOCAL_STACK_FRAME(_hx_pos_812c80335bb8203a_126_remove,"framework.flixel.group.FlxTypedSpriteGroup","remove",0x89a49341,"framework.flixel.group.FlxTypedSpriteGroup.remove","framework/flixel/group/FlxSpriteGroup.hx",126,0x75c657a4)
HX_LOCAL_STACK_FRAME(_hx_pos_812c80335bb8203a_228_transformChildren,"framework.flixel.group.FlxTypedSpriteGroup","transformChildren",0x60476eee,"framework.flixel.group.FlxTypedSpriteGroup.transformChildren","framework/flixel/group/FlxSpriteGroup.hx",228,0x75c657a4)
HX_LOCAL_STACK_FRAME(_hx_pos_812c80335bb8203a_254_update,"framework.flixel.group.FlxTypedSpriteGroup","update",0x0c217d06,"framework.flixel.group.FlxTypedSpriteGroup.update","framework/flixel/group/FlxSpriteGroup.hx",254,0x75c657a4)
HX_LOCAL_STACK_FRAME(_hx_pos_812c80335bb8203a_259_draw,"framework.flixel.group.FlxTypedSpriteGroup","draw",0x76cf79c1,"framework.flixel.group.FlxTypedSpriteGroup.draw","framework/flixel/group/FlxSpriteGroup.hx",259,0x75c657a4)
HX_LOCAL_STACK_FRAME(_hx_pos_812c80335bb8203a_264_reset,"framework.flixel.group.FlxTypedSpriteGroup","reset",0x85cd0172,"framework.flixel.group.FlxTypedSpriteGroup.reset","framework/flixel/group/FlxSpriteGroup.hx",264,0x75c657a4)
HX_LOCAL_STACK_FRAME(_hx_pos_812c80335bb8203a_278_setPosition,"framework.flixel.group.FlxTypedSpriteGroup","setPosition",0x076dfe4e,"framework.flixel.group.FlxTypedSpriteGroup.setPosition","framework/flixel/group/FlxSpriteGroup.hx",278,0x75c657a4)
HX_LOCAL_STACK_FRAME(_hx_pos_812c80335bb8203a_289_kill,"framework.flixel.group.FlxTypedSpriteGroup","kill",0x7b692d5b,"framework.flixel.group.FlxTypedSpriteGroup.kill","framework/flixel/group/FlxSpriteGroup.hx",289,0x75c657a4)
HX_LOCAL_STACK_FRAME(_hx_pos_812c80335bb8203a_297_revive,"framework.flixel.group.FlxTypedSpriteGroup","revive",0x8f92f152,"framework.flixel.group.FlxTypedSpriteGroup.revive","framework/flixel/group/FlxSpriteGroup.hx",297,0x75c657a4)
HX_LOCAL_STACK_FRAME(_hx_pos_812c80335bb8203a_305_destroy,"framework.flixel.group.FlxTypedSpriteGroup","destroy",0x17e2535d,"framework.flixel.group.FlxTypedSpriteGroup.destroy","framework/flixel/group/FlxSpriteGroup.hx",305,0x75c657a4)
HX_LOCAL_STACK_FRAME(_hx_pos_812c80335bb8203a_319_set_exists,"framework.flixel.group.FlxTypedSpriteGroup","set_exists",0xa194e596,"framework.flixel.group.FlxTypedSpriteGroup.set_exists","framework/flixel/group/FlxSpriteGroup.hx",319,0x75c657a4)
HX_LOCAL_STACK_FRAME(_hx_pos_812c80335bb8203a_326_set_visible,"framework.flixel.group.FlxTypedSpriteGroup","set_visible",0x3f9e7378,"framework.flixel.group.FlxTypedSpriteGroup.set_visible","framework/flixel/group/FlxSpriteGroup.hx",326,0x75c657a4)
HX_LOCAL_STACK_FRAME(_hx_pos_812c80335bb8203a_340_set_x,"framework.flixel.group.FlxTypedSpriteGroup","set_x",0x193452fe,"framework.flixel.group.FlxTypedSpriteGroup.set_x","framework/flixel/group/FlxSpriteGroup.hx",340,0x75c657a4)
HX_LOCAL_STACK_FRAME(_hx_pos_812c80335bb8203a_347_set_y,"framework.flixel.group.FlxTypedSpriteGroup","set_y",0x193452ff,"framework.flixel.group.FlxTypedSpriteGroup.set_y","framework/flixel/group/FlxSpriteGroup.hx",347,0x75c657a4)
HX_LOCAL_STACK_FRAME(_hx_pos_812c80335bb8203a_354_set_angle,"framework.flixel.group.FlxTypedSpriteGroup","set_angle",0xe9595159,"framework.flixel.group.FlxTypedSpriteGroup.set_angle","framework/flixel/group/FlxSpriteGroup.hx",354,0x75c657a4)
HX_LOCAL_STACK_FRAME(_hx_pos_812c80335bb8203a_361_set_alpha,"framework.flixel.group.FlxTypedSpriteGroup","set_alpha",0xe80db4e4,"framework.flixel.group.FlxTypedSpriteGroup.set_alpha","framework/flixel/group/FlxSpriteGroup.hx",361,0x75c657a4)
HX_LOCAL_STACK_FRAME(_hx_pos_812c80335bb8203a_377_set_scaleX,"framework.flixel.group.FlxTypedSpriteGroup","set_scaleX",0x1ddab248,"framework.flixel.group.FlxTypedSpriteGroup.set_scaleX","framework/flixel/group/FlxSpriteGroup.hx",377,0x75c657a4)
HX_LOCAL_STACK_FRAME(_hx_pos_812c80335bb8203a_384_set_scaleY,"framework.flixel.group.FlxTypedSpriteGroup","set_scaleY",0x1ddab249,"framework.flixel.group.FlxTypedSpriteGroup.set_scaleY","framework/flixel/group/FlxSpriteGroup.hx",384,0x75c657a4)
HX_LOCAL_STACK_FRAME(_hx_pos_812c80335bb8203a_409_set_width,"framework.flixel.group.FlxTypedSpriteGroup","set_width",0x90d9c38c,"framework.flixel.group.FlxTypedSpriteGroup.set_width","framework/flixel/group/FlxSpriteGroup.hx",409,0x75c657a4)
HX_LOCAL_STACK_FRAME(_hx_pos_812c80335bb8203a_413_get_width,"framework.flixel.group.FlxTypedSpriteGroup","get_width",0xad88d780,"framework.flixel.group.FlxTypedSpriteGroup.get_width","framework/flixel/group/FlxSpriteGroup.hx",413,0x75c657a4)
HX_LOCAL_STACK_FRAME(_hx_pos_812c80335bb8203a_421_set_height,"framework.flixel.group.FlxTypedSpriteGroup","set_height",0xe400cfa1,"framework.flixel.group.FlxTypedSpriteGroup.set_height","framework/flixel/group/FlxSpriteGroup.hx",421,0x75c657a4)
HX_LOCAL_STACK_FRAME(_hx_pos_812c80335bb8203a_425_get_height,"framework.flixel.group.FlxTypedSpriteGroup","get_height",0xe083312d,"framework.flixel.group.FlxTypedSpriteGroup.get_height","framework/flixel/group/FlxSpriteGroup.hx",425,0x75c657a4)
HX_LOCAL_STACK_FRAME(_hx_pos_812c80335bb8203a_433_findMinX,"framework.flixel.group.FlxTypedSpriteGroup","findMinX",0x9835cb9c,"framework.flixel.group.FlxTypedSpriteGroup.findMinX","framework/flixel/group/FlxSpriteGroup.hx",433,0x75c657a4)
HX_LOCAL_STACK_FRAME(_hx_pos_812c80335bb8203a_438_findMaxX,"framework.flixel.group.FlxTypedSpriteGroup","findMaxX",0x982fc24a,"framework.flixel.group.FlxTypedSpriteGroup.findMaxX","framework/flixel/group/FlxSpriteGroup.hx",438,0x75c657a4)
HX_LOCAL_STACK_FRAME(_hx_pos_812c80335bb8203a_443_findMinY,"framework.flixel.group.FlxTypedSpriteGroup","findMinY",0x9835cb9d,"framework.flixel.group.FlxTypedSpriteGroup.findMinY","framework/flixel/group/FlxSpriteGroup.hx",443,0x75c657a4)
HX_LOCAL_STACK_FRAME(_hx_pos_812c80335bb8203a_448_findMaxY,"framework.flixel.group.FlxTypedSpriteGroup","findMaxY",0x982fc24b,"framework.flixel.group.FlxTypedSpriteGroup.findMaxY","framework/flixel/group/FlxSpriteGroup.hx",448,0x75c657a4)
HX_LOCAL_STACK_FRAME(_hx_pos_812c80335bb8203a_451_findMinXHelper,"framework.flixel.group.FlxTypedSpriteGroup","findMinXHelper",0x43175a2a,"framework.flixel.group.FlxTypedSpriteGroup.findMinXHelper","framework/flixel/group/FlxSpriteGroup.hx",451,0x75c657a4)
HX_LOCAL_STACK_FRAME(_hx_pos_812c80335bb8203a_457_computeBounds,"framework.flixel.group.FlxTypedSpriteGroup","computeBounds",0xf55d47ef,"framework.flixel.group.FlxTypedSpriteGroup.computeBounds","framework/flixel/group/FlxSpriteGroup.hx",457,0x75c657a4)
HX_LOCAL_STACK_FRAME(_hx_pos_812c80335bb8203a_492_findMaxXHelper,"framework.flixel.group.FlxTypedSpriteGroup","findMaxXHelper",0xe7848758,"framework.flixel.group.FlxTypedSpriteGroup.findMaxXHelper","framework/flixel/group/FlxSpriteGroup.hx",492,0x75c657a4)
HX_LOCAL_STACK_FRAME(_hx_pos_812c80335bb8203a_497_findMinYHelper,"framework.flixel.group.FlxTypedSpriteGroup","findMinYHelper",0x6cacd0eb,"framework.flixel.group.FlxTypedSpriteGroup.findMinYHelper","framework/flixel/group/FlxSpriteGroup.hx",497,0x75c657a4)
HX_LOCAL_STACK_FRAME(_hx_pos_812c80335bb8203a_502_findMaxYHelper,"framework.flixel.group.FlxTypedSpriteGroup","findMaxYHelper",0x1119fe19,"framework.flixel.group.FlxTypedSpriteGroup.findMaxYHelper","framework/flixel/group/FlxSpriteGroup.hx",502,0x75c657a4)
HX_LOCAL_STACK_FRAME(_hx_pos_812c80335bb8203a_511_makeGraphic,"framework.flixel.group.FlxTypedSpriteGroup","makeGraphic",0xc424163d,"framework.flixel.group.FlxTypedSpriteGroup.makeGraphic","framework/flixel/group/FlxSpriteGroup.hx",511,0x75c657a4)
HX_LOCAL_STACK_FRAME(_hx_pos_812c80335bb8203a_517_loadGraphic,"framework.flixel.group.FlxTypedSpriteGroup","loadGraphic",0x50b7ad05,"framework.flixel.group.FlxTypedSpriteGroup.loadGraphic","framework/flixel/group/FlxSpriteGroup.hx",517,0x75c657a4)
HX_LOCAL_STACK_FRAME(_hx_pos_812c80335bb8203a_528_xTransform,"framework.flixel.group.FlxTypedSpriteGroup","xTransform",0xf7fdf751,"framework.flixel.group.FlxTypedSpriteGroup.xTransform","framework/flixel/group/FlxSpriteGroup.hx",528,0x75c657a4)
HX_LOCAL_STACK_FRAME(_hx_pos_812c80335bb8203a_532_yTransform,"framework.flixel.group.FlxTypedSpriteGroup","yTransform",0xb8486f30,"framework.flixel.group.FlxTypedSpriteGroup.yTransform","framework/flixel/group/FlxSpriteGroup.hx",532,0x75c657a4)
HX_LOCAL_STACK_FRAME(_hx_pos_812c80335bb8203a_536_angleTransform,"framework.flixel.group.FlxTypedSpriteGroup","angleTransform",0x5e9af316,"framework.flixel.group.FlxTypedSpriteGroup.angleTransform","framework/flixel/group/FlxSpriteGroup.hx",536,0x75c657a4)
HX_LOCAL_STACK_FRAME(_hx_pos_812c80335bb8203a_541_alphaTransform,"framework.flixel.group.FlxTypedSpriteGroup","alphaTransform",0x1e31462b,"framework.flixel.group.FlxTypedSpriteGroup.alphaTransform","framework/flixel/group/FlxSpriteGroup.hx",541,0x75c657a4)
HX_LOCAL_STACK_FRAME(_hx_pos_812c80335bb8203a_545_directAlphaTransform,"framework.flixel.group.FlxTypedSpriteGroup","directAlphaTransform",0x597f96f4,"framework.flixel.group.FlxTypedSpriteGroup.directAlphaTransform","framework/flixel/group/FlxSpriteGroup.hx",545,0x75c657a4)
HX_LOCAL_STACK_FRAME(_hx_pos_812c80335bb8203a_549_scaleXTransform,"framework.flixel.group.FlxTypedSpriteGroup","scaleXTransform",0x51cf2261,"framework.flixel.group.FlxTypedSpriteGroup.scaleXTransform","framework/flixel/group/FlxSpriteGroup.hx",549,0x75c657a4)
HX_LOCAL_STACK_FRAME(_hx_pos_812c80335bb8203a_553_scaleYTransform,"framework.flixel.group.FlxTypedSpriteGroup","scaleYTransform",0x12199a40,"framework.flixel.group.FlxTypedSpriteGroup.scaleYTransform","framework/flixel/group/FlxSpriteGroup.hx",553,0x75c657a4)
HX_LOCAL_STACK_FRAME(_hx_pos_812c80335bb8203a_565_visibleTransform,"framework.flixel.group.FlxTypedSpriteGroup","visibleTransform",0x74d76bd7,"framework.flixel.group.FlxTypedSpriteGroup.visibleTransform","framework/flixel/group/FlxSpriteGroup.hx",565,0x75c657a4)
HX_LOCAL_STACK_FRAME(_hx_pos_812c80335bb8203a_573_existsTransform,"framework.flixel.group.FlxTypedSpriteGroup","existsTransform",0xf3671553,"framework.flixel.group.FlxTypedSpriteGroup.existsTransform","framework/flixel/group/FlxSpriteGroup.hx",573,0x75c657a4)
namespace framework{
namespace flixel{
namespace group{

void FlxTypedSpriteGroup_obj::__construct(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y,::hx::Null< int >  __o_maxSize){
            		Float x = __o_x.Default(0);
            		Float y = __o_y.Default(0);
            		int maxSize = __o_maxSize.Default(0);
            	HX_STACKFRAME(&_hx_pos_812c80335bb8203a_28_new)
HXLINE(  57)		this->boundsMaxY = ((Float)0);
HXLINE(  56)		this->boundsMinY = ((Float)0);
HXLINE(  55)		this->boundsMaxX = ((Float)0);
HXLINE(  54)		this->boundsMinX = ((Float)0);
HXLINE(  51)		this->_skipTransformChildren = false;
HXLINE(  48)		this->directAlpha = false;
HXLINE(  64)		this->initGroup(maxSize);
HXLINE(  65)		super::__construct(x,y,null());
            	}

Dynamic FlxTypedSpriteGroup_obj::__CreateEmpty() { return new FlxTypedSpriteGroup_obj; }

void *FlxTypedSpriteGroup_obj::_hx_vtable = 0;

Dynamic FlxTypedSpriteGroup_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxTypedSpriteGroup_obj > _hx_result = new FlxTypedSpriteGroup_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2]);
	return _hx_result;
}

bool FlxTypedSpriteGroup_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x5095289d) {
		if (inClassId<=(int)0x17521983) {
			return inClassId==(int)0x00000001 || inClassId==(int)0x17521983;
		} else {
			return inClassId==(int)0x5095289d;
		}
	} else {
		return inClassId==(int)0x515f7916 || inClassId==(int)0x7dcd4f5d;
	}
}

void FlxTypedSpriteGroup_obj::initGroup(int maxSize){
            	HX_GC_STACKFRAME(&_hx_pos_812c80335bb8203a_70_initGroup)
HXDLIN(  70)		this->set_group( ::framework::flixel::group::FlxTypedGroup_obj::__alloc( HX_CTX ,maxSize));
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTypedSpriteGroup_obj,initGroup,(void))

 ::framework::flixel::group::FlxTypedGroup FlxTypedSpriteGroup_obj::set_group( ::framework::flixel::group::FlxTypedGroup value){
            	HX_STACKFRAME(&_hx_pos_812c80335bb8203a_74_set_group)
HXDLIN(  74)		return (this->group = value);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTypedSpriteGroup_obj,set_group,return )

 ::Dynamic FlxTypedSpriteGroup_obj::add( ::Dynamic sprite){
            	HX_STACKFRAME(&_hx_pos_812c80335bb8203a_103_add)
HXLINE( 104)		this->preAdd(sprite);
HXLINE( 105)		if (::hx::IsNull( this->group )) {
HXLINE( 105)			return sprite;
            		}
            		else {
HXLINE( 105)			return this->group->add(sprite);
            		}
HXDLIN( 105)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTypedSpriteGroup_obj,add,return )

void FlxTypedSpriteGroup_obj::preAdd( ::Dynamic sprite){
            	HX_STACKFRAME(&_hx_pos_812c80335bb8203a_115_preAdd)
HXLINE( 116)		if (::hx::IsNull( sprite )) {
HXLINE( 116)			return;
            		}
HXLINE( 118)		Float _hx_tmp;
HXDLIN( 118)		if (::hx::IsNull( ( ( ::framework::flixel::FlxObject)(sprite) )->nativeObject )) {
HXLINE( 118)			_hx_tmp = ( (Float)(0) );
            		}
            		else {
HXLINE( 118)			_hx_tmp = ( ( ::framework::flixel::FlxObject)(sprite) )->positionX;
            		}
HXDLIN( 118)		Float _hx_tmp1;
HXDLIN( 118)		if (::hx::IsNull( this->nativeObject )) {
HXLINE( 118)			_hx_tmp1 = ( (Float)(0) );
            		}
            		else {
HXLINE( 118)			_hx_tmp1 = this->positionX;
            		}
HXDLIN( 118)		( ( ::framework::flixel::FlxObject)(sprite) )->set_x((_hx_tmp + _hx_tmp1));
HXLINE( 119)		Float _hx_tmp2;
HXDLIN( 119)		if (::hx::IsNull( ( ( ::framework::flixel::FlxObject)(sprite) )->nativeObject )) {
HXLINE( 119)			_hx_tmp2 = ( (Float)(0) );
            		}
            		else {
HXLINE( 119)			_hx_tmp2 = ( ( ::framework::flixel::FlxObject)(sprite) )->positionY;
            		}
HXDLIN( 119)		Float _hx_tmp3;
HXDLIN( 119)		if (::hx::IsNull( this->nativeObject )) {
HXLINE( 119)			_hx_tmp3 = ( (Float)(0) );
            		}
            		else {
HXLINE( 119)			_hx_tmp3 = this->positionY;
            		}
HXDLIN( 119)		( ( ::framework::flixel::FlxObject)(sprite) )->set_y((_hx_tmp2 + _hx_tmp3));
HXLINE( 120)		Float _hx_tmp4;
HXDLIN( 120)		if (::hx::IsNull( ( ( ::framework::flixel::FlxSprite)(sprite) )->graphic )) {
HXLINE( 120)			_hx_tmp4 = ( (Float)(1) );
            		}
            		else {
HXLINE( 120)			_hx_tmp4 = ( ( ::framework::flixel::FlxSprite)(sprite) )->cachedAlpha;
            		}
HXDLIN( 120)		Float _hx_tmp5;
HXDLIN( 120)		if (::hx::IsNull( this->graphic )) {
HXLINE( 120)			_hx_tmp5 = ( (Float)(1) );
            		}
            		else {
HXLINE( 120)			_hx_tmp5 = this->cachedAlpha;
            		}
HXDLIN( 120)		( ( ::framework::flixel::FlxSprite)(sprite) )->set_alpha((_hx_tmp4 * _hx_tmp5));
HXLINE( 121)		Float _hx_tmp6;
HXDLIN( 121)		if (::hx::IsNull( ( ( ::framework::flixel::FlxSprite)(sprite) )->graphic )) {
HXLINE( 121)			_hx_tmp6 = ( (Float)(1) );
            		}
            		else {
HXLINE( 121)			_hx_tmp6 = ( ( ::framework::flixel::FlxSprite)(sprite) )->cachedScaleX;
            		}
HXDLIN( 121)		Float _hx_tmp7;
HXDLIN( 121)		if (::hx::IsNull( this->graphic )) {
HXLINE( 121)			_hx_tmp7 = ( (Float)(1) );
            		}
            		else {
HXLINE( 121)			_hx_tmp7 = this->cachedScaleX;
            		}
HXDLIN( 121)		( ( ::framework::flixel::FlxSprite)(sprite) )->set_scaleX((_hx_tmp6 * _hx_tmp7));
HXLINE( 122)		Float _hx_tmp8;
HXDLIN( 122)		if (::hx::IsNull( ( ( ::framework::flixel::FlxSprite)(sprite) )->graphic )) {
HXLINE( 122)			_hx_tmp8 = ( (Float)(1) );
            		}
            		else {
HXLINE( 122)			_hx_tmp8 = ( ( ::framework::flixel::FlxSprite)(sprite) )->cachedScaleY;
            		}
HXDLIN( 122)		Float _hx_tmp9;
HXDLIN( 122)		if (::hx::IsNull( this->graphic )) {
HXLINE( 122)			_hx_tmp9 = ( (Float)(1) );
            		}
            		else {
HXLINE( 122)			_hx_tmp9 = this->cachedScaleY;
            		}
HXDLIN( 122)		( ( ::framework::flixel::FlxSprite)(sprite) )->set_scaleY((_hx_tmp8 * _hx_tmp9));
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTypedSpriteGroup_obj,preAdd,(void))

 ::Dynamic FlxTypedSpriteGroup_obj::remove( ::Dynamic sprite,::hx::Null< bool >  __o_splice){
            		bool splice = __o_splice.Default(false);
            	HX_STACKFRAME(&_hx_pos_812c80335bb8203a_126_remove)
HXLINE( 127)		if (::hx::IsNull( sprite )) {
HXLINE( 127)			return null();
            		}
HXLINE( 129)		Float _hx_tmp;
HXDLIN( 129)		if (::hx::IsNull( ( ( ::framework::flixel::FlxObject)(sprite) )->nativeObject )) {
HXLINE( 129)			_hx_tmp = ( (Float)(0) );
            		}
            		else {
HXLINE( 129)			_hx_tmp = ( ( ::framework::flixel::FlxObject)(sprite) )->positionX;
            		}
HXDLIN( 129)		Float _hx_tmp1;
HXDLIN( 129)		if (::hx::IsNull( this->nativeObject )) {
HXLINE( 129)			_hx_tmp1 = ( (Float)(0) );
            		}
            		else {
HXLINE( 129)			_hx_tmp1 = this->positionX;
            		}
HXDLIN( 129)		( ( ::framework::flixel::FlxObject)(sprite) )->set_x((_hx_tmp - _hx_tmp1));
HXLINE( 130)		Float _hx_tmp2;
HXDLIN( 130)		if (::hx::IsNull( ( ( ::framework::flixel::FlxObject)(sprite) )->nativeObject )) {
HXLINE( 130)			_hx_tmp2 = ( (Float)(0) );
            		}
            		else {
HXLINE( 130)			_hx_tmp2 = ( ( ::framework::flixel::FlxObject)(sprite) )->positionY;
            		}
HXDLIN( 130)		Float _hx_tmp3;
HXDLIN( 130)		if (::hx::IsNull( this->nativeObject )) {
HXLINE( 130)			_hx_tmp3 = ( (Float)(0) );
            		}
            		else {
HXLINE( 130)			_hx_tmp3 = this->positionY;
            		}
HXDLIN( 130)		( ( ::framework::flixel::FlxObject)(sprite) )->set_y((_hx_tmp2 - _hx_tmp3));
HXLINE( 131)		if (::hx::IsNull( this->group )) {
HXLINE( 131)			return null();
            		}
            		else {
HXLINE( 131)			return this->group->remove(sprite,splice);
            		}
HXDLIN( 131)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxTypedSpriteGroup_obj,remove,return )

void FlxTypedSpriteGroup_obj::transformChildren( ::Dynamic func, ::Dynamic value,::hx::Null< int >  __o_operation){
            		int operation = __o_operation.Default(-1);
            	HX_STACKFRAME(&_hx_pos_812c80335bb8203a_228_transformChildren)
HXLINE( 229)		bool _hx_tmp;
HXDLIN( 229)		if (!(this->_skipTransformChildren)) {
HXLINE( 229)			_hx_tmp = ::hx::IsNull( this->group );
            		}
            		else {
HXLINE( 229)			_hx_tmp = true;
            		}
HXDLIN( 229)		if (_hx_tmp) {
HXLINE( 229)			return;
            		}
HXLINE( 231)		{
HXLINE( 231)			int _g = 0;
HXDLIN( 231)			::cpp::VirtualArray _g1 = this->group->members;
HXDLIN( 231)			while((_g < _g1->get_length())){
HXLINE( 231)				 ::Dynamic sprite = _g1->__get(_g);
HXDLIN( 231)				_g = (_g + 1);
HXLINE( 232)				bool _hx_tmp1;
HXDLIN( 232)				if (::hx::IsNotNull( sprite )) {
HXLINE( 232)					_hx_tmp1 = !(( ( ::framework::flixel::FlxBasic)(sprite) )->_exists);
            				}
            				else {
HXLINE( 232)					_hx_tmp1 = true;
            				}
HXDLIN( 232)				if (_hx_tmp1) {
HXLINE( 232)					continue;
            				}
HXLINE( 233)				func(sprite,value);
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC3(FlxTypedSpriteGroup_obj,transformChildren,(void))

void FlxTypedSpriteGroup_obj::update(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_812c80335bb8203a_254_update)
HXLINE( 255)		if (::hx::IsNotNull( this->group )) {
HXLINE( 255)			this->group->update(elapsed);
            		}
HXLINE( 256)		this->updateMotion(elapsed);
            	}


void FlxTypedSpriteGroup_obj::draw(){
            	HX_STACKFRAME(&_hx_pos_812c80335bb8203a_259_draw)
HXLINE( 260)		bool _hx_tmp;
HXDLIN( 260)		bool _hx_tmp1;
HXDLIN( 260)		if (this->_visible) {
HXLINE( 260)			if (this->_exists) {
HXLINE( 260)				_hx_tmp1 = !(this->destroyed);
            			}
            			else {
HXLINE( 260)				_hx_tmp1 = false;
            			}
            		}
            		else {
HXLINE( 260)			_hx_tmp1 = false;
            		}
HXDLIN( 260)		if (_hx_tmp1) {
HXLINE( 260)			_hx_tmp = ::hx::IsNull( this->group );
            		}
            		else {
HXLINE( 260)			_hx_tmp = true;
            		}
HXDLIN( 260)		if (_hx_tmp) {
HXLINE( 260)			return;
            		}
HXLINE( 261)		this->group->draw();
            	}


void FlxTypedSpriteGroup_obj::reset(Float x,Float y){
            	HX_STACKFRAME(&_hx_pos_812c80335bb8203a_264_reset)
HXLINE( 265)		if (::hx::IsNotNull( this->group )) {
HXLINE( 266)			Float dx;
HXDLIN( 266)			if (::hx::IsNull( this->nativeObject )) {
HXLINE( 266)				dx = ( (Float)(0) );
            			}
            			else {
HXLINE( 266)				dx = this->positionX;
            			}
HXDLIN( 266)			Float dx1 = (x - dx);
HXLINE( 267)			Float dy;
HXDLIN( 267)			if (::hx::IsNull( this->nativeObject )) {
HXLINE( 267)				dy = ( (Float)(0) );
            			}
            			else {
HXLINE( 267)				dy = this->positionY;
            			}
HXDLIN( 267)			Float dy1 = (y - dy);
HXLINE( 268)			{
HXLINE( 268)				int _g = 0;
HXDLIN( 268)				::cpp::VirtualArray _g1 = this->group->members;
HXDLIN( 268)				while((_g < _g1->get_length())){
HXLINE( 268)					 ::Dynamic sprite = _g1->__get(_g);
HXDLIN( 268)					_g = (_g + 1);
HXLINE( 269)					if (::hx::IsNotNull( sprite )) {
HXLINE( 269)						Float _hx_tmp;
HXDLIN( 269)						if (::hx::IsNull( ( ( ::framework::flixel::FlxObject)(sprite) )->nativeObject )) {
HXLINE( 269)							_hx_tmp = ( (Float)(0) );
            						}
            						else {
HXLINE( 269)							_hx_tmp = ( ( ::framework::flixel::FlxObject)(sprite) )->positionX;
            						}
HXDLIN( 269)						Float _hx_tmp1;
HXDLIN( 269)						if (::hx::IsNull( ( ( ::framework::flixel::FlxObject)(sprite) )->nativeObject )) {
HXLINE( 269)							_hx_tmp1 = ( (Float)(0) );
            						}
            						else {
HXLINE( 269)							_hx_tmp1 = ( ( ::framework::flixel::FlxObject)(sprite) )->positionY;
            						}
HXDLIN( 269)						( ( ::framework::flixel::FlxSprite)(sprite) )->reset((_hx_tmp + dx1),(_hx_tmp1 + dy1));
            					}
            				}
            			}
            		}
HXLINE( 273)		this->_skipTransformChildren = true;
HXLINE( 274)		this->super::reset(x,y);
HXLINE( 275)		this->_skipTransformChildren = false;
            	}


void FlxTypedSpriteGroup_obj::setPosition(Float x,Float y){
            	HX_STACKFRAME(&_hx_pos_812c80335bb8203a_278_setPosition)
HXLINE( 279)		if (this->_skipTransformChildren) {
HXLINE( 280)			this->super::setPosition(x,y);
HXLINE( 281)			return;
            		}
HXLINE( 285)		this->set_x(x);
HXLINE( 286)		this->set_y(y);
            	}


void FlxTypedSpriteGroup_obj::kill(){
            	HX_STACKFRAME(&_hx_pos_812c80335bb8203a_289_kill)
HXLINE( 290)		this->_skipTransformChildren = true;
HXLINE( 291)		this->super::kill();
HXLINE( 292)		this->_skipTransformChildren = false;
HXLINE( 294)		if (::hx::IsNotNull( this->group )) {
HXLINE( 294)			this->group->kill();
            		}
            	}


void FlxTypedSpriteGroup_obj::revive(){
            	HX_STACKFRAME(&_hx_pos_812c80335bb8203a_297_revive)
HXLINE( 298)		this->_skipTransformChildren = true;
HXLINE( 299)		this->super::revive();
HXLINE( 300)		this->_skipTransformChildren = false;
HXLINE( 302)		if (::hx::IsNotNull( this->group )) {
HXLINE( 302)			this->group->revive();
            		}
            	}


void FlxTypedSpriteGroup_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_812c80335bb8203a_305_destroy)
HXLINE( 306)		if (this->destroyed) {
HXLINE( 306)			return;
            		}
HXLINE( 308)		 ::framework::flixel::group::FlxTypedGroup children = this->group;
HXLINE( 311)		this->group = null();
HXLINE( 312)		if (::hx::IsNotNull( children )) {
HXLINE( 312)			children->destroy();
            		}
HXLINE( 314)		this->super::destroy();
            	}


bool FlxTypedSpriteGroup_obj::set_exists(bool value){
            	HX_STACKFRAME(&_hx_pos_812c80335bb8203a_319_set_exists)
HXLINE( 320)		bool _hx_tmp;
HXDLIN( 320)		bool _hx_tmp1;
HXDLIN( 320)		if (::hx::IsNotNull( this->group )) {
HXLINE( 320)			_hx_tmp1 = !(this->_skipTransformChildren);
            		}
            		else {
HXLINE( 320)			_hx_tmp1 = false;
            		}
HXDLIN( 320)		if (_hx_tmp1) {
HXLINE( 320)			_hx_tmp = (this->_exists != value);
            		}
            		else {
HXLINE( 320)			_hx_tmp = false;
            		}
HXDLIN( 320)		if (_hx_tmp) {
HXLINE( 321)			this->transformChildren(this->existsTransform_dyn(),value,null());
            		}
HXLINE( 323)		return this->super::set_exists(value);
            	}


bool FlxTypedSpriteGroup_obj::set_visible(bool value){
            	HX_STACKFRAME(&_hx_pos_812c80335bb8203a_326_set_visible)
HXLINE( 327)		bool _hx_tmp;
HXDLIN( 327)		bool _hx_tmp1;
HXDLIN( 327)		bool _hx_tmp2;
HXDLIN( 327)		if (::hx::IsNotNull( this->group )) {
HXLINE( 327)			_hx_tmp2 = !(this->_skipTransformChildren);
            		}
            		else {
HXLINE( 327)			_hx_tmp2 = false;
            		}
HXDLIN( 327)		if (_hx_tmp2) {
HXLINE( 327)			_hx_tmp1 = this->_exists;
            		}
            		else {
HXLINE( 327)			_hx_tmp1 = false;
            		}
HXDLIN( 327)		if (_hx_tmp1) {
HXLINE( 327)			_hx_tmp = (this->_visible != value);
            		}
            		else {
HXLINE( 327)			_hx_tmp = false;
            		}
HXDLIN( 327)		if (_hx_tmp) {
HXLINE( 328)			this->transformChildren(this->visibleTransform_dyn(),value,null());
            		}
HXLINE( 330)		return this->super::set_visible(value);
            	}


Float FlxTypedSpriteGroup_obj::set_x(Float value){
            	HX_STACKFRAME(&_hx_pos_812c80335bb8203a_340_set_x)
HXLINE( 341)		bool _hx_tmp;
HXDLIN( 341)		bool _hx_tmp1;
HXDLIN( 341)		bool _hx_tmp2;
HXDLIN( 341)		if (::hx::IsNotNull( this->group )) {
HXLINE( 341)			_hx_tmp2 = !(this->_skipTransformChildren);
            		}
            		else {
HXLINE( 341)			_hx_tmp2 = false;
            		}
HXDLIN( 341)		if (_hx_tmp2) {
HXLINE( 341)			_hx_tmp1 = this->_exists;
            		}
            		else {
HXLINE( 341)			_hx_tmp1 = false;
            		}
HXDLIN( 341)		if (_hx_tmp1) {
HXLINE( 341)			Float _hx_tmp3;
HXDLIN( 341)			if (::hx::IsNull( this->nativeObject )) {
HXLINE( 341)				_hx_tmp3 = ( (Float)(0) );
            			}
            			else {
HXLINE( 341)				_hx_tmp3 = this->positionX;
            			}
HXDLIN( 341)			_hx_tmp = (_hx_tmp3 != value);
            		}
            		else {
HXLINE( 341)			_hx_tmp = false;
            		}
HXDLIN( 341)		if (_hx_tmp) {
HXLINE( 342)			Float _hx_tmp4;
HXDLIN( 342)			if (::hx::IsNull( this->nativeObject )) {
HXLINE( 342)				_hx_tmp4 = ( (Float)(0) );
            			}
            			else {
HXLINE( 342)				_hx_tmp4 = this->positionX;
            			}
HXDLIN( 342)			this->transformChildren(this->xTransform_dyn(),(value - _hx_tmp4),0);
            		}
HXLINE( 344)		return this->super::set_x(value);
            	}


Float FlxTypedSpriteGroup_obj::set_y(Float value){
            	HX_STACKFRAME(&_hx_pos_812c80335bb8203a_347_set_y)
HXLINE( 348)		bool _hx_tmp;
HXDLIN( 348)		bool _hx_tmp1;
HXDLIN( 348)		bool _hx_tmp2;
HXDLIN( 348)		if (::hx::IsNotNull( this->group )) {
HXLINE( 348)			_hx_tmp2 = !(this->_skipTransformChildren);
            		}
            		else {
HXLINE( 348)			_hx_tmp2 = false;
            		}
HXDLIN( 348)		if (_hx_tmp2) {
HXLINE( 348)			_hx_tmp1 = this->_exists;
            		}
            		else {
HXLINE( 348)			_hx_tmp1 = false;
            		}
HXDLIN( 348)		if (_hx_tmp1) {
HXLINE( 348)			Float _hx_tmp3;
HXDLIN( 348)			if (::hx::IsNull( this->nativeObject )) {
HXLINE( 348)				_hx_tmp3 = ( (Float)(0) );
            			}
            			else {
HXLINE( 348)				_hx_tmp3 = this->positionY;
            			}
HXDLIN( 348)			_hx_tmp = (_hx_tmp3 != value);
            		}
            		else {
HXLINE( 348)			_hx_tmp = false;
            		}
HXDLIN( 348)		if (_hx_tmp) {
HXLINE( 349)			Float _hx_tmp4;
HXDLIN( 349)			if (::hx::IsNull( this->nativeObject )) {
HXLINE( 349)				_hx_tmp4 = ( (Float)(0) );
            			}
            			else {
HXLINE( 349)				_hx_tmp4 = this->positionY;
            			}
HXDLIN( 349)			this->transformChildren(this->yTransform_dyn(),(value - _hx_tmp4),1);
            		}
HXLINE( 351)		return this->super::set_y(value);
            	}


Float FlxTypedSpriteGroup_obj::set_angle(Float value){
            	HX_STACKFRAME(&_hx_pos_812c80335bb8203a_354_set_angle)
HXLINE( 355)		bool _hx_tmp;
HXDLIN( 355)		bool _hx_tmp1;
HXDLIN( 355)		bool _hx_tmp2;
HXDLIN( 355)		if (::hx::IsNotNull( this->group )) {
HXLINE( 355)			_hx_tmp2 = !(this->_skipTransformChildren);
            		}
            		else {
HXLINE( 355)			_hx_tmp2 = false;
            		}
HXDLIN( 355)		if (_hx_tmp2) {
HXLINE( 355)			_hx_tmp1 = this->_exists;
            		}
            		else {
HXLINE( 355)			_hx_tmp1 = false;
            		}
HXDLIN( 355)		if (_hx_tmp1) {
HXLINE( 355)			Float _hx_tmp3;
HXDLIN( 355)			if (::hx::IsNull( this->nativeObject )) {
HXLINE( 355)				_hx_tmp3 = ( (Float)(0) );
            			}
            			else {
HXLINE( 355)				_hx_tmp3 = this->angleDegrees;
            			}
HXDLIN( 355)			_hx_tmp = (_hx_tmp3 != value);
            		}
            		else {
HXLINE( 355)			_hx_tmp = false;
            		}
HXDLIN( 355)		if (_hx_tmp) {
HXLINE( 356)			Float _hx_tmp4;
HXDLIN( 356)			if (::hx::IsNull( this->nativeObject )) {
HXLINE( 356)				_hx_tmp4 = ( (Float)(0) );
            			}
            			else {
HXLINE( 356)				_hx_tmp4 = this->angleDegrees;
            			}
HXDLIN( 356)			this->transformChildren(this->angleTransform_dyn(),(value - _hx_tmp4),2);
            		}
HXLINE( 358)		return this->super::set_angle(value);
            	}


Float FlxTypedSpriteGroup_obj::set_alpha(Float value){
            	HX_STACKFRAME(&_hx_pos_812c80335bb8203a_361_set_alpha)
HXLINE( 362)		if (!(::Math_obj::isFinite(value))) {
HXLINE( 362)			value = ( (Float)(1) );
            		}
HXLINE( 363)		value = ::Math_obj::max(( (Float)(0) ),::Math_obj::min(( (Float)(1) ),value));
HXLINE( 365)		bool _hx_tmp;
HXDLIN( 365)		bool _hx_tmp1;
HXDLIN( 365)		bool _hx_tmp2;
HXDLIN( 365)		if (::hx::IsNotNull( this->group )) {
HXLINE( 365)			_hx_tmp2 = !(this->_skipTransformChildren);
            		}
            		else {
HXLINE( 365)			_hx_tmp2 = false;
            		}
HXDLIN( 365)		if (_hx_tmp2) {
HXLINE( 365)			_hx_tmp1 = this->_exists;
            		}
            		else {
HXLINE( 365)			_hx_tmp1 = false;
            		}
HXDLIN( 365)		if (_hx_tmp1) {
HXLINE( 365)			Float _hx_tmp3;
HXDLIN( 365)			if (::hx::IsNull( this->graphic )) {
HXLINE( 365)				_hx_tmp3 = ( (Float)(1) );
            			}
            			else {
HXLINE( 365)				_hx_tmp3 = this->cachedAlpha;
            			}
HXDLIN( 365)			_hx_tmp = (_hx_tmp3 != value);
            		}
            		else {
HXLINE( 365)			_hx_tmp = false;
            		}
HXDLIN( 365)		if (_hx_tmp) {
HXLINE( 366)			Float factor;
HXDLIN( 366)			Float factor1;
HXDLIN( 366)			if (::hx::IsNull( this->graphic )) {
HXLINE( 366)				factor1 = ( (Float)(1) );
            			}
            			else {
HXLINE( 366)				factor1 = this->cachedAlpha;
            			}
HXDLIN( 366)			if ((factor1 > 0)) {
HXLINE( 366)				Float factor2;
HXDLIN( 366)				if (::hx::IsNull( this->graphic )) {
HXLINE( 366)					factor2 = ( (Float)(1) );
            				}
            				else {
HXLINE( 366)					factor2 = this->cachedAlpha;
            				}
HXDLIN( 366)				factor = (value / factor2);
            			}
            			else {
HXLINE( 366)				factor = ( (Float)(1) );
            			}
HXLINE( 367)			bool _hx_tmp4;
HXDLIN( 367)			if (!(this->directAlpha)) {
HXLINE( 367)				Float _hx_tmp5;
HXDLIN( 367)				if (::hx::IsNull( this->graphic )) {
HXLINE( 367)					_hx_tmp5 = ( (Float)(1) );
            				}
            				else {
HXLINE( 367)					_hx_tmp5 = this->cachedAlpha;
            				}
HXDLIN( 367)				_hx_tmp4 = (_hx_tmp5 != 0);
            			}
            			else {
HXLINE( 367)				_hx_tmp4 = false;
            			}
HXDLIN( 367)			if (_hx_tmp4) {
HXLINE( 368)				this->transformChildren(this->alphaTransform_dyn(),factor,3);
            			}
            			else {
HXLINE( 370)				this->transformChildren(this->directAlphaTransform_dyn(),value,4);
            			}
            		}
HXLINE( 374)		return this->super::set_alpha(value);
            	}


Float FlxTypedSpriteGroup_obj::set_scaleX(Float value){
            	HX_STACKFRAME(&_hx_pos_812c80335bb8203a_377_set_scaleX)
HXLINE( 378)		bool _hx_tmp;
HXDLIN( 378)		bool _hx_tmp1;
HXDLIN( 378)		bool _hx_tmp2;
HXDLIN( 378)		if (::hx::IsNotNull( this->group )) {
HXLINE( 378)			_hx_tmp2 = !(this->_skipTransformChildren);
            		}
            		else {
HXLINE( 378)			_hx_tmp2 = false;
            		}
HXDLIN( 378)		if (_hx_tmp2) {
HXLINE( 378)			_hx_tmp1 = this->_exists;
            		}
            		else {
HXLINE( 378)			_hx_tmp1 = false;
            		}
HXDLIN( 378)		if (_hx_tmp1) {
HXLINE( 378)			Float _hx_tmp3;
HXDLIN( 378)			if (::hx::IsNull( this->graphic )) {
HXLINE( 378)				_hx_tmp3 = ( (Float)(1) );
            			}
            			else {
HXLINE( 378)				_hx_tmp3 = this->cachedScaleX;
            			}
HXDLIN( 378)			_hx_tmp = (_hx_tmp3 != value);
            		}
            		else {
HXLINE( 378)			_hx_tmp = false;
            		}
HXDLIN( 378)		if (_hx_tmp) {
HXLINE( 379)			this->transformChildren(this->scaleXTransform_dyn(),value,5);
            		}
HXLINE( 381)		return this->super::set_scaleX(value);
            	}


Float FlxTypedSpriteGroup_obj::set_scaleY(Float value){
            	HX_STACKFRAME(&_hx_pos_812c80335bb8203a_384_set_scaleY)
HXLINE( 385)		bool _hx_tmp;
HXDLIN( 385)		bool _hx_tmp1;
HXDLIN( 385)		bool _hx_tmp2;
HXDLIN( 385)		if (::hx::IsNotNull( this->group )) {
HXLINE( 385)			_hx_tmp2 = !(this->_skipTransformChildren);
            		}
            		else {
HXLINE( 385)			_hx_tmp2 = false;
            		}
HXDLIN( 385)		if (_hx_tmp2) {
HXLINE( 385)			_hx_tmp1 = this->_exists;
            		}
            		else {
HXLINE( 385)			_hx_tmp1 = false;
            		}
HXDLIN( 385)		if (_hx_tmp1) {
HXLINE( 385)			Float _hx_tmp3;
HXDLIN( 385)			if (::hx::IsNull( this->graphic )) {
HXLINE( 385)				_hx_tmp3 = ( (Float)(1) );
            			}
            			else {
HXLINE( 385)				_hx_tmp3 = this->cachedScaleY;
            			}
HXDLIN( 385)			_hx_tmp = (_hx_tmp3 != value);
            		}
            		else {
HXLINE( 385)			_hx_tmp = false;
            		}
HXDLIN( 385)		if (_hx_tmp) {
HXLINE( 386)			this->transformChildren(this->scaleYTransform_dyn(),value,6);
            		}
HXLINE( 388)		return this->super::set_scaleY(value);
            	}


Float FlxTypedSpriteGroup_obj::set_width(Float value){
            	HX_STACKFRAME(&_hx_pos_812c80335bb8203a_409_set_width)
HXDLIN( 409)		return value;
            	}


Float FlxTypedSpriteGroup_obj::get_width(){
            	HX_STACKFRAME(&_hx_pos_812c80335bb8203a_413_get_width)
HXLINE( 414)		int _hx_tmp;
HXDLIN( 414)		if (::hx::IsNull( this->group )) {
HXLINE( 414)			_hx_tmp = 0;
            		}
            		else {
HXLINE( 414)			_hx_tmp = this->group->get_length();
            		}
HXDLIN( 414)		if ((_hx_tmp == 0)) {
HXLINE( 414)			return ( (Float)(0) );
            		}
HXLINE( 415)		this->computeBounds();
HXLINE( 416)		return (this->boundsMaxX - this->boundsMinX);
            	}


Float FlxTypedSpriteGroup_obj::set_height(Float value){
            	HX_STACKFRAME(&_hx_pos_812c80335bb8203a_421_set_height)
HXDLIN( 421)		return value;
            	}


Float FlxTypedSpriteGroup_obj::get_height(){
            	HX_STACKFRAME(&_hx_pos_812c80335bb8203a_425_get_height)
HXLINE( 426)		int _hx_tmp;
HXDLIN( 426)		if (::hx::IsNull( this->group )) {
HXLINE( 426)			_hx_tmp = 0;
            		}
            		else {
HXLINE( 426)			_hx_tmp = this->group->get_length();
            		}
HXDLIN( 426)		if ((_hx_tmp == 0)) {
HXLINE( 426)			return ( (Float)(0) );
            		}
HXLINE( 427)		this->computeBounds();
HXLINE( 428)		return (this->boundsMaxY - this->boundsMinY);
            	}


Float FlxTypedSpriteGroup_obj::findMinX(){
            	HX_STACKFRAME(&_hx_pos_812c80335bb8203a_433_findMinX)
HXDLIN( 433)		int _hx_tmp;
HXDLIN( 433)		if (::hx::IsNull( this->group )) {
HXDLIN( 433)			_hx_tmp = 0;
            		}
            		else {
HXDLIN( 433)			_hx_tmp = this->group->get_length();
            		}
HXDLIN( 433)		if ((_hx_tmp == 0)) {
HXDLIN( 433)			if (::hx::IsNull( this->nativeObject )) {
HXDLIN( 433)				return ( (Float)(0) );
            			}
            			else {
HXDLIN( 433)				return this->positionX;
            			}
            		}
            		else {
HXDLIN( 433)			return this->findMinXHelper();
            		}
HXDLIN( 433)		return ((Float)0.);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypedSpriteGroup_obj,findMinX,return )

Float FlxTypedSpriteGroup_obj::findMaxX(){
            	HX_STACKFRAME(&_hx_pos_812c80335bb8203a_438_findMaxX)
HXDLIN( 438)		int _hx_tmp;
HXDLIN( 438)		if (::hx::IsNull( this->group )) {
HXDLIN( 438)			_hx_tmp = 0;
            		}
            		else {
HXDLIN( 438)			_hx_tmp = this->group->get_length();
            		}
HXDLIN( 438)		if ((_hx_tmp == 0)) {
HXDLIN( 438)			if (::hx::IsNull( this->nativeObject )) {
HXDLIN( 438)				return ( (Float)(0) );
            			}
            			else {
HXDLIN( 438)				return this->positionX;
            			}
            		}
            		else {
HXDLIN( 438)			return this->findMaxXHelper();
            		}
HXDLIN( 438)		return ((Float)0.);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypedSpriteGroup_obj,findMaxX,return )

Float FlxTypedSpriteGroup_obj::findMinY(){
            	HX_STACKFRAME(&_hx_pos_812c80335bb8203a_443_findMinY)
HXDLIN( 443)		int _hx_tmp;
HXDLIN( 443)		if (::hx::IsNull( this->group )) {
HXDLIN( 443)			_hx_tmp = 0;
            		}
            		else {
HXDLIN( 443)			_hx_tmp = this->group->get_length();
            		}
HXDLIN( 443)		if ((_hx_tmp == 0)) {
HXDLIN( 443)			if (::hx::IsNull( this->nativeObject )) {
HXDLIN( 443)				return ( (Float)(0) );
            			}
            			else {
HXDLIN( 443)				return this->positionY;
            			}
            		}
            		else {
HXDLIN( 443)			return this->findMinYHelper();
            		}
HXDLIN( 443)		return ((Float)0.);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypedSpriteGroup_obj,findMinY,return )

Float FlxTypedSpriteGroup_obj::findMaxY(){
            	HX_STACKFRAME(&_hx_pos_812c80335bb8203a_448_findMaxY)
HXDLIN( 448)		int _hx_tmp;
HXDLIN( 448)		if (::hx::IsNull( this->group )) {
HXDLIN( 448)			_hx_tmp = 0;
            		}
            		else {
HXDLIN( 448)			_hx_tmp = this->group->get_length();
            		}
HXDLIN( 448)		if ((_hx_tmp == 0)) {
HXDLIN( 448)			if (::hx::IsNull( this->nativeObject )) {
HXDLIN( 448)				return ( (Float)(0) );
            			}
            			else {
HXDLIN( 448)				return this->positionY;
            			}
            		}
            		else {
HXDLIN( 448)			return this->findMaxYHelper();
            		}
HXDLIN( 448)		return ((Float)0.);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypedSpriteGroup_obj,findMaxY,return )

Float FlxTypedSpriteGroup_obj::findMinXHelper(){
            	HX_STACKFRAME(&_hx_pos_812c80335bb8203a_451_findMinXHelper)
HXLINE( 452)		this->computeBounds();
HXLINE( 453)		return this->boundsMinX;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypedSpriteGroup_obj,findMinXHelper,return )

void FlxTypedSpriteGroup_obj::computeBounds(){
            	HX_STACKFRAME(&_hx_pos_812c80335bb8203a_457_computeBounds)
HXLINE( 458)		Float minX = ::Math_obj::POSITIVE_INFINITY;
HXLINE( 459)		Float maxX = ::Math_obj::NEGATIVE_INFINITY;
HXLINE( 460)		Float minY = ::Math_obj::POSITIVE_INFINITY;
HXLINE( 461)		Float maxY = ::Math_obj::NEGATIVE_INFINITY;
HXLINE( 463)		{
HXLINE( 463)			int _g = 0;
HXDLIN( 463)			::cpp::VirtualArray _g1 = this->group->members;
HXDLIN( 463)			while((_g < _g1->get_length())){
HXLINE( 463)				 ::Dynamic member = _g1->__get(_g);
HXDLIN( 463)				_g = (_g + 1);
HXLINE( 464)				if (::hx::IsNull( member )) {
HXLINE( 464)					continue;
            				}
HXLINE( 466)				if (::Std_obj::isOfType(member,::hx::ClassOf< ::framework::flixel::group::FlxTypedSpriteGroup >())) {
HXLINE( 467)					 ::framework::flixel::group::FlxTypedSpriteGroup nested = ( ( ::framework::flixel::group::FlxTypedSpriteGroup)(member) );
HXLINE( 468)					Float memberMinX = nested->findMinX();
HXLINE( 469)					Float memberMaxX = nested->findMaxX();
HXLINE( 470)					Float memberMinY = nested->findMinY();
HXLINE( 471)					Float memberMaxY = nested->findMaxY();
HXLINE( 472)					if ((memberMinX < minX)) {
HXLINE( 472)						minX = memberMinX;
            					}
HXLINE( 473)					if ((memberMaxX > maxX)) {
HXLINE( 473)						maxX = memberMaxX;
            					}
HXLINE( 474)					if ((memberMinY < minY)) {
HXLINE( 474)						minY = memberMinY;
            					}
HXLINE( 475)					if ((memberMaxY > maxY)) {
HXLINE( 475)						maxY = memberMaxY;
            					}
            				}
            				else {
HXLINE( 477)					Float _hx_tmp;
HXDLIN( 477)					if (::hx::IsNull( ( ( ::framework::flixel::FlxObject)(member) )->nativeObject )) {
HXLINE( 477)						_hx_tmp = ( (Float)(0) );
            					}
            					else {
HXLINE( 477)						_hx_tmp = ( ( ::framework::flixel::FlxObject)(member) )->positionX;
            					}
HXDLIN( 477)					if ((_hx_tmp < minX)) {
HXLINE( 477)						if (::hx::IsNull( ( ( ::framework::flixel::FlxObject)(member) )->nativeObject )) {
HXLINE( 477)							minX = ( (Float)(0) );
            						}
            						else {
HXLINE( 477)							minX = ( ( ::framework::flixel::FlxObject)(member) )->positionX;
            						}
            					}
HXLINE( 478)					Float memberRight;
HXDLIN( 478)					if (::hx::IsNull( ( ( ::framework::flixel::FlxObject)(member) )->nativeObject )) {
HXLINE( 478)						memberRight = ( (Float)(0) );
            					}
            					else {
HXLINE( 478)						memberRight = ( ( ::framework::flixel::FlxObject)(member) )->positionX;
            					}
HXDLIN( 478)					Float memberRight1 = (memberRight + ( ( ::framework::flixel::FlxObject)(member) )->get_width());
HXLINE( 479)					if ((memberRight1 > maxX)) {
HXLINE( 479)						maxX = memberRight1;
            					}
HXLINE( 480)					Float _hx_tmp1;
HXDLIN( 480)					if (::hx::IsNull( ( ( ::framework::flixel::FlxObject)(member) )->nativeObject )) {
HXLINE( 480)						_hx_tmp1 = ( (Float)(0) );
            					}
            					else {
HXLINE( 480)						_hx_tmp1 = ( ( ::framework::flixel::FlxObject)(member) )->positionY;
            					}
HXDLIN( 480)					if ((_hx_tmp1 < minY)) {
HXLINE( 480)						if (::hx::IsNull( ( ( ::framework::flixel::FlxObject)(member) )->nativeObject )) {
HXLINE( 480)							minY = ( (Float)(0) );
            						}
            						else {
HXLINE( 480)							minY = ( ( ::framework::flixel::FlxObject)(member) )->positionY;
            						}
            					}
HXLINE( 481)					Float memberBottom;
HXDLIN( 481)					if (::hx::IsNull( ( ( ::framework::flixel::FlxObject)(member) )->nativeObject )) {
HXLINE( 481)						memberBottom = ( (Float)(0) );
            					}
            					else {
HXLINE( 481)						memberBottom = ( ( ::framework::flixel::FlxObject)(member) )->positionY;
            					}
HXDLIN( 481)					Float memberBottom1 = (memberBottom + ( ( ::framework::flixel::FlxObject)(member) )->get_height());
HXLINE( 482)					if ((memberBottom1 > maxY)) {
HXLINE( 482)						maxY = memberBottom1;
            					}
            				}
            			}
            		}
HXLINE( 486)		this->boundsMinX = minX;
HXLINE( 487)		this->boundsMaxX = maxX;
HXLINE( 488)		this->boundsMinY = minY;
HXLINE( 489)		this->boundsMaxY = maxY;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypedSpriteGroup_obj,computeBounds,(void))

Float FlxTypedSpriteGroup_obj::findMaxXHelper(){
            	HX_STACKFRAME(&_hx_pos_812c80335bb8203a_492_findMaxXHelper)
HXLINE( 493)		this->computeBounds();
HXLINE( 494)		return this->boundsMaxX;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypedSpriteGroup_obj,findMaxXHelper,return )

Float FlxTypedSpriteGroup_obj::findMinYHelper(){
            	HX_STACKFRAME(&_hx_pos_812c80335bb8203a_497_findMinYHelper)
HXLINE( 498)		this->computeBounds();
HXLINE( 499)		return this->boundsMinY;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypedSpriteGroup_obj,findMinYHelper,return )

Float FlxTypedSpriteGroup_obj::findMaxYHelper(){
            	HX_STACKFRAME(&_hx_pos_812c80335bb8203a_502_findMaxYHelper)
HXLINE( 503)		this->computeBounds();
HXLINE( 504)		return this->boundsMaxY;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypedSpriteGroup_obj,findMaxYHelper,return )

 ::framework::flixel::FlxSprite FlxTypedSpriteGroup_obj::makeGraphic(int width,int height,::hx::Null< int >  __o_color){
            		int color = __o_color.Default(-1);
            	HX_STACKFRAME(&_hx_pos_812c80335bb8203a_511_makeGraphic)
HXDLIN( 511)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


bool FlxTypedSpriteGroup_obj::loadGraphic( ::engine::graphic::BitmapData bitmap,::hx::Null< bool >  __o_animated,::hx::Null< int >  __o_frameWidth,::hx::Null< int >  __o_frameHeight){
            		bool animated = __o_animated.Default(false);
            		int frameWidth = __o_frameWidth.Default(0);
            		int frameHeight = __o_frameHeight.Default(0);
            	HX_STACKFRAME(&_hx_pos_812c80335bb8203a_517_loadGraphic)
HXDLIN( 517)		return false;
            	}


void FlxTypedSpriteGroup_obj::xTransform( ::Dynamic sprite,Float delta){
            	HX_STACKFRAME(&_hx_pos_812c80335bb8203a_528_xTransform)
HXDLIN( 528)		Float _hx_tmp;
HXDLIN( 528)		if (::hx::IsNull( ( ( ::framework::flixel::FlxObject)(sprite) )->nativeObject )) {
HXDLIN( 528)			_hx_tmp = ( (Float)(0) );
            		}
            		else {
HXDLIN( 528)			_hx_tmp = ( ( ::framework::flixel::FlxObject)(sprite) )->positionX;
            		}
HXDLIN( 528)		( ( ::framework::flixel::FlxObject)(sprite) )->set_x((_hx_tmp + delta));
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxTypedSpriteGroup_obj,xTransform,(void))

void FlxTypedSpriteGroup_obj::yTransform( ::Dynamic sprite,Float delta){
            	HX_STACKFRAME(&_hx_pos_812c80335bb8203a_532_yTransform)
HXDLIN( 532)		Float _hx_tmp;
HXDLIN( 532)		if (::hx::IsNull( ( ( ::framework::flixel::FlxObject)(sprite) )->nativeObject )) {
HXDLIN( 532)			_hx_tmp = ( (Float)(0) );
            		}
            		else {
HXDLIN( 532)			_hx_tmp = ( ( ::framework::flixel::FlxObject)(sprite) )->positionY;
            		}
HXDLIN( 532)		( ( ::framework::flixel::FlxObject)(sprite) )->set_y((_hx_tmp + delta));
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxTypedSpriteGroup_obj,yTransform,(void))

void FlxTypedSpriteGroup_obj::angleTransform( ::Dynamic sprite,Float delta){
            	HX_STACKFRAME(&_hx_pos_812c80335bb8203a_536_angleTransform)
HXDLIN( 536)		Float _hx_tmp;
HXDLIN( 536)		if (::hx::IsNull( ( ( ::framework::flixel::FlxObject)(sprite) )->nativeObject )) {
HXDLIN( 536)			_hx_tmp = ( (Float)(0) );
            		}
            		else {
HXDLIN( 536)			_hx_tmp = ( ( ::framework::flixel::FlxObject)(sprite) )->angleDegrees;
            		}
HXDLIN( 536)		( ( ::framework::flixel::FlxObject)(sprite) )->set_angle((_hx_tmp + delta));
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxTypedSpriteGroup_obj,angleTransform,(void))

void FlxTypedSpriteGroup_obj::alphaTransform( ::Dynamic sprite,Float factor){
            	HX_STACKFRAME(&_hx_pos_812c80335bb8203a_541_alphaTransform)
HXDLIN( 541)		Float _hx_tmp;
HXDLIN( 541)		if (::hx::IsNull( ( ( ::framework::flixel::FlxSprite)(sprite) )->graphic )) {
HXDLIN( 541)			_hx_tmp = ( (Float)(1) );
            		}
            		else {
HXDLIN( 541)			_hx_tmp = ( ( ::framework::flixel::FlxSprite)(sprite) )->cachedAlpha;
            		}
HXDLIN( 541)		( ( ::framework::flixel::FlxSprite)(sprite) )->set_alpha((_hx_tmp * factor));
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxTypedSpriteGroup_obj,alphaTransform,(void))

void FlxTypedSpriteGroup_obj::directAlphaTransform( ::Dynamic sprite,Float value){
            	HX_STACKFRAME(&_hx_pos_812c80335bb8203a_545_directAlphaTransform)
HXDLIN( 545)		( ( ::framework::flixel::FlxSprite)(sprite) )->set_alpha(value);
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxTypedSpriteGroup_obj,directAlphaTransform,(void))

void FlxTypedSpriteGroup_obj::scaleXTransform( ::Dynamic sprite,Float value){
            	HX_STACKFRAME(&_hx_pos_812c80335bb8203a_549_scaleXTransform)
HXDLIN( 549)		( ( ::framework::flixel::FlxSprite)(sprite) )->set_scaleX(value);
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxTypedSpriteGroup_obj,scaleXTransform,(void))

void FlxTypedSpriteGroup_obj::scaleYTransform( ::Dynamic sprite,Float value){
            	HX_STACKFRAME(&_hx_pos_812c80335bb8203a_553_scaleYTransform)
HXDLIN( 553)		( ( ::framework::flixel::FlxSprite)(sprite) )->set_scaleY(value);
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxTypedSpriteGroup_obj,scaleYTransform,(void))

void FlxTypedSpriteGroup_obj::visibleTransform( ::Dynamic sprite,bool value){
            	HX_STACKFRAME(&_hx_pos_812c80335bb8203a_565_visibleTransform)
HXDLIN( 565)		( ( ::framework::flixel::FlxBasic)(sprite) )->set_visible(value);
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxTypedSpriteGroup_obj,visibleTransform,(void))

void FlxTypedSpriteGroup_obj::existsTransform( ::Dynamic sprite,bool value){
            	HX_STACKFRAME(&_hx_pos_812c80335bb8203a_573_existsTransform)
HXDLIN( 573)		( ( ::framework::flixel::FlxBasic)(sprite) )->set_exists(value);
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxTypedSpriteGroup_obj,existsTransform,(void))


::hx::ObjectPtr< FlxTypedSpriteGroup_obj > FlxTypedSpriteGroup_obj::__new(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y,::hx::Null< int >  __o_maxSize) {
	::hx::ObjectPtr< FlxTypedSpriteGroup_obj > __this = new FlxTypedSpriteGroup_obj();
	__this->__construct(__o_x,__o_y,__o_maxSize);
	return __this;
}

::hx::ObjectPtr< FlxTypedSpriteGroup_obj > FlxTypedSpriteGroup_obj::__alloc(::hx::Ctx *_hx_ctx,::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y,::hx::Null< int >  __o_maxSize) {
	FlxTypedSpriteGroup_obj *__this = (FlxTypedSpriteGroup_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxTypedSpriteGroup_obj), true, "framework.flixel.group.FlxTypedSpriteGroup"));
	*(void **)__this = FlxTypedSpriteGroup_obj::_hx_vtable;
	__this->__construct(__o_x,__o_y,__o_maxSize);
	return __this;
}

FlxTypedSpriteGroup_obj::FlxTypedSpriteGroup_obj()
{
}

void FlxTypedSpriteGroup_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxTypedSpriteGroup);
	HX_MARK_MEMBER_NAME(group,"group");
	HX_MARK_MEMBER_NAME(directAlpha,"directAlpha");
	HX_MARK_MEMBER_NAME(_skipTransformChildren,"_skipTransformChildren");
	HX_MARK_MEMBER_NAME(boundsMinX,"boundsMinX");
	HX_MARK_MEMBER_NAME(boundsMaxX,"boundsMaxX");
	HX_MARK_MEMBER_NAME(boundsMinY,"boundsMinY");
	HX_MARK_MEMBER_NAME(boundsMaxY,"boundsMaxY");
	 ::framework::flixel::FlxSprite_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void FlxTypedSpriteGroup_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(group,"group");
	HX_VISIT_MEMBER_NAME(directAlpha,"directAlpha");
	HX_VISIT_MEMBER_NAME(_skipTransformChildren,"_skipTransformChildren");
	HX_VISIT_MEMBER_NAME(boundsMinX,"boundsMinX");
	HX_VISIT_MEMBER_NAME(boundsMaxX,"boundsMaxX");
	HX_VISIT_MEMBER_NAME(boundsMinY,"boundsMinY");
	HX_VISIT_MEMBER_NAME(boundsMaxY,"boundsMaxY");
	 ::framework::flixel::FlxSprite_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val FlxTypedSpriteGroup_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"add") ) { return ::hx::Val( add_dyn() ); }
		break;
	case 4:
		if (HX_FIELD_EQ(inName,"draw") ) { return ::hx::Val( draw_dyn() ); }
		if (HX_FIELD_EQ(inName,"kill") ) { return ::hx::Val( kill_dyn() ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"group") ) { return ::hx::Val( group ); }
		if (HX_FIELD_EQ(inName,"reset") ) { return ::hx::Val( reset_dyn() ); }
		if (HX_FIELD_EQ(inName,"set_x") ) { return ::hx::Val( set_x_dyn() ); }
		if (HX_FIELD_EQ(inName,"set_y") ) { return ::hx::Val( set_y_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"preAdd") ) { return ::hx::Val( preAdd_dyn() ); }
		if (HX_FIELD_EQ(inName,"remove") ) { return ::hx::Val( remove_dyn() ); }
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		if (HX_FIELD_EQ(inName,"revive") ) { return ::hx::Val( revive_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"findMinX") ) { return ::hx::Val( findMinX_dyn() ); }
		if (HX_FIELD_EQ(inName,"findMaxX") ) { return ::hx::Val( findMaxX_dyn() ); }
		if (HX_FIELD_EQ(inName,"findMinY") ) { return ::hx::Val( findMinY_dyn() ); }
		if (HX_FIELD_EQ(inName,"findMaxY") ) { return ::hx::Val( findMaxY_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"initGroup") ) { return ::hx::Val( initGroup_dyn() ); }
		if (HX_FIELD_EQ(inName,"set_group") ) { return ::hx::Val( set_group_dyn() ); }
		if (HX_FIELD_EQ(inName,"set_angle") ) { return ::hx::Val( set_angle_dyn() ); }
		if (HX_FIELD_EQ(inName,"set_alpha") ) { return ::hx::Val( set_alpha_dyn() ); }
		if (HX_FIELD_EQ(inName,"set_width") ) { return ::hx::Val( set_width_dyn() ); }
		if (HX_FIELD_EQ(inName,"get_width") ) { return ::hx::Val( get_width_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"boundsMinX") ) { return ::hx::Val( boundsMinX ); }
		if (HX_FIELD_EQ(inName,"boundsMaxX") ) { return ::hx::Val( boundsMaxX ); }
		if (HX_FIELD_EQ(inName,"boundsMinY") ) { return ::hx::Val( boundsMinY ); }
		if (HX_FIELD_EQ(inName,"boundsMaxY") ) { return ::hx::Val( boundsMaxY ); }
		if (HX_FIELD_EQ(inName,"set_exists") ) { return ::hx::Val( set_exists_dyn() ); }
		if (HX_FIELD_EQ(inName,"set_scaleX") ) { return ::hx::Val( set_scaleX_dyn() ); }
		if (HX_FIELD_EQ(inName,"set_scaleY") ) { return ::hx::Val( set_scaleY_dyn() ); }
		if (HX_FIELD_EQ(inName,"set_height") ) { return ::hx::Val( set_height_dyn() ); }
		if (HX_FIELD_EQ(inName,"get_height") ) { return ::hx::Val( get_height_dyn() ); }
		if (HX_FIELD_EQ(inName,"xTransform") ) { return ::hx::Val( xTransform_dyn() ); }
		if (HX_FIELD_EQ(inName,"yTransform") ) { return ::hx::Val( yTransform_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"directAlpha") ) { return ::hx::Val( directAlpha ); }
		if (HX_FIELD_EQ(inName,"setPosition") ) { return ::hx::Val( setPosition_dyn() ); }
		if (HX_FIELD_EQ(inName,"set_visible") ) { return ::hx::Val( set_visible_dyn() ); }
		if (HX_FIELD_EQ(inName,"makeGraphic") ) { return ::hx::Val( makeGraphic_dyn() ); }
		if (HX_FIELD_EQ(inName,"loadGraphic") ) { return ::hx::Val( loadGraphic_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"computeBounds") ) { return ::hx::Val( computeBounds_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"findMinXHelper") ) { return ::hx::Val( findMinXHelper_dyn() ); }
		if (HX_FIELD_EQ(inName,"findMaxXHelper") ) { return ::hx::Val( findMaxXHelper_dyn() ); }
		if (HX_FIELD_EQ(inName,"findMinYHelper") ) { return ::hx::Val( findMinYHelper_dyn() ); }
		if (HX_FIELD_EQ(inName,"findMaxYHelper") ) { return ::hx::Val( findMaxYHelper_dyn() ); }
		if (HX_FIELD_EQ(inName,"angleTransform") ) { return ::hx::Val( angleTransform_dyn() ); }
		if (HX_FIELD_EQ(inName,"alphaTransform") ) { return ::hx::Val( alphaTransform_dyn() ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"scaleXTransform") ) { return ::hx::Val( scaleXTransform_dyn() ); }
		if (HX_FIELD_EQ(inName,"scaleYTransform") ) { return ::hx::Val( scaleYTransform_dyn() ); }
		if (HX_FIELD_EQ(inName,"existsTransform") ) { return ::hx::Val( existsTransform_dyn() ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"visibleTransform") ) { return ::hx::Val( visibleTransform_dyn() ); }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"transformChildren") ) { return ::hx::Val( transformChildren_dyn() ); }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"directAlphaTransform") ) { return ::hx::Val( directAlphaTransform_dyn() ); }
		break;
	case 22:
		if (HX_FIELD_EQ(inName,"_skipTransformChildren") ) { return ::hx::Val( _skipTransformChildren ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxTypedSpriteGroup_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"group") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( set_group(inValue.Cast<  ::framework::flixel::group::FlxTypedGroup >()) );group=inValue.Cast<  ::framework::flixel::group::FlxTypedGroup >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"boundsMinX") ) { boundsMinX=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"boundsMaxX") ) { boundsMaxX=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"boundsMinY") ) { boundsMinY=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"boundsMaxY") ) { boundsMaxY=inValue.Cast< Float >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"directAlpha") ) { directAlpha=inValue.Cast< bool >(); return inValue; }
		break;
	case 22:
		if (HX_FIELD_EQ(inName,"_skipTransformChildren") ) { _skipTransformChildren=inValue.Cast< bool >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxTypedSpriteGroup_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("group",3f,b3,f4,99));
	outFields->push(HX_("directAlpha",75,b7,cb,e0));
	outFields->push(HX_("_skipTransformChildren",8d,52,b5,7c));
	outFields->push(HX_("boundsMinX",9b,df,6f,7b));
	outFields->push(HX_("boundsMaxX",49,d6,69,7b));
	outFields->push(HX_("boundsMinY",9c,df,6f,7b));
	outFields->push(HX_("boundsMaxY",4a,d6,69,7b));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxTypedSpriteGroup_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::framework::flixel::group::FlxTypedGroup */ ,(int)offsetof(FlxTypedSpriteGroup_obj,group),HX_("group",3f,b3,f4,99)},
	{::hx::fsBool,(int)offsetof(FlxTypedSpriteGroup_obj,directAlpha),HX_("directAlpha",75,b7,cb,e0)},
	{::hx::fsBool,(int)offsetof(FlxTypedSpriteGroup_obj,_skipTransformChildren),HX_("_skipTransformChildren",8d,52,b5,7c)},
	{::hx::fsFloat,(int)offsetof(FlxTypedSpriteGroup_obj,boundsMinX),HX_("boundsMinX",9b,df,6f,7b)},
	{::hx::fsFloat,(int)offsetof(FlxTypedSpriteGroup_obj,boundsMaxX),HX_("boundsMaxX",49,d6,69,7b)},
	{::hx::fsFloat,(int)offsetof(FlxTypedSpriteGroup_obj,boundsMinY),HX_("boundsMinY",9c,df,6f,7b)},
	{::hx::fsFloat,(int)offsetof(FlxTypedSpriteGroup_obj,boundsMaxY),HX_("boundsMaxY",4a,d6,69,7b)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxTypedSpriteGroup_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxTypedSpriteGroup_obj_sMemberFields[] = {
	HX_("group",3f,b3,f4,99),
	HX_("directAlpha",75,b7,cb,e0),
	HX_("_skipTransformChildren",8d,52,b5,7c),
	HX_("boundsMinX",9b,df,6f,7b),
	HX_("boundsMaxX",49,d6,69,7b),
	HX_("boundsMinY",9c,df,6f,7b),
	HX_("boundsMaxY",4a,d6,69,7b),
	HX_("initGroup",0f,ce,86,b5),
	HX_("set_group",a2,fb,ee,c0),
	HX_("add",21,f2,49,00),
	HX_("preAdd",be,c1,9a,ae),
	HX_("remove",44,9c,88,04),
	HX_("transformChildren",cb,4e,fc,47),
	HX_("update",09,86,05,87),
	HX_("draw",04,2c,70,42),
	HX_("reset",cf,49,c8,e6),
	HX_("setPosition",6b,6a,5b,fb),
	HX_("kill",9e,df,09,47),
	HX_("revive",55,fa,76,0a),
	HX_("destroy",fa,2c,86,24),
	HX_("set_exists",19,2c,e5,b3),
	HX_("set_visible",95,df,8b,33),
	HX_("set_x",5b,9b,2f,7a),
	HX_("set_y",5c,9b,2f,7a),
	HX_("set_angle",36,8c,dc,49),
	HX_("set_alpha",c1,ef,90,48),
	HX_("set_scaleX",cb,f8,2a,30),
	HX_("set_scaleY",cc,f8,2a,30),
	HX_("set_width",69,fe,5c,f1),
	HX_("get_width",5d,12,0c,0e),
	HX_("set_height",24,16,51,f6),
	HX_("get_height",b0,77,d3,f2),
	HX_("findMinX",5f,5b,f0,9a),
	HX_("findMaxX",0d,52,ea,9a),
	HX_("findMinY",60,5b,f0,9a),
	HX_("findMaxY",0e,52,ea,9a),
	HX_("findMinXHelper",2d,9e,80,37),
	HX_("computeBounds",4c,b5,93,d0),
	HX_("findMaxXHelper",5b,cb,ed,db),
	HX_("findMinYHelper",ee,14,16,61),
	HX_("findMaxYHelper",1c,42,83,05),
	HX_("makeGraphic",5a,82,11,b8),
	HX_("loadGraphic",22,19,a5,44),
	HX_("xTransform",d4,3d,4e,0a),
	HX_("yTransform",b3,b5,98,ca),
	HX_("angleTransform",19,37,04,53),
	HX_("alphaTransform",2e,8a,9a,12),
	HX_("directAlphaTransform",37,3f,f4,32),
	HX_("scaleXTransform",fe,60,81,39),
	HX_("scaleYTransform",dd,d8,cb,f9),
	HX_("visibleTransform",9a,f6,1b,49),
	HX_("existsTransform",f0,53,19,db),
	::String(null()) };

::hx::Class FlxTypedSpriteGroup_obj::__mClass;

void FlxTypedSpriteGroup_obj::__register()
{
	FlxTypedSpriteGroup_obj _hx_dummy;
	FlxTypedSpriteGroup_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("framework.flixel.group.FlxTypedSpriteGroup",d1,eb,d1,20);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxTypedSpriteGroup_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxTypedSpriteGroup_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxTypedSpriteGroup_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxTypedSpriteGroup_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace framework
} // end namespace flixel
} // end namespace group
