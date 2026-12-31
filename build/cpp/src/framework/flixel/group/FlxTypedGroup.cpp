// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_Type
#include <Type.h>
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
#ifndef INCLUDED_framework_flixel_group_FlxTypedGroupIterator
#include <framework/flixel/group/FlxTypedGroupIterator.h>
#endif
#ifndef INCLUDED_framework_flixel_group_FlxTypedSpriteGroup
#include <framework/flixel/group/FlxTypedSpriteGroup.h>
#endif
#ifndef INCLUDED_haxe_IMap
#include <haxe/IMap.h>
#endif
#ifndef INCLUDED_haxe_ds_ObjectMap
#include <haxe/ds/ObjectMap.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_53a3d4004a742739_28_new,"framework.flixel.group.FlxTypedGroup","new",0x7dde82c8,"framework.flixel.group.FlxTypedGroup.new","framework/flixel/group/FlxTypedGroup.hx",28,0x82bac9c9)
HX_LOCAL_STACK_FRAME(_hx_pos_53a3d4004a742739_73_get_length,"framework.flixel.group.FlxTypedGroup","get_length",0x871cef47,"framework.flixel.group.FlxTypedGroup.get_length","framework/flixel/group/FlxTypedGroup.hx",73,0x82bac9c9)
HX_LOCAL_STACK_FRAME(_hx_pos_53a3d4004a742739_96_set_maxSize,"framework.flixel.group.FlxTypedGroup","set_maxSize",0x018abb10,"framework.flixel.group.FlxTypedGroup.set_maxSize","framework/flixel/group/FlxTypedGroup.hx",96,0x82bac9c9)
HX_LOCAL_STACK_FRAME(_hx_pos_53a3d4004a742739_125_add,"framework.flixel.group.FlxTypedGroup","add",0x7dd4a489,"framework.flixel.group.FlxTypedGroup.add","framework/flixel/group/FlxTypedGroup.hx",125,0x82bac9c9)
HX_LOCAL_STACK_FRAME(_hx_pos_53a3d4004a742739_154_insert,"framework.flixel.group.FlxTypedGroup","insert",0x9f4c01d1,"framework.flixel.group.FlxTypedGroup.insert","framework/flixel/group/FlxTypedGroup.hx",154,0x82bac9c9)
HX_LOCAL_STACK_FRAME(_hx_pos_53a3d4004a742739_184_remove,"framework.flixel.group.FlxTypedGroup","remove",0x05f75adc,"framework.flixel.group.FlxTypedGroup.remove","framework/flixel/group/FlxTypedGroup.hx",184,0x82bac9c9)
HX_LOCAL_STACK_FRAME(_hx_pos_53a3d4004a742739_229_replace,"framework.flixel.group.FlxTypedGroup","replace",0xeaa04e9c,"framework.flixel.group.FlxTypedGroup.replace","framework/flixel/group/FlxTypedGroup.hx",229,0x82bac9c9)
HX_LOCAL_STACK_FRAME(_hx_pos_53a3d4004a742739_251_clear,"framework.flixel.group.FlxTypedGroup","clear",0x43c58df5,"framework.flixel.group.FlxTypedGroup.clear","framework/flixel/group/FlxTypedGroup.hx",251,0x82bac9c9)
HX_LOCAL_STACK_FRAME(_hx_pos_53a3d4004a742739_275_destroyMembers,"framework.flixel.group.FlxTypedGroup","destroyMembers",0x118f3197,"framework.flixel.group.FlxTypedGroup.destroyMembers","framework/flixel/group/FlxTypedGroup.hx",275,0x82bac9c9)
HX_LOCAL_STACK_FRAME(_hx_pos_53a3d4004a742739_278_destroyMembersNow,"framework.flixel.group.FlxTypedGroup","destroyMembersNow",0xd95037bf,"framework.flixel.group.FlxTypedGroup.destroyMembersNow","framework/flixel/group/FlxTypedGroup.hx",278,0x82bac9c9)
HX_LOCAL_STACK_FRAME(_hx_pos_53a3d4004a742739_321_recycle,"framework.flixel.group.FlxTypedGroup","recycle",0x7704167b,"framework.flixel.group.FlxTypedGroup.recycle","framework/flixel/group/FlxTypedGroup.hx",321,0x82bac9c9)
HX_LOCAL_STACK_FRAME(_hx_pos_53a3d4004a742739_320_recycle,"framework.flixel.group.FlxTypedGroup","recycle",0x7704167b,"framework.flixel.group.FlxTypedGroup.recycle","framework/flixel/group/FlxTypedGroup.hx",320,0x82bac9c9)
HX_LOCAL_STACK_FRAME(_hx_pos_53a3d4004a742739_360_sort,"framework.flixel.group.FlxTypedGroup","sort",0xa8298ff6,"framework.flixel.group.FlxTypedGroup.sort","framework/flixel/group/FlxTypedGroup.hx",360,0x82bac9c9)
HX_LOCAL_STACK_FRAME(_hx_pos_53a3d4004a742739_354_sort,"framework.flixel.group.FlxTypedGroup","sort",0xa8298ff6,"framework.flixel.group.FlxTypedGroup.sort","framework/flixel/group/FlxTypedGroup.hx",354,0x82bac9c9)
HX_LOCAL_STACK_FRAME(_hx_pos_53a3d4004a742739_368_forEach,"framework.flixel.group.FlxTypedGroup","forEach",0x04363012,"framework.flixel.group.FlxTypedGroup.forEach","framework/flixel/group/FlxTypedGroup.hx",368,0x82bac9c9)
HX_LOCAL_STACK_FRAME(_hx_pos_53a3d4004a742739_449_iterator,"framework.flixel.group.FlxTypedGroup","iterator",0xdd27de86,"framework.flixel.group.FlxTypedGroup.iterator","framework/flixel/group/FlxTypedGroup.hx",449,0x82bac9c9)
HX_LOCAL_STACK_FRAME(_hx_pos_53a3d4004a742739_509_getFirstHelper,"framework.flixel.group.FlxTypedGroup","getFirstHelper",0xfb421760,"framework.flixel.group.FlxTypedGroup.getFirstHelper","framework/flixel/group/FlxTypedGroup.hx",509,0x82bac9c9)
HX_LOCAL_STACK_FRAME(_hx_pos_53a3d4004a742739_517_getFirstAvailable,"framework.flixel.group.FlxTypedGroup","getFirstAvailable",0xdc0b0317,"framework.flixel.group.FlxTypedGroup.getFirstAvailable","framework/flixel/group/FlxTypedGroup.hx",517,0x82bac9c9)
HX_LOCAL_STACK_FRAME(_hx_pos_53a3d4004a742739_541_getFirstAlive,"framework.flixel.group.FlxTypedGroup","getFirstAlive",0x4adace1b,"framework.flixel.group.FlxTypedGroup.getFirstAlive","framework/flixel/group/FlxTypedGroup.hx",541,0x82bac9c9)
HX_LOCAL_STACK_FRAME(_hx_pos_53a3d4004a742739_546_getFirstDead,"framework.flixel.group.FlxTypedGroup","getFirstDead",0x6f5b2816,"framework.flixel.group.FlxTypedGroup.getFirstDead","framework/flixel/group/FlxTypedGroup.hx",546,0x82bac9c9)
HX_LOCAL_STACK_FRAME(_hx_pos_53a3d4004a742739_552_get_countLiving,"framework.flixel.group.FlxTypedGroup","get_countLiving",0xc36d3f57,"framework.flixel.group.FlxTypedGroup.get_countLiving","framework/flixel/group/FlxTypedGroup.hx",552,0x82bac9c9)
HX_LOCAL_STACK_FRAME(_hx_pos_53a3d4004a742739_565_get_countDead,"framework.flixel.group.FlxTypedGroup","get_countDead",0xa4e36b52,"framework.flixel.group.FlxTypedGroup.get_countDead","framework/flixel/group/FlxTypedGroup.hx",565,0x82bac9c9)
HX_LOCAL_STACK_FRAME(_hx_pos_53a3d4004a742739_578_get_countExisting,"framework.flixel.group.FlxTypedGroup","get_countExisting",0xdb752239,"framework.flixel.group.FlxTypedGroup.get_countExisting","framework/flixel/group/FlxTypedGroup.hx",578,0x82bac9c9)
HX_LOCAL_STACK_FRAME(_hx_pos_53a3d4004a742739_624_update,"framework.flixel.group.FlxTypedGroup","update",0x887444a1,"framework.flixel.group.FlxTypedGroup.update","framework/flixel/group/FlxTypedGroup.hx",624,0x82bac9c9)
HX_LOCAL_STACK_FRAME(_hx_pos_53a3d4004a742739_642_draw,"framework.flixel.group.FlxTypedGroup","draw",0x9e41949c,"framework.flixel.group.FlxTypedGroup.draw","framework/flixel/group/FlxTypedGroup.hx",642,0x82bac9c9)
HX_LOCAL_STACK_FRAME(_hx_pos_53a3d4004a742739_662_killMembers,"framework.flixel.group.FlxTypedGroup","killMembers",0x67031f43,"framework.flixel.group.FlxTypedGroup.killMembers","framework/flixel/group/FlxTypedGroup.hx",662,0x82bac9c9)
HX_LOCAL_STACK_FRAME(_hx_pos_53a3d4004a742739_669_reviveMembers,"framework.flixel.group.FlxTypedGroup","reviveMembers",0x8836436c,"framework.flixel.group.FlxTypedGroup.reviveMembers","framework/flixel/group/FlxTypedGroup.hx",669,0x82bac9c9)
HX_LOCAL_STACK_FRAME(_hx_pos_53a3d4004a742739_674_kill,"framework.flixel.group.FlxTypedGroup","kill",0xa2db4836,"framework.flixel.group.FlxTypedGroup.kill","framework/flixel/group/FlxTypedGroup.hx",674,0x82bac9c9)
HX_LOCAL_STACK_FRAME(_hx_pos_53a3d4004a742739_679_revive,"framework.flixel.group.FlxTypedGroup","revive",0x0be5b8ed,"framework.flixel.group.FlxTypedGroup.revive","framework/flixel/group/FlxTypedGroup.hx",679,0x82bac9c9)
HX_LOCAL_STACK_FRAME(_hx_pos_53a3d4004a742739_684_destroy,"framework.flixel.group.FlxTypedGroup","destroy",0x63fe3362,"framework.flixel.group.FlxTypedGroup.destroy","framework/flixel/group/FlxTypedGroup.hx",684,0x82bac9c9)
HX_LOCAL_STACK_FRAME(_hx_pos_53a3d4004a742739_694_onMemberAdd,"framework.flixel.group.FlxTypedGroup","onMemberAdd",0x7f347930,"framework.flixel.group.FlxTypedGroup.onMemberAdd","framework/flixel/group/FlxTypedGroup.hx",694,0x82bac9c9)
HX_LOCAL_STACK_FRAME(_hx_pos_53a3d4004a742739_697_onMemberRemove,"framework.flixel.group.FlxTypedGroup","onMemberRemove",0x7996a895,"framework.flixel.group.FlxTypedGroup.onMemberRemove","framework/flixel/group/FlxTypedGroup.hx",697,0x82bac9c9)
HX_LOCAL_STACK_FRAME(_hx_pos_53a3d4004a742739_702_compact,"framework.flixel.group.FlxTypedGroup","compact",0xc2e1120b,"framework.flixel.group.FlxTypedGroup.compact","framework/flixel/group/FlxTypedGroup.hx",702,0x82bac9c9)
HX_LOCAL_STACK_FRAME(_hx_pos_53a3d4004a742739_724_rebuildFreeSlots,"framework.flixel.group.FlxTypedGroup","rebuildFreeSlots",0x458a36e6,"framework.flixel.group.FlxTypedGroup.rebuildFreeSlots","framework/flixel/group/FlxTypedGroup.hx",724,0x82bac9c9)
HX_LOCAL_STACK_FRAME(_hx_pos_53a3d4004a742739_733_rebuildLookup,"framework.flixel.group.FlxTypedGroup","rebuildLookup",0x415d6fdd,"framework.flixel.group.FlxTypedGroup.rebuildLookup","framework/flixel/group/FlxTypedGroup.hx",733,0x82bac9c9)
HX_LOCAL_STACK_FRAME(_hx_pos_53a3d4004a742739_747_resolveGroup,"framework.flixel.group.FlxTypedGroup","resolveGroup",0x3949b94b,"framework.flixel.group.FlxTypedGroup.resolveGroup","framework/flixel/group/FlxTypedGroup.hx",747,0x82bac9c9)
namespace framework{
namespace flixel{
namespace group{

void FlxTypedGroup_obj::__construct( ::Dynamic __o_maxSize){
            		 ::Dynamic maxSize = __o_maxSize;
            		if (::hx::IsNull(__o_maxSize)) maxSize = 0;
            	HX_STACKFRAME(&_hx_pos_53a3d4004a742739_28_new)
HXLINE(  60)		this->destroyScratchInUse = false;
HXLINE(  59)		this->destroyScratch = ::cpp::VirtualArray_obj::__new(0);
HXLINE(  57)		this->lookupDirty = false;
HXLINE(  55)		this->freeSlotsDirty = false;
HXLINE(  54)		this->freeSlots = ::Array_obj< int >::__new(0);
HXLINE(  49)		this->marker = 0;
HXLINE(  48)		this->iterating = false;
HXLINE(  47)		this->removedCount = 0;
HXLINE(  30)		this->members = ::cpp::VirtualArray_obj::__new(0);
HXLINE(  66)		super::__construct();
HXLINE(  68)		int _hx_tmp;
HXDLIN(  68)		if (::hx::IsGreater( maxSize,0 )) {
HXLINE(  68)			_hx_tmp = ( (int)(maxSize) );
            		}
            		else {
HXLINE(  68)			_hx_tmp = 0;
            		}
HXDLIN(  68)		this->set_maxSize(_hx_tmp);
            	}

Dynamic FlxTypedGroup_obj::__CreateEmpty() { return new FlxTypedGroup_obj; }

void *FlxTypedGroup_obj::_hx_vtable = 0;

Dynamic FlxTypedGroup_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxTypedGroup_obj > _hx_result = new FlxTypedGroup_obj();
	_hx_result->__construct(inArgs[0]);
	return _hx_result;
}

bool FlxTypedGroup_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x515f7916) {
		return inClassId==(int)0x00000001 || inClassId==(int)0x515f7916;
	} else {
		return inClassId==(int)0x77ba379a;
	}
}

int FlxTypedGroup_obj::get_length(){
            	HX_STACKFRAME(&_hx_pos_53a3d4004a742739_73_get_length)
HXLINE(  74)		bool _hx_tmp;
HXDLIN(  74)		if ((this->removedCount != 0)) {
HXLINE(  74)			_hx_tmp = !(this->iterating);
            		}
            		else {
HXLINE(  74)			_hx_tmp = false;
            		}
HXDLIN(  74)		if (_hx_tmp) {
HXLINE(  74)			this->compact();
            		}
HXLINE(  75)		return (this->members->get_length() - this->removedCount);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypedGroup_obj,get_length,return )

int FlxTypedGroup_obj::set_maxSize(int value){
            	HX_STACKFRAME(&_hx_pos_53a3d4004a742739_96_set_maxSize)
HXLINE(  97)		int _hx_tmp;
HXDLIN(  97)		if ((value > 0)) {
HXLINE(  97)			_hx_tmp = value;
            		}
            		else {
HXLINE(  97)			_hx_tmp = 0;
            		}
HXDLIN(  97)		this->maxSize = _hx_tmp;
HXLINE(  98)		if ((this->marker >= this->maxSize)) {
HXLINE(  98)			this->marker = 0;
            		}
HXLINE(  99)		bool _hx_tmp1;
HXDLIN(  99)		if ((this->maxSize != 0)) {
HXLINE(  99)			_hx_tmp1 = ::hx::IsNull( this->members );
            		}
            		else {
HXLINE(  99)			_hx_tmp1 = true;
            		}
HXDLIN(  99)		if (_hx_tmp1) {
HXLINE(  99)			return this->maxSize;
            		}
HXLINE( 101)		if ((this->removedCount != 0)) {
HXLINE( 101)			this->compact();
            		}
HXLINE( 104)		while((this->members->get_length() > this->maxSize)){
HXLINE( 105)			 ::Dynamic basic = this->members->pop();
HXLINE( 106)			if (::hx::IsNotNull( basic )) {
HXLINE( 107)				if (::hx::IsNotNull( this->memberLookup )) {
HXLINE( 107)					this->memberLookup->remove(basic);
            				}
HXLINE( 108)				this->onMemberRemove(basic);
HXLINE( 109)				( ( ::framework::flixel::FlxBasic)(basic) )->destroy();
            			}
            		}
HXLINE( 113)		this->freeSlotsDirty = true;
HXLINE( 114)		this->lookupDirty = true;
HXLINE( 116)		return this->maxSize;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTypedGroup_obj,set_maxSize,return )

 ::Dynamic FlxTypedGroup_obj::add( ::Dynamic object){
            	HX_GC_STACKFRAME(&_hx_pos_53a3d4004a742739_125_add)
HXLINE( 126)		if (::hx::IsNull( object )) {
HXLINE( 126)			return null();
            		}
HXLINE( 129)		if (this->lookupDirty) {
HXLINE( 129)			this->rebuildLookup();
            		}
HXLINE( 130)		if (::hx::IsNull( this->memberLookup )) {
HXLINE( 130)			this->memberLookup =  ::haxe::ds::ObjectMap_obj::__alloc( HX_CTX );
            		}
HXLINE( 133)		if (this->memberLookup->exists(object)) {
HXLINE( 133)			return object;
            		}
HXLINE( 135)		bool _hx_tmp;
HXDLIN( 135)		if ((this->maxSize > 0)) {
HXLINE( 135)			_hx_tmp = ((this->members->get_length() - this->removedCount) >= this->maxSize);
            		}
            		else {
HXLINE( 135)			_hx_tmp = false;
            		}
HXDLIN( 135)		if (_hx_tmp) {
HXLINE( 135)			return object;
            		}
HXLINE( 137)		if (this->freeSlotsDirty) {
HXLINE( 137)			this->rebuildFreeSlots();
            		}
HXLINE( 138)		int slot;
HXLINE( 139)		if ((this->freeSlots->length > 0)) {
HXLINE( 140)			slot = ( (int)(this->freeSlots->pop()) );
HXLINE( 141)			this->members->set(slot,object);
HXLINE( 142)			if ((this->removedCount > 0)) {
HXLINE( 142)				this->removedCount--;
            			}
            		}
            		else {
HXLINE( 144)			this->members->push(object);
HXLINE( 145)			slot = (this->members->get_length() - 1);
            		}
HXLINE( 148)		this->memberLookup->set(object,slot);
HXLINE( 149)		this->onMemberAdd(object);
HXLINE( 150)		return object;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTypedGroup_obj,add,return )

 ::Dynamic FlxTypedGroup_obj::insert(int position, ::Dynamic object){
            	HX_GC_STACKFRAME(&_hx_pos_53a3d4004a742739_154_insert)
HXLINE( 155)		if (::hx::IsNull( object )) {
HXLINE( 155)			return null();
            		}
HXLINE( 156)		if (this->lookupDirty) {
HXLINE( 156)			this->rebuildLookup();
            		}
HXLINE( 157)		if (::hx::IsNull( this->memberLookup )) {
HXLINE( 157)			this->memberLookup =  ::haxe::ds::ObjectMap_obj::__alloc( HX_CTX );
            		}
HXLINE( 158)		if (this->memberLookup->exists(object)) {
HXLINE( 158)			return object;
            		}
HXLINE( 159)		bool _hx_tmp;
HXDLIN( 159)		if ((this->maxSize > 0)) {
HXLINE( 159)			_hx_tmp = ((this->members->get_length() - this->removedCount) >= this->maxSize);
            		}
            		else {
HXLINE( 159)			_hx_tmp = false;
            		}
HXDLIN( 159)		if (_hx_tmp) {
HXLINE( 159)			return object;
            		}
HXLINE( 161)		bool _hx_tmp1;
HXDLIN( 161)		bool _hx_tmp2;
HXDLIN( 161)		if ((position >= 0)) {
HXLINE( 161)			_hx_tmp2 = (position < this->members->get_length());
            		}
            		else {
HXLINE( 161)			_hx_tmp2 = false;
            		}
HXDLIN( 161)		if (_hx_tmp2) {
HXLINE( 161)			_hx_tmp1 = ::hx::IsNull( this->members->__get(position) );
            		}
            		else {
HXLINE( 161)			_hx_tmp1 = false;
            		}
HXDLIN( 161)		if (_hx_tmp1) {
HXLINE( 162)			this->members->set(position,object);
HXLINE( 163)			if ((this->removedCount > 0)) {
HXLINE( 163)				this->removedCount--;
            			}
HXLINE( 164)			if (!(this->freeSlotsDirty)) {
HXLINE( 164)				this->freeSlots->remove(position);
            			}
HXLINE( 165)			this->memberLookup->set(object,position);
            		}
            		else {
HXLINE( 167)			int clamped;
HXDLIN( 167)			if ((position < 0)) {
HXLINE( 167)				clamped = 0;
            			}
            			else {
HXLINE( 167)				if ((position > this->members->get_length())) {
HXLINE( 167)					clamped = this->members->get_length();
            				}
            				else {
HXLINE( 167)					clamped = position;
            				}
            			}
HXLINE( 168)			this->members->insert(clamped,object);
HXLINE( 170)			this->freeSlotsDirty = true;
HXLINE( 171)			this->lookupDirty = true;
            		}
HXLINE( 174)		this->onMemberAdd(object);
HXLINE( 175)		return object;
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxTypedGroup_obj,insert,return )

 ::Dynamic FlxTypedGroup_obj::remove( ::Dynamic object,::hx::Null< bool >  __o_splice){
            		bool splice = __o_splice.Default(false);
            	HX_STACKFRAME(&_hx_pos_53a3d4004a742739_184_remove)
HXLINE( 185)		bool _hx_tmp;
HXDLIN( 185)		if (::hx::IsNotNull( this->members )) {
HXLINE( 185)			_hx_tmp = ::hx::IsNull( object );
            		}
            		else {
HXLINE( 185)			_hx_tmp = true;
            		}
HXDLIN( 185)		if (_hx_tmp) {
HXLINE( 185)			return null();
            		}
HXLINE( 186)		if (this->lookupDirty) {
HXLINE( 186)			this->rebuildLookup();
            		}
HXLINE( 187)		if (::hx::IsNull( this->memberLookup )) {
HXLINE( 187)			return null();
            		}
HXLINE( 189)		 ::Dynamic lookup = this->memberLookup->get(object);
HXLINE( 190)		if (::hx::IsNull( lookup )) {
HXLINE( 190)			return null();
            		}
HXLINE( 191)		int index = ::Std_obj::_hx_int(( (Float)(lookup) ));
HXLINE( 193)		bool _hx_tmp1;
HXDLIN( 193)		bool _hx_tmp2;
HXDLIN( 193)		if ((index >= 0)) {
HXLINE( 193)			_hx_tmp2 = (index >= this->members->get_length());
            		}
            		else {
HXLINE( 193)			_hx_tmp2 = true;
            		}
HXDLIN( 193)		if (!(_hx_tmp2)) {
HXLINE( 193)			_hx_tmp1 = ::hx::IsNotEq( this->members->__get(index),object );
            		}
            		else {
HXLINE( 193)			_hx_tmp1 = true;
            		}
HXDLIN( 193)		if (_hx_tmp1) {
HXLINE( 193)			return null();
            		}
HXLINE( 195)		if (splice) {
HXLINE( 196)			this->members->splice(index,1);
HXLINE( 197)			this->freeSlotsDirty = true;
HXLINE( 198)			this->lookupDirty = true;
            		}
            		else {
HXLINE( 200)			this->members->set(index,null());
HXLINE( 201)			this->removedCount++;
HXLINE( 202)			this->freeSlots->push(index);
            		}
HXLINE( 205)		this->memberLookup->remove(object);
HXLINE( 206)		this->onMemberRemove(object);
HXLINE( 207)		return object;
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxTypedGroup_obj,remove,return )

 ::Dynamic FlxTypedGroup_obj::replace( ::Dynamic oldObject, ::Dynamic newObject){
            	HX_STACKFRAME(&_hx_pos_53a3d4004a742739_229_replace)
HXLINE( 230)		if (::hx::IsNull( newObject )) {
HXLINE( 230)			return null();
            		}
HXLINE( 231)		if (this->lookupDirty) {
HXLINE( 231)			this->rebuildLookup();
            		}
HXLINE( 232)		if (::hx::IsNull( this->memberLookup )) {
HXLINE( 232)			return null();
            		}
HXLINE( 234)		 ::Dynamic lookup = this->memberLookup->get(oldObject);
HXLINE( 235)		if (::hx::IsNull( lookup )) {
HXLINE( 235)			return null();
            		}
HXLINE( 236)		int index = ::Std_obj::_hx_int(( (Float)(lookup) ));
HXLINE( 237)		bool _hx_tmp;
HXDLIN( 237)		bool _hx_tmp1;
HXDLIN( 237)		if ((index >= 0)) {
HXLINE( 237)			_hx_tmp1 = (index >= this->members->get_length());
            		}
            		else {
HXLINE( 237)			_hx_tmp1 = true;
            		}
HXDLIN( 237)		if (!(_hx_tmp1)) {
HXLINE( 237)			_hx_tmp = ::hx::IsNotEq( this->members->__get(index),oldObject );
            		}
            		else {
HXLINE( 237)			_hx_tmp = true;
            		}
HXDLIN( 237)		if (_hx_tmp) {
HXLINE( 237)			return null();
            		}
HXLINE( 239)		this->members->set(index,newObject);
HXLINE( 240)		this->memberLookup->remove(oldObject);
HXLINE( 241)		this->memberLookup->set(newObject,index);
HXLINE( 242)		this->onMemberRemove(oldObject);
HXLINE( 243)		this->onMemberAdd(newObject);
HXLINE( 244)		return newObject;
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxTypedGroup_obj,replace,return )

void FlxTypedGroup_obj::clear(){
            	HX_STACKFRAME(&_hx_pos_53a3d4004a742739_251_clear)
HXLINE( 252)		if (::hx::IsNull( this->members )) {
HXLINE( 252)			return;
            		}
HXLINE( 254)		this->iterating = true;
HXLINE( 255)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 256)			{
HXLINE( 256)				int _g = 0;
HXDLIN( 256)				::cpp::VirtualArray _g1 = this->members;
HXDLIN( 256)				while((_g < _g1->get_length())){
HXLINE( 256)					 ::Dynamic member = _g1->__get(_g);
HXDLIN( 256)					_g = (_g + 1);
HXLINE( 257)					if (::hx::IsNotNull( member )) {
HXLINE( 257)						this->onMemberRemove(member);
            					}
            				}
            			}
HXLINE( 259)			this->iterating = false;
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g2 = _hx_e;
HXLINE( 260)				{
HXLINE( 260)					null();
            				}
HXLINE( 261)				this->iterating = false;
HXLINE( 262)				HX_STACK_DO_THROW(_g2);
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 265)		this->members->resize(0);
HXLINE( 266)		this->removedCount = 0;
HXLINE( 267)		this->freeSlots->resize(0);
HXLINE( 268)		this->freeSlotsDirty = false;
HXLINE( 269)		this->memberLookup = null();
HXLINE( 270)		this->lookupDirty = false;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypedGroup_obj,clear,(void))

void FlxTypedGroup_obj::destroyMembers(){
            	HX_STACKFRAME(&_hx_pos_53a3d4004a742739_275_destroyMembers)
HXDLIN( 275)		this->destroyMembersNow();
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypedGroup_obj,destroyMembers,(void))

void FlxTypedGroup_obj::destroyMembersNow(){
            	HX_STACKFRAME(&_hx_pos_53a3d4004a742739_278_destroyMembersNow)
HXLINE( 279)		if (::hx::IsNull( this->members )) {
HXLINE( 279)			return;
            		}
HXLINE( 282)		bool useScratch = !(this->destroyScratchInUse);
HXLINE( 283)		::cpp::VirtualArray snapshot;
HXDLIN( 283)		if (useScratch) {
HXLINE( 283)			snapshot = this->destroyScratch;
            		}
            		else {
HXLINE( 283)			snapshot = this->members->copy();
            		}
HXLINE( 284)		if (useScratch) {
HXLINE( 284)			this->destroyScratchInUse = true;
            		}
HXLINE( 285)		snapshot->resize(0);
HXLINE( 286)		{
HXLINE( 286)			int _g = 0;
HXDLIN( 286)			::cpp::VirtualArray _g1 = this->members;
HXDLIN( 286)			while((_g < _g1->get_length())){
HXLINE( 286)				 ::Dynamic member = _g1->__get(_g);
HXDLIN( 286)				_g = (_g + 1);
HXLINE( 287)				if (::hx::IsNotNull( member )) {
HXLINE( 287)					snapshot->push(member);
            				}
            			}
            		}
HXLINE( 290)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 292)			this->clear();
HXLINE( 293)			{
HXLINE( 293)				int _g2 = 0;
HXDLIN( 293)				while((_g2 < snapshot->get_length())){
HXLINE( 293)					 ::Dynamic member1 = snapshot->__get(_g2);
HXDLIN( 293)					_g2 = (_g2 + 1);
HXLINE( 294)					bool _hx_tmp;
HXDLIN( 294)					if (::hx::IsNotNull( member1 )) {
HXLINE( 294)						_hx_tmp = !(( ( ::framework::flixel::FlxBasic)(member1) )->destroyed);
            					}
            					else {
HXLINE( 294)						_hx_tmp = false;
            					}
HXDLIN( 294)					if (_hx_tmp) {
HXLINE( 294)						( ( ::framework::flixel::FlxBasic)(member1) )->destroy();
            					}
            				}
            			}
HXLINE( 296)			snapshot->resize(0);
HXLINE( 297)			if (useScratch) {
HXLINE( 297)				this->destroyScratchInUse = false;
            			}
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g3 = _hx_e;
HXLINE( 298)				{
HXLINE( 298)					null();
            				}
HXLINE( 299)				snapshot->resize(0);
HXLINE( 300)				if (useScratch) {
HXLINE( 300)					this->destroyScratchInUse = false;
            				}
HXLINE( 301)				HX_STACK_DO_THROW(_g3);
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypedGroup_obj,destroyMembersNow,(void))

 ::Dynamic FlxTypedGroup_obj::recycle(::hx::Class objectClass, ::Dynamic objectFactory,::hx::Null< bool >  __o_force,::hx::Null< bool >  __o_revive){
            		HX_BEGIN_LOCAL_FUNC_S3(::hx::LocalFunc,_hx_Closure_0, ::framework::flixel::group::FlxTypedGroup,_gthis,::hx::Class,objectClass, ::Dynamic,objectFactory) HXARGC(0)
            		 ::Dynamic _hx_run(){
            			HX_STACKFRAME(&_hx_pos_53a3d4004a742739_321_recycle)
HXLINE( 322)			if (::hx::IsNotNull( objectFactory )) {
HXLINE( 322)				 ::framework::flixel::group::FlxTypedGroup _gthis1 = _gthis;
HXDLIN( 322)				return _gthis1->add(objectFactory());
            			}
HXLINE( 323)			if (::hx::IsNotNull( objectClass )) {
HXLINE( 323)				 ::framework::flixel::group::FlxTypedGroup _gthis2 = _gthis;
HXDLIN( 323)				return _gthis2->add(::Type_obj::createInstance(objectClass,::cpp::VirtualArray_obj::__new(0)));
            			}
HXLINE( 324)			return null();
            		}
            		HX_END_LOCAL_FUNC0(return)

            		bool force = __o_force.Default(false);
            		bool revive = __o_revive.Default(true);
            	HX_STACKFRAME(&_hx_pos_53a3d4004a742739_320_recycle)
HXDLIN( 320)		 ::framework::flixel::group::FlxTypedGroup _gthis = ::hx::ObjectPtr<OBJ_>(this);
HXLINE( 321)		 ::Dynamic createObject =  ::Dynamic(new _hx_Closure_0(_gthis,objectClass,objectFactory));
HXLINE( 328)		if ((this->maxSize > 0)) {
HXLINE( 329)			bool _hx_tmp;
HXDLIN( 329)			if ((this->removedCount != 0)) {
HXLINE( 329)				_hx_tmp = !(this->iterating);
            			}
            			else {
HXLINE( 329)				_hx_tmp = false;
            			}
HXDLIN( 329)			if (_hx_tmp) {
HXLINE( 329)				this->compact();
            			}
HXLINE( 330)			if (((this->members->get_length() - this->removedCount) < this->maxSize)) {
HXLINE( 330)				return createObject();
            			}
HXLINE( 332)			 ::Dynamic basic = this->members->__get(this->marker++);
HXLINE( 333)			if ((this->marker >= this->maxSize)) {
HXLINE( 333)				this->marker = 0;
            			}
HXLINE( 336)			if (::hx::IsNull( basic )) {
HXLINE( 336)				return createObject();
            			}
HXLINE( 337)			if (revive) {
HXLINE( 337)				( ( ::framework::flixel::FlxBasic)(basic) )->revive();
            			}
HXLINE( 338)			return basic;
            		}
HXLINE( 342)		 ::Dynamic basic1 = this->getFirstAvailable(objectClass,force);
HXLINE( 343)		if (::hx::IsNotNull( basic1 )) {
HXLINE( 344)			if (revive) {
HXLINE( 344)				( ( ::framework::flixel::FlxBasic)(basic1) )->revive();
            			}
HXLINE( 345)			return basic1;
            		}
HXLINE( 348)		return createObject();
            	}


HX_DEFINE_DYNAMIC_FUNC4(FlxTypedGroup_obj,recycle,return )

void FlxTypedGroup_obj::sort( ::Dynamic func,::hx::Null< int >  __o_order){
            		HX_BEGIN_LOCAL_FUNC_S2(::hx::LocalFunc,_hx_Closure_0,int,order, ::Dynamic,func) HXARGC(2)
            		int _hx_run( ::Dynamic a, ::Dynamic b){
            			HX_STACKFRAME(&_hx_pos_53a3d4004a742739_360_sort)
HXLINE( 360)			return ( (int)(func(order,a,b)) );
            		}
            		HX_END_LOCAL_FUNC2(return)

            		int order = __o_order.Default(-1);
            	HX_STACKFRAME(&_hx_pos_53a3d4004a742739_354_sort)
HXLINE( 355)		bool _hx_tmp;
HXDLIN( 355)		if (::hx::IsNotNull( func )) {
HXLINE( 355)			_hx_tmp = this->iterating;
            		}
            		else {
HXLINE( 355)			_hx_tmp = true;
            		}
HXDLIN( 355)		if (_hx_tmp) {
HXLINE( 355)			return;
            		}
HXLINE( 357)		if ((this->removedCount != 0)) {
HXLINE( 357)			this->compact();
            		}
HXLINE( 359)		this->lookupDirty = true;
HXLINE( 360)		this->members->sort( ::Dynamic(new _hx_Closure_0(order,func)));
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxTypedGroup_obj,sort,(void))

void FlxTypedGroup_obj::forEach( ::Dynamic func,::hx::Null< bool >  __o_recurse){
            		bool recurse = __o_recurse.Default(false);
            	HX_STACKFRAME(&_hx_pos_53a3d4004a742739_368_forEach)
HXLINE( 369)		if (::hx::IsNull( func )) {
HXLINE( 369)			return;
            		}
HXLINE( 371)		{
HXLINE( 371)			int _g = 0;
HXDLIN( 371)			::cpp::VirtualArray _g1 = this->members;
HXDLIN( 371)			while((_g < _g1->get_length())){
HXLINE( 371)				 ::Dynamic member = _g1->__get(_g);
HXDLIN( 371)				_g = (_g + 1);
HXLINE( 372)				if (::hx::IsNull( member )) {
HXLINE( 372)					continue;
            				}
HXLINE( 374)				if (recurse) {
HXLINE( 375)					 ::framework::flixel::group::FlxTypedGroup group = ::framework::flixel::group::FlxTypedGroup_obj::resolveGroup(( ( ::framework::flixel::FlxBasic)(member) ));
HXLINE( 376)					if (::hx::IsNotNull( group )) {
HXLINE( 376)						group->forEach(func,true);
            					}
            				}
HXLINE( 379)				func(member);
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxTypedGroup_obj,forEach,(void))

 ::framework::flixel::group::FlxTypedGroupIterator FlxTypedGroup_obj::iterator( ::Dynamic filter){
            	HX_GC_STACKFRAME(&_hx_pos_53a3d4004a742739_449_iterator)
HXDLIN( 449)		return  ::framework::flixel::group::FlxTypedGroupIterator_obj::__alloc( HX_CTX ,this->members,filter);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTypedGroup_obj,iterator,return )

 ::Dynamic FlxTypedGroup_obj::getFirstHelper( ::Dynamic func){
            	HX_STACKFRAME(&_hx_pos_53a3d4004a742739_509_getFirstHelper)
HXLINE( 510)		{
HXLINE( 510)			int _g = 0;
HXDLIN( 510)			::cpp::VirtualArray _g1 = this->members;
HXDLIN( 510)			while((_g < _g1->get_length())){
HXLINE( 510)				 ::Dynamic member = _g1->__get(_g);
HXDLIN( 510)				_g = (_g + 1);
HXLINE( 511)				bool _hx_tmp;
HXDLIN( 511)				if (::hx::IsNotNull( member )) {
HXLINE( 511)					_hx_tmp = ( (bool)(func(member)) );
            				}
            				else {
HXLINE( 511)					_hx_tmp = false;
            				}
HXDLIN( 511)				if (_hx_tmp) {
HXLINE( 511)					return member;
            				}
            			}
            		}
HXLINE( 513)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTypedGroup_obj,getFirstHelper,return )

 ::Dynamic FlxTypedGroup_obj::getFirstAvailable(::hx::Class objectClass,::hx::Null< bool >  __o_force){
            		bool force = __o_force.Default(false);
            	HX_STACKFRAME(&_hx_pos_53a3d4004a742739_517_getFirstAvailable)
HXLINE( 518)		{
HXLINE( 518)			int _g = 0;
HXDLIN( 518)			::cpp::VirtualArray _g1 = this->members;
HXDLIN( 518)			while((_g < _g1->get_length())){
HXLINE( 518)				 ::Dynamic member = _g1->__get(_g);
HXDLIN( 518)				_g = (_g + 1);
HXLINE( 519)				bool _hx_tmp;
HXDLIN( 519)				if (::hx::IsNotNull( member )) {
HXLINE( 519)					_hx_tmp = ( ( ::framework::flixel::FlxBasic)(member) )->_exists;
            				}
            				else {
HXLINE( 519)					_hx_tmp = true;
            				}
HXDLIN( 519)				if (_hx_tmp) {
HXLINE( 519)					continue;
            				}
HXLINE( 520)				bool _hx_tmp1;
HXDLIN( 520)				if (::hx::IsNotNull( objectClass )) {
HXLINE( 520)					_hx_tmp1 = !(::Std_obj::isOfType(member,objectClass));
            				}
            				else {
HXLINE( 520)					_hx_tmp1 = false;
            				}
HXDLIN( 520)				if (_hx_tmp1) {
HXLINE( 520)					continue;
            				}
HXLINE( 521)				bool _hx_tmp2;
HXDLIN( 521)				bool _hx_tmp3;
HXDLIN( 521)				if (force) {
HXLINE( 521)					_hx_tmp3 = ::hx::IsNotNull( objectClass );
            				}
            				else {
HXLINE( 521)					_hx_tmp3 = false;
            				}
HXDLIN( 521)				if (_hx_tmp3) {
HXLINE( 522)					::String _hx_tmp4 = ::Type_obj::getClassName(::Type_obj::getClass(member));
HXLINE( 521)					_hx_tmp2 = (_hx_tmp4 != ::Type_obj::getClassName(objectClass));
            				}
            				else {
HXLINE( 521)					_hx_tmp2 = false;
            				}
HXDLIN( 521)				if (_hx_tmp2) {
HXLINE( 522)					continue;
            				}
HXLINE( 523)				return member;
            			}
            		}
HXLINE( 525)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxTypedGroup_obj,getFirstAvailable,return )

 ::Dynamic FlxTypedGroup_obj::getFirstAlive(){
            		HX_BEGIN_LOCAL_FUNC_S0(::hx::LocalFunc,_hx_Closure_0) HXARGC(1)
            		bool _hx_run( ::Dynamic member){
            			HX_STACKFRAME(&_hx_pos_53a3d4004a742739_541_getFirstAlive)
HXDLIN( 541)			if (( ( ::framework::flixel::FlxBasic)(member) )->_exists) {
HXDLIN( 541)				if (( ( ::framework::flixel::FlxBasic)(member) )->_exists) {
HXDLIN( 541)					return !(( ( ::framework::flixel::FlxBasic)(member) )->destroyed);
            				}
            				else {
HXDLIN( 541)					return false;
            				}
            			}
            			else {
HXDLIN( 541)				return false;
            			}
HXDLIN( 541)			return false;
            		}
            		HX_END_LOCAL_FUNC1(return)

            	HX_STACKFRAME(&_hx_pos_53a3d4004a742739_541_getFirstAlive)
HXDLIN( 541)		return this->getFirstHelper( ::Dynamic(new _hx_Closure_0()));
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypedGroup_obj,getFirstAlive,return )

 ::Dynamic FlxTypedGroup_obj::getFirstDead(){
            		HX_BEGIN_LOCAL_FUNC_S0(::hx::LocalFunc,_hx_Closure_0) HXARGC(1)
            		bool _hx_run( ::Dynamic member){
            			HX_STACKFRAME(&_hx_pos_53a3d4004a742739_546_getFirstDead)
HXDLIN( 546)			bool _hx_tmp;
HXDLIN( 546)			if (( ( ::framework::flixel::FlxBasic)(member) )->_exists) {
HXDLIN( 546)				_hx_tmp = !(( ( ::framework::flixel::FlxBasic)(member) )->destroyed);
            			}
            			else {
HXDLIN( 546)				_hx_tmp = false;
            			}
HXDLIN( 546)			return !(_hx_tmp);
            		}
            		HX_END_LOCAL_FUNC1(return)

            	HX_STACKFRAME(&_hx_pos_53a3d4004a742739_546_getFirstDead)
HXDLIN( 546)		return this->getFirstHelper( ::Dynamic(new _hx_Closure_0()));
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypedGroup_obj,getFirstDead,return )

int FlxTypedGroup_obj::get_countLiving(){
            	HX_STACKFRAME(&_hx_pos_53a3d4004a742739_552_get_countLiving)
HXLINE( 553)		int count = -1;
HXLINE( 554)		{
HXLINE( 554)			int _g = 0;
HXDLIN( 554)			::cpp::VirtualArray _g1 = this->members;
HXDLIN( 554)			while((_g < _g1->get_length())){
HXLINE( 554)				 ::Dynamic member = _g1->__get(_g);
HXDLIN( 554)				_g = (_g + 1);
HXLINE( 555)				if (::hx::IsNull( member )) {
HXLINE( 555)					continue;
            				}
HXLINE( 556)				if ((count < 0)) {
HXLINE( 556)					count = 0;
            				}
HXLINE( 557)				bool _hx_tmp;
HXDLIN( 557)				if (( ( ::framework::flixel::FlxBasic)(member) )->_exists) {
HXLINE( 557)					if (( ( ::framework::flixel::FlxBasic)(member) )->_exists) {
HXLINE( 557)						_hx_tmp = !(( ( ::framework::flixel::FlxBasic)(member) )->destroyed);
            					}
            					else {
HXLINE( 557)						_hx_tmp = false;
            					}
            				}
            				else {
HXLINE( 557)					_hx_tmp = false;
            				}
HXDLIN( 557)				if (_hx_tmp) {
HXLINE( 557)					count = (count + 1);
            				}
            			}
            		}
HXLINE( 559)		return count;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypedGroup_obj,get_countLiving,return )

int FlxTypedGroup_obj::get_countDead(){
            	HX_STACKFRAME(&_hx_pos_53a3d4004a742739_565_get_countDead)
HXLINE( 566)		int count = -1;
HXLINE( 567)		{
HXLINE( 567)			int _g = 0;
HXDLIN( 567)			::cpp::VirtualArray _g1 = this->members;
HXDLIN( 567)			while((_g < _g1->get_length())){
HXLINE( 567)				 ::Dynamic member = _g1->__get(_g);
HXDLIN( 567)				_g = (_g + 1);
HXLINE( 568)				if (::hx::IsNull( member )) {
HXLINE( 568)					continue;
            				}
HXLINE( 569)				if ((count < 0)) {
HXLINE( 569)					count = 0;
            				}
HXLINE( 570)				bool _hx_tmp;
HXDLIN( 570)				if (( ( ::framework::flixel::FlxBasic)(member) )->_exists) {
HXLINE( 570)					_hx_tmp = !(( ( ::framework::flixel::FlxBasic)(member) )->destroyed);
            				}
            				else {
HXLINE( 570)					_hx_tmp = false;
            				}
HXDLIN( 570)				if (!(_hx_tmp)) {
HXLINE( 570)					count = (count + 1);
            				}
            			}
            		}
HXLINE( 572)		return count;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypedGroup_obj,get_countDead,return )

int FlxTypedGroup_obj::get_countExisting(){
            	HX_STACKFRAME(&_hx_pos_53a3d4004a742739_578_get_countExisting)
HXLINE( 579)		int count = 0;
HXLINE( 580)		{
HXLINE( 580)			int _g = 0;
HXDLIN( 580)			::cpp::VirtualArray _g1 = this->members;
HXDLIN( 580)			while((_g < _g1->get_length())){
HXLINE( 580)				 ::Dynamic member = _g1->__get(_g);
HXDLIN( 580)				_g = (_g + 1);
HXLINE( 581)				if (::hx::IsNotNull( member )) {
HXLINE( 581)					count = (count + 1);
            				}
            			}
            		}
HXLINE( 583)		return count;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypedGroup_obj,get_countExisting,return )

void FlxTypedGroup_obj::update(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_53a3d4004a742739_624_update)
HXLINE( 625)		bool _hx_tmp;
HXDLIN( 625)		if ((this->removedCount != 0)) {
HXLINE( 625)			_hx_tmp = !(this->iterating);
            		}
            		else {
HXLINE( 625)			_hx_tmp = false;
            		}
HXDLIN( 625)		if (_hx_tmp) {
HXLINE( 625)			this->compact();
            		}
HXLINE( 627)		this->iterating = true;
HXLINE( 628)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 629)			int count = this->members->get_length();
HXLINE( 630)			{
HXLINE( 630)				int _g = 0;
HXDLIN( 630)				while((_g < count)){
HXLINE( 630)					_g = (_g + 1);
HXLINE( 631)					 ::Dynamic member = this->members->__get((_g - 1));
HXLINE( 632)					bool _hx_tmp1;
HXDLIN( 632)					if (::hx::IsNotNull( member )) {
HXLINE( 632)						bool _hx_tmp2;
HXDLIN( 632)						if (( ( ::framework::flixel::FlxBasic)(member) )->_active) {
HXLINE( 632)							if (( ( ::framework::flixel::FlxBasic)(member) )->_exists) {
HXLINE( 632)								_hx_tmp2 = !(( ( ::framework::flixel::FlxBasic)(member) )->destroyed);
            							}
            							else {
HXLINE( 632)								_hx_tmp2 = false;
            							}
            						}
            						else {
HXLINE( 632)							_hx_tmp2 = false;
            						}
HXDLIN( 632)						_hx_tmp1 = !(_hx_tmp2);
            					}
            					else {
HXLINE( 632)						_hx_tmp1 = true;
            					}
HXDLIN( 632)					if (_hx_tmp1) {
HXLINE( 632)						continue;
            					}
HXLINE( 633)					( ( ::framework::flixel::FlxBasic)(member) )->update(elapsed);
            				}
            			}
HXLINE( 635)			this->iterating = false;
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g1 = _hx_e;
HXLINE( 636)				{
HXLINE( 636)					null();
            				}
HXLINE( 637)				this->iterating = false;
HXLINE( 638)				HX_STACK_DO_THROW(_g1);
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
            	}


void FlxTypedGroup_obj::draw(){
            	HX_STACKFRAME(&_hx_pos_53a3d4004a742739_642_draw)
HXLINE( 643)		bool _hx_tmp;
HXDLIN( 643)		if ((this->removedCount != 0)) {
HXLINE( 643)			_hx_tmp = !(this->iterating);
            		}
            		else {
HXLINE( 643)			_hx_tmp = false;
            		}
HXDLIN( 643)		if (_hx_tmp) {
HXLINE( 643)			this->compact();
            		}
HXLINE( 645)		this->iterating = true;
HXLINE( 646)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 647)			int count = this->members->get_length();
HXLINE( 648)			{
HXLINE( 648)				int _g = 0;
HXDLIN( 648)				while((_g < count)){
HXLINE( 648)					_g = (_g + 1);
HXLINE( 649)					 ::Dynamic member = this->members->__get((_g - 1));
HXLINE( 650)					bool _hx_tmp1;
HXDLIN( 650)					if (::hx::IsNotNull( member )) {
HXLINE( 650)						bool _hx_tmp2;
HXDLIN( 650)						if (( ( ::framework::flixel::FlxBasic)(member) )->_visible) {
HXLINE( 650)							if (( ( ::framework::flixel::FlxBasic)(member) )->_exists) {
HXLINE( 650)								_hx_tmp2 = !(( ( ::framework::flixel::FlxBasic)(member) )->destroyed);
            							}
            							else {
HXLINE( 650)								_hx_tmp2 = false;
            							}
            						}
            						else {
HXLINE( 650)							_hx_tmp2 = false;
            						}
HXDLIN( 650)						_hx_tmp1 = !(_hx_tmp2);
            					}
            					else {
HXLINE( 650)						_hx_tmp1 = true;
            					}
HXDLIN( 650)					if (_hx_tmp1) {
HXLINE( 650)						continue;
            					}
HXLINE( 651)					( ( ::framework::flixel::FlxBasic)(member) )->draw();
            				}
            			}
HXLINE( 653)			this->iterating = false;
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g1 = _hx_e;
HXLINE( 654)				{
HXLINE( 654)					null();
            				}
HXLINE( 655)				this->iterating = false;
HXLINE( 656)				HX_STACK_DO_THROW(_g1);
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
            	}


void FlxTypedGroup_obj::killMembers(){
            	HX_STACKFRAME(&_hx_pos_53a3d4004a742739_662_killMembers)
HXDLIN( 662)		int _g = 0;
HXDLIN( 662)		::cpp::VirtualArray _g1 = this->members;
HXDLIN( 662)		while((_g < _g1->get_length())){
HXDLIN( 662)			 ::Dynamic member = _g1->__get(_g);
HXDLIN( 662)			_g = (_g + 1);
HXLINE( 663)			bool _hx_tmp;
HXDLIN( 663)			if (::hx::IsNotNull( member )) {
HXLINE( 663)				_hx_tmp = ( ( ::framework::flixel::FlxBasic)(member) )->_exists;
            			}
            			else {
HXLINE( 663)				_hx_tmp = false;
            			}
HXDLIN( 663)			if (_hx_tmp) {
HXLINE( 663)				( ( ::framework::flixel::FlxBasic)(member) )->kill();
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypedGroup_obj,killMembers,(void))

void FlxTypedGroup_obj::reviveMembers(){
            	HX_STACKFRAME(&_hx_pos_53a3d4004a742739_669_reviveMembers)
HXDLIN( 669)		int _g = 0;
HXDLIN( 669)		::cpp::VirtualArray _g1 = this->members;
HXDLIN( 669)		while((_g < _g1->get_length())){
HXDLIN( 669)			 ::Dynamic member = _g1->__get(_g);
HXDLIN( 669)			_g = (_g + 1);
HXLINE( 670)			bool _hx_tmp;
HXDLIN( 670)			if (::hx::IsNotNull( member )) {
HXLINE( 670)				_hx_tmp = !(( ( ::framework::flixel::FlxBasic)(member) )->_exists);
            			}
            			else {
HXLINE( 670)				_hx_tmp = false;
            			}
HXDLIN( 670)			if (_hx_tmp) {
HXLINE( 670)				( ( ::framework::flixel::FlxBasic)(member) )->revive();
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypedGroup_obj,reviveMembers,(void))

void FlxTypedGroup_obj::kill(){
            	HX_STACKFRAME(&_hx_pos_53a3d4004a742739_674_kill)
HXLINE( 675)		this->killMembers();
HXLINE( 676)		this->super::kill();
            	}


void FlxTypedGroup_obj::revive(){
            	HX_STACKFRAME(&_hx_pos_53a3d4004a742739_679_revive)
HXLINE( 680)		this->reviveMembers();
HXLINE( 681)		this->super::revive();
            	}


void FlxTypedGroup_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_53a3d4004a742739_684_destroy)
HXLINE( 685)		if (this->destroyed) {
HXLINE( 685)			return;
            		}
HXLINE( 687)		this->destroyMembersNow();
HXLINE( 688)		this->super::destroy();
            	}


void FlxTypedGroup_obj::onMemberAdd( ::Dynamic member){
            	HX_STACKFRAME(&_hx_pos_53a3d4004a742739_694_onMemberAdd)
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTypedGroup_obj,onMemberAdd,(void))

void FlxTypedGroup_obj::onMemberRemove( ::Dynamic member){
            	HX_STACKFRAME(&_hx_pos_53a3d4004a742739_697_onMemberRemove)
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTypedGroup_obj,onMemberRemove,(void))

void FlxTypedGroup_obj::compact(){
            	HX_STACKFRAME(&_hx_pos_53a3d4004a742739_702_compact)
HXLINE( 703)		if ((this->removedCount == 0)) {
HXLINE( 703)			return;
            		}
HXLINE( 705)		int write = 0;
HXLINE( 706)		int count = this->members->get_length();
HXLINE( 707)		{
HXLINE( 707)			int _g = 0;
HXDLIN( 707)			while((_g < count)){
HXLINE( 707)				_g = (_g + 1);
HXDLIN( 707)				int read = (_g - 1);
HXLINE( 708)				 ::Dynamic member = this->members->__get(read);
HXLINE( 709)				if (::hx::IsNotNull( member )) {
HXLINE( 710)					if ((write != read)) {
HXLINE( 710)						this->members->set(write,member);
            					}
HXLINE( 711)					if (::hx::IsNotNull( this->memberLookup )) {
HXLINE( 711)						this->memberLookup->set(member,write);
            					}
HXLINE( 712)					write = (write + 1);
            				}
            			}
            		}
HXLINE( 715)		this->members->resize(write);
HXLINE( 716)		this->removedCount = 0;
HXLINE( 717)		this->freeSlots->resize(0);
HXLINE( 718)		this->freeSlotsDirty = false;
HXLINE( 719)		this->lookupDirty = false;
HXLINE( 720)		if ((this->marker >= write)) {
HXLINE( 720)			this->marker = 0;
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypedGroup_obj,compact,(void))

void FlxTypedGroup_obj::rebuildFreeSlots(){
            	HX_STACKFRAME(&_hx_pos_53a3d4004a742739_724_rebuildFreeSlots)
HXLINE( 725)		this->freeSlots->resize(0);
HXLINE( 726)		{
HXLINE( 726)			int _g = 0;
HXDLIN( 726)			int _g1 = this->members->get_length();
HXDLIN( 726)			while((_g < _g1)){
HXLINE( 726)				_g = (_g + 1);
HXDLIN( 726)				int index = (_g - 1);
HXLINE( 727)				if (::hx::IsNull( this->members->__get(index) )) {
HXLINE( 727)					this->freeSlots->push(index);
            				}
            			}
            		}
HXLINE( 729)		this->freeSlotsDirty = false;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypedGroup_obj,rebuildFreeSlots,(void))

void FlxTypedGroup_obj::rebuildLookup(){
            	HX_GC_STACKFRAME(&_hx_pos_53a3d4004a742739_733_rebuildLookup)
HXLINE( 734)		if (::hx::IsNull( this->memberLookup )) {
HXLINE( 734)			this->memberLookup =  ::haxe::ds::ObjectMap_obj::__alloc( HX_CTX );
            		}
            		else {
HXLINE( 735)			this->memberLookup->clear();
            		}
HXLINE( 737)		{
HXLINE( 737)			int _g = 0;
HXDLIN( 737)			int _g1 = this->members->get_length();
HXDLIN( 737)			while((_g < _g1)){
HXLINE( 737)				_g = (_g + 1);
HXDLIN( 737)				int index = (_g - 1);
HXLINE( 738)				 ::Dynamic member = this->members->__get(index);
HXLINE( 739)				if (::hx::IsNotNull( member )) {
HXLINE( 739)					this->memberLookup->set(member,index);
            				}
            			}
            		}
HXLINE( 741)		this->lookupDirty = false;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypedGroup_obj,rebuildLookup,(void))

 ::framework::flixel::group::FlxTypedGroup FlxTypedGroup_obj::resolveGroup( ::framework::flixel::FlxBasic basic){
            	HX_STACKFRAME(&_hx_pos_53a3d4004a742739_747_resolveGroup)
HXLINE( 748)		if (::hx::IsNull( basic )) {
HXLINE( 748)			return null();
            		}
HXLINE( 749)		if (::Std_obj::isOfType(basic,::hx::ClassOf< ::framework::flixel::group::FlxTypedGroup >())) {
HXLINE( 749)			return ( ( ::framework::flixel::group::FlxTypedGroup)(basic) );
            		}
HXLINE( 750)		if (::Std_obj::isOfType(basic,::hx::ClassOf< ::framework::flixel::group::FlxTypedSpriteGroup >())) {
HXLINE( 751)			return ( ( ::framework::flixel::group::FlxTypedGroup)(( ( ::framework::flixel::group::FlxTypedSpriteGroup)(basic) )->__Field(HX_("group",3f,b3,f4,99),::hx::paccDynamic)) );
            		}
HXLINE( 753)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxTypedGroup_obj,resolveGroup,return )


::hx::ObjectPtr< FlxTypedGroup_obj > FlxTypedGroup_obj::__new( ::Dynamic __o_maxSize) {
	::hx::ObjectPtr< FlxTypedGroup_obj > __this = new FlxTypedGroup_obj();
	__this->__construct(__o_maxSize);
	return __this;
}

::hx::ObjectPtr< FlxTypedGroup_obj > FlxTypedGroup_obj::__alloc(::hx::Ctx *_hx_ctx, ::Dynamic __o_maxSize) {
	FlxTypedGroup_obj *__this = (FlxTypedGroup_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxTypedGroup_obj), true, "framework.flixel.group.FlxTypedGroup"));
	*(void **)__this = FlxTypedGroup_obj::_hx_vtable;
	__this->__construct(__o_maxSize);
	return __this;
}

FlxTypedGroup_obj::FlxTypedGroup_obj()
{
}

void FlxTypedGroup_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxTypedGroup);
	HX_MARK_MEMBER_NAME(members,"members");
	HX_MARK_MEMBER_NAME(maxSize,"maxSize");
	HX_MARK_MEMBER_NAME(removedCount,"removedCount");
	HX_MARK_MEMBER_NAME(iterating,"iterating");
	HX_MARK_MEMBER_NAME(marker,"marker");
	HX_MARK_MEMBER_NAME(freeSlots,"freeSlots");
	HX_MARK_MEMBER_NAME(freeSlotsDirty,"freeSlotsDirty");
	HX_MARK_MEMBER_NAME(memberLookup,"memberLookup");
	HX_MARK_MEMBER_NAME(lookupDirty,"lookupDirty");
	HX_MARK_MEMBER_NAME(destroyScratch,"destroyScratch");
	HX_MARK_MEMBER_NAME(destroyScratchInUse,"destroyScratchInUse");
	 ::framework::flixel::FlxBasic_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void FlxTypedGroup_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(members,"members");
	HX_VISIT_MEMBER_NAME(maxSize,"maxSize");
	HX_VISIT_MEMBER_NAME(removedCount,"removedCount");
	HX_VISIT_MEMBER_NAME(iterating,"iterating");
	HX_VISIT_MEMBER_NAME(marker,"marker");
	HX_VISIT_MEMBER_NAME(freeSlots,"freeSlots");
	HX_VISIT_MEMBER_NAME(freeSlotsDirty,"freeSlotsDirty");
	HX_VISIT_MEMBER_NAME(memberLookup,"memberLookup");
	HX_VISIT_MEMBER_NAME(lookupDirty,"lookupDirty");
	HX_VISIT_MEMBER_NAME(destroyScratch,"destroyScratch");
	HX_VISIT_MEMBER_NAME(destroyScratchInUse,"destroyScratchInUse");
	 ::framework::flixel::FlxBasic_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val FlxTypedGroup_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"add") ) { return ::hx::Val( add_dyn() ); }
		break;
	case 4:
		if (HX_FIELD_EQ(inName,"sort") ) { return ::hx::Val( sort_dyn() ); }
		if (HX_FIELD_EQ(inName,"draw") ) { return ::hx::Val( draw_dyn() ); }
		if (HX_FIELD_EQ(inName,"kill") ) { return ::hx::Val( kill_dyn() ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"clear") ) { return ::hx::Val( clear_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"length") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( get_length() ); }
		if (HX_FIELD_EQ(inName,"marker") ) { return ::hx::Val( marker ); }
		if (HX_FIELD_EQ(inName,"insert") ) { return ::hx::Val( insert_dyn() ); }
		if (HX_FIELD_EQ(inName,"remove") ) { return ::hx::Val( remove_dyn() ); }
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		if (HX_FIELD_EQ(inName,"revive") ) { return ::hx::Val( revive_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"members") ) { return ::hx::Val( members ); }
		if (HX_FIELD_EQ(inName,"maxSize") ) { return ::hx::Val( maxSize ); }
		if (HX_FIELD_EQ(inName,"replace") ) { return ::hx::Val( replace_dyn() ); }
		if (HX_FIELD_EQ(inName,"recycle") ) { return ::hx::Val( recycle_dyn() ); }
		if (HX_FIELD_EQ(inName,"forEach") ) { return ::hx::Val( forEach_dyn() ); }
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
		if (HX_FIELD_EQ(inName,"compact") ) { return ::hx::Val( compact_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"iterator") ) { return ::hx::Val( iterator_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"iterating") ) { return ::hx::Val( iterating ); }
		if (HX_FIELD_EQ(inName,"freeSlots") ) { return ::hx::Val( freeSlots ); }
		if (HX_FIELD_EQ(inName,"countDead") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( get_countDead() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"get_length") ) { return ::hx::Val( get_length_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"lookupDirty") ) { return ::hx::Val( lookupDirty ); }
		if (HX_FIELD_EQ(inName,"set_maxSize") ) { return ::hx::Val( set_maxSize_dyn() ); }
		if (HX_FIELD_EQ(inName,"countLiving") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( get_countLiving() ); }
		if (HX_FIELD_EQ(inName,"killMembers") ) { return ::hx::Val( killMembers_dyn() ); }
		if (HX_FIELD_EQ(inName,"onMemberAdd") ) { return ::hx::Val( onMemberAdd_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"removedCount") ) { return ::hx::Val( removedCount ); }
		if (HX_FIELD_EQ(inName,"memberLookup") ) { return ::hx::Val( memberLookup ); }
		if (HX_FIELD_EQ(inName,"getFirstDead") ) { return ::hx::Val( getFirstDead_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"getFirstAlive") ) { return ::hx::Val( getFirstAlive_dyn() ); }
		if (HX_FIELD_EQ(inName,"get_countDead") ) { return ::hx::Val( get_countDead_dyn() ); }
		if (HX_FIELD_EQ(inName,"countExisting") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( get_countExisting() ); }
		if (HX_FIELD_EQ(inName,"reviveMembers") ) { return ::hx::Val( reviveMembers_dyn() ); }
		if (HX_FIELD_EQ(inName,"rebuildLookup") ) { return ::hx::Val( rebuildLookup_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"freeSlotsDirty") ) { return ::hx::Val( freeSlotsDirty ); }
		if (HX_FIELD_EQ(inName,"destroyScratch") ) { return ::hx::Val( destroyScratch ); }
		if (HX_FIELD_EQ(inName,"destroyMembers") ) { return ::hx::Val( destroyMembers_dyn() ); }
		if (HX_FIELD_EQ(inName,"getFirstHelper") ) { return ::hx::Val( getFirstHelper_dyn() ); }
		if (HX_FIELD_EQ(inName,"onMemberRemove") ) { return ::hx::Val( onMemberRemove_dyn() ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"get_countLiving") ) { return ::hx::Val( get_countLiving_dyn() ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"rebuildFreeSlots") ) { return ::hx::Val( rebuildFreeSlots_dyn() ); }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"destroyMembersNow") ) { return ::hx::Val( destroyMembersNow_dyn() ); }
		if (HX_FIELD_EQ(inName,"getFirstAvailable") ) { return ::hx::Val( getFirstAvailable_dyn() ); }
		if (HX_FIELD_EQ(inName,"get_countExisting") ) { return ::hx::Val( get_countExisting_dyn() ); }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"destroyScratchInUse") ) { return ::hx::Val( destroyScratchInUse ); }
	}
	return super::__Field(inName,inCallProp);
}

bool FlxTypedGroup_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 12:
		if (HX_FIELD_EQ(inName,"resolveGroup") ) { outValue = resolveGroup_dyn(); return true; }
	}
	return false;
}

::hx::Val FlxTypedGroup_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"marker") ) { marker=inValue.Cast< int >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"members") ) { members=inValue.Cast< ::cpp::VirtualArray >(); return inValue; }
		if (HX_FIELD_EQ(inName,"maxSize") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( set_maxSize(inValue.Cast< int >()) );maxSize=inValue.Cast< int >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"iterating") ) { iterating=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"freeSlots") ) { freeSlots=inValue.Cast< ::Array< int > >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"lookupDirty") ) { lookupDirty=inValue.Cast< bool >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"removedCount") ) { removedCount=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"memberLookup") ) { memberLookup=inValue.Cast<  ::haxe::ds::ObjectMap >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"freeSlotsDirty") ) { freeSlotsDirty=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"destroyScratch") ) { destroyScratch=inValue.Cast< ::cpp::VirtualArray >(); return inValue; }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"destroyScratchInUse") ) { destroyScratchInUse=inValue.Cast< bool >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxTypedGroup_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("members",d9,2c,70,1a));
	outFields->push(HX_("maxSize",85,f9,83,cc));
	outFields->push(HX_("length",e6,94,07,9f));
	outFields->push(HX_("removedCount",0f,f1,d9,13));
	outFields->push(HX_("iterating",b7,d5,61,93));
	outFields->push(HX_("marker",ba,75,70,ba));
	outFields->push(HX_("freeSlots",69,c4,a3,60));
	outFields->push(HX_("freeSlotsDirty",e9,5e,ac,cb));
	outFields->push(HX_("memberLookup",74,38,21,22));
	outFields->push(HX_("lookupDirty",38,e3,26,53));
	outFields->push(HX_("destroyScratch",60,2f,09,94));
	outFields->push(HX_("destroyScratchInUse",e2,c9,c5,a4));
	outFields->push(HX_("countLiving",58,d9,8a,30));
	outFields->push(HX_("countDead",13,d3,86,54));
	outFields->push(HX_("countExisting",7a,fe,ad,fe));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxTypedGroup_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /* ::cpp::VirtualArray */ ,(int)offsetof(FlxTypedGroup_obj,members),HX_("members",d9,2c,70,1a)},
	{::hx::fsInt,(int)offsetof(FlxTypedGroup_obj,maxSize),HX_("maxSize",85,f9,83,cc)},
	{::hx::fsInt,(int)offsetof(FlxTypedGroup_obj,removedCount),HX_("removedCount",0f,f1,d9,13)},
	{::hx::fsBool,(int)offsetof(FlxTypedGroup_obj,iterating),HX_("iterating",b7,d5,61,93)},
	{::hx::fsInt,(int)offsetof(FlxTypedGroup_obj,marker),HX_("marker",ba,75,70,ba)},
	{::hx::fsObject /* ::Array< int > */ ,(int)offsetof(FlxTypedGroup_obj,freeSlots),HX_("freeSlots",69,c4,a3,60)},
	{::hx::fsBool,(int)offsetof(FlxTypedGroup_obj,freeSlotsDirty),HX_("freeSlotsDirty",e9,5e,ac,cb)},
	{::hx::fsObject /*  ::haxe::ds::ObjectMap */ ,(int)offsetof(FlxTypedGroup_obj,memberLookup),HX_("memberLookup",74,38,21,22)},
	{::hx::fsBool,(int)offsetof(FlxTypedGroup_obj,lookupDirty),HX_("lookupDirty",38,e3,26,53)},
	{::hx::fsObject /* ::cpp::VirtualArray */ ,(int)offsetof(FlxTypedGroup_obj,destroyScratch),HX_("destroyScratch",60,2f,09,94)},
	{::hx::fsBool,(int)offsetof(FlxTypedGroup_obj,destroyScratchInUse),HX_("destroyScratchInUse",e2,c9,c5,a4)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxTypedGroup_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxTypedGroup_obj_sMemberFields[] = {
	HX_("members",d9,2c,70,1a),
	HX_("maxSize",85,f9,83,cc),
	HX_("removedCount",0f,f1,d9,13),
	HX_("iterating",b7,d5,61,93),
	HX_("marker",ba,75,70,ba),
	HX_("freeSlots",69,c4,a3,60),
	HX_("freeSlotsDirty",e9,5e,ac,cb),
	HX_("memberLookup",74,38,21,22),
	HX_("lookupDirty",38,e3,26,53),
	HX_("destroyScratch",60,2f,09,94),
	HX_("destroyScratchInUse",e2,c9,c5,a4),
	HX_("get_length",af,04,8f,8f),
	HX_("set_maxSize",a8,60,eb,5c),
	HX_("add",21,f2,49,00),
	HX_("insert",39,43,dd,9d),
	HX_("remove",44,9c,88,04),
	HX_("replace",34,48,28,ab),
	HX_("clear",8d,71,5b,48),
	HX_("destroyMembers",ff,1a,dc,86),
	HX_("destroyMembersNow",57,1f,f9,02),
	HX_("recycle",13,10,8c,37),
	HX_("sort",5e,27,58,4c),
	HX_("forEach",aa,29,be,c4),
	HX_("iterator",ee,49,9a,93),
	HX_("getFirstHelper",c8,00,8f,70),
	HX_("getFirstAvailable",af,ea,b3,05),
	HX_("getFirstAlive",b3,09,e2,bb),
	HX_("getFirstDead",7e,67,8b,08),
	HX_("get_countLiving",ef,90,6c,f1),
	HX_("get_countDead",ea,a6,ea,15),
	HX_("get_countExisting",d1,09,1e,05),
	HX_("update",09,86,05,87),
	HX_("draw",04,2c,70,42),
	HX_("killMembers",db,c4,63,c2),
	HX_("reviveMembers",04,7f,3d,f9),
	HX_("kill",9e,df,09,47),
	HX_("revive",55,fa,76,0a),
	HX_("destroy",fa,2c,86,24),
	HX_("onMemberAdd",c8,1e,95,da),
	HX_("onMemberRemove",fd,91,e3,ee),
	HX_("compact",a3,0b,69,83),
	HX_("rebuildFreeSlots",4e,4a,f2,56),
	HX_("rebuildLookup",75,ab,64,b2),
	::String(null()) };

::hx::Class FlxTypedGroup_obj::__mClass;

static ::String FlxTypedGroup_obj_sStaticFields[] = {
	HX_("resolveGroup",b3,f8,79,d2),
	::String(null())
};

void FlxTypedGroup_obj::__register()
{
	FlxTypedGroup_obj _hx_dummy;
	FlxTypedGroup_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("framework.flixel.group.FlxTypedGroup",d6,be,ab,53);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FlxTypedGroup_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FlxTypedGroup_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxTypedGroup_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxTypedGroup_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxTypedGroup_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxTypedGroup_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace framework
} // end namespace flixel
} // end namespace group
