// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_StringBuf
#include <StringBuf.h>
#endif
#ifndef INCLUDED_haxe_iterators_ArrayIterator
#include <haxe/iterators/ArrayIterator.h>
#endif
#ifndef INCLUDED_haxe_iterators_ArrayKeyValueIterator
#include <haxe/iterators/ArrayKeyValueIterator.h>
#endif
#ifndef INCLUDED_hxscript_lib_stdlib_Shims
#include <hxscript/lib/stdlib/Shims.h>
#endif
#ifndef INCLUDED_hxscript_setup_Shims
#include <hxscript/setup/Shims.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_8fbfd6efd8916355_14_set,"hxscript.lib.stdlib.Shims","set",0x635c403e,"hxscript.lib.stdlib.Shims.set","hxscript/lib/stdlib/Shims.hx",14,0xeb2874b3)
HX_LOCAL_STACK_FRAME(_hx_pos_8fbfd6efd8916355_21_register,"hxscript.lib.stdlib.Shims","register",0xe5f4cc47,"hxscript.lib.stdlib.Shims.register","hxscript/lib/stdlib/Shims.hx",21,0xeb2874b3)
HX_LOCAL_STACK_FRAME(_hx_pos_8fbfd6efd8916355_40_register,"hxscript.lib.stdlib.Shims","register",0xe5f4cc47,"hxscript.lib.stdlib.Shims.register","hxscript/lib/stdlib/Shims.hx",40,0xeb2874b3)
HX_LOCAL_STACK_FRAME(_hx_pos_8fbfd6efd8916355_18_register,"hxscript.lib.stdlib.Shims","register",0xe5f4cc47,"hxscript.lib.stdlib.Shims.register","hxscript/lib/stdlib/Shims.hx",18,0xeb2874b3)
HX_LOCAL_STACK_FRAME(_hx_pos_8fbfd6efd8916355_64_strings,"hxscript.lib.stdlib.Shims","strings",0xb79cb11e,"hxscript.lib.stdlib.Shims.strings","hxscript/lib/stdlib/Shims.hx",64,0xeb2874b3)
HX_LOCAL_STACK_FRAME(_hx_pos_8fbfd6efd8916355_70_strings,"hxscript.lib.stdlib.Shims","strings",0xb79cb11e,"hxscript.lib.stdlib.Shims.strings","hxscript/lib/stdlib/Shims.hx",70,0xeb2874b3)
HX_LOCAL_STACK_FRAME(_hx_pos_8fbfd6efd8916355_78_strings,"hxscript.lib.stdlib.Shims","strings",0xb79cb11e,"hxscript.lib.stdlib.Shims.strings","hxscript/lib/stdlib/Shims.hx",78,0xeb2874b3)
HX_LOCAL_STACK_FRAME(_hx_pos_8fbfd6efd8916355_81_strings,"hxscript.lib.stdlib.Shims","strings",0xb79cb11e,"hxscript.lib.stdlib.Shims.strings","hxscript/lib/stdlib/Shims.hx",81,0xeb2874b3)
HX_LOCAL_STACK_FRAME(_hx_pos_8fbfd6efd8916355_88_strings,"hxscript.lib.stdlib.Shims","strings",0xb79cb11e,"hxscript.lib.stdlib.Shims.strings","hxscript/lib/stdlib/Shims.hx",88,0xeb2874b3)
HX_LOCAL_STACK_FRAME(_hx_pos_8fbfd6efd8916355_96_strings,"hxscript.lib.stdlib.Shims","strings",0xb79cb11e,"hxscript.lib.stdlib.Shims.strings","hxscript/lib/stdlib/Shims.hx",96,0xeb2874b3)
HX_LOCAL_STACK_FRAME(_hx_pos_8fbfd6efd8916355_104_strings,"hxscript.lib.stdlib.Shims","strings",0xb79cb11e,"hxscript.lib.stdlib.Shims.strings","hxscript/lib/stdlib/Shims.hx",104,0xeb2874b3)
HX_LOCAL_STACK_FRAME(_hx_pos_8fbfd6efd8916355_115_strings,"hxscript.lib.stdlib.Shims","strings",0xb79cb11e,"hxscript.lib.stdlib.Shims.strings","hxscript/lib/stdlib/Shims.hx",115,0xeb2874b3)
HX_LOCAL_STACK_FRAME(_hx_pos_8fbfd6efd8916355_120_strings,"hxscript.lib.stdlib.Shims","strings",0xb79cb11e,"hxscript.lib.stdlib.Shims.strings","hxscript/lib/stdlib/Shims.hx",120,0xeb2874b3)
HX_LOCAL_STACK_FRAME(_hx_pos_8fbfd6efd8916355_136_strings,"hxscript.lib.stdlib.Shims","strings",0xb79cb11e,"hxscript.lib.stdlib.Shims.strings","hxscript/lib/stdlib/Shims.hx",136,0xeb2874b3)
HX_LOCAL_STACK_FRAME(_hx_pos_8fbfd6efd8916355_144_strings,"hxscript.lib.stdlib.Shims","strings",0xb79cb11e,"hxscript.lib.stdlib.Shims.strings","hxscript/lib/stdlib/Shims.hx",144,0xeb2874b3)
HX_LOCAL_STACK_FRAME(_hx_pos_8fbfd6efd8916355_147_strings,"hxscript.lib.stdlib.Shims","strings",0xb79cb11e,"hxscript.lib.stdlib.Shims.strings","hxscript/lib/stdlib/Shims.hx",147,0xeb2874b3)
HX_LOCAL_STACK_FRAME(_hx_pos_8fbfd6efd8916355_152_strings,"hxscript.lib.stdlib.Shims","strings",0xb79cb11e,"hxscript.lib.stdlib.Shims.strings","hxscript/lib/stdlib/Shims.hx",152,0xeb2874b3)
HX_LOCAL_STACK_FRAME(_hx_pos_8fbfd6efd8916355_158_strings,"hxscript.lib.stdlib.Shims","strings",0xb79cb11e,"hxscript.lib.stdlib.Shims.strings","hxscript/lib/stdlib/Shims.hx",158,0xeb2874b3)
HX_LOCAL_STACK_FRAME(_hx_pos_8fbfd6efd8916355_164_strings,"hxscript.lib.stdlib.Shims","strings",0xb79cb11e,"hxscript.lib.stdlib.Shims.strings","hxscript/lib/stdlib/Shims.hx",164,0xeb2874b3)
HX_LOCAL_STACK_FRAME(_hx_pos_8fbfd6efd8916355_177_strings,"hxscript.lib.stdlib.Shims","strings",0xb79cb11e,"hxscript.lib.stdlib.Shims.strings","hxscript/lib/stdlib/Shims.hx",177,0xeb2874b3)
HX_LOCAL_STACK_FRAME(_hx_pos_8fbfd6efd8916355_63_strings,"hxscript.lib.stdlib.Shims","strings",0xb79cb11e,"hxscript.lib.stdlib.Shims.strings","hxscript/lib/stdlib/Shims.hx",63,0xeb2874b3)
HX_LOCAL_STACK_FRAME(_hx_pos_8fbfd6efd8916355_187_isBlank,"hxscript.lib.stdlib.Shims","isBlank",0x1020a5a6,"hxscript.lib.stdlib.Shims.isBlank","hxscript/lib/stdlib/Shims.hx",187,0xeb2874b3)
namespace hxscript{
namespace lib{
namespace stdlib{

void Shims_obj::__construct() { }

Dynamic Shims_obj::__CreateEmpty() { return new Shims_obj; }

void *Shims_obj::_hx_vtable = 0;

Dynamic Shims_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Shims_obj > _hx_result = new Shims_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool Shims_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x5768932e;
}

void Shims_obj::set(::String key, ::Dynamic shim){
            	HX_STACKFRAME(&_hx_pos_8fbfd6efd8916355_14_set)
HXDLIN(  14)		::hxscript::setup::Shims_obj::set(key,shim);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(Shims_obj,set,(void))

void Shims_obj::_hx_register(){
            		HX_BEGIN_LOCAL_FUNC_S0(::hx::LocalFunc,_hx_Closure_0) HXARGC(2)
            		 ::Dynamic _hx_run( ::Dynamic o,::cpp::VirtualArray args){
            			HX_STACKFRAME(&_hx_pos_8fbfd6efd8916355_21_register)
HXLINE(  22)			int value = ( (int)(args->__get(0)) );
HXLINE(  23)			 ::Dynamic digits;
HXDLIN(  23)			if ((args->get_length() > 1)) {
HXLINE(  23)				digits = args->__get(1);
            			}
            			else {
HXLINE(  23)				digits = null();
            			}
HXLINE(  25)			::String out = HX_("",00,00,00,00);
HXLINE(  28)			do {
HXLINE(  29)				out = (HX_("0123456789ABCDEF",68,2a,58,a2).charAt((value & 15)) + out);
HXLINE(  30)				value = ::hx::UShr(value,4);
            			} while((value > 0));
;
HXLINE(  33)			if (::hx::IsNotNull( digits )) {
HXLINE(  34)				while(::hx::IsLess( out.length,digits )){
HXLINE(  35)					out = (HX_("0",30,00,00,00) + out);
            				}
            			}
HXLINE(  37)			return out;
            		}
            		HX_END_LOCAL_FUNC2(return)

            		HX_BEGIN_LOCAL_FUNC_S0(::hx::LocalFunc,_hx_Closure_1) HXARGC(2)
            		 ::Dynamic _hx_run( ::Dynamic o,::cpp::VirtualArray args){
            			HX_GC_STACKFRAME(&_hx_pos_8fbfd6efd8916355_40_register)
HXLINE(  41)			::String value = ( (::String)(args->__get(0)) );
HXLINE(  42)			::String _hx_char = ( (::String)(args->__get(1)) );
HXLINE(  43)			int length = ( (int)(args->__get(2)) );
HXLINE(  45)			if ((_hx_char.length <= 0)) {
HXLINE(  46)				return value;
            			}
HXLINE(  48)			 ::StringBuf buffer =  ::StringBuf_obj::__alloc( HX_CTX );
HXLINE(  49)			while(true){
HXLINE(  49)				int _hx_tmp = buffer->get_length();
HXDLIN(  49)				if (!(((_hx_tmp + value.length) < length))) {
HXLINE(  49)					goto _hx_goto_3;
            				}
HXLINE(  50)				if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE(  50)					buffer->flush();
            				}
HXDLIN(  50)				if (::hx::IsNull( buffer->b )) {
HXLINE(  50)					buffer->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(_hx_char));
            				}
            				else {
HXLINE(  50)					::Array< ::String > buffer1 = buffer->b;
HXDLIN(  50)					buffer1->push(::Std_obj::string(_hx_char));
            				}
            			}
            			_hx_goto_3:;
HXLINE(  52)			{
HXLINE(  52)				if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE(  52)					buffer->flush();
            				}
HXDLIN(  52)				if (::hx::IsNull( buffer->b )) {
HXLINE(  52)					buffer->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(value));
            				}
            				else {
HXLINE(  52)					::Array< ::String > buffer2 = buffer->b;
HXDLIN(  52)					buffer2->push(::Std_obj::string(value));
            				}
            			}
HXLINE(  53)			return buffer->toString();
            		}
            		HX_END_LOCAL_FUNC2(return)

            	HX_STACKFRAME(&_hx_pos_8fbfd6efd8916355_18_register)
HXLINE(  19)		::hxscript::lib::stdlib::Shims_obj::strings();
HXLINE(  21)		::hxscript::lib::stdlib::Shims_obj::set(HX_("StringTools.hex",d7,eb,1d,d9), ::Dynamic(new _hx_Closure_0()));
HXLINE(  40)		::hxscript::lib::stdlib::Shims_obj::set(HX_("StringTools.lpad",eb,8f,bd,23), ::Dynamic(new _hx_Closure_1()));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(Shims_obj,_hx_register,(void))

void Shims_obj::strings(){
            		HX_BEGIN_LOCAL_FUNC_S0(::hx::LocalFunc,_hx_Closure_0) HXARGC(2)
            		 ::Dynamic _hx_run( ::Dynamic o,::cpp::VirtualArray args){
            			HX_STACKFRAME(&_hx_pos_8fbfd6efd8916355_64_strings)
HXLINE(  65)			::String v = ( (::String)(args->__get(0)) );
HXLINE(  66)			::String start = ( (::String)(args->__get(1)) );
HXLINE(  67)			if ((v.length >= start.length)) {
HXLINE(  67)				return (v.substr(0,start.length) == start);
            			}
            			else {
HXLINE(  67)				return false;
            			}
HXDLIN(  67)			return null();
            		}
            		HX_END_LOCAL_FUNC2(return)

            		HX_BEGIN_LOCAL_FUNC_S0(::hx::LocalFunc,_hx_Closure_1) HXARGC(2)
            		 ::Dynamic _hx_run( ::Dynamic o,::cpp::VirtualArray args){
            			HX_STACKFRAME(&_hx_pos_8fbfd6efd8916355_70_strings)
HXLINE(  71)			::String v = ( (::String)(args->__get(0)) );
HXLINE(  72)			::String end = ( (::String)(args->__get(1)) );
HXLINE(  73)			if ((v.length >= end.length)) {
HXLINE(  73)				return (v.substr((v.length - end.length),null()) == end);
            			}
            			else {
HXLINE(  73)				return false;
            			}
HXDLIN(  73)			return null();
            		}
            		HX_END_LOCAL_FUNC2(return)

            		HX_BEGIN_LOCAL_FUNC_S0(::hx::LocalFunc,_hx_Closure_2) HXARGC(2)
            		 ::Dynamic _hx_run( ::Dynamic o,::cpp::VirtualArray args){
            			HX_STACKFRAME(&_hx_pos_8fbfd6efd8916355_78_strings)
HXLINE(  78)			return (( (::String)(args->__get(0)) ).indexOf(( (::String)(args->__get(1)) ),null()) >= 0);
            		}
            		HX_END_LOCAL_FUNC2(return)

            		HX_BEGIN_LOCAL_FUNC_S0(::hx::LocalFunc,_hx_Closure_3) HXARGC(2)
            		 ::Dynamic _hx_run( ::Dynamic o,::cpp::VirtualArray args){
            			HX_STACKFRAME(&_hx_pos_8fbfd6efd8916355_81_strings)
HXLINE(  84)			int c = ( (int)(( (::String)(args->__get(0)) ).charCodeAt(( (int)(args->__get(1)) ))) );
HXLINE(  85)			bool _hx_tmp;
HXDLIN(  85)			if ((c > 8)) {
HXLINE(  85)				_hx_tmp = (c < 14);
            			}
            			else {
HXLINE(  85)				_hx_tmp = false;
            			}
HXDLIN(  85)			if (!(_hx_tmp)) {
HXLINE(  85)				return (c == 32);
            			}
            			else {
HXLINE(  85)				return true;
            			}
HXDLIN(  85)			return null();
            		}
            		HX_END_LOCAL_FUNC2(return)

            		HX_BEGIN_LOCAL_FUNC_S0(::hx::LocalFunc,_hx_Closure_4) HXARGC(2)
            		 ::Dynamic _hx_run( ::Dynamic o,::cpp::VirtualArray args){
            			HX_STACKFRAME(&_hx_pos_8fbfd6efd8916355_88_strings)
HXLINE(  89)			::String v = ( (::String)(args->__get(0)) );
HXLINE(  90)			int i = 0;
HXLINE(  91)			while(true){
HXLINE(  91)				bool _hx_tmp;
HXDLIN(  91)				if ((i < v.length)) {
HXLINE(  91)					_hx_tmp = ::hxscript::lib::stdlib::Shims_obj::isBlank(v.charCodeAt(i));
            				}
            				else {
HXLINE(  91)					_hx_tmp = false;
            				}
HXDLIN(  91)				if (!(_hx_tmp)) {
HXLINE(  91)					goto _hx_goto_7;
            				}
HXLINE(  92)				i = (i + 1);
            			}
            			_hx_goto_7:;
HXLINE(  93)			if ((i > 0)) {
HXLINE(  93)				return v.substr(i,null());
            			}
            			else {
HXLINE(  93)				return v;
            			}
HXDLIN(  93)			return null();
            		}
            		HX_END_LOCAL_FUNC2(return)

            		HX_BEGIN_LOCAL_FUNC_S0(::hx::LocalFunc,_hx_Closure_5) HXARGC(2)
            		 ::Dynamic _hx_run( ::Dynamic o,::cpp::VirtualArray args){
            			HX_STACKFRAME(&_hx_pos_8fbfd6efd8916355_96_strings)
HXLINE(  97)			::String v = ( (::String)(args->__get(0)) );
HXLINE(  98)			int i = v.length;
HXLINE(  99)			while(true){
HXLINE(  99)				bool _hx_tmp;
HXDLIN(  99)				if ((i > 0)) {
HXLINE(  99)					_hx_tmp = ::hxscript::lib::stdlib::Shims_obj::isBlank(v.charCodeAt((i - 1)));
            				}
            				else {
HXLINE(  99)					_hx_tmp = false;
            				}
HXDLIN(  99)				if (!(_hx_tmp)) {
HXLINE(  99)					goto _hx_goto_8;
            				}
HXLINE( 100)				i = (i - 1);
            			}
            			_hx_goto_8:;
HXLINE( 101)			if ((i < v.length)) {
HXLINE( 101)				return v.substr(0,i);
            			}
            			else {
HXLINE( 101)				return v;
            			}
HXDLIN( 101)			return null();
            		}
            		HX_END_LOCAL_FUNC2(return)

            		HX_BEGIN_LOCAL_FUNC_S0(::hx::LocalFunc,_hx_Closure_6) HXARGC(2)
            		 ::Dynamic _hx_run( ::Dynamic o,::cpp::VirtualArray args){
            			HX_STACKFRAME(&_hx_pos_8fbfd6efd8916355_104_strings)
HXLINE( 105)			::String v = ( (::String)(args->__get(0)) );
HXLINE( 106)			int from = 0;
HXLINE( 107)			int to = v.length;
HXLINE( 108)			while(true){
HXLINE( 108)				bool _hx_tmp;
HXDLIN( 108)				if ((from < to)) {
HXLINE( 108)					_hx_tmp = ::hxscript::lib::stdlib::Shims_obj::isBlank(v.charCodeAt(from));
            				}
            				else {
HXLINE( 108)					_hx_tmp = false;
            				}
HXDLIN( 108)				if (!(_hx_tmp)) {
HXLINE( 108)					goto _hx_goto_9;
            				}
HXLINE( 109)				from = (from + 1);
            			}
            			_hx_goto_9:;
HXLINE( 110)			while(true){
HXLINE( 110)				bool _hx_tmp1;
HXDLIN( 110)				if ((to > from)) {
HXLINE( 110)					_hx_tmp1 = ::hxscript::lib::stdlib::Shims_obj::isBlank(v.charCodeAt((to - 1)));
            				}
            				else {
HXLINE( 110)					_hx_tmp1 = false;
            				}
HXDLIN( 110)				if (!(_hx_tmp1)) {
HXLINE( 110)					goto _hx_goto_10;
            				}
HXLINE( 111)				to = (to - 1);
            			}
            			_hx_goto_10:;
HXLINE( 112)			return v.substr(from,(to - from));
            		}
            		HX_END_LOCAL_FUNC2(return)

            		HX_BEGIN_LOCAL_FUNC_S0(::hx::LocalFunc,_hx_Closure_7) HXARGC(2)
            		 ::Dynamic _hx_run( ::Dynamic o,::cpp::VirtualArray args){
            			HX_STACKFRAME(&_hx_pos_8fbfd6efd8916355_115_strings)
HXLINE( 117)			::Array< ::String > _hx_tmp = ( (::String)(args->__get(0)) ).split(( (::String)(args->__get(1)) ));
HXDLIN( 117)			return _hx_tmp->join(( (::String)(args->__get(2)) ));
            		}
            		HX_END_LOCAL_FUNC2(return)

            		HX_BEGIN_LOCAL_FUNC_S0(::hx::LocalFunc,_hx_Closure_8) HXARGC(2)
            		 ::Dynamic _hx_run( ::Dynamic o,::cpp::VirtualArray args){
            			HX_GC_STACKFRAME(&_hx_pos_8fbfd6efd8916355_120_strings)
HXLINE( 121)			::String v = ( (::String)(args->__get(0)) );
HXLINE( 122)			::String _hx_char = ( (::String)(args->__get(1)) );
HXLINE( 123)			int length = ( (int)(args->__get(2)) );
HXLINE( 125)			if ((_hx_char.length <= 0)) {
HXLINE( 126)				return v;
            			}
HXLINE( 128)			 ::StringBuf buffer =  ::StringBuf_obj::__alloc( HX_CTX );
HXLINE( 129)			{
HXLINE( 129)				if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 129)					buffer->flush();
            				}
HXDLIN( 129)				if (::hx::IsNull( buffer->b )) {
HXLINE( 129)					buffer->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(v));
            				}
            				else {
HXLINE( 129)					::Array< ::String > buffer1 = buffer->b;
HXDLIN( 129)					buffer1->push(::Std_obj::string(v));
            				}
            			}
HXLINE( 130)			while((buffer->get_length() < length)){
HXLINE( 131)				if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 131)					buffer->flush();
            				}
HXDLIN( 131)				if (::hx::IsNull( buffer->b )) {
HXLINE( 131)					buffer->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(_hx_char));
            				}
            				else {
HXLINE( 131)					::Array< ::String > buffer2 = buffer->b;
HXDLIN( 131)					buffer2->push(::Std_obj::string(_hx_char));
            				}
            			}
HXLINE( 133)			return buffer->toString();
            		}
            		HX_END_LOCAL_FUNC2(return)

            		HX_BEGIN_LOCAL_FUNC_S0(::hx::LocalFunc,_hx_Closure_9) HXARGC(2)
            		 ::Dynamic _hx_run( ::Dynamic o,::cpp::VirtualArray args){
            			HX_STACKFRAME(&_hx_pos_8fbfd6efd8916355_136_strings)
HXLINE( 137)			::String v = ( (::String)(args->__get(0)) );
HXLINE( 138)			int at = ( (int)(args->__get(1)) );
HXLINE( 139)			if ((at < v.length)) {
HXLINE( 139)				return v.charCodeAt(at);
            			}
            			else {
HXLINE( 139)				return 0;
            			}
HXDLIN( 139)			return null();
            		}
            		HX_END_LOCAL_FUNC2(return)

            		HX_BEGIN_LOCAL_FUNC_S0(::hx::LocalFunc,_hx_Closure_10) HXARGC(2)
            		 ::Dynamic _hx_run( ::Dynamic o,::cpp::VirtualArray args){
            			HX_STACKFRAME(&_hx_pos_8fbfd6efd8916355_144_strings)
HXLINE( 144)			return ( (::String)(args->__get(0)) ).charCodeAt(( (int)(args->__get(1)) ));
            		}
            		HX_END_LOCAL_FUNC2(return)

            		HX_BEGIN_LOCAL_FUNC_S0(::hx::LocalFunc,_hx_Closure_11) HXARGC(2)
            		 ::Dynamic _hx_run( ::Dynamic o,::cpp::VirtualArray args){
            			HX_STACKFRAME(&_hx_pos_8fbfd6efd8916355_147_strings)
HXLINE( 148)			 ::Dynamic c = args->__get(0);
HXLINE( 149)			if (::hx::IsNotNull( c )) {
HXLINE( 149)				return ::hx::IsLessEq( c,0 );
            			}
            			else {
HXLINE( 149)				return true;
            			}
HXDLIN( 149)			return null();
            		}
            		HX_END_LOCAL_FUNC2(return)

            		HX_BEGIN_LOCAL_FUNC_S0(::hx::LocalFunc,_hx_Closure_12) HXARGC(2)
            		 ::Dynamic _hx_run( ::Dynamic o,::cpp::VirtualArray args){
            			HX_GC_STACKFRAME(&_hx_pos_8fbfd6efd8916355_152_strings)
HXLINE( 153)			::String v = ( (::String)(args->__get(0)) );
HXLINE( 154)			::Array< int > _g = ::Array_obj< int >::__new(0);
HXDLIN( 154)			{
HXLINE( 154)				int _g1 = 0;
HXDLIN( 154)				int _g2 = v.length;
HXDLIN( 154)				while((_g1 < _g2)){
HXLINE( 154)					_g1 = (_g1 + 1);
HXDLIN( 154)					_g->push(v.charCodeAt((_g1 - 1)));
            				}
            			}
HXLINE( 155)			return  ::haxe::iterators::ArrayIterator_obj::__alloc( HX_CTX ,_g);
            		}
            		HX_END_LOCAL_FUNC2(return)

            		HX_BEGIN_LOCAL_FUNC_S0(::hx::LocalFunc,_hx_Closure_13) HXARGC(2)
            		 ::Dynamic _hx_run( ::Dynamic o,::cpp::VirtualArray args){
            			HX_GC_STACKFRAME(&_hx_pos_8fbfd6efd8916355_158_strings)
HXLINE( 159)			::String v = ( (::String)(args->__get(0)) );
HXLINE( 160)			::Array< int > _g = ::Array_obj< int >::__new(0);
HXDLIN( 160)			{
HXLINE( 160)				int _g1 = 0;
HXDLIN( 160)				int _g2 = v.length;
HXDLIN( 160)				while((_g1 < _g2)){
HXLINE( 160)					_g1 = (_g1 + 1);
HXDLIN( 160)					_g->push(v.charCodeAt((_g1 - 1)));
            				}
            			}
HXLINE( 161)			return  ::haxe::iterators::ArrayKeyValueIterator_obj::__alloc( HX_CTX ,_g);
            		}
            		HX_END_LOCAL_FUNC2(return)

            		HX_BEGIN_LOCAL_FUNC_S0(::hx::LocalFunc,_hx_Closure_14) HXARGC(2)
            		 ::Dynamic _hx_run( ::Dynamic o,::cpp::VirtualArray args){
            			HX_STACKFRAME(&_hx_pos_8fbfd6efd8916355_164_strings)
HXLINE( 166)			bool quotes;
HXDLIN( 166)			if ((args->get_length() > 1)) {
HXLINE( 166)				quotes = ::hx::IsEq( args->__get(1),true );
            			}
            			else {
HXLINE( 166)				quotes = false;
            			}
HXLINE( 168)			::String out = ( (::String)(args->__get(0)) ).split(HX_("&",26,00,00,00))->join(HX_("&amp;",dd,d4,aa,21)).split(HX_("<",3c,00,00,00))->join(HX_("&lt;",4d,74,70,19)).split(HX_(">",3e,00,00,00))->join(HX_("&gt;",08,a9,6c,19));
HXLINE( 169)			if (quotes) {
HXLINE( 170)				out = out.split(HX_("\"",22,00,00,00))->join(HX_("&quot;",2c,d9,81,8f)).split(HX_("'",27,00,00,00))->join(HX_("&#039;",62,26,77,78));
            			}
HXLINE( 172)			return out;
            		}
            		HX_END_LOCAL_FUNC2(return)

            		HX_BEGIN_LOCAL_FUNC_S0(::hx::LocalFunc,_hx_Closure_15) HXARGC(2)
            		 ::Dynamic _hx_run( ::Dynamic o,::cpp::VirtualArray args){
            			HX_STACKFRAME(&_hx_pos_8fbfd6efd8916355_177_strings)
HXLINE( 177)			return ( (::String)(args->__get(0)) ).split(HX_("&gt;",08,a9,6c,19))->join(HX_(">",3e,00,00,00)).split(HX_("&lt;",4d,74,70,19))->join(HX_("<",3c,00,00,00)).split(HX_("&quot;",2c,d9,81,8f))->join(HX_("\"",22,00,00,00)).split(HX_("&#039;",62,26,77,78))->join(HX_("'",27,00,00,00)).split(HX_("&amp;",dd,d4,aa,21))->join(HX_("&",26,00,00,00));
            		}
            		HX_END_LOCAL_FUNC2(return)

            	HX_STACKFRAME(&_hx_pos_8fbfd6efd8916355_63_strings)
HXLINE(  64)		::hxscript::lib::stdlib::Shims_obj::set(HX_("StringTools.startsWith",fb,6e,4e,5f), ::Dynamic(new _hx_Closure_0()));
HXLINE(  70)		::hxscript::lib::stdlib::Shims_obj::set(HX_("StringTools.endsWith",e2,bf,b5,0e), ::Dynamic(new _hx_Closure_1()));
HXLINE(  76)		::hxscript::lib::stdlib::Shims_obj::set(HX_("StringTools.contains",a3,9f,7a,5f), ::Dynamic(new _hx_Closure_2()));
HXLINE(  81)		::hxscript::lib::stdlib::Shims_obj::set(HX_("StringTools.isSpace",78,07,29,e0), ::Dynamic(new _hx_Closure_3()));
HXLINE(  88)		::hxscript::lib::stdlib::Shims_obj::set(HX_("StringTools.ltrim",4a,23,d2,24), ::Dynamic(new _hx_Closure_4()));
HXLINE(  96)		::hxscript::lib::stdlib::Shims_obj::set(HX_("StringTools.rtrim",50,9e,39,99), ::Dynamic(new _hx_Closure_5()));
HXLINE( 104)		::hxscript::lib::stdlib::Shims_obj::set(HX_("StringTools.trim",66,d0,08,29), ::Dynamic(new _hx_Closure_6()));
HXLINE( 115)		::hxscript::lib::stdlib::Shims_obj::set(HX_("StringTools.replace",30,1f,65,6d), ::Dynamic(new _hx_Closure_7()));
HXLINE( 120)		::hxscript::lib::stdlib::Shims_obj::set(HX_("StringTools.rpad",a5,d7,b4,27), ::Dynamic(new _hx_Closure_8()));
HXLINE( 136)		::hxscript::lib::stdlib::Shims_obj::set(HX_("StringTools.fastCodeAt",c0,11,d0,6f), ::Dynamic(new _hx_Closure_9()));
HXLINE( 142)		::hxscript::lib::stdlib::Shims_obj::set(HX_("StringTools.unsafeCodeAt",ca,3f,41,a8), ::Dynamic(new _hx_Closure_10()));
HXLINE( 147)		::hxscript::lib::stdlib::Shims_obj::set(HX_("StringTools.isEof",ee,0e,d3,69), ::Dynamic(new _hx_Closure_11()));
HXLINE( 152)		::hxscript::lib::stdlib::Shims_obj::set(HX_("StringTools.iterator",72,8f,99,c6), ::Dynamic(new _hx_Closure_12()));
HXLINE( 158)		::hxscript::lib::stdlib::Shims_obj::set(HX_("StringTools.keyValueIterator",e4,36,b5,ea), ::Dynamic(new _hx_Closure_13()));
HXLINE( 164)		::hxscript::lib::stdlib::Shims_obj::set(HX_("StringTools.htmlEscape",d0,5d,1a,0e), ::Dynamic(new _hx_Closure_14()));
HXLINE( 175)		::hxscript::lib::stdlib::Shims_obj::set(HX_("StringTools.htmlUnescape",a9,fe,57,74), ::Dynamic(new _hx_Closure_15()));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(Shims_obj,strings,(void))

bool Shims_obj::isBlank( ::Dynamic c){
            	HX_STACKFRAME(&_hx_pos_8fbfd6efd8916355_187_isBlank)
HXDLIN( 187)		if (::hx::IsNotNull( c )) {
HXDLIN( 187)			bool _hx_tmp;
HXDLIN( 187)			if (::hx::IsGreater( c,8 )) {
HXDLIN( 187)				_hx_tmp = ::hx::IsLess( c,14 );
            			}
            			else {
HXDLIN( 187)				_hx_tmp = false;
            			}
HXDLIN( 187)			if (!(_hx_tmp)) {
HXDLIN( 187)				return ::hx::IsEq( c,32 );
            			}
            			else {
HXDLIN( 187)				return true;
            			}
            		}
            		else {
HXDLIN( 187)			return false;
            		}
HXDLIN( 187)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Shims_obj,isBlank,return )


Shims_obj::Shims_obj()
{
}

bool Shims_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"set") ) { outValue = set_dyn(); return true; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"strings") ) { outValue = strings_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"isBlank") ) { outValue = isBlank_dyn(); return true; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"register") ) { outValue = _hx_register_dyn(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *Shims_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *Shims_obj_sStaticStorageInfo = 0;
#endif

::hx::Class Shims_obj::__mClass;

static ::String Shims_obj_sStaticFields[] = {
	HX_("set",a2,9b,57,00),
	HX_("register",63,a6,9f,d0),
	HX_("strings",82,8e,f3,f8),
	HX_("isBlank",0a,83,77,51),
	::String(null())
};

void Shims_obj::__register()
{
	Shims_obj _hx_dummy;
	Shims_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.lib.stdlib.Shims",0a,87,cb,a8);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &Shims_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(Shims_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< Shims_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Shims_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Shims_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace hxscript
} // end namespace lib
} // end namespace stdlib
