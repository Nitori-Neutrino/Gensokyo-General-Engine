// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_42fdc5d80e121865
#define INCLUDED_42fdc5d80e121865
#include "abi/win32/ABIDisplay.h"
#endif
#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_gge_engine_win32_MonitorInfo
#include <gge/engine/win32/MonitorInfo.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_7922ebe7f2ad1d05_175_new,"gge.engine.win32.MonitorInfo","new",0x4158da64,"gge.engine.win32.MonitorInfo.new","gge/engine/win32/Display.hx",175,0xa822fe13)
HX_LOCAL_STACK_FRAME(_hx_pos_7922ebe7f2ad1d05_183_toString,"gge.engine.win32.MonitorInfo","toString",0x5052f828,"gge.engine.win32.MonitorInfo.toString","gge/engine/win32/Display.hx",183,0xa822fe13)
namespace gge{
namespace engine{
namespace win32{

void MonitorInfo_obj::__construct(::cpp::UInt64 win32Handle,int dpi,bool isPrimary,::String deviceName){
            	HX_STACKFRAME(&_hx_pos_7922ebe7f2ad1d05_175_new)
HXLINE( 176)		this->win32Handle = win32Handle;
HXLINE( 177)		this->dpi = dpi;
HXLINE( 178)		this->isPrimary = isPrimary;
HXLINE( 179)		this->deviceName = deviceName;
            	}

Dynamic MonitorInfo_obj::__CreateEmpty() { return new MonitorInfo_obj; }

void *MonitorInfo_obj::_hx_vtable = 0;

Dynamic MonitorInfo_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< MonitorInfo_obj > _hx_result = new MonitorInfo_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2],inArgs[3]);
	return _hx_result;
}

bool MonitorInfo_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x0b32e948;
}

::String MonitorInfo_obj::toString(){
            	HX_STACKFRAME(&_hx_pos_7922ebe7f2ad1d05_183_toString)
HXDLIN( 183)		::String _hx_tmp = ((((HX_("MonitorInfo(",20,fb,a4,a4) + this->deviceName) + HX_(", dpi=",b4,1e,f5,46)) + this->dpi) + HX_(", primary=",af,44,35,f4));
HXDLIN( 183)		return ((_hx_tmp + ::Std_obj::string(this->isPrimary)) + HX_(")",29,00,00,00));
            	}


HX_DEFINE_DYNAMIC_FUNC0(MonitorInfo_obj,toString,return )


::hx::ObjectPtr< MonitorInfo_obj > MonitorInfo_obj::__new(::cpp::UInt64 win32Handle,int dpi,bool isPrimary,::String deviceName) {
	::hx::ObjectPtr< MonitorInfo_obj > __this = new MonitorInfo_obj();
	__this->__construct(win32Handle,dpi,isPrimary,deviceName);
	return __this;
}

::hx::ObjectPtr< MonitorInfo_obj > MonitorInfo_obj::__alloc(::hx::Ctx *_hx_ctx,::cpp::UInt64 win32Handle,int dpi,bool isPrimary,::String deviceName) {
	MonitorInfo_obj *__this = (MonitorInfo_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(MonitorInfo_obj), true, "gge.engine.win32.MonitorInfo"));
	*(void **)__this = MonitorInfo_obj::_hx_vtable;
	__this->__construct(win32Handle,dpi,isPrimary,deviceName);
	return __this;
}

MonitorInfo_obj::MonitorInfo_obj()
{
}

void MonitorInfo_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(MonitorInfo);
	HX_MARK_MEMBER_NAME(win32Handle,"win32Handle");
	HX_MARK_MEMBER_NAME(bounds,"bounds");
	HX_MARK_MEMBER_NAME(workArea,"workArea");
	HX_MARK_MEMBER_NAME(dpi,"dpi");
	HX_MARK_MEMBER_NAME(isPrimary,"isPrimary");
	HX_MARK_MEMBER_NAME(deviceName,"deviceName");
	HX_MARK_END_CLASS();
}

void MonitorInfo_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(win32Handle,"win32Handle");
	HX_VISIT_MEMBER_NAME(bounds,"bounds");
	HX_VISIT_MEMBER_NAME(workArea,"workArea");
	HX_VISIT_MEMBER_NAME(dpi,"dpi");
	HX_VISIT_MEMBER_NAME(isPrimary,"isPrimary");
	HX_VISIT_MEMBER_NAME(deviceName,"deviceName");
}

::hx::Val MonitorInfo_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"dpi") ) { return ::hx::Val( dpi ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"bounds") ) { return ::hx::Val( cpp::Struct<  ABIRect >( bounds ) ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"workArea") ) { return ::hx::Val( cpp::Struct<  ABIRect >( workArea ) ); }
		if (HX_FIELD_EQ(inName,"toString") ) { return ::hx::Val( toString_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"isPrimary") ) { return ::hx::Val( isPrimary ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"deviceName") ) { return ::hx::Val( deviceName ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"win32Handle") ) { return ::hx::Val( win32Handle ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val MonitorInfo_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"dpi") ) { dpi=inValue.Cast< int >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"bounds") ) { bounds=inValue.Cast< cpp::Struct<  ABIRect >  >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"workArea") ) { workArea=inValue.Cast< cpp::Struct<  ABIRect >  >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"isPrimary") ) { isPrimary=inValue.Cast< bool >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"deviceName") ) { deviceName=inValue.Cast< ::String >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"win32Handle") ) { win32Handle=inValue.Cast< ::cpp::UInt64 >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void MonitorInfo_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("win32Handle",c3,09,7a,da));
	outFields->push(HX_("bounds",75,86,1d,66));
	outFields->push(HX_("workArea",fe,75,1e,fa));
	outFields->push(HX_("dpi",5d,43,4c,00));
	outFields->push(HX_("isPrimary",f8,bc,7a,87));
	outFields->push(HX_("deviceName",01,7e,89,b2));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo MonitorInfo_obj_sMemberStorageInfo[] = {
	{::hx::fsUnknown /* ::cpp::UInt64 */ ,(int)offsetof(MonitorInfo_obj,win32Handle),HX_("win32Handle",c3,09,7a,da)},
	{::hx::fsUnknown /*  ABIRect */ ,(int)offsetof(MonitorInfo_obj,bounds),HX_("bounds",75,86,1d,66)},
	{::hx::fsUnknown /*  ABIRect */ ,(int)offsetof(MonitorInfo_obj,workArea),HX_("workArea",fe,75,1e,fa)},
	{::hx::fsInt,(int)offsetof(MonitorInfo_obj,dpi),HX_("dpi",5d,43,4c,00)},
	{::hx::fsBool,(int)offsetof(MonitorInfo_obj,isPrimary),HX_("isPrimary",f8,bc,7a,87)},
	{::hx::fsString,(int)offsetof(MonitorInfo_obj,deviceName),HX_("deviceName",01,7e,89,b2)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *MonitorInfo_obj_sStaticStorageInfo = 0;
#endif

static ::String MonitorInfo_obj_sMemberFields[] = {
	HX_("win32Handle",c3,09,7a,da),
	HX_("bounds",75,86,1d,66),
	HX_("workArea",fe,75,1e,fa),
	HX_("dpi",5d,43,4c,00),
	HX_("isPrimary",f8,bc,7a,87),
	HX_("deviceName",01,7e,89,b2),
	HX_("toString",ac,d0,6e,38),
	::String(null()) };

::hx::Class MonitorInfo_obj::__mClass;

void MonitorInfo_obj::__register()
{
	MonitorInfo_obj _hx_dummy;
	MonitorInfo_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.engine.win32.MonitorInfo",72,18,83,63);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(MonitorInfo_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< MonitorInfo_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = MonitorInfo_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = MonitorInfo_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace engine
} // end namespace win32
