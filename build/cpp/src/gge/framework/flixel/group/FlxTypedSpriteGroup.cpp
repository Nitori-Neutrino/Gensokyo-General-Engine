// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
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
#ifndef INCLUDED_gge_framework_flixel_group_FlxTypedGroup
#include <gge/framework/flixel/group/FlxTypedGroup.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_group_FlxTypedSpriteGroup
#include <gge/framework/flixel/group/FlxTypedSpriteGroup.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_group__FlxSpriteGroup_SpriteGroupInner
#include <gge/framework/flixel/group/_FlxSpriteGroup/SpriteGroupInner.h>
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
#ifndef INCLUDED_gge_framework_object_Sprite
#include <gge/framework/object/Sprite.h>
#endif
#ifndef INCLUDED_haxe_IMap
#include <haxe/IMap.h>
#endif
#ifndef INCLUDED_haxe_ds_ObjectMap
#include <haxe/ds/ObjectMap.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_728e9374f41e64ba_30_new,"gge.framework.flixel.group.FlxTypedSpriteGroup","new",0x214c954c,"gge.framework.flixel.group.FlxTypedSpriteGroup.new","gge/framework/flixel/group/FlxSpriteGroup.hx",30,0xab6993ee)
HX_LOCAL_STACK_FRAME(_hx_pos_728e9374f41e64ba_75_initGroup,"gge.framework.flixel.group.FlxTypedSpriteGroup","initGroup",0xa5340bfb,"gge.framework.flixel.group.FlxTypedSpriteGroup.initGroup","gge/framework/flixel/group/FlxSpriteGroup.hx",75,0xab6993ee)
HX_LOCAL_STACK_FRAME(_hx_pos_728e9374f41e64ba_79_set_group,"gge.framework.flixel.group.FlxTypedSpriteGroup","set_group",0xb09c398e,"gge.framework.flixel.group.FlxTypedSpriteGroup.set_group","gge/framework/flixel/group/FlxSpriteGroup.hx",79,0xab6993ee)
HX_LOCAL_STACK_FRAME(_hx_pos_728e9374f41e64ba_112_add,"gge.framework.flixel.group.FlxTypedSpriteGroup","add",0x2142b70d,"gge.framework.flixel.group.FlxTypedSpriteGroup.add","gge/framework/flixel/group/FlxSpriteGroup.hx",112,0xab6993ee)
HX_LOCAL_STACK_FRAME(_hx_pos_728e9374f41e64ba_124_preAdd,"gge.framework.flixel.group.FlxTypedSpriteGroup","preAdd",0xa272d852,"gge.framework.flixel.group.FlxTypedSpriteGroup.preAdd","gge/framework/flixel/group/FlxSpriteGroup.hx",124,0xab6993ee)
HX_LOCAL_STACK_FRAME(_hx_pos_728e9374f41e64ba_137_remove,"gge.framework.flixel.group.FlxTypedSpriteGroup","remove",0xf860b2d8,"gge.framework.flixel.group.FlxTypedSpriteGroup.remove","gge/framework/flixel/group/FlxSpriteGroup.hx",137,0xab6993ee)
HX_LOCAL_STACK_FRAME(_hx_pos_728e9374f41e64ba_180_onInnerMemberAdd,"gge.framework.flixel.group.FlxTypedSpriteGroup","onInnerMemberAdd",0xc118ac84,"gge.framework.flixel.group.FlxTypedSpriteGroup.onInnerMemberAdd","gge/framework/flixel/group/FlxSpriteGroup.hx",180,0xab6993ee)
HX_LOCAL_STACK_FRAME(_hx_pos_728e9374f41e64ba_187_onInnerMemberRemove,"gge.framework.flixel.group.FlxTypedSpriteGroup","onInnerMemberRemove",0x6b9a41c1,"gge.framework.flixel.group.FlxTypedSpriteGroup.onInnerMemberRemove","gge/framework/flixel/group/FlxSpriteGroup.hx",187,0xab6993ee)
HX_LOCAL_STACK_FRAME(_hx_pos_728e9374f41e64ba_302_update,"gge.framework.flixel.group.FlxTypedSpriteGroup","update",0x7add9c9d,"gge.framework.flixel.group.FlxTypedSpriteGroup.update","gge/framework/flixel/group/FlxSpriteGroup.hx",302,0xab6993ee)
HX_LOCAL_STACK_FRAME(_hx_pos_728e9374f41e64ba_310_draw,"gge.framework.flixel.group.FlxTypedSpriteGroup","draw",0xfb23b598,"gge.framework.flixel.group.FlxTypedSpriteGroup.draw","gge/framework/flixel/group/FlxSpriteGroup.hx",310,0xab6993ee)
HX_LOCAL_STACK_FRAME(_hx_pos_728e9374f41e64ba_329_setPosition,"gge.framework.flixel.group.FlxTypedSpriteGroup","setPosition",0x1f44fb57,"gge.framework.flixel.group.FlxTypedSpriteGroup.setPosition","gge/framework/flixel/group/FlxSpriteGroup.hx",329,0xab6993ee)
HX_LOCAL_STACK_FRAME(_hx_pos_728e9374f41e64ba_356_destroy,"gge.framework.flixel.group.FlxTypedSpriteGroup","destroy",0x8dc1d7e6,"gge.framework.flixel.group.FlxTypedSpriteGroup.destroy","gge/framework/flixel/group/FlxSpriteGroup.hx",356,0xab6993ee)
HX_LOCAL_STACK_FRAME(_hx_pos_728e9374f41e64ba_372_set_exists,"gge.framework.flixel.group.FlxTypedSpriteGroup","set_exists",0x7bce1cad,"gge.framework.flixel.group.FlxTypedSpriteGroup.set_exists","gge/framework/flixel/group/FlxSpriteGroup.hx",372,0xab6993ee)
HX_LOCAL_STACK_FRAME(_hx_pos_728e9374f41e64ba_388_applyGroupVisible,"gge.framework.flixel.group.FlxTypedSpriteGroup","applyGroupVisible",0xca2dab6d,"gge.framework.flixel.group.FlxTypedSpriteGroup.applyGroupVisible","gge/framework/flixel/group/FlxSpriteGroup.hx",388,0xab6993ee)
HX_LOCAL_STACK_FRAME(_hx_pos_728e9374f41e64ba_395_set_visible,"gge.framework.flixel.group.FlxTypedSpriteGroup","set_visible",0x57757081,"gge.framework.flixel.group.FlxTypedSpriteGroup.set_visible","gge/framework/flixel/group/FlxSpriteGroup.hx",395,0xab6993ee)
HX_LOCAL_STACK_FRAME(_hx_pos_728e9374f41e64ba_402_set_active,"gge.framework.flixel.group.FlxTypedSpriteGroup","set_active",0xd2344097,"gge.framework.flixel.group.FlxTypedSpriteGroup.set_active","gge/framework/flixel/group/FlxSpriteGroup.hx",402,0xab6993ee)
HX_LOCAL_STACK_FRAME(_hx_pos_728e9374f41e64ba_411_set_x,"gge.framework.flixel.group.FlxTypedSpriteGroup","set_x",0x5e947347,"gge.framework.flixel.group.FlxTypedSpriteGroup.set_x","gge/framework/flixel/group/FlxSpriteGroup.hx",411,0xab6993ee)
HX_LOCAL_STACK_FRAME(_hx_pos_728e9374f41e64ba_421_set_y,"gge.framework.flixel.group.FlxTypedSpriteGroup","set_y",0x5e947348,"gge.framework.flixel.group.FlxTypedSpriteGroup.set_y","gge/framework/flixel/group/FlxSpriteGroup.hx",421,0xab6993ee)
HX_LOCAL_STACK_FRAME(_hx_pos_728e9374f41e64ba_431_set_angle,"gge.framework.flixel.group.FlxTypedSpriteGroup","set_angle",0x3989ca22,"gge.framework.flixel.group.FlxTypedSpriteGroup.set_angle","gge/framework/flixel/group/FlxSpriteGroup.hx",431,0xab6993ee)
HX_LOCAL_STACK_FRAME(_hx_pos_728e9374f41e64ba_441_set_alpha,"gge.framework.flixel.group.FlxTypedSpriteGroup","set_alpha",0x383e2dad,"gge.framework.flixel.group.FlxTypedSpriteGroup.set_alpha","gge/framework/flixel/group/FlxSpriteGroup.hx",441,0xab6993ee)
HX_LOCAL_STACK_FRAME(_hx_pos_728e9374f41e64ba_477_set_flipX,"gge.framework.flixel.group.FlxTypedSpriteGroup","set_flipX",0x1939cb5a,"gge.framework.flixel.group.FlxTypedSpriteGroup.set_flipX","gge/framework/flixel/group/FlxSpriteGroup.hx",477,0xab6993ee)
HX_LOCAL_STACK_FRAME(_hx_pos_728e9374f41e64ba_486_set_flipY,"gge.framework.flixel.group.FlxTypedSpriteGroup","set_flipY",0x1939cb5b,"gge.framework.flixel.group.FlxTypedSpriteGroup.set_flipY","gge/framework/flixel/group/FlxSpriteGroup.hx",486,0xab6993ee)
HX_LOCAL_STACK_FRAME(_hx_pos_728e9374f41e64ba_526_set_width,"gge.framework.flixel.group.FlxTypedSpriteGroup","set_width",0xe10a3c55,"gge.framework.flixel.group.FlxTypedSpriteGroup.set_width","gge/framework/flixel/group/FlxSpriteGroup.hx",526,0xab6993ee)
HX_LOCAL_STACK_FRAME(_hx_pos_728e9374f41e64ba_530_get_width,"gge.framework.flixel.group.FlxTypedSpriteGroup","get_width",0xfdb95049,"gge.framework.flixel.group.FlxTypedSpriteGroup.get_width","gge/framework/flixel/group/FlxSpriteGroup.hx",530,0xab6993ee)
HX_LOCAL_STACK_FRAME(_hx_pos_728e9374f41e64ba_538_set_height,"gge.framework.flixel.group.FlxTypedSpriteGroup","set_height",0xbe3a06b8,"gge.framework.flixel.group.FlxTypedSpriteGroup.set_height","gge/framework/flixel/group/FlxSpriteGroup.hx",538,0xab6993ee)
HX_LOCAL_STACK_FRAME(_hx_pos_728e9374f41e64ba_542_get_height,"gge.framework.flixel.group.FlxTypedSpriteGroup","get_height",0xbabc6844,"gge.framework.flixel.group.FlxTypedSpriteGroup.get_height","gge/framework/flixel/group/FlxSpriteGroup.hx",542,0xab6993ee)
HX_LOCAL_STACK_FRAME(_hx_pos_728e9374f41e64ba_550_findMinX,"gge.framework.flixel.group.FlxTypedSpriteGroup","findMinX",0x45ea3ef3,"gge.framework.flixel.group.FlxTypedSpriteGroup.findMinX","gge/framework/flixel/group/FlxSpriteGroup.hx",550,0xab6993ee)
HX_LOCAL_STACK_FRAME(_hx_pos_728e9374f41e64ba_555_findMaxX,"gge.framework.flixel.group.FlxTypedSpriteGroup","findMaxX",0x45e435a1,"gge.framework.flixel.group.FlxTypedSpriteGroup.findMaxX","gge/framework/flixel/group/FlxSpriteGroup.hx",555,0xab6993ee)
HX_LOCAL_STACK_FRAME(_hx_pos_728e9374f41e64ba_560_findMinY,"gge.framework.flixel.group.FlxTypedSpriteGroup","findMinY",0x45ea3ef4,"gge.framework.flixel.group.FlxTypedSpriteGroup.findMinY","gge/framework/flixel/group/FlxSpriteGroup.hx",560,0xab6993ee)
HX_LOCAL_STACK_FRAME(_hx_pos_728e9374f41e64ba_565_findMaxY,"gge.framework.flixel.group.FlxTypedSpriteGroup","findMaxY",0x45e435a2,"gge.framework.flixel.group.FlxTypedSpriteGroup.findMaxY","gge/framework/flixel/group/FlxSpriteGroup.hx",565,0xab6993ee)
HX_LOCAL_STACK_FRAME(_hx_pos_728e9374f41e64ba_568_findMinXHelper,"gge.framework.flixel.group.FlxTypedSpriteGroup","findMinXHelper",0x75ef68c1,"gge.framework.flixel.group.FlxTypedSpriteGroup.findMinXHelper","gge/framework/flixel/group/FlxSpriteGroup.hx",568,0xab6993ee)
HX_LOCAL_STACK_FRAME(_hx_pos_728e9374f41e64ba_574_computeBounds,"gge.framework.flixel.group.FlxTypedSpriteGroup","computeBounds",0xeeb45938,"gge.framework.flixel.group.FlxTypedSpriteGroup.computeBounds","gge/framework/flixel/group/FlxSpriteGroup.hx",574,0xab6993ee)
HX_LOCAL_STACK_FRAME(_hx_pos_728e9374f41e64ba_620_findMaxXHelper,"gge.framework.flixel.group.FlxTypedSpriteGroup","findMaxXHelper",0x1a5c95ef,"gge.framework.flixel.group.FlxTypedSpriteGroup.findMaxXHelper","gge/framework/flixel/group/FlxSpriteGroup.hx",620,0xab6993ee)
HX_LOCAL_STACK_FRAME(_hx_pos_728e9374f41e64ba_625_findMinYHelper,"gge.framework.flixel.group.FlxTypedSpriteGroup","findMinYHelper",0x9f84df82,"gge.framework.flixel.group.FlxTypedSpriteGroup.findMinYHelper","gge/framework/flixel/group/FlxSpriteGroup.hx",625,0xab6993ee)
HX_LOCAL_STACK_FRAME(_hx_pos_728e9374f41e64ba_630_findMaxYHelper,"gge.framework.flixel.group.FlxTypedSpriteGroup","findMaxYHelper",0x43f20cb0,"gge.framework.flixel.group.FlxTypedSpriteGroup.findMaxYHelper","gge/framework/flixel/group/FlxSpriteGroup.hx",630,0xab6993ee)
HX_LOCAL_STACK_FRAME(_hx_pos_728e9374f41e64ba_640_makeGraphic,"gge.framework.flixel.group.FlxTypedSpriteGroup","makeGraphic",0xdbfb1346,"gge.framework.flixel.group.FlxTypedSpriteGroup.makeGraphic","gge/framework/flixel/group/FlxSpriteGroup.hx",640,0xab6993ee)
HX_LOCAL_STACK_FRAME(_hx_pos_728e9374f41e64ba_646_loadGraphic,"gge.framework.flixel.group.FlxTypedSpriteGroup","loadGraphic",0x688eaa0e,"gge.framework.flixel.group.FlxTypedSpriteGroup.loadGraphic","gge/framework/flixel/group/FlxSpriteGroup.hx",646,0xab6993ee)
namespace gge{
namespace framework{
namespace flixel{
namespace group{

void FlxTypedSpriteGroup_obj::__construct(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y,::hx::Null< int >  __o_maxSize){
            		Float x = __o_x.Default(0);
            		Float y = __o_y.Default(0);
            		int maxSize = __o_maxSize.Default(0);
            	HX_STACKFRAME(&_hx_pos_728e9374f41e64ba_30_new)
HXLINE(  59)		this->boundsMaxY = ((Float)0);
HXLINE(  58)		this->boundsMinY = ((Float)0);
HXLINE(  57)		this->boundsMaxX = ((Float)0);
HXLINE(  56)		this->boundsMinX = ((Float)0);
HXLINE(  53)		this->_skipTransformChildren = false;
HXLINE(  50)		this->directAlpha = false;
HXLINE(  69)		this->initGroup(maxSize);
HXLINE(  70)		super::__construct(x,y,null());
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
	if (inClassId<=(int)0x2c0acefe) {
		if (inClassId<=(int)0x2b0e8871) {
			return inClassId==(int)0x00000001 || inClassId==(int)0x2b0e8871;
		} else {
			return inClassId==(int)0x2c0acefe;
		}
	} else {
		return inClassId==(int)0x337a6bdc || inClassId==(int)0x41bd2b9c;
	}
}

void FlxTypedSpriteGroup_obj::initGroup(int maxSize){
            	HX_GC_STACKFRAME(&_hx_pos_728e9374f41e64ba_75_initGroup)
HXDLIN(  75)		this->set_group( ::gge::framework::flixel::group::_FlxSpriteGroup::SpriteGroupInner_obj::__alloc( HX_CTX ,::hx::ObjectPtr<OBJ_>(this),maxSize));
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTypedSpriteGroup_obj,initGroup,(void))

 ::gge::framework::flixel::group::FlxTypedGroup FlxTypedSpriteGroup_obj::set_group( ::gge::framework::flixel::group::FlxTypedGroup value){
            	HX_STACKFRAME(&_hx_pos_728e9374f41e64ba_79_set_group)
HXDLIN(  79)		return (this->group = value);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTypedSpriteGroup_obj,set_group,return )

 ::Dynamic FlxTypedSpriteGroup_obj::add( ::Dynamic sprite){
            	HX_STACKFRAME(&_hx_pos_728e9374f41e64ba_112_add)
HXLINE( 113)		bool _hx_tmp;
HXDLIN( 113)		bool _hx_tmp1;
HXDLIN( 113)		bool _hx_tmp2;
HXDLIN( 113)		if (::hx::IsNotNull( sprite )) {
HXLINE( 113)			_hx_tmp2 = ( ( ::gge::framework::flixel::FlxBasic)(sprite) )->destroyed;
            		}
            		else {
HXLINE( 113)			_hx_tmp2 = true;
            		}
HXDLIN( 113)		if (!(_hx_tmp2)) {
HXLINE( 113)			_hx_tmp1 = this->destroyed;
            		}
            		else {
HXLINE( 113)			_hx_tmp1 = true;
            		}
HXDLIN( 113)		if (!(_hx_tmp1)) {
HXLINE( 113)			_hx_tmp = ::hx::IsNull( this->group );
            		}
            		else {
HXLINE( 113)			_hx_tmp = true;
            		}
HXDLIN( 113)		if (_hx_tmp) {
HXLINE( 113)			return null();
            		}
HXLINE( 114)		return this->group->add(sprite);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTypedSpriteGroup_obj,add,return )

void FlxTypedSpriteGroup_obj::preAdd( ::Dynamic sprite){
            	HX_STACKFRAME(&_hx_pos_728e9374f41e64ba_124_preAdd)
HXLINE( 125)		bool _hx_tmp;
HXDLIN( 125)		if (::hx::IsNotNull( sprite )) {
HXLINE( 125)			_hx_tmp = ( ( ::gge::framework::flixel::FlxBasic)(sprite) )->destroyed;
            		}
            		else {
HXLINE( 125)			_hx_tmp = true;
            		}
HXDLIN( 125)		if (_hx_tmp) {
HXLINE( 125)			return;
            		}
HXLINE( 127)		( ( ::gge::framework::flixel::FlxObject)(sprite) )->set_x((( ( ::gge::framework::flixel::FlxObject)(sprite) )->positionX + this->positionX));
HXLINE( 128)		( ( ::gge::framework::flixel::FlxObject)(sprite) )->set_y((( ( ::gge::framework::flixel::FlxObject)(sprite) )->positionY + this->positionY));
HXLINE( 129)		bool _hx_tmp1;
HXDLIN( 129)		bool _hx_tmp2;
HXDLIN( 129)		if (!(this->directAlpha)) {
HXLINE( 129)			Float _hx_tmp3;
HXDLIN( 129)			if (::hx::IsNull( this->nativeSprite )) {
HXLINE( 129)				_hx_tmp3 = ( (Float)(1) );
            			}
            			else {
HXLINE( 129)				_hx_tmp3 = this->appliedAlpha;
            			}
HXDLIN( 129)			_hx_tmp2 = (_hx_tmp3 == 0);
            		}
            		else {
HXLINE( 129)			_hx_tmp2 = false;
            		}
HXDLIN( 129)		if (_hx_tmp2) {
HXLINE( 129)			_hx_tmp1 = ::hx::IsNotNull( this->_zeroAlphaBackup );
            		}
            		else {
HXLINE( 129)			_hx_tmp1 = false;
            		}
HXDLIN( 129)		if (_hx_tmp1) {
HXLINE( 130)			Float _hx_tmp4;
HXDLIN( 130)			if (::hx::IsNull( ( ( ::gge::framework::flixel::FlxSprite)(sprite) )->nativeSprite )) {
HXLINE( 130)				_hx_tmp4 = ( (Float)(1) );
            			}
            			else {
HXLINE( 130)				_hx_tmp4 = ( ( ::gge::framework::flixel::FlxSprite)(sprite) )->appliedAlpha;
            			}
HXDLIN( 130)			this->_zeroAlphaBackup->set(sprite,_hx_tmp4);
            		}
HXLINE( 132)		Float _hx_tmp5;
HXDLIN( 132)		if (::hx::IsNull( ( ( ::gge::framework::flixel::FlxSprite)(sprite) )->nativeSprite )) {
HXLINE( 132)			_hx_tmp5 = ( (Float)(1) );
            		}
            		else {
HXLINE( 132)			_hx_tmp5 = ( ( ::gge::framework::flixel::FlxSprite)(sprite) )->appliedAlpha;
            		}
HXDLIN( 132)		Float _hx_tmp6;
HXDLIN( 132)		if (::hx::IsNull( this->nativeSprite )) {
HXLINE( 132)			_hx_tmp6 = ( (Float)(1) );
            		}
            		else {
HXLINE( 132)			_hx_tmp6 = this->appliedAlpha;
            		}
HXDLIN( 132)		( ( ::gge::framework::flixel::FlxSprite)(sprite) )->set_alpha((_hx_tmp5 * _hx_tmp6));
HXLINE( 133)		{
HXLINE( 133)			 ::gge::framework::flixel::math::FlxPoint _this = ( ( ::gge::framework::flixel::FlxSprite)(sprite) )->scale;
HXDLIN( 133)			_this->x = (( ( ::gge::framework::flixel::FlxSprite)(sprite) )->scale->x * this->scale->x);
HXDLIN( 133)			_this->y = (( ( ::gge::framework::flixel::FlxSprite)(sprite) )->scale->y * this->scale->y);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTypedSpriteGroup_obj,preAdd,(void))

 ::Dynamic FlxTypedSpriteGroup_obj::remove( ::Dynamic sprite,::hx::Null< bool >  __o_splice){
            		bool splice = __o_splice.Default(false);
            	HX_STACKFRAME(&_hx_pos_728e9374f41e64ba_137_remove)
HXLINE( 138)		bool _hx_tmp;
HXDLIN( 138)		if (::hx::IsNotNull( sprite )) {
HXLINE( 138)			_hx_tmp = ::hx::IsNull( this->group );
            		}
            		else {
HXLINE( 138)			_hx_tmp = true;
            		}
HXDLIN( 138)		if (_hx_tmp) {
HXLINE( 138)			return null();
            		}
HXLINE( 139)		return this->group->remove(sprite,splice);
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxTypedSpriteGroup_obj,remove,return )

void FlxTypedSpriteGroup_obj::onInnerMemberAdd( ::Dynamic sprite){
            	HX_STACKFRAME(&_hx_pos_728e9374f41e64ba_180_onInnerMemberAdd)
HXLINE( 181)		if (this->destroyed) {
HXLINE( 181)			return;
            		}
HXLINE( 182)		this->preAdd(sprite);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTypedSpriteGroup_obj,onInnerMemberAdd,(void))

void FlxTypedSpriteGroup_obj::onInnerMemberRemove( ::Dynamic sprite){
            	HX_STACKFRAME(&_hx_pos_728e9374f41e64ba_187_onInnerMemberRemove)
HXLINE( 188)		bool _hx_tmp;
HXDLIN( 188)		if (::hx::IsNotNull( this->_zeroAlphaBackup )) {
HXLINE( 188)			_hx_tmp = ::hx::IsNotNull( sprite );
            		}
            		else {
HXLINE( 188)			_hx_tmp = false;
            		}
HXDLIN( 188)		if (_hx_tmp) {
HXLINE( 188)			this->_zeroAlphaBackup->remove(sprite);
            		}
HXLINE( 190)		bool _hx_tmp1;
HXDLIN( 190)		if (::hx::IsNotNull( sprite )) {
HXLINE( 190)			_hx_tmp1 = ( ( ::gge::framework::flixel::FlxBasic)(sprite) )->destroyed;
            		}
            		else {
HXLINE( 190)			_hx_tmp1 = true;
            		}
HXDLIN( 190)		if (_hx_tmp1) {
HXLINE( 190)			return;
            		}
HXLINE( 192)		( ( ::gge::framework::flixel::FlxObject)(sprite) )->set_x((( ( ::gge::framework::flixel::FlxObject)(sprite) )->positionX - this->positionX));
HXLINE( 193)		( ( ::gge::framework::flixel::FlxObject)(sprite) )->set_y((( ( ::gge::framework::flixel::FlxObject)(sprite) )->positionY - this->positionY));
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTypedSpriteGroup_obj,onInnerMemberRemove,(void))

void FlxTypedSpriteGroup_obj::update(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_728e9374f41e64ba_302_update)
HXLINE( 303)		if (this->destroyed) {
HXLINE( 303)			return;
            		}
HXLINE( 305)		this->applyPendingScreenCenter();
HXLINE( 306)		if (::hx::IsNotNull( this->group )) {
HXLINE( 306)			this->group->update(elapsed);
            		}
HXLINE( 307)		this->updateMotion(elapsed);
            	}


void FlxTypedSpriteGroup_obj::draw(){
            	HX_STACKFRAME(&_hx_pos_728e9374f41e64ba_310_draw)
HXLINE( 311)		bool _hx_tmp;
HXDLIN( 311)		bool _hx_tmp1;
HXDLIN( 311)		if (!(this->destroyed)) {
HXLINE( 311)			bool _hx_tmp2;
HXDLIN( 311)			if (this->_visible) {
HXLINE( 311)				if (this->_exists) {
HXLINE( 311)					_hx_tmp2 = !(this->destroyed);
            				}
            				else {
HXLINE( 311)					_hx_tmp2 = false;
            				}
            			}
            			else {
HXLINE( 311)				_hx_tmp2 = false;
            			}
HXDLIN( 311)			_hx_tmp1 = !(_hx_tmp2);
            		}
            		else {
HXLINE( 311)			_hx_tmp1 = true;
            		}
HXDLIN( 311)		if (!(_hx_tmp1)) {
HXLINE( 311)			_hx_tmp = ::hx::IsNull( this->group );
            		}
            		else {
HXLINE( 311)			_hx_tmp = true;
            		}
HXDLIN( 311)		if (_hx_tmp) {
HXLINE( 311)			return;
            		}
HXLINE( 312)		this->group->draw();
            	}


void FlxTypedSpriteGroup_obj::setPosition(Float x,Float y){
            	HX_STACKFRAME(&_hx_pos_728e9374f41e64ba_329_setPosition)
HXLINE( 330)		if (this->_skipTransformChildren) {
HXLINE( 331)			this->super::setPosition(x,y);
HXLINE( 332)			return;
            		}
HXLINE( 336)		this->set_x(x);
HXLINE( 337)		this->set_y(y);
            	}


void FlxTypedSpriteGroup_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_728e9374f41e64ba_356_destroy)
HXLINE( 357)		if (this->destroyed) {
HXLINE( 357)			return;
            		}
HXLINE( 359)		this->_zeroAlphaBackup = null();
HXLINE( 360)		 ::gge::framework::flixel::group::FlxTypedGroup children = this->group;
HXLINE( 363)		this->group = null();
HXLINE( 366)		this->super::destroy();
HXLINE( 367)		if (::hx::IsNotNull( children )) {
HXLINE( 367)			children->destroy();
            		}
            	}


bool FlxTypedSpriteGroup_obj::set_exists(bool value){
            	HX_STACKFRAME(&_hx_pos_728e9374f41e64ba_372_set_exists)
HXLINE( 373)		bool _hx_tmp;
HXDLIN( 373)		bool _hx_tmp1;
HXDLIN( 373)		if (::hx::IsNotNull( this->group )) {
HXLINE( 373)			_hx_tmp1 = !(this->_skipTransformChildren);
            		}
            		else {
HXLINE( 373)			_hx_tmp1 = false;
            		}
HXDLIN( 373)		if (_hx_tmp1) {
HXLINE( 373)			_hx_tmp = (this->_exists != value);
            		}
            		else {
HXLINE( 373)			_hx_tmp = false;
            		}
HXDLIN( 373)		if (_hx_tmp) {
HXLINE( 375)			int _g = 0;
HXDLIN( 375)			::cpp::VirtualArray _g1 = this->group->members;
HXDLIN( 375)			while((_g < _g1->get_length())){
HXLINE( 375)				 ::Dynamic sprite = _g1->__get(_g);
HXDLIN( 375)				_g = (_g + 1);
HXLINE( 376)				bool _hx_tmp2;
HXDLIN( 376)				if (::hx::IsNotNull( sprite )) {
HXLINE( 376)					_hx_tmp2 = !(( ( ::gge::framework::flixel::FlxBasic)(sprite) )->destroyed);
            				}
            				else {
HXLINE( 376)					_hx_tmp2 = false;
            				}
HXDLIN( 376)				if (_hx_tmp2) {
HXLINE( 376)					( ( ::gge::framework::flixel::FlxBasic)(sprite) )->set_exists(value);
            				}
            			}
            		}
HXLINE( 379)		return this->super::set_exists(value);
            	}


void FlxTypedSpriteGroup_obj::applyGroupVisible(bool value){
            	HX_STACKFRAME(&_hx_pos_728e9374f41e64ba_388_applyGroupVisible)
HXLINE( 389)		if (::hx::IsNull( this->group )) {
HXLINE( 389)			return;
            		}
HXLINE( 390)		{
HXLINE( 390)			int _g = 0;
HXDLIN( 390)			::cpp::VirtualArray _g1 = this->group->members;
HXDLIN( 390)			while((_g < _g1->get_length())){
HXLINE( 390)				 ::Dynamic sprite = _g1->__get(_g);
HXDLIN( 390)				_g = (_g + 1);
HXLINE( 391)				bool _hx_tmp;
HXDLIN( 391)				bool _hx_tmp1;
HXDLIN( 391)				if (::hx::IsNotNull( sprite )) {
HXLINE( 391)					_hx_tmp1 = !(( ( ::gge::framework::flixel::FlxBasic)(sprite) )->destroyed);
            				}
            				else {
HXLINE( 391)					_hx_tmp1 = false;
            				}
HXDLIN( 391)				if (_hx_tmp1) {
HXLINE( 391)					_hx_tmp = ( ( ::gge::framework::flixel::FlxBasic)(sprite) )->_exists;
            				}
            				else {
HXLINE( 391)					_hx_tmp = false;
            				}
HXDLIN( 391)				if (_hx_tmp) {
HXLINE( 391)					( ( ::gge::framework::flixel::FlxBasic)(sprite) )->set_visible(value);
            				}
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTypedSpriteGroup_obj,applyGroupVisible,(void))

bool FlxTypedSpriteGroup_obj::set_visible(bool value){
            	HX_STACKFRAME(&_hx_pos_728e9374f41e64ba_395_set_visible)
HXLINE( 396)		bool _hx_tmp;
HXDLIN( 396)		bool _hx_tmp1;
HXDLIN( 396)		bool _hx_tmp2;
HXDLIN( 396)		if (::hx::IsNotNull( this->group )) {
HXLINE( 396)			_hx_tmp2 = !(this->_skipTransformChildren);
            		}
            		else {
HXLINE( 396)			_hx_tmp2 = false;
            		}
HXDLIN( 396)		if (_hx_tmp2) {
HXLINE( 396)			_hx_tmp1 = this->_exists;
            		}
            		else {
HXLINE( 396)			_hx_tmp1 = false;
            		}
HXDLIN( 396)		if (_hx_tmp1) {
HXLINE( 396)			_hx_tmp = (this->_visible != value);
            		}
            		else {
HXLINE( 396)			_hx_tmp = false;
            		}
HXDLIN( 396)		if (_hx_tmp) {
HXLINE( 397)			this->applyGroupVisible(value);
            		}
HXLINE( 399)		return this->super::set_visible(value);
            	}


bool FlxTypedSpriteGroup_obj::set_active(bool value){
            	HX_STACKFRAME(&_hx_pos_728e9374f41e64ba_402_set_active)
HXLINE( 403)		bool _hx_tmp;
HXDLIN( 403)		bool _hx_tmp1;
HXDLIN( 403)		bool _hx_tmp2;
HXDLIN( 403)		if (::hx::IsNotNull( this->group )) {
HXLINE( 403)			_hx_tmp2 = !(this->_skipTransformChildren);
            		}
            		else {
HXLINE( 403)			_hx_tmp2 = false;
            		}
HXDLIN( 403)		if (_hx_tmp2) {
HXLINE( 403)			_hx_tmp1 = this->_exists;
            		}
            		else {
HXLINE( 403)			_hx_tmp1 = false;
            		}
HXDLIN( 403)		if (_hx_tmp1) {
HXLINE( 403)			_hx_tmp = (this->_active != value);
            		}
            		else {
HXLINE( 403)			_hx_tmp = false;
            		}
HXDLIN( 403)		if (_hx_tmp) {
HXLINE( 404)			int _g = 0;
HXDLIN( 404)			::cpp::VirtualArray _g1 = this->group->members;
HXDLIN( 404)			while((_g < _g1->get_length())){
HXLINE( 404)				 ::Dynamic sprite = _g1->__get(_g);
HXDLIN( 404)				_g = (_g + 1);
HXLINE( 405)				bool _hx_tmp3;
HXDLIN( 405)				bool _hx_tmp4;
HXDLIN( 405)				if (::hx::IsNotNull( sprite )) {
HXLINE( 405)					_hx_tmp4 = !(( ( ::gge::framework::flixel::FlxBasic)(sprite) )->destroyed);
            				}
            				else {
HXLINE( 405)					_hx_tmp4 = false;
            				}
HXDLIN( 405)				if (_hx_tmp4) {
HXLINE( 405)					_hx_tmp3 = ( ( ::gge::framework::flixel::FlxBasic)(sprite) )->_exists;
            				}
            				else {
HXLINE( 405)					_hx_tmp3 = false;
            				}
HXDLIN( 405)				if (_hx_tmp3) {
HXLINE( 405)					( ( ::gge::framework::flixel::FlxBasic)(sprite) )->set_active(value);
            				}
            			}
            		}
HXLINE( 408)		return this->super::set_active(value);
            	}


Float FlxTypedSpriteGroup_obj::set_x(Float value){
            	HX_STACKFRAME(&_hx_pos_728e9374f41e64ba_411_set_x)
HXLINE( 412)		bool _hx_tmp;
HXDLIN( 412)		bool _hx_tmp1;
HXDLIN( 412)		bool _hx_tmp2;
HXDLIN( 412)		if (::hx::IsNotNull( this->group )) {
HXLINE( 412)			_hx_tmp2 = !(this->_skipTransformChildren);
            		}
            		else {
HXLINE( 412)			_hx_tmp2 = false;
            		}
HXDLIN( 412)		if (_hx_tmp2) {
HXLINE( 412)			_hx_tmp1 = this->_exists;
            		}
            		else {
HXLINE( 412)			_hx_tmp1 = false;
            		}
HXDLIN( 412)		if (_hx_tmp1) {
HXLINE( 412)			_hx_tmp = (this->positionX != value);
            		}
            		else {
HXLINE( 412)			_hx_tmp = false;
            		}
HXDLIN( 412)		if (_hx_tmp) {
HXLINE( 413)			Float delta = (value - this->positionX);
HXLINE( 414)			{
HXLINE( 414)				int _g = 0;
HXDLIN( 414)				::cpp::VirtualArray _g1 = this->group->members;
HXDLIN( 414)				while((_g < _g1->get_length())){
HXLINE( 414)					 ::Dynamic sprite = _g1->__get(_g);
HXDLIN( 414)					_g = (_g + 1);
HXLINE( 415)					bool _hx_tmp3;
HXDLIN( 415)					bool _hx_tmp4;
HXDLIN( 415)					if (::hx::IsNotNull( sprite )) {
HXLINE( 415)						_hx_tmp4 = !(( ( ::gge::framework::flixel::FlxBasic)(sprite) )->destroyed);
            					}
            					else {
HXLINE( 415)						_hx_tmp4 = false;
            					}
HXDLIN( 415)					if (_hx_tmp4) {
HXLINE( 415)						_hx_tmp3 = ( ( ::gge::framework::flixel::FlxBasic)(sprite) )->_exists;
            					}
            					else {
HXLINE( 415)						_hx_tmp3 = false;
            					}
HXDLIN( 415)					if (_hx_tmp3) {
HXLINE( 415)						( ( ::gge::framework::flixel::FlxObject)(sprite) )->set_x((( ( ::gge::framework::flixel::FlxObject)(sprite) )->positionX + delta));
            					}
            				}
            			}
            		}
HXLINE( 418)		return this->super::set_x(value);
            	}


Float FlxTypedSpriteGroup_obj::set_y(Float value){
            	HX_STACKFRAME(&_hx_pos_728e9374f41e64ba_421_set_y)
HXLINE( 422)		bool _hx_tmp;
HXDLIN( 422)		bool _hx_tmp1;
HXDLIN( 422)		bool _hx_tmp2;
HXDLIN( 422)		if (::hx::IsNotNull( this->group )) {
HXLINE( 422)			_hx_tmp2 = !(this->_skipTransformChildren);
            		}
            		else {
HXLINE( 422)			_hx_tmp2 = false;
            		}
HXDLIN( 422)		if (_hx_tmp2) {
HXLINE( 422)			_hx_tmp1 = this->_exists;
            		}
            		else {
HXLINE( 422)			_hx_tmp1 = false;
            		}
HXDLIN( 422)		if (_hx_tmp1) {
HXLINE( 422)			_hx_tmp = (this->positionY != value);
            		}
            		else {
HXLINE( 422)			_hx_tmp = false;
            		}
HXDLIN( 422)		if (_hx_tmp) {
HXLINE( 423)			Float delta = (value - this->positionY);
HXLINE( 424)			{
HXLINE( 424)				int _g = 0;
HXDLIN( 424)				::cpp::VirtualArray _g1 = this->group->members;
HXDLIN( 424)				while((_g < _g1->get_length())){
HXLINE( 424)					 ::Dynamic sprite = _g1->__get(_g);
HXDLIN( 424)					_g = (_g + 1);
HXLINE( 425)					bool _hx_tmp3;
HXDLIN( 425)					bool _hx_tmp4;
HXDLIN( 425)					if (::hx::IsNotNull( sprite )) {
HXLINE( 425)						_hx_tmp4 = !(( ( ::gge::framework::flixel::FlxBasic)(sprite) )->destroyed);
            					}
            					else {
HXLINE( 425)						_hx_tmp4 = false;
            					}
HXDLIN( 425)					if (_hx_tmp4) {
HXLINE( 425)						_hx_tmp3 = ( ( ::gge::framework::flixel::FlxBasic)(sprite) )->_exists;
            					}
            					else {
HXLINE( 425)						_hx_tmp3 = false;
            					}
HXDLIN( 425)					if (_hx_tmp3) {
HXLINE( 425)						( ( ::gge::framework::flixel::FlxObject)(sprite) )->set_y((( ( ::gge::framework::flixel::FlxObject)(sprite) )->positionY + delta));
            					}
            				}
            			}
            		}
HXLINE( 428)		return this->super::set_y(value);
            	}


Float FlxTypedSpriteGroup_obj::set_angle(Float value){
            	HX_STACKFRAME(&_hx_pos_728e9374f41e64ba_431_set_angle)
HXLINE( 432)		bool _hx_tmp;
HXDLIN( 432)		bool _hx_tmp1;
HXDLIN( 432)		bool _hx_tmp2;
HXDLIN( 432)		if (::hx::IsNotNull( this->group )) {
HXLINE( 432)			_hx_tmp2 = !(this->_skipTransformChildren);
            		}
            		else {
HXLINE( 432)			_hx_tmp2 = false;
            		}
HXDLIN( 432)		if (_hx_tmp2) {
HXLINE( 432)			_hx_tmp1 = this->_exists;
            		}
            		else {
HXLINE( 432)			_hx_tmp1 = false;
            		}
HXDLIN( 432)		if (_hx_tmp1) {
HXLINE( 432)			Float _hx_tmp3;
HXDLIN( 432)			if (::hx::IsNull( this->nativeObject )) {
HXLINE( 432)				_hx_tmp3 = ( (Float)(0) );
            			}
            			else {
HXLINE( 432)				_hx_tmp3 = this->angleDegrees;
            			}
HXDLIN( 432)			_hx_tmp = (_hx_tmp3 != value);
            		}
            		else {
HXLINE( 432)			_hx_tmp = false;
            		}
HXDLIN( 432)		if (_hx_tmp) {
HXLINE( 433)			Float delta;
HXDLIN( 433)			if (::hx::IsNull( this->nativeObject )) {
HXLINE( 433)				delta = ( (Float)(0) );
            			}
            			else {
HXLINE( 433)				delta = this->angleDegrees;
            			}
HXDLIN( 433)			Float delta1 = (value - delta);
HXLINE( 434)			{
HXLINE( 434)				int _g = 0;
HXDLIN( 434)				::cpp::VirtualArray _g1 = this->group->members;
HXDLIN( 434)				while((_g < _g1->get_length())){
HXLINE( 434)					 ::Dynamic sprite = _g1->__get(_g);
HXDLIN( 434)					_g = (_g + 1);
HXLINE( 435)					bool _hx_tmp4;
HXDLIN( 435)					bool _hx_tmp5;
HXDLIN( 435)					if (::hx::IsNotNull( sprite )) {
HXLINE( 435)						_hx_tmp5 = !(( ( ::gge::framework::flixel::FlxBasic)(sprite) )->destroyed);
            					}
            					else {
HXLINE( 435)						_hx_tmp5 = false;
            					}
HXDLIN( 435)					if (_hx_tmp5) {
HXLINE( 435)						_hx_tmp4 = ( ( ::gge::framework::flixel::FlxBasic)(sprite) )->_exists;
            					}
            					else {
HXLINE( 435)						_hx_tmp4 = false;
            					}
HXDLIN( 435)					if (_hx_tmp4) {
HXLINE( 435)						Float _hx_tmp6;
HXDLIN( 435)						if (::hx::IsNull( ( ( ::gge::framework::flixel::FlxObject)(sprite) )->nativeObject )) {
HXLINE( 435)							_hx_tmp6 = ( (Float)(0) );
            						}
            						else {
HXLINE( 435)							_hx_tmp6 = ( ( ::gge::framework::flixel::FlxObject)(sprite) )->angleDegrees;
            						}
HXDLIN( 435)						( ( ::gge::framework::flixel::FlxObject)(sprite) )->set_angle((_hx_tmp6 + delta1));
            					}
            				}
            			}
            		}
HXLINE( 438)		return this->super::set_angle(value);
            	}


Float FlxTypedSpriteGroup_obj::set_alpha(Float value){
            	HX_GC_STACKFRAME(&_hx_pos_728e9374f41e64ba_441_set_alpha)
HXLINE( 442)		if (!(::Math_obj::isFinite(value))) {
HXLINE( 442)			value = ( (Float)(1) );
            		}
HXLINE( 443)		value = ::Math_obj::max(( (Float)(0) ),::Math_obj::min(( (Float)(1) ),value));
HXLINE( 445)		bool _hx_tmp;
HXDLIN( 445)		bool _hx_tmp1;
HXDLIN( 445)		bool _hx_tmp2;
HXDLIN( 445)		if (::hx::IsNotNull( this->group )) {
HXLINE( 445)			_hx_tmp2 = !(this->_skipTransformChildren);
            		}
            		else {
HXLINE( 445)			_hx_tmp2 = false;
            		}
HXDLIN( 445)		if (_hx_tmp2) {
HXLINE( 445)			_hx_tmp1 = this->_exists;
            		}
            		else {
HXLINE( 445)			_hx_tmp1 = false;
            		}
HXDLIN( 445)		if (_hx_tmp1) {
HXLINE( 445)			Float _hx_tmp3;
HXDLIN( 445)			if (::hx::IsNull( this->nativeSprite )) {
HXLINE( 445)				_hx_tmp3 = ( (Float)(1) );
            			}
            			else {
HXLINE( 445)				_hx_tmp3 = this->appliedAlpha;
            			}
HXDLIN( 445)			_hx_tmp = (_hx_tmp3 != value);
            		}
            		else {
HXLINE( 445)			_hx_tmp = false;
            		}
HXDLIN( 445)		if (_hx_tmp) {
HXLINE( 446)			bool _hx_tmp4;
HXDLIN( 446)			if (!(this->directAlpha)) {
HXLINE( 446)				Float _hx_tmp5;
HXDLIN( 446)				if (::hx::IsNull( this->nativeSprite )) {
HXLINE( 446)					_hx_tmp5 = ( (Float)(1) );
            				}
            				else {
HXLINE( 446)					_hx_tmp5 = this->appliedAlpha;
            				}
HXDLIN( 446)				_hx_tmp4 = (_hx_tmp5 != 0);
            			}
            			else {
HXLINE( 446)				_hx_tmp4 = false;
            			}
HXDLIN( 446)			if (_hx_tmp4) {
HXLINE( 447)				bool _hx_tmp6;
HXDLIN( 447)				if ((value == 0)) {
HXLINE( 447)					_hx_tmp6 = ::hx::IsNull( this->_zeroAlphaBackup );
            				}
            				else {
HXLINE( 447)					_hx_tmp6 = false;
            				}
HXDLIN( 447)				if (_hx_tmp6) {
HXLINE( 450)					this->_zeroAlphaBackup =  ::haxe::ds::ObjectMap_obj::__alloc( HX_CTX );
HXLINE( 451)					{
HXLINE( 451)						int _g = 0;
HXDLIN( 451)						::cpp::VirtualArray _g1 = this->group->members;
HXDLIN( 451)						while((_g < _g1->get_length())){
HXLINE( 451)							 ::Dynamic sprite = _g1->__get(_g);
HXDLIN( 451)							_g = (_g + 1);
HXLINE( 452)							bool _hx_tmp7;
HXDLIN( 452)							bool _hx_tmp8;
HXDLIN( 452)							if (::hx::IsNotNull( sprite )) {
HXLINE( 452)								_hx_tmp8 = !(( ( ::gge::framework::flixel::FlxBasic)(sprite) )->destroyed);
            							}
            							else {
HXLINE( 452)								_hx_tmp8 = false;
            							}
HXDLIN( 452)							if (_hx_tmp8) {
HXLINE( 452)								_hx_tmp7 = ( ( ::gge::framework::flixel::FlxBasic)(sprite) )->_exists;
            							}
            							else {
HXLINE( 452)								_hx_tmp7 = false;
            							}
HXDLIN( 452)							if (_hx_tmp7) {
HXLINE( 452)								Float _hx_tmp9;
HXDLIN( 452)								if (::hx::IsNull( ( ( ::gge::framework::flixel::FlxSprite)(sprite) )->nativeSprite )) {
HXLINE( 452)									_hx_tmp9 = ( (Float)(1) );
            								}
            								else {
HXLINE( 452)									_hx_tmp9 = ( ( ::gge::framework::flixel::FlxSprite)(sprite) )->appliedAlpha;
            								}
HXDLIN( 452)								this->_zeroAlphaBackup->set(sprite,_hx_tmp9);
            							}
            						}
            					}
            				}
HXLINE( 455)				Float factor;
HXDLIN( 455)				if (::hx::IsNull( this->nativeSprite )) {
HXLINE( 455)					factor = ( (Float)(1) );
            				}
            				else {
HXLINE( 455)					factor = this->appliedAlpha;
            				}
HXDLIN( 455)				Float factor1 = (value / factor);
HXLINE( 456)				{
HXLINE( 456)					int _g2 = 0;
HXDLIN( 456)					::cpp::VirtualArray _g3 = this->group->members;
HXDLIN( 456)					while((_g2 < _g3->get_length())){
HXLINE( 456)						 ::Dynamic sprite1 = _g3->__get(_g2);
HXDLIN( 456)						_g2 = (_g2 + 1);
HXLINE( 458)						bool _hx_tmp10;
HXDLIN( 458)						bool _hx_tmp11;
HXDLIN( 458)						if (::hx::IsNotNull( sprite1 )) {
HXLINE( 458)							_hx_tmp11 = !(( ( ::gge::framework::flixel::FlxBasic)(sprite1) )->destroyed);
            						}
            						else {
HXLINE( 458)							_hx_tmp11 = false;
            						}
HXDLIN( 458)						if (_hx_tmp11) {
HXLINE( 458)							_hx_tmp10 = ( ( ::gge::framework::flixel::FlxBasic)(sprite1) )->_exists;
            						}
            						else {
HXLINE( 458)							_hx_tmp10 = false;
            						}
HXDLIN( 458)						if (_hx_tmp10) {
HXLINE( 458)							Float _hx_tmp12;
HXDLIN( 458)							if (::hx::IsNull( ( ( ::gge::framework::flixel::FlxSprite)(sprite1) )->nativeSprite )) {
HXLINE( 458)								_hx_tmp12 = ( (Float)(1) );
            							}
            							else {
HXLINE( 458)								_hx_tmp12 = ( ( ::gge::framework::flixel::FlxSprite)(sprite1) )->appliedAlpha;
            							}
HXDLIN( 458)							( ( ::gge::framework::flixel::FlxSprite)(sprite1) )->set_alpha((_hx_tmp12 * factor1));
            						}
            					}
            				}
            			}
            			else {
HXLINE( 460)				bool _hx_tmp13;
HXDLIN( 460)				bool _hx_tmp14;
HXDLIN( 460)				bool _hx_tmp15;
HXDLIN( 460)				if (!(this->directAlpha)) {
HXLINE( 460)					Float _hx_tmp16;
HXDLIN( 460)					if (::hx::IsNull( this->nativeSprite )) {
HXLINE( 460)						_hx_tmp16 = ( (Float)(1) );
            					}
            					else {
HXLINE( 460)						_hx_tmp16 = this->appliedAlpha;
            					}
HXDLIN( 460)					_hx_tmp15 = (_hx_tmp16 == 0);
            				}
            				else {
HXLINE( 460)					_hx_tmp15 = false;
            				}
HXDLIN( 460)				if (_hx_tmp15) {
HXLINE( 460)					_hx_tmp14 = (value > 0);
            				}
            				else {
HXLINE( 460)					_hx_tmp14 = false;
            				}
HXDLIN( 460)				if (_hx_tmp14) {
HXLINE( 460)					_hx_tmp13 = ::hx::IsNotNull( this->_zeroAlphaBackup );
            				}
            				else {
HXLINE( 460)					_hx_tmp13 = false;
            				}
HXDLIN( 460)				if (_hx_tmp13) {
HXLINE( 461)					{
HXLINE( 461)						int _g4 = 0;
HXDLIN( 461)						::cpp::VirtualArray _g5 = this->group->members;
HXDLIN( 461)						while((_g4 < _g5->get_length())){
HXLINE( 461)							 ::Dynamic sprite2 = _g5->__get(_g4);
HXDLIN( 461)							_g4 = (_g4 + 1);
HXLINE( 462)							bool _hx_tmp17;
HXDLIN( 462)							if (::hx::IsNotNull( sprite2 )) {
HXLINE( 462)								_hx_tmp17 = ( ( ::gge::framework::flixel::FlxBasic)(sprite2) )->destroyed;
            							}
            							else {
HXLINE( 462)								_hx_tmp17 = true;
            							}
HXDLIN( 462)							if (_hx_tmp17) {
HXLINE( 462)								continue;
            							}
HXLINE( 463)							 ::Dynamic base = this->_zeroAlphaBackup->get(sprite2);
HXLINE( 464)							if (( ( ::gge::framework::flixel::FlxBasic)(sprite2) )->_exists) {
HXLINE( 464)								 ::Dynamic _hx_tmp18;
HXDLIN( 464)								if (::hx::IsNull( base )) {
HXLINE( 464)									_hx_tmp18 = ((Float)1.0);
            								}
            								else {
HXLINE( 464)									_hx_tmp18 = base;
            								}
HXDLIN( 464)								( ( ::gge::framework::flixel::FlxSprite)(sprite2) )->set_alpha((( (Float)(_hx_tmp18) ) * value));
            							}
            						}
            					}
HXLINE( 466)					this->_zeroAlphaBackup = null();
            				}
            				else {
HXLINE( 468)					int _g6 = 0;
HXDLIN( 468)					::cpp::VirtualArray _g7 = this->group->members;
HXDLIN( 468)					while((_g6 < _g7->get_length())){
HXLINE( 468)						 ::Dynamic sprite3 = _g7->__get(_g6);
HXDLIN( 468)						_g6 = (_g6 + 1);
HXLINE( 469)						bool _hx_tmp19;
HXDLIN( 469)						bool _hx_tmp20;
HXDLIN( 469)						if (::hx::IsNotNull( sprite3 )) {
HXLINE( 469)							_hx_tmp20 = !(( ( ::gge::framework::flixel::FlxBasic)(sprite3) )->destroyed);
            						}
            						else {
HXLINE( 469)							_hx_tmp20 = false;
            						}
HXDLIN( 469)						if (_hx_tmp20) {
HXLINE( 469)							_hx_tmp19 = ( ( ::gge::framework::flixel::FlxBasic)(sprite3) )->_exists;
            						}
            						else {
HXLINE( 469)							_hx_tmp19 = false;
            						}
HXDLIN( 469)						if (_hx_tmp19) {
HXLINE( 469)							( ( ::gge::framework::flixel::FlxSprite)(sprite3) )->set_alpha(value);
            						}
            					}
            				}
            			}
            		}
HXLINE( 474)		return this->super::set_alpha(value);
            	}


bool FlxTypedSpriteGroup_obj::set_flipX(bool value){
            	HX_STACKFRAME(&_hx_pos_728e9374f41e64ba_477_set_flipX)
HXLINE( 478)		bool _hx_tmp;
HXDLIN( 478)		bool _hx_tmp1;
HXDLIN( 478)		bool _hx_tmp2;
HXDLIN( 478)		if (::hx::IsNotNull( this->group )) {
HXLINE( 478)			_hx_tmp2 = !(this->_skipTransformChildren);
            		}
            		else {
HXLINE( 478)			_hx_tmp2 = false;
            		}
HXDLIN( 478)		if (_hx_tmp2) {
HXLINE( 478)			_hx_tmp1 = this->_exists;
            		}
            		else {
HXLINE( 478)			_hx_tmp1 = false;
            		}
HXDLIN( 478)		if (_hx_tmp1) {
HXLINE( 478)			_hx_tmp = (this->_flipX != value);
            		}
            		else {
HXLINE( 478)			_hx_tmp = false;
            		}
HXDLIN( 478)		if (_hx_tmp) {
HXLINE( 479)			int _g = 0;
HXDLIN( 479)			::cpp::VirtualArray _g1 = this->group->members;
HXDLIN( 479)			while((_g < _g1->get_length())){
HXLINE( 479)				 ::Dynamic sprite = _g1->__get(_g);
HXDLIN( 479)				_g = (_g + 1);
HXLINE( 480)				bool _hx_tmp3;
HXDLIN( 480)				bool _hx_tmp4;
HXDLIN( 480)				if (::hx::IsNotNull( sprite )) {
HXLINE( 480)					_hx_tmp4 = !(( ( ::gge::framework::flixel::FlxBasic)(sprite) )->destroyed);
            				}
            				else {
HXLINE( 480)					_hx_tmp4 = false;
            				}
HXDLIN( 480)				if (_hx_tmp4) {
HXLINE( 480)					_hx_tmp3 = ( ( ::gge::framework::flixel::FlxBasic)(sprite) )->_exists;
            				}
            				else {
HXLINE( 480)					_hx_tmp3 = false;
            				}
HXDLIN( 480)				if (_hx_tmp3) {
HXLINE( 480)					( ( ::gge::framework::flixel::FlxSprite)(sprite) )->set_flipX(value);
            				}
            			}
            		}
HXLINE( 483)		return this->super::set_flipX(value);
            	}


bool FlxTypedSpriteGroup_obj::set_flipY(bool value){
            	HX_STACKFRAME(&_hx_pos_728e9374f41e64ba_486_set_flipY)
HXLINE( 487)		bool _hx_tmp;
HXDLIN( 487)		bool _hx_tmp1;
HXDLIN( 487)		bool _hx_tmp2;
HXDLIN( 487)		if (::hx::IsNotNull( this->group )) {
HXLINE( 487)			_hx_tmp2 = !(this->_skipTransformChildren);
            		}
            		else {
HXLINE( 487)			_hx_tmp2 = false;
            		}
HXDLIN( 487)		if (_hx_tmp2) {
HXLINE( 487)			_hx_tmp1 = this->_exists;
            		}
            		else {
HXLINE( 487)			_hx_tmp1 = false;
            		}
HXDLIN( 487)		if (_hx_tmp1) {
HXLINE( 487)			_hx_tmp = (this->_flipY != value);
            		}
            		else {
HXLINE( 487)			_hx_tmp = false;
            		}
HXDLIN( 487)		if (_hx_tmp) {
HXLINE( 488)			int _g = 0;
HXDLIN( 488)			::cpp::VirtualArray _g1 = this->group->members;
HXDLIN( 488)			while((_g < _g1->get_length())){
HXLINE( 488)				 ::Dynamic sprite = _g1->__get(_g);
HXDLIN( 488)				_g = (_g + 1);
HXLINE( 489)				bool _hx_tmp3;
HXDLIN( 489)				bool _hx_tmp4;
HXDLIN( 489)				if (::hx::IsNotNull( sprite )) {
HXLINE( 489)					_hx_tmp4 = !(( ( ::gge::framework::flixel::FlxBasic)(sprite) )->destroyed);
            				}
            				else {
HXLINE( 489)					_hx_tmp4 = false;
            				}
HXDLIN( 489)				if (_hx_tmp4) {
HXLINE( 489)					_hx_tmp3 = ( ( ::gge::framework::flixel::FlxBasic)(sprite) )->_exists;
            				}
            				else {
HXLINE( 489)					_hx_tmp3 = false;
            				}
HXDLIN( 489)				if (_hx_tmp3) {
HXLINE( 489)					( ( ::gge::framework::flixel::FlxSprite)(sprite) )->set_flipY(value);
            				}
            			}
            		}
HXLINE( 492)		return this->super::set_flipY(value);
            	}


Float FlxTypedSpriteGroup_obj::set_width(Float value){
            	HX_STACKFRAME(&_hx_pos_728e9374f41e64ba_526_set_width)
HXDLIN( 526)		return value;
            	}


Float FlxTypedSpriteGroup_obj::get_width(){
            	HX_STACKFRAME(&_hx_pos_728e9374f41e64ba_530_get_width)
HXLINE( 531)		int _hx_tmp;
HXDLIN( 531)		if (::hx::IsNull( this->group )) {
HXLINE( 531)			_hx_tmp = 0;
            		}
            		else {
HXLINE( 531)			_hx_tmp = this->group->get_length();
            		}
HXDLIN( 531)		if ((_hx_tmp == 0)) {
HXLINE( 531)			return ( (Float)(0) );
            		}
HXLINE( 532)		this->computeBounds();
HXLINE( 533)		return (this->boundsMaxX - this->boundsMinX);
            	}


Float FlxTypedSpriteGroup_obj::set_height(Float value){
            	HX_STACKFRAME(&_hx_pos_728e9374f41e64ba_538_set_height)
HXDLIN( 538)		return value;
            	}


Float FlxTypedSpriteGroup_obj::get_height(){
            	HX_STACKFRAME(&_hx_pos_728e9374f41e64ba_542_get_height)
HXLINE( 543)		int _hx_tmp;
HXDLIN( 543)		if (::hx::IsNull( this->group )) {
HXLINE( 543)			_hx_tmp = 0;
            		}
            		else {
HXLINE( 543)			_hx_tmp = this->group->get_length();
            		}
HXDLIN( 543)		if ((_hx_tmp == 0)) {
HXLINE( 543)			return ( (Float)(0) );
            		}
HXLINE( 544)		this->computeBounds();
HXLINE( 545)		return (this->boundsMaxY - this->boundsMinY);
            	}


Float FlxTypedSpriteGroup_obj::findMinX(){
            	HX_STACKFRAME(&_hx_pos_728e9374f41e64ba_550_findMinX)
HXDLIN( 550)		int _hx_tmp;
HXDLIN( 550)		if (::hx::IsNull( this->group )) {
HXDLIN( 550)			_hx_tmp = 0;
            		}
            		else {
HXDLIN( 550)			_hx_tmp = this->group->get_length();
            		}
HXDLIN( 550)		if ((_hx_tmp == 0)) {
HXDLIN( 550)			return this->positionX;
            		}
            		else {
HXDLIN( 550)			return this->findMinXHelper();
            		}
HXDLIN( 550)		return ((Float)0.);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypedSpriteGroup_obj,findMinX,return )

Float FlxTypedSpriteGroup_obj::findMaxX(){
            	HX_STACKFRAME(&_hx_pos_728e9374f41e64ba_555_findMaxX)
HXDLIN( 555)		int _hx_tmp;
HXDLIN( 555)		if (::hx::IsNull( this->group )) {
HXDLIN( 555)			_hx_tmp = 0;
            		}
            		else {
HXDLIN( 555)			_hx_tmp = this->group->get_length();
            		}
HXDLIN( 555)		if ((_hx_tmp == 0)) {
HXDLIN( 555)			return this->positionX;
            		}
            		else {
HXDLIN( 555)			return this->findMaxXHelper();
            		}
HXDLIN( 555)		return ((Float)0.);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypedSpriteGroup_obj,findMaxX,return )

Float FlxTypedSpriteGroup_obj::findMinY(){
            	HX_STACKFRAME(&_hx_pos_728e9374f41e64ba_560_findMinY)
HXDLIN( 560)		int _hx_tmp;
HXDLIN( 560)		if (::hx::IsNull( this->group )) {
HXDLIN( 560)			_hx_tmp = 0;
            		}
            		else {
HXDLIN( 560)			_hx_tmp = this->group->get_length();
            		}
HXDLIN( 560)		if ((_hx_tmp == 0)) {
HXDLIN( 560)			return this->positionY;
            		}
            		else {
HXDLIN( 560)			return this->findMinYHelper();
            		}
HXDLIN( 560)		return ((Float)0.);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypedSpriteGroup_obj,findMinY,return )

Float FlxTypedSpriteGroup_obj::findMaxY(){
            	HX_STACKFRAME(&_hx_pos_728e9374f41e64ba_565_findMaxY)
HXDLIN( 565)		int _hx_tmp;
HXDLIN( 565)		if (::hx::IsNull( this->group )) {
HXDLIN( 565)			_hx_tmp = 0;
            		}
            		else {
HXDLIN( 565)			_hx_tmp = this->group->get_length();
            		}
HXDLIN( 565)		if ((_hx_tmp == 0)) {
HXDLIN( 565)			return this->positionY;
            		}
            		else {
HXDLIN( 565)			return this->findMaxYHelper();
            		}
HXDLIN( 565)		return ((Float)0.);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypedSpriteGroup_obj,findMaxY,return )

Float FlxTypedSpriteGroup_obj::findMinXHelper(){
            	HX_STACKFRAME(&_hx_pos_728e9374f41e64ba_568_findMinXHelper)
HXLINE( 569)		this->computeBounds();
HXLINE( 570)		return this->boundsMinX;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypedSpriteGroup_obj,findMinXHelper,return )

void FlxTypedSpriteGroup_obj::computeBounds(){
            	HX_STACKFRAME(&_hx_pos_728e9374f41e64ba_574_computeBounds)
HXLINE( 575)		Float minX = ::Math_obj::POSITIVE_INFINITY;
HXLINE( 576)		Float maxX = ::Math_obj::NEGATIVE_INFINITY;
HXLINE( 577)		Float minY = ::Math_obj::POSITIVE_INFINITY;
HXLINE( 578)		Float maxY = ::Math_obj::NEGATIVE_INFINITY;
HXLINE( 579)		bool found = false;
HXLINE( 581)		if (::hx::IsNotNull( this->group )) {
HXLINE( 582)			int _g = 0;
HXDLIN( 582)			::cpp::VirtualArray _g1 = this->group->members;
HXDLIN( 582)			while((_g < _g1->get_length())){
HXLINE( 582)				 ::Dynamic member = _g1->__get(_g);
HXDLIN( 582)				_g = (_g + 1);
HXLINE( 583)				bool _hx_tmp;
HXDLIN( 583)				if (::hx::IsNotNull( member )) {
HXLINE( 583)					_hx_tmp = ( ( ::gge::framework::flixel::FlxBasic)(member) )->destroyed;
            				}
            				else {
HXLINE( 583)					_hx_tmp = true;
            				}
HXDLIN( 583)				if (_hx_tmp) {
HXLINE( 583)					continue;
            				}
HXLINE( 584)				found = true;
HXLINE( 586)				if (::Std_obj::isOfType(member,::hx::ClassOf< ::gge::framework::flixel::group::FlxTypedSpriteGroup >())) {
HXLINE( 587)					 ::gge::framework::flixel::group::FlxTypedSpriteGroup nested = ( ( ::gge::framework::flixel::group::FlxTypedSpriteGroup)(member) );
HXLINE( 588)					Float memberMinX = nested->findMinX();
HXLINE( 589)					Float memberMaxX = nested->findMaxX();
HXLINE( 590)					Float memberMinY = nested->findMinY();
HXLINE( 591)					Float memberMaxY = nested->findMaxY();
HXLINE( 592)					if ((memberMinX < minX)) {
HXLINE( 592)						minX = memberMinX;
            					}
HXLINE( 593)					if ((memberMaxX > maxX)) {
HXLINE( 593)						maxX = memberMaxX;
            					}
HXLINE( 594)					if ((memberMinY < minY)) {
HXLINE( 594)						minY = memberMinY;
            					}
HXLINE( 595)					if ((memberMaxY > maxY)) {
HXLINE( 595)						maxY = memberMaxY;
            					}
            				}
            				else {
HXLINE( 597)					if ((( ( ::gge::framework::flixel::FlxObject)(member) )->positionX < minX)) {
HXLINE( 597)						minX = ( ( ::gge::framework::flixel::FlxObject)(member) )->positionX;
            					}
HXLINE( 598)					Float member1 = ( ( ::gge::framework::flixel::FlxObject)(member) )->positionX;
HXDLIN( 598)					Float memberRight = (member1 + ( ( ::gge::framework::flixel::FlxObject)(member) )->get_width());
HXLINE( 599)					if ((memberRight > maxX)) {
HXLINE( 599)						maxX = memberRight;
            					}
HXLINE( 600)					if ((( ( ::gge::framework::flixel::FlxObject)(member) )->positionY < minY)) {
HXLINE( 600)						minY = ( ( ::gge::framework::flixel::FlxObject)(member) )->positionY;
            					}
HXLINE( 601)					Float member2 = ( ( ::gge::framework::flixel::FlxObject)(member) )->positionY;
HXDLIN( 601)					Float memberBottom = (member2 + ( ( ::gge::framework::flixel::FlxObject)(member) )->get_height());
HXLINE( 602)					if ((memberBottom > maxY)) {
HXLINE( 602)						maxY = memberBottom;
            					}
            				}
            			}
            		}
HXLINE( 607)		if (!(found)) {
HXLINE( 608)			this->boundsMinX = ( (Float)(0) );
HXLINE( 609)			this->boundsMaxX = ( (Float)(0) );
HXLINE( 610)			this->boundsMinY = ( (Float)(0) );
HXLINE( 611)			this->boundsMaxY = ( (Float)(0) );
            		}
            		else {
HXLINE( 613)			this->boundsMinX = minX;
HXLINE( 614)			this->boundsMaxX = maxX;
HXLINE( 615)			this->boundsMinY = minY;
HXLINE( 616)			this->boundsMaxY = maxY;
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypedSpriteGroup_obj,computeBounds,(void))

Float FlxTypedSpriteGroup_obj::findMaxXHelper(){
            	HX_STACKFRAME(&_hx_pos_728e9374f41e64ba_620_findMaxXHelper)
HXLINE( 621)		this->computeBounds();
HXLINE( 622)		return this->boundsMaxX;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypedSpriteGroup_obj,findMaxXHelper,return )

Float FlxTypedSpriteGroup_obj::findMinYHelper(){
            	HX_STACKFRAME(&_hx_pos_728e9374f41e64ba_625_findMinYHelper)
HXLINE( 626)		this->computeBounds();
HXLINE( 627)		return this->boundsMinY;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypedSpriteGroup_obj,findMinYHelper,return )

Float FlxTypedSpriteGroup_obj::findMaxYHelper(){
            	HX_STACKFRAME(&_hx_pos_728e9374f41e64ba_630_findMaxYHelper)
HXLINE( 631)		this->computeBounds();
HXLINE( 632)		return this->boundsMaxY;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypedSpriteGroup_obj,findMaxYHelper,return )

 ::gge::framework::flixel::FlxSprite FlxTypedSpriteGroup_obj::makeGraphic(int width,int height,::hx::Null< int >  __o_color,::hx::Null< bool >  __o_unique,::String key){
            		int color = __o_color.Default(-1);
            		bool unique = __o_unique.Default(false);
            	HX_STACKFRAME(&_hx_pos_728e9374f41e64ba_640_makeGraphic)
HXDLIN( 640)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


 ::gge::framework::flixel::FlxSprite FlxTypedSpriteGroup_obj::loadGraphic( ::Dynamic asset,::hx::Null< bool >  __o_animated,::hx::Null< int >  __o_frameWidth,::hx::Null< int >  __o_frameHeight,::hx::Null< bool >  __o_unique,::String key){
            		bool animated = __o_animated.Default(false);
            		int frameWidth = __o_frameWidth.Default(0);
            		int frameHeight = __o_frameHeight.Default(0);
            		bool unique = __o_unique.Default(false);
            	HX_STACKFRAME(&_hx_pos_728e9374f41e64ba_646_loadGraphic)
HXDLIN( 646)		return ::hx::ObjectPtr<OBJ_>(this);
            	}



::hx::ObjectPtr< FlxTypedSpriteGroup_obj > FlxTypedSpriteGroup_obj::__new(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y,::hx::Null< int >  __o_maxSize) {
	::hx::ObjectPtr< FlxTypedSpriteGroup_obj > __this = new FlxTypedSpriteGroup_obj();
	__this->__construct(__o_x,__o_y,__o_maxSize);
	return __this;
}

::hx::ObjectPtr< FlxTypedSpriteGroup_obj > FlxTypedSpriteGroup_obj::__alloc(::hx::Ctx *_hx_ctx,::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y,::hx::Null< int >  __o_maxSize) {
	FlxTypedSpriteGroup_obj *__this = (FlxTypedSpriteGroup_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxTypedSpriteGroup_obj), true, "gge.framework.flixel.group.FlxTypedSpriteGroup"));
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
	HX_MARK_MEMBER_NAME(_zeroAlphaBackup,"_zeroAlphaBackup");
	 ::gge::framework::flixel::FlxSprite_obj::__Mark(HX_MARK_ARG);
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
	HX_VISIT_MEMBER_NAME(_zeroAlphaBackup,"_zeroAlphaBackup");
	 ::gge::framework::flixel::FlxSprite_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val FlxTypedSpriteGroup_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"add") ) { return ::hx::Val( add_dyn() ); }
		break;
	case 4:
		if (HX_FIELD_EQ(inName,"draw") ) { return ::hx::Val( draw_dyn() ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"group") ) { return ::hx::Val( group ); }
		if (HX_FIELD_EQ(inName,"set_x") ) { return ::hx::Val( set_x_dyn() ); }
		if (HX_FIELD_EQ(inName,"set_y") ) { return ::hx::Val( set_y_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"preAdd") ) { return ::hx::Val( preAdd_dyn() ); }
		if (HX_FIELD_EQ(inName,"remove") ) { return ::hx::Val( remove_dyn() ); }
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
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
		if (HX_FIELD_EQ(inName,"set_flipX") ) { return ::hx::Val( set_flipX_dyn() ); }
		if (HX_FIELD_EQ(inName,"set_flipY") ) { return ::hx::Val( set_flipY_dyn() ); }
		if (HX_FIELD_EQ(inName,"set_width") ) { return ::hx::Val( set_width_dyn() ); }
		if (HX_FIELD_EQ(inName,"get_width") ) { return ::hx::Val( get_width_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"boundsMinX") ) { return ::hx::Val( boundsMinX ); }
		if (HX_FIELD_EQ(inName,"boundsMaxX") ) { return ::hx::Val( boundsMaxX ); }
		if (HX_FIELD_EQ(inName,"boundsMinY") ) { return ::hx::Val( boundsMinY ); }
		if (HX_FIELD_EQ(inName,"boundsMaxY") ) { return ::hx::Val( boundsMaxY ); }
		if (HX_FIELD_EQ(inName,"set_exists") ) { return ::hx::Val( set_exists_dyn() ); }
		if (HX_FIELD_EQ(inName,"set_active") ) { return ::hx::Val( set_active_dyn() ); }
		if (HX_FIELD_EQ(inName,"set_height") ) { return ::hx::Val( set_height_dyn() ); }
		if (HX_FIELD_EQ(inName,"get_height") ) { return ::hx::Val( get_height_dyn() ); }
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
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"_zeroAlphaBackup") ) { return ::hx::Val( _zeroAlphaBackup ); }
		if (HX_FIELD_EQ(inName,"onInnerMemberAdd") ) { return ::hx::Val( onInnerMemberAdd_dyn() ); }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"applyGroupVisible") ) { return ::hx::Val( applyGroupVisible_dyn() ); }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"onInnerMemberRemove") ) { return ::hx::Val( onInnerMemberRemove_dyn() ); }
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
		if (HX_FIELD_EQ(inName,"group") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( set_group(inValue.Cast<  ::gge::framework::flixel::group::FlxTypedGroup >()) );group=inValue.Cast<  ::gge::framework::flixel::group::FlxTypedGroup >(); return inValue; }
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
	case 16:
		if (HX_FIELD_EQ(inName,"_zeroAlphaBackup") ) { _zeroAlphaBackup=inValue.Cast<  ::haxe::ds::ObjectMap >(); return inValue; }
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
	outFields->push(HX_("_zeroAlphaBackup",79,9a,b3,e9));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxTypedSpriteGroup_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::gge::framework::flixel::group::FlxTypedGroup */ ,(int)offsetof(FlxTypedSpriteGroup_obj,group),HX_("group",3f,b3,f4,99)},
	{::hx::fsBool,(int)offsetof(FlxTypedSpriteGroup_obj,directAlpha),HX_("directAlpha",75,b7,cb,e0)},
	{::hx::fsBool,(int)offsetof(FlxTypedSpriteGroup_obj,_skipTransformChildren),HX_("_skipTransformChildren",8d,52,b5,7c)},
	{::hx::fsFloat,(int)offsetof(FlxTypedSpriteGroup_obj,boundsMinX),HX_("boundsMinX",9b,df,6f,7b)},
	{::hx::fsFloat,(int)offsetof(FlxTypedSpriteGroup_obj,boundsMaxX),HX_("boundsMaxX",49,d6,69,7b)},
	{::hx::fsFloat,(int)offsetof(FlxTypedSpriteGroup_obj,boundsMinY),HX_("boundsMinY",9c,df,6f,7b)},
	{::hx::fsFloat,(int)offsetof(FlxTypedSpriteGroup_obj,boundsMaxY),HX_("boundsMaxY",4a,d6,69,7b)},
	{::hx::fsObject /*  ::haxe::ds::ObjectMap */ ,(int)offsetof(FlxTypedSpriteGroup_obj,_zeroAlphaBackup),HX_("_zeroAlphaBackup",79,9a,b3,e9)},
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
	HX_("_zeroAlphaBackup",79,9a,b3,e9),
	HX_("initGroup",0f,ce,86,b5),
	HX_("set_group",a2,fb,ee,c0),
	HX_("add",21,f2,49,00),
	HX_("preAdd",be,c1,9a,ae),
	HX_("remove",44,9c,88,04),
	HX_("onInnerMemberAdd",f0,14,73,f1),
	HX_("onInnerMemberRemove",d5,e4,13,75),
	HX_("update",09,86,05,87),
	HX_("draw",04,2c,70,42),
	HX_("setPosition",6b,6a,5b,fb),
	HX_("destroy",fa,2c,86,24),
	HX_("set_exists",19,2c,e5,b3),
	HX_("applyGroupVisible",81,a1,ee,e8),
	HX_("set_visible",95,df,8b,33),
	HX_("set_active",03,50,4b,0a),
	HX_("set_x",5b,9b,2f,7a),
	HX_("set_y",5c,9b,2f,7a),
	HX_("set_angle",36,8c,dc,49),
	HX_("set_alpha",c1,ef,90,48),
	HX_("set_flipX",6e,8d,8c,29),
	HX_("set_flipY",6f,8d,8c,29),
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
	::String(null()) };

::hx::Class FlxTypedSpriteGroup_obj::__mClass;

void FlxTypedSpriteGroup_obj::__register()
{
	FlxTypedSpriteGroup_obj _hx_dummy;
	FlxTypedSpriteGroup_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.group.FlxTypedSpriteGroup",5a,3f,75,93);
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

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace group
