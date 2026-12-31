// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_3afad07d617a4567
#define INCLUDED_3afad07d617a4567
#include "abi/graphic/ABIBitmapData.h"
#endif
#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_gge_engine_graphic_BitmapData
#include <gge/engine/graphic/BitmapData.h>
#endif
#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_display_FlxGridOverlay
#include <gge/framework/flixel/display/FlxGridOverlay.h>
#endif
#ifndef INCLUDED_haxe_IMap
#include <haxe/IMap.h>
#endif
#ifndef INCLUDED_haxe_ds_StringMap
#include <haxe/ds/StringMap.h>
#endif
#ifndef INCLUDED_haxe_io_Bytes
#include <haxe/io/Bytes.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_8d46bc772ad56776_22_createGrid,"gge.framework.flixel.display.FlxGridOverlay","createGrid",0x1d4cc913,"gge.framework.flixel.display.FlxGridOverlay.createGrid","gge/framework/flixel/display/FlxGridOverlay.hx",22,0x3ba17b41)
HX_LOCAL_STACK_FRAME(_hx_pos_8d46bc772ad56776_56_clearCache,"gge.framework.flixel.display.FlxGridOverlay","clearCache",0xdc720aa6,"gge.framework.flixel.display.FlxGridOverlay.clearCache","gge/framework/flixel/display/FlxGridOverlay.hx",56,0x3ba17b41)
HX_LOCAL_STACK_FRAME(_hx_pos_8d46bc772ad56776_64_buildGrid,"gge.framework.flixel.display.FlxGridOverlay","buildGrid",0x787ccd03,"gge.framework.flixel.display.FlxGridOverlay.buildGrid","gge/framework/flixel/display/FlxGridOverlay.hx",64,0x3ba17b41)
HX_LOCAL_STACK_FRAME(_hx_pos_8d46bc772ad56776_13_boot,"gge.framework.flixel.display.FlxGridOverlay","boot",0xff3ccaa3,"gge.framework.flixel.display.FlxGridOverlay.boot","gge/framework/flixel/display/FlxGridOverlay.hx",13,0x3ba17b41)
HX_LOCAL_STACK_FRAME(_hx_pos_8d46bc772ad56776_14_boot,"gge.framework.flixel.display.FlxGridOverlay","boot",0xff3ccaa3,"gge.framework.flixel.display.FlxGridOverlay.boot","gge/framework/flixel/display/FlxGridOverlay.hx",14,0x3ba17b41)
HX_LOCAL_STACK_FRAME(_hx_pos_8d46bc772ad56776_15_boot,"gge.framework.flixel.display.FlxGridOverlay","boot",0xff3ccaa3,"gge.framework.flixel.display.FlxGridOverlay.boot","gge/framework/flixel/display/FlxGridOverlay.hx",15,0x3ba17b41)
namespace gge{
namespace framework{
namespace flixel{
namespace display{

void FlxGridOverlay_obj::__construct() { }

Dynamic FlxGridOverlay_obj::__CreateEmpty() { return new FlxGridOverlay_obj; }

void *FlxGridOverlay_obj::_hx_vtable = 0;

Dynamic FlxGridOverlay_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxGridOverlay_obj > _hx_result = new FlxGridOverlay_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxGridOverlay_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x77573a81;
}

int FlxGridOverlay_obj::MAX_CACHED_GRIDS;

 ::haxe::ds::StringMap FlxGridOverlay_obj::cachedGrids;

::Array< ::String > FlxGridOverlay_obj::cacheOrder;

 ::gge::engine::graphic::BitmapData FlxGridOverlay_obj::createGrid(int tileWidth,int tileHeight,int gridWidth,int gridHeight, ::Dynamic __o_animated, ::Dynamic __o_color1, ::Dynamic __o_color2, ::Dynamic __o_thickness){
            		 ::Dynamic animated = __o_animated;
            		if (::hx::IsNull(__o_animated)) animated = false;
            		 ::Dynamic color1 = __o_color1;
            		if (::hx::IsNull(__o_color1)) color1 = -1;
            		 ::Dynamic color2 = __o_color2;
            		if (::hx::IsNull(__o_color2)) color2 = -7829368;
            		 ::Dynamic thickness = __o_thickness;
            		if (::hx::IsNull(__o_thickness)) thickness = 1;
            	HX_STACKFRAME(&_hx_pos_8d46bc772ad56776_22_createGrid)
HXLINE(  23)		bool _hx_tmp;
HXDLIN(  23)		if ((gridWidth > 0)) {
HXLINE(  23)			_hx_tmp = (gridHeight <= 0);
            		}
            		else {
HXLINE(  23)			_hx_tmp = true;
            		}
HXDLIN(  23)		if (_hx_tmp) {
HXLINE(  23)			return null();
            		}
HXLINE(  25)		int tileW;
HXDLIN(  25)		if ((tileWidth < 1)) {
HXLINE(  25)			tileW = 1;
            		}
            		else {
HXLINE(  25)			tileW = tileWidth;
            		}
HXLINE(  26)		int tileH;
HXDLIN(  26)		if ((tileHeight < 1)) {
HXLINE(  26)			tileH = 1;
            		}
            		else {
HXLINE(  26)			tileH = tileHeight;
            		}
HXLINE(  27)		 ::Dynamic safeColor1;
HXDLIN(  27)		if (::hx::IsNull( color1 )) {
HXLINE(  27)			safeColor1 = -1;
            		}
            		else {
HXLINE(  27)			safeColor1 = color1;
            		}
HXLINE(  28)		 ::Dynamic safeColor2;
HXDLIN(  28)		if (::hx::IsNull( color2 )) {
HXLINE(  28)			safeColor2 = -7829368;
            		}
            		else {
HXLINE(  28)			safeColor2 = color2;
            		}
HXLINE(  29)		::String key = ((((((((((((((HX_("",00,00,00,00) + tileW) + HX_("|",7c,00,00,00)) + tileH) + HX_("|",7c,00,00,00)) + gridWidth) + HX_("|",7c,00,00,00)) + gridHeight) + HX_("|",7c,00,00,00)) + safeColor1) + HX_("|",7c,00,00,00)) + safeColor2) + HX_("|",7c,00,00,00)) + ::Std_obj::string(::hx::IsEq( animated,true ))) + HX_("|",7c,00,00,00));
HXDLIN(  29)		 ::Dynamic key1;
HXDLIN(  29)		if (::hx::IsNull( thickness )) {
HXLINE(  29)			key1 = 1;
            		}
            		else {
HXLINE(  29)			key1 = thickness;
            		}
HXDLIN(  29)		::String key2 = (key + key1);
HXLINE(  31)		 ::gge::engine::graphic::BitmapData _hx_template = ( ( ::gge::engine::graphic::BitmapData)(::gge::framework::flixel::display::FlxGridOverlay_obj::cachedGrids->get(key2)) );
HXLINE(  32)		bool _hx_tmp1;
HXDLIN(  32)		if (::hx::IsNotNull( _hx_template )) {
HXLINE(  32)			_hx_tmp1 = !(_hx_template->get_isValid());
            		}
            		else {
HXLINE(  32)			_hx_tmp1 = false;
            		}
HXDLIN(  32)		if (_hx_tmp1) {
HXLINE(  33)			::gge::framework::flixel::display::FlxGridOverlay_obj::cachedGrids->remove(key2);
HXLINE(  34)			::gge::framework::flixel::display::FlxGridOverlay_obj::cacheOrder->remove(key2);
HXLINE(  35)			_hx_template = null();
            		}
HXLINE(  37)		if (::hx::IsNull( _hx_template )) {
HXLINE(  38)			_hx_template = ::gge::framework::flixel::display::FlxGridOverlay_obj::buildGrid(tileW,tileH,gridWidth,gridHeight,( (int)(safeColor1) ),( (int)(safeColor2) ));
HXLINE(  39)			if (::hx::IsNull( _hx_template )) {
HXLINE(  39)				return null();
            			}
HXLINE(  40)			::gge::framework::flixel::display::FlxGridOverlay_obj::cacheOrder->push(key2);
HXLINE(  41)			::gge::framework::flixel::display::FlxGridOverlay_obj::cachedGrids->set(key2,_hx_template);
HXLINE(  42)			while((::gge::framework::flixel::display::FlxGridOverlay_obj::cacheOrder->length > ::gge::framework::flixel::display::FlxGridOverlay_obj::MAX_CACHED_GRIDS)){
HXLINE(  43)				::String evictKey = ( (::String)(::gge::framework::flixel::display::FlxGridOverlay_obj::cacheOrder->shift()) );
HXLINE(  44)				 ::gge::engine::graphic::BitmapData evicted = ( ( ::gge::engine::graphic::BitmapData)(::gge::framework::flixel::display::FlxGridOverlay_obj::cachedGrids->get(evictKey)) );
HXLINE(  45)				::gge::framework::flixel::display::FlxGridOverlay_obj::cachedGrids->remove(evictKey);
HXLINE(  46)				if (::hx::IsNotNull( evicted )) {
HXLINE(  46)					evicted->destroy();
            				}
            			}
            		}
HXLINE(  51)		::cpp::UInt64 this1;
HXDLIN(  51)		if ((( (int)(_hx_template->get_handle()) ) == 0)) {
HXLINE(  51)			this1 = ( (::cpp::UInt64)(0) );
            		}
            		else {
HXLINE(  51)			this1 = abiBitmapDataGetRowPitch(_hx_template->get_handle());
            		}
HXLINE(  52)		 ::haxe::io::Bytes _hx_tmp2 = _hx_template->copyPixels();
HXDLIN(  52)		int _hx_tmp3;
HXDLIN(  52)		if ((( (int)(_hx_template->get_handle()) ) == 0)) {
HXLINE(  52)			_hx_tmp3 = 0;
            		}
            		else {
HXLINE(  52)			_hx_tmp3 = abiBitmapDataGetAlphaMode(_hx_template->get_handle());
            		}
HXLINE(  51)		return ::gge::engine::graphic::BitmapData_obj::createWithPixels(gridWidth,gridHeight,( (int)(this1) ),_hx_tmp2,_hx_tmp3);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC8(FlxGridOverlay_obj,createGrid,return )

void FlxGridOverlay_obj::clearCache(){
            	HX_STACKFRAME(&_hx_pos_8d46bc772ad56776_56_clearCache)
HXLINE(  57)		{
HXLINE(  57)			 ::Dynamic _hx_template = ::gge::framework::flixel::display::FlxGridOverlay_obj::cachedGrids->iterator();
HXDLIN(  57)			while(( (bool)(_hx_template->__Field(HX_("hasNext",6d,a5,46,18),::hx::paccDynamic)()) )){
HXLINE(  57)				 ::gge::engine::graphic::BitmapData template1 = ( ( ::gge::engine::graphic::BitmapData)(_hx_template->__Field(HX_("next",f3,84,02,49),::hx::paccDynamic)()) );
HXLINE(  58)				if (::hx::IsNotNull( template1 )) {
HXLINE(  58)					template1->destroy();
            				}
            			}
            		}
HXLINE(  60)		::gge::framework::flixel::display::FlxGridOverlay_obj::cachedGrids->clear();
HXLINE(  61)		::gge::framework::flixel::display::FlxGridOverlay_obj::cacheOrder->resize(0);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(FlxGridOverlay_obj,clearCache,(void))

 ::gge::engine::graphic::BitmapData FlxGridOverlay_obj::buildGrid(int tileW,int tileH,int gridWidth,int gridHeight,int color1,int color2){
            	HX_STACKFRAME(&_hx_pos_8d46bc772ad56776_64_buildGrid)
HXLINE(  65)		 ::gge::engine::graphic::BitmapData bitmap = ::gge::engine::graphic::BitmapData_obj::create(gridWidth,gridHeight,null());
HXLINE(  66)		bitmap->fillRect(0,0,gridWidth,gridHeight,(color1 & 255),(::hx::UShr(color1,8) & 255),(::hx::UShr(color1,16) & 255),(::hx::UShr(color1,24) & 255));
HXLINE(  69)		if ((color2 != color1)) {
HXLINE(  70)			int columns = ::Std_obj::_hx_int(( (Float)(::Math_obj::ceil((( (Float)(gridWidth) ) / ( (Float)(tileW) )))) ));
HXLINE(  71)			int rows = ::Std_obj::_hx_int(( (Float)(::Math_obj::ceil((( (Float)(gridHeight) ) / ( (Float)(tileH) )))) ));
HXLINE(  72)			{
HXLINE(  72)				int _g = 0;
HXDLIN(  72)				while((_g < rows)){
HXLINE(  72)					_g = (_g + 1);
HXDLIN(  72)					int row = (_g - 1);
HXLINE(  73)					{
HXLINE(  73)						int _g1 = 0;
HXDLIN(  73)						while((_g1 < columns)){
HXLINE(  73)							_g1 = (_g1 + 1);
HXDLIN(  73)							int column = (_g1 - 1);
HXLINE(  74)							if ((::hx::Mod((row + column),2) == 0)) {
HXLINE(  74)								continue;
            							}
HXLINE(  76)							int x = (column * tileW);
HXLINE(  77)							int y = (row * tileH);
HXLINE(  78)							int w = ::Std_obj::_hx_int(::Math_obj::min(( (Float)(tileW) ),( (Float)((gridWidth - x)) )));
HXLINE(  79)							int h = ::Std_obj::_hx_int(::Math_obj::min(( (Float)(tileH) ),( (Float)((gridHeight - y)) )));
HXLINE(  80)							bool _hx_tmp;
HXDLIN(  80)							if ((w > 0)) {
HXLINE(  80)								_hx_tmp = (h <= 0);
            							}
            							else {
HXLINE(  80)								_hx_tmp = true;
            							}
HXDLIN(  80)							if (_hx_tmp) {
HXLINE(  80)								continue;
            							}
HXLINE(  81)							bitmap->fillRect(x,y,w,h,(color2 & 255),(::hx::UShr(color2,8) & 255),(::hx::UShr(color2,16) & 255),(::hx::UShr(color2,24) & 255));
            						}
            					}
            				}
            			}
            		}
HXLINE(  86)		return bitmap;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC6(FlxGridOverlay_obj,buildGrid,return )


FlxGridOverlay_obj::FlxGridOverlay_obj()
{
}

bool FlxGridOverlay_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 9:
		if (HX_FIELD_EQ(inName,"buildGrid") ) { outValue = buildGrid_dyn(); return true; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"cacheOrder") ) { outValue = ( cacheOrder ); return true; }
		if (HX_FIELD_EQ(inName,"createGrid") ) { outValue = createGrid_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"clearCache") ) { outValue = clearCache_dyn(); return true; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"cachedGrids") ) { outValue = ( cachedGrids ); return true; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"MAX_CACHED_GRIDS") ) { outValue = ( MAX_CACHED_GRIDS ); return true; }
	}
	return false;
}

bool FlxGridOverlay_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 10:
		if (HX_FIELD_EQ(inName,"cacheOrder") ) { cacheOrder=ioValue.Cast< ::Array< ::String > >(); return true; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"cachedGrids") ) { cachedGrids=ioValue.Cast<  ::haxe::ds::StringMap >(); return true; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"MAX_CACHED_GRIDS") ) { MAX_CACHED_GRIDS=ioValue.Cast< int >(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *FlxGridOverlay_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo FlxGridOverlay_obj_sStaticStorageInfo[] = {
	{::hx::fsInt,(void *) &FlxGridOverlay_obj::MAX_CACHED_GRIDS,HX_("MAX_CACHED_GRIDS",4b,e1,6a,aa)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(void *) &FlxGridOverlay_obj::cachedGrids,HX_("cachedGrids",ab,53,da,12)},
	{::hx::fsObject /* ::Array< ::String > */ ,(void *) &FlxGridOverlay_obj::cacheOrder,HX_("cacheOrder",ec,56,d9,77)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static void FlxGridOverlay_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(FlxGridOverlay_obj::MAX_CACHED_GRIDS,"MAX_CACHED_GRIDS");
	HX_MARK_MEMBER_NAME(FlxGridOverlay_obj::cachedGrids,"cachedGrids");
	HX_MARK_MEMBER_NAME(FlxGridOverlay_obj::cacheOrder,"cacheOrder");
};

#ifdef HXCPP_VISIT_ALLOCS
static void FlxGridOverlay_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(FlxGridOverlay_obj::MAX_CACHED_GRIDS,"MAX_CACHED_GRIDS");
	HX_VISIT_MEMBER_NAME(FlxGridOverlay_obj::cachedGrids,"cachedGrids");
	HX_VISIT_MEMBER_NAME(FlxGridOverlay_obj::cacheOrder,"cacheOrder");
};

#endif

::hx::Class FlxGridOverlay_obj::__mClass;

static ::String FlxGridOverlay_obj_sStaticFields[] = {
	HX_("MAX_CACHED_GRIDS",4b,e1,6a,aa),
	HX_("cachedGrids",ab,53,da,12),
	HX_("cacheOrder",ec,56,d9,77),
	HX_("createGrid",e2,97,f9,56),
	HX_("clearCache",75,d9,1e,16),
	HX_("buildGrid",14,0d,a8,e4),
	::String(null())
};

void FlxGridOverlay_obj::__register()
{
	FlxGridOverlay_obj _hx_dummy;
	FlxGridOverlay_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.display.FlxGridOverlay",9d,af,3a,26);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FlxGridOverlay_obj::__GetStatic;
	__mClass->mSetStaticField = &FlxGridOverlay_obj::__SetStatic;
	__mClass->mMarkFunc = FlxGridOverlay_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FlxGridOverlay_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< FlxGridOverlay_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = FlxGridOverlay_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxGridOverlay_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxGridOverlay_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void FlxGridOverlay_obj::__boot()
{
{
            	HX_STACKFRAME(&_hx_pos_8d46bc772ad56776_13_boot)
HXDLIN(  13)		MAX_CACHED_GRIDS = 32;
            	}
{
            	HX_GC_STACKFRAME(&_hx_pos_8d46bc772ad56776_14_boot)
HXDLIN(  14)		cachedGrids =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
            	}
{
            	HX_STACKFRAME(&_hx_pos_8d46bc772ad56776_15_boot)
HXDLIN(  15)		cacheOrder = ::Array_obj< ::String >::__new(0);
            	}
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace display
