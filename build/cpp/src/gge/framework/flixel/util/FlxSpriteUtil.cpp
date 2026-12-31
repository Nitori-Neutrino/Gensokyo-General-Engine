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
#ifndef INCLUDED_gge_framework_flixel_FlxBasic
#include <gge/framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxObject
#include <gge/framework/flixel/FlxObject.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxSprite
#include <gge/framework/flixel/FlxSprite.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_graphic_FlxGraphic
#include <gge/framework/flixel/graphic/FlxGraphic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_util_FlxSpriteUtil
#include <gge/framework/flixel/util/FlxSpriteUtil.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_bb67a5b3a61ce008_22_fill,"gge.framework.flixel.util.FlxSpriteUtil","fill",0x1b422f8b,"gge.framework.flixel.util.FlxSpriteUtil.fill","gge/framework/flixel/util/FlxSpriteUtil.hx",22,0x60fc70ba)
HX_LOCAL_STACK_FRAME(_hx_pos_bb67a5b3a61ce008_34_drawRoundRect,"gge.framework.flixel.util.FlxSpriteUtil","drawRoundRect",0x242401e6,"gge.framework.flixel.util.FlxSpriteUtil.drawRoundRect","gge/framework/flixel/util/FlxSpriteUtil.hx",34,0x60fc70ba)
HX_LOCAL_STACK_FRAME(_hx_pos_bb67a5b3a61ce008_41_drawEllipseRect,"gge.framework.flixel.util.FlxSpriteUtil","drawEllipseRect",0x3b71cf76,"gge.framework.flixel.util.FlxSpriteUtil.drawEllipseRect","gge/framework/flixel/util/FlxSpriteUtil.hx",41,0x60fc70ba)
HX_LOCAL_STACK_FRAME(_hx_pos_bb67a5b3a61ce008_111_drawTriangle,"gge.framework.flixel.util.FlxSpriteUtil","drawTriangle",0x4193f3f4,"gge.framework.flixel.util.FlxSpriteUtil.drawTriangle","gge/framework/flixel/util/FlxSpriteUtil.hx",111,0x60fc70ba)
HX_LOCAL_STACK_FRAME(_hx_pos_bb67a5b3a61ce008_166_ellipseInset,"gge.framework.flixel.util.FlxSpriteUtil","ellipseInset",0x3833f027,"gge.framework.flixel.util.FlxSpriteUtil.ellipseInset","gge/framework/flixel/util/FlxSpriteUtil.hx",166,0x60fc70ba)
namespace gge{
namespace framework{
namespace flixel{
namespace util{

void FlxSpriteUtil_obj::__construct() { }

Dynamic FlxSpriteUtil_obj::__CreateEmpty() { return new FlxSpriteUtil_obj; }

void *FlxSpriteUtil_obj::_hx_vtable = 0;

Dynamic FlxSpriteUtil_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxSpriteUtil_obj > _hx_result = new FlxSpriteUtil_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxSpriteUtil_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x5b9c58de;
}

 ::Dynamic FlxSpriteUtil_obj::fill( ::Dynamic sprite, ::Dynamic __o_color){
            		 ::Dynamic color = __o_color;
            		if (::hx::IsNull(__o_color)) color = -16777216;
            	HX_STACKFRAME(&_hx_pos_bb67a5b3a61ce008_22_fill)
HXLINE(  23)		if (::hx::IsNull( sprite )) {
HXLINE(  23)			return sprite;
            		}
HXLINE(  24)		 ::gge::engine::graphic::BitmapData pixels;
HXDLIN(  24)		if (::hx::IsNull( ( ( ::gge::framework::flixel::FlxSprite)(sprite) )->_graphic )) {
HXLINE(  24)			pixels = null();
            		}
            		else {
HXLINE(  24)			pixels = ( ( ::gge::framework::flixel::FlxSprite)(sprite) )->_graphic->bitmap;
            		}
HXLINE(  25)		bool _hx_tmp;
HXDLIN(  25)		bool _hx_tmp1;
HXDLIN(  25)		bool _hx_tmp2;
HXDLIN(  25)		if (::hx::IsNotNull( pixels )) {
HXLINE(  25)			_hx_tmp2 = !(pixels->get_isValid());
            		}
            		else {
HXLINE(  25)			_hx_tmp2 = true;
            		}
HXDLIN(  25)		if (!(_hx_tmp2)) {
HXLINE(  25)			int _hx_tmp3;
HXDLIN(  25)			if ((( (int)(pixels->get_handle()) ) == 0)) {
HXLINE(  25)				_hx_tmp3 = 0;
            			}
            			else {
HXLINE(  25)				_hx_tmp3 = abiBitmapDataGetWidth(pixels->get_handle());
            			}
HXDLIN(  25)			_hx_tmp1 = (_hx_tmp3 <= 0);
            		}
            		else {
HXLINE(  25)			_hx_tmp1 = true;
            		}
HXDLIN(  25)		if (!(_hx_tmp1)) {
HXLINE(  25)			int _hx_tmp4;
HXDLIN(  25)			if ((( (int)(pixels->get_handle()) ) == 0)) {
HXLINE(  25)				_hx_tmp4 = 0;
            			}
            			else {
HXLINE(  25)				_hx_tmp4 = abiBitmapDataGetHeight(pixels->get_handle());
            			}
HXDLIN(  25)			_hx_tmp = (_hx_tmp4 <= 0);
            		}
            		else {
HXLINE(  25)			_hx_tmp = true;
            		}
HXDLIN(  25)		if (_hx_tmp) {
HXLINE(  25)			return sprite;
            		}
HXLINE(  27)		{
HXLINE(  27)			int width;
HXDLIN(  27)			if ((( (int)(pixels->get_handle()) ) == 0)) {
HXLINE(  27)				width = 0;
            			}
            			else {
HXLINE(  27)				width = abiBitmapDataGetWidth(pixels->get_handle());
            			}
HXDLIN(  27)			int height;
HXDLIN(  27)			if ((( (int)(pixels->get_handle()) ) == 0)) {
HXLINE(  27)				height = 0;
            			}
            			else {
HXLINE(  27)				height = abiBitmapDataGetHeight(pixels->get_handle());
            			}
HXDLIN(  27)			int color1 = ( (int)(color) );
HXDLIN(  27)			bool _hx_tmp5;
HXDLIN(  27)			bool _hx_tmp6;
HXDLIN(  27)			if (::hx::IsNotNull( pixels )) {
HXLINE(  27)				_hx_tmp6 = (width <= 0);
            			}
            			else {
HXLINE(  27)				_hx_tmp6 = true;
            			}
HXDLIN(  27)			if (!(_hx_tmp6)) {
HXLINE(  27)				_hx_tmp5 = (height <= 0);
            			}
            			else {
HXLINE(  27)				_hx_tmp5 = true;
            			}
HXDLIN(  27)			if (!(_hx_tmp5)) {
HXLINE(  27)				pixels->fillRect(0,0,width,height,(color1 & 255),(::hx::UShr(color1,8) & 255),(::hx::UShr(color1,16) & 255),(::hx::UShr(color1,24) & 255));
            			}
            		}
HXLINE(  28)		( ( ::gge::framework::flixel::FlxSprite)(sprite) )->refreshTexture();
HXLINE(  29)		return sprite;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(FlxSpriteUtil_obj,fill,return )

 ::Dynamic FlxSpriteUtil_obj::drawRoundRect( ::Dynamic sprite,Float x,Float y,Float width,Float height,Float radiusX, ::Dynamic __o_radiusY, ::Dynamic __o_color){
            		 ::Dynamic radiusY = __o_radiusY;
            		if (::hx::IsNull(__o_radiusY)) radiusY = -1;
            		 ::Dynamic color = __o_color;
            		if (::hx::IsNull(__o_color)) color = -16777216;
            	HX_STACKFRAME(&_hx_pos_bb67a5b3a61ce008_34_drawRoundRect)
HXLINE(  35)		bool _hx_tmp;
HXDLIN(  35)		if (::hx::IsNotNull( radiusY )) {
HXLINE(  35)			_hx_tmp = ::hx::IsLess( radiusY,0 );
            		}
            		else {
HXLINE(  35)			_hx_tmp = true;
            		}
HXDLIN(  35)		if (_hx_tmp) {
HXLINE(  35)			radiusY = radiusX;
            		}
HXLINE(  36)		return ::gge::framework::flixel::util::FlxSpriteUtil_obj::drawEllipseRect(sprite,x,y,width,height,radiusX,( (Float)(radiusY) ),color);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC8(FlxSpriteUtil_obj,drawRoundRect,return )

 ::Dynamic FlxSpriteUtil_obj::drawEllipseRect( ::Dynamic sprite,Float x,Float y,Float width,Float height,Float radiusX,Float radiusY, ::Dynamic __o_color){
            		 ::Dynamic color = __o_color;
            		if (::hx::IsNull(__o_color)) color = -16777216;
            	HX_STACKFRAME(&_hx_pos_bb67a5b3a61ce008_41_drawEllipseRect)
HXLINE(  42)		if (::hx::IsNull( sprite )) {
HXLINE(  42)			return sprite;
            		}
HXLINE(  43)		 ::gge::engine::graphic::BitmapData pixels;
HXDLIN(  43)		if (::hx::IsNull( ( ( ::gge::framework::flixel::FlxSprite)(sprite) )->_graphic )) {
HXLINE(  43)			pixels = null();
            		}
            		else {
HXLINE(  43)			pixels = ( ( ::gge::framework::flixel::FlxSprite)(sprite) )->_graphic->bitmap;
            		}
HXLINE(  44)		bool _hx_tmp;
HXDLIN(  44)		bool _hx_tmp1;
HXDLIN(  44)		bool _hx_tmp2;
HXDLIN(  44)		bool _hx_tmp3;
HXDLIN(  44)		bool _hx_tmp4;
HXDLIN(  44)		bool _hx_tmp5;
HXDLIN(  44)		bool _hx_tmp6;
HXDLIN(  44)		if (::hx::IsNotNull( pixels )) {
HXLINE(  44)			_hx_tmp6 = !(pixels->get_isValid());
            		}
            		else {
HXLINE(  44)			_hx_tmp6 = true;
            		}
HXDLIN(  44)		if (!(_hx_tmp6)) {
HXLINE(  44)			_hx_tmp5 = !(::Math_obj::isFinite(x));
            		}
            		else {
HXLINE(  44)			_hx_tmp5 = true;
            		}
HXDLIN(  44)		if (!(_hx_tmp5)) {
HXLINE(  44)			_hx_tmp4 = !(::Math_obj::isFinite(y));
            		}
            		else {
HXLINE(  44)			_hx_tmp4 = true;
            		}
HXDLIN(  44)		if (!(_hx_tmp4)) {
HXLINE(  44)			_hx_tmp3 = !(::Math_obj::isFinite(width));
            		}
            		else {
HXLINE(  44)			_hx_tmp3 = true;
            		}
HXDLIN(  44)		if (!(_hx_tmp3)) {
HXLINE(  44)			_hx_tmp2 = !(::Math_obj::isFinite(height));
            		}
            		else {
HXLINE(  44)			_hx_tmp2 = true;
            		}
HXDLIN(  44)		if (!(_hx_tmp2)) {
HXLINE(  44)			_hx_tmp1 = (width <= 0);
            		}
            		else {
HXLINE(  44)			_hx_tmp1 = true;
            		}
HXDLIN(  44)		if (!(_hx_tmp1)) {
HXLINE(  44)			_hx_tmp = (height <= 0);
            		}
            		else {
HXLINE(  44)			_hx_tmp = true;
            		}
HXDLIN(  44)		if (_hx_tmp) {
HXLINE(  45)			return sprite;
            		}
HXLINE(  47)		Float safeRadiusX;
HXDLIN(  47)		bool safeRadiusX1;
HXDLIN(  47)		if (::Math_obj::isFinite(radiusX)) {
HXLINE(  47)			safeRadiusX1 = (radiusX > 0);
            		}
            		else {
HXLINE(  47)			safeRadiusX1 = false;
            		}
HXDLIN(  47)		if (safeRadiusX1) {
HXLINE(  47)			safeRadiusX = ::Math_obj::min(radiusX,(width * ((Float)0.5)));
            		}
            		else {
HXLINE(  47)			safeRadiusX = ( (Float)(0) );
            		}
HXLINE(  48)		Float safeRadiusY;
HXDLIN(  48)		bool safeRadiusY1;
HXDLIN(  48)		if (::Math_obj::isFinite(radiusY)) {
HXLINE(  48)			safeRadiusY1 = (radiusY > 0);
            		}
            		else {
HXLINE(  48)			safeRadiusY1 = false;
            		}
HXDLIN(  48)		if (safeRadiusY1) {
HXLINE(  48)			safeRadiusY = ::Math_obj::min(radiusY,(height * ((Float)0.5)));
            		}
            		else {
HXLINE(  48)			safeRadiusY = ( (Float)(0) );
            		}
HXLINE(  49)		int left = ::Math_obj::round(x);
HXLINE(  50)		int top = ::Math_obj::round(y);
HXLINE(  51)		int right = (left + ::Math_obj::round(width));
HXLINE(  52)		int bottom = (top + ::Math_obj::round(height));
HXLINE(  53)		int maxWidth;
HXDLIN(  53)		if ((( (int)(pixels->get_handle()) ) == 0)) {
HXLINE(  53)			maxWidth = 0;
            		}
            		else {
HXLINE(  53)			maxWidth = abiBitmapDataGetWidth(pixels->get_handle());
            		}
HXLINE(  54)		int maxHeight;
HXDLIN(  54)		if ((( (int)(pixels->get_handle()) ) == 0)) {
HXLINE(  54)			maxHeight = 0;
            		}
            		else {
HXLINE(  54)			maxHeight = abiBitmapDataGetHeight(pixels->get_handle());
            		}
HXLINE(  55)		bool changed = false;
HXLINE(  57)		{
HXLINE(  57)			int _g = top;
HXDLIN(  57)			while((_g < bottom)){
HXLINE(  57)				_g = (_g + 1);
HXDLIN(  57)				int py = (_g - 1);
HXLINE(  58)				bool _hx_tmp7;
HXDLIN(  58)				if ((py >= 0)) {
HXLINE(  58)					_hx_tmp7 = (py >= maxHeight);
            				}
            				else {
HXLINE(  58)					_hx_tmp7 = true;
            				}
HXDLIN(  58)				if (_hx_tmp7) {
HXLINE(  58)					continue;
            				}
HXLINE(  60)				int inset = ::gge::framework::flixel::util::FlxSpriteUtil_obj::ellipseInset(safeRadiusX,safeRadiusY,top,bottom,py);
HXLINE(  61)				int from = (left + inset);
HXLINE(  62)				int to = (right - inset);
HXLINE(  63)				if ((from < 0)) {
HXLINE(  63)					from = 0;
            				}
HXLINE(  64)				if ((to > maxWidth)) {
HXLINE(  64)					to = maxWidth;
            				}
HXLINE(  65)				bool _hx_tmp8;
HXDLIN(  65)				if ((to > from)) {
HXLINE(  65)					int width1 = (to - from);
HXDLIN(  65)					int color1 = ( (int)(color) );
HXDLIN(  65)					bool _hx_tmp9;
HXDLIN(  65)					if (::hx::IsNotNull( pixels )) {
HXLINE(  65)						_hx_tmp9 = (width1 <= 0);
            					}
            					else {
HXLINE(  65)						_hx_tmp9 = true;
            					}
HXDLIN(  65)					if (_hx_tmp9) {
HXLINE(  65)						_hx_tmp8 = false;
            					}
            					else {
HXLINE(  65)						pixels->fillRect(from,py,width1,1,(color1 & 255),(::hx::UShr(color1,8) & 255),(::hx::UShr(color1,16) & 255),(::hx::UShr(color1,24) & 255));
HXDLIN(  65)						_hx_tmp8 = true;
            					}
            				}
            				else {
HXLINE(  65)					_hx_tmp8 = false;
            				}
HXDLIN(  65)				if (_hx_tmp8) {
HXLINE(  65)					changed = true;
            				}
            			}
            		}
HXLINE(  68)		if (changed) {
HXLINE(  68)			( ( ::gge::framework::flixel::FlxSprite)(sprite) )->refreshTexture();
            		}
HXLINE(  69)		return sprite;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC8(FlxSpriteUtil_obj,drawEllipseRect,return )

 ::Dynamic FlxSpriteUtil_obj::drawTriangle( ::Dynamic sprite,Float x,Float y,Float size, ::Dynamic __o_color){
            		 ::Dynamic color = __o_color;
            		if (::hx::IsNull(__o_color)) color = -16777216;
            	HX_STACKFRAME(&_hx_pos_bb67a5b3a61ce008_111_drawTriangle)
HXLINE( 112)		if (::hx::IsNull( sprite )) {
HXLINE( 112)			return sprite;
            		}
HXLINE( 113)		 ::gge::engine::graphic::BitmapData pixels;
HXDLIN( 113)		if (::hx::IsNull( ( ( ::gge::framework::flixel::FlxSprite)(sprite) )->_graphic )) {
HXLINE( 113)			pixels = null();
            		}
            		else {
HXLINE( 113)			pixels = ( ( ::gge::framework::flixel::FlxSprite)(sprite) )->_graphic->bitmap;
            		}
HXLINE( 114)		bool _hx_tmp;
HXDLIN( 114)		bool _hx_tmp1;
HXDLIN( 114)		bool _hx_tmp2;
HXDLIN( 114)		bool _hx_tmp3;
HXDLIN( 114)		bool _hx_tmp4;
HXDLIN( 114)		if (::hx::IsNotNull( pixels )) {
HXLINE( 114)			_hx_tmp4 = !(pixels->get_isValid());
            		}
            		else {
HXLINE( 114)			_hx_tmp4 = true;
            		}
HXDLIN( 114)		if (!(_hx_tmp4)) {
HXLINE( 114)			_hx_tmp3 = !(::Math_obj::isFinite(x));
            		}
            		else {
HXLINE( 114)			_hx_tmp3 = true;
            		}
HXDLIN( 114)		if (!(_hx_tmp3)) {
HXLINE( 114)			_hx_tmp2 = !(::Math_obj::isFinite(y));
            		}
            		else {
HXLINE( 114)			_hx_tmp2 = true;
            		}
HXDLIN( 114)		if (!(_hx_tmp2)) {
HXLINE( 114)			_hx_tmp1 = !(::Math_obj::isFinite(size));
            		}
            		else {
HXLINE( 114)			_hx_tmp1 = true;
            		}
HXDLIN( 114)		if (!(_hx_tmp1)) {
HXLINE( 114)			_hx_tmp = (size <= 0);
            		}
            		else {
HXLINE( 114)			_hx_tmp = true;
            		}
HXDLIN( 114)		if (_hx_tmp) {
HXLINE( 115)			return sprite;
            		}
HXLINE( 117)		int left = ::Math_obj::round(x);
HXLINE( 118)		int top = ::Math_obj::round(y);
HXLINE( 119)		int rows = ::Math_obj::round(size);
HXLINE( 120)		if ((rows <= 0)) {
HXLINE( 120)			return sprite;
            		}
HXLINE( 121)		int maxWidth;
HXDLIN( 121)		if ((( (int)(pixels->get_handle()) ) == 0)) {
HXLINE( 121)			maxWidth = 0;
            		}
            		else {
HXLINE( 121)			maxWidth = abiBitmapDataGetWidth(pixels->get_handle());
            		}
HXLINE( 122)		int maxHeight;
HXDLIN( 122)		if ((( (int)(pixels->get_handle()) ) == 0)) {
HXLINE( 122)			maxHeight = 0;
            		}
            		else {
HXLINE( 122)			maxHeight = abiBitmapDataGetHeight(pixels->get_handle());
            		}
HXLINE( 123)		bool changed = false;
HXLINE( 125)		{
HXLINE( 125)			int _g = 0;
HXDLIN( 125)			while((_g < rows)){
HXLINE( 125)				_g = (_g + 1);
HXDLIN( 125)				int row = (_g - 1);
HXLINE( 126)				int py = (top + row);
HXLINE( 127)				bool _hx_tmp5;
HXDLIN( 127)				if ((py >= 0)) {
HXLINE( 127)					_hx_tmp5 = (py >= maxHeight);
            				}
            				else {
HXLINE( 127)					_hx_tmp5 = true;
            				}
HXDLIN( 127)				if (_hx_tmp5) {
HXLINE( 127)					continue;
            				}
HXLINE( 130)				int rowWidth = ::Std_obj::_hx_int(::Math_obj::max(( (Float)(1) ),( (Float)((rows - row)) )));
HXLINE( 131)				int from = (left + ::Std_obj::_hx_int(( (Float)(::Math_obj::floor((( (Float)((rows - rowWidth)) ) * ((Float)0.5)))) )));
HXLINE( 132)				int to = (from + rowWidth);
HXLINE( 133)				if ((from < 0)) {
HXLINE( 133)					from = 0;
            				}
HXLINE( 134)				if ((to > maxWidth)) {
HXLINE( 134)					to = maxWidth;
            				}
HXLINE( 135)				bool _hx_tmp6;
HXDLIN( 135)				if ((to > from)) {
HXLINE( 135)					int width = (to - from);
HXDLIN( 135)					int color1 = ( (int)(color) );
HXDLIN( 135)					bool _hx_tmp7;
HXDLIN( 135)					if (::hx::IsNotNull( pixels )) {
HXLINE( 135)						_hx_tmp7 = (width <= 0);
            					}
            					else {
HXLINE( 135)						_hx_tmp7 = true;
            					}
HXDLIN( 135)					if (_hx_tmp7) {
HXLINE( 135)						_hx_tmp6 = false;
            					}
            					else {
HXLINE( 135)						pixels->fillRect(from,py,width,1,(color1 & 255),(::hx::UShr(color1,8) & 255),(::hx::UShr(color1,16) & 255),(::hx::UShr(color1,24) & 255));
HXDLIN( 135)						_hx_tmp6 = true;
            					}
            				}
            				else {
HXLINE( 135)					_hx_tmp6 = false;
            				}
HXDLIN( 135)				if (_hx_tmp6) {
HXLINE( 135)					changed = true;
            				}
            			}
            		}
HXLINE( 138)		if (changed) {
HXLINE( 138)			( ( ::gge::framework::flixel::FlxSprite)(sprite) )->refreshTexture();
            		}
HXLINE( 139)		return sprite;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC5(FlxSpriteUtil_obj,drawTriangle,return )

int FlxSpriteUtil_obj::ellipseInset(Float radiusX,Float radiusY,int top,int bottom,int row){
            	HX_STACKFRAME(&_hx_pos_bb67a5b3a61ce008_166_ellipseInset)
HXLINE( 167)		bool _hx_tmp;
HXDLIN( 167)		if (!((radiusX <= 0))) {
HXLINE( 167)			_hx_tmp = (radiusY <= 0);
            		}
            		else {
HXLINE( 167)			_hx_tmp = true;
            		}
HXDLIN( 167)		if (_hx_tmp) {
HXLINE( 167)			return 0;
            		}
HXLINE( 169)		Float centerY = (row + ((Float)0.5));
HXLINE( 171)		Float cornerY = ((Float)-1.0);
HXLINE( 172)		if ((centerY < (top + radiusY))) {
HXLINE( 172)			cornerY = (top + radiusY);
            		}
            		else {
HXLINE( 173)			if ((centerY > (( (Float)(bottom) ) - radiusY))) {
HXLINE( 173)				cornerY = (( (Float)(bottom) ) - radiusY);
            			}
            		}
HXLINE( 175)		if ((cornerY < 0)) {
HXLINE( 175)			return 0;
            		}
HXLINE( 177)		Float dy = ::Math_obj::abs((cornerY - centerY));
HXLINE( 178)		if ((dy >= radiusY)) {
HXLINE( 178)			return 0;
            		}
HXLINE( 180)		return ::Math_obj::round((radiusX * (( (Float)(1) ) - ::Math_obj::sqrt((( (Float)(1) ) - ((dy / radiusY) * (dy / radiusY)))))));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC5(FlxSpriteUtil_obj,ellipseInset,return )


FlxSpriteUtil_obj::FlxSpriteUtil_obj()
{
}

bool FlxSpriteUtil_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"fill") ) { outValue = fill_dyn(); return true; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"drawTriangle") ) { outValue = drawTriangle_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"ellipseInset") ) { outValue = ellipseInset_dyn(); return true; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"drawRoundRect") ) { outValue = drawRoundRect_dyn(); return true; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"drawEllipseRect") ) { outValue = drawEllipseRect_dyn(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *FlxSpriteUtil_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *FlxSpriteUtil_obj_sStaticStorageInfo = 0;
#endif

::hx::Class FlxSpriteUtil_obj::__mClass;

static ::String FlxSpriteUtil_obj_sStaticFields[] = {
	HX_("fill",83,ce,bb,43),
	HX_("drawRoundRect",ee,c3,aa,e2),
	HX_("drawEllipseRect",7e,23,b3,ba),
	HX_("drawTriangle",ec,4a,b9,63),
	HX_("ellipseInset",1f,47,59,5a),
	::String(null())
};

void FlxSpriteUtil_obj::__register()
{
	FlxSpriteUtil_obj _hx_dummy;
	FlxSpriteUtil_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.util.FlxSpriteUtil",66,9c,f9,b2);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FlxSpriteUtil_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FlxSpriteUtil_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< FlxSpriteUtil_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxSpriteUtil_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxSpriteUtil_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace util
