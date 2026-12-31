// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_framework_flixel_tween_FlxTween
#include <framework/flixel/tween/FlxTween.h>
#endif
#ifndef INCLUDED_framework_flixel_tween_FlxTweenManager
#include <framework/flixel/tween/FlxTweenManager.h>
#endif
#ifndef INCLUDED_framework_flixel_tween_NumTween
#include <framework/flixel/tween/NumTween.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_8b79ecabb9c297bc_12_new,"framework.flixel.tween.NumTween","new",0x55b4009c,"framework.flixel.tween.NumTween.new","framework/flixel/tween/NumTween.hx",12,0xeac09dd3)
HX_LOCAL_STACK_FRAME(_hx_pos_8b79ecabb9c297bc_31_tween,"framework.flixel.tween.NumTween","tween",0xab6a61a7,"framework.flixel.tween.NumTween.tween","framework/flixel/tween/NumTween.hx",31,0xeac09dd3)
HX_LOCAL_STACK_FRAME(_hx_pos_8b79ecabb9c297bc_41_applyValues,"framework.flixel.tween.NumTween","applyValues",0xf556902c,"framework.flixel.tween.NumTween.applyValues","framework/flixel/tween/NumTween.hx",41,0xeac09dd3)
HX_LOCAL_STACK_FRAME(_hx_pos_8b79ecabb9c297bc_52_destroy,"framework.flixel.tween.NumTween","destroy",0x71c92b36,"framework.flixel.tween.NumTween.destroy","framework/flixel/tween/NumTween.hx",52,0xeac09dd3)
namespace framework{
namespace flixel{
namespace tween{

void NumTween_obj::__construct( ::Dynamic options, ::framework::flixel::tween::FlxTweenManager manager){
            	HX_STACKFRAME(&_hx_pos_8b79ecabb9c297bc_12_new)
HXLINE(  17)		this->_toValue = ((Float)0);
HXLINE(  16)		this->_fromValue = ((Float)0);
HXLINE(  14)		this->value = ((Float)0);
HXLINE(  21)		super::__construct(options,manager);
            	}

Dynamic NumTween_obj::__CreateEmpty() { return new NumTween_obj; }

void *NumTween_obj::_hx_vtable = 0;

Dynamic NumTween_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< NumTween_obj > _hx_result = new NumTween_obj();
	_hx_result->__construct(inArgs[0],inArgs[1]);
	return _hx_result;
}

bool NumTween_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x0e4c9d92) {
		return inClassId==(int)0x00000001 || inClassId==(int)0x0e4c9d92;
	} else {
		return inClassId==(int)0x6f683e76;
	}
}

 ::framework::flixel::tween::NumTween NumTween_obj::tween(Float fromValue,Float toValue,Float duration, ::Dynamic tweenFunction){
            	HX_STACKFRAME(&_hx_pos_8b79ecabb9c297bc_31_tween)
HXLINE(  32)		this->_fromValue = fromValue;
HXLINE(  33)		this->_toValue = toValue;
HXLINE(  34)		this->duration = duration;
HXLINE(  35)		this->_tweenFunction = tweenFunction;
HXLINE(  36)		this->value = fromValue;
HXLINE(  37)		this->start();
HXLINE(  38)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC4(NumTween_obj,tween,return )

void NumTween_obj::applyValues(){
            	HX_STACKFRAME(&_hx_pos_8b79ecabb9c297bc_41_applyValues)
HXLINE(  42)		if (!(this->_running)) {
HXLINE(  42)			return;
            		}
HXLINE(  44)		this->value = (this->_fromValue + ((this->_toValue - this->_fromValue) * this->scale));
HXLINE(  45)		if (::hx::IsNotNull( this->_tweenFunction )) {
HXLINE(  45)			this->_tweenFunction(this->value);
            		}
            	}


void NumTween_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_8b79ecabb9c297bc_52_destroy)
HXLINE(  53)		this->_tweenFunction = null();
HXLINE(  54)		this->super::destroy();
            	}



::hx::ObjectPtr< NumTween_obj > NumTween_obj::__new( ::Dynamic options, ::framework::flixel::tween::FlxTweenManager manager) {
	::hx::ObjectPtr< NumTween_obj > __this = new NumTween_obj();
	__this->__construct(options,manager);
	return __this;
}

::hx::ObjectPtr< NumTween_obj > NumTween_obj::__alloc(::hx::Ctx *_hx_ctx, ::Dynamic options, ::framework::flixel::tween::FlxTweenManager manager) {
	NumTween_obj *__this = (NumTween_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(NumTween_obj), true, "framework.flixel.tween.NumTween"));
	*(void **)__this = NumTween_obj::_hx_vtable;
	__this->__construct(options,manager);
	return __this;
}

NumTween_obj::NumTween_obj()
{
}

void NumTween_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(NumTween);
	HX_MARK_MEMBER_NAME(value,"value");
	HX_MARK_MEMBER_NAME(_fromValue,"_fromValue");
	HX_MARK_MEMBER_NAME(_toValue,"_toValue");
	HX_MARK_MEMBER_NAME(_tweenFunction,"_tweenFunction");
	 ::framework::flixel::tween::FlxTween_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void NumTween_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(value,"value");
	HX_VISIT_MEMBER_NAME(_fromValue,"_fromValue");
	HX_VISIT_MEMBER_NAME(_toValue,"_toValue");
	HX_VISIT_MEMBER_NAME(_tweenFunction,"_tweenFunction");
	 ::framework::flixel::tween::FlxTween_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val NumTween_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"value") ) { return ::hx::Val( value ); }
		if (HX_FIELD_EQ(inName,"tween") ) { return ::hx::Val( tween_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"_toValue") ) { return ::hx::Val( _toValue ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"_fromValue") ) { return ::hx::Val( _fromValue ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"applyValues") ) { return ::hx::Val( applyValues_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"_tweenFunction") ) { return ::hx::Val( _tweenFunction ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val NumTween_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"value") ) { value=inValue.Cast< Float >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"_toValue") ) { _toValue=inValue.Cast< Float >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"_fromValue") ) { _fromValue=inValue.Cast< Float >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"_tweenFunction") ) { _tweenFunction=inValue.Cast<  ::Dynamic >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void NumTween_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("value",71,7f,b8,31));
	outFields->push(HX_("_fromValue",68,e5,e3,41));
	outFields->push(HX_("_toValue",77,25,f5,37));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo NumTween_obj_sMemberStorageInfo[] = {
	{::hx::fsFloat,(int)offsetof(NumTween_obj,value),HX_("value",71,7f,b8,31)},
	{::hx::fsFloat,(int)offsetof(NumTween_obj,_fromValue),HX_("_fromValue",68,e5,e3,41)},
	{::hx::fsFloat,(int)offsetof(NumTween_obj,_toValue),HX_("_toValue",77,25,f5,37)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(NumTween_obj,_tweenFunction),HX_("_tweenFunction",e4,e4,67,b0)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *NumTween_obj_sStaticStorageInfo = 0;
#endif

static ::String NumTween_obj_sMemberFields[] = {
	HX_("value",71,7f,b8,31),
	HX_("_fromValue",68,e5,e3,41),
	HX_("_toValue",77,25,f5,37),
	HX_("_tweenFunction",e4,e4,67,b0),
	HX_("tween",6b,aa,70,19),
	HX_("applyValues",f0,c3,b1,8b),
	HX_("destroy",fa,2c,86,24),
	::String(null()) };

::hx::Class NumTween_obj::__mClass;

void NumTween_obj::__register()
{
	NumTween_obj _hx_dummy;
	NumTween_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("framework.flixel.tween.NumTween",aa,c2,50,30);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(NumTween_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< NumTween_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = NumTween_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = NumTween_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace framework
} // end namespace flixel
} // end namespace tween
