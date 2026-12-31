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
#ifndef INCLUDED_gge_engine_path_Path
#include <gge/engine/path/Path.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_52ab94749e018a3f_31_unifySeparators,"gge.engine.path.Path","unifySeparators",0x29170eee,"gge.engine.path.Path.unifySeparators","gge/engine/path/Path.hx",31,0x209e4e12)
HX_LOCAL_STACK_FRAME(_hx_pos_52ab94749e018a3f_74_normalize,"gge.engine.path.Path","normalize",0x1c6f872a,"gge.engine.path.Path.normalize","gge/engine/path/Path.hx",74,0x209e4e12)
HX_LOCAL_STACK_FRAME(_hx_pos_52ab94749e018a3f_41_normalize,"gge.engine.path.Path","normalize",0x1c6f872a,"gge.engine.path.Path.normalize","gge/engine/path/Path.hx",41,0x209e4e12)
static const ::String _hx_array_data_475c79cb_5[] = {
	HX_("",00,00,00,00),
};
static const int _hx_array_data_475c79cb_6[] = {
	(int)0,
};
HX_LOCAL_STACK_FRAME(_hx_pos_52ab94749e018a3f_119_isAbsolute,"gge.engine.path.Path","isAbsolute",0x81fc3a44,"gge.engine.path.Path.isAbsolute","gge/engine/path/Path.hx",119,0x209e4e12)
HX_LOCAL_STACK_FRAME(_hx_pos_52ab94749e018a3f_134_join,"gge.engine.path.Path","join",0xa713096d,"gge.engine.path.Path.join","gge/engine/path/Path.hx",134,0x209e4e12)
HX_LOCAL_STACK_FRAME(_hx_pos_52ab94749e018a3f_189_directory,"gge.engine.path.Path","directory",0x8113420a,"gge.engine.path.Path.directory","gge/engine/path/Path.hx",189,0x209e4e12)
HX_LOCAL_STACK_FRAME(_hx_pos_52ab94749e018a3f_232_hasTrailingSeparator,"gge.engine.path.Path","hasTrailingSeparator",0xde5d92b2,"gge.engine.path.Path.hasTrailingSeparator","gge/engine/path/Path.hx",232,0x209e4e12)
namespace gge{
namespace engine{
namespace path{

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
	return inClassId==(int)0x00000001 || inClassId==(int)0x3549cf4d;
}

::String Path_obj::unifySeparators(::String path){
            	HX_STACKFRAME(&_hx_pos_52ab94749e018a3f_31_unifySeparators)
HXLINE(  32)		bool _hx_tmp;
HXDLIN(  32)		if (::hx::IsNotNull( path )) {
HXLINE(  32)			_hx_tmp = (path.indexOf(HX_("\\",5c,00,00,00),null()) < 0);
            		}
            		else {
HXLINE(  32)			_hx_tmp = true;
            		}
HXDLIN(  32)		if (_hx_tmp) {
HXLINE(  32)			return path;
            		}
HXLINE(  33)		return ::StringTools_obj::replace(path,HX_("\\",5c,00,00,00),HX_("/",2f,00,00,00));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Path_obj,unifySeparators,return )

::String Path_obj::normalize(::String path){
            		HX_BEGIN_LOCAL_FUNC_S3(::hx::LocalFunc,_hx_Closure_0,::Array< ::String >,prefix,::Array< int >,uncProtectedSegments,::Array< ::String >,segments) HXARGC(1)
            		void _hx_run(::String segment){
            			HX_STACKFRAME(&_hx_pos_52ab94749e018a3f_74_normalize)
HXLINE(  75)			bool pushSegment;
HXDLIN(  75)			if ((segment.length != 0)) {
HXLINE(  75)				pushSegment = (segment == HX_(".",2e,00,00,00));
            			}
            			else {
HXLINE(  75)				pushSegment = true;
            			}
HXDLIN(  75)			if (pushSegment) {
HXLINE(  75)				return;
            			}
HXLINE(  77)			if ((segment == HX_("..",40,28,00,00))) {
HXLINE(  78)				bool pushSegment1;
HXDLIN(  78)				if ((segments->length > 0)) {
HXLINE(  78)					pushSegment1 = (segments->__get((segments->length - 1)) != HX_("..",40,28,00,00));
            				}
            				else {
HXLINE(  78)					pushSegment1 = false;
            				}
HXDLIN(  78)				if (pushSegment1) {
HXLINE(  79)					bool pushSegment2;
HXDLIN(  79)					if ((uncProtectedSegments->__get(0) > 0)) {
HXLINE(  79)						pushSegment2 = (segments->length <= uncProtectedSegments->__get(0));
            					}
            					else {
HXLINE(  79)						pushSegment2 = false;
            					}
HXDLIN(  79)					if (pushSegment2) {
HXLINE(  79)						return;
            					}
HXLINE(  80)					segments->pop();
            				}
            				else {
HXLINE(  81)					if ((prefix->__get(0).length == 0)) {
HXLINE(  83)						segments->push(segment);
            					}
            				}
HXLINE(  85)				return;
            			}
HXLINE(  87)			segments->push(segment);
            		}
            		HX_END_LOCAL_FUNC1((void))

            	HX_GC_STACKFRAME(&_hx_pos_52ab94749e018a3f_41_normalize)
HXLINE(  42)		bool _hx_tmp;
HXDLIN(  42)		if (::hx::IsNotNull( path )) {
HXLINE(  42)			_hx_tmp = (path.length == 0);
            		}
            		else {
HXLINE(  42)			_hx_tmp = true;
            		}
HXDLIN(  42)		if (_hx_tmp) {
HXLINE(  42)			return path;
            		}
HXLINE(  44)		::String unified = ::gge::engine::path::Path_obj::unifySeparators(path);
HXLINE(  45)		::Array< ::String > prefix = ::Array_obj< ::String >::fromData( _hx_array_data_475c79cb_5,1);
HXLINE(  46)		int restStart = 0;
HXLINE(  48)		::Array< int > uncProtectedSegments = ::Array_obj< int >::fromData( _hx_array_data_475c79cb_6,1);
HXLINE(  50)		if (::StringTools_obj::startsWith(unified,HX_("//",20,29,00,00))) {
HXLINE(  51)			if ((unified.length == 2)) {
HXLINE(  51)				return HX_("//",20,29,00,00);
            			}
HXLINE(  52)			if (::hx::IsEq( unified.charCodeAt(2),47 )) {
HXLINE(  54)				prefix[0] = HX_("/",2f,00,00,00);
HXLINE(  55)				while(true){
HXLINE(  55)					bool _hx_tmp1;
HXDLIN(  55)					if ((restStart < unified.length)) {
HXLINE(  55)						_hx_tmp1 = ::hx::IsEq( unified.charCodeAt(restStart),47 );
            					}
            					else {
HXLINE(  55)						_hx_tmp1 = false;
            					}
HXDLIN(  55)					if (!(_hx_tmp1)) {
HXLINE(  55)						goto _hx_goto_1;
            					}
HXDLIN(  55)					restStart = (restStart + 1);
            				}
            				_hx_goto_1:;
            			}
            			else {
HXLINE(  57)				prefix[0] = HX_("//",20,29,00,00);
HXLINE(  58)				restStart = 2;
HXLINE(  59)				uncProtectedSegments[0] = 2;
            			}
            		}
            		else {
HXLINE(  61)			if (::hx::IsEq( unified.charCodeAt(0),47 )) {
HXLINE(  62)				prefix[0] = HX_("/",2f,00,00,00);
HXLINE(  63)				restStart = 1;
            			}
            			else {
HXLINE(  64)				bool _hx_tmp2;
HXDLIN(  64)				bool _hx_tmp3;
HXDLIN(  64)				if ((unified.length >= 2)) {
HXLINE(  64)					_hx_tmp3 = ::hx::IsEq( unified.charCodeAt(1),58 );
            				}
            				else {
HXLINE(  64)					_hx_tmp3 = false;
            				}
HXDLIN(  64)				if (_hx_tmp3) {
HXLINE(  64)					int code = ( (int)(unified.charCodeAt(0)) );
HXDLIN(  64)					bool _hx_tmp4;
HXDLIN(  64)					if ((code >= 65)) {
HXLINE(  64)						_hx_tmp4 = (code <= 90);
            					}
            					else {
HXLINE(  64)						_hx_tmp4 = false;
            					}
HXDLIN(  64)					if (!(_hx_tmp4)) {
HXLINE(  64)						if ((code >= 97)) {
HXLINE(  64)							_hx_tmp2 = (code <= 122);
            						}
            						else {
HXLINE(  64)							_hx_tmp2 = false;
            						}
            					}
            					else {
HXLINE(  64)						_hx_tmp2 = true;
            					}
            				}
            				else {
HXLINE(  64)					_hx_tmp2 = false;
            				}
HXDLIN(  64)				if (_hx_tmp2) {
HXLINE(  65)					prefix[0] = unified.substr(0,2);
HXLINE(  66)					restStart = 2;
HXLINE(  67)					bool _hx_tmp5;
HXDLIN(  67)					if ((2 < unified.length)) {
HXLINE(  67)						_hx_tmp5 = ::hx::IsEq( unified.charCodeAt(2),47 );
            					}
            					else {
HXLINE(  67)						_hx_tmp5 = false;
            					}
HXDLIN(  67)					if (_hx_tmp5) {
HXLINE(  68)						::Array< ::String > prefix1 = prefix;
HXDLIN(  68)						prefix1[0] = (prefix1->__get(0) + HX_("/",2f,00,00,00));
HXLINE(  69)						restStart = 3;
            					}
            				}
            			}
            		}
HXLINE(  73)		::Array< ::String > segments = ::Array_obj< ::String >::__new(0);
HXLINE(  74)		 ::Dynamic pushSegment =  ::Dynamic(new _hx_Closure_0(prefix,uncProtectedSegments,segments));
HXLINE(  90)		 ::StringBuf buffer =  ::StringBuf_obj::__alloc( HX_CTX );
HXLINE(  91)		{
HXLINE(  91)			int _g = restStart;
HXDLIN(  91)			int _g1 = unified.length;
HXDLIN(  91)			while((_g < _g1)){
HXLINE(  91)				_g = (_g + 1);
HXLINE(  92)				 ::Dynamic code1 = unified.charCodeAt((_g - 1));
HXLINE(  93)				if (::hx::IsEq( code1,47 )) {
HXLINE(  94)					 ::Dynamic pushSegment1 = pushSegment;
HXDLIN(  94)					pushSegment1(buffer->toString());
HXLINE(  95)					buffer =  ::StringBuf_obj::__alloc( HX_CTX );
            				}
            				else {
HXLINE(  97)					int c = ( (int)(code1) );
HXDLIN(  97)					if ((c >= 127)) {
HXLINE(  97)						::String x = ::String::fromCharCode(c);
HXDLIN(  97)						if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE(  97)							buffer->flush();
            						}
HXDLIN(  97)						if (::hx::IsNull( buffer->b )) {
HXLINE(  97)							buffer->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x));
            						}
            						else {
HXLINE(  97)							::Array< ::String > buffer1 = buffer->b;
HXDLIN(  97)							buffer1->push(::Std_obj::string(x));
            						}
            					}
            					else {
HXLINE(  97)						if (::hx::IsNull( buffer->charBuf )) {
HXLINE(  97)							buffer->charBuf = ::Array_obj< char >::__new();
            						}
HXDLIN(  97)						buffer->charBuf->push(c);
            					}
            				}
            			}
            		}
HXLINE( 100)		 ::Dynamic pushSegment2 = pushSegment;
HXDLIN( 100)		pushSegment2(buffer->toString());
HXLINE( 102)		::String joined = segments->join(HX_("/",2f,00,00,00));
HXLINE( 103)		if ((prefix->__get(0) == HX_("//",20,29,00,00))) {
HXLINE( 103)			if ((joined.length == 0)) {
HXLINE( 103)				return HX_("//",20,29,00,00);
            			}
            			else {
HXLINE( 103)				return (HX_("//",20,29,00,00) + joined);
            			}
            		}
HXLINE( 104)		if ((prefix->__get(0) == HX_("/",2f,00,00,00))) {
HXLINE( 104)			return (HX_("/",2f,00,00,00) + joined);
            		}
HXLINE( 105)		if ((prefix->__get(0).length > 0)) {
HXLINE( 106)			if (::StringTools_obj::endsWith(prefix->__get(0),HX_("/",2f,00,00,00))) {
HXLINE( 106)				if ((joined.length == 0)) {
HXLINE( 106)					return prefix->__get(0);
            				}
            				else {
HXLINE( 106)					return (prefix->__get(0) + joined);
            				}
            			}
HXLINE( 107)			return (prefix->__get(0) + joined);
            		}
HXLINE( 109)		return joined;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Path_obj,normalize,return )

bool Path_obj::isAbsolute(::String path){
            	HX_STACKFRAME(&_hx_pos_52ab94749e018a3f_119_isAbsolute)
HXLINE( 120)		bool _hx_tmp;
HXDLIN( 120)		if (::hx::IsNotNull( path )) {
HXLINE( 120)			_hx_tmp = (path.length == 0);
            		}
            		else {
HXLINE( 120)			_hx_tmp = true;
            		}
HXDLIN( 120)		if (_hx_tmp) {
HXLINE( 120)			return false;
            		}
HXLINE( 122)		 ::Dynamic first = path.charCodeAt(0);
HXLINE( 123)		bool _hx_tmp1;
HXDLIN( 123)		if (::hx::IsNotEq( first,47 )) {
HXLINE( 123)			_hx_tmp1 = ::hx::IsEq( first,92 );
            		}
            		else {
HXLINE( 123)			_hx_tmp1 = true;
            		}
HXDLIN( 123)		if (_hx_tmp1) {
HXLINE( 123)			return true;
            		}
HXLINE( 124)		bool _hx_tmp2;
HXDLIN( 124)		if ((path.length >= 2)) {
HXLINE( 124)			_hx_tmp2 = ::hx::IsEq( path.charCodeAt(1),58 );
            		}
            		else {
HXLINE( 124)			_hx_tmp2 = false;
            		}
HXDLIN( 124)		if (_hx_tmp2) {
HXLINE( 124)			int code = ( (int)(first) );
HXDLIN( 124)			bool _hx_tmp3;
HXDLIN( 124)			if ((code >= 65)) {
HXLINE( 124)				_hx_tmp3 = (code <= 90);
            			}
            			else {
HXLINE( 124)				_hx_tmp3 = false;
            			}
HXDLIN( 124)			if (!(_hx_tmp3)) {
HXLINE( 124)				if ((code >= 97)) {
HXLINE( 124)					return (code <= 122);
            				}
            				else {
HXLINE( 124)					return false;
            				}
            			}
            			else {
HXLINE( 124)				return true;
            			}
            		}
HXLINE( 125)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Path_obj,isAbsolute,return )

::String Path_obj::join(::Array< ::String > parts){
            	HX_STACKFRAME(&_hx_pos_52ab94749e018a3f_134_join)
HXLINE( 135)		bool _hx_tmp;
HXDLIN( 135)		if (::hx::IsNotNull( parts )) {
HXLINE( 135)			_hx_tmp = (parts->length == 0);
            		}
            		else {
HXLINE( 135)			_hx_tmp = true;
            		}
HXDLIN( 135)		if (_hx_tmp) {
HXLINE( 135)			return HX_("",00,00,00,00);
            		}
HXLINE( 137)		::String result = HX_("",00,00,00,00);
HXLINE( 138)		{
HXLINE( 138)			int _g = 0;
HXDLIN( 138)			while((_g < parts->length)){
HXLINE( 138)				::String part = parts->__get(_g);
HXDLIN( 138)				_g = (_g + 1);
HXLINE( 139)				bool _hx_tmp1;
HXDLIN( 139)				if (::hx::IsNotNull( part )) {
HXLINE( 139)					_hx_tmp1 = (part.length == 0);
            				}
            				else {
HXLINE( 139)					_hx_tmp1 = true;
            				}
HXDLIN( 139)				if (_hx_tmp1) {
HXLINE( 139)					continue;
            				}
HXLINE( 141)				::String unified = ::gge::engine::path::Path_obj::unifySeparators(part);
HXLINE( 142)				bool _hx_tmp2;
HXDLIN( 142)				if ((result.length != 0)) {
HXLINE( 142)					_hx_tmp2 = ::gge::engine::path::Path_obj::isAbsolute(unified);
            				}
            				else {
HXLINE( 142)					_hx_tmp2 = true;
            				}
HXDLIN( 142)				if (_hx_tmp2) {
HXLINE( 143)					result = unified;
            				}
            				else {
HXLINE( 144)					if (::StringTools_obj::endsWith(result,HX_("/",2f,00,00,00))) {
HXLINE( 145)						result = (result + unified);
            					}
            					else {
HXLINE( 147)						result = (result + (HX_("/",2f,00,00,00) + unified));
            					}
            				}
            			}
            		}
HXLINE( 150)		return result;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Path_obj,join,return )

::String Path_obj::directory(::String path){
            	HX_STACKFRAME(&_hx_pos_52ab94749e018a3f_189_directory)
HXLINE( 190)		bool _hx_tmp;
HXDLIN( 190)		if (::hx::IsNotNull( path )) {
HXLINE( 190)			_hx_tmp = (path.length == 0);
            		}
            		else {
HXLINE( 190)			_hx_tmp = true;
            		}
HXDLIN( 190)		if (_hx_tmp) {
HXLINE( 190)			return HX_("",00,00,00,00);
            		}
HXLINE( 192)		int end = path.length;
HXLINE( 193)		while((end > 1)){
HXLINE( 194)			 ::Dynamic c = path.charCodeAt((end - 1));
HXLINE( 195)			bool _hx_tmp1;
HXDLIN( 195)			if (::hx::IsNotEq( c,47 )) {
HXLINE( 195)				_hx_tmp1 = ::hx::IsNotEq( c,92 );
            			}
            			else {
HXLINE( 195)				_hx_tmp1 = false;
            			}
HXDLIN( 195)			if (_hx_tmp1) {
HXLINE( 195)				goto _hx_goto_10;
            			}
HXLINE( 196)			end = (end - 1);
            		}
            		_hx_goto_10:;
HXLINE( 198)		::String trimmed = path.substr(0,end);
HXLINE( 199)		int slash = trimmed.lastIndexOf(HX_("/",2f,00,00,00),null());
HXDLIN( 199)		int slash1 = ::Std_obj::_hx_int(::Math_obj::max(( (Float)(slash) ),( (Float)(trimmed.lastIndexOf(HX_("\\",5c,00,00,00),null())) )));
HXLINE( 200)		if ((slash1 < 0)) {
HXLINE( 202)			bool _hx_tmp2;
HXDLIN( 202)			if ((trimmed.length == 2)) {
HXLINE( 202)				_hx_tmp2 = ::hx::IsEq( trimmed.charCodeAt(1),58 );
            			}
            			else {
HXLINE( 202)				_hx_tmp2 = false;
            			}
HXDLIN( 202)			if (_hx_tmp2) {
HXLINE( 202)				return (trimmed + HX_("/",2f,00,00,00));
            			}
HXLINE( 203)			return HX_("",00,00,00,00);
            		}
HXLINE( 205)		if ((slash1 == 0)) {
HXLINE( 205)			return HX_("/",2f,00,00,00);
            		}
HXLINE( 206)		bool _hx_tmp3;
HXDLIN( 206)		bool _hx_tmp4;
HXDLIN( 206)		if ((slash1 == 2)) {
HXLINE( 206)			_hx_tmp4 = (trimmed.length >= 2);
            		}
            		else {
HXLINE( 206)			_hx_tmp4 = false;
            		}
HXDLIN( 206)		if (_hx_tmp4) {
HXLINE( 206)			_hx_tmp3 = ::hx::IsEq( trimmed.charCodeAt(1),58 );
            		}
            		else {
HXLINE( 206)			_hx_tmp3 = false;
            		}
HXDLIN( 206)		if (_hx_tmp3) {
HXLINE( 207)			return trimmed.substr(0,3);
            		}
HXLINE( 209)		return trimmed.substr(0,slash1);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Path_obj,directory,return )

bool Path_obj::hasTrailingSeparator(::String path){
            	HX_STACKFRAME(&_hx_pos_52ab94749e018a3f_232_hasTrailingSeparator)
HXLINE( 233)		bool _hx_tmp;
HXDLIN( 233)		if (::hx::IsNotNull( path )) {
HXLINE( 233)			_hx_tmp = (path.length == 0);
            		}
            		else {
HXLINE( 233)			_hx_tmp = true;
            		}
HXDLIN( 233)		if (_hx_tmp) {
HXLINE( 233)			return false;
            		}
HXLINE( 235)		 ::Dynamic last = path.charCodeAt((path.length - 1));
HXLINE( 236)		if (::hx::IsNotEq( last,47 )) {
HXLINE( 236)			return ::hx::IsEq( last,92 );
            		}
            		else {
HXLINE( 236)			return true;
            		}
HXDLIN( 236)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Path_obj,hasTrailingSeparator,return )


Path_obj::Path_obj()
{
}

bool Path_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"join") ) { outValue = join_dyn(); return true; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"normalize") ) { outValue = normalize_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"directory") ) { outValue = directory_dyn(); return true; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"isAbsolute") ) { outValue = isAbsolute_dyn(); return true; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"unifySeparators") ) { outValue = unifySeparators_dyn(); return true; }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"hasTrailingSeparator") ) { outValue = hasTrailingSeparator_dyn(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *Path_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *Path_obj_sStaticStorageInfo = 0;
#endif

::hx::Class Path_obj::__mClass;

static ::String Path_obj_sStaticFields[] = {
	HX_("unifySeparators",91,ab,79,89),
	HX_("normalize",8d,37,a1,ab),
	HX_("isAbsolute",81,e0,44,3e),
	HX_("join",ea,33,65,46),
	HX_("directory",6d,f2,44,10),
	HX_("hasTrailingSeparator",2f,47,31,b3),
	::String(null())
};

void Path_obj::__register()
{
	Path_obj _hx_dummy;
	Path_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.engine.path.Path",cb,79,5c,47);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &Path_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(Path_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< Path_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Path_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Path_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace engine
} // end namespace path
