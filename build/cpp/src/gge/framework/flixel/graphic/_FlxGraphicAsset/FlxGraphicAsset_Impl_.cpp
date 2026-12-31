// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_gge_engine_graphic_BitmapData
#include <gge/engine/graphic/BitmapData.h>
#endif
#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif
#ifndef INCLUDED_gge_framework_backend_Path
#include <gge/framework/backend/Path.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_graphic_FlxGraphic
#include <gge/framework/flixel/graphic/FlxGraphic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_graphic__FlxGraphicAsset_FlxGraphicAsset_Impl_
#include <gge/framework/flixel/graphic/_FlxGraphicAsset/FlxGraphicAsset_Impl_.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_b0b2bc7806f38103_33_resolve,"gge.framework.flixel.graphic._FlxGraphicAsset.FlxGraphicAsset_Impl_","resolve",0x39ad6a64,"gge.framework.flixel.graphic._FlxGraphicAsset.FlxGraphicAsset_Impl_.resolve","gge/framework/flixel/graphic/FlxGraphicAsset.hx",33,0x8df7b8a3)
namespace gge{
namespace framework{
namespace flixel{
namespace graphic{
namespace _FlxGraphicAsset{

void FlxGraphicAsset_Impl__obj::__construct() { }

Dynamic FlxGraphicAsset_Impl__obj::__CreateEmpty() { return new FlxGraphicAsset_Impl__obj; }

void *FlxGraphicAsset_Impl__obj::_hx_vtable = 0;

Dynamic FlxGraphicAsset_Impl__obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxGraphicAsset_Impl__obj > _hx_result = new FlxGraphicAsset_Impl__obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxGraphicAsset_Impl__obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x7f7b1ca4;
}

 ::gge::framework::flixel::graphic::FlxGraphic FlxGraphicAsset_Impl__obj::resolve( ::Dynamic asset){
            	HX_STACKFRAME(&_hx_pos_b0b2bc7806f38103_33_resolve)
HXLINE(  34)		if (::hx::IsNull( asset )) {
HXLINE(  34)			return null();
            		}
HXLINE(  35)		if (::Std_obj::isOfType(asset,::hx::ClassOf< ::gge::framework::flixel::graphic::FlxGraphic >())) {
HXLINE(  36)			 ::gge::framework::flixel::graphic::FlxGraphic graphic = ( ( ::gge::framework::flixel::graphic::FlxGraphic)(asset) );
HXLINE(  37)			if (::hx::IsNull( graphic->bitmap )) {
HXLINE(  37)				return null();
            			}
            			else {
HXLINE(  37)				return graphic;
            			}
            		}
HXLINE(  39)		if (::Std_obj::isOfType(asset,::hx::ClassOf< ::gge::engine::graphic::BitmapData >())) {
HXLINE(  39)			return ::gge::framework::flixel::graphic::FlxGraphic_obj::fromBitmapData(( ( ::gge::engine::graphic::BitmapData)(asset) ),null(),null(),null(),null());
            		}
HXLINE(  40)		if (::Std_obj::isOfType(asset,::hx::ClassOf< ::String >())) {
HXLINE(  41)			::String path = ( (::String)(asset) );
HXLINE(  42)			bool _hx_tmp;
HXDLIN(  42)			if (::hx::IsNotNull( path )) {
HXLINE(  42)				_hx_tmp = (path.length == 0);
            			}
            			else {
HXLINE(  42)				_hx_tmp = true;
            			}
HXDLIN(  42)			if (_hx_tmp) {
HXLINE(  42)				return null();
            			}
HXLINE(  45)			 ::gge::engine::graphic::BitmapData bitmap = ::gge::framework::backend::Path_obj::loadBitmap(path,null());
HXLINE(  46)			bool _hx_tmp1;
HXDLIN(  46)			if (::hx::IsNotNull( bitmap )) {
HXLINE(  46)				_hx_tmp1 = !(bitmap->get_isValid());
            			}
            			else {
HXLINE(  46)				_hx_tmp1 = true;
            			}
HXDLIN(  46)			if (_hx_tmp1) {
HXLINE(  46)				return null();
            			}
HXLINE(  47)			return ::gge::framework::flixel::graphic::FlxGraphic_obj::fromBitmapData(bitmap,true,path,null(),null());
            		}
HXLINE(  49)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxGraphicAsset_Impl__obj,resolve,return )


FlxGraphicAsset_Impl__obj::FlxGraphicAsset_Impl__obj()
{
}

bool FlxGraphicAsset_Impl__obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 7:
		if (HX_FIELD_EQ(inName,"resolve") ) { outValue = resolve_dyn(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *FlxGraphicAsset_Impl__obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *FlxGraphicAsset_Impl__obj_sStaticStorageInfo = 0;
#endif

::hx::Class FlxGraphicAsset_Impl__obj::__mClass;

static ::String FlxGraphicAsset_Impl__obj_sStaticFields[] = {
	HX_("resolve",ec,12,60,67),
	::String(null())
};

void FlxGraphicAsset_Impl__obj::__register()
{
	FlxGraphicAsset_Impl__obj _hx_dummy;
	FlxGraphicAsset_Impl__obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.graphic._FlxGraphicAsset.FlxGraphicAsset_Impl_",e6,7f,41,9a);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FlxGraphicAsset_Impl__obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FlxGraphicAsset_Impl__obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< FlxGraphicAsset_Impl__obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxGraphicAsset_Impl__obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxGraphicAsset_Impl__obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace graphic
} // end namespace _FlxGraphicAsset
