// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxBasic
#include <gge/framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_group_FlxTypedGroup
#include <gge/framework/flixel/group/FlxTypedGroup.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_group_FlxTypedGroupIterator
#include <gge/framework/flixel/group/FlxTypedGroupIterator.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
#ifndef INCLUDED_haxe_IMap
#include <haxe/IMap.h>
#endif
#ifndef INCLUDED_haxe_ds_ObjectMap
#include <haxe/ds/ObjectMap.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_74321398241450bc_29_new,"gge.framework.flixel.group.FlxTypedGroup","new",0x3820b211,"gge.framework.flixel.group.FlxTypedGroup.new","gge/framework/flixel/group/FlxTypedGroup.hx",29,0x53e724bf)
HX_LOCAL_STACK_FRAME(_hx_pos_74321398241450bc_110_get_length,"gge.framework.flixel.group.FlxTypedGroup","get_length",0x0b712b1e,"gge.framework.flixel.group.FlxTypedGroup.get_length","gge/framework/flixel/group/FlxTypedGroup.hx",110,0x53e724bf)
HX_LOCAL_STACK_FRAME(_hx_pos_74321398241450bc_150_set_maxSize,"gge.framework.flixel.group.FlxTypedGroup","set_maxSize",0x46eadb59,"gge.framework.flixel.group.FlxTypedGroup.set_maxSize","gge/framework/flixel/group/FlxTypedGroup.hx",150,0x53e724bf)
HX_LOCAL_STACK_FRAME(_hx_pos_74321398241450bc_173_trimToMaxSize,"gge.framework.flixel.group.FlxTypedGroup","trimToMaxSize",0x402a10f9,"gge.framework.flixel.group.FlxTypedGroup.trimToMaxSize","gge/framework/flixel/group/FlxTypedGroup.hx",173,0x53e724bf)
HX_LOCAL_STACK_FRAME(_hx_pos_74321398241450bc_202_add,"gge.framework.flixel.group.FlxTypedGroup","add",0x3816d3d2,"gge.framework.flixel.group.FlxTypedGroup.add","gge/framework/flixel/group/FlxTypedGroup.hx",202,0x53e724bf)
HX_LOCAL_STACK_FRAME(_hx_pos_74321398241450bc_242_insert,"gge.framework.flixel.group.FlxTypedGroup","insert",0x7b91c628,"gge.framework.flixel.group.FlxTypedGroup.insert","gge/framework/flixel/group/FlxTypedGroup.hx",242,0x53e724bf)
HX_LOCAL_STACK_FRAME(_hx_pos_74321398241450bc_285_remove,"gge.framework.flixel.group.FlxTypedGroup","remove",0xe23d1f33,"gge.framework.flixel.group.FlxTypedGroup.remove","gge/framework/flixel/group/FlxTypedGroup.hx",285,0x53e724bf)
HX_LOCAL_STACK_FRAME(_hx_pos_74321398241450bc_330_contains,"gge.framework.flixel.group.FlxTypedGroup","contains",0x4289b6ce,"gge.framework.flixel.group.FlxTypedGroup.contains","gge/framework/flixel/group/FlxTypedGroup.hx",330,0x53e724bf)
HX_LOCAL_STACK_FRAME(_hx_pos_74321398241450bc_388_clear,"gge.framework.flixel.group.FlxTypedGroup","clear",0xb668e17e,"gge.framework.flixel.group.FlxTypedGroup.clear","gge/framework/flixel/group/FlxTypedGroup.hx",388,0x53e724bf)
HX_LOCAL_STACK_FRAME(_hx_pos_74321398241450bc_443_destroyMembers,"gge.framework.flixel.group.FlxTypedGroup","destroyMembers",0xbf43a4ee,"gge.framework.flixel.group.FlxTypedGroup.destroyMembers","gge/framework/flixel/group/FlxTypedGroup.hx",443,0x53e724bf)
HX_LOCAL_STACK_FRAME(_hx_pos_74321398241450bc_446_destroyMembersNow,"gge.framework.flixel.group.FlxTypedGroup","destroyMembersNow",0xf12734c8,"gge.framework.flixel.group.FlxTypedGroup.destroyMembersNow","gge/framework/flixel/group/FlxTypedGroup.hx",446,0x53e724bf)
HX_LOCAL_STACK_FRAME(_hx_pos_74321398241450bc_720_iterator,"gge.framework.flixel.group.FlxTypedGroup","iterator",0xa9a8a69d,"gge.framework.flixel.group.FlxTypedGroup.iterator","gge/framework/flixel/group/FlxTypedGroup.hx",720,0x53e724bf)
HX_LOCAL_STACK_FRAME(_hx_pos_74321398241450bc_924_update,"gge.framework.flixel.group.FlxTypedGroup","update",0x64ba08f8,"gge.framework.flixel.group.FlxTypedGroup.update","gge/framework/flixel/group/FlxTypedGroup.hx",924,0x53e724bf)
HX_LOCAL_STACK_FRAME(_hx_pos_74321398241450bc_955_draw,"gge.framework.flixel.group.FlxTypedGroup","draw",0xdde8c533,"gge.framework.flixel.group.FlxTypedGroup.draw","gge/framework/flixel/group/FlxTypedGroup.hx",955,0x53e724bf)
HX_LOCAL_STACK_FRAME(_hx_pos_74321398241450bc_1004_destroy,"gge.framework.flixel.group.FlxTypedGroup","destroy",0x44c43b2b,"gge.framework.flixel.group.FlxTypedGroup.destroy","gge/framework/flixel/group/FlxTypedGroup.hx",1004,0x53e724bf)
HX_LOCAL_STACK_FRAME(_hx_pos_74321398241450bc_1017_onMemberAdd,"gge.framework.flixel.group.FlxTypedGroup","onMemberAdd",0xc4949979,"gge.framework.flixel.group.FlxTypedGroup.onMemberAdd","gge/framework/flixel/group/FlxTypedGroup.hx",1017,0x53e724bf)
HX_LOCAL_STACK_FRAME(_hx_pos_74321398241450bc_1022_onMemberRemove,"gge.framework.flixel.group.FlxTypedGroup","onMemberRemove",0x274b1bec,"gge.framework.flixel.group.FlxTypedGroup.onMemberRemove","gge/framework/flixel/group/FlxTypedGroup.hx",1022,0x53e724bf)
HX_LOCAL_STACK_FRAME(_hx_pos_74321398241450bc_1026_onPendingAddQueued,"gge.framework.flixel.group.FlxTypedGroup","onPendingAddQueued",0x828fe40b,"gge.framework.flixel.group.FlxTypedGroup.onPendingAddQueued","gge/framework/flixel/group/FlxTypedGroup.hx",1026,0x53e724bf)
HX_LOCAL_STACK_FRAME(_hx_pos_74321398241450bc_1029_onPendingAddDiscarded,"gge.framework.flixel.group.FlxTypedGroup","onPendingAddDiscarded",0x67cf2aa5,"gge.framework.flixel.group.FlxTypedGroup.onPendingAddDiscarded","gge/framework/flixel/group/FlxTypedGroup.hx",1029,0x53e724bf)
HX_LOCAL_STACK_FRAME(_hx_pos_74321398241450bc_1033_hasPendingAdd,"gge.framework.flixel.group.FlxTypedGroup","hasPendingAdd",0xe0e4a2f5,"gge.framework.flixel.group.FlxTypedGroup.hasPendingAdd","gge/framework/flixel/group/FlxTypedGroup.hx",1033,0x53e724bf)
HX_LOCAL_STACK_FRAME(_hx_pos_74321398241450bc_1042_beginIteration,"gge.framework.flixel.group.FlxTypedGroup","beginIteration",0x68264923,"gge.framework.flixel.group.FlxTypedGroup.beginIteration","gge/framework/flixel/group/FlxTypedGroup.hx",1042,0x53e724bf)
HX_LOCAL_STACK_FRAME(_hx_pos_74321398241450bc_1045_endIteration,"gge.framework.flixel.group.FlxTypedGroup","endIteration",0x77efbf71,"gge.framework.flixel.group.FlxTypedGroup.endIteration","gge/framework/flixel/group/FlxTypedGroup.hx",1045,0x53e724bf)
HX_LOCAL_STACK_FRAME(_hx_pos_74321398241450bc_1052_flushIteration,"gge.framework.flixel.group.FlxTypedGroup","flushIteration",0x7a886528,"gge.framework.flixel.group.FlxTypedGroup.flushIteration","gge/framework/flixel/group/FlxTypedGroup.hx",1052,0x53e724bf)
HX_LOCAL_STACK_FRAME(_hx_pos_74321398241450bc_1090_discardSlot,"gge.framework.flixel.group.FlxTypedGroup","discardSlot",0x21f305ed,"gge.framework.flixel.group.FlxTypedGroup.discardSlot","gge/framework/flixel/group/FlxTypedGroup.hx",1090,0x53e724bf)
HX_LOCAL_STACK_FRAME(_hx_pos_74321398241450bc_1107_purgeDestroyed,"gge.framework.flixel.group.FlxTypedGroup","purgeDestroyed",0xd94cba1d,"gge.framework.flixel.group.FlxTypedGroup.purgeDestroyed","gge/framework/flixel/group/FlxTypedGroup.hx",1107,0x53e724bf)
HX_LOCAL_STACK_FRAME(_hx_pos_74321398241450bc_1130_compact,"gge.framework.flixel.group.FlxTypedGroup","compact",0xa3a719d4,"gge.framework.flixel.group.FlxTypedGroup.compact","gge/framework/flixel/group/FlxTypedGroup.hx",1130,0x53e724bf)
HX_LOCAL_STACK_FRAME(_hx_pos_74321398241450bc_1155_rebuildFreeSlots,"gge.framework.flixel.group.FlxTypedGroup","rebuildFreeSlots",0x1fc36dfd,"gge.framework.flixel.group.FlxTypedGroup.rebuildFreeSlots","gge/framework/flixel/group/FlxTypedGroup.hx",1155,0x53e724bf)
HX_LOCAL_STACK_FRAME(_hx_pos_74321398241450bc_1164_rebuildLookup,"gge.framework.flixel.group.FlxTypedGroup","rebuildLookup",0xb73cf466,"gge.framework.flixel.group.FlxTypedGroup.rebuildLookup","gge/framework/flixel/group/FlxTypedGroup.hx",1164,0x53e724bf)
namespace gge{
namespace framework{
namespace flixel{
namespace group{

void FlxTypedGroup_obj::__construct( ::Dynamic __o_maxSize){
            		 ::Dynamic maxSize = __o_maxSize;
            		if (::hx::IsNull(__o_maxSize)) maxSize = 0;
            	HX_STACKFRAME(&_hx_pos_74321398241450bc_29_new)
HXLINE(  93)		this->destroyScratchInUse = false;
HXLINE(  92)		this->destroyScratch = ::cpp::VirtualArray_obj::__new(0);
HXLINE(  90)		this->lookupDirty = false;
HXLINE(  88)		this->freeSlotsDirty = false;
HXLINE(  87)		this->freeSlots = ::Array_obj< int >::__new(0);
HXLINE(  73)		this->purgingDestroyed = false;
HXLINE(  72)		this->destroyingMembers = false;
HXLINE(  71)		this->clearing = false;
HXLINE(  68)		this->pendingMaxSizeTrim = false;
HXLINE(  67)		this->pendingAddPositions = ::Array_obj< int >::__new(0);
HXLINE(  66)		this->pendingAddObjects = ::cpp::VirtualArray_obj::__new(0);
HXLINE(  62)		this->availableCursor = 0;
HXLINE(  59)		this->marker = 0;
HXLINE(  52)		this->iterationDepth = 0;
HXLINE(  48)		this->removedCount = 0;
HXLINE(  31)		this->members = ::cpp::VirtualArray_obj::__new(0);
HXLINE(  99)		super::__construct();
HXLINE( 101)		int _hx_tmp;
HXDLIN( 101)		if (::hx::IsGreater( maxSize,0 )) {
HXLINE( 101)			_hx_tmp = ( (int)(maxSize) );
            		}
            		else {
HXLINE( 101)			_hx_tmp = 0;
            		}
HXDLIN( 101)		this->set_maxSize(_hx_tmp);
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
	if (inClassId<=(int)0x2b0e8871) {
		return inClassId==(int)0x00000001 || inClassId==(int)0x2b0e8871;
	} else {
		return inClassId==(int)0x763b3231;
	}
}

int FlxTypedGroup_obj::get_length(){
            	HX_STACKFRAME(&_hx_pos_74321398241450bc_110_get_length)
HXLINE( 111)		if (::hx::IsNull( this->members )) {
HXLINE( 111)			return 0;
            		}
HXLINE( 112)		if ((this->iterationDepth <= 0)) {
HXLINE( 114)			if (!(this->purgingDestroyed)) {
HXLINE( 114)				this->purgeDestroyed();
            			}
HXLINE( 115)			bool _hx_tmp;
HXDLIN( 115)			if (!(this->purgingDestroyed)) {
HXLINE( 115)				_hx_tmp = (this->removedCount != 0);
            			}
            			else {
HXLINE( 115)				_hx_tmp = false;
            			}
HXDLIN( 115)			if (_hx_tmp) {
HXLINE( 115)				this->compact();
            			}
HXLINE( 116)			return (this->members->get_length() - this->removedCount);
            		}
HXLINE( 120)		int count = 0;
HXLINE( 121)		{
HXLINE( 121)			int _g = 0;
HXDLIN( 121)			::cpp::VirtualArray _g1 = this->members;
HXDLIN( 121)			while((_g < _g1->get_length())){
HXLINE( 121)				 ::Dynamic member = _g1->__get(_g);
HXDLIN( 121)				_g = (_g + 1);
HXLINE( 122)				bool _hx_tmp1;
HXDLIN( 122)				if (::hx::IsNotNull( member )) {
HXLINE( 122)					_hx_tmp1 = !(( ( ::gge::framework::flixel::FlxBasic)(member) )->destroyed);
            				}
            				else {
HXLINE( 122)					_hx_tmp1 = false;
            				}
HXDLIN( 122)				if (_hx_tmp1) {
HXLINE( 122)					count = (count + 1);
            				}
            			}
            		}
HXLINE( 124)		return (count + this->pendingAddObjects->get_length());
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypedGroup_obj,get_length,return )

int FlxTypedGroup_obj::set_maxSize(int value){
            	HX_STACKFRAME(&_hx_pos_74321398241450bc_150_set_maxSize)
HXLINE( 151)		int _hx_tmp;
HXDLIN( 151)		if ((value > 0)) {
HXLINE( 151)			_hx_tmp = value;
            		}
            		else {
HXLINE( 151)			_hx_tmp = 0;
            		}
HXDLIN( 151)		this->maxSize = _hx_tmp;
HXLINE( 153)		bool _hx_tmp1;
HXDLIN( 153)		bool _hx_tmp2;
HXDLIN( 153)		if ((this->maxSize != 0)) {
HXLINE( 153)			_hx_tmp2 = ::hx::IsNull( this->members );
            		}
            		else {
HXLINE( 153)			_hx_tmp2 = true;
            		}
HXDLIN( 153)		if (!(_hx_tmp2)) {
HXLINE( 153)			_hx_tmp1 = this->destroyed;
            		}
            		else {
HXLINE( 153)			_hx_tmp1 = true;
            		}
HXDLIN( 153)		if (_hx_tmp1) {
HXLINE( 154)			if ((this->maxSize == 0)) {
HXLINE( 155)				this->marker = 0;
HXLINE( 156)				this->pendingMaxSizeTrim = false;
            			}
HXLINE( 158)			return this->maxSize;
            		}
HXLINE( 161)		if ((this->iterationDepth > 0)) {
HXLINE( 163)			this->pendingMaxSizeTrim = true;
HXLINE( 164)			return this->maxSize;
            		}
HXLINE( 167)		this->pendingMaxSizeTrim = false;
HXLINE( 168)		this->trimToMaxSize();
HXLINE( 169)		return this->maxSize;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTypedGroup_obj,set_maxSize,return )

void FlxTypedGroup_obj::trimToMaxSize(){
            	HX_STACKFRAME(&_hx_pos_74321398241450bc_173_trimToMaxSize)
HXLINE( 174)		bool _hx_tmp;
HXDLIN( 174)		bool _hx_tmp1;
HXDLIN( 174)		if ((this->maxSize > 0)) {
HXLINE( 174)			_hx_tmp1 = ::hx::IsNull( this->members );
            		}
            		else {
HXLINE( 174)			_hx_tmp1 = true;
            		}
HXDLIN( 174)		if (!(_hx_tmp1)) {
HXLINE( 174)			_hx_tmp = this->destroyed;
            		}
            		else {
HXLINE( 174)			_hx_tmp = true;
            		}
HXDLIN( 174)		if (_hx_tmp) {
HXLINE( 174)			return;
            		}
HXLINE( 176)		this->purgeDestroyed();
HXLINE( 177)		if ((this->removedCount != 0)) {
HXLINE( 177)			this->compact();
            		}
HXLINE( 179)		while((this->members->get_length() > this->maxSize)){
HXLINE( 180)			 ::Dynamic basic = this->members->pop();
HXLINE( 181)			if (::hx::IsNull( basic )) {
HXLINE( 181)				continue;
            			}
HXLINE( 182)			if (::hx::IsNotNull( this->memberLookup )) {
HXLINE( 182)				this->memberLookup->remove(basic);
            			}
HXLINE( 183)			this->onMemberRemove(basic);
HXLINE( 185)			bool _hx_tmp2;
HXDLIN( 185)			if (!(( ( ::gge::framework::flixel::FlxBasic)(basic) )->destroyed)) {
HXLINE( 185)				bool _hx_tmp3;
HXDLIN( 185)				if (!(( ( ::gge::framework::flixel::FlxBasic)(basic) )->destroyed)) {
HXLINE( 185)					_hx_tmp3 = (( ( ::gge::framework::flixel::FlxBasic)(basic) )->groupMembershipCount > 0);
            				}
            				else {
HXLINE( 185)					_hx_tmp3 = false;
            				}
HXDLIN( 185)				_hx_tmp2 = !(_hx_tmp3);
            			}
            			else {
HXLINE( 185)				_hx_tmp2 = false;
            			}
HXDLIN( 185)			if (_hx_tmp2) {
HXLINE( 185)				( ( ::gge::framework::flixel::FlxBasic)(basic) )->destroy();
            			}
            		}
HXLINE( 189)		this->freeSlotsDirty = true;
HXLINE( 190)		this->lookupDirty = true;
HXLINE( 191)		if ((this->marker >= this->members->get_length())) {
HXLINE( 191)			this->marker = 0;
            		}
HXLINE( 192)		if ((this->availableCursor >= this->members->get_length())) {
HXLINE( 192)			this->availableCursor = 0;
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypedGroup_obj,trimToMaxSize,(void))

 ::Dynamic FlxTypedGroup_obj::add( ::Dynamic object){
            	HX_GC_STACKFRAME(&_hx_pos_74321398241450bc_202_add)
HXLINE( 203)		bool _hx_tmp;
HXDLIN( 203)		bool _hx_tmp1;
HXDLIN( 203)		bool _hx_tmp2;
HXDLIN( 203)		bool _hx_tmp3;
HXDLIN( 203)		if (::hx::IsNotNull( object )) {
HXLINE( 203)			_hx_tmp3 = ( ( ::gge::framework::flixel::FlxBasic)(object) )->destroyed;
            		}
            		else {
HXLINE( 203)			_hx_tmp3 = true;
            		}
HXDLIN( 203)		if (!(_hx_tmp3)) {
HXLINE( 203)			_hx_tmp2 = this->destroyed;
            		}
            		else {
HXLINE( 203)			_hx_tmp2 = true;
            		}
HXDLIN( 203)		if (!(_hx_tmp2)) {
HXLINE( 203)			_hx_tmp1 = this->clearing;
            		}
            		else {
HXLINE( 203)			_hx_tmp1 = true;
            		}
HXDLIN( 203)		if (!(_hx_tmp1)) {
HXLINE( 203)			_hx_tmp = this->destroyingMembers;
            		}
            		else {
HXLINE( 203)			_hx_tmp = true;
            		}
HXDLIN( 203)		if (_hx_tmp) {
HXLINE( 203)			return null();
            		}
HXLINE( 206)		if (this->lookupDirty) {
HXLINE( 206)			this->rebuildLookup();
            		}
HXLINE( 207)		if (::hx::IsNull( this->memberLookup )) {
HXLINE( 207)			this->memberLookup =  ::haxe::ds::ObjectMap_obj::__alloc( HX_CTX );
            		}
HXLINE( 210)		bool _hx_tmp4;
HXDLIN( 210)		if (!(this->memberLookup->exists(object))) {
HXLINE( 210)			_hx_tmp4 = this->hasPendingAdd(object);
            		}
            		else {
HXLINE( 210)			_hx_tmp4 = true;
            		}
HXDLIN( 210)		if (_hx_tmp4) {
HXLINE( 210)			return object;
            		}
HXLINE( 212)		bool _hx_tmp5;
HXDLIN( 212)		if ((this->maxSize > 0)) {
HXLINE( 212)			int _hx_tmp6;
HXDLIN( 212)			if (::hx::IsNull( this->members )) {
HXLINE( 212)				_hx_tmp6 = 0;
            			}
            			else {
HXLINE( 212)				_hx_tmp6 = (this->members->get_length() - this->removedCount);
            			}
HXDLIN( 212)			_hx_tmp5 = ((_hx_tmp6 + this->pendingAddObjects->get_length()) >= this->maxSize);
            		}
            		else {
HXLINE( 212)			_hx_tmp5 = false;
            		}
HXDLIN( 212)		if (_hx_tmp5) {
HXLINE( 213)			bool _hx_tmp7;
HXDLIN( 213)			if ((this->iterationDepth <= 0)) {
HXLINE( 213)				_hx_tmp7 = !(this->purgingDestroyed);
            			}
            			else {
HXLINE( 213)				_hx_tmp7 = false;
            			}
HXDLIN( 213)			if (_hx_tmp7) {
HXLINE( 213)				this->purgeDestroyed();
            			}
HXLINE( 214)			int _hx_tmp8;
HXDLIN( 214)			if (::hx::IsNull( this->members )) {
HXLINE( 214)				_hx_tmp8 = 0;
            			}
            			else {
HXLINE( 214)				_hx_tmp8 = (this->members->get_length() - this->removedCount);
            			}
HXDLIN( 214)			if (((_hx_tmp8 + this->pendingAddObjects->get_length()) >= this->maxSize)) {
HXLINE( 214)				return object;
            			}
            		}
HXLINE( 217)		if ((this->iterationDepth > 0)) {
HXLINE( 219)			this->pendingAddObjects->push(object);
HXLINE( 220)			this->pendingAddPositions->push(-1);
HXLINE( 221)			this->onPendingAddQueued(object);
HXLINE( 222)			return object;
            		}
HXLINE( 225)		if (this->freeSlotsDirty) {
HXLINE( 225)			this->rebuildFreeSlots();
            		}
HXLINE( 226)		int slot;
HXLINE( 227)		if ((this->freeSlots->length > 0)) {
HXLINE( 228)			slot = ( (int)(this->freeSlots->pop()) );
HXLINE( 229)			this->members->set(slot,object);
HXLINE( 230)			if ((this->removedCount > 0)) {
HXLINE( 230)				this->removedCount--;
            			}
            		}
            		else {
HXLINE( 232)			this->members->push(object);
HXLINE( 233)			slot = (this->members->get_length() - 1);
            		}
HXLINE( 236)		this->memberLookup->set(object,slot);
HXLINE( 237)		this->onMemberAdd(object);
HXLINE( 238)		return object;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTypedGroup_obj,add,return )

 ::Dynamic FlxTypedGroup_obj::insert(int position, ::Dynamic object){
            	HX_GC_STACKFRAME(&_hx_pos_74321398241450bc_242_insert)
HXLINE( 243)		bool _hx_tmp;
HXDLIN( 243)		bool _hx_tmp1;
HXDLIN( 243)		bool _hx_tmp2;
HXDLIN( 243)		bool _hx_tmp3;
HXDLIN( 243)		if (::hx::IsNotNull( object )) {
HXLINE( 243)			_hx_tmp3 = ( ( ::gge::framework::flixel::FlxBasic)(object) )->destroyed;
            		}
            		else {
HXLINE( 243)			_hx_tmp3 = true;
            		}
HXDLIN( 243)		if (!(_hx_tmp3)) {
HXLINE( 243)			_hx_tmp2 = this->destroyed;
            		}
            		else {
HXLINE( 243)			_hx_tmp2 = true;
            		}
HXDLIN( 243)		if (!(_hx_tmp2)) {
HXLINE( 243)			_hx_tmp1 = this->clearing;
            		}
            		else {
HXLINE( 243)			_hx_tmp1 = true;
            		}
HXDLIN( 243)		if (!(_hx_tmp1)) {
HXLINE( 243)			_hx_tmp = this->destroyingMembers;
            		}
            		else {
HXLINE( 243)			_hx_tmp = true;
            		}
HXDLIN( 243)		if (_hx_tmp) {
HXLINE( 243)			return null();
            		}
HXLINE( 244)		if (this->lookupDirty) {
HXLINE( 244)			this->rebuildLookup();
            		}
HXLINE( 245)		if (::hx::IsNull( this->memberLookup )) {
HXLINE( 245)			this->memberLookup =  ::haxe::ds::ObjectMap_obj::__alloc( HX_CTX );
            		}
HXLINE( 246)		bool _hx_tmp4;
HXDLIN( 246)		if (!(this->memberLookup->exists(object))) {
HXLINE( 246)			_hx_tmp4 = this->hasPendingAdd(object);
            		}
            		else {
HXLINE( 246)			_hx_tmp4 = true;
            		}
HXDLIN( 246)		if (_hx_tmp4) {
HXLINE( 246)			return object;
            		}
HXLINE( 247)		bool _hx_tmp5;
HXDLIN( 247)		if ((this->maxSize > 0)) {
HXLINE( 247)			int _hx_tmp6;
HXDLIN( 247)			if (::hx::IsNull( this->members )) {
HXLINE( 247)				_hx_tmp6 = 0;
            			}
            			else {
HXLINE( 247)				_hx_tmp6 = (this->members->get_length() - this->removedCount);
            			}
HXDLIN( 247)			_hx_tmp5 = ((_hx_tmp6 + this->pendingAddObjects->get_length()) >= this->maxSize);
            		}
            		else {
HXLINE( 247)			_hx_tmp5 = false;
            		}
HXDLIN( 247)		if (_hx_tmp5) {
HXLINE( 248)			bool _hx_tmp7;
HXDLIN( 248)			if ((this->iterationDepth <= 0)) {
HXLINE( 248)				_hx_tmp7 = !(this->purgingDestroyed);
            			}
            			else {
HXLINE( 248)				_hx_tmp7 = false;
            			}
HXDLIN( 248)			if (_hx_tmp7) {
HXLINE( 248)				this->purgeDestroyed();
            			}
HXLINE( 249)			int _hx_tmp8;
HXDLIN( 249)			if (::hx::IsNull( this->members )) {
HXLINE( 249)				_hx_tmp8 = 0;
            			}
            			else {
HXLINE( 249)				_hx_tmp8 = (this->members->get_length() - this->removedCount);
            			}
HXDLIN( 249)			if (((_hx_tmp8 + this->pendingAddObjects->get_length()) >= this->maxSize)) {
HXLINE( 249)				return object;
            			}
            		}
HXLINE( 252)		if ((this->iterationDepth > 0)) {
HXLINE( 254)			this->pendingAddObjects->push(object);
HXLINE( 255)			int _hx_tmp9;
HXDLIN( 255)			if ((position < 0)) {
HXLINE( 255)				_hx_tmp9 = 0;
            			}
            			else {
HXLINE( 255)				_hx_tmp9 = position;
            			}
HXDLIN( 255)			this->pendingAddPositions->push(_hx_tmp9);
HXLINE( 256)			this->onPendingAddQueued(object);
HXLINE( 257)			return object;
            		}
HXLINE( 260)		bool _hx_tmp10;
HXDLIN( 260)		bool _hx_tmp11;
HXDLIN( 260)		if ((position >= 0)) {
HXLINE( 260)			_hx_tmp11 = (position < this->members->get_length());
            		}
            		else {
HXLINE( 260)			_hx_tmp11 = false;
            		}
HXDLIN( 260)		if (_hx_tmp11) {
HXLINE( 260)			_hx_tmp10 = ::hx::IsNull( this->members->__get(position) );
            		}
            		else {
HXLINE( 260)			_hx_tmp10 = false;
            		}
HXDLIN( 260)		if (_hx_tmp10) {
HXLINE( 261)			this->members->set(position,object);
HXLINE( 262)			if ((this->removedCount > 0)) {
HXLINE( 262)				this->removedCount--;
            			}
HXLINE( 263)			if (!(this->freeSlotsDirty)) {
HXLINE( 263)				this->freeSlots->remove(position);
            			}
HXLINE( 264)			this->memberLookup->set(object,position);
            		}
            		else {
HXLINE( 266)			int clamped;
HXDLIN( 266)			if ((position < 0)) {
HXLINE( 266)				clamped = 0;
            			}
            			else {
HXLINE( 266)				if ((position > this->members->get_length())) {
HXLINE( 266)					clamped = this->members->get_length();
            				}
            				else {
HXLINE( 266)					clamped = position;
            				}
            			}
HXLINE( 267)			this->members->insert(clamped,object);
HXLINE( 269)			this->freeSlotsDirty = true;
HXLINE( 270)			this->lookupDirty = true;
HXLINE( 271)			this->marker = 0;
HXLINE( 272)			this->availableCursor = 0;
            		}
HXLINE( 275)		this->onMemberAdd(object);
HXLINE( 276)		return object;
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxTypedGroup_obj,insert,return )

 ::Dynamic FlxTypedGroup_obj::remove( ::Dynamic object,::hx::Null< bool >  __o_splice){
            		bool splice = __o_splice.Default(false);
            	HX_STACKFRAME(&_hx_pos_74321398241450bc_285_remove)
HXLINE( 286)		bool _hx_tmp;
HXDLIN( 286)		if (::hx::IsNotNull( this->members )) {
HXLINE( 286)			_hx_tmp = ::hx::IsNull( object );
            		}
            		else {
HXLINE( 286)			_hx_tmp = true;
            		}
HXDLIN( 286)		if (_hx_tmp) {
HXLINE( 286)			return null();
            		}
HXLINE( 289)		if ((this->pendingAddObjects->get_length() > 0)) {
HXLINE( 290)			int _g = 0;
HXDLIN( 290)			int _g1 = this->pendingAddObjects->get_length();
HXDLIN( 290)			while((_g < _g1)){
HXLINE( 290)				_g = (_g + 1);
HXDLIN( 290)				int index = (_g - 1);
HXLINE( 291)				if (::hx::IsEq( this->pendingAddObjects->__get(index),object )) {
HXLINE( 292)					this->pendingAddObjects->splice(index,1);
HXLINE( 293)					this->pendingAddPositions->removeRange(index,1);
HXLINE( 294)					this->onPendingAddDiscarded(object);
HXLINE( 295)					return object;
            				}
            			}
            		}
HXLINE( 300)		if (this->lookupDirty) {
HXLINE( 300)			this->rebuildLookup();
            		}
HXLINE( 301)		if (::hx::IsNull( this->memberLookup )) {
HXLINE( 301)			return null();
            		}
HXLINE( 303)		 ::Dynamic lookup = this->memberLookup->get(object);
HXLINE( 304)		if (::hx::IsNull( lookup )) {
HXLINE( 304)			return null();
            		}
HXLINE( 305)		int index1 = ::Std_obj::_hx_int(( (Float)(lookup) ));
HXLINE( 307)		bool _hx_tmp1;
HXDLIN( 307)		bool _hx_tmp2;
HXDLIN( 307)		if ((index1 >= 0)) {
HXLINE( 307)			_hx_tmp2 = (index1 >= this->members->get_length());
            		}
            		else {
HXLINE( 307)			_hx_tmp2 = true;
            		}
HXDLIN( 307)		if (!(_hx_tmp2)) {
HXLINE( 307)			_hx_tmp1 = ::hx::IsNotEq( this->members->__get(index1),object );
            		}
            		else {
HXLINE( 307)			_hx_tmp1 = true;
            		}
HXDLIN( 307)		if (_hx_tmp1) {
HXLINE( 307)			return null();
            		}
HXLINE( 312)		bool _hx_tmp3;
HXDLIN( 312)		if (splice) {
HXLINE( 312)			_hx_tmp3 = (this->iterationDepth <= 0);
            		}
            		else {
HXLINE( 312)			_hx_tmp3 = false;
            		}
HXDLIN( 312)		if (_hx_tmp3) {
HXLINE( 313)			this->members->splice(index1,1);
HXLINE( 314)			this->freeSlotsDirty = true;
HXLINE( 315)			this->lookupDirty = true;
HXLINE( 316)			this->marker = 0;
HXLINE( 317)			this->availableCursor = 0;
            		}
            		else {
HXLINE( 319)			this->members->set(index1,null());
HXLINE( 320)			this->removedCount++;
HXLINE( 321)			if (!(this->freeSlotsDirty)) {
HXLINE( 321)				this->freeSlots->push(index1);
            			}
            		}
HXLINE( 324)		this->memberLookup->remove(object);
HXLINE( 325)		this->onMemberRemove(object);
HXLINE( 326)		return object;
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxTypedGroup_obj,remove,return )

bool FlxTypedGroup_obj::contains( ::Dynamic object){
            	HX_STACKFRAME(&_hx_pos_74321398241450bc_330_contains)
HXLINE( 331)		bool _hx_tmp;
HXDLIN( 331)		bool _hx_tmp1;
HXDLIN( 331)		if (::hx::IsNotNull( this->members )) {
HXLINE( 331)			_hx_tmp1 = ::hx::IsNull( object );
            		}
            		else {
HXLINE( 331)			_hx_tmp1 = true;
            		}
HXDLIN( 331)		if (!(_hx_tmp1)) {
HXLINE( 331)			_hx_tmp = ( ( ::gge::framework::flixel::FlxBasic)(object) )->destroyed;
            		}
            		else {
HXLINE( 331)			_hx_tmp = true;
            		}
HXDLIN( 331)		if (_hx_tmp) {
HXLINE( 331)			return false;
            		}
HXLINE( 332)		if (this->hasPendingAdd(object)) {
HXLINE( 332)			return true;
            		}
HXLINE( 333)		if (this->lookupDirty) {
HXLINE( 333)			this->rebuildLookup();
            		}
HXLINE( 334)		if (::hx::IsNotNull( this->memberLookup )) {
HXLINE( 334)			return this->memberLookup->exists(object);
            		}
            		else {
HXLINE( 334)			return false;
            		}
HXDLIN( 334)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTypedGroup_obj,contains,return )

void FlxTypedGroup_obj::clear(){
            	HX_STACKFRAME(&_hx_pos_74321398241450bc_388_clear)
HXLINE( 389)		if (::hx::IsNull( this->members )) {
HXLINE( 389)			return;
            		}
HXLINE( 390)		bool _hx_tmp;
HXDLIN( 390)		bool _hx_tmp1;
HXDLIN( 390)		if ((this->members->get_length() == 0)) {
HXLINE( 390)			_hx_tmp1 = (this->removedCount == 0);
            		}
            		else {
HXLINE( 390)			_hx_tmp1 = false;
            		}
HXDLIN( 390)		if (_hx_tmp1) {
HXLINE( 390)			_hx_tmp = (this->pendingAddObjects->get_length() == 0);
            		}
            		else {
HXLINE( 390)			_hx_tmp = false;
            		}
HXDLIN( 390)		if (_hx_tmp) {
HXLINE( 391)			this->freeSlots->resize(0);
HXLINE( 392)			this->freeSlotsDirty = false;
HXLINE( 393)			this->memberLookup = null();
HXLINE( 394)			this->lookupDirty = false;
HXLINE( 395)			this->marker = 0;
HXLINE( 396)			this->availableCursor = 0;
HXLINE( 397)			this->pendingMaxSizeTrim = false;
HXLINE( 398)			return;
            		}
HXLINE( 400)		if (this->clearing) {
HXLINE( 400)			return;
            		}
HXLINE( 402)		this->clearing = true;
HXLINE( 403)		this->beginIteration();
HXLINE( 404)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 405)			int count = this->members->get_length();
HXLINE( 406)			int index = 0;
HXLINE( 407)			while(true){
HXLINE( 407)				bool _hx_tmp2;
HXDLIN( 407)				if ((index < count)) {
HXLINE( 407)					_hx_tmp2 = (index < this->members->get_length());
            				}
            				else {
HXLINE( 407)					_hx_tmp2 = false;
            				}
HXDLIN( 407)				if (!(_hx_tmp2)) {
HXLINE( 407)					goto _hx_goto_11;
            				}
HXLINE( 408)				index = (index + 1);
HXDLIN( 408)				int slot = (index - 1);
HXLINE( 409)				 ::Dynamic member = this->members->__get(slot);
HXLINE( 410)				this->members->set(slot,null());
HXLINE( 411)				if (::hx::IsNull( member )) {
HXLINE( 411)					continue;
            				}
HXLINE( 412)				bool _hx_tmp3;
HXDLIN( 412)				if (::hx::IsNotNull( this->memberLookup )) {
HXLINE( 412)					_hx_tmp3 = !(this->lookupDirty);
            				}
            				else {
HXLINE( 412)					_hx_tmp3 = false;
            				}
HXDLIN( 412)				if (_hx_tmp3) {
HXLINE( 412)					this->memberLookup->remove(member);
            				}
HXLINE( 413)				this->onMemberRemove(member);
            			}
            			_hx_goto_11:;
HXLINE( 416)			this->members->resize(0);
HXLINE( 417)			this->removedCount = 0;
HXLINE( 418)			this->freeSlots->resize(0);
HXLINE( 419)			this->freeSlotsDirty = false;
HXLINE( 420)			this->memberLookup = null();
HXLINE( 421)			this->lookupDirty = false;
HXLINE( 423)			this->marker = 0;
HXLINE( 424)			this->availableCursor = 0;
HXLINE( 425)			{
HXLINE( 425)				int _g = 0;
HXDLIN( 425)				::cpp::VirtualArray _g1 = this->pendingAddObjects;
HXDLIN( 425)				while((_g < _g1->get_length())){
HXLINE( 425)					 ::Dynamic pending = _g1->__get(_g);
HXDLIN( 425)					_g = (_g + 1);
HXDLIN( 425)					this->onPendingAddDiscarded(pending);
            				}
            			}
HXLINE( 426)			this->pendingAddObjects->resize(0);
HXLINE( 427)			this->pendingAddPositions->resize(0);
HXLINE( 428)			this->pendingMaxSizeTrim = false;
HXLINE( 429)			this->clearing = false;
HXLINE( 430)			this->endIteration();
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g2 = _hx_e;
HXLINE( 431)				{
HXLINE( 431)					null();
            				}
HXLINE( 432)				this->clearing = false;
HXLINE( 433)				this->endIteration();
HXLINE( 434)				HX_STACK_DO_THROW(_g2);
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypedGroup_obj,clear,(void))

void FlxTypedGroup_obj::destroyMembers(){
            	HX_STACKFRAME(&_hx_pos_74321398241450bc_443_destroyMembers)
HXDLIN( 443)		this->destroyMembersNow();
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypedGroup_obj,destroyMembers,(void))

void FlxTypedGroup_obj::destroyMembersNow(){
            	HX_STACKFRAME(&_hx_pos_74321398241450bc_446_destroyMembersNow)
HXLINE( 447)		bool _hx_tmp;
HXDLIN( 447)		bool _hx_tmp1;
HXDLIN( 447)		if (::hx::IsNotNull( this->members )) {
HXLINE( 447)			_hx_tmp1 = this->destroyingMembers;
            		}
            		else {
HXLINE( 447)			_hx_tmp1 = true;
            		}
HXDLIN( 447)		if (!(_hx_tmp1)) {
HXLINE( 447)			_hx_tmp = this->clearing;
            		}
            		else {
HXLINE( 447)			_hx_tmp = true;
            		}
HXDLIN( 447)		if (_hx_tmp) {
HXLINE( 447)			return;
            		}
HXLINE( 450)		bool useScratch = !(this->destroyScratchInUse);
HXLINE( 451)		::cpp::VirtualArray snapshot;
HXDLIN( 451)		if (useScratch) {
HXLINE( 451)			snapshot = this->destroyScratch;
            		}
            		else {
HXLINE( 451)			snapshot = this->members->copy();
            		}
HXLINE( 452)		if (useScratch) {
HXLINE( 452)			this->destroyScratchInUse = true;
            		}
HXLINE( 453)		snapshot->resize(0);
HXLINE( 454)		{
HXLINE( 454)			int _g = 0;
HXDLIN( 454)			::cpp::VirtualArray _g1 = this->members;
HXDLIN( 454)			while((_g < _g1->get_length())){
HXLINE( 454)				 ::Dynamic member = _g1->__get(_g);
HXDLIN( 454)				_g = (_g + 1);
HXLINE( 455)				bool _hx_tmp2;
HXDLIN( 455)				if (::hx::IsNotNull( member )) {
HXLINE( 455)					_hx_tmp2 = !(( ( ::gge::framework::flixel::FlxBasic)(member) )->destroyed);
            				}
            				else {
HXLINE( 455)					_hx_tmp2 = false;
            				}
HXDLIN( 455)				if (_hx_tmp2) {
HXLINE( 455)					snapshot->push(member);
            				}
            			}
            		}
HXLINE( 458)		this->destroyingMembers = true;
HXLINE( 459)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 463)			this->clear();
HXLINE( 464)			{
HXLINE( 464)				int _g2 = 0;
HXDLIN( 464)				while((_g2 < snapshot->get_length())){
HXLINE( 464)					 ::Dynamic member1 = snapshot->__get(_g2);
HXDLIN( 464)					_g2 = (_g2 + 1);
HXLINE( 465)					bool _hx_tmp3;
HXDLIN( 465)					bool _hx_tmp4;
HXDLIN( 465)					if (::hx::IsNotNull( member1 )) {
HXLINE( 465)						_hx_tmp4 = !(( ( ::gge::framework::flixel::FlxBasic)(member1) )->destroyed);
            					}
            					else {
HXLINE( 465)						_hx_tmp4 = false;
            					}
HXDLIN( 465)					if (_hx_tmp4) {
HXLINE( 465)						bool _hx_tmp5;
HXDLIN( 465)						if (!(( ( ::gge::framework::flixel::FlxBasic)(member1) )->destroyed)) {
HXLINE( 465)							_hx_tmp5 = (( ( ::gge::framework::flixel::FlxBasic)(member1) )->groupMembershipCount > 0);
            						}
            						else {
HXLINE( 465)							_hx_tmp5 = false;
            						}
HXDLIN( 465)						_hx_tmp3 = !(_hx_tmp5);
            					}
            					else {
HXLINE( 465)						_hx_tmp3 = false;
            					}
HXDLIN( 465)					if (_hx_tmp3) {
HXLINE( 465)						( ( ::gge::framework::flixel::FlxBasic)(member1) )->destroy();
            					}
            				}
            			}
HXLINE( 467)			snapshot->resize(0);
HXLINE( 468)			this->destroyingMembers = false;
HXLINE( 469)			if (useScratch) {
HXLINE( 469)				this->destroyScratchInUse = false;
            			}
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g3 = _hx_e;
HXLINE( 470)				{
HXLINE( 470)					null();
            				}
HXLINE( 471)				snapshot->resize(0);
HXLINE( 472)				this->destroyingMembers = false;
HXLINE( 473)				if (useScratch) {
HXLINE( 473)					this->destroyScratchInUse = false;
            				}
HXLINE( 474)				HX_STACK_DO_THROW(_g3);
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypedGroup_obj,destroyMembersNow,(void))

 ::gge::framework::flixel::group::FlxTypedGroupIterator FlxTypedGroup_obj::iterator( ::Dynamic filter){
            	HX_GC_STACKFRAME(&_hx_pos_74321398241450bc_720_iterator)
HXLINE( 723)		if (!(this->purgingDestroyed)) {
HXLINE( 723)			this->purgeDestroyed();
            		}
HXLINE( 724)		::cpp::VirtualArray snapshot = ::cpp::VirtualArray_obj::__new(0);
HXLINE( 725)		{
HXLINE( 725)			int _g = 0;
HXDLIN( 725)			::cpp::VirtualArray _g1 = this->members;
HXDLIN( 725)			while((_g < _g1->get_length())){
HXLINE( 725)				 ::Dynamic member = _g1->__get(_g);
HXDLIN( 725)				_g = (_g + 1);
HXLINE( 726)				bool _hx_tmp;
HXDLIN( 726)				if (::hx::IsNotNull( member )) {
HXLINE( 726)					_hx_tmp = !(( ( ::gge::framework::flixel::FlxBasic)(member) )->destroyed);
            				}
            				else {
HXLINE( 726)					_hx_tmp = false;
            				}
HXDLIN( 726)				if (_hx_tmp) {
HXLINE( 726)					snapshot->push(member);
            				}
            			}
            		}
HXLINE( 728)		return  ::gge::framework::flixel::group::FlxTypedGroupIterator_obj::__alloc( HX_CTX ,snapshot,filter,::hx::ObjectPtr<OBJ_>(this));
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTypedGroup_obj,iterator,return )

void FlxTypedGroup_obj::update(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_74321398241450bc_924_update)
HXLINE( 925)		if (this->destroyed) {
HXLINE( 925)			return;
            		}
HXLINE( 926)		bool _hx_tmp;
HXDLIN( 926)		if ((this->iterationDepth <= 0)) {
HXLINE( 926)			_hx_tmp = (this->removedCount != 0);
            		}
            		else {
HXLINE( 926)			_hx_tmp = false;
            		}
HXDLIN( 926)		if (_hx_tmp) {
HXLINE( 926)			this->compact();
            		}
HXLINE( 928)		this->beginIteration();
HXLINE( 929)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 932)			int index = 0;
HXLINE( 933)			int limit = this->members->get_length();
HXLINE( 934)			while(true){
HXLINE( 934)				bool _hx_tmp1;
HXDLIN( 934)				if ((index < limit)) {
HXLINE( 934)					_hx_tmp1 = (index < this->members->get_length());
            				}
            				else {
HXLINE( 934)					_hx_tmp1 = false;
            				}
HXDLIN( 934)				if (!(_hx_tmp1)) {
HXLINE( 934)					goto _hx_goto_20;
            				}
HXLINE( 935)				index = (index + 1);
HXDLIN( 935)				int slot = (index - 1);
HXLINE( 936)				 ::Dynamic member = this->members->__get(slot);
HXLINE( 937)				if (::hx::IsNull( member )) {
HXLINE( 937)					continue;
            				}
HXLINE( 938)				if (( ( ::gge::framework::flixel::FlxBasic)(member) )->destroyed) {
HXLINE( 939)					this->discardSlot(slot,member);
HXLINE( 940)					continue;
            				}
HXLINE( 942)				bool _hx_tmp2;
HXDLIN( 942)				if (( ( ::gge::framework::flixel::FlxBasic)(member) )->_active) {
HXLINE( 942)					if (( ( ::gge::framework::flixel::FlxBasic)(member) )->_exists) {
HXLINE( 942)						_hx_tmp2 = !(( ( ::gge::framework::flixel::FlxBasic)(member) )->destroyed);
            					}
            					else {
HXLINE( 942)						_hx_tmp2 = false;
            					}
            				}
            				else {
HXLINE( 942)					_hx_tmp2 = false;
            				}
HXDLIN( 942)				if (!(_hx_tmp2)) {
HXLINE( 942)					continue;
            				}
HXLINE( 943)				( ( ::gge::framework::flixel::FlxBasic)(member) )->update(elapsed);
HXLINE( 944)				bool _hx_tmp3;
HXDLIN( 944)				bool _hx_tmp4;
HXDLIN( 944)				if (( ( ::gge::framework::flixel::FlxBasic)(member) )->destroyed) {
HXLINE( 944)					_hx_tmp4 = (slot < this->members->get_length());
            				}
            				else {
HXLINE( 944)					_hx_tmp4 = false;
            				}
HXDLIN( 944)				if (_hx_tmp4) {
HXLINE( 944)					_hx_tmp3 = ::hx::IsEq( this->members->__get(slot),member );
            				}
            				else {
HXLINE( 944)					_hx_tmp3 = false;
            				}
HXDLIN( 944)				if (_hx_tmp3) {
HXLINE( 945)					this->discardSlot(slot,member);
            				}
            			}
            			_hx_goto_20:;
HXLINE( 948)			this->endIteration();
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 949)				{
HXLINE( 949)					null();
            				}
HXLINE( 950)				this->endIteration();
HXLINE( 951)				HX_STACK_DO_THROW(_g);
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
            	}


void FlxTypedGroup_obj::draw(){
            	HX_STACKFRAME(&_hx_pos_74321398241450bc_955_draw)
HXLINE( 956)		if (this->destroyed) {
HXLINE( 956)			return;
            		}
HXLINE( 957)		bool _hx_tmp;
HXDLIN( 957)		if ((this->iterationDepth <= 0)) {
HXLINE( 957)			_hx_tmp = (this->removedCount != 0);
            		}
            		else {
HXLINE( 957)			_hx_tmp = false;
            		}
HXDLIN( 957)		if (_hx_tmp) {
HXLINE( 957)			this->compact();
            		}
HXLINE( 959)		this->beginIteration();
HXLINE( 960)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 961)			int index = 0;
HXLINE( 962)			int limit = this->members->get_length();
HXLINE( 963)			while(true){
HXLINE( 963)				bool _hx_tmp1;
HXDLIN( 963)				if ((index < limit)) {
HXLINE( 963)					_hx_tmp1 = (index < this->members->get_length());
            				}
            				else {
HXLINE( 963)					_hx_tmp1 = false;
            				}
HXDLIN( 963)				if (!(_hx_tmp1)) {
HXLINE( 963)					goto _hx_goto_22;
            				}
HXLINE( 964)				index = (index + 1);
HXDLIN( 964)				int slot = (index - 1);
HXLINE( 965)				 ::Dynamic member = this->members->__get(slot);
HXLINE( 966)				if (::hx::IsNull( member )) {
HXLINE( 966)					continue;
            				}
HXLINE( 967)				if (( ( ::gge::framework::flixel::FlxBasic)(member) )->destroyed) {
HXLINE( 968)					this->discardSlot(slot,member);
HXLINE( 969)					continue;
            				}
HXLINE( 971)				bool _hx_tmp2;
HXDLIN( 971)				if (( ( ::gge::framework::flixel::FlxBasic)(member) )->_visible) {
HXLINE( 971)					if (( ( ::gge::framework::flixel::FlxBasic)(member) )->_exists) {
HXLINE( 971)						_hx_tmp2 = !(( ( ::gge::framework::flixel::FlxBasic)(member) )->destroyed);
            					}
            					else {
HXLINE( 971)						_hx_tmp2 = false;
            					}
            				}
            				else {
HXLINE( 971)					_hx_tmp2 = false;
            				}
HXDLIN( 971)				if (!(_hx_tmp2)) {
HXLINE( 971)					continue;
            				}
HXLINE( 972)				( ( ::gge::framework::flixel::FlxBasic)(member) )->draw();
HXLINE( 973)				bool _hx_tmp3;
HXDLIN( 973)				bool _hx_tmp4;
HXDLIN( 973)				if (( ( ::gge::framework::flixel::FlxBasic)(member) )->destroyed) {
HXLINE( 973)					_hx_tmp4 = (slot < this->members->get_length());
            				}
            				else {
HXLINE( 973)					_hx_tmp4 = false;
            				}
HXDLIN( 973)				if (_hx_tmp4) {
HXLINE( 973)					_hx_tmp3 = ::hx::IsEq( this->members->__get(slot),member );
            				}
            				else {
HXLINE( 973)					_hx_tmp3 = false;
            				}
HXDLIN( 973)				if (_hx_tmp3) {
HXLINE( 974)					this->discardSlot(slot,member);
            				}
            			}
            			_hx_goto_22:;
HXLINE( 977)			this->endIteration();
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 978)				{
HXLINE( 978)					null();
            				}
HXLINE( 979)				this->endIteration();
HXLINE( 980)				HX_STACK_DO_THROW(_g);
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
            	}


void FlxTypedGroup_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_74321398241450bc_1004_destroy)
HXLINE(1005)		if (this->destroyed) {
HXLINE(1005)			return;
            		}
HXLINE(1009)		this->super::destroy();
HXLINE(1010)		this->destroyMembersNow();
            	}


void FlxTypedGroup_obj::onMemberAdd( ::Dynamic member){
            	HX_STACKFRAME(&_hx_pos_74321398241450bc_1017_onMemberAdd)
HXDLIN(1017)		if (::hx::IsNotNull( member )) {
HXDLIN(1017)			( ( ::gge::framework::flixel::FlxBasic)(member) )->retainGroupMembership();
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTypedGroup_obj,onMemberAdd,(void))

void FlxTypedGroup_obj::onMemberRemove( ::Dynamic member){
            	HX_STACKFRAME(&_hx_pos_74321398241450bc_1022_onMemberRemove)
HXDLIN(1022)		if (::hx::IsNotNull( member )) {
HXDLIN(1022)			( ( ::gge::framework::flixel::FlxBasic)(member) )->releaseGroupMembership();
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTypedGroup_obj,onMemberRemove,(void))

void FlxTypedGroup_obj::onPendingAddQueued( ::Dynamic member){
            	HX_STACKFRAME(&_hx_pos_74321398241450bc_1026_onPendingAddQueued)
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTypedGroup_obj,onPendingAddQueued,(void))

void FlxTypedGroup_obj::onPendingAddDiscarded( ::Dynamic member){
            	HX_STACKFRAME(&_hx_pos_74321398241450bc_1029_onPendingAddDiscarded)
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTypedGroup_obj,onPendingAddDiscarded,(void))

bool FlxTypedGroup_obj::hasPendingAdd( ::Dynamic object){
            	HX_STACKFRAME(&_hx_pos_74321398241450bc_1033_hasPendingAdd)
HXLINE(1034)		if ((this->pendingAddObjects->get_length() == 0)) {
HXLINE(1034)			return false;
            		}
HXLINE(1035)		{
HXLINE(1035)			int _g = 0;
HXDLIN(1035)			::cpp::VirtualArray _g1 = this->pendingAddObjects;
HXDLIN(1035)			while((_g < _g1->get_length())){
HXLINE(1035)				 ::Dynamic pending = _g1->__get(_g);
HXDLIN(1035)				_g = (_g + 1);
HXLINE(1036)				if (::hx::IsEq( pending,object )) {
HXLINE(1036)					return true;
            				}
            			}
            		}
HXLINE(1038)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTypedGroup_obj,hasPendingAdd,return )

void FlxTypedGroup_obj::beginIteration(){
            	HX_STACKFRAME(&_hx_pos_74321398241450bc_1042_beginIteration)
HXDLIN(1042)		this->iterationDepth++;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypedGroup_obj,beginIteration,(void))

void FlxTypedGroup_obj::endIteration(){
            	HX_STACKFRAME(&_hx_pos_74321398241450bc_1045_endIteration)
HXLINE(1046)		if ((this->iterationDepth <= 0)) {
HXLINE(1046)			return;
            		}
HXLINE(1047)		this->iterationDepth--;
HXLINE(1048)		if ((this->iterationDepth == 0)) {
HXLINE(1048)			this->flushIteration();
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypedGroup_obj,endIteration,(void))

void FlxTypedGroup_obj::flushIteration(){
            	HX_STACKFRAME(&_hx_pos_74321398241450bc_1052_flushIteration)
HXLINE(1053)		if (this->destroyed) {
HXLINE(1054)			{
HXLINE(1054)				int _g = 0;
HXDLIN(1054)				::cpp::VirtualArray _g1 = this->pendingAddObjects;
HXDLIN(1054)				while((_g < _g1->get_length())){
HXLINE(1054)					 ::Dynamic pending = _g1->__get(_g);
HXDLIN(1054)					_g = (_g + 1);
HXDLIN(1054)					this->onPendingAddDiscarded(pending);
            				}
            			}
HXLINE(1055)			this->pendingAddObjects->resize(0);
HXLINE(1056)			this->pendingAddPositions->resize(0);
HXLINE(1057)			this->pendingMaxSizeTrim = false;
HXLINE(1058)			return;
            		}
HXLINE(1061)		if ((this->removedCount != 0)) {
HXLINE(1061)			this->compact();
            		}
HXLINE(1063)		if (!(this->purgingDestroyed)) {
HXLINE(1063)			this->purgeDestroyed();
            		}
HXLINE(1064)		if ((this->pendingAddObjects->get_length() > 0)) {
HXLINE(1065)			::cpp::VirtualArray objects = this->pendingAddObjects;
HXLINE(1066)			::Array< int > positions = this->pendingAddPositions;
HXLINE(1067)			this->pendingAddObjects = ::cpp::VirtualArray_obj::__new(0);
HXLINE(1068)			this->pendingAddPositions = ::Array_obj< int >::__new(0);
HXLINE(1069)			{
HXLINE(1069)				int _g2 = 0;
HXDLIN(1069)				int _g3 = objects->get_length();
HXDLIN(1069)				while((_g2 < _g3)){
HXLINE(1069)					_g2 = (_g2 + 1);
HXDLIN(1069)					int index = (_g2 - 1);
HXLINE(1070)					 ::Dynamic object = objects->__get(index);
HXLINE(1071)					if (::hx::IsNull( object )) {
HXLINE(1071)						continue;
            					}
HXLINE(1072)					if (( ( ::gge::framework::flixel::FlxBasic)(object) )->destroyed) {
HXLINE(1073)						this->onPendingAddDiscarded(object);
HXLINE(1074)						continue;
            					}
HXLINE(1076)					int position = positions->__get(index);
HXLINE(1077)					if ((position < 0)) {
HXLINE(1077)						this->add(object);
            					}
            					else {
HXLINE(1078)						this->insert(position,object);
            					}
HXLINE(1080)					if (!(this->contains(object))) {
HXLINE(1080)						this->onPendingAddDiscarded(object);
            					}
            				}
            			}
            		}
HXLINE(1083)		if (this->pendingMaxSizeTrim) {
HXLINE(1084)			this->pendingMaxSizeTrim = false;
HXLINE(1085)			this->trimToMaxSize();
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypedGroup_obj,flushIteration,(void))

bool FlxTypedGroup_obj::discardSlot(int slot, ::Dynamic member){
            	HX_STACKFRAME(&_hx_pos_74321398241450bc_1090_discardSlot)
HXLINE(1091)		bool _hx_tmp;
HXDLIN(1091)		bool _hx_tmp1;
HXDLIN(1091)		bool _hx_tmp2;
HXDLIN(1091)		if (::hx::IsNotNull( this->members )) {
HXLINE(1091)			_hx_tmp2 = ::hx::IsNull( member );
            		}
            		else {
HXLINE(1091)			_hx_tmp2 = true;
            		}
HXDLIN(1091)		if (!(_hx_tmp2)) {
HXLINE(1091)			_hx_tmp1 = (slot < 0);
            		}
            		else {
HXLINE(1091)			_hx_tmp1 = true;
            		}
HXDLIN(1091)		if (!(_hx_tmp1)) {
HXLINE(1091)			_hx_tmp = (slot >= this->members->get_length());
            		}
            		else {
HXLINE(1091)			_hx_tmp = true;
            		}
HXDLIN(1091)		if (_hx_tmp) {
HXLINE(1091)			return false;
            		}
HXLINE(1092)		if (::hx::IsNotEq( this->members->__get(slot),member )) {
HXLINE(1092)			return false;
            		}
HXLINE(1094)		this->members->set(slot,null());
HXLINE(1095)		this->removedCount++;
HXLINE(1096)		if (!(this->freeSlotsDirty)) {
HXLINE(1096)			this->freeSlots->push(slot);
            		}
HXLINE(1098)		if (::hx::IsNotNull( this->memberLookup )) {
HXLINE(1098)			this->memberLookup->remove(member);
            		}
HXLINE(1099)		this->onMemberRemove(member);
HXLINE(1100)		return true;
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxTypedGroup_obj,discardSlot,return )

int FlxTypedGroup_obj::purgeDestroyed(){
            	HX_STACKFRAME(&_hx_pos_74321398241450bc_1107_purgeDestroyed)
HXLINE(1108)		bool _hx_tmp;
HXDLIN(1108)		if (::hx::IsNotNull( this->members )) {
HXLINE(1108)			_hx_tmp = this->purgingDestroyed;
            		}
            		else {
HXLINE(1108)			_hx_tmp = true;
            		}
HXDLIN(1108)		if (_hx_tmp) {
HXLINE(1108)			return 0;
            		}
HXLINE(1110)		this->purgingDestroyed = true;
HXLINE(1111)		int removed = 0;
HXLINE(1112)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE(1113)			int count = this->members->get_length();
HXLINE(1114)			{
HXLINE(1114)				int _g = 0;
HXDLIN(1114)				while((_g < count)){
HXLINE(1114)					_g = (_g + 1);
HXDLIN(1114)					int index = (_g - 1);
HXLINE(1115)					 ::Dynamic member = this->members->__get(index);
HXLINE(1116)					bool _hx_tmp1;
HXDLIN(1116)					bool _hx_tmp2;
HXDLIN(1116)					if (::hx::IsNotNull( member )) {
HXLINE(1116)						_hx_tmp2 = ( ( ::gge::framework::flixel::FlxBasic)(member) )->destroyed;
            					}
            					else {
HXLINE(1116)						_hx_tmp2 = false;
            					}
HXDLIN(1116)					if (_hx_tmp2) {
HXLINE(1116)						_hx_tmp1 = this->discardSlot(index,member);
            					}
            					else {
HXLINE(1116)						_hx_tmp1 = false;
            					}
HXDLIN(1116)					if (_hx_tmp1) {
HXLINE(1117)						removed = (removed + 1);
            					}
            				}
            			}
HXLINE(1120)			bool _hx_tmp3;
HXDLIN(1120)			if ((this->iterationDepth <= 0)) {
HXLINE(1120)				_hx_tmp3 = (removed != 0);
            			}
            			else {
HXLINE(1120)				_hx_tmp3 = false;
            			}
HXDLIN(1120)			if (_hx_tmp3) {
HXLINE(1120)				this->compact();
            			}
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g1 = _hx_e;
HXLINE(1121)				{
HXLINE(1121)					null();
            				}
HXLINE(1122)				this->purgingDestroyed = false;
HXLINE(1123)				HX_STACK_DO_THROW(_g1);
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE(1125)		this->purgingDestroyed = false;
HXLINE(1126)		return removed;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypedGroup_obj,purgeDestroyed,return )

void FlxTypedGroup_obj::compact(){
            	HX_STACKFRAME(&_hx_pos_74321398241450bc_1130_compact)
HXLINE(1131)		if ((this->removedCount == 0)) {
HXLINE(1131)			return;
            		}
HXLINE(1133)		int write = 0;
HXLINE(1134)		int count = this->members->get_length();
HXLINE(1136)		if (::hx::IsNotNull( this->memberLookup )) {
HXLINE(1136)			this->memberLookup->clear();
            		}
HXLINE(1137)		{
HXLINE(1137)			int _g = 0;
HXDLIN(1137)			while((_g < count)){
HXLINE(1137)				_g = (_g + 1);
HXDLIN(1137)				int read = (_g - 1);
HXLINE(1138)				 ::Dynamic member = this->members->__get(read);
HXLINE(1139)				if (::hx::IsNotNull( member )) {
HXLINE(1140)					if ((write != read)) {
HXLINE(1140)						this->members->set(write,member);
            					}
HXLINE(1141)					if (::hx::IsNotNull( this->memberLookup )) {
HXLINE(1141)						this->memberLookup->set(member,write);
            					}
HXLINE(1142)					write = (write + 1);
            				}
            			}
            		}
HXLINE(1145)		this->members->resize(write);
HXLINE(1146)		this->removedCount = 0;
HXLINE(1147)		this->freeSlots->resize(0);
HXLINE(1148)		this->freeSlotsDirty = false;
HXLINE(1149)		this->lookupDirty = false;
HXLINE(1150)		if ((this->marker >= write)) {
HXLINE(1150)			this->marker = 0;
            		}
HXLINE(1151)		if ((this->availableCursor >= write)) {
HXLINE(1151)			this->availableCursor = 0;
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypedGroup_obj,compact,(void))

void FlxTypedGroup_obj::rebuildFreeSlots(){
            	HX_STACKFRAME(&_hx_pos_74321398241450bc_1155_rebuildFreeSlots)
HXLINE(1156)		this->freeSlots->resize(0);
HXLINE(1157)		{
HXLINE(1157)			int _g = 0;
HXDLIN(1157)			int _g1 = this->members->get_length();
HXDLIN(1157)			while((_g < _g1)){
HXLINE(1157)				_g = (_g + 1);
HXDLIN(1157)				int index = (_g - 1);
HXLINE(1158)				if (::hx::IsNull( this->members->__get(index) )) {
HXLINE(1158)					this->freeSlots->push(index);
            				}
            			}
            		}
HXLINE(1160)		this->freeSlotsDirty = false;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypedGroup_obj,rebuildFreeSlots,(void))

void FlxTypedGroup_obj::rebuildLookup(){
            	HX_GC_STACKFRAME(&_hx_pos_74321398241450bc_1164_rebuildLookup)
HXLINE(1165)		if (::hx::IsNull( this->memberLookup )) {
HXLINE(1165)			this->memberLookup =  ::haxe::ds::ObjectMap_obj::__alloc( HX_CTX );
            		}
            		else {
HXLINE(1166)			this->memberLookup->clear();
            		}
HXLINE(1168)		{
HXLINE(1168)			int _g = 0;
HXDLIN(1168)			int _g1 = this->members->get_length();
HXDLIN(1168)			while((_g < _g1)){
HXLINE(1168)				_g = (_g + 1);
HXDLIN(1168)				int index = (_g - 1);
HXLINE(1169)				 ::Dynamic member = this->members->__get(index);
HXLINE(1170)				if (::hx::IsNotNull( member )) {
HXLINE(1170)					this->memberLookup->set(member,index);
            				}
            			}
            		}
HXLINE(1172)		this->lookupDirty = false;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypedGroup_obj,rebuildLookup,(void))


::hx::ObjectPtr< FlxTypedGroup_obj > FlxTypedGroup_obj::__new( ::Dynamic __o_maxSize) {
	::hx::ObjectPtr< FlxTypedGroup_obj > __this = new FlxTypedGroup_obj();
	__this->__construct(__o_maxSize);
	return __this;
}

::hx::ObjectPtr< FlxTypedGroup_obj > FlxTypedGroup_obj::__alloc(::hx::Ctx *_hx_ctx, ::Dynamic __o_maxSize) {
	FlxTypedGroup_obj *__this = (FlxTypedGroup_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxTypedGroup_obj), true, "gge.framework.flixel.group.FlxTypedGroup"));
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
	HX_MARK_MEMBER_NAME(iterationDepth,"iterationDepth");
	HX_MARK_MEMBER_NAME(marker,"marker");
	HX_MARK_MEMBER_NAME(availableCursor,"availableCursor");
	HX_MARK_MEMBER_NAME(pendingAddObjects,"pendingAddObjects");
	HX_MARK_MEMBER_NAME(pendingAddPositions,"pendingAddPositions");
	HX_MARK_MEMBER_NAME(pendingMaxSizeTrim,"pendingMaxSizeTrim");
	HX_MARK_MEMBER_NAME(clearing,"clearing");
	HX_MARK_MEMBER_NAME(destroyingMembers,"destroyingMembers");
	HX_MARK_MEMBER_NAME(purgingDestroyed,"purgingDestroyed");
	HX_MARK_MEMBER_NAME(freeSlots,"freeSlots");
	HX_MARK_MEMBER_NAME(freeSlotsDirty,"freeSlotsDirty");
	HX_MARK_MEMBER_NAME(memberLookup,"memberLookup");
	HX_MARK_MEMBER_NAME(lookupDirty,"lookupDirty");
	HX_MARK_MEMBER_NAME(destroyScratch,"destroyScratch");
	HX_MARK_MEMBER_NAME(destroyScratchInUse,"destroyScratchInUse");
	 ::gge::framework::flixel::FlxBasic_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void FlxTypedGroup_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(members,"members");
	HX_VISIT_MEMBER_NAME(maxSize,"maxSize");
	HX_VISIT_MEMBER_NAME(removedCount,"removedCount");
	HX_VISIT_MEMBER_NAME(iterationDepth,"iterationDepth");
	HX_VISIT_MEMBER_NAME(marker,"marker");
	HX_VISIT_MEMBER_NAME(availableCursor,"availableCursor");
	HX_VISIT_MEMBER_NAME(pendingAddObjects,"pendingAddObjects");
	HX_VISIT_MEMBER_NAME(pendingAddPositions,"pendingAddPositions");
	HX_VISIT_MEMBER_NAME(pendingMaxSizeTrim,"pendingMaxSizeTrim");
	HX_VISIT_MEMBER_NAME(clearing,"clearing");
	HX_VISIT_MEMBER_NAME(destroyingMembers,"destroyingMembers");
	HX_VISIT_MEMBER_NAME(purgingDestroyed,"purgingDestroyed");
	HX_VISIT_MEMBER_NAME(freeSlots,"freeSlots");
	HX_VISIT_MEMBER_NAME(freeSlotsDirty,"freeSlotsDirty");
	HX_VISIT_MEMBER_NAME(memberLookup,"memberLookup");
	HX_VISIT_MEMBER_NAME(lookupDirty,"lookupDirty");
	HX_VISIT_MEMBER_NAME(destroyScratch,"destroyScratch");
	HX_VISIT_MEMBER_NAME(destroyScratchInUse,"destroyScratchInUse");
	 ::gge::framework::flixel::FlxBasic_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val FlxTypedGroup_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"add") ) { return ::hx::Val( add_dyn() ); }
		break;
	case 4:
		if (HX_FIELD_EQ(inName,"draw") ) { return ::hx::Val( draw_dyn() ); }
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
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"members") ) { return ::hx::Val( members ); }
		if (HX_FIELD_EQ(inName,"maxSize") ) { return ::hx::Val( maxSize ); }
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
		if (HX_FIELD_EQ(inName,"compact") ) { return ::hx::Val( compact_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"clearing") ) { return ::hx::Val( clearing ); }
		if (HX_FIELD_EQ(inName,"contains") ) { return ::hx::Val( contains_dyn() ); }
		if (HX_FIELD_EQ(inName,"iterator") ) { return ::hx::Val( iterator_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"freeSlots") ) { return ::hx::Val( freeSlots ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"get_length") ) { return ::hx::Val( get_length_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"lookupDirty") ) { return ::hx::Val( lookupDirty ); }
		if (HX_FIELD_EQ(inName,"set_maxSize") ) { return ::hx::Val( set_maxSize_dyn() ); }
		if (HX_FIELD_EQ(inName,"onMemberAdd") ) { return ::hx::Val( onMemberAdd_dyn() ); }
		if (HX_FIELD_EQ(inName,"discardSlot") ) { return ::hx::Val( discardSlot_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"removedCount") ) { return ::hx::Val( removedCount ); }
		if (HX_FIELD_EQ(inName,"memberLookup") ) { return ::hx::Val( memberLookup ); }
		if (HX_FIELD_EQ(inName,"endIteration") ) { return ::hx::Val( endIteration_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"trimToMaxSize") ) { return ::hx::Val( trimToMaxSize_dyn() ); }
		if (HX_FIELD_EQ(inName,"hasPendingAdd") ) { return ::hx::Val( hasPendingAdd_dyn() ); }
		if (HX_FIELD_EQ(inName,"rebuildLookup") ) { return ::hx::Val( rebuildLookup_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"iterationDepth") ) { return ::hx::Val( iterationDepth ); }
		if (HX_FIELD_EQ(inName,"freeSlotsDirty") ) { return ::hx::Val( freeSlotsDirty ); }
		if (HX_FIELD_EQ(inName,"destroyScratch") ) { return ::hx::Val( destroyScratch ); }
		if (HX_FIELD_EQ(inName,"destroyMembers") ) { return ::hx::Val( destroyMembers_dyn() ); }
		if (HX_FIELD_EQ(inName,"onMemberRemove") ) { return ::hx::Val( onMemberRemove_dyn() ); }
		if (HX_FIELD_EQ(inName,"beginIteration") ) { return ::hx::Val( beginIteration_dyn() ); }
		if (HX_FIELD_EQ(inName,"flushIteration") ) { return ::hx::Val( flushIteration_dyn() ); }
		if (HX_FIELD_EQ(inName,"purgeDestroyed") ) { return ::hx::Val( purgeDestroyed_dyn() ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"availableCursor") ) { return ::hx::Val( availableCursor ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"purgingDestroyed") ) { return ::hx::Val( purgingDestroyed ); }
		if (HX_FIELD_EQ(inName,"rebuildFreeSlots") ) { return ::hx::Val( rebuildFreeSlots_dyn() ); }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"pendingAddObjects") ) { return ::hx::Val( pendingAddObjects ); }
		if (HX_FIELD_EQ(inName,"destroyingMembers") ) { return ::hx::Val( destroyingMembers ); }
		if (HX_FIELD_EQ(inName,"destroyMembersNow") ) { return ::hx::Val( destroyMembersNow_dyn() ); }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"pendingMaxSizeTrim") ) { return ::hx::Val( pendingMaxSizeTrim ); }
		if (HX_FIELD_EQ(inName,"onPendingAddQueued") ) { return ::hx::Val( onPendingAddQueued_dyn() ); }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"pendingAddPositions") ) { return ::hx::Val( pendingAddPositions ); }
		if (HX_FIELD_EQ(inName,"destroyScratchInUse") ) { return ::hx::Val( destroyScratchInUse ); }
		break;
	case 21:
		if (HX_FIELD_EQ(inName,"onPendingAddDiscarded") ) { return ::hx::Val( onPendingAddDiscarded_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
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
	case 8:
		if (HX_FIELD_EQ(inName,"clearing") ) { clearing=inValue.Cast< bool >(); return inValue; }
		break;
	case 9:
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
		if (HX_FIELD_EQ(inName,"iterationDepth") ) { iterationDepth=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"freeSlotsDirty") ) { freeSlotsDirty=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"destroyScratch") ) { destroyScratch=inValue.Cast< ::cpp::VirtualArray >(); return inValue; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"availableCursor") ) { availableCursor=inValue.Cast< int >(); return inValue; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"purgingDestroyed") ) { purgingDestroyed=inValue.Cast< bool >(); return inValue; }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"pendingAddObjects") ) { pendingAddObjects=inValue.Cast< ::cpp::VirtualArray >(); return inValue; }
		if (HX_FIELD_EQ(inName,"destroyingMembers") ) { destroyingMembers=inValue.Cast< bool >(); return inValue; }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"pendingMaxSizeTrim") ) { pendingMaxSizeTrim=inValue.Cast< bool >(); return inValue; }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"pendingAddPositions") ) { pendingAddPositions=inValue.Cast< ::Array< int > >(); return inValue; }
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
	outFields->push(HX_("iterationDepth",26,71,95,1c));
	outFields->push(HX_("marker",ba,75,70,ba));
	outFields->push(HX_("availableCursor",7f,59,e3,8b));
	outFields->push(HX_("pendingAddObjects",ea,a3,bb,86));
	outFields->push(HX_("pendingAddPositions",40,a0,93,f4));
	outFields->push(HX_("pendingMaxSizeTrim",f0,a9,87,05));
	outFields->push(HX_("clearing",75,51,24,31));
	outFields->push(HX_("destroyingMembers",91,71,fd,c8));
	outFields->push(HX_("purgingDestroyed",91,fe,b9,48));
	outFields->push(HX_("freeSlots",69,c4,a3,60));
	outFields->push(HX_("freeSlotsDirty",e9,5e,ac,cb));
	outFields->push(HX_("memberLookup",74,38,21,22));
	outFields->push(HX_("lookupDirty",38,e3,26,53));
	outFields->push(HX_("destroyScratch",60,2f,09,94));
	outFields->push(HX_("destroyScratchInUse",e2,c9,c5,a4));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxTypedGroup_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /* ::cpp::VirtualArray */ ,(int)offsetof(FlxTypedGroup_obj,members),HX_("members",d9,2c,70,1a)},
	{::hx::fsInt,(int)offsetof(FlxTypedGroup_obj,maxSize),HX_("maxSize",85,f9,83,cc)},
	{::hx::fsInt,(int)offsetof(FlxTypedGroup_obj,removedCount),HX_("removedCount",0f,f1,d9,13)},
	{::hx::fsInt,(int)offsetof(FlxTypedGroup_obj,iterationDepth),HX_("iterationDepth",26,71,95,1c)},
	{::hx::fsInt,(int)offsetof(FlxTypedGroup_obj,marker),HX_("marker",ba,75,70,ba)},
	{::hx::fsInt,(int)offsetof(FlxTypedGroup_obj,availableCursor),HX_("availableCursor",7f,59,e3,8b)},
	{::hx::fsObject /* ::cpp::VirtualArray */ ,(int)offsetof(FlxTypedGroup_obj,pendingAddObjects),HX_("pendingAddObjects",ea,a3,bb,86)},
	{::hx::fsObject /* ::Array< int > */ ,(int)offsetof(FlxTypedGroup_obj,pendingAddPositions),HX_("pendingAddPositions",40,a0,93,f4)},
	{::hx::fsBool,(int)offsetof(FlxTypedGroup_obj,pendingMaxSizeTrim),HX_("pendingMaxSizeTrim",f0,a9,87,05)},
	{::hx::fsBool,(int)offsetof(FlxTypedGroup_obj,clearing),HX_("clearing",75,51,24,31)},
	{::hx::fsBool,(int)offsetof(FlxTypedGroup_obj,destroyingMembers),HX_("destroyingMembers",91,71,fd,c8)},
	{::hx::fsBool,(int)offsetof(FlxTypedGroup_obj,purgingDestroyed),HX_("purgingDestroyed",91,fe,b9,48)},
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
	HX_("iterationDepth",26,71,95,1c),
	HX_("marker",ba,75,70,ba),
	HX_("availableCursor",7f,59,e3,8b),
	HX_("pendingAddObjects",ea,a3,bb,86),
	HX_("pendingAddPositions",40,a0,93,f4),
	HX_("pendingMaxSizeTrim",f0,a9,87,05),
	HX_("clearing",75,51,24,31),
	HX_("destroyingMembers",91,71,fd,c8),
	HX_("purgingDestroyed",91,fe,b9,48),
	HX_("freeSlots",69,c4,a3,60),
	HX_("freeSlotsDirty",e9,5e,ac,cb),
	HX_("memberLookup",74,38,21,22),
	HX_("lookupDirty",38,e3,26,53),
	HX_("destroyScratch",60,2f,09,94),
	HX_("destroyScratchInUse",e2,c9,c5,a4),
	HX_("get_length",af,04,8f,8f),
	HX_("set_maxSize",a8,60,eb,5c),
	HX_("trimToMaxSize",08,c8,51,3b),
	HX_("add",21,f2,49,00),
	HX_("insert",39,43,dd,9d),
	HX_("remove",44,9c,88,04),
	HX_("contains",1f,5a,7b,2c),
	HX_("clear",8d,71,5b,48),
	HX_("destroyMembers",ff,1a,dc,86),
	HX_("destroyMembersNow",57,1f,f9,02),
	HX_("iterator",ee,49,9a,93),
	HX_("update",09,86,05,87),
	HX_("draw",04,2c,70,42),
	HX_("destroy",fa,2c,86,24),
	HX_("onMemberAdd",c8,1e,95,da),
	HX_("onMemberRemove",fd,91,e3,ee),
	HX_("onPendingAddQueued",9c,36,6b,08),
	HX_("onPendingAddDiscarded",b4,08,2b,50),
	HX_("hasPendingAdd",04,5a,0c,dc),
	HX_("beginIteration",34,bf,be,2f),
	HX_("endIteration",42,df,63,a2),
	HX_("flushIteration",39,db,20,42),
	HX_("discardSlot",3c,8b,f3,37),
	HX_("purgeDestroyed",2e,30,e5,a0),
	HX_("compact",a3,0b,69,83),
	HX_("rebuildFreeSlots",4e,4a,f2,56),
	HX_("rebuildLookup",75,ab,64,b2),
	::String(null()) };

::hx::Class FlxTypedGroup_obj::__mClass;

void FlxTypedGroup_obj::__register()
{
	FlxTypedGroup_obj _hx_dummy;
	FlxTypedGroup_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.group.FlxTypedGroup",9f,55,60,4d);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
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

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace group
