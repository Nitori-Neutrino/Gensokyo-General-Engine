// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_hxscript_proxy_ICustomEnumType
#include <hxscript/proxy/ICustomEnumType.h>
#endif
#ifndef INCLUDED_hxscript_proxy_ICustomEnumValueType
#include <hxscript/proxy/ICustomEnumValueType.h>
#endif
#ifndef INCLUDED_hxscript_proxy_ICustomReflection
#include <hxscript/proxy/ICustomReflection.h>
#endif
#ifndef INCLUDED_hxscript_proxy_ICustomType
#include <hxscript/proxy/ICustomType.h>
#endif
#ifndef INCLUDED_hxscript_types_IScriptedType
#include <hxscript/types/IScriptedType.h>
#endif
#ifndef INCLUDED_hxscript_types_ScriptedEnum
#include <hxscript/types/ScriptedEnum.h>
#endif
#ifndef INCLUDED_hxscript_types_ScriptedEnumValue
#include <hxscript/types/ScriptedEnumValue.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_8684252e335c917f_29_new,"hxscript.types.ScriptedEnumValue","new",0x01626670,"hxscript.types.ScriptedEnumValue.new","hxscript/types/ScriptedEnumValue.hx",29,0xb5ca5ac2)
HX_LOCAL_STACK_FRAME(_hx_pos_8684252e335c917f_50_typeGetEnum,"hxscript.types.ScriptedEnumValue","typeGetEnum",0x6715a12d,"hxscript.types.ScriptedEnumValue.typeGetEnum","hxscript/types/ScriptedEnumValue.hx",50,0xb5ca5ac2)
HX_LOCAL_STACK_FRAME(_hx_pos_8684252e335c917f_60_eq,"hxscript.types.ScriptedEnumValue","eq",0xbe92345c,"hxscript.types.ScriptedEnumValue.eq","hxscript/types/ScriptedEnumValue.hx",60,0xb5ca5ac2)
namespace hxscript{
namespace types{

void ScriptedEnumValue_obj::__construct( ::hxscript::types::ScriptedEnum base,int index,::cpp::VirtualArray arguments){
            	HX_STACKFRAME(&_hx_pos_8684252e335c917f_29_new)
HXLINE(  30)		this->base = base;
HXLINE(  31)		this->arguments = arguments;
HXLINE(  33)		this->index = index;
HXLINE(  34)		::String _hx_tmp;
HXDLIN(  34)		bool _hx_tmp1;
HXDLIN(  34)		bool _hx_tmp2;
HXDLIN(  34)		bool _hx_tmp3;
HXDLIN(  34)		if (::hx::IsNotNull( base )) {
HXLINE(  34)			_hx_tmp3 = ::hx::IsNotNull( base->values );
            		}
            		else {
HXLINE(  34)			_hx_tmp3 = false;
            		}
HXDLIN(  34)		if (_hx_tmp3) {
HXLINE(  34)			_hx_tmp2 = (index >= 0);
            		}
            		else {
HXLINE(  34)			_hx_tmp2 = false;
            		}
HXDLIN(  34)		if (_hx_tmp2) {
HXLINE(  34)			_hx_tmp1 = (index < base->values->length);
            		}
            		else {
HXLINE(  34)			_hx_tmp1 = false;
            		}
HXDLIN(  34)		if (_hx_tmp1) {
HXLINE(  34)			_hx_tmp = base->values->__get(index);
            		}
            		else {
HXLINE(  34)			_hx_tmp = null();
            		}
HXDLIN(  34)		this->constructor = _hx_tmp;
            	}

Dynamic ScriptedEnumValue_obj::__CreateEmpty() { return new ScriptedEnumValue_obj; }

void *ScriptedEnumValue_obj::_hx_vtable = 0;

Dynamic ScriptedEnumValue_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< ScriptedEnumValue_obj > _hx_result = new ScriptedEnumValue_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2]);
	return _hx_result;
}

bool ScriptedEnumValue_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x1c38732c;
}

static ::hxscript::proxy::ICustomEnumValueType_obj _hx_hxscript_types_ScriptedEnumValue__hx_hxscript_proxy_ICustomEnumValueType= {
	(  ::Dynamic (::hx::Object::*)())&::hxscript::types::ScriptedEnumValue_obj::typeGetEnum,
	( bool (::hx::Object::*)(::Dynamic))&::hxscript::types::ScriptedEnumValue_obj::eq,
};

static ::hxscript::proxy::ICustomType_obj _hx_hxscript_types_ScriptedEnumValue__hx_hxscript_proxy_ICustomType= {
};

void *ScriptedEnumValue_obj::_hx_getInterface(int inHash) {
	switch(inHash) {
		case (int)0x0ae3a743: return &_hx_hxscript_types_ScriptedEnumValue__hx_hxscript_proxy_ICustomEnumValueType;
		case (int)0xf2a55e21: return &_hx_hxscript_types_ScriptedEnumValue__hx_hxscript_proxy_ICustomType;
	}
	#ifdef HXCPP_SCRIPTABLE
	return super::_hx_getInterface(inHash);
	#else
	return 0;
	#endif
}

 ::Dynamic ScriptedEnumValue_obj::typeGetEnum(){
            	HX_STACKFRAME(&_hx_pos_8684252e335c917f_50_typeGetEnum)
HXDLIN(  50)		return this->base;
            	}


HX_DEFINE_DYNAMIC_FUNC0(ScriptedEnumValue_obj,typeGetEnum,return )

bool ScriptedEnumValue_obj::eq(::Dynamic o){
            	HX_STACKFRAME(&_hx_pos_8684252e335c917f_60_eq)
HXLINE(  61)		if (!(::Std_obj::isOfType(o,::hx::ClassOf< ::hxscript::types::ScriptedEnumValue >()))) {
HXLINE(  62)			return false;
            		}
HXLINE(  64)		 ::hxscript::types::ScriptedEnumValue o1 = ( ( ::hxscript::types::ScriptedEnumValue)(o) );
HXLINE(  65)		bool _hx_tmp;
HXDLIN(  65)		if (::hx::IsInstanceNotEq( o1->base,this->base )) {
HXLINE(  65)			bool _hx_tmp1;
HXDLIN(  65)			if (::hx::IsNotNull( o1->base )) {
HXLINE(  65)				_hx_tmp1 = ::hx::IsNotNull( this->base );
            			}
            			else {
HXLINE(  65)				_hx_tmp1 = false;
            			}
HXDLIN(  65)			if (_hx_tmp1) {
HXLINE(  65)				_hx_tmp = (o1->base->path == this->base->path);
            			}
            			else {
HXLINE(  65)				_hx_tmp = false;
            			}
            		}
            		else {
HXLINE(  65)			_hx_tmp = true;
            		}
HXDLIN(  65)		if (_hx_tmp) {
HXLINE(  66)			if ((this->index != o1->index)) {
HXLINE(  67)				return false;
            			}
HXLINE(  68)			bool _hx_tmp2;
HXDLIN(  68)			if (::hx::IsNotNull( o1->arguments )) {
HXLINE(  68)				_hx_tmp2 = ::hx::IsNull( this->arguments );
            			}
            			else {
HXLINE(  68)				_hx_tmp2 = true;
            			}
HXDLIN(  68)			if (_hx_tmp2) {
HXLINE(  69)				return ::hx::IsPointerEq( o1->arguments,this->arguments );
            			}
HXLINE(  71)			if ((this->arguments->get_length() != o1->arguments->get_length())) {
HXLINE(  72)				return false;
            			}
HXLINE(  73)			{
HXLINE(  73)				::cpp::VirtualArray _this = this->arguments;
HXDLIN(  73)				int _g_current = 0;
HXDLIN(  73)				while((_g_current < _this->get_length())){
HXLINE(  73)					 ::Dynamic _g_value = _this->__get(_g_current);
HXDLIN(  73)					_g_current = (_g_current + 1);
HXLINE(  74)					if (::hx::IsNotEq( _g_value,o1->arguments->__get((_g_current - 1)) )) {
HXLINE(  75)						return false;
            					}
            				}
            			}
HXLINE(  78)			return true;
            		}
HXLINE(  81)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(ScriptedEnumValue_obj,eq,return )


::hx::ObjectPtr< ScriptedEnumValue_obj > ScriptedEnumValue_obj::__new( ::hxscript::types::ScriptedEnum base,int index,::cpp::VirtualArray arguments) {
	::hx::ObjectPtr< ScriptedEnumValue_obj > __this = new ScriptedEnumValue_obj();
	__this->__construct(base,index,arguments);
	return __this;
}

::hx::ObjectPtr< ScriptedEnumValue_obj > ScriptedEnumValue_obj::__alloc(::hx::Ctx *_hx_ctx, ::hxscript::types::ScriptedEnum base,int index,::cpp::VirtualArray arguments) {
	ScriptedEnumValue_obj *__this = (ScriptedEnumValue_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(ScriptedEnumValue_obj), true, "hxscript.types.ScriptedEnumValue"));
	*(void **)__this = ScriptedEnumValue_obj::_hx_vtable;
	__this->__construct(base,index,arguments);
	return __this;
}

ScriptedEnumValue_obj::ScriptedEnumValue_obj()
{
}

void ScriptedEnumValue_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(ScriptedEnumValue);
	HX_MARK_MEMBER_NAME(base,"base");
	HX_MARK_MEMBER_NAME(index,"index");
	HX_MARK_MEMBER_NAME(constructor,"constructor");
	HX_MARK_MEMBER_NAME(arguments,"arguments");
	HX_MARK_END_CLASS();
}

void ScriptedEnumValue_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(base,"base");
	HX_VISIT_MEMBER_NAME(index,"index");
	HX_VISIT_MEMBER_NAME(constructor,"constructor");
	HX_VISIT_MEMBER_NAME(arguments,"arguments");
}

::hx::Val ScriptedEnumValue_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 2:
		if (HX_FIELD_EQ(inName,"eq") ) { return ::hx::Val( eq_dyn() ); }
		break;
	case 4:
		if (HX_FIELD_EQ(inName,"base") ) { return ::hx::Val( base ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"index") ) { return ::hx::Val( index ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"arguments") ) { return ::hx::Val( arguments ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"constructor") ) { return ::hx::Val( constructor ); }
		if (HX_FIELD_EQ(inName,"typeGetEnum") ) { return ::hx::Val( typeGetEnum_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val ScriptedEnumValue_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"base") ) { base=inValue.Cast<  ::hxscript::types::ScriptedEnum >(); return inValue; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"index") ) { index=inValue.Cast< int >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"arguments") ) { arguments=inValue.Cast< ::cpp::VirtualArray >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"constructor") ) { constructor=inValue.Cast< ::String >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void ScriptedEnumValue_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("base",11,e8,10,41));
	outFields->push(HX_("index",12,9b,14,be));
	outFields->push(HX_("constructor",fa,2c,c5,97));
	outFields->push(HX_("arguments",56,3f,97,ee));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo ScriptedEnumValue_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::hxscript::types::ScriptedEnum */ ,(int)offsetof(ScriptedEnumValue_obj,base),HX_("base",11,e8,10,41)},
	{::hx::fsInt,(int)offsetof(ScriptedEnumValue_obj,index),HX_("index",12,9b,14,be)},
	{::hx::fsString,(int)offsetof(ScriptedEnumValue_obj,constructor),HX_("constructor",fa,2c,c5,97)},
	{::hx::fsObject /* ::cpp::VirtualArray */ ,(int)offsetof(ScriptedEnumValue_obj,arguments),HX_("arguments",56,3f,97,ee)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *ScriptedEnumValue_obj_sStaticStorageInfo = 0;
#endif

static ::String ScriptedEnumValue_obj_sMemberFields[] = {
	HX_("base",11,e8,10,41),
	HX_("index",12,9b,14,be),
	HX_("constructor",fa,2c,c5,97),
	HX_("arguments",56,3f,97,ee),
	HX_("typeGetEnum",1d,7b,6a,05),
	HX_("eq",6c,58,00,00),
	::String(null()) };

::hx::Class ScriptedEnumValue_obj::__mClass;

void ScriptedEnumValue_obj::__register()
{
	ScriptedEnumValue_obj _hx_dummy;
	ScriptedEnumValue_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.types.ScriptedEnumValue",7e,ae,3a,f8);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(ScriptedEnumValue_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< ScriptedEnumValue_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = ScriptedEnumValue_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = ScriptedEnumValue_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace hxscript
} // end namespace types
