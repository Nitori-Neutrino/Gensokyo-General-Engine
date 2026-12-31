// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxG
#include <gge/framework/flixel/FlxG.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_math_FlxPoint
#include <gge/framework/flixel/math/FlxPoint.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_math_FlxPointRange
#include <gge/framework/flixel/math/FlxPointRange.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_math_FlxRandom
#include <gge/framework/flixel/math/FlxRandom.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_73be9c5decc44040_19_new,"gge.framework.flixel.math.FlxPointRange","new",0xdec7ff44,"gge.framework.flixel.math.FlxPointRange.new","gge/framework/flixel/math/FlxPointRange.hx",19,0x717c1b4e)
HX_LOCAL_STACK_FRAME(_hx_pos_73be9c5decc44040_55_setX,"gge.framework.flixel.math.FlxPointRange","setX",0x13856b12,"gge.framework.flixel.math.FlxPointRange.setX","gge/framework/flixel/math/FlxPointRange.hx",55,0x717c1b4e)
HX_LOCAL_STACK_FRAME(_hx_pos_73be9c5decc44040_61_setY,"gge.framework.flixel.math.FlxPointRange","setY",0x13856b13,"gge.framework.flixel.math.FlxPointRange.setY","gge/framework/flixel/math/FlxPointRange.hx",61,0x717c1b4e)
HX_LOCAL_STACK_FRAME(_hx_pos_73be9c5decc44040_68_normalize,"gge.framework.flixel.math.FlxPointRange","normalize",0xbd89a971,"gge.framework.flixel.math.FlxPointRange.normalize","gge/framework/flixel/math/FlxPointRange.hx",68,0x717c1b4e)
HX_LOCAL_STACK_FRAME(_hx_pos_73be9c5decc44040_93_clampPoint,"gge.framework.flixel.math.FlxPointRange","clampPoint",0x769638f1,"gge.framework.flixel.math.FlxPointRange.clampPoint","gge/framework/flixel/math/FlxPointRange.hx",93,0x717c1b4e)
HX_LOCAL_STACK_FRAME(_hx_pos_73be9c5decc44040_109_randomize,"gge.framework.flixel.math.FlxPointRange","randomize",0xb9464b15,"gge.framework.flixel.math.FlxPointRange.randomize","gge/framework/flixel/math/FlxPointRange.hx",109,0x717c1b4e)
HX_LOCAL_STACK_FRAME(_hx_pos_73be9c5decc44040_118_randomX,"gge.framework.flixel.math.FlxPointRange","randomX",0xc42e11d9,"gge.framework.flixel.math.FlxPointRange.randomX","gge/framework/flixel/math/FlxPointRange.hx",118,0x717c1b4e)
HX_LOCAL_STACK_FRAME(_hx_pos_73be9c5decc44040_122_randomY,"gge.framework.flixel.math.FlxPointRange","randomY",0xc42e11da,"gge.framework.flixel.math.FlxPointRange.randomY","gge/framework/flixel/math/FlxPointRange.hx",122,0x717c1b4e)
namespace gge{
namespace framework{
namespace flixel{
namespace math{

void FlxPointRange_obj::__construct(::hx::Null< Float >  __o_xMin,::hx::Null< Float >  __o_yMin,::hx::Null< Float >  __o_xMax,::hx::Null< Float >  __o_yMax){
            		Float xMin = __o_xMin.Default(0);
            		Float yMin = __o_yMin.Default(0);
            		Float xMax = __o_xMax.Default(0);
            		Float yMax = __o_yMax.Default(0);
            	HX_STACKFRAME(&_hx_pos_73be9c5decc44040_19_new)
HXLINE(  20)		this->xMin = xMin;
HXLINE(  21)		this->yMin = yMin;
HXLINE(  22)		this->xMax = xMax;
HXLINE(  23)		this->yMax = yMax;
            	}

Dynamic FlxPointRange_obj::__CreateEmpty() { return new FlxPointRange_obj; }

void *FlxPointRange_obj::_hx_vtable = 0;

Dynamic FlxPointRange_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxPointRange_obj > _hx_result = new FlxPointRange_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2],inArgs[3]);
	return _hx_result;
}

bool FlxPointRange_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x2a23d67e;
}

 ::gge::framework::flixel::math::FlxPointRange FlxPointRange_obj::setX(Float min,Float max){
            	HX_STACKFRAME(&_hx_pos_73be9c5decc44040_55_setX)
HXLINE(  56)		this->xMin = min;
HXLINE(  57)		this->xMax = max;
HXLINE(  58)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxPointRange_obj,setX,return )

 ::gge::framework::flixel::math::FlxPointRange FlxPointRange_obj::setY(Float min,Float max){
            	HX_STACKFRAME(&_hx_pos_73be9c5decc44040_61_setY)
HXLINE(  62)		this->yMin = min;
HXLINE(  63)		this->yMax = max;
HXLINE(  64)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxPointRange_obj,setY,return )

 ::gge::framework::flixel::math::FlxPointRange FlxPointRange_obj::normalize(){
            	HX_STACKFRAME(&_hx_pos_73be9c5decc44040_68_normalize)
HXLINE(  69)		bool _hx_tmp;
HXDLIN(  69)		bool _hx_tmp1;
HXDLIN(  69)		if ((this->xMin > this->xMax)) {
HXLINE(  69)			_hx_tmp1 = ::Math_obj::isFinite(this->xMin);
            		}
            		else {
HXLINE(  69)			_hx_tmp1 = false;
            		}
HXDLIN(  69)		if (_hx_tmp1) {
HXLINE(  69)			_hx_tmp = ::Math_obj::isFinite(this->xMax);
            		}
            		else {
HXLINE(  69)			_hx_tmp = false;
            		}
HXDLIN(  69)		if (_hx_tmp) {
HXLINE(  70)			Float swap = this->xMin;
HXLINE(  71)			this->xMin = this->xMax;
HXLINE(  72)			this->xMax = swap;
            		}
HXLINE(  74)		bool _hx_tmp2;
HXDLIN(  74)		bool _hx_tmp3;
HXDLIN(  74)		if ((this->yMin > this->yMax)) {
HXLINE(  74)			_hx_tmp3 = ::Math_obj::isFinite(this->yMin);
            		}
            		else {
HXLINE(  74)			_hx_tmp3 = false;
            		}
HXDLIN(  74)		if (_hx_tmp3) {
HXLINE(  74)			_hx_tmp2 = ::Math_obj::isFinite(this->yMax);
            		}
            		else {
HXLINE(  74)			_hx_tmp2 = false;
            		}
HXDLIN(  74)		if (_hx_tmp2) {
HXLINE(  75)			Float swap1 = this->yMin;
HXLINE(  76)			this->yMin = this->yMax;
HXLINE(  77)			this->yMax = swap1;
            		}
HXLINE(  79)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxPointRange_obj,normalize,return )

 ::gge::framework::flixel::math::FlxPoint FlxPointRange_obj::clampPoint( ::gge::framework::flixel::math::FlxPoint point){
            	HX_STACKFRAME(&_hx_pos_73be9c5decc44040_93_clampPoint)
HXLINE(  94)		if (::hx::IsNull( point )) {
HXLINE(  94)			return null();
            		}
HXLINE(  95)		bool _hx_tmp;
HXDLIN(  95)		bool _hx_tmp1;
HXDLIN(  95)		bool _hx_tmp2;
HXDLIN(  95)		if (::Math_obj::isFinite(this->xMin)) {
HXLINE(  95)			_hx_tmp2 = ::Math_obj::isFinite(this->yMin);
            		}
            		else {
HXLINE(  95)			_hx_tmp2 = false;
            		}
HXDLIN(  95)		if (_hx_tmp2) {
HXLINE(  95)			_hx_tmp1 = ::Math_obj::isFinite(this->xMax);
            		}
            		else {
HXLINE(  95)			_hx_tmp1 = false;
            		}
HXDLIN(  95)		if (_hx_tmp1) {
HXLINE(  95)			_hx_tmp = ::Math_obj::isFinite(this->yMax);
            		}
            		else {
HXLINE(  95)			_hx_tmp = false;
            		}
HXDLIN(  95)		if (!(_hx_tmp)) {
HXLINE(  95)			point->x = ( (Float)(0) );
HXDLIN(  95)			point->y = ( (Float)(0) );
HXDLIN(  95)			return point;
            		}
HXLINE(  96)		Float lowX = ::Math_obj::min(this->xMin,this->xMax);
HXLINE(  98)		Float lowY = ::Math_obj::min(this->yMin,this->yMax);
HXLINE(  99)		Float highY = ::Math_obj::max(this->yMin,this->yMax);
HXLINE( 100)		Float _hx_tmp3;
HXDLIN( 100)		if (::Math_obj::isFinite(point->x)) {
HXLINE( 100)			_hx_tmp3 = ::Math_obj::max(lowX,::Math_obj::min(::Math_obj::max(this->xMin,this->xMax),point->x));
            		}
            		else {
HXLINE( 100)			_hx_tmp3 = lowX;
            		}
HXDLIN( 100)		point->x = _hx_tmp3;
HXLINE( 101)		Float _hx_tmp4;
HXDLIN( 101)		if (::Math_obj::isFinite(point->y)) {
HXLINE( 101)			_hx_tmp4 = ::Math_obj::max(lowY,::Math_obj::min(highY,point->y));
            		}
            		else {
HXLINE( 101)			_hx_tmp4 = lowY;
            		}
HXDLIN( 101)		point->y = _hx_tmp4;
HXLINE( 102)		return point;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxPointRange_obj,clampPoint,return )

 ::gge::framework::flixel::math::FlxPoint FlxPointRange_obj::randomize( ::gge::framework::flixel::math::FlxPoint point, ::gge::framework::flixel::math::FlxRandom random){
            	HX_STACKFRAME(&_hx_pos_73be9c5decc44040_109_randomize)
HXLINE( 110)		if (::hx::IsNull( point )) {
HXLINE( 110)			return null();
            		}
HXLINE( 111)		 ::gge::framework::flixel::math::FlxRandom rng;
HXDLIN( 111)		if (::hx::IsNotNull( random )) {
HXLINE( 111)			rng = random;
            		}
            		else {
HXLINE( 111)			rng = ::gge::framework::flixel::FlxG_obj::random;
            		}
HXLINE( 112)		Float min = this->xMin;
HXDLIN( 112)		Float max = this->xMax;
HXDLIN( 112)		Float _hx_tmp;
HXDLIN( 112)		bool _hx_tmp1;
HXDLIN( 112)		if (::Math_obj::isFinite(min)) {
HXLINE( 112)			_hx_tmp1 = !(::Math_obj::isFinite(max));
            		}
            		else {
HXLINE( 112)			_hx_tmp1 = true;
            		}
HXDLIN( 112)		if (_hx_tmp1) {
HXLINE( 112)			_hx_tmp = ( (Float)(0) );
            		}
            		else {
HXLINE( 112)			if ((min == max)) {
HXLINE( 112)				_hx_tmp = min;
            			}
            			else {
HXLINE( 112)				Float low;
HXDLIN( 112)				if ((min < max)) {
HXLINE( 112)					low = min;
            				}
            				else {
HXLINE( 112)					low = max;
            				}
HXDLIN( 112)				Float high;
HXDLIN( 112)				if ((min < max)) {
HXLINE( 112)					high = max;
            				}
            				else {
HXLINE( 112)					high = min;
            				}
HXDLIN( 112)				Float range = (high - low);
HXDLIN( 112)				if (!(::Math_obj::isFinite(range))) {
HXLINE( 112)					_hx_tmp = low;
            				}
            				else {
HXLINE( 112)					Float result;
HXDLIN( 112)					if (::hx::IsNotNull( rng )) {
HXLINE( 112)						result = rng->_hx_float(low,high,null());
            					}
            					else {
HXLINE( 112)						result = (low + (::Math_obj::random() * range));
            					}
HXDLIN( 112)					bool _hx_tmp2;
HXDLIN( 112)					if (::Math_obj::isFinite(result)) {
HXLINE( 112)						_hx_tmp2 = (result < low);
            					}
            					else {
HXLINE( 112)						_hx_tmp2 = true;
            					}
HXDLIN( 112)					if (_hx_tmp2) {
HXLINE( 112)						_hx_tmp = low;
            					}
            					else {
HXLINE( 112)						if ((result > high)) {
HXLINE( 112)							_hx_tmp = high;
            						}
            						else {
HXLINE( 112)							_hx_tmp = result;
            						}
            					}
            				}
            			}
            		}
HXDLIN( 112)		point->x = _hx_tmp;
HXLINE( 113)		Float min1 = this->yMin;
HXDLIN( 113)		Float max1 = this->yMax;
HXDLIN( 113)		Float _hx_tmp3;
HXDLIN( 113)		bool _hx_tmp4;
HXDLIN( 113)		if (::Math_obj::isFinite(min1)) {
HXLINE( 113)			_hx_tmp4 = !(::Math_obj::isFinite(max1));
            		}
            		else {
HXLINE( 113)			_hx_tmp4 = true;
            		}
HXDLIN( 113)		if (_hx_tmp4) {
HXLINE( 113)			_hx_tmp3 = ( (Float)(0) );
            		}
            		else {
HXLINE( 113)			if ((min1 == max1)) {
HXLINE( 113)				_hx_tmp3 = min1;
            			}
            			else {
HXLINE( 113)				Float low1;
HXDLIN( 113)				if ((min1 < max1)) {
HXLINE( 113)					low1 = min1;
            				}
            				else {
HXLINE( 113)					low1 = max1;
            				}
HXDLIN( 113)				Float high1;
HXDLIN( 113)				if ((min1 < max1)) {
HXLINE( 113)					high1 = max1;
            				}
            				else {
HXLINE( 113)					high1 = min1;
            				}
HXDLIN( 113)				Float range1 = (high1 - low1);
HXDLIN( 113)				if (!(::Math_obj::isFinite(range1))) {
HXLINE( 113)					_hx_tmp3 = low1;
            				}
            				else {
HXLINE( 113)					Float result1;
HXDLIN( 113)					if (::hx::IsNotNull( rng )) {
HXLINE( 113)						result1 = rng->_hx_float(low1,high1,null());
            					}
            					else {
HXLINE( 113)						result1 = (low1 + (::Math_obj::random() * range1));
            					}
HXDLIN( 113)					bool _hx_tmp5;
HXDLIN( 113)					if (::Math_obj::isFinite(result1)) {
HXLINE( 113)						_hx_tmp5 = (result1 < low1);
            					}
            					else {
HXLINE( 113)						_hx_tmp5 = true;
            					}
HXDLIN( 113)					if (_hx_tmp5) {
HXLINE( 113)						_hx_tmp3 = low1;
            					}
            					else {
HXLINE( 113)						if ((result1 > high1)) {
HXLINE( 113)							_hx_tmp3 = high1;
            						}
            						else {
HXLINE( 113)							_hx_tmp3 = result1;
            						}
            					}
            				}
            			}
            		}
HXDLIN( 113)		point->y = _hx_tmp3;
HXLINE( 114)		return point;
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxPointRange_obj,randomize,return )

Float FlxPointRange_obj::randomX( ::gge::framework::flixel::math::FlxRandom random){
            	HX_STACKFRAME(&_hx_pos_73be9c5decc44040_118_randomX)
HXDLIN( 118)		Float min = this->xMin;
HXDLIN( 118)		Float max = this->xMax;
HXDLIN( 118)		 ::gge::framework::flixel::math::FlxRandom rng;
HXDLIN( 118)		if (::hx::IsNotNull( random )) {
HXDLIN( 118)			rng = random;
            		}
            		else {
HXDLIN( 118)			rng = ::gge::framework::flixel::FlxG_obj::random;
            		}
HXDLIN( 118)		bool _hx_tmp;
HXDLIN( 118)		if (::Math_obj::isFinite(min)) {
HXDLIN( 118)			_hx_tmp = !(::Math_obj::isFinite(max));
            		}
            		else {
HXDLIN( 118)			_hx_tmp = true;
            		}
HXDLIN( 118)		if (_hx_tmp) {
HXDLIN( 118)			return ( (Float)(0) );
            		}
            		else {
HXDLIN( 118)			if ((min == max)) {
HXDLIN( 118)				return min;
            			}
            			else {
HXDLIN( 118)				Float low;
HXDLIN( 118)				if ((min < max)) {
HXDLIN( 118)					low = min;
            				}
            				else {
HXDLIN( 118)					low = max;
            				}
HXDLIN( 118)				Float high;
HXDLIN( 118)				if ((min < max)) {
HXDLIN( 118)					high = max;
            				}
            				else {
HXDLIN( 118)					high = min;
            				}
HXDLIN( 118)				Float range = (high - low);
HXDLIN( 118)				if (!(::Math_obj::isFinite(range))) {
HXDLIN( 118)					return low;
            				}
            				else {
HXDLIN( 118)					Float result;
HXDLIN( 118)					if (::hx::IsNotNull( rng )) {
HXDLIN( 118)						result = rng->_hx_float(low,high,null());
            					}
            					else {
HXDLIN( 118)						result = (low + (::Math_obj::random() * range));
            					}
HXDLIN( 118)					bool _hx_tmp1;
HXDLIN( 118)					if (::Math_obj::isFinite(result)) {
HXDLIN( 118)						_hx_tmp1 = (result < low);
            					}
            					else {
HXDLIN( 118)						_hx_tmp1 = true;
            					}
HXDLIN( 118)					if (_hx_tmp1) {
HXDLIN( 118)						return low;
            					}
            					else {
HXDLIN( 118)						if ((result > high)) {
HXDLIN( 118)							return high;
            						}
            						else {
HXDLIN( 118)							return result;
            						}
            					}
            				}
            			}
            		}
HXDLIN( 118)		return ((Float)0.);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxPointRange_obj,randomX,return )

Float FlxPointRange_obj::randomY( ::gge::framework::flixel::math::FlxRandom random){
            	HX_STACKFRAME(&_hx_pos_73be9c5decc44040_122_randomY)
HXDLIN( 122)		Float min = this->yMin;
HXDLIN( 122)		Float max = this->yMax;
HXDLIN( 122)		 ::gge::framework::flixel::math::FlxRandom rng;
HXDLIN( 122)		if (::hx::IsNotNull( random )) {
HXDLIN( 122)			rng = random;
            		}
            		else {
HXDLIN( 122)			rng = ::gge::framework::flixel::FlxG_obj::random;
            		}
HXDLIN( 122)		bool _hx_tmp;
HXDLIN( 122)		if (::Math_obj::isFinite(min)) {
HXDLIN( 122)			_hx_tmp = !(::Math_obj::isFinite(max));
            		}
            		else {
HXDLIN( 122)			_hx_tmp = true;
            		}
HXDLIN( 122)		if (_hx_tmp) {
HXDLIN( 122)			return ( (Float)(0) );
            		}
            		else {
HXDLIN( 122)			if ((min == max)) {
HXDLIN( 122)				return min;
            			}
            			else {
HXDLIN( 122)				Float low;
HXDLIN( 122)				if ((min < max)) {
HXDLIN( 122)					low = min;
            				}
            				else {
HXDLIN( 122)					low = max;
            				}
HXDLIN( 122)				Float high;
HXDLIN( 122)				if ((min < max)) {
HXDLIN( 122)					high = max;
            				}
            				else {
HXDLIN( 122)					high = min;
            				}
HXDLIN( 122)				Float range = (high - low);
HXDLIN( 122)				if (!(::Math_obj::isFinite(range))) {
HXDLIN( 122)					return low;
            				}
            				else {
HXDLIN( 122)					Float result;
HXDLIN( 122)					if (::hx::IsNotNull( rng )) {
HXDLIN( 122)						result = rng->_hx_float(low,high,null());
            					}
            					else {
HXDLIN( 122)						result = (low + (::Math_obj::random() * range));
            					}
HXDLIN( 122)					bool _hx_tmp1;
HXDLIN( 122)					if (::Math_obj::isFinite(result)) {
HXDLIN( 122)						_hx_tmp1 = (result < low);
            					}
            					else {
HXDLIN( 122)						_hx_tmp1 = true;
            					}
HXDLIN( 122)					if (_hx_tmp1) {
HXDLIN( 122)						return low;
            					}
            					else {
HXDLIN( 122)						if ((result > high)) {
HXDLIN( 122)							return high;
            						}
            						else {
HXDLIN( 122)							return result;
            						}
            					}
            				}
            			}
            		}
HXDLIN( 122)		return ((Float)0.);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxPointRange_obj,randomY,return )


::hx::ObjectPtr< FlxPointRange_obj > FlxPointRange_obj::__new(::hx::Null< Float >  __o_xMin,::hx::Null< Float >  __o_yMin,::hx::Null< Float >  __o_xMax,::hx::Null< Float >  __o_yMax) {
	::hx::ObjectPtr< FlxPointRange_obj > __this = new FlxPointRange_obj();
	__this->__construct(__o_xMin,__o_yMin,__o_xMax,__o_yMax);
	return __this;
}

::hx::ObjectPtr< FlxPointRange_obj > FlxPointRange_obj::__alloc(::hx::Ctx *_hx_ctx,::hx::Null< Float >  __o_xMin,::hx::Null< Float >  __o_yMin,::hx::Null< Float >  __o_xMax,::hx::Null< Float >  __o_yMax) {
	FlxPointRange_obj *__this = (FlxPointRange_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxPointRange_obj), false, "gge.framework.flixel.math.FlxPointRange"));
	*(void **)__this = FlxPointRange_obj::_hx_vtable;
	__this->__construct(__o_xMin,__o_yMin,__o_xMax,__o_yMax);
	return __this;
}

FlxPointRange_obj::FlxPointRange_obj()
{
}

::hx::Val FlxPointRange_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"xMin") ) { return ::hx::Val( xMin ); }
		if (HX_FIELD_EQ(inName,"yMin") ) { return ::hx::Val( yMin ); }
		if (HX_FIELD_EQ(inName,"xMax") ) { return ::hx::Val( xMax ); }
		if (HX_FIELD_EQ(inName,"yMax") ) { return ::hx::Val( yMax ); }
		if (HX_FIELD_EQ(inName,"setX") ) { return ::hx::Val( setX_dyn() ); }
		if (HX_FIELD_EQ(inName,"setY") ) { return ::hx::Val( setY_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"randomX") ) { return ::hx::Val( randomX_dyn() ); }
		if (HX_FIELD_EQ(inName,"randomY") ) { return ::hx::Val( randomY_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"normalize") ) { return ::hx::Val( normalize_dyn() ); }
		if (HX_FIELD_EQ(inName,"randomize") ) { return ::hx::Val( randomize_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"clampPoint") ) { return ::hx::Val( clampPoint_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxPointRange_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"xMin") ) { xMin=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"yMin") ) { yMin=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"xMax") ) { xMax=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"yMax") ) { yMax=inValue.Cast< Float >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxPointRange_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("xMin",fa,63,8c,4f));
	outFields->push(HX_("yMin",99,9a,35,50));
	outFields->push(HX_("xMax",0c,5d,8c,4f));
	outFields->push(HX_("yMax",ab,93,35,50));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxPointRange_obj_sMemberStorageInfo[] = {
	{::hx::fsFloat,(int)offsetof(FlxPointRange_obj,xMin),HX_("xMin",fa,63,8c,4f)},
	{::hx::fsFloat,(int)offsetof(FlxPointRange_obj,yMin),HX_("yMin",99,9a,35,50)},
	{::hx::fsFloat,(int)offsetof(FlxPointRange_obj,xMax),HX_("xMax",0c,5d,8c,4f)},
	{::hx::fsFloat,(int)offsetof(FlxPointRange_obj,yMax),HX_("yMax",ab,93,35,50)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxPointRange_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxPointRange_obj_sMemberFields[] = {
	HX_("xMin",fa,63,8c,4f),
	HX_("yMin",99,9a,35,50),
	HX_("xMax",0c,5d,8c,4f),
	HX_("yMax",ab,93,35,50),
	HX_("setX",76,92,50,4c),
	HX_("setY",77,92,50,4c),
	HX_("normalize",8d,37,a1,ab),
	HX_("clampPoint",55,03,1b,dd),
	HX_("randomize",31,d9,5d,a7),
	HX_("randomX",f5,a0,ae,e5),
	HX_("randomY",f6,a0,ae,e5),
	::String(null()) };

::hx::Class FlxPointRange_obj::__mClass;

void FlxPointRange_obj::__register()
{
	FlxPointRange_obj _hx_dummy;
	FlxPointRange_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.math.FlxPointRange",52,4d,86,73);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxPointRange_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxPointRange_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxPointRange_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxPointRange_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace math
