// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_haxe_IMap
#include <haxe/IMap.h>
#endif
#ifndef INCLUDED_haxe_ds_StringMap
#include <haxe/ds/StringMap.h>
#endif
#ifndef INCLUDED_hxscript_error_Sources
#include <hxscript/error/Sources.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_a48d0351148a5022_19_remember,"hxscript.error.Sources","remember",0x2233c2bc,"hxscript.error.Sources.remember","hxscript/error/Sources.hx",19,0x6a19bf81)
HX_LOCAL_STACK_FRAME(_hx_pos_a48d0351148a5022_46_known,"hxscript.error.Sources","known",0x4b666cb4,"hxscript.error.Sources.known","hxscript/error/Sources.hx",46,0x6a19bf81)
HX_LOCAL_STACK_FRAME(_hx_pos_a48d0351148a5022_62_line,"hxscript.error.Sources","line",0x2b75a8e3,"hxscript.error.Sources.line","hxscript/error/Sources.hx",62,0x6a19bf81)
HX_LOCAL_STACK_FRAME(_hx_pos_a48d0351148a5022_89_column,"hxscript.error.Sources","column",0x0cc73985,"hxscript.error.Sources.column","hxscript/error/Sources.hx",89,0x6a19bf81)
HX_LOCAL_STACK_FRAME(_hx_pos_a48d0351148a5022_114_offsets,"hxscript.error.Sources","offsets",0x059677f1,"hxscript.error.Sources.offsets","hxscript/error/Sources.hx",114,0x6a19bf81)
static const int _hx_array_data_d0d975df_8[] = {
	(int)0,
};
HX_LOCAL_STACK_FRAME(_hx_pos_a48d0351148a5022_8_boot,"hxscript.error.Sources","boot",0x24de1521,"hxscript.error.Sources.boot","hxscript/error/Sources.hx",8,0x6a19bf81)
HX_LOCAL_STACK_FRAME(_hx_pos_a48d0351148a5022_11_boot,"hxscript.error.Sources","boot",0x24de1521,"hxscript.error.Sources.boot","hxscript/error/Sources.hx",11,0x6a19bf81)
namespace hxscript{
namespace error{

void Sources_obj::__construct() { }

Dynamic Sources_obj::__CreateEmpty() { return new Sources_obj; }

void *Sources_obj::_hx_vtable = 0;

Dynamic Sources_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Sources_obj > _hx_result = new Sources_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool Sources_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x00e9c82b;
}

 ::haxe::ds::StringMap Sources_obj::text;

 ::haxe::ds::StringMap Sources_obj::lines;

void Sources_obj::remember(::String origin,::String source){
            	HX_STACKFRAME(&_hx_pos_a48d0351148a5022_19_remember)
HXLINE(  20)		bool _hx_tmp;
HXDLIN(  20)		if (::hx::IsNotNull( origin )) {
HXLINE(  20)			_hx_tmp = ::hx::IsNull( source );
            		}
            		else {
HXLINE(  20)			_hx_tmp = true;
            		}
HXDLIN(  20)		if (_hx_tmp) {
HXLINE(  21)			return;
            		}
HXLINE(  23)		::hxscript::error::Sources_obj::text->set(origin,source);
HXLINE(  24)		::hxscript::error::Sources_obj::lines->remove(origin);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(Sources_obj,remember,(void))

bool Sources_obj::known(::String origin){
            	HX_STACKFRAME(&_hx_pos_a48d0351148a5022_46_known)
HXDLIN(  46)		if (::hx::IsNotNull( origin )) {
HXDLIN(  46)			return ::hxscript::error::Sources_obj::text->exists(origin);
            		}
            		else {
HXDLIN(  46)			return false;
            		}
HXDLIN(  46)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Sources_obj,known,return )

::String Sources_obj::line(::String origin,int line){
            	HX_STACKFRAME(&_hx_pos_a48d0351148a5022_62_line)
HXLINE(  63)		::Array< int > starts = ::hxscript::error::Sources_obj::offsets(origin);
HXLINE(  64)		bool _hx_tmp;
HXDLIN(  64)		bool _hx_tmp1;
HXDLIN(  64)		if (::hx::IsNotNull( starts )) {
HXLINE(  64)			_hx_tmp1 = (line < 1);
            		}
            		else {
HXLINE(  64)			_hx_tmp1 = true;
            		}
HXDLIN(  64)		if (!(_hx_tmp1)) {
HXLINE(  64)			_hx_tmp = (line > starts->length);
            		}
            		else {
HXLINE(  64)			_hx_tmp = true;
            		}
HXDLIN(  64)		if (_hx_tmp) {
HXLINE(  65)			return null();
            		}
HXLINE(  67)		::String source = ::hxscript::error::Sources_obj::text->get_string(origin);
HXLINE(  69)		int to;
HXDLIN(  69)		if ((line < starts->length)) {
HXLINE(  69)			to = starts->__get(line);
            		}
            		else {
HXLINE(  69)			to = source.length;
            		}
HXLINE(  71)		::String out = source.substring(starts->__get((line - 1)),to);
HXLINE(  73)		while(true){
HXLINE(  73)			bool _hx_tmp2;
HXDLIN(  73)			if ((out.length > 0)) {
HXLINE(  73)				if (::hx::IsNotEq( out.charCodeAt((out.length - 1)),10 )) {
HXLINE(  73)					_hx_tmp2 = ::hx::IsEq( out.charCodeAt((out.length - 1)),13 );
            				}
            				else {
HXLINE(  73)					_hx_tmp2 = true;
            				}
            			}
            			else {
HXLINE(  73)				_hx_tmp2 = false;
            			}
HXDLIN(  73)			if (!(_hx_tmp2)) {
HXLINE(  73)				goto _hx_goto_2;
            			}
HXLINE(  74)			out = out.substr(0,(out.length - 1));
            		}
            		_hx_goto_2:;
HXLINE(  76)		return out;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(Sources_obj,line,return )

int Sources_obj::column(::String origin,int offset){
            	HX_STACKFRAME(&_hx_pos_a48d0351148a5022_89_column)
HXLINE(  90)		::Array< int > starts = ::hxscript::error::Sources_obj::offsets(origin);
HXLINE(  91)		bool _hx_tmp;
HXDLIN(  91)		if (::hx::IsNotNull( starts )) {
HXLINE(  91)			_hx_tmp = (offset < 0);
            		}
            		else {
HXLINE(  91)			_hx_tmp = true;
            		}
HXDLIN(  91)		if (_hx_tmp) {
HXLINE(  92)			return 0;
            		}
HXLINE(  94)		int lo = 0;
HXLINE(  95)		int hi = (starts->length - 1);
HXLINE(  97)		while((lo < hi)){
HXLINE(  98)			int mid = (((lo + hi) + 1) >> 1);
HXLINE(  99)			if ((starts->__get(mid) <= offset)) {
HXLINE( 100)				lo = mid;
            			}
            			else {
HXLINE( 102)				hi = (mid - 1);
            			}
            		}
HXLINE( 105)		return ((offset - starts->__get(lo)) + 1);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(Sources_obj,column,return )

::Array< int > Sources_obj::offsets(::String origin){
            	HX_STACKFRAME(&_hx_pos_a48d0351148a5022_114_offsets)
HXLINE( 115)		if (::hx::IsNull( origin )) {
HXLINE( 116)			return null();
            		}
HXLINE( 118)		::Array< int > known = ( (::Array< int >)(::hxscript::error::Sources_obj::lines->get(origin)) );
HXLINE( 119)		if (::hx::IsNotNull( known )) {
HXLINE( 120)			return known;
            		}
HXLINE( 122)		::String source = ::hxscript::error::Sources_obj::text->get_string(origin);
HXLINE( 123)		if (::hx::IsNull( source )) {
HXLINE( 124)			return null();
            		}
HXLINE( 126)		::Array< int > starts = ::Array_obj< int >::fromData( _hx_array_data_d0d975df_8,1);
HXLINE( 127)		{
HXLINE( 127)			int _g = 0;
HXDLIN( 127)			int _g1 = source.length;
HXDLIN( 127)			while((_g < _g1)){
HXLINE( 127)				_g = (_g + 1);
HXDLIN( 127)				int i = (_g - 1);
HXLINE( 128)				if (::hx::IsEq( source.charCodeAt(i),10 )) {
HXLINE( 129)					starts->push((i + 1));
            				}
            			}
            		}
HXLINE( 131)		::hxscript::error::Sources_obj::lines->set(origin,starts);
HXLINE( 132)		return starts;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Sources_obj,offsets,return )


Sources_obj::Sources_obj()
{
}

bool Sources_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"text") ) { outValue = ( text ); return true; }
		if (HX_FIELD_EQ(inName,"line") ) { outValue = line_dyn(); return true; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"lines") ) { outValue = ( lines ); return true; }
		if (HX_FIELD_EQ(inName,"known") ) { outValue = known_dyn(); return true; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"column") ) { outValue = column_dyn(); return true; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"offsets") ) { outValue = offsets_dyn(); return true; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"remember") ) { outValue = remember_dyn(); return true; }
	}
	return false;
}

bool Sources_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"text") ) { text=ioValue.Cast<  ::haxe::ds::StringMap >(); return true; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"lines") ) { lines=ioValue.Cast<  ::haxe::ds::StringMap >(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *Sources_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo Sources_obj_sStaticStorageInfo[] = {
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(void *) &Sources_obj::text,HX_("text",ad,cc,f9,4c)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(void *) &Sources_obj::lines,HX_("lines",ff,dd,01,75)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static void Sources_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(Sources_obj::text,"text");
	HX_MARK_MEMBER_NAME(Sources_obj::lines,"lines");
};

#ifdef HXCPP_VISIT_ALLOCS
static void Sources_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(Sources_obj::text,"text");
	HX_VISIT_MEMBER_NAME(Sources_obj::lines,"lines");
};

#endif

::hx::Class Sources_obj::__mClass;

static ::String Sources_obj_sStaticFields[] = {
	HX_("text",ad,cc,f9,4c),
	HX_("lines",ff,dd,01,75),
	HX_("remember",4d,8e,24,e5),
	HX_("known",83,2c,ea,e4),
	HX_("line",f4,17,b3,47),
	HX_("column",d6,4e,8b,c6),
	HX_("offsets",80,09,65,d7),
	::String(null())
};

void Sources_obj::__register()
{
	Sources_obj _hx_dummy;
	Sources_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.error.Sources",df,75,d9,d0);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &Sources_obj::__GetStatic;
	__mClass->mSetStaticField = &Sources_obj::__SetStatic;
	__mClass->mMarkFunc = Sources_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(Sources_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< Sources_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = Sources_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Sources_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Sources_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void Sources_obj::__boot()
{
{
            	HX_GC_STACKFRAME(&_hx_pos_a48d0351148a5022_8_boot)
HXDLIN(   8)		text =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
            	}
{
            	HX_GC_STACKFRAME(&_hx_pos_a48d0351148a5022_11_boot)
HXDLIN(  11)		lines =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
            	}
}

} // end namespace hxscript
} // end namespace error
