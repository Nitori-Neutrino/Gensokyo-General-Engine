// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_framework_flixel_FlxBasic
#include <framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_framework_flixel_FlxGroup
#include <framework/flixel/FlxGroup.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_29575ba8c001220c_10_new,"framework.flixel.FlxGroup","new",0x95f44661,"framework.flixel.FlxGroup.new","framework/flixel/FlxGroup.hx",10,0x58b0e20f)
HX_LOCAL_STACK_FRAME(_hx_pos_29575ba8c001220c_32_add,"framework.flixel.FlxGroup","add",0x95ea6822,"framework.flixel.FlxGroup.add","framework/flixel/FlxGroup.hx",32,0x58b0e20f)
HX_LOCAL_STACK_FRAME(_hx_pos_29575ba8c001220c_47_remove,"framework.flixel.FlxGroup","remove",0xb2bf1ce3,"framework.flixel.FlxGroup.remove","framework/flixel/FlxGroup.hx",47,0x58b0e20f)
HX_LOCAL_STACK_FRAME(_hx_pos_29575ba8c001220c_56_clear,"framework.flixel.FlxGroup","clear",0xdf8629ce,"framework.flixel.FlxGroup.clear","framework/flixel/FlxGroup.hx",56,0x58b0e20f)
HX_LOCAL_STACK_FRAME(_hx_pos_29575ba8c001220c_68_get_countDead,"framework.flixel.FlxGroup","get_countDead",0xf9d9082b,"framework.flixel.FlxGroup.get_countDead","framework/flixel/FlxGroup.hx",68,0x58b0e20f)
HX_LOCAL_STACK_FRAME(_hx_pos_29575ba8c001220c_79_get_countLiving,"framework.flixel.FlxGroup","get_countLiving",0x76a68470,"framework.flixel.FlxGroup.get_countLiving","framework/flixel/FlxGroup.hx",79,0x58b0e20f)
HX_LOCAL_STACK_FRAME(_hx_pos_29575ba8c001220c_88_forEach,"framework.flixel.FlxGroup","forEach",0x8638342b,"framework.flixel.FlxGroup.forEach","framework/flixel/FlxGroup.hx",88,0x58b0e20f)
HX_LOCAL_STACK_FRAME(_hx_pos_29575ba8c001220c_97_getFirstAlive,"framework.flixel.FlxGroup","getFirstAlive",0x9fd06af4,"framework.flixel.FlxGroup.getFirstAlive","framework/flixel/FlxGroup.hx",97,0x58b0e20f)
HX_LOCAL_STACK_FRAME(_hx_pos_29575ba8c001220c_105_getFirstDead,"framework.flixel.FlxGroup","getFirstDead",0xd276a95d,"framework.flixel.FlxGroup.getFirstDead","framework/flixel/FlxGroup.hx",105,0x58b0e20f)
HX_LOCAL_STACK_FRAME(_hx_pos_29575ba8c001220c_121_update,"framework.flixel.FlxGroup","update",0x353c06a8,"framework.flixel.FlxGroup.update","framework/flixel/FlxGroup.hx",121,0x58b0e20f)
HX_LOCAL_STACK_FRAME(_hx_pos_29575ba8c001220c_134_draw,"framework.flixel.FlxGroup","draw",0x9936f6e3,"framework.flixel.FlxGroup.draw","framework/flixel/FlxGroup.hx",134,0x58b0e20f)
HX_LOCAL_STACK_FRAME(_hx_pos_29575ba8c001220c_147_kill,"framework.flixel.FlxGroup","kill",0x9dd0aa7d,"framework.flixel.FlxGroup.kill","framework/flixel/FlxGroup.hx",147,0x58b0e20f)
HX_LOCAL_STACK_FRAME(_hx_pos_29575ba8c001220c_154_revive,"framework.flixel.FlxGroup","revive",0xb8ad7af4,"framework.flixel.FlxGroup.revive","framework/flixel/FlxGroup.hx",154,0x58b0e20f)
HX_LOCAL_STACK_FRAME(_hx_pos_29575ba8c001220c_161_destroy,"framework.flixel.FlxGroup","destroy",0xe600377b,"framework.flixel.FlxGroup.destroy","framework/flixel/FlxGroup.hx",161,0x58b0e20f)
HX_LOCAL_STACK_FRAME(_hx_pos_29575ba8c001220c_169_compact,"framework.flixel.FlxGroup","compact",0x44e31624,"framework.flixel.FlxGroup.compact","framework/flixel/FlxGroup.hx",169,0x58b0e20f)
namespace framework{
namespace flixel{

void FlxGroup_obj::__construct(){
            	HX_STACKFRAME(&_hx_pos_29575ba8c001220c_10_new)
HXLINE(  15)		this->iterating = false;
HXLINE(  14)		this->removedCount = 0;
HXLINE(  12)		this->members = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  18)		super::__construct();
            	}

Dynamic FlxGroup_obj::__CreateEmpty() { return new FlxGroup_obj; }

void *FlxGroup_obj::_hx_vtable = 0;

Dynamic FlxGroup_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxGroup_obj > _hx_result = new FlxGroup_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxGroup_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x3d9a01a7) {
		return inClassId==(int)0x00000001 || inClassId==(int)0x3d9a01a7;
	} else {
		return inClassId==(int)0x515f7916;
	}
}

 ::Dynamic FlxGroup_obj::add( ::Dynamic object){
            	HX_STACKFRAME(&_hx_pos_29575ba8c001220c_32_add)
HXLINE(  33)		bool _hx_tmp;
HXDLIN(  33)		if (::hx::IsNotNull( object )) {
HXLINE(  33)			_hx_tmp = !(( ( ::framework::flixel::FlxBasic)(object) )->destroyed);
            		}
            		else {
HXLINE(  33)			_hx_tmp = false;
            		}
HXDLIN(  33)		if (_hx_tmp) {
HXLINE(  35)			( ( ::framework::flixel::FlxBasic)(object) )->removedFromGroup = false;
HXLINE(  36)			this->members->push(object);
            		}
HXLINE(  39)		return object;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxGroup_obj,add,return )

void FlxGroup_obj::remove( ::framework::flixel::FlxBasic object,::hx::Null< bool >  __o_splice){
            		bool splice = __o_splice.Default(true);
            	HX_STACKFRAME(&_hx_pos_29575ba8c001220c_47_remove)
HXLINE(  48)		bool _hx_tmp;
HXDLIN(  48)		if (::hx::IsNotNull( object )) {
HXLINE(  48)			_hx_tmp = object->removedFromGroup;
            		}
            		else {
HXLINE(  48)			_hx_tmp = true;
            		}
HXDLIN(  48)		if (_hx_tmp) {
HXLINE(  48)			return;
            		}
HXLINE(  50)		object->removedFromGroup = true;
HXLINE(  51)		this->removedCount++;
HXLINE(  52)		bool _hx_tmp1;
HXDLIN(  52)		if (splice) {
HXLINE(  52)			_hx_tmp1 = !(this->iterating);
            		}
            		else {
HXLINE(  52)			_hx_tmp1 = false;
            		}
HXDLIN(  52)		if (_hx_tmp1) {
HXLINE(  52)			this->compact();
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxGroup_obj,remove,(void))

void FlxGroup_obj::clear(){
            	HX_STACKFRAME(&_hx_pos_29575ba8c001220c_56_clear)
HXLINE(  57)		if (this->destroyed) {
HXLINE(  57)			return;
            		}
HXLINE(  59)		{
HXLINE(  59)			int _g = 0;
HXDLIN(  59)			::Array< ::Dynamic> _g1 = this->members;
HXDLIN(  59)			while((_g < _g1->length)){
HXLINE(  59)				 ::framework::flixel::FlxBasic member = _g1->__get(_g).StaticCast<  ::framework::flixel::FlxBasic >();
HXDLIN(  59)				_g = (_g + 1);
HXLINE(  60)				if (::hx::IsNotNull( member )) {
HXLINE(  60)					member->destroy();
            				}
            			}
            		}
HXLINE(  62)		this->members->resize(0);
HXLINE(  63)		this->removedCount = 0;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxGroup_obj,clear,(void))

int FlxGroup_obj::get_countDead(){
            	HX_STACKFRAME(&_hx_pos_29575ba8c001220c_68_get_countDead)
HXLINE(  69)		int dead = 0;
HXLINE(  70)		{
HXLINE(  70)			int _g = 0;
HXDLIN(  70)			::Array< ::Dynamic> _g1 = this->members;
HXDLIN(  70)			while((_g < _g1->length)){
HXLINE(  70)				 ::framework::flixel::FlxBasic member = _g1->__get(_g).StaticCast<  ::framework::flixel::FlxBasic >();
HXDLIN(  70)				_g = (_g + 1);
HXLINE(  71)				bool _hx_tmp;
HXDLIN(  71)				bool _hx_tmp1;
HXDLIN(  71)				if (::hx::IsNotNull( member )) {
HXLINE(  71)					_hx_tmp1 = member->removedFromGroup;
            				}
            				else {
HXLINE(  71)					_hx_tmp1 = true;
            				}
HXDLIN(  71)				if (!(_hx_tmp1)) {
HXLINE(  71)					bool _hx_tmp2;
HXDLIN(  71)					if (member->exists) {
HXLINE(  71)						_hx_tmp2 = !(member->destroyed);
            					}
            					else {
HXLINE(  71)						_hx_tmp2 = false;
            					}
HXDLIN(  71)					_hx_tmp = !(_hx_tmp2);
            				}
            				else {
HXLINE(  71)					_hx_tmp = true;
            				}
HXDLIN(  71)				if (_hx_tmp) {
HXLINE(  71)					dead = (dead + 1);
            				}
            			}
            		}
HXLINE(  73)		return dead;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxGroup_obj,get_countDead,return )

int FlxGroup_obj::get_countLiving(){
            	HX_STACKFRAME(&_hx_pos_29575ba8c001220c_79_get_countLiving)
HXLINE(  80)		int living = 0;
HXLINE(  81)		{
HXLINE(  81)			int _g = 0;
HXDLIN(  81)			::Array< ::Dynamic> _g1 = this->members;
HXDLIN(  81)			while((_g < _g1->length)){
HXLINE(  81)				 ::framework::flixel::FlxBasic member = _g1->__get(_g).StaticCast<  ::framework::flixel::FlxBasic >();
HXDLIN(  81)				_g = (_g + 1);
HXLINE(  82)				bool _hx_tmp;
HXDLIN(  82)				bool _hx_tmp1;
HXDLIN(  82)				if (::hx::IsNotNull( member )) {
HXLINE(  82)					_hx_tmp1 = !(member->removedFromGroup);
            				}
            				else {
HXLINE(  82)					_hx_tmp1 = false;
            				}
HXDLIN(  82)				if (_hx_tmp1) {
HXLINE(  82)					if (member->exists) {
HXLINE(  82)						_hx_tmp = !(member->destroyed);
            					}
            					else {
HXLINE(  82)						_hx_tmp = false;
            					}
            				}
            				else {
HXLINE(  82)					_hx_tmp = false;
            				}
HXDLIN(  82)				if (_hx_tmp) {
HXLINE(  82)					living = (living + 1);
            				}
            			}
            		}
HXLINE(  84)		return living;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxGroup_obj,get_countLiving,return )

void FlxGroup_obj::forEach( ::Dynamic callback){
            	HX_STACKFRAME(&_hx_pos_29575ba8c001220c_88_forEach)
HXLINE(  89)		if (::hx::IsNull( callback )) {
HXLINE(  89)			return;
            		}
HXLINE(  91)		{
HXLINE(  91)			int _g = 0;
HXDLIN(  91)			::Array< ::Dynamic> _g1 = this->members;
HXDLIN(  91)			while((_g < _g1->length)){
HXLINE(  91)				 ::framework::flixel::FlxBasic member = _g1->__get(_g).StaticCast<  ::framework::flixel::FlxBasic >();
HXDLIN(  91)				_g = (_g + 1);
HXLINE(  92)				bool _hx_tmp;
HXDLIN(  92)				if (::hx::IsNotNull( member )) {
HXLINE(  92)					_hx_tmp = !(member->removedFromGroup);
            				}
            				else {
HXLINE(  92)					_hx_tmp = false;
            				}
HXDLIN(  92)				if (_hx_tmp) {
HXLINE(  92)					callback(member);
            				}
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxGroup_obj,forEach,(void))

 ::framework::flixel::FlxBasic FlxGroup_obj::getFirstAlive(){
            	HX_STACKFRAME(&_hx_pos_29575ba8c001220c_97_getFirstAlive)
HXLINE(  98)		{
HXLINE(  98)			int _g = 0;
HXDLIN(  98)			::Array< ::Dynamic> _g1 = this->members;
HXDLIN(  98)			while((_g < _g1->length)){
HXLINE(  98)				 ::framework::flixel::FlxBasic member = _g1->__get(_g).StaticCast<  ::framework::flixel::FlxBasic >();
HXDLIN(  98)				_g = (_g + 1);
HXLINE(  99)				bool _hx_tmp;
HXDLIN(  99)				bool _hx_tmp1;
HXDLIN(  99)				if (::hx::IsNotNull( member )) {
HXLINE(  99)					_hx_tmp1 = !(member->removedFromGroup);
            				}
            				else {
HXLINE(  99)					_hx_tmp1 = false;
            				}
HXDLIN(  99)				if (_hx_tmp1) {
HXLINE(  99)					if (member->exists) {
HXLINE(  99)						_hx_tmp = !(member->destroyed);
            					}
            					else {
HXLINE(  99)						_hx_tmp = false;
            					}
            				}
            				else {
HXLINE(  99)					_hx_tmp = false;
            				}
HXDLIN(  99)				if (_hx_tmp) {
HXLINE(  99)					return member;
            				}
            			}
            		}
HXLINE( 101)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxGroup_obj,getFirstAlive,return )

 ::framework::flixel::FlxBasic FlxGroup_obj::getFirstDead(){
            	HX_STACKFRAME(&_hx_pos_29575ba8c001220c_105_getFirstDead)
HXLINE( 106)		{
HXLINE( 106)			int _g = 0;
HXDLIN( 106)			::Array< ::Dynamic> _g1 = this->members;
HXDLIN( 106)			while((_g < _g1->length)){
HXLINE( 106)				 ::framework::flixel::FlxBasic member = _g1->__get(_g).StaticCast<  ::framework::flixel::FlxBasic >();
HXDLIN( 106)				_g = (_g + 1);
HXLINE( 107)				bool _hx_tmp;
HXDLIN( 107)				bool _hx_tmp1;
HXDLIN( 107)				if (::hx::IsNotNull( member )) {
HXLINE( 107)					_hx_tmp1 = member->removedFromGroup;
            				}
            				else {
HXLINE( 107)					_hx_tmp1 = true;
            				}
HXDLIN( 107)				if (!(_hx_tmp1)) {
HXLINE( 107)					bool _hx_tmp2;
HXDLIN( 107)					if (member->exists) {
HXLINE( 107)						_hx_tmp2 = !(member->destroyed);
            					}
            					else {
HXLINE( 107)						_hx_tmp2 = false;
            					}
HXDLIN( 107)					_hx_tmp = !(_hx_tmp2);
            				}
            				else {
HXLINE( 107)					_hx_tmp = true;
            				}
HXDLIN( 107)				if (_hx_tmp) {
HXLINE( 107)					return member;
            				}
            			}
            		}
HXLINE( 109)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxGroup_obj,getFirstDead,return )

void FlxGroup_obj::update(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_29575ba8c001220c_121_update)
HXLINE( 122)		if ((this->removedCount != 0)) {
HXLINE( 122)			this->compact();
            		}
HXLINE( 124)		this->iterating = true;
HXLINE( 125)		int count = this->members->length;
HXLINE( 126)		{
HXLINE( 126)			int _g = 0;
HXDLIN( 126)			while((_g < count)){
HXLINE( 126)				_g = (_g + 1);
HXLINE( 127)				 ::framework::flixel::FlxBasic member = this->members->__get((_g - 1)).StaticCast<  ::framework::flixel::FlxBasic >();
HXLINE( 128)				bool _hx_tmp;
HXDLIN( 128)				bool _hx_tmp1;
HXDLIN( 128)				if (::hx::IsNotNull( member )) {
HXLINE( 128)					_hx_tmp1 = member->removedFromGroup;
            				}
            				else {
HXLINE( 128)					_hx_tmp1 = true;
            				}
HXDLIN( 128)				if (!(_hx_tmp1)) {
HXLINE( 128)					bool _hx_tmp2;
HXDLIN( 128)					if (member->active) {
HXLINE( 128)						if (member->exists) {
HXLINE( 128)							_hx_tmp2 = !(member->destroyed);
            						}
            						else {
HXLINE( 128)							_hx_tmp2 = false;
            						}
            					}
            					else {
HXLINE( 128)						_hx_tmp2 = false;
            					}
HXDLIN( 128)					_hx_tmp = !(_hx_tmp2);
            				}
            				else {
HXLINE( 128)					_hx_tmp = true;
            				}
HXDLIN( 128)				if (_hx_tmp) {
HXLINE( 128)					continue;
            				}
HXLINE( 129)				member->update(elapsed);
            			}
            		}
HXLINE( 131)		this->iterating = false;
            	}


void FlxGroup_obj::draw(){
            	HX_STACKFRAME(&_hx_pos_29575ba8c001220c_134_draw)
HXLINE( 135)		if ((this->removedCount != 0)) {
HXLINE( 135)			this->compact();
            		}
HXLINE( 137)		this->iterating = true;
HXLINE( 138)		int count = this->members->length;
HXLINE( 139)		{
HXLINE( 139)			int _g = 0;
HXDLIN( 139)			while((_g < count)){
HXLINE( 139)				_g = (_g + 1);
HXLINE( 140)				 ::framework::flixel::FlxBasic member = this->members->__get((_g - 1)).StaticCast<  ::framework::flixel::FlxBasic >();
HXLINE( 141)				bool _hx_tmp;
HXDLIN( 141)				bool _hx_tmp1;
HXDLIN( 141)				if (::hx::IsNotNull( member )) {
HXLINE( 141)					_hx_tmp1 = member->removedFromGroup;
            				}
            				else {
HXLINE( 141)					_hx_tmp1 = true;
            				}
HXDLIN( 141)				if (!(_hx_tmp1)) {
HXLINE( 141)					bool _hx_tmp2;
HXDLIN( 141)					if (member->visible) {
HXLINE( 141)						if (member->exists) {
HXLINE( 141)							_hx_tmp2 = !(member->destroyed);
            						}
            						else {
HXLINE( 141)							_hx_tmp2 = false;
            						}
            					}
            					else {
HXLINE( 141)						_hx_tmp2 = false;
            					}
HXDLIN( 141)					_hx_tmp = !(_hx_tmp2);
            				}
            				else {
HXLINE( 141)					_hx_tmp = true;
            				}
HXDLIN( 141)				if (_hx_tmp) {
HXLINE( 141)					continue;
            				}
HXLINE( 142)				member->draw();
            			}
            		}
HXLINE( 144)		this->iterating = false;
            	}


void FlxGroup_obj::kill(){
            	HX_STACKFRAME(&_hx_pos_29575ba8c001220c_147_kill)
HXLINE( 148)		this->super::kill();
HXLINE( 149)		{
HXLINE( 149)			int _g = 0;
HXDLIN( 149)			::Array< ::Dynamic> _g1 = this->members;
HXDLIN( 149)			while((_g < _g1->length)){
HXLINE( 149)				 ::framework::flixel::FlxBasic member = _g1->__get(_g).StaticCast<  ::framework::flixel::FlxBasic >();
HXDLIN( 149)				_g = (_g + 1);
HXLINE( 150)				if (::hx::IsNotNull( member )) {
HXLINE( 150)					member->kill();
            				}
            			}
            		}
            	}


void FlxGroup_obj::revive(){
            	HX_STACKFRAME(&_hx_pos_29575ba8c001220c_154_revive)
HXLINE( 155)		this->super::revive();
HXLINE( 156)		{
HXLINE( 156)			int _g = 0;
HXDLIN( 156)			::Array< ::Dynamic> _g1 = this->members;
HXDLIN( 156)			while((_g < _g1->length)){
HXLINE( 156)				 ::framework::flixel::FlxBasic member = _g1->__get(_g).StaticCast<  ::framework::flixel::FlxBasic >();
HXDLIN( 156)				_g = (_g + 1);
HXLINE( 157)				if (::hx::IsNotNull( member )) {
HXLINE( 157)					member->revive();
            				}
            			}
            		}
            	}


void FlxGroup_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_29575ba8c001220c_161_destroy)
HXLINE( 162)		if (this->destroyed) {
HXLINE( 162)			return;
            		}
HXLINE( 164)		this->clear();
HXLINE( 165)		this->super::destroy();
            	}


void FlxGroup_obj::compact(){
            	HX_STACKFRAME(&_hx_pos_29575ba8c001220c_169_compact)
HXLINE( 170)		if ((this->removedCount == 0)) {
HXLINE( 170)			return;
            		}
HXLINE( 172)		int write = 0;
HXLINE( 173)		{
HXLINE( 173)			int _g = 0;
HXDLIN( 173)			int _g1 = this->members->length;
HXDLIN( 173)			while((_g < _g1)){
HXLINE( 173)				_g = (_g + 1);
HXDLIN( 173)				int read = (_g - 1);
HXLINE( 174)				 ::framework::flixel::FlxBasic member = this->members->__get(read).StaticCast<  ::framework::flixel::FlxBasic >();
HXLINE( 175)				bool _hx_tmp;
HXDLIN( 175)				if (::hx::IsNotNull( member )) {
HXLINE( 175)					_hx_tmp = !(member->removedFromGroup);
            				}
            				else {
HXLINE( 175)					_hx_tmp = false;
            				}
HXDLIN( 175)				if (_hx_tmp) {
HXLINE( 176)					if ((write != read)) {
HXLINE( 176)						this->members[write] = member;
            					}
HXLINE( 177)					write = (write + 1);
            				}
            			}
            		}
HXLINE( 180)		this->members->resize(write);
HXLINE( 181)		this->removedCount = 0;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxGroup_obj,compact,(void))


FlxGroup_obj::FlxGroup_obj()
{
}

void FlxGroup_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxGroup);
	HX_MARK_MEMBER_NAME(members,"members");
	HX_MARK_MEMBER_NAME(removedCount,"removedCount");
	HX_MARK_MEMBER_NAME(iterating,"iterating");
	HX_MARK_END_CLASS();
}

void FlxGroup_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(members,"members");
	HX_VISIT_MEMBER_NAME(removedCount,"removedCount");
	HX_VISIT_MEMBER_NAME(iterating,"iterating");
}

::hx::Val FlxGroup_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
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
		if (HX_FIELD_EQ(inName,"clear") ) { return ::hx::Val( clear_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"remove") ) { return ::hx::Val( remove_dyn() ); }
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		if (HX_FIELD_EQ(inName,"revive") ) { return ::hx::Val( revive_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"members") ) { return ::hx::Val( members ); }
		if (HX_FIELD_EQ(inName,"forEach") ) { return ::hx::Val( forEach_dyn() ); }
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
		if (HX_FIELD_EQ(inName,"compact") ) { return ::hx::Val( compact_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"iterating") ) { return ::hx::Val( iterating ); }
		if (HX_FIELD_EQ(inName,"countDead") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( get_countDead() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"countLiving") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( get_countLiving() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"removedCount") ) { return ::hx::Val( removedCount ); }
		if (HX_FIELD_EQ(inName,"getFirstDead") ) { return ::hx::Val( getFirstDead_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"get_countDead") ) { return ::hx::Val( get_countDead_dyn() ); }
		if (HX_FIELD_EQ(inName,"getFirstAlive") ) { return ::hx::Val( getFirstAlive_dyn() ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"get_countLiving") ) { return ::hx::Val( get_countLiving_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxGroup_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 7:
		if (HX_FIELD_EQ(inName,"members") ) { members=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"iterating") ) { iterating=inValue.Cast< bool >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"removedCount") ) { removedCount=inValue.Cast< int >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxGroup_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("members",d9,2c,70,1a));
	outFields->push(HX_("removedCount",0f,f1,d9,13));
	outFields->push(HX_("iterating",b7,d5,61,93));
	outFields->push(HX_("countDead",13,d3,86,54));
	outFields->push(HX_("countLiving",58,d9,8a,30));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxGroup_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(FlxGroup_obj,members),HX_("members",d9,2c,70,1a)},
	{::hx::fsInt,(int)offsetof(FlxGroup_obj,removedCount),HX_("removedCount",0f,f1,d9,13)},
	{::hx::fsBool,(int)offsetof(FlxGroup_obj,iterating),HX_("iterating",b7,d5,61,93)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxGroup_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxGroup_obj_sMemberFields[] = {
	HX_("members",d9,2c,70,1a),
	HX_("removedCount",0f,f1,d9,13),
	HX_("iterating",b7,d5,61,93),
	HX_("add",21,f2,49,00),
	HX_("remove",44,9c,88,04),
	HX_("clear",8d,71,5b,48),
	HX_("get_countDead",ea,a6,ea,15),
	HX_("get_countLiving",ef,90,6c,f1),
	HX_("forEach",aa,29,be,c4),
	HX_("getFirstAlive",b3,09,e2,bb),
	HX_("getFirstDead",7e,67,8b,08),
	HX_("update",09,86,05,87),
	HX_("draw",04,2c,70,42),
	HX_("kill",9e,df,09,47),
	HX_("revive",55,fa,76,0a),
	HX_("destroy",fa,2c,86,24),
	HX_("compact",a3,0b,69,83),
	::String(null()) };

::hx::Class FlxGroup_obj::__mClass;

void FlxGroup_obj::__register()
{
	FlxGroup_obj _hx_dummy;
	FlxGroup_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("framework.flixel.FlxGroup",ef,81,1f,2e);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxGroup_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxGroup_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxGroup_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxGroup_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace framework
} // end namespace flixel
