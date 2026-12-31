// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxG
#include <gge/framework/flixel/FlxG.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_math_FlxRandom
#include <gge/framework/flixel/math/FlxRandom.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_util_FlxArrayUtil
#include <gge/framework/flixel/util/FlxArrayUtil.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_86b00759960c7ebd_27_concat,"gge.framework.flixel.util.FlxArrayUtil","concat",0x28e469e6,"gge.framework.flixel.util.FlxArrayUtil.concat","gge/framework/flixel/util/FlxArrayUtil.hx",27,0x5cad0e80)
HX_LOCAL_STACK_FRAME(_hx_pos_86b00759960c7ebd_54_copy,"gge.framework.flixel.util.FlxArrayUtil","copy",0xad40e407,"gge.framework.flixel.util.FlxArrayUtil.copy","gge/framework/flixel/util/FlxArrayUtil.hx",54,0x5cad0e80)
HX_LOCAL_STACK_FRAME(_hx_pos_86b00759960c7ebd_75_ensureLength,"gge.framework.flixel.util.FlxArrayUtil","ensureLength",0x5f23ab96,"gge.framework.flixel.util.FlxArrayUtil.ensureLength","gge/framework/flixel/util/FlxArrayUtil.hx",75,0x5cad0e80)
HX_LOCAL_STACK_FRAME(_hx_pos_86b00759960c7ebd_113_equals,"gge.framework.flixel.util.FlxArrayUtil","equals",0x21074f11,"gge.framework.flixel.util.FlxArrayUtil.equals","gge/framework/flixel/util/FlxArrayUtil.hx",113,0x5cad0e80)
HX_LOCAL_STACK_FRAME(_hx_pos_86b00759960c7ebd_131_filter,"gge.framework.flixel.util.FlxArrayUtil","filter",0xe649808a,"gge.framework.flixel.util.FlxArrayUtil.filter","gge/framework/flixel/util/FlxArrayUtil.hx",131,0x5cad0e80)
HX_LOCAL_STACK_FRAME(_hx_pos_86b00759960c7ebd_170_insertAt,"gge.framework.flixel.util.FlxArrayUtil","insertAt",0xd9ab35de,"gge.framework.flixel.util.FlxArrayUtil.insertAt","gge/framework/flixel/util/FlxArrayUtil.hx",170,0x5cad0e80)
HX_LOCAL_STACK_FRAME(_hx_pos_86b00759960c7ebd_199_shuffle,"gge.framework.flixel.util.FlxArrayUtil","shuffle",0x759d9ce7,"gge.framework.flixel.util.FlxArrayUtil.shuffle","gge/framework/flixel/util/FlxArrayUtil.hx",199,0x5cad0e80)
HX_LOCAL_STACK_FRAME(_hx_pos_86b00759960c7ebd_213_swap,"gge.framework.flixel.util.FlxArrayUtil","swap",0xb7da52e5,"gge.framework.flixel.util.FlxArrayUtil.swap","gge/framework/flixel/util/FlxArrayUtil.hx",213,0x5cad0e80)
namespace gge{
namespace framework{
namespace flixel{
namespace util{

void FlxArrayUtil_obj::__construct() { }

Dynamic FlxArrayUtil_obj::__CreateEmpty() { return new FlxArrayUtil_obj; }

void *FlxArrayUtil_obj::_hx_vtable = 0;

Dynamic FlxArrayUtil_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxArrayUtil_obj > _hx_result = new FlxArrayUtil_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxArrayUtil_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x397593e4;
}

::cpp::VirtualArray FlxArrayUtil_obj::concat(::Array< ::Dynamic> arrays){
            	HX_STACKFRAME(&_hx_pos_86b00759960c7ebd_27_concat)
HXLINE(  28)		::cpp::VirtualArray result = ::cpp::VirtualArray_obj::__new(0);
HXLINE(  29)		if (::hx::IsNull( arrays )) {
HXLINE(  29)			return result;
            		}
HXLINE(  31)		int totalLength = 0;
HXLINE(  32)		{
HXLINE(  32)			int _g = 0;
HXDLIN(  32)			while((_g < arrays->length)){
HXLINE(  32)				::cpp::VirtualArray array = ::cpp::VirtualArray( arrays->__get(_g));
HXDLIN(  32)				_g = (_g + 1);
HXLINE(  33)				if (::hx::IsNotNull( array )) {
HXLINE(  33)					totalLength = (totalLength + array->get_length());
            				}
            			}
            		}
HXLINE(  35)		if ((totalLength == 0)) {
HXLINE(  35)			return result;
            		}
HXLINE(  36)		result->resize(totalLength);
HXLINE(  37)		int cursor = 0;
HXLINE(  38)		{
HXLINE(  38)			int _g1 = 0;
HXDLIN(  38)			while((_g1 < arrays->length)){
HXLINE(  38)				::cpp::VirtualArray array1 = ::cpp::VirtualArray( arrays->__get(_g1));
HXDLIN(  38)				_g1 = (_g1 + 1);
HXLINE(  39)				if (::hx::IsNull( array1 )) {
HXLINE(  39)					continue;
            				}
HXLINE(  40)				int index = 0;
HXLINE(  41)				while((index < array1->get_length())){
HXLINE(  42)					cursor = (cursor + 1);
HXDLIN(  42)					index = (index + 1);
HXDLIN(  42)					result->set((cursor - 1),array1->__get((index - 1)));
            				}
            			}
            		}
HXLINE(  45)		return result;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxArrayUtil_obj,concat,return )

::cpp::VirtualArray FlxArrayUtil_obj::copy(::cpp::VirtualArray array,::cpp::VirtualArray result){
            	HX_STACKFRAME(&_hx_pos_86b00759960c7ebd_54_copy)
HXLINE(  55)		::cpp::VirtualArray out;
HXDLIN(  55)		if (::hx::IsNotNull( result )) {
HXLINE(  55)			out = result;
            		}
            		else {
HXLINE(  55)			out = ::cpp::VirtualArray_obj::__new(0);
            		}
HXLINE(  56)		if (::hx::IsNull( array )) {
HXLINE(  57)			out->resize(0);
HXLINE(  58)			return out;
            		}
HXLINE(  60)		int length = array->get_length();
HXLINE(  61)		if (::hx::IsPointerEq( out,array )) {
HXLINE(  61)			return out;
            		}
HXLINE(  62)		out->resize(length);
HXLINE(  63)		int index = 0;
HXLINE(  64)		while((index < length)){
HXLINE(  65)			out->set(index,array->__get(index));
HXLINE(  66)			index = (index + 1);
            		}
HXLINE(  68)		return out;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(FlxArrayUtil_obj,copy,return )

int FlxArrayUtil_obj::ensureLength(::cpp::VirtualArray array,int minLength, ::Dynamic fill){
            	HX_STACKFRAME(&_hx_pos_86b00759960c7ebd_75_ensureLength)
HXLINE(  76)		if (::hx::IsNull( array )) {
HXLINE(  76)			return 0;
            		}
HXLINE(  77)		if ((minLength <= array->get_length())) {
HXLINE(  77)			return array->get_length();
            		}
HXLINE(  78)		int oldLength = array->get_length();
HXLINE(  79)		array->resize(minLength);
HXLINE(  80)		if (::hx::IsNotNull( fill )) {
HXLINE(  81)			int index = oldLength;
HXLINE(  82)			while((index < minLength)){
HXLINE(  82)				index = (index + 1);
HXDLIN(  82)				array->set((index - 1),fill);
            			}
            		}
HXLINE(  84)		return array->get_length();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(FlxArrayUtil_obj,ensureLength,return )

bool FlxArrayUtil_obj::equals(::cpp::VirtualArray array1,::cpp::VirtualArray array2,::hx::Null< bool >  __o_recursive){
            		bool recursive = __o_recursive.Default(true);
            	HX_STACKFRAME(&_hx_pos_86b00759960c7ebd_113_equals)
HXLINE( 114)		if (::hx::IsPointerEq( array1,array2 )) {
HXLINE( 114)			return true;
            		}
HXLINE( 115)		bool _hx_tmp;
HXDLIN( 115)		if (::hx::IsNotNull( array1 )) {
HXLINE( 115)			_hx_tmp = ::hx::IsNull( array2 );
            		}
            		else {
HXLINE( 115)			_hx_tmp = true;
            		}
HXDLIN( 115)		if (_hx_tmp) {
HXLINE( 115)			return false;
            		}
HXLINE( 116)		if ((array1->get_length() != array2->get_length())) {
HXLINE( 116)			return false;
            		}
HXLINE( 118)		{
HXLINE( 118)			int _g = 0;
HXDLIN( 118)			int _g1 = array1->get_length();
HXDLIN( 118)			while((_g < _g1)){
HXLINE( 118)				_g = (_g + 1);
HXDLIN( 118)				int index = (_g - 1);
HXLINE( 119)				 ::Dynamic left = array1->__get(index);
HXLINE( 120)				 ::Dynamic right = array2->__get(index);
HXLINE( 121)				bool _hx_tmp1;
HXDLIN( 121)				bool _hx_tmp2;
HXDLIN( 121)				if (recursive) {
HXLINE( 121)					_hx_tmp2 = ::Std_obj::isOfType(left,::hx::ArrayBase::__mClass);
            				}
            				else {
HXLINE( 121)					_hx_tmp2 = false;
            				}
HXDLIN( 121)				if (_hx_tmp2) {
HXLINE( 121)					_hx_tmp1 = ::Std_obj::isOfType(right,::hx::ArrayBase::__mClass);
            				}
            				else {
HXLINE( 121)					_hx_tmp1 = false;
            				}
HXDLIN( 121)				if (_hx_tmp1) {
HXLINE( 122)					if (!(::gge::framework::flixel::util::FlxArrayUtil_obj::equals(( (::cpp::VirtualArray)(left) ),( (::cpp::VirtualArray)(right) ),recursive))) {
HXLINE( 122)						return false;
            					}
            				}
            				else {
HXLINE( 123)					if (::hx::IsNotEq( left,right )) {
HXLINE( 124)						return false;
            					}
            				}
            			}
            		}
HXLINE( 127)		return true;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(FlxArrayUtil_obj,equals,return )

::cpp::VirtualArray FlxArrayUtil_obj::filter(::cpp::VirtualArray array, ::Dynamic predicate){
            	HX_STACKFRAME(&_hx_pos_86b00759960c7ebd_131_filter)
HXLINE( 132)		::cpp::VirtualArray result = ::cpp::VirtualArray_obj::__new(0);
HXLINE( 133)		bool _hx_tmp;
HXDLIN( 133)		if (::hx::IsNotNull( array )) {
HXLINE( 133)			_hx_tmp = ::hx::IsNull( predicate );
            		}
            		else {
HXLINE( 133)			_hx_tmp = true;
            		}
HXDLIN( 133)		if (_hx_tmp) {
HXLINE( 133)			return result;
            		}
HXLINE( 134)		int index = 0;
HXLINE( 135)		while((index < array->get_length())){
HXLINE( 136)			index = (index + 1);
HXDLIN( 136)			 ::Dynamic item = array->__get((index - 1));
HXLINE( 137)			if (( (bool)(predicate(item)) )) {
HXLINE( 137)				result->push(item);
            			}
            		}
HXLINE( 139)		return result;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(FlxArrayUtil_obj,filter,return )

void FlxArrayUtil_obj::insertAt(::cpp::VirtualArray array, ::Dynamic object,int index){
            	HX_STACKFRAME(&_hx_pos_86b00759960c7ebd_170_insertAt)
HXLINE( 171)		if (::hx::IsNull( array )) {
HXLINE( 171)			return;
            		}
HXLINE( 172)		if ((index < 0)) {
HXLINE( 172)			index = 0;
            		}
HXLINE( 173)		if ((index >= array->get_length())) {
HXLINE( 174)			array->push(object);
HXLINE( 175)			return;
            		}
HXLINE( 177)		array->insert(index,object);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(FlxArrayUtil_obj,insertAt,(void))

void FlxArrayUtil_obj::shuffle(::cpp::VirtualArray array){
            	HX_STACKFRAME(&_hx_pos_86b00759960c7ebd_199_shuffle)
HXLINE( 200)		bool _hx_tmp;
HXDLIN( 200)		if (::hx::IsNotNull( array )) {
HXLINE( 200)			_hx_tmp = (array->get_length() < 2);
            		}
            		else {
HXLINE( 200)			_hx_tmp = true;
            		}
HXDLIN( 200)		if (_hx_tmp) {
HXLINE( 200)			return;
            		}
HXLINE( 202)		int index = (array->get_length() - 1);
HXLINE( 203)		while((index > 0)){
HXLINE( 204)			int other = ::gge::framework::flixel::FlxG_obj::random->_hx_int(0,index,null());
HXLINE( 205)			 ::Dynamic temp = array->__get(index);
HXLINE( 206)			array->set(index,array->__get(other));
HXLINE( 207)			array->set(other,temp);
HXLINE( 208)			index = (index - 1);
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxArrayUtil_obj,shuffle,(void))

void FlxArrayUtil_obj::swap(::cpp::VirtualArray array,int index1,int index2){
            	HX_STACKFRAME(&_hx_pos_86b00759960c7ebd_213_swap)
HXLINE( 214)		bool _hx_tmp;
HXDLIN( 214)		if (::hx::IsNotNull( array )) {
HXLINE( 214)			_hx_tmp = (index1 == index2);
            		}
            		else {
HXLINE( 214)			_hx_tmp = true;
            		}
HXDLIN( 214)		if (_hx_tmp) {
HXLINE( 214)			return;
            		}
HXLINE( 216)		int length = array->get_length();
HXLINE( 217)		bool _hx_tmp1;
HXDLIN( 217)		bool _hx_tmp2;
HXDLIN( 217)		bool _hx_tmp3;
HXDLIN( 217)		if ((index1 >= 0)) {
HXLINE( 217)			_hx_tmp3 = (index2 < 0);
            		}
            		else {
HXLINE( 217)			_hx_tmp3 = true;
            		}
HXDLIN( 217)		if (!(_hx_tmp3)) {
HXLINE( 217)			_hx_tmp2 = (index1 >= length);
            		}
            		else {
HXLINE( 217)			_hx_tmp2 = true;
            		}
HXDLIN( 217)		if (!(_hx_tmp2)) {
HXLINE( 217)			_hx_tmp1 = (index2 >= length);
            		}
            		else {
HXLINE( 217)			_hx_tmp1 = true;
            		}
HXDLIN( 217)		if (_hx_tmp1) {
HXLINE( 217)			return;
            		}
HXLINE( 219)		 ::Dynamic temp = array->__get(index1);
HXLINE( 220)		array->set(index1,array->__get(index2));
HXLINE( 221)		array->set(index2,temp);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(FlxArrayUtil_obj,swap,(void))


FlxArrayUtil_obj::FlxArrayUtil_obj()
{
}

bool FlxArrayUtil_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"copy") ) { outValue = copy_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"swap") ) { outValue = swap_dyn(); return true; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"concat") ) { outValue = concat_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"equals") ) { outValue = equals_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"filter") ) { outValue = filter_dyn(); return true; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"shuffle") ) { outValue = shuffle_dyn(); return true; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"insertAt") ) { outValue = insertAt_dyn(); return true; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"ensureLength") ) { outValue = ensureLength_dyn(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *FlxArrayUtil_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *FlxArrayUtil_obj_sStaticStorageInfo = 0;
#endif

::hx::Class FlxArrayUtil_obj::__mClass;

static ::String FlxArrayUtil_obj_sStaticFields[] = {
	HX_("concat",14,09,d0,c7),
	HX_("copy",b5,bb,c4,41),
	HX_("ensureLength",44,e1,eb,cd),
	HX_("equals",3f,ee,f2,bf),
	HX_("filter",b8,1f,35,85),
	HX_("insertAt",8c,7c,1f,c2),
	HX_("shuffle",f9,45,dd,e4),
	HX_("swap",93,2a,5e,4c),
	::String(null())
};

void FlxArrayUtil_obj::__register()
{
	FlxArrayUtil_obj _hx_dummy;
	FlxArrayUtil_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.util.FlxArrayUtil",5c,19,ad,f2);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FlxArrayUtil_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FlxArrayUtil_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< FlxArrayUtil_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxArrayUtil_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxArrayUtil_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace util
