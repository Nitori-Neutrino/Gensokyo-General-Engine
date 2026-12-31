// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_Sys
#include <Sys.h>
#endif
#ifndef INCLUDED_engine_graphic_BitmapData
#include <engine/graphic/BitmapData.h>
#endif
#ifndef INCLUDED_framework_backend_Path
#include <framework/backend/Path.h>
#endif
#ifndef INCLUDED_haxe_IMap
#include <haxe/IMap.h>
#endif
#ifndef INCLUDED_haxe_ds_StringMap
#include <haxe/ds/StringMap.h>
#endif
#ifndef INCLUDED_haxe_io_Path
#include <haxe/io/Path.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_388a55c871ceba12_9_loadBitmap,"framework.backend.Path","loadBitmap",0xef2dda74,"framework.backend.Path.loadBitmap","framework/backend/Path.hx",9,0x4a583b0d)
HX_LOCAL_STACK_FRAME(_hx_pos_388a55c871ceba12_6_boot,"framework.backend.Path","boot",0xe67ab6b1,"framework.backend.Path.boot","framework/backend/Path.hx",6,0x4a583b0d)
namespace framework{
namespace backend{

void Path_obj::__construct() { }

Dynamic Path_obj::__CreateEmpty() { return new Path_obj; }

void *Path_obj::_hx_vtable = 0;

Dynamic Path_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Path_obj > _hx_result = new Path_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool Path_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x124933a3;
}

 ::haxe::ds::StringMap Path_obj::CACHED_OFFEN_USE_BITMAPDATA;

 ::engine::graphic::BitmapData Path_obj::loadBitmap(::String key){
            	HX_STACKFRAME(&_hx_pos_388a55c871ceba12_9_loadBitmap)
HXLINE(  10)		 ::engine::graphic::BitmapData ret = null();
HXLINE(  13)		ret = ( ( ::engine::graphic::BitmapData)(::framework::backend::Path_obj::CACHED_OFFEN_USE_BITMAPDATA->get(key)) );
HXLINE(  14)		if (::hx::IsNotNull( ret )) {
HXLINE(  14)			return ret;
            		}
HXLINE(  17)		ret = ::engine::graphic::BitmapData_obj::fromPngFile(key);
HXLINE(  18)		if (::hx::IsNull( ret )) {
HXLINE(  19)			::String fallback = ::haxe::io::Path_obj::join(::Array_obj< ::String >::__new(2)->init(0,::haxe::io::Path_obj::directory(::Sys_obj::programPath()))->init(1,key));
HXLINE(  20)			ret = ::engine::graphic::BitmapData_obj::fromPngFile(fallback);
HXLINE(  21)			if (::hx::IsNull( ret )) {
HXLINE(  22)				::Sys_obj::println(((((HX_("Path::loadBitmap -> Cannot found and load bitmap: \"",8e,91,34,47) + key) + HX_("\" (also not found in \"",01,6b,df,54)) + fallback) + HX_("\")",c7,1d,00,00)));
HXLINE(  23)				return null();
            			}
            		}
HXLINE(  27)		::framework::backend::Path_obj::CACHED_OFFEN_USE_BITMAPDATA->set(key,ret);
HXLINE(  28)		return ret;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Path_obj,loadBitmap,return )


Path_obj::Path_obj()
{
}

bool Path_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 10:
		if (HX_FIELD_EQ(inName,"loadBitmap") ) { outValue = loadBitmap_dyn(); return true; }
		break;
	case 27:
		if (HX_FIELD_EQ(inName,"CACHED_OFFEN_USE_BITMAPDATA") ) { outValue = ( CACHED_OFFEN_USE_BITMAPDATA ); return true; }
	}
	return false;
}

bool Path_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 27:
		if (HX_FIELD_EQ(inName,"CACHED_OFFEN_USE_BITMAPDATA") ) { CACHED_OFFEN_USE_BITMAPDATA=ioValue.Cast<  ::haxe::ds::StringMap >(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *Path_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo Path_obj_sStaticStorageInfo[] = {
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(void *) &Path_obj::CACHED_OFFEN_USE_BITMAPDATA,HX_("CACHED_OFFEN_USE_BITMAPDATA",d5,8e,18,22)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static void Path_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(Path_obj::CACHED_OFFEN_USE_BITMAPDATA,"CACHED_OFFEN_USE_BITMAPDATA");
};

#ifdef HXCPP_VISIT_ALLOCS
static void Path_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(Path_obj::CACHED_OFFEN_USE_BITMAPDATA,"CACHED_OFFEN_USE_BITMAPDATA");
};

#endif

::hx::Class Path_obj::__mClass;

static ::String Path_obj_sStaticFields[] = {
	HX_("CACHED_OFFEN_USE_BITMAPDATA",d5,8e,18,22),
	HX_("loadBitmap",b5,3e,37,a6),
	::String(null())
};

void Path_obj::__register()
{
	Path_obj _hx_dummy;
	Path_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("framework.backend.Path",4f,3e,a0,a9);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &Path_obj::__GetStatic;
	__mClass->mSetStaticField = &Path_obj::__SetStatic;
	__mClass->mMarkFunc = Path_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(Path_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< Path_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = Path_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Path_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Path_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void Path_obj::__boot()
{
{
            	HX_GC_STACKFRAME(&_hx_pos_388a55c871ceba12_6_boot)
HXDLIN(   6)		CACHED_OFFEN_USE_BITMAPDATA =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
            	}
}

} // end namespace framework
} // end namespace backend
