// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED__PerformanceBench_BenchBasic
#include <_PerformanceBench/BenchBasic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxBasic
#include <gge/framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_e3ce5b08b9c78855_893_new,"_PerformanceBench.BenchBasic","new",0x8ccfd85f,"_PerformanceBench.BenchBasic.new","PerformanceBench.hx",893,0xc7738dfe)
HX_LOCAL_STACK_FRAME(_hx_pos_e3ce5b08b9c78855_898_update,"_PerformanceBench.BenchBasic","update",0x3915476a,"_PerformanceBench.BenchBasic.update","PerformanceBench.hx",898,0xc7738dfe)
HX_LOCAL_STACK_FRAME(_hx_pos_e3ce5b08b9c78855_902_draw,"_PerformanceBench.BenchBasic","draw",0xa27b2325,"_PerformanceBench.BenchBasic.draw","PerformanceBench.hx",902,0xc7738dfe)
HX_LOCAL_STACK_FRAME(_hx_pos_e3ce5b08b9c78855_894_boot,"_PerformanceBench.BenchBasic","boot",0xa1267b53,"_PerformanceBench.BenchBasic.boot","PerformanceBench.hx",894,0xc7738dfe)
HX_LOCAL_STACK_FRAME(_hx_pos_e3ce5b08b9c78855_895_boot,"_PerformanceBench.BenchBasic","boot",0xa1267b53,"_PerformanceBench.BenchBasic.boot","PerformanceBench.hx",895,0xc7738dfe)
namespace _PerformanceBench{

void BenchBasic_obj::__construct(){
            	HX_STACKFRAME(&_hx_pos_e3ce5b08b9c78855_893_new)
HXDLIN( 893)		super::__construct();
            	}

Dynamic BenchBasic_obj::__CreateEmpty() { return new BenchBasic_obj; }

void *BenchBasic_obj::_hx_vtable = 0;

Dynamic BenchBasic_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< BenchBasic_obj > _hx_result = new BenchBasic_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool BenchBasic_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x2b0e8871) {
		return inClassId==(int)0x00000001 || inClassId==(int)0x2b0e8871;
	} else {
		return inClassId==(int)0x2b2bf19d;
	}
}

void BenchBasic_obj::update(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_e3ce5b08b9c78855_898_update)
HXDLIN( 898)		::_PerformanceBench::BenchBasic_obj::updateCalls++;
            	}


void BenchBasic_obj::draw(){
            	HX_STACKFRAME(&_hx_pos_e3ce5b08b9c78855_902_draw)
HXDLIN( 902)		::_PerformanceBench::BenchBasic_obj::drawCalls++;
            	}


int BenchBasic_obj::updateCalls;

int BenchBasic_obj::drawCalls;


::hx::ObjectPtr< BenchBasic_obj > BenchBasic_obj::__new() {
	::hx::ObjectPtr< BenchBasic_obj > __this = new BenchBasic_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< BenchBasic_obj > BenchBasic_obj::__alloc(::hx::Ctx *_hx_ctx) {
	BenchBasic_obj *__this = (BenchBasic_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(BenchBasic_obj), true, "_PerformanceBench.BenchBasic"));
	*(void **)__this = BenchBasic_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

BenchBasic_obj::BenchBasic_obj()
{
}

::hx::Val BenchBasic_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"draw") ) { return ::hx::Val( draw_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

bool BenchBasic_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 9:
		if (HX_FIELD_EQ(inName,"drawCalls") ) { outValue = ( drawCalls ); return true; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"updateCalls") ) { outValue = ( updateCalls ); return true; }
	}
	return false;
}

bool BenchBasic_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 9:
		if (HX_FIELD_EQ(inName,"drawCalls") ) { drawCalls=ioValue.Cast< int >(); return true; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"updateCalls") ) { updateCalls=ioValue.Cast< int >(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *BenchBasic_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo BenchBasic_obj_sStaticStorageInfo[] = {
	{::hx::fsInt,(void *) &BenchBasic_obj::updateCalls,HX_("updateCalls",4c,db,b3,26)},
	{::hx::fsInt,(void *) &BenchBasic_obj::drawCalls,HX_("drawCalls",71,a7,26,09)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static ::String BenchBasic_obj_sMemberFields[] = {
	HX_("update",09,86,05,87),
	HX_("draw",04,2c,70,42),
	::String(null()) };

static void BenchBasic_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(BenchBasic_obj::updateCalls,"updateCalls");
	HX_MARK_MEMBER_NAME(BenchBasic_obj::drawCalls,"drawCalls");
};

#ifdef HXCPP_VISIT_ALLOCS
static void BenchBasic_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(BenchBasic_obj::updateCalls,"updateCalls");
	HX_VISIT_MEMBER_NAME(BenchBasic_obj::drawCalls,"drawCalls");
};

#endif

::hx::Class BenchBasic_obj::__mClass;

static ::String BenchBasic_obj_sStaticFields[] = {
	HX_("updateCalls",4c,db,b3,26),
	HX_("drawCalls",71,a7,26,09),
	::String(null())
};

void BenchBasic_obj::__register()
{
	BenchBasic_obj _hx_dummy;
	BenchBasic_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("_PerformanceBench.BenchBasic",ed,bc,0e,84);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &BenchBasic_obj::__GetStatic;
	__mClass->mSetStaticField = &BenchBasic_obj::__SetStatic;
	__mClass->mMarkFunc = BenchBasic_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(BenchBasic_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(BenchBasic_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< BenchBasic_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = BenchBasic_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = BenchBasic_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = BenchBasic_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void BenchBasic_obj::__boot()
{
{
            	HX_STACKFRAME(&_hx_pos_e3ce5b08b9c78855_894_boot)
HXDLIN( 894)		updateCalls = 0;
            	}
{
            	HX_STACKFRAME(&_hx_pos_e3ce5b08b9c78855_895_boot)
HXDLIN( 895)		drawCalls = 0;
            	}
}

} // end namespace _PerformanceBench
