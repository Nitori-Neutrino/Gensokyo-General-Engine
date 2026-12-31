// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_framework_flixel_util_FlxPool
#include <gge/framework/flixel/util/FlxPool.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_e969ef6f3d865fe8_31_new,"gge.framework.flixel.util.FlxPool","new",0x7907d7cd,"gge.framework.flixel.util.FlxPool.new","gge/framework/flixel/util/FlxPool.hx",31,0x762de165)
HX_LOCAL_STACK_FRAME(_hx_pos_e969ef6f3d865fe8_77_set_maxSize,"gge.framework.flixel.util.FlxPool","set_maxSize",0x14481d15,"gge.framework.flixel.util.FlxPool.set_maxSize","gge/framework/flixel/util/FlxPool.hx",77,0x762de165)
HX_LOCAL_STACK_FRAME(_hx_pos_e969ef6f3d865fe8_91_get,"gge.framework.flixel.util.FlxPool","get",0x79028803,"gge.framework.flixel.util.FlxPool.get","gge/framework/flixel/util/FlxPool.hx",91,0x762de165)
HX_LOCAL_STACK_FRAME(_hx_pos_e969ef6f3d865fe8_115_put,"gge.framework.flixel.util.FlxPool","put",0x79096a3c,"gge.framework.flixel.util.FlxPool.put","gge/framework/flixel/util/FlxPool.hx",115,0x762de165)
namespace gge{
namespace framework{
namespace flixel{
namespace util{

void FlxPool_obj::__construct( ::Dynamic factory,::hx::Null< int >  __o_maxSize){
            		int maxSize = __o_maxSize.Default(0);
            	HX_STACKFRAME(&_hx_pos_e969ef6f3d865fe8_31_new)
HXLINE(  57)		this->_pool = ::cpp::VirtualArray_obj::__new(0);
HXLINE(  55)		this->peakPoolSize = 0;
HXLINE(  53)		this->duplicatePutCount = 0;
HXLINE(  51)		this->discardCount = 0;
HXLINE(  49)		this->totalPuts = 0;
HXLINE(  47)		this->createCount = 0;
HXLINE(  45)		this->reuseCount = 0;
HXLINE(  43)		this->totalGets = 0;
HXLINE(  33)		this->maxSize = 0;
HXLINE(  61)		this->_factory = factory;
HXLINE(  62)		this->set_maxSize(maxSize);
            	}

Dynamic FlxPool_obj::__CreateEmpty() { return new FlxPool_obj; }

void *FlxPool_obj::_hx_vtable = 0;

Dynamic FlxPool_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxPool_obj > _hx_result = new FlxPool_obj();
	_hx_result->__construct(inArgs[0],inArgs[1]);
	return _hx_result;
}

bool FlxPool_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x1c747fd3;
}

int FlxPool_obj::set_maxSize(int value){
            	HX_STACKFRAME(&_hx_pos_e969ef6f3d865fe8_77_set_maxSize)
HXLINE(  78)		int _hx_tmp;
HXDLIN(  78)		if ((value > 0)) {
HXLINE(  78)			_hx_tmp = value;
            		}
            		else {
HXLINE(  78)			_hx_tmp = 0;
            		}
HXDLIN(  78)		this->maxSize = _hx_tmp;
HXLINE(  79)		bool _hx_tmp1;
HXDLIN(  79)		if ((this->maxSize > 0)) {
HXLINE(  79)			_hx_tmp1 = (this->_pool->get_length() > this->maxSize);
            		}
            		else {
HXLINE(  79)			_hx_tmp1 = false;
            		}
HXDLIN(  79)		if (_hx_tmp1) {
HXLINE(  80)			while((this->_pool->get_length() > this->maxSize)){
HXLINE(  80)				this->_pool->pop();
            			}
            		}
HXLINE(  82)		return this->maxSize;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxPool_obj,set_maxSize,return )

 ::Dynamic FlxPool_obj::get(){
            	HX_STACKFRAME(&_hx_pos_e969ef6f3d865fe8_91_get)
HXLINE(  92)		this->totalGets++;
HXLINE(  93)		if ((this->_pool->get_length() > 0)) {
HXLINE(  94)			this->reuseCount++;
HXLINE(  95)			return this->_pool->pop();
            		}
HXLINE(  97)		if (::hx::IsNull( this->_factory )) {
HXLINE(  97)			return null();
            		}
HXLINE(  98)		 ::Dynamic created = this->_factory();
HXLINE(  99)		if (::hx::IsNull( created )) {
HXLINE(  99)			return null();
            		}
HXLINE( 102)		int existingIndex = this->_pool->indexOf(created,null());
HXLINE( 103)		if ((existingIndex >= 0)) {
HXLINE( 104)			this->_pool->splice(existingIndex,1);
            		}
HXLINE( 106)		this->createCount++;
HXLINE( 107)		return created;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxPool_obj,get,return )

bool FlxPool_obj::put( ::Dynamic obj){
            	HX_STACKFRAME(&_hx_pos_e969ef6f3d865fe8_115_put)
HXLINE( 116)		if (::hx::IsNull( obj )) {
HXLINE( 116)			return false;
            		}
HXLINE( 118)		if ((this->_pool->indexOf(obj,null()) >= 0)) {
HXLINE( 119)			this->duplicatePutCount++;
HXLINE( 120)			return false;
            		}
HXLINE( 122)		bool _hx_tmp;
HXDLIN( 122)		if ((this->maxSize > 0)) {
HXLINE( 122)			_hx_tmp = (this->_pool->get_length() >= this->maxSize);
            		}
            		else {
HXLINE( 122)			_hx_tmp = false;
            		}
HXDLIN( 122)		if (_hx_tmp) {
HXLINE( 123)			this->discardCount++;
HXLINE( 124)			return false;
            		}
HXLINE( 126)		this->_pool->push(obj);
HXLINE( 127)		this->totalPuts++;
HXLINE( 128)		if ((this->_pool->get_length() > this->peakPoolSize)) {
HXLINE( 128)			this->peakPoolSize = this->_pool->get_length();
            		}
HXLINE( 129)		return true;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxPool_obj,put,return )


FlxPool_obj::FlxPool_obj()
{
}

void FlxPool_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxPool);
	HX_MARK_MEMBER_NAME(maxSize,"maxSize");
	HX_MARK_MEMBER_NAME(totalGets,"totalGets");
	HX_MARK_MEMBER_NAME(reuseCount,"reuseCount");
	HX_MARK_MEMBER_NAME(createCount,"createCount");
	HX_MARK_MEMBER_NAME(totalPuts,"totalPuts");
	HX_MARK_MEMBER_NAME(discardCount,"discardCount");
	HX_MARK_MEMBER_NAME(duplicatePutCount,"duplicatePutCount");
	HX_MARK_MEMBER_NAME(peakPoolSize,"peakPoolSize");
	HX_MARK_MEMBER_NAME(_pool,"_pool");
	HX_MARK_MEMBER_NAME(_factory,"_factory");
	HX_MARK_END_CLASS();
}

void FlxPool_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(maxSize,"maxSize");
	HX_VISIT_MEMBER_NAME(totalGets,"totalGets");
	HX_VISIT_MEMBER_NAME(reuseCount,"reuseCount");
	HX_VISIT_MEMBER_NAME(createCount,"createCount");
	HX_VISIT_MEMBER_NAME(totalPuts,"totalPuts");
	HX_VISIT_MEMBER_NAME(discardCount,"discardCount");
	HX_VISIT_MEMBER_NAME(duplicatePutCount,"duplicatePutCount");
	HX_VISIT_MEMBER_NAME(peakPoolSize,"peakPoolSize");
	HX_VISIT_MEMBER_NAME(_pool,"_pool");
	HX_VISIT_MEMBER_NAME(_factory,"_factory");
}

::hx::Val FlxPool_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"get") ) { return ::hx::Val( get_dyn() ); }
		if (HX_FIELD_EQ(inName,"put") ) { return ::hx::Val( put_dyn() ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"_pool") ) { return ::hx::Val( _pool ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"maxSize") ) { return ::hx::Val( maxSize ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"_factory") ) { return ::hx::Val( _factory ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"totalGets") ) { return ::hx::Val( totalGets ); }
		if (HX_FIELD_EQ(inName,"totalPuts") ) { return ::hx::Val( totalPuts ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"reuseCount") ) { return ::hx::Val( reuseCount ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"createCount") ) { return ::hx::Val( createCount ); }
		if (HX_FIELD_EQ(inName,"set_maxSize") ) { return ::hx::Val( set_maxSize_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"discardCount") ) { return ::hx::Val( discardCount ); }
		if (HX_FIELD_EQ(inName,"peakPoolSize") ) { return ::hx::Val( peakPoolSize ); }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"duplicatePutCount") ) { return ::hx::Val( duplicatePutCount ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxPool_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"_pool") ) { _pool=inValue.Cast< ::cpp::VirtualArray >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"maxSize") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( set_maxSize(inValue.Cast< int >()) );maxSize=inValue.Cast< int >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"_factory") ) { _factory=inValue.Cast<  ::Dynamic >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"totalGets") ) { totalGets=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"totalPuts") ) { totalPuts=inValue.Cast< int >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"reuseCount") ) { reuseCount=inValue.Cast< int >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"createCount") ) { createCount=inValue.Cast< int >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"discardCount") ) { discardCount=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"peakPoolSize") ) { peakPoolSize=inValue.Cast< int >(); return inValue; }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"duplicatePutCount") ) { duplicatePutCount=inValue.Cast< int >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxPool_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("maxSize",85,f9,83,cc));
	outFields->push(HX_("totalGets",01,b5,1c,61));
	outFields->push(HX_("reuseCount",bb,75,36,ec));
	outFields->push(HX_("createCount",33,7c,de,73));
	outFields->push(HX_("totalPuts",a8,c4,1b,67));
	outFields->push(HX_("discardCount",d1,2d,bd,88));
	outFields->push(HX_("duplicatePutCount",2b,a4,bd,d7));
	outFields->push(HX_("peakPoolSize",fc,3c,41,52));
	outFields->push(HX_("_pool",bb,9c,6d,fd));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxPool_obj_sMemberStorageInfo[] = {
	{::hx::fsInt,(int)offsetof(FlxPool_obj,maxSize),HX_("maxSize",85,f9,83,cc)},
	{::hx::fsInt,(int)offsetof(FlxPool_obj,totalGets),HX_("totalGets",01,b5,1c,61)},
	{::hx::fsInt,(int)offsetof(FlxPool_obj,reuseCount),HX_("reuseCount",bb,75,36,ec)},
	{::hx::fsInt,(int)offsetof(FlxPool_obj,createCount),HX_("createCount",33,7c,de,73)},
	{::hx::fsInt,(int)offsetof(FlxPool_obj,totalPuts),HX_("totalPuts",a8,c4,1b,67)},
	{::hx::fsInt,(int)offsetof(FlxPool_obj,discardCount),HX_("discardCount",d1,2d,bd,88)},
	{::hx::fsInt,(int)offsetof(FlxPool_obj,duplicatePutCount),HX_("duplicatePutCount",2b,a4,bd,d7)},
	{::hx::fsInt,(int)offsetof(FlxPool_obj,peakPoolSize),HX_("peakPoolSize",fc,3c,41,52)},
	{::hx::fsObject /* ::cpp::VirtualArray */ ,(int)offsetof(FlxPool_obj,_pool),HX_("_pool",bb,9c,6d,fd)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(FlxPool_obj,_factory),HX_("_factory",4b,76,90,e1)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxPool_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxPool_obj_sMemberFields[] = {
	HX_("maxSize",85,f9,83,cc),
	HX_("totalGets",01,b5,1c,61),
	HX_("reuseCount",bb,75,36,ec),
	HX_("createCount",33,7c,de,73),
	HX_("totalPuts",a8,c4,1b,67),
	HX_("discardCount",d1,2d,bd,88),
	HX_("duplicatePutCount",2b,a4,bd,d7),
	HX_("peakPoolSize",fc,3c,41,52),
	HX_("_pool",bb,9c,6d,fd),
	HX_("_factory",4b,76,90,e1),
	HX_("set_maxSize",a8,60,eb,5c),
	HX_("get",96,80,4e,00),
	HX_("put",cf,62,55,00),
	::String(null()) };

::hx::Class FlxPool_obj::__mClass;

void FlxPool_obj::__register()
{
	FlxPool_obj _hx_dummy;
	FlxPool_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.util.FlxPool",5b,ed,5a,c8);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxPool_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxPool_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxPool_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxPool_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace util
