// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_Reflect
#include <Reflect.h>
#endif
#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_util_helpers_FlxRange
#include <gge/framework/flixel/util/helpers/FlxRange.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_cddb3fa009866256_9_new,"gge.framework.flixel.util.helpers.FlxRange","new",0x0719be19,"gge.framework.flixel.util.helpers.FlxRange.new","gge/framework/flixel/util/helpers/FlxRange.hx",9,0x1b177fb4)
HX_LOCAL_STACK_FRAME(_hx_pos_cddb3fa009866256_28_normalize,"gge.framework.flixel.util.helpers.FlxRange","normalize",0x0019b606,"gge.framework.flixel.util.helpers.FlxRange.normalize","gge/framework/flixel/util/helpers/FlxRange.hx",28,0x1b177fb4)
HX_LOCAL_STACK_FRAME(_hx_pos_cddb3fa009866256_38_contains,"gge.framework.flixel.util.helpers.FlxRange","contains",0x08200dc6,"gge.framework.flixel.util.helpers.FlxRange.contains","gge/framework/flixel/util/helpers/FlxRange.hx",38,0x1b177fb4)
HX_LOCAL_STACK_FRAME(_hx_pos_cddb3fa009866256_46_clamp,"gge.framework.flixel.util.helpers.FlxRange","clamp",0xfec000f4,"gge.framework.flixel.util.helpers.FlxRange.clamp","gge/framework/flixel/util/helpers/FlxRange.hx",46,0x1b177fb4)
HX_LOCAL_STACK_FRAME(_hx_pos_cddb3fa009866256_56_toString,"gge.framework.flixel.util.helpers.FlxRange","toString",0x14138453,"gge.framework.flixel.util.helpers.FlxRange.toString","gge/framework/flixel/util/helpers/FlxRange.hx",56,0x1b177fb4)
namespace gge{
namespace framework{
namespace flixel{
namespace util{
namespace helpers{

void FlxRange_obj::__construct( ::Dynamic start, ::Dynamic end){
            	HX_STACKFRAME(&_hx_pos_cddb3fa009866256_9_new)
HXLINE(  14)		this->active = false;
HXLINE(  17)		this->start = start;
HXLINE(  18)		 ::Dynamic _hx_tmp;
HXDLIN(  18)		if (::hx::IsNull( end )) {
HXLINE(  18)			_hx_tmp = start;
            		}
            		else {
HXLINE(  18)			_hx_tmp = end;
            		}
HXDLIN(  18)		this->end = _hx_tmp;
            	}

Dynamic FlxRange_obj::__CreateEmpty() { return new FlxRange_obj; }

void *FlxRange_obj::_hx_vtable = 0;

Dynamic FlxRange_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxRange_obj > _hx_result = new FlxRange_obj();
	_hx_result->__construct(inArgs[0],inArgs[1]);
	return _hx_result;
}

bool FlxRange_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x66d90cf9;
}

 ::gge::framework::flixel::util::helpers::FlxRange FlxRange_obj::normalize(){
            	HX_STACKFRAME(&_hx_pos_cddb3fa009866256_28_normalize)
HXLINE(  29)		bool _hx_tmp;
HXDLIN(  29)		bool _hx_tmp1;
HXDLIN(  29)		if (::hx::IsNotNull( this->start )) {
HXLINE(  29)			_hx_tmp1 = ::hx::IsNotNull( this->end );
            		}
            		else {
HXLINE(  29)			_hx_tmp1 = false;
            		}
HXDLIN(  29)		if (_hx_tmp1) {
HXLINE(  29)			_hx_tmp = (::Reflect_obj::compare(this->start,this->end) > 0);
            		}
            		else {
HXLINE(  29)			_hx_tmp = false;
            		}
HXDLIN(  29)		if (_hx_tmp) {
HXLINE(  30)			 ::Dynamic temp = this->start;
HXLINE(  31)			this->start = this->end;
HXLINE(  32)			this->end = temp;
            		}
HXLINE(  34)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxRange_obj,normalize,return )

bool FlxRange_obj::contains( ::Dynamic value){
            	HX_STACKFRAME(&_hx_pos_cddb3fa009866256_38_contains)
HXLINE(  39)		bool _hx_tmp;
HXDLIN(  39)		bool _hx_tmp1;
HXDLIN(  39)		if (::hx::IsNotNull( value )) {
HXLINE(  39)			_hx_tmp1 = ::hx::IsNull( this->start );
            		}
            		else {
HXLINE(  39)			_hx_tmp1 = true;
            		}
HXDLIN(  39)		if (!(_hx_tmp1)) {
HXLINE(  39)			_hx_tmp = ::hx::IsNull( this->end );
            		}
            		else {
HXLINE(  39)			_hx_tmp = true;
            		}
HXDLIN(  39)		if (_hx_tmp) {
HXLINE(  39)			return false;
            		}
HXLINE(  40)		 ::Dynamic low;
HXDLIN(  40)		if ((::Reflect_obj::compare(this->start,this->end) <= 0)) {
HXLINE(  40)			low = this->start;
            		}
            		else {
HXLINE(  40)			low = this->end;
            		}
HXLINE(  41)		 ::Dynamic high;
HXDLIN(  41)		if (::hx::IsEq( low,this->start )) {
HXLINE(  41)			high = this->end;
            		}
            		else {
HXLINE(  41)			high = this->start;
            		}
HXLINE(  42)		if ((::Reflect_obj::compare(value,low) >= 0)) {
HXLINE(  42)			return (::Reflect_obj::compare(value,high) <= 0);
            		}
            		else {
HXLINE(  42)			return false;
            		}
HXDLIN(  42)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxRange_obj,contains,return )

 ::Dynamic FlxRange_obj::clamp( ::Dynamic value){
            	HX_STACKFRAME(&_hx_pos_cddb3fa009866256_46_clamp)
HXLINE(  47)		bool _hx_tmp;
HXDLIN(  47)		bool _hx_tmp1;
HXDLIN(  47)		if (::hx::IsNotNull( value )) {
HXLINE(  47)			_hx_tmp1 = ::hx::IsNull( this->start );
            		}
            		else {
HXLINE(  47)			_hx_tmp1 = true;
            		}
HXDLIN(  47)		if (!(_hx_tmp1)) {
HXLINE(  47)			_hx_tmp = ::hx::IsNull( this->end );
            		}
            		else {
HXLINE(  47)			_hx_tmp = true;
            		}
HXDLIN(  47)		if (_hx_tmp) {
HXLINE(  47)			return value;
            		}
HXLINE(  48)		 ::Dynamic low;
HXDLIN(  48)		if ((::Reflect_obj::compare(this->start,this->end) <= 0)) {
HXLINE(  48)			low = this->start;
            		}
            		else {
HXLINE(  48)			low = this->end;
            		}
HXLINE(  49)		 ::Dynamic high;
HXDLIN(  49)		if (::hx::IsEq( low,this->start )) {
HXLINE(  49)			high = this->end;
            		}
            		else {
HXLINE(  49)			high = this->start;
            		}
HXLINE(  50)		if ((::Reflect_obj::compare(value,low) < 0)) {
HXLINE(  50)			return low;
            		}
HXLINE(  51)		if ((::Reflect_obj::compare(value,high) > 0)) {
HXLINE(  51)			return high;
            		}
HXLINE(  52)		return value;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxRange_obj,clamp,return )

::String FlxRange_obj::toString(){
            	HX_STACKFRAME(&_hx_pos_cddb3fa009866256_56_toString)
HXDLIN(  56)		::String _hx_tmp = ((HX_("{start: ",6d,d8,57,b0) + ::Std_obj::string(this->start)) + HX_(", end: ",4d,18,96,61));
HXDLIN(  56)		::String _hx_tmp1 = ((_hx_tmp + ::Std_obj::string(this->end)) + HX_(", active: ",60,ac,a8,50));
HXDLIN(  56)		return ((_hx_tmp1 + ::Std_obj::string(this->active)) + HX_("}",7d,00,00,00));
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxRange_obj,toString,return )


::hx::ObjectPtr< FlxRange_obj > FlxRange_obj::__new( ::Dynamic start, ::Dynamic end) {
	::hx::ObjectPtr< FlxRange_obj > __this = new FlxRange_obj();
	__this->__construct(start,end);
	return __this;
}

::hx::ObjectPtr< FlxRange_obj > FlxRange_obj::__alloc(::hx::Ctx *_hx_ctx, ::Dynamic start, ::Dynamic end) {
	FlxRange_obj *__this = (FlxRange_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxRange_obj), true, "gge.framework.flixel.util.helpers.FlxRange"));
	*(void **)__this = FlxRange_obj::_hx_vtable;
	__this->__construct(start,end);
	return __this;
}

FlxRange_obj::FlxRange_obj()
{
}

void FlxRange_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxRange);
	HX_MARK_MEMBER_NAME(start,"start");
	HX_MARK_MEMBER_NAME(end,"end");
	HX_MARK_MEMBER_NAME(active,"active");
	HX_MARK_END_CLASS();
}

void FlxRange_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(start,"start");
	HX_VISIT_MEMBER_NAME(end,"end");
	HX_VISIT_MEMBER_NAME(active,"active");
}

::hx::Val FlxRange_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"end") ) { return ::hx::Val( end ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"start") ) { return ::hx::Val( start ); }
		if (HX_FIELD_EQ(inName,"clamp") ) { return ::hx::Val( clamp_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"active") ) { return ::hx::Val( active ); }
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

::hx::Val FlxRange_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"end") ) { end=inValue.Cast<  ::Dynamic >(); return inValue; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"start") ) { start=inValue.Cast<  ::Dynamic >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"active") ) { active=inValue.Cast< bool >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxRange_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("start",62,74,0b,84));
	outFields->push(HX_("end",db,03,4d,00));
	outFields->push(HX_("active",c6,41,46,16));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxRange_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(FlxRange_obj,start),HX_("start",62,74,0b,84)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(FlxRange_obj,end),HX_("end",db,03,4d,00)},
	{::hx::fsBool,(int)offsetof(FlxRange_obj,active),HX_("active",c6,41,46,16)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxRange_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxRange_obj_sMemberFields[] = {
	HX_("start",62,74,0b,84),
	HX_("end",db,03,4d,00),
	HX_("active",c6,41,46,16),
	HX_("normalize",8d,37,a1,ab),
	HX_("contains",1f,5a,7b,2c),
	HX_("clamp",fb,72,58,48),
	HX_("toString",ac,d0,6e,38),
	::String(null()) };

::hx::Class FlxRange_obj::__mClass;

void FlxRange_obj::__register()
{
	FlxRange_obj _hx_dummy;
	FlxRange_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.util.helpers.FlxRange",a7,bd,d0,5c);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxRange_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxRange_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxRange_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxRange_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace util
} // end namespace helpers
