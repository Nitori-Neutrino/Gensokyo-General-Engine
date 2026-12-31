// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_haxe_IMap
#include <haxe/IMap.h>
#endif
#ifndef INCLUDED_haxe_ds_StringMap
#include <haxe/ds/StringMap.h>
#endif
#ifndef INCLUDED_hxscript_proxy_ICustomClassType
#include <hxscript/proxy/ICustomClassType.h>
#endif
#ifndef INCLUDED_hxscript_proxy_ICustomReflection
#include <hxscript/proxy/ICustomReflection.h>
#endif
#ifndef INCLUDED_hxscript_proxy_ICustomType
#include <hxscript/proxy/ICustomType.h>
#endif
#ifndef INCLUDED_hxscript_types_AbstractValue
#include <hxscript/types/AbstractValue.h>
#endif
#ifndef INCLUDED_hxscript_types_IScriptedType
#include <hxscript/types/IScriptedType.h>
#endif
#ifndef INCLUDED_hxscript_types_ScriptedAbstract
#include <hxscript/types/ScriptedAbstract.h>
#endif
#ifndef INCLUDED_hxscript_types_ScriptedAbstractValue
#include <hxscript/types/ScriptedAbstractValue.h>
#endif
#ifndef INCLUDED_hxscript_types_ScriptedClass
#include <hxscript/types/ScriptedClass.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_585efd95b4c5310b_24_new,"hxscript.types.ScriptedAbstractValue","new",0xb30c4b6f,"hxscript.types.ScriptedAbstractValue.new","hxscript/types/ScriptedAbstractValue.hx",24,0x1d6a63a3)
HX_LOCAL_STACK_FRAME(_hx_pos_585efd95b4c5310b_36_resolveTo,"hxscript.types.ScriptedAbstractValue","resolveTo",0xda449fd6,"hxscript.types.ScriptedAbstractValue.resolveTo","hxscript/types/ScriptedAbstractValue.hx",36,0x1d6a63a3)
namespace hxscript{
namespace types{

void ScriptedAbstractValue_obj::__construct( ::Dynamic v, ::hxscript::types::ScriptedAbstract owner){
            	HX_STACKFRAME(&_hx_pos_585efd95b4c5310b_24_new)
HXLINE(  25)		this->owner = owner;
HXLINE(  26)		super::__construct(v);
            	}

Dynamic ScriptedAbstractValue_obj::__CreateEmpty() { return new ScriptedAbstractValue_obj; }

void *ScriptedAbstractValue_obj::_hx_vtable = 0;

Dynamic ScriptedAbstractValue_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< ScriptedAbstractValue_obj > _hx_result = new ScriptedAbstractValue_obj();
	_hx_result->__construct(inArgs[0],inArgs[1]);
	return _hx_result;
}

bool ScriptedAbstractValue_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x1c02300f) {
		return inClassId==(int)0x00000001 || inClassId==(int)0x1c02300f;
	} else {
		return inClassId==(int)0x55ac9799;
	}
}

 ::Dynamic ScriptedAbstractValue_obj::resolveTo(::String t){
            	HX_STACKFRAME(&_hx_pos_585efd95b4c5310b_36_resolveTo)
HXLINE(  37)		if (::hx::IsNull( this->owner )) {
HXLINE(  38)			return null();
            		}
HXLINE(  40)		{
HXLINE(  40)			int _g = 0;
HXDLIN(  40)			::Array< ::String > _g1 = this->owner->impl->reflectListFields();
HXDLIN(  40)			while((_g < _g1->length)){
HXLINE(  40)				::String f = _g1->__get(_g);
HXDLIN(  40)				_g = (_g + 1);
HXLINE(  41)				::String ret = this->owner->toTargets->get_string(f);
HXLINE(  42)				bool _hx_tmp;
HXDLIN(  42)				if (::hx::IsNotNull( ret )) {
HXLINE(  42)					_hx_tmp = (ret == t);
            				}
            				else {
HXLINE(  42)					_hx_tmp = false;
            				}
HXDLIN(  42)				if (_hx_tmp) {
HXLINE(  43)					return this->owner->callField(this->__a,f,::cpp::VirtualArray_obj::__new(0));
            				}
            			}
            		}
HXLINE(  45)		return null();
            	}



::hx::ObjectPtr< ScriptedAbstractValue_obj > ScriptedAbstractValue_obj::__new( ::Dynamic v, ::hxscript::types::ScriptedAbstract owner) {
	::hx::ObjectPtr< ScriptedAbstractValue_obj > __this = new ScriptedAbstractValue_obj();
	__this->__construct(v,owner);
	return __this;
}

::hx::ObjectPtr< ScriptedAbstractValue_obj > ScriptedAbstractValue_obj::__alloc(::hx::Ctx *_hx_ctx, ::Dynamic v, ::hxscript::types::ScriptedAbstract owner) {
	ScriptedAbstractValue_obj *__this = (ScriptedAbstractValue_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(ScriptedAbstractValue_obj), true, "hxscript.types.ScriptedAbstractValue"));
	*(void **)__this = ScriptedAbstractValue_obj::_hx_vtable;
	__this->__construct(v,owner);
	return __this;
}

ScriptedAbstractValue_obj::ScriptedAbstractValue_obj()
{
}

void ScriptedAbstractValue_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(ScriptedAbstractValue);
	HX_MARK_MEMBER_NAME(owner,"owner");
	 ::hxscript::types::AbstractValue_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void ScriptedAbstractValue_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(owner,"owner");
	 ::hxscript::types::AbstractValue_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val ScriptedAbstractValue_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"owner") ) { return ::hx::Val( owner ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"resolveTo") ) { return ::hx::Val( resolveTo_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val ScriptedAbstractValue_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"owner") ) { owner=inValue.Cast<  ::hxscript::types::ScriptedAbstract >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void ScriptedAbstractValue_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("owner",33,98,76,38));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo ScriptedAbstractValue_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::hxscript::types::ScriptedAbstract */ ,(int)offsetof(ScriptedAbstractValue_obj,owner),HX_("owner",33,98,76,38)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *ScriptedAbstractValue_obj_sStaticStorageInfo = 0;
#endif

static ::String ScriptedAbstractValue_obj_sMemberFields[] = {
	HX_("owner",33,98,76,38),
	HX_("resolveTo",87,ef,bb,0d),
	::String(null()) };

::hx::Class ScriptedAbstractValue_obj::__mClass;

void ScriptedAbstractValue_obj::__register()
{
	ScriptedAbstractValue_obj _hx_dummy;
	ScriptedAbstractValue_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.types.ScriptedAbstractValue",fd,67,30,ca);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(ScriptedAbstractValue_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< ScriptedAbstractValue_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = ScriptedAbstractValue_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = ScriptedAbstractValue_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace hxscript
} // end namespace types
