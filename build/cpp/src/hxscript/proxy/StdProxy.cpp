// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_Reflect
#include <Reflect.h>
#endif
#ifndef INCLUDED_Std
#include <Std.h>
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
#ifndef INCLUDED_hxscript_proxy_StdProxy
#include <hxscript/proxy/StdProxy.h>
#endif
#ifndef INCLUDED_hxscript_types_AbstractValue
#include <hxscript/types/AbstractValue.h>
#endif
#ifndef INCLUDED_hxscript_types_IScriptedInstance
#include <hxscript/types/IScriptedInstance.h>
#endif
#ifndef INCLUDED_hxscript_types_IScriptedType
#include <hxscript/types/IScriptedType.h>
#endif
#ifndef INCLUDED_hxscript_types_ScriptedClass
#include <hxscript/types/ScriptedClass.h>
#endif
#ifndef INCLUDED_hxscript_types_ScriptedInterface
#include <hxscript/types/ScriptedInterface.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_7241953f4a52223d_46_matchesScripted,"hxscript.proxy.StdProxy","matchesScripted",0x69fdedad,"hxscript.proxy.StdProxy.matchesScripted","hxscript/proxy/StdProxy.hx",46,0xb6c4f31e)
HX_LOCAL_STACK_FRAME(_hx_pos_7241953f4a52223d_146_string,"hxscript.proxy.StdProxy","string",0x663e6c61,"hxscript.proxy.StdProxy.string","hxscript/proxy/StdProxy.hx",146,0xb6c4f31e)
namespace hxscript{
namespace proxy{

void StdProxy_obj::__construct() { }

Dynamic StdProxy_obj::__CreateEmpty() { return new StdProxy_obj; }

void *StdProxy_obj::_hx_vtable = 0;

Dynamic StdProxy_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< StdProxy_obj > _hx_result = new StdProxy_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool StdProxy_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x20e59aba;
}

bool StdProxy_obj::matchesScripted( ::Dynamic v, ::Dynamic t){
            	HX_STACKFRAME(&_hx_pos_7241953f4a52223d_46_matchesScripted)
HXLINE(  47)		if (!(::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::types::IScriptedInstance >()))) {
HXLINE(  48)			return false;
            		}
HXLINE(  50)		 ::hxscript::types::ScriptedClass base = ( ( ::hxscript::types::ScriptedClass)(v->__Field(HX_("__base",31,4b,09,f0),::hx::paccDynamic)) );
HXLINE(  51)		if (::hx::IsNull( base )) {
HXLINE(  52)			return false;
            		}
HXLINE(  54)		if (::Std_obj::isOfType(t,::hx::ClassOf< ::hxscript::types::ScriptedInterface >())) {
HXLINE(  55)			return base->implementsInterface(( ( ::hxscript::types::ScriptedInterface)(t) ));
            		}
HXLINE(  57)		while(::hx::IsNotNull( base )){
HXLINE(  58)			if (::hx::IsInstanceEq( base,t )) {
HXLINE(  59)				return true;
            			}
HXLINE(  61)			 ::Dynamic extending = base->get_extending();
HXLINE(  62)			if (::Std_obj::isOfType(extending,::hx::ClassOf< ::hxscript::types::ScriptedClass >())) {
HXLINE(  62)				base = ( ( ::hxscript::types::ScriptedClass)(extending) );
            			}
            			else {
HXLINE(  62)				base = null();
            			}
            		}
HXLINE(  65)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(StdProxy_obj,matchesScripted,return )

::String StdProxy_obj::string( ::Dynamic s){
            	HX_STACKFRAME(&_hx_pos_7241953f4a52223d_146_string)
HXLINE( 147)		if (::Std_obj::isOfType(s,::hx::ClassOf< ::hxscript::types::AbstractValue >())) {
HXLINE( 148)			 ::Dynamic custom = ::Reflect_obj::field(s,HX_("toString",ac,d0,6e,38));
HXLINE( 149)			bool _hx_tmp;
HXDLIN( 149)			if (::hx::IsNotNull( custom )) {
HXLINE( 149)				_hx_tmp = ::Reflect_obj::isFunction(custom);
            			}
            			else {
HXLINE( 149)				_hx_tmp = false;
            			}
HXDLIN( 149)			if (_hx_tmp) {
HXLINE( 150)				return ::Std_obj::string(::Reflect_obj::callMethod(s,custom,::cpp::VirtualArray_obj::__new(0)));
            			}
HXLINE( 152)			 ::Dynamic _hx_tmp1;
HXDLIN( 152)			if (::Std_obj::isOfType(s,::hx::ClassOf< ::hxscript::types::AbstractValue >())) {
HXLINE( 152)				_hx_tmp1 = s->__Field(HX_("__a",41,69,48,00),::hx::paccDynamic);
            			}
            			else {
HXLINE( 152)				_hx_tmp1 = s;
            			}
HXDLIN( 152)			return ::Std_obj::string(_hx_tmp1);
            		}
HXLINE( 155)		return ::Std_obj::string(s);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(StdProxy_obj,string,return )


StdProxy_obj::StdProxy_obj()
{
}

bool StdProxy_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"string") ) { outValue = string_dyn(); return true; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"matchesScripted") ) { outValue = matchesScripted_dyn(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *StdProxy_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *StdProxy_obj_sStaticStorageInfo = 0;
#endif

::hx::Class StdProxy_obj::__mClass;

static ::String StdProxy_obj_sStaticFields[] = {
	HX_("matchesScripted",3d,23,89,29),
	HX_("string",d1,28,30,11),
	::String(null())
};

void StdProxy_obj::__register()
{
	StdProxy_obj _hx_dummy;
	StdProxy_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.proxy.StdProxy",de,4a,a9,c9);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &StdProxy_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(StdProxy_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< StdProxy_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = StdProxy_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = StdProxy_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace hxscript
} // end namespace proxy
