// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_Reflect
#include <Reflect.h>
#endif
#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_util_helpers_FlxBounds
#include <gge/framework/flixel/util/helpers/FlxBounds.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_43db51994367d730_12_new,"gge.framework.flixel.util.helpers.FlxBounds","new",0x9173fdbd,"gge.framework.flixel.util.helpers.FlxBounds.new","gge/framework/flixel/util/helpers/FlxBounds.hx",12,0x14c2c576)
HX_LOCAL_STACK_FRAME(_hx_pos_43db51994367d730_25_set,"gge.framework.flixel.util.helpers.FlxBounds","set",0x9177c8ff,"gge.framework.flixel.util.helpers.FlxBounds.set","gge/framework/flixel/util/helpers/FlxBounds.hx",25,0x14c2c576)
HX_LOCAL_STACK_FRAME(_hx_pos_43db51994367d730_40_normalize,"gge.framework.flixel.util.helpers.FlxBounds","normalize",0x35ed48aa,"gge.framework.flixel.util.helpers.FlxBounds.normalize","gge/framework/flixel/util/helpers/FlxBounds.hx",40,0x14c2c576)
HX_LOCAL_STACK_FRAME(_hx_pos_43db51994367d730_50_contains,"gge.framework.flixel.util.helpers.FlxBounds","contains",0xc5c89ba2,"gge.framework.flixel.util.helpers.FlxBounds.contains","gge/framework/flixel/util/helpers/FlxBounds.hx",50,0x14c2c576)
HX_LOCAL_STACK_FRAME(_hx_pos_43db51994367d730_58_clamp,"gge.framework.flixel.util.helpers.FlxBounds","clamp",0x83e47198,"gge.framework.flixel.util.helpers.FlxBounds.clamp","gge/framework/flixel/util/helpers/FlxBounds.hx",58,0x14c2c576)
HX_LOCAL_STACK_FRAME(_hx_pos_43db51994367d730_68_toString,"gge.framework.flixel.util.helpers.FlxBounds","toString",0xd1bc122f,"gge.framework.flixel.util.helpers.FlxBounds.toString","gge/framework/flixel/util/helpers/FlxBounds.hx",68,0x14c2c576)
namespace gge{
namespace framework{
namespace flixel{
namespace util{
namespace helpers{

void FlxBounds_obj::__construct( ::Dynamic min, ::Dynamic max){
            	HX_STACKFRAME(&_hx_pos_43db51994367d730_12_new)
HXLINE(  13)		this->min = min;
HXLINE(  14)		 ::Dynamic _hx_tmp;
HXDLIN(  14)		if (::hx::IsNull( max )) {
HXLINE(  14)			_hx_tmp = min;
            		}
            		else {
HXLINE(  14)			_hx_tmp = max;
            		}
HXDLIN(  14)		this->max = _hx_tmp;
            	}

Dynamic FlxBounds_obj::__CreateEmpty() { return new FlxBounds_obj; }

void *FlxBounds_obj::_hx_vtable = 0;

Dynamic FlxBounds_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxBounds_obj > _hx_result = new FlxBounds_obj();
	_hx_result->__construct(inArgs[0],inArgs[1]);
	return _hx_result;
}

bool FlxBounds_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x459e73b9;
}

 ::gge::framework::flixel::util::helpers::FlxBounds FlxBounds_obj::set( ::Dynamic min, ::Dynamic max){
            	HX_STACKFRAME(&_hx_pos_43db51994367d730_25_set)
HXLINE(  26)		this->min = min;
HXLINE(  27)		 ::Dynamic _hx_tmp;
HXDLIN(  27)		if (::hx::IsNull( max )) {
HXLINE(  27)			_hx_tmp = min;
            		}
            		else {
HXLINE(  27)			_hx_tmp = max;
            		}
HXDLIN(  27)		this->max = _hx_tmp;
HXLINE(  28)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxBounds_obj,set,return )

 ::gge::framework::flixel::util::helpers::FlxBounds FlxBounds_obj::normalize(){
            	HX_STACKFRAME(&_hx_pos_43db51994367d730_40_normalize)
HXLINE(  41)		bool _hx_tmp;
HXDLIN(  41)		bool _hx_tmp1;
HXDLIN(  41)		if (::hx::IsNotNull( this->min )) {
HXLINE(  41)			_hx_tmp1 = ::hx::IsNotNull( this->max );
            		}
            		else {
HXLINE(  41)			_hx_tmp1 = false;
            		}
HXDLIN(  41)		if (_hx_tmp1) {
HXLINE(  41)			_hx_tmp = (::Reflect_obj::compare(this->min,this->max) > 0);
            		}
            		else {
HXLINE(  41)			_hx_tmp = false;
            		}
HXDLIN(  41)		if (_hx_tmp) {
HXLINE(  42)			 ::Dynamic temp = this->min;
HXLINE(  43)			this->min = this->max;
HXLINE(  44)			this->max = temp;
            		}
HXLINE(  46)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxBounds_obj,normalize,return )

bool FlxBounds_obj::contains( ::Dynamic value){
            	HX_STACKFRAME(&_hx_pos_43db51994367d730_50_contains)
HXLINE(  51)		bool _hx_tmp;
HXDLIN(  51)		bool _hx_tmp1;
HXDLIN(  51)		if (::hx::IsNotNull( value )) {
HXLINE(  51)			_hx_tmp1 = ::hx::IsNull( this->min );
            		}
            		else {
HXLINE(  51)			_hx_tmp1 = true;
            		}
HXDLIN(  51)		if (!(_hx_tmp1)) {
HXLINE(  51)			_hx_tmp = ::hx::IsNull( this->max );
            		}
            		else {
HXLINE(  51)			_hx_tmp = true;
            		}
HXDLIN(  51)		if (_hx_tmp) {
HXLINE(  51)			return false;
            		}
HXLINE(  52)		 ::Dynamic low;
HXDLIN(  52)		if ((::Reflect_obj::compare(this->min,this->max) <= 0)) {
HXLINE(  52)			low = this->min;
            		}
            		else {
HXLINE(  52)			low = this->max;
            		}
HXLINE(  53)		 ::Dynamic high;
HXDLIN(  53)		if (::hx::IsEq( low,this->min )) {
HXLINE(  53)			high = this->max;
            		}
            		else {
HXLINE(  53)			high = this->min;
            		}
HXLINE(  54)		if ((::Reflect_obj::compare(value,low) >= 0)) {
HXLINE(  54)			return (::Reflect_obj::compare(value,high) <= 0);
            		}
            		else {
HXLINE(  54)			return false;
            		}
HXDLIN(  54)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxBounds_obj,contains,return )

 ::Dynamic FlxBounds_obj::clamp( ::Dynamic value){
            	HX_STACKFRAME(&_hx_pos_43db51994367d730_58_clamp)
HXLINE(  59)		bool _hx_tmp;
HXDLIN(  59)		bool _hx_tmp1;
HXDLIN(  59)		if (::hx::IsNotNull( value )) {
HXLINE(  59)			_hx_tmp1 = ::hx::IsNull( this->min );
            		}
            		else {
HXLINE(  59)			_hx_tmp1 = true;
            		}
HXDLIN(  59)		if (!(_hx_tmp1)) {
HXLINE(  59)			_hx_tmp = ::hx::IsNull( this->max );
            		}
            		else {
HXLINE(  59)			_hx_tmp = true;
            		}
HXDLIN(  59)		if (_hx_tmp) {
HXLINE(  59)			return value;
            		}
HXLINE(  60)		 ::Dynamic low;
HXDLIN(  60)		if ((::Reflect_obj::compare(this->min,this->max) <= 0)) {
HXLINE(  60)			low = this->min;
            		}
            		else {
HXLINE(  60)			low = this->max;
            		}
HXLINE(  61)		 ::Dynamic high;
HXDLIN(  61)		if (::hx::IsEq( low,this->min )) {
HXLINE(  61)			high = this->max;
            		}
            		else {
HXLINE(  61)			high = this->min;
            		}
HXLINE(  62)		if ((::Reflect_obj::compare(value,low) < 0)) {
HXLINE(  62)			return low;
            		}
HXLINE(  63)		if ((::Reflect_obj::compare(value,high) > 0)) {
HXLINE(  63)			return high;
            		}
HXLINE(  64)		return value;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxBounds_obj,clamp,return )

::String FlxBounds_obj::toString(){
            	HX_STACKFRAME(&_hx_pos_43db51994367d730_68_toString)
HXDLIN(  68)		::String _hx_tmp = ((HX_("[",5b,00,00,00) + ::Std_obj::string(this->min)) + HX_(", ",74,26,00,00));
HXDLIN(  68)		return ((_hx_tmp + ::Std_obj::string(this->max)) + HX_("]",5d,00,00,00));
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxBounds_obj,toString,return )


::hx::ObjectPtr< FlxBounds_obj > FlxBounds_obj::__new( ::Dynamic min, ::Dynamic max) {
	::hx::ObjectPtr< FlxBounds_obj > __this = new FlxBounds_obj();
	__this->__construct(min,max);
	return __this;
}

::hx::ObjectPtr< FlxBounds_obj > FlxBounds_obj::__alloc(::hx::Ctx *_hx_ctx, ::Dynamic min, ::Dynamic max) {
	FlxBounds_obj *__this = (FlxBounds_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxBounds_obj), true, "gge.framework.flixel.util.helpers.FlxBounds"));
	*(void **)__this = FlxBounds_obj::_hx_vtable;
	__this->__construct(min,max);
	return __this;
}

FlxBounds_obj::FlxBounds_obj()
{
}

void FlxBounds_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxBounds);
	HX_MARK_MEMBER_NAME(min,"min");
	HX_MARK_MEMBER_NAME(max,"max");
	HX_MARK_END_CLASS();
}

void FlxBounds_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(min,"min");
	HX_VISIT_MEMBER_NAME(max,"max");
}

::hx::Val FlxBounds_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"min") ) { return ::hx::Val( min ); }
		if (HX_FIELD_EQ(inName,"max") ) { return ::hx::Val( max ); }
		if (HX_FIELD_EQ(inName,"set") ) { return ::hx::Val( set_dyn() ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"clamp") ) { return ::hx::Val( clamp_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"contains") ) { return ::hx::Val( contains_dyn() ); }
		if (HX_FIELD_EQ(inName,"toString") ) { return ::hx::Val( toString_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"normalize") ) { return ::hx::Val( normalize_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxBounds_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"min") ) { min=inValue.Cast<  ::Dynamic >(); return inValue; }
		if (HX_FIELD_EQ(inName,"max") ) { max=inValue.Cast<  ::Dynamic >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxBounds_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("min",92,11,53,00));
	outFields->push(HX_("max",a4,0a,53,00));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxBounds_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(FlxBounds_obj,min),HX_("min",92,11,53,00)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(FlxBounds_obj,max),HX_("max",a4,0a,53,00)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxBounds_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxBounds_obj_sMemberFields[] = {
	HX_("min",92,11,53,00),
	HX_("max",a4,0a,53,00),
	HX_("set",a2,9b,57,00),
	HX_("normalize",8d,37,a1,ab),
	HX_("contains",1f,5a,7b,2c),
	HX_("clamp",fb,72,58,48),
	HX_("toString",ac,d0,6e,38),
	::String(null()) };

::hx::Class FlxBounds_obj::__mClass;

void FlxBounds_obj::__register()
{
	FlxBounds_obj _hx_dummy;
	FlxBounds_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.util.helpers.FlxBounds",4b,5b,61,88);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxBounds_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxBounds_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxBounds_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxBounds_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace util
} // end namespace helpers
