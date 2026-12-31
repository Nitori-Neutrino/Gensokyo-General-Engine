// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_engine_graphic_BitmapData
#include <gge/engine/graphic/BitmapData.h>
#endif
#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_graphic_FlxGraphic
#include <gge/framework/flixel/graphic/FlxGraphic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_system_frontEnds_BitmapFrontEnd
#include <gge/framework/flixel/system/frontEnds/BitmapFrontEnd.h>
#endif
#ifndef INCLUDED_haxe_IMap
#include <haxe/IMap.h>
#endif
#ifndef INCLUDED_haxe_ds_StringMap
#include <haxe/ds/StringMap.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_074fab25d393561c_17_new,"gge.framework.flixel.system.frontEnds.BitmapFrontEnd","new",0x3b5c90a6,"gge.framework.flixel.system.frontEnds.BitmapFrontEnd.new","gge/framework/flixel/system/frontEnds/BitmapFrontEnd.hx",17,0x4448cac7)
HX_LOCAL_STACK_FRAME(_hx_pos_074fab25d393561c_143_remove,"gge.framework.flixel.system.frontEnds.BitmapFrontEnd","remove",0x75bccbbe,"gge.framework.flixel.system.frontEnds.BitmapFrontEnd.remove","gge/framework/flixel/system/frontEnds/BitmapFrontEnd.hx",143,0x4448cac7)
HX_LOCAL_STACK_FRAME(_hx_pos_074fab25d393561c_263_detachKey,"gge.framework.flixel.system.frontEnds.BitmapFrontEnd","detachKey",0x8625f2d2,"gge.framework.flixel.system.frontEnds.BitmapFrontEnd.detachKey","gge/framework/flixel/system/frontEnds/BitmapFrontEnd.hx",263,0x4448cac7)
namespace gge{
namespace framework{
namespace flixel{
namespace _hx_system{
namespace frontEnds{

void BitmapFrontEnd_obj::__construct(){
            	HX_GC_STACKFRAME(&_hx_pos_074fab25d393561c_17_new)
HXDLIN(  17)		this->_cache =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
            	}

Dynamic BitmapFrontEnd_obj::__CreateEmpty() { return new BitmapFrontEnd_obj; }

void *BitmapFrontEnd_obj::_hx_vtable = 0;

Dynamic BitmapFrontEnd_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< BitmapFrontEnd_obj > _hx_result = new BitmapFrontEnd_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool BitmapFrontEnd_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x14394b12;
}

void BitmapFrontEnd_obj::remove( ::gge::framework::flixel::graphic::FlxGraphic graphic){
            	HX_STACKFRAME(&_hx_pos_074fab25d393561c_143_remove)
HXLINE( 144)		if (::hx::IsNull( graphic )) {
HXLINE( 144)			return;
            		}
HXLINE( 146)		this->detachKey(graphic);
HXLINE( 148)		bool _hx_tmp;
HXDLIN( 148)		if (::hx::IsNotNull( graphic->key )) {
HXLINE( 148)			_hx_tmp = ::hx::IsInstanceEq( this->_cache->get(graphic->key),graphic );
            		}
            		else {
HXLINE( 148)			_hx_tmp = false;
            		}
HXDLIN( 148)		if (_hx_tmp) {
HXLINE( 149)			this->_cache->remove(graphic->key);
            		}
HXLINE( 154)		bool _hx_tmp1;
HXDLIN( 154)		bool _hx_tmp2;
HXDLIN( 154)		bool _hx_tmp3;
HXDLIN( 154)		if (::hx::IsNotNull( graphic->bitmap )) {
HXLINE( 154)			_hx_tmp3 = graphic->destroyOnNoUse;
            		}
            		else {
HXLINE( 154)			_hx_tmp3 = false;
            		}
HXDLIN( 154)		if (_hx_tmp3) {
HXLINE( 154)			_hx_tmp2 = !(graphic->persist);
            		}
            		else {
HXLINE( 154)			_hx_tmp2 = false;
            		}
HXDLIN( 154)		if (_hx_tmp2) {
HXLINE( 154)			_hx_tmp1 = (graphic->useCount <= 0);
            		}
            		else {
HXLINE( 154)			_hx_tmp1 = false;
            		}
HXDLIN( 154)		if (_hx_tmp1) {
HXLINE( 155)			graphic->destroy();
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(BitmapFrontEnd_obj,remove,(void))

void BitmapFrontEnd_obj::detachKey( ::gge::framework::flixel::graphic::FlxGraphic graphic){
            	HX_STACKFRAME(&_hx_pos_074fab25d393561c_263_detachKey)
HXLINE( 264)		if (::hx::IsNull( graphic )) {
HXLINE( 264)			return;
            		}
HXLINE( 265)		::String key = graphic->cacheKey;
HXLINE( 266)		if (::hx::IsNotNull( key )) {
HXLINE( 267)			if (::hx::IsInstanceEq( this->_cache->get(key),graphic )) {
HXLINE( 267)				this->_cache->remove(key);
            			}
HXLINE( 268)			graphic->cacheKey = null();
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(BitmapFrontEnd_obj,detachKey,(void))


::hx::ObjectPtr< BitmapFrontEnd_obj > BitmapFrontEnd_obj::__new() {
	::hx::ObjectPtr< BitmapFrontEnd_obj > __this = new BitmapFrontEnd_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< BitmapFrontEnd_obj > BitmapFrontEnd_obj::__alloc(::hx::Ctx *_hx_ctx) {
	BitmapFrontEnd_obj *__this = (BitmapFrontEnd_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(BitmapFrontEnd_obj), true, "gge.framework.flixel.system.frontEnds.BitmapFrontEnd"));
	*(void **)__this = BitmapFrontEnd_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

BitmapFrontEnd_obj::BitmapFrontEnd_obj()
{
}

void BitmapFrontEnd_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(BitmapFrontEnd);
	HX_MARK_MEMBER_NAME(_cache,"_cache");
	HX_MARK_END_CLASS();
}

void BitmapFrontEnd_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(_cache,"_cache");
}

::hx::Val BitmapFrontEnd_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"_cache") ) { return ::hx::Val( _cache ); }
		if (HX_FIELD_EQ(inName,"remove") ) { return ::hx::Val( remove_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"detachKey") ) { return ::hx::Val( detachKey_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val BitmapFrontEnd_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"_cache") ) { _cache=inValue.Cast<  ::haxe::ds::StringMap >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void BitmapFrontEnd_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("_cache",83,e1,fb,3c));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo BitmapFrontEnd_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(int)offsetof(BitmapFrontEnd_obj,_cache),HX_("_cache",83,e1,fb,3c)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *BitmapFrontEnd_obj_sStaticStorageInfo = 0;
#endif

static ::String BitmapFrontEnd_obj_sMemberFields[] = {
	HX_("_cache",83,e1,fb,3c),
	HX_("remove",44,9c,88,04),
	HX_("detachKey",0c,ba,2e,dd),
	::String(null()) };

::hx::Class BitmapFrontEnd_obj::__mClass;

void BitmapFrontEnd_obj::__register()
{
	BitmapFrontEnd_obj _hx_dummy;
	BitmapFrontEnd_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.system.frontEnds.BitmapFrontEnd",b4,05,9a,22);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(BitmapFrontEnd_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< BitmapFrontEnd_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = BitmapFrontEnd_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = BitmapFrontEnd_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace system
} // end namespace frontEnds
