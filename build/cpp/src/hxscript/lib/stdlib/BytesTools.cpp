// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_StringBuf
#include <StringBuf.h>
#endif
#ifndef INCLUDED_haxe_io_Bytes
#include <haxe/io/Bytes.h>
#endif
#ifndef INCLUDED_hxscript_lib_stdlib_BytesTools
#include <hxscript/lib/stdlib/BytesTools.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_141c0bc77bcf31a1_18_toIntArray,"hxscript.lib.stdlib.BytesTools","toIntArray",0x612fc533,"hxscript.lib.stdlib.BytesTools.toIntArray","hxscript/lib/stdlib/BytesTools.hx",18,0x6187d45f)
HX_LOCAL_STACK_FRAME(_hx_pos_141c0bc77bcf31a1_49_fixedName,"hxscript.lib.stdlib.BytesTools","fixedName",0x3f246731,"hxscript.lib.stdlib.BytesTools.fixedName","hxscript/lib/stdlib/BytesTools.hx",49,0x6187d45f)
namespace hxscript{
namespace lib{
namespace stdlib{

void BytesTools_obj::__construct() { }

Dynamic BytesTools_obj::__CreateEmpty() { return new BytesTools_obj; }

void *BytesTools_obj::_hx_vtable = 0;

Dynamic BytesTools_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< BytesTools_obj > _hx_result = new BytesTools_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool BytesTools_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x2eece8d4;
}

::Array< int > BytesTools_obj::toIntArray( ::haxe::io::Bytes bytes,::hx::Null< int >  __o_start,::hx::Null< int >  __o_length){
            		int start = __o_start.Default(0);
            		int length = __o_length.Default(-1);
            	HX_STACKFRAME(&_hx_pos_141c0bc77bcf31a1_18_toIntArray)
HXLINE(  19)		if (::hx::IsNull( bytes )) {
HXLINE(  20)			return ::Array_obj< int >::__new(0);
            		}
HXLINE(  22)		int from;
HXDLIN(  22)		if ((start < 0)) {
HXLINE(  22)			from = 0;
            		}
            		else {
HXLINE(  22)			from = start;
            		}
HXLINE(  23)		if ((from > bytes->length)) {
HXLINE(  24)			return ::Array_obj< int >::__new(0);
            		}
HXLINE(  26)		int count;
HXDLIN(  26)		if ((length < 0)) {
HXLINE(  26)			count = (bytes->length - from);
            		}
            		else {
HXLINE(  26)			count = length;
            		}
HXLINE(  27)		if (((from + count) > bytes->length)) {
HXLINE(  28)			count = (bytes->length - from);
            		}
HXLINE(  30)		::Array< int > out = ::Array_obj< int >::__new(0);
HXLINE(  31)		{
HXLINE(  31)			int _g = 0;
HXDLIN(  31)			int _g1 = count;
HXDLIN(  31)			while((_g < _g1)){
HXLINE(  31)				_g = (_g + 1);
HXLINE(  32)				out->push(bytes->b->__get((from + (_g - 1))));
            			}
            		}
HXLINE(  34)		return out;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(BytesTools_obj,toIntArray,return )

::String BytesTools_obj::fixedName( ::haxe::io::Bytes bytes,int start,int width){
            	HX_GC_STACKFRAME(&_hx_pos_141c0bc77bcf31a1_49_fixedName)
HXLINE(  50)		bool _hx_tmp;
HXDLIN(  50)		bool _hx_tmp1;
HXDLIN(  50)		if (::hx::IsNotNull( bytes )) {
HXLINE(  50)			_hx_tmp1 = (start < 0);
            		}
            		else {
HXLINE(  50)			_hx_tmp1 = true;
            		}
HXDLIN(  50)		if (!(_hx_tmp1)) {
HXLINE(  50)			_hx_tmp = ((start + width) > bytes->length);
            		}
            		else {
HXLINE(  50)			_hx_tmp = true;
            		}
HXDLIN(  50)		if (_hx_tmp) {
HXLINE(  51)			return HX_("",00,00,00,00);
            		}
HXLINE(  53)		 ::StringBuf out =  ::StringBuf_obj::__alloc( HX_CTX );
HXLINE(  54)		{
HXLINE(  54)			int _g = 0;
HXDLIN(  54)			while((_g < width)){
HXLINE(  54)				_g = (_g + 1);
HXLINE(  55)				int c = ( (int)(bytes->b->__get((start + (_g - 1)))) );
HXLINE(  56)				if ((c != 0)) {
HXLINE(  57)					if ((c >= 127)) {
HXLINE(  57)						::String x = ::String::fromCharCode(c);
HXDLIN(  57)						if (::hx::IsNotNull( out->charBuf )) {
HXLINE(  57)							out->flush();
            						}
HXDLIN(  57)						if (::hx::IsNull( out->b )) {
HXLINE(  57)							out->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x));
            						}
            						else {
HXLINE(  57)							::Array< ::String > out1 = out->b;
HXDLIN(  57)							out1->push(::Std_obj::string(x));
            						}
            					}
            					else {
HXLINE(  57)						if (::hx::IsNull( out->charBuf )) {
HXLINE(  57)							out->charBuf = ::Array_obj< char >::__new();
            						}
HXDLIN(  57)						out->charBuf->push(c);
            					}
            				}
            			}
            		}
HXLINE(  60)		return out->toString().toUpperCase();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(BytesTools_obj,fixedName,return )


BytesTools_obj::BytesTools_obj()
{
}

bool BytesTools_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 9:
		if (HX_FIELD_EQ(inName,"fixedName") ) { outValue = fixedName_dyn(); return true; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"toIntArray") ) { outValue = toIntArray_dyn(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *BytesTools_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *BytesTools_obj_sStaticStorageInfo = 0;
#endif

::hx::Class BytesTools_obj::__mClass;

static ::String BytesTools_obj_sStaticFields[] = {
	HX_("toIntArray",c5,22,29,e0),
	HX_("fixedName",df,61,e6,29),
	::String(null())
};

void BytesTools_obj::__register()
{
	BytesTools_obj _hx_dummy;
	BytesTools_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.lib.stdlib.BytesTools",40,eb,8d,d1);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &BytesTools_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(BytesTools_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< BytesTools_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = BytesTools_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = BytesTools_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace hxscript
} // end namespace lib
} // end namespace stdlib
