// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_StringBuf
#include <StringBuf.h>
#endif
#ifndef INCLUDED_StringTools
#include <StringTools.h>
#endif
#ifndef INCLUDED_Type
#include <Type.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_util_FlxStringUtil
#include <gge/framework/flixel/util/FlxStringUtil.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_f41def93e918d9a0_23_formatArray,"gge.framework.flixel.util.FlxStringUtil","formatArray",0xe8f1bba6,"gge.framework.flixel.util.FlxStringUtil.formatArray","gge/framework/flixel/util/FlxStringUtil.hx",23,0xe8b6956e)
static const ::String _hx_array_data_bf683f32_2[] = {
	HX_(", ",74,26,00,00),
};
HX_LOCAL_STACK_FRAME(_hx_pos_f41def93e918d9a0_44_formatTime,"gge.framework.flixel.util.FlxStringUtil","formatTime",0x514ebea0,"gge.framework.flixel.util.FlxStringUtil.formatTime","gge/framework/flixel/util/FlxStringUtil.hx",44,0xe8b6956e)
static const ::String _hx_array_data_bf683f32_4[] = {
	HX_(":",3a,00,00,00),
};
static const ::String _hx_array_data_bf683f32_5[] = {
	HX_(":",3a,00,00,00),
};
static const ::String _hx_array_data_bf683f32_6[] = {
	HX_(".",2e,00,00,00),
};
HX_LOCAL_STACK_FRAME(_hx_pos_f41def93e918d9a0_78_formatMoney,"gge.framework.flixel.util.FlxStringUtil","formatMoney",0xcfc2084d,"gge.framework.flixel.util.FlxStringUtil.formatMoney","gge/framework/flixel/util/FlxStringUtil.hx",78,0xe8b6956e)
static const ::String _hx_array_data_bf683f32_9[] = {
	HX_("-",2d,00,00,00),
};
HX_LOCAL_STACK_FRAME(_hx_pos_f41def93e918d9a0_117_wholeDigits,"gge.framework.flixel.util.FlxStringUtil","wholeDigits",0xf9968781,"gge.framework.flixel.util.FlxStringUtil.wholeDigits","gge/framework/flixel/util/FlxStringUtil.hx",117,0xe8b6956e)
HX_LOCAL_STACK_FRAME(_hx_pos_f41def93e918d9a0_141_toIntArray,"gge.framework.flixel.util.FlxStringUtil","toIntArray",0x2515f281,"gge.framework.flixel.util.FlxStringUtil.toIntArray","gge/framework/flixel/util/FlxStringUtil.hx",141,0xe8b6956e)
HX_LOCAL_STACK_FRAME(_hx_pos_f41def93e918d9a0_174_toBoolArray,"gge.framework.flixel.util.FlxStringUtil","toBoolArray",0xed8e68d8,"gge.framework.flixel.util.FlxStringUtil.toBoolArray","gge/framework/flixel/util/FlxStringUtil.hx",174,0xe8b6956e)
HX_LOCAL_STACK_FRAME(_hx_pos_f41def93e918d9a0_191_removeWhitespace,"gge.framework.flixel.util.FlxStringUtil","removeWhitespace",0x21eb5f9d,"gge.framework.flixel.util.FlxStringUtil.removeWhitespace","gge/framework/flixel/util/FlxStringUtil.hx",191,0xe8b6956e)
HX_LOCAL_STACK_FRAME(_hx_pos_f41def93e918d9a0_197_filterDigits,"gge.framework.flixel.util.FlxStringUtil","filterDigits",0xb70d6eba,"gge.framework.flixel.util.FlxStringUtil.filterDigits","gge/framework/flixel/util/FlxStringUtil.hx",197,0xe8b6956e)
HX_LOCAL_STACK_FRAME(_hx_pos_f41def93e918d9a0_211_sameClassName,"gge.framework.flixel.util.FlxStringUtil","sameClassName",0x5f290021,"gge.framework.flixel.util.FlxStringUtil.sameClassName","gge/framework/flixel/util/FlxStringUtil.hx",211,0xe8b6956e)
HX_LOCAL_STACK_FRAME(_hx_pos_f41def93e918d9a0_244_pad,"gge.framework.flixel.util.FlxStringUtil","pad",0xbab9e217,"gge.framework.flixel.util.FlxStringUtil.pad","gge/framework/flixel/util/FlxStringUtil.hx",244,0xe8b6956e)
HX_LOCAL_STACK_FRAME(_hx_pos_f41def93e918d9a0_262_classOf,"gge.framework.flixel.util.FlxStringUtil","classOf",0xb4077e33,"gge.framework.flixel.util.FlxStringUtil.classOf","gge/framework/flixel/util/FlxStringUtil.hx",262,0xe8b6956e)
HX_LOCAL_STACK_FRAME(_hx_pos_f41def93e918d9a0_241_boot,"gge.framework.flixel.util.FlxStringUtil","boot",0x9eb59eee,"gge.framework.flixel.util.FlxStringUtil.boot","gge/framework/flixel/util/FlxStringUtil.hx",241,0xe8b6956e)
namespace gge{
namespace framework{
namespace flixel{
namespace util{

void FlxStringUtil_obj::__construct() { }

Dynamic FlxStringUtil_obj::__CreateEmpty() { return new FlxStringUtil_obj; }

void *FlxStringUtil_obj::_hx_vtable = 0;

Dynamic FlxStringUtil_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxStringUtil_obj > _hx_result = new FlxStringUtil_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxStringUtil_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x07ac7a8e;
}

::String FlxStringUtil_obj::formatArray(::cpp::VirtualArray array,::hx::Null< int >  __o_arrayLength){
            		int arrayLength = __o_arrayLength.Default(0);
            	HX_GC_STACKFRAME(&_hx_pos_f41def93e918d9a0_23_formatArray)
HXLINE(  24)		bool _hx_tmp;
HXDLIN(  24)		if (::hx::IsNotNull( array )) {
HXLINE(  24)			_hx_tmp = (array->get_length() == 0);
            		}
            		else {
HXLINE(  24)			_hx_tmp = true;
            		}
HXDLIN(  24)		if (_hx_tmp) {
HXLINE(  24)			return HX_("",00,00,00,00);
            		}
HXLINE(  26)		int count;
HXDLIN(  26)		if ((arrayLength > 0)) {
HXLINE(  26)			count = ::Std_obj::_hx_int(::Math_obj::min(( (Float)(array->get_length()) ),( (Float)(arrayLength) )));
            		}
            		else {
HXLINE(  26)			count = array->get_length();
            		}
HXLINE(  27)		 ::StringBuf buffer =  ::StringBuf_obj::__alloc( HX_CTX );
HXLINE(  28)		{
HXLINE(  28)			int _g = 0;
HXDLIN(  28)			int _g1 = count;
HXDLIN(  28)			while((_g < _g1)){
HXLINE(  28)				_g = (_g + 1);
HXDLIN(  28)				int index = (_g - 1);
HXLINE(  29)				if ((index > 0)) {
HXLINE(  29)					if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE(  29)						buffer->flush();
            					}
HXDLIN(  29)					if (::hx::IsNull( buffer->b )) {
HXLINE(  29)						buffer->b = ::Array_obj< ::String >::fromData( _hx_array_data_bf683f32_2,1);
            					}
            					else {
HXLINE(  29)						buffer->b->push(HX_(", ",74,26,00,00));
            					}
            				}
HXLINE(  30)				{
HXLINE(  30)					::String x = ::Std_obj::string(array->__get(index));
HXDLIN(  30)					if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE(  30)						buffer->flush();
            					}
HXDLIN(  30)					if (::hx::IsNull( buffer->b )) {
HXLINE(  30)						buffer->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x));
            					}
            					else {
HXLINE(  30)						::Array< ::String > buffer1 = buffer->b;
HXDLIN(  30)						buffer1->push(::Std_obj::string(x));
            					}
            				}
            			}
            		}
HXLINE(  32)		return buffer->toString();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(FlxStringUtil_obj,formatArray,return )

::String FlxStringUtil_obj::formatTime(Float seconds,::hx::Null< bool >  __o_showMs){
            		bool showMs = __o_showMs.Default(false);
            	HX_GC_STACKFRAME(&_hx_pos_f41def93e918d9a0_44_formatTime)
HXLINE(  45)		bool _hx_tmp;
HXDLIN(  45)		if (::Math_obj::isFinite(seconds)) {
HXLINE(  45)			_hx_tmp = (seconds <= 0);
            		}
            		else {
HXLINE(  45)			_hx_tmp = true;
            		}
HXDLIN(  45)		if (_hx_tmp) {
HXLINE(  45)			seconds = ( (Float)(0) );
            		}
HXLINE(  48)		Float totalMillis;
HXDLIN(  48)		if (showMs) {
HXLINE(  48)			totalMillis = ( (Float)(::Math_obj::floor(((seconds * ((Float)1000.0)) + ((Float)0.5)))) );
            		}
            		else {
HXLINE(  48)			totalMillis = (( (Float)(::Math_obj::floor(seconds)) ) * ((Float)1000.0));
            		}
HXLINE(  49)		int totalSeconds = ::Math_obj::floor((totalMillis / ((Float)1000.0)));
HXLINE(  50)		int millis;
HXDLIN(  50)		if (showMs) {
HXLINE(  50)			millis = ::Std_obj::_hx_int((totalMillis - (( (Float)(totalSeconds) ) * ((Float)1000.0))));
            		}
            		else {
HXLINE(  50)			millis = 0;
            		}
HXLINE(  51)		int hours = ::Std_obj::_hx_int((( (Float)(totalSeconds) ) / ((Float)3600.0)));
HXLINE(  52)		int minutes = ::hx::Mod(::Std_obj::_hx_int((( (Float)(totalSeconds) ) / ((Float)60.0))),60);
HXLINE(  53)		int wholeSeconds = ::hx::Mod(::Std_obj::_hx_int(( (Float)(totalSeconds) )),60);
HXLINE(  55)		 ::StringBuf buffer =  ::StringBuf_obj::__alloc( HX_CTX );
HXLINE(  56)		if ((hours > 0)) {
HXLINE(  57)			{
HXLINE(  57)				if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE(  57)					buffer->flush();
            				}
HXDLIN(  57)				if (::hx::IsNull( buffer->b )) {
HXLINE(  57)					buffer->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(hours));
            				}
            				else {
HXLINE(  57)					::Array< ::String > buffer1 = buffer->b;
HXDLIN(  57)					buffer1->push(::Std_obj::string(hours));
            				}
            			}
HXLINE(  58)			{
HXLINE(  58)				if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE(  58)					buffer->flush();
            				}
HXDLIN(  58)				if (::hx::IsNull( buffer->b )) {
HXLINE(  58)					buffer->b = ::Array_obj< ::String >::fromData( _hx_array_data_bf683f32_4,1);
            				}
            				else {
HXLINE(  58)					buffer->b->push(HX_(":",3a,00,00,00));
            				}
            			}
HXLINE(  59)			{
HXLINE(  59)				::String x = ::gge::framework::flixel::util::FlxStringUtil_obj::pad(minutes,2);
HXDLIN(  59)				if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE(  59)					buffer->flush();
            				}
HXDLIN(  59)				if (::hx::IsNull( buffer->b )) {
HXLINE(  59)					buffer->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x));
            				}
            				else {
HXLINE(  59)					::Array< ::String > buffer2 = buffer->b;
HXDLIN(  59)					buffer2->push(::Std_obj::string(x));
            				}
            			}
            		}
            		else {
HXLINE(  61)			if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE(  61)				buffer->flush();
            			}
HXDLIN(  61)			if (::hx::IsNull( buffer->b )) {
HXLINE(  61)				buffer->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(minutes));
            			}
            			else {
HXLINE(  61)				::Array< ::String > buffer3 = buffer->b;
HXDLIN(  61)				buffer3->push(::Std_obj::string(minutes));
            			}
            		}
HXLINE(  63)		{
HXLINE(  63)			if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE(  63)				buffer->flush();
            			}
HXDLIN(  63)			if (::hx::IsNull( buffer->b )) {
HXLINE(  63)				buffer->b = ::Array_obj< ::String >::fromData( _hx_array_data_bf683f32_5,1);
            			}
            			else {
HXLINE(  63)				buffer->b->push(HX_(":",3a,00,00,00));
            			}
            		}
HXLINE(  64)		{
HXLINE(  64)			::String x1 = ::gge::framework::flixel::util::FlxStringUtil_obj::pad(wholeSeconds,2);
HXDLIN(  64)			if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE(  64)				buffer->flush();
            			}
HXDLIN(  64)			if (::hx::IsNull( buffer->b )) {
HXLINE(  64)				buffer->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x1));
            			}
            			else {
HXLINE(  64)				::Array< ::String > buffer4 = buffer->b;
HXDLIN(  64)				buffer4->push(::Std_obj::string(x1));
            			}
            		}
HXLINE(  65)		if (showMs) {
HXLINE(  66)			{
HXLINE(  66)				if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE(  66)					buffer->flush();
            				}
HXDLIN(  66)				if (::hx::IsNull( buffer->b )) {
HXLINE(  66)					buffer->b = ::Array_obj< ::String >::fromData( _hx_array_data_bf683f32_6,1);
            				}
            				else {
HXLINE(  66)					buffer->b->push(HX_(".",2e,00,00,00));
            				}
            			}
HXLINE(  67)			{
HXLINE(  67)				::String x2 = ::gge::framework::flixel::util::FlxStringUtil_obj::pad(millis,3);
HXDLIN(  67)				if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE(  67)					buffer->flush();
            				}
HXDLIN(  67)				if (::hx::IsNull( buffer->b )) {
HXLINE(  67)					buffer->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x2));
            				}
            				else {
HXLINE(  67)					::Array< ::String > buffer5 = buffer->b;
HXDLIN(  67)					buffer5->push(::Std_obj::string(x2));
            				}
            			}
            		}
HXLINE(  69)		return buffer->toString();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(FlxStringUtil_obj,formatTime,return )

::String FlxStringUtil_obj::formatMoney(Float amount,::hx::Null< bool >  __o_showDecimal,::hx::Null< bool >  __o_englishStyle){
            		bool showDecimal = __o_showDecimal.Default(true);
            		bool englishStyle = __o_englishStyle.Default(true);
            	HX_GC_STACKFRAME(&_hx_pos_f41def93e918d9a0_78_formatMoney)
HXLINE(  79)		if (!(::Math_obj::isFinite(amount))) {
HXLINE(  79)			amount = ( (Float)(0) );
            		}
HXLINE(  81)		bool negative = (amount < 0);
HXLINE(  82)		amount = ::Math_obj::abs(amount);
HXLINE(  84)		Float whole = amount;
HXLINE(  85)		int cents = 0;
HXLINE(  86)		if (showDecimal) {
HXLINE(  88)			int totalCents = ::Math_obj::floor(((amount * ((Float)100.0)) + ((Float)0.5)));
HXLINE(  89)			whole = ( (Float)(::Math_obj::floor((( (Float)(totalCents) ) / ((Float)100.0)))) );
HXLINE(  90)			cents = ::Std_obj::_hx_int((( (Float)(totalCents) ) - (whole * ((Float)100.0))));
            		}
            		else {
HXLINE(  92)			whole = ( (Float)(::Math_obj::floor(amount)) );
            		}
HXLINE(  94)		::String separator;
HXDLIN(  94)		if (englishStyle) {
HXLINE(  94)			separator = HX_(",",2c,00,00,00);
            		}
            		else {
HXLINE(  94)			separator = HX_(".",2e,00,00,00);
            		}
HXLINE(  95)		::String decimalSeparator;
HXDLIN(  95)		if (englishStyle) {
HXLINE(  95)			decimalSeparator = HX_(".",2e,00,00,00);
            		}
            		else {
HXLINE(  95)			decimalSeparator = HX_(",",2c,00,00,00);
            		}
HXLINE(  97)		::String digits = ::gge::framework::flixel::util::FlxStringUtil_obj::wholeDigits(whole);
HXLINE(  98)		 ::StringBuf buffer =  ::StringBuf_obj::__alloc( HX_CTX );
HXLINE(  99)		bool _hx_tmp;
HXDLIN(  99)		if (negative) {
HXLINE(  99)			if (!((whole > 0))) {
HXLINE(  99)				_hx_tmp = (cents > 0);
            			}
            			else {
HXLINE(  99)				_hx_tmp = true;
            			}
            		}
            		else {
HXLINE(  99)			_hx_tmp = false;
            		}
HXDLIN(  99)		if (_hx_tmp) {
HXLINE(  99)			if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE(  99)				buffer->flush();
            			}
HXDLIN(  99)			if (::hx::IsNull( buffer->b )) {
HXLINE(  99)				buffer->b = ::Array_obj< ::String >::fromData( _hx_array_data_bf683f32_9,1);
            			}
            			else {
HXLINE(  99)				buffer->b->push(HX_("-",2d,00,00,00));
            			}
            		}
HXLINE( 101)		int length = digits.length;
HXLINE( 102)		int index = 0;
HXLINE( 103)		while((index < length)){
HXLINE( 104)			{
HXLINE( 104)				::String x = digits.charAt(index);
HXDLIN( 104)				if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 104)					buffer->flush();
            				}
HXDLIN( 104)				if (::hx::IsNull( buffer->b )) {
HXLINE( 104)					buffer->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x));
            				}
            				else {
HXLINE( 104)					::Array< ::String > buffer1 = buffer->b;
HXDLIN( 104)					buffer1->push(::Std_obj::string(x));
            				}
            			}
HXLINE( 105)			int remaining = ((length - index) - 1);
HXLINE( 106)			bool _hx_tmp1;
HXDLIN( 106)			if ((remaining > 0)) {
HXLINE( 106)				_hx_tmp1 = (::hx::Mod(remaining,3) == 0);
            			}
            			else {
HXLINE( 106)				_hx_tmp1 = false;
            			}
HXDLIN( 106)			if (_hx_tmp1) {
HXLINE( 106)				if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 106)					buffer->flush();
            				}
HXDLIN( 106)				if (::hx::IsNull( buffer->b )) {
HXLINE( 106)					buffer->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(separator));
            				}
            				else {
HXLINE( 106)					::Array< ::String > buffer2 = buffer->b;
HXDLIN( 106)					buffer2->push(::Std_obj::string(separator));
            				}
            			}
HXLINE( 107)			index = (index + 1);
            		}
HXLINE( 110)		if (showDecimal) {
HXLINE( 111)			{
HXLINE( 111)				if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 111)					buffer->flush();
            				}
HXDLIN( 111)				if (::hx::IsNull( buffer->b )) {
HXLINE( 111)					buffer->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(decimalSeparator));
            				}
            				else {
HXLINE( 111)					::Array< ::String > buffer3 = buffer->b;
HXDLIN( 111)					buffer3->push(::Std_obj::string(decimalSeparator));
            				}
            			}
HXLINE( 112)			{
HXLINE( 112)				::String x1 = ::gge::framework::flixel::util::FlxStringUtil_obj::pad(cents,2);
HXDLIN( 112)				if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 112)					buffer->flush();
            				}
HXDLIN( 112)				if (::hx::IsNull( buffer->b )) {
HXLINE( 112)					buffer->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x1));
            				}
            				else {
HXLINE( 112)					::Array< ::String > buffer4 = buffer->b;
HXDLIN( 112)					buffer4->push(::Std_obj::string(x1));
            				}
            			}
            		}
HXLINE( 114)		return buffer->toString();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(FlxStringUtil_obj,formatMoney,return )

::String FlxStringUtil_obj::wholeDigits(Float whole){
            	HX_GC_STACKFRAME(&_hx_pos_f41def93e918d9a0_117_wholeDigits)
HXLINE( 118)		if ((whole <= ((Float)2147483647.0))) {
HXLINE( 118)			return ::Std_obj::string(::Std_obj::_hx_int(whole));
            		}
HXLINE( 120)		 ::StringBuf buffer =  ::StringBuf_obj::__alloc( HX_CTX );
HXLINE( 121)		Float value = whole;
HXLINE( 122)		::Array< int > digits = ::Array_obj< int >::__new(0);
HXLINE( 123)		while((value >= ((Float)1.0))){
HXLINE( 124)			int next = ::Math_obj::floor((value / ((Float)10.0)));
HXLINE( 125)			digits->push(::Std_obj::_hx_int((value - (( (Float)(next) ) * ((Float)10.0)))));
HXLINE( 126)			value = ( (Float)(next) );
            		}
HXLINE( 128)		if ((digits->length == 0)) {
HXLINE( 128)			return HX_("0",30,00,00,00);
            		}
HXLINE( 129)		int index = (digits->length - 1);
HXLINE( 130)		while((index >= 0)){
HXLINE( 130)			index = (index - 1);
HXDLIN( 130)			int c = (48 + digits->__get((index + 1)));
HXDLIN( 130)			if ((c >= 127)) {
HXLINE( 130)				::String x = ::String::fromCharCode(c);
HXDLIN( 130)				if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 130)					buffer->flush();
            				}
HXDLIN( 130)				if (::hx::IsNull( buffer->b )) {
HXLINE( 130)					buffer->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x));
            				}
            				else {
HXLINE( 130)					::Array< ::String > buffer1 = buffer->b;
HXDLIN( 130)					buffer1->push(::Std_obj::string(x));
            				}
            			}
            			else {
HXLINE( 130)				if (::hx::IsNull( buffer->charBuf )) {
HXLINE( 130)					buffer->charBuf = ::Array_obj< char >::__new();
            				}
HXDLIN( 130)				buffer->charBuf->push(c);
            			}
            		}
HXLINE( 131)		return buffer->toString();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxStringUtil_obj,wholeDigits,return )

::Array< int > FlxStringUtil_obj::toIntArray(::String integer,::hx::Null< int >  __o_base,::hx::Null< int >  __o_minLength,::hx::Null< int >  __o_maxLength){
            		int base = __o_base.Default(10);
            		int minLength = __o_minLength.Default(0);
            		int maxLength = __o_maxLength.Default(0);
            	HX_STACKFRAME(&_hx_pos_f41def93e918d9a0_141_toIntArray)
HXLINE( 142)		if ((base <= 0)) {
HXLINE( 142)			base = 10;
            		}
HXLINE( 143)		int safeMinLength;
HXDLIN( 143)		if ((minLength > 0)) {
HXLINE( 143)			safeMinLength = minLength;
            		}
            		else {
HXLINE( 143)			safeMinLength = 0;
            		}
HXLINE( 145)		int sourceStart = 0;
HXLINE( 146)		int sourceCount = 0;
HXLINE( 147)		bool _hx_tmp;
HXDLIN( 147)		if (::hx::IsNotNull( integer )) {
HXLINE( 147)			_hx_tmp = (integer.length > 0);
            		}
            		else {
HXLINE( 147)			_hx_tmp = false;
            		}
HXDLIN( 147)		if (_hx_tmp) {
HXLINE( 148)			int length = integer.length;
HXLINE( 149)			if ((maxLength > 0)) {
HXLINE( 149)				sourceCount = ::Std_obj::_hx_int(::Math_obj::min(( (Float)(length) ),( (Float)(maxLength) )));
            			}
            			else {
HXLINE( 149)				sourceCount = length;
            			}
HXLINE( 150)			sourceStart = (length - sourceCount);
            		}
HXLINE( 153)		int resultLength = ::Std_obj::_hx_int(::Math_obj::max(( (Float)(sourceCount) ),( (Float)(safeMinLength) )));
HXLINE( 154)		::Array< int > result = ::Array_obj< int >::__new(0);
HXLINE( 155)		if ((resultLength <= 0)) {
HXLINE( 155)			return result;
            		}
HXLINE( 156)		result->resize(resultLength);
HXLINE( 157)		int offset = (resultLength - sourceCount);
HXLINE( 158)		int index = 0;
HXLINE( 159)		while((index < sourceCount)){
HXLINE( 160)			int code = (integer.cca((sourceStart + index)) - 48);
HXLINE( 161)			int _hx_tmp1;
HXDLIN( 161)			bool _hx_tmp2;
HXDLIN( 161)			if ((code >= 0)) {
HXLINE( 161)				_hx_tmp2 = (code < base);
            			}
            			else {
HXLINE( 161)				_hx_tmp2 = false;
            			}
HXDLIN( 161)			if (_hx_tmp2) {
HXLINE( 161)				_hx_tmp1 = code;
            			}
            			else {
HXLINE( 161)				_hx_tmp1 = 0;
            			}
HXDLIN( 161)			result[(offset + index)] = _hx_tmp1;
HXLINE( 162)			index = (index + 1);
            		}
HXLINE( 165)		index = 0;
HXLINE( 166)		while((index < offset)){
HXLINE( 167)			result[index] = 0;
HXLINE( 168)			index = (index + 1);
            		}
HXLINE( 170)		return result;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC4(FlxStringUtil_obj,toIntArray,return )

::Array< bool > FlxStringUtil_obj::toBoolArray(::String boolString){
            	HX_STACKFRAME(&_hx_pos_f41def93e918d9a0_174_toBoolArray)
HXLINE( 175)		::Array< bool > result = ::Array_obj< bool >::__new(0);
HXLINE( 176)		if (::hx::IsNull( boolString )) {
HXLINE( 176)			return result;
            		}
HXLINE( 178)		{
HXLINE( 178)			int _g = 0;
HXDLIN( 178)			int _g1 = boolString.length;
HXDLIN( 178)			while((_g < _g1)){
HXLINE( 178)				_g = (_g + 1);
HXLINE( 179)				switch((int)(boolString.cca((_g - 1)))){
            					case (int)48: {
HXLINE( 183)						result->push(false);
            					}
            					break;
            					case (int)49: {
HXLINE( 181)						result->push(true);
            					}
            					break;
            					default:{
            					}
            				}
            			}
            		}
HXLINE( 187)		return result;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxStringUtil_obj,toBoolArray,return )

::String FlxStringUtil_obj::removeWhitespace(::String string){
            	HX_STACKFRAME(&_hx_pos_f41def93e918d9a0_191_removeWhitespace)
HXLINE( 192)		if (::hx::IsNull( string )) {
HXLINE( 192)			return HX_("",00,00,00,00);
            		}
HXLINE( 193)		return ::StringTools_obj::trim(string);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxStringUtil_obj,removeWhitespace,return )

::String FlxStringUtil_obj::filterDigits(::String string){
            	HX_GC_STACKFRAME(&_hx_pos_f41def93e918d9a0_197_filterDigits)
HXLINE( 198)		if (::hx::IsNull( string )) {
HXLINE( 198)			return HX_("",00,00,00,00);
            		}
HXLINE( 200)		 ::StringBuf buffer =  ::StringBuf_obj::__alloc( HX_CTX );
HXLINE( 201)		{
HXLINE( 201)			int _g = 0;
HXDLIN( 201)			int _g1 = string.length;
HXDLIN( 201)			while((_g < _g1)){
HXLINE( 201)				_g = (_g + 1);
HXLINE( 202)				int code = string.cca((_g - 1));
HXLINE( 203)				bool _hx_tmp;
HXDLIN( 203)				if ((code >= 48)) {
HXLINE( 203)					_hx_tmp = (code <= 57);
            				}
            				else {
HXLINE( 203)					_hx_tmp = false;
            				}
HXDLIN( 203)				if (_hx_tmp) {
HXLINE( 203)					if ((code >= 127)) {
HXLINE( 203)						::String x = ::String::fromCharCode(code);
HXDLIN( 203)						if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 203)							buffer->flush();
            						}
HXDLIN( 203)						if (::hx::IsNull( buffer->b )) {
HXLINE( 203)							buffer->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x));
            						}
            						else {
HXLINE( 203)							::Array< ::String > buffer1 = buffer->b;
HXDLIN( 203)							buffer1->push(::Std_obj::string(x));
            						}
            					}
            					else {
HXLINE( 203)						if (::hx::IsNull( buffer->charBuf )) {
HXLINE( 203)							buffer->charBuf = ::Array_obj< char >::__new();
            						}
HXDLIN( 203)						buffer->charBuf->push(code);
            					}
            				}
            			}
            		}
HXLINE( 205)		return buffer->toString();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxStringUtil_obj,filterDigits,return )

bool FlxStringUtil_obj::sameClassName( ::Dynamic object1, ::Dynamic object2,::hx::Null< bool >  __o_matchSuperclass){
            		bool matchSuperclass = __o_matchSuperclass.Default(false);
            	HX_STACKFRAME(&_hx_pos_f41def93e918d9a0_211_sameClassName)
HXLINE( 212)		::hx::Class class1 = ::gge::framework::flixel::util::FlxStringUtil_obj::classOf(object1);
HXLINE( 213)		::hx::Class class2 = ::gge::framework::flixel::util::FlxStringUtil_obj::classOf(object2);
HXLINE( 214)		bool _hx_tmp;
HXDLIN( 214)		if (::hx::IsNotNull( class1 )) {
HXLINE( 214)			_hx_tmp = ::hx::IsNull( class2 );
            		}
            		else {
HXLINE( 214)			_hx_tmp = true;
            		}
HXDLIN( 214)		if (_hx_tmp) {
HXLINE( 214)			return ::hx::IsPointerEq( class1,class2 );
            		}
HXLINE( 215)		if (::hx::IsPointerEq( class1,class2 )) {
HXLINE( 215)			return true;
            		}
HXLINE( 216)		if (!(matchSuperclass)) {
HXLINE( 216)			return false;
            		}
HXLINE( 218)		::hx::Class current = class1;
HXLINE( 219)		while(::hx::IsNotNull( current )){
HXLINE( 220)			if (::hx::IsPointerEq( current,class2 )) {
HXLINE( 220)				return true;
            			}
HXLINE( 221)			current = ::Type_obj::getSuperClass(current);
            		}
HXLINE( 224)		current = class2;
HXLINE( 225)		while(::hx::IsNotNull( current )){
HXLINE( 226)			if (::hx::IsPointerEq( current,class1 )) {
HXLINE( 226)				return true;
            			}
HXLINE( 227)			current = ::Type_obj::getSuperClass(current);
            		}
HXLINE( 229)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(FlxStringUtil_obj,sameClassName,return )

::String FlxStringUtil_obj::ZERO_PADDING;

::String FlxStringUtil_obj::pad(int value,int length){
            	HX_GC_STACKFRAME(&_hx_pos_f41def93e918d9a0_244_pad)
HXLINE( 245)		::String text = ::Std_obj::string(value);
HXLINE( 246)		if ((text.length >= length)) {
HXLINE( 246)			return text;
            		}
HXLINE( 247)		int needed = (length - text.length);
HXLINE( 248)		if ((needed <= ::gge::framework::flixel::util::FlxStringUtil_obj::ZERO_PADDING.length)) {
HXLINE( 248)			return (::gge::framework::flixel::util::FlxStringUtil_obj::ZERO_PADDING.substr(0,needed) + text);
            		}
HXLINE( 249)		 ::StringBuf buffer =  ::StringBuf_obj::__alloc( HX_CTX );
HXLINE( 250)		int remaining = needed;
HXLINE( 251)		while((remaining > 0)){
HXLINE( 252)			int chunk;
HXDLIN( 252)			if ((remaining > ::gge::framework::flixel::util::FlxStringUtil_obj::ZERO_PADDING.length)) {
HXLINE( 252)				chunk = ::gge::framework::flixel::util::FlxStringUtil_obj::ZERO_PADDING.length;
            			}
            			else {
HXLINE( 252)				chunk = remaining;
            			}
HXLINE( 253)			{
HXLINE( 253)				::String x = ::gge::framework::flixel::util::FlxStringUtil_obj::ZERO_PADDING.substr(0,chunk);
HXDLIN( 253)				if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 253)					buffer->flush();
            				}
HXDLIN( 253)				if (::hx::IsNull( buffer->b )) {
HXLINE( 253)					buffer->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x));
            				}
            				else {
HXLINE( 253)					::Array< ::String > buffer1 = buffer->b;
HXDLIN( 253)					buffer1->push(::Std_obj::string(x));
            				}
            			}
HXLINE( 254)			remaining = (remaining - chunk);
            		}
HXLINE( 256)		{
HXLINE( 256)			if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 256)				buffer->flush();
            			}
HXDLIN( 256)			if (::hx::IsNull( buffer->b )) {
HXLINE( 256)				buffer->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(text));
            			}
            			else {
HXLINE( 256)				::Array< ::String > buffer2 = buffer->b;
HXDLIN( 256)				buffer2->push(::Std_obj::string(text));
            			}
            		}
HXLINE( 257)		return buffer->toString();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(FlxStringUtil_obj,pad,return )

::hx::Class FlxStringUtil_obj::classOf( ::Dynamic object){
            	HX_STACKFRAME(&_hx_pos_f41def93e918d9a0_262_classOf)
HXDLIN( 262)		if (::hx::IsNull( object )) {
HXDLIN( 262)			return null();
            		}
            		else {
HXDLIN( 262)			return ::Type_obj::getClass(object);
            		}
HXDLIN( 262)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxStringUtil_obj,classOf,return )


FlxStringUtil_obj::FlxStringUtil_obj()
{
}

bool FlxStringUtil_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"pad") ) { outValue = pad_dyn(); return true; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"classOf") ) { outValue = classOf_dyn(); return true; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"formatTime") ) { outValue = formatTime_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"toIntArray") ) { outValue = toIntArray_dyn(); return true; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"formatArray") ) { outValue = formatArray_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"formatMoney") ) { outValue = formatMoney_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"wholeDigits") ) { outValue = wholeDigits_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"toBoolArray") ) { outValue = toBoolArray_dyn(); return true; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"filterDigits") ) { outValue = filterDigits_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"ZERO_PADDING") ) { outValue = ( ZERO_PADDING ); return true; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"sameClassName") ) { outValue = sameClassName_dyn(); return true; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"removeWhitespace") ) { outValue = removeWhitespace_dyn(); return true; }
	}
	return false;
}

bool FlxStringUtil_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 12:
		if (HX_FIELD_EQ(inName,"ZERO_PADDING") ) { ZERO_PADDING=ioValue.Cast< ::String >(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *FlxStringUtil_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo FlxStringUtil_obj_sStaticStorageInfo[] = {
	{::hx::fsString,(void *) &FlxStringUtil_obj::ZERO_PADDING,HX_("ZERO_PADDING",5a,c6,a2,13)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static void FlxStringUtil_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(FlxStringUtil_obj::ZERO_PADDING,"ZERO_PADDING");
};

#ifdef HXCPP_VISIT_ALLOCS
static void FlxStringUtil_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(FlxStringUtil_obj::ZERO_PADDING,"ZERO_PADDING");
};

#endif

::hx::Class FlxStringUtil_obj::__mClass;

static ::String FlxStringUtil_obj_sStaticFields[] = {
	HX_("formatArray",e2,c6,a8,de),
	HX_("formatTime",e4,ee,61,0c),
	HX_("formatMoney",89,13,79,c5),
	HX_("wholeDigits",bd,92,4d,ef),
	HX_("toIntArray",c5,22,29,e0),
	HX_("toBoolArray",14,74,45,e3),
	HX_("removeWhitespace",e1,1a,36,ff),
	HX_("filterDigits",fe,37,80,c1),
	HX_("sameClassName",5d,52,26,79),
	HX_("ZERO_PADDING",5a,c6,a2,13),
	HX_("pad",53,51,55,00),
	HX_("classOf",6f,3b,91,69),
	::String(null())
};

void FlxStringUtil_obj::__register()
{
	FlxStringUtil_obj _hx_dummy;
	FlxStringUtil_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.util.FlxStringUtil",32,3f,68,bf);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FlxStringUtil_obj::__GetStatic;
	__mClass->mSetStaticField = &FlxStringUtil_obj::__SetStatic;
	__mClass->mMarkFunc = FlxStringUtil_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FlxStringUtil_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< FlxStringUtil_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = FlxStringUtil_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxStringUtil_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxStringUtil_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void FlxStringUtil_obj::__boot()
{
{
            	HX_STACKFRAME(&_hx_pos_f41def93e918d9a0_241_boot)
HXDLIN( 241)		ZERO_PADDING = HX_("00000000000000000000000000000000",00,a0,4e,6e);
            	}
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace util
