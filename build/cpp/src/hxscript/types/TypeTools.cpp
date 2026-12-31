// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_Type
#include <Type.h>
#endif
#ifndef INCLUDED_haxe_IMap
#include <haxe/IMap.h>
#endif
#ifndef INCLUDED_haxe_ds_StringMap
#include <haxe/ds/StringMap.h>
#endif
#ifndef INCLUDED_hxscript_Config
#include <hxscript/Config.h>
#endif
#ifndef INCLUDED_hxscript_ConfigUtil
#include <hxscript/ConfigUtil.h>
#endif
#ifndef INCLUDED_hxscript_Environment
#include <hxscript/Environment.h>
#endif
#ifndef INCLUDED_hxscript_proxy_ICustomClassType
#include <hxscript/proxy/ICustomClassType.h>
#endif
#ifndef INCLUDED_hxscript_proxy_ICustomEnumType
#include <hxscript/proxy/ICustomEnumType.h>
#endif
#ifndef INCLUDED_hxscript_proxy_ICustomReflection
#include <hxscript/proxy/ICustomReflection.h>
#endif
#ifndef INCLUDED_hxscript_proxy_ICustomType
#include <hxscript/proxy/ICustomType.h>
#endif
#ifndef INCLUDED_hxscript_proxy_TypeProxy
#include <hxscript/proxy/TypeProxy.h>
#endif
#ifndef INCLUDED_hxscript_types_AbstractTools
#include <hxscript/types/AbstractTools.h>
#endif
#ifndef INCLUDED_hxscript_types_IScriptedType
#include <hxscript/types/IScriptedType.h>
#endif
#ifndef INCLUDED_hxscript_types_ScriptedClass
#include <hxscript/types/ScriptedClass.h>
#endif
#ifndef INCLUDED_hxscript_types_ScriptedEnum
#include <hxscript/types/ScriptedEnum.h>
#endif
#ifndef INCLUDED_hxscript_types_TypeCollection
#include <hxscript/types/TypeCollection.h>
#endif
#ifndef INCLUDED_hxscript_types_TypeTools
#include <hxscript/types/TypeTools.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_3d640ad0094e8a96_44_isEnumType,"hxscript.types.TypeTools","isEnumType",0x444b1b5a,"hxscript.types.TypeTools.isEnumType","hxscript/types/TypeTools.hx",44,0xb7badac7)
HX_LOCAL_STACK_FRAME(_hx_pos_3d640ad0094e8a96_87_resolve,"hxscript.types.TypeTools","resolve",0x2ce76cd7,"hxscript.types.TypeTools.resolve","hxscript/types/TypeTools.hx",87,0xb7badac7)
namespace hxscript{
namespace types{

void TypeTools_obj::__construct() { }

Dynamic TypeTools_obj::__CreateEmpty() { return new TypeTools_obj; }

void *TypeTools_obj::_hx_vtable = 0;

Dynamic TypeTools_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< TypeTools_obj > _hx_result = new TypeTools_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool TypeTools_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x3547cc6b;
}

bool TypeTools_obj::isEnumType( ::Dynamic v){
            	HX_STACKFRAME(&_hx_pos_3d640ad0094e8a96_44_isEnumType)
HXLINE(  45)		if (::hx::IsNull( v )) {
HXLINE(  46)			return false;
            		}
HXLINE(  49)		::String name = ::Type_obj::getClassName(v);
HXLINE(  50)		if (::hx::IsNotNull( name )) {
HXLINE(  50)			return ::hx::IsNotNull( ::Type_obj::resolveEnum(name) );
            		}
            		else {
HXLINE(  50)			return false;
            		}
HXDLIN(  50)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(TypeTools_obj,isEnumType,return )

 ::Dynamic TypeTools_obj::resolve(::String path, ::hxscript::Environment env){
            	HX_STACKFRAME(&_hx_pos_3d640ad0094e8a96_87_resolve)
HXLINE(  88)		int hops = 0;
HXLINE(  90)		while((hops < 8)){
HXLINE(  91)			::Array< ::Dynamic> info;
HXDLIN(  91)			 ::hxscript::types::TypeCollection _this = ::hxscript::types::TypeCollection_obj::main;
HXDLIN(  91)			::Array< ::Dynamic> t = ( (::Array< ::Dynamic>)(( ( ::haxe::ds::StringMap)( ::Dynamic(_this->types->__Field(HX_("byPath",1c,9f,a0,0f),::hx::paccDynamic))) )->get(path)) );
HXDLIN(  91)			::Array< ::Dynamic> tmp;
HXDLIN(  91)			bool tmp1;
HXDLIN(  91)			if (::hx::IsNull( t )) {
HXLINE(  91)				tmp1 = true;
            			}
            			else {
HXLINE(  91)				tmp1 = false;
            			}
HXDLIN(  91)			if (tmp1) {
HXLINE(  91)				int at = path.lastIndexOf(HX_(".",2e,00,00,00),null());
HXDLIN(  91)				::String name;
HXDLIN(  91)				if ((at < 0)) {
HXLINE(  91)					name = (HX_(".",2e,00,00,00) + path);
            				}
            				else {
HXLINE(  91)					name = path.substring(at,null());
            				}
HXDLIN(  91)				tmp = ( (::Array< ::Dynamic>)(( ( ::haxe::ds::StringMap)( ::Dynamic(_this->types->__Field(HX_("byPath",1c,9f,a0,0f),::hx::paccDynamic))) )->get((path + name))) );
            			}
            			else {
HXLINE(  91)				tmp = t;
            			}
HXDLIN(  91)			::Array< ::Dynamic> tmp2;
HXDLIN(  91)			if (::hx::IsNotNull( tmp )) {
HXLINE(  91)				tmp2 = tmp;
            			}
            			else {
HXLINE(  91)				tmp2 = ( (::Array< ::Dynamic>)(( ( ::haxe::ds::StringMap)( ::Dynamic(::hxscript::types::TypeCollection_obj::main->types->__Field(HX_("byCompilePath",21,e0,02,52),::hx::paccDynamic))) )->get(path)) );
            			}
HXDLIN(  91)			if (::hx::IsNotNull( tmp2 )) {
HXLINE(  91)				info = tmp2;
            			}
            			else {
HXLINE(  91)				if (::hx::IsNotNull( env )) {
HXLINE(  91)					 ::hxscript::types::TypeCollection _this1 = env->types;
HXDLIN(  91)					::Array< ::Dynamic> t1 = ( (::Array< ::Dynamic>)(( ( ::haxe::ds::StringMap)( ::Dynamic(_this1->types->__Field(HX_("byPath",1c,9f,a0,0f),::hx::paccDynamic))) )->get(path)) );
HXDLIN(  91)					bool info1;
HXDLIN(  91)					if (::hx::IsNull( t1 )) {
HXLINE(  91)						info1 = true;
            					}
            					else {
HXLINE(  91)						info1 = false;
            					}
HXDLIN(  91)					if (info1) {
HXLINE(  91)						int at1 = path.lastIndexOf(HX_(".",2e,00,00,00),null());
HXDLIN(  91)						::String name1;
HXDLIN(  91)						if ((at1 < 0)) {
HXLINE(  91)							name1 = (HX_(".",2e,00,00,00) + path);
            						}
            						else {
HXLINE(  91)							name1 = path.substring(at1,null());
            						}
HXDLIN(  91)						info = ( (::Array< ::Dynamic>)(( ( ::haxe::ds::StringMap)( ::Dynamic(_this1->types->__Field(HX_("byPath",1c,9f,a0,0f),::hx::paccDynamic))) )->get((path + name1))) );
            					}
            					else {
HXLINE(  91)						info = t1;
            					}
            				}
            				else {
HXLINE(  91)					info = null();
            				}
            			}
HXLINE(  92)			if (::hx::IsNull( info )) {
HXLINE(  93)				goto _hx_goto_1;
            			}
HXLINE(  95)			 ::Dynamic found = info->__get(0);
HXLINE(  96)			 ::Dynamic tmp3 = found->__Field(HX_("typedefType",a5,57,af,b5),::hx::paccDynamic);
HXDLIN(  96)			 ::Dynamic next;
HXDLIN(  96)			if (::hx::IsNotNull( tmp3 )) {
HXLINE(  96)				next = tmp3;
            			}
            			else {
HXLINE(  96)				next = found;
            			}
HXDLIN(  96)			::String next1 = ::hxscript::types::TypeCollection_obj::compilePath(next);
HXLINE(  97)			bool _hx_tmp;
HXDLIN(  97)			if (::hx::IsNotNull( found->__Field(HX_("typedefType",a5,57,af,b5),::hx::paccDynamic) )) {
HXLINE(  97)				_hx_tmp = (next1 == path);
            			}
            			else {
HXLINE(  97)				_hx_tmp = true;
            			}
HXDLIN(  97)			if (_hx_tmp) {
HXLINE(  98)				path = next1;
HXLINE(  99)				goto _hx_goto_1;
            			}
HXLINE( 102)			path = next1;
HXLINE( 103)			hops = (hops + 1);
            		}
            		_hx_goto_1:;
HXLINE( 106)		 ::Dynamic type;
HXDLIN( 106)		if (::hx::IsNotNull( env )) {
HXLINE( 106)			type = env->resolve(path);
            		}
            		else {
HXLINE( 106)			type = null();
            		}
HXLINE( 107)		if (::hx::IsNull( type )) {
HXLINE( 107)			type = ::hxscript::types::AbstractTools_obj::resolve(path);
            		}
HXLINE( 109)		if (::hx::IsNotNull( type )) {
HXLINE( 110)			return type;
            		}
HXLINE( 121)		 ::hxscript::Environment tmp4 = ::hxscript::proxy::TypeProxy_obj::environment;
HXDLIN( 121)		 ::Dynamic t2;
HXDLIN( 121)		if (::hx::IsNotNull( tmp4 )) {
HXLINE( 121)			t2 = tmp4->resolve(path);
            		}
            		else {
HXLINE( 121)			t2 = null();
            		}
HXDLIN( 121)		 ::Dynamic asClass;
HXDLIN( 121)		bool asClass1;
HXDLIN( 121)		if (::hx::IsNotNull( t2 )) {
HXLINE( 121)			asClass1 = ::Std_obj::isOfType(t2,::hx::ClassOf< ::hxscript::types::ScriptedClass >());
            		}
            		else {
HXLINE( 121)			asClass1 = false;
            		}
HXDLIN( 121)		if (asClass1) {
HXLINE( 121)			asClass = t2;
            		}
            		else {
HXLINE( 121)			t2 = ::Type_obj::resolveClass(path);
HXDLIN( 121)			if (::hx::IsNull( t2 )) {
HXLINE( 121)				asClass = null();
            			}
            			else {
HXLINE( 121)				 ::Dynamic tmp5 = ::hxscript::Config_obj::typeProxy->get(path);
HXDLIN( 121)				 ::Dynamic asClass2;
HXDLIN( 121)				if (::hx::IsNotNull( tmp5 )) {
HXLINE( 121)					asClass2 = tmp5;
            				}
            				else {
HXLINE( 121)					asClass2 = t2;
            				}
HXDLIN( 121)				asClass = ::hxscript::ConfigUtil_obj::assertBlacklisted(asClass2);
            			}
            		}
HXLINE( 123)		bool _hx_tmp1;
HXDLIN( 123)		if (::hx::IsNotNull( asClass )) {
HXLINE( 123)			_hx_tmp1 = ::Std_obj::isOfType(asClass,::hx::ClassOf< ::hx::Class >());
            		}
            		else {
HXLINE( 123)			_hx_tmp1 = false;
            		}
HXDLIN( 123)		if (_hx_tmp1) {
HXLINE( 124)			return asClass;
            		}
HXLINE( 126)		 ::hxscript::Environment tmp6 = ::hxscript::proxy::TypeProxy_obj::environment;
HXDLIN( 126)		 ::Dynamic t3;
HXDLIN( 126)		if (::hx::IsNotNull( tmp6 )) {
HXLINE( 126)			t3 = tmp6->resolve(path);
            		}
            		else {
HXLINE( 126)			t3 = null();
            		}
HXDLIN( 126)		 ::Dynamic asEnum;
HXDLIN( 126)		bool asEnum1;
HXDLIN( 126)		if (::hx::IsNotNull( t3 )) {
HXLINE( 126)			asEnum1 = ::Std_obj::isOfType(t3,::hx::ClassOf< ::hxscript::types::ScriptedEnum >());
            		}
            		else {
HXLINE( 126)			asEnum1 = false;
            		}
HXDLIN( 126)		if (asEnum1) {
HXLINE( 126)			asEnum = t3;
            		}
            		else {
HXLINE( 126)			t3 = ::Type_obj::resolveEnum(path);
HXDLIN( 126)			if (::hx::IsNull( t3 )) {
HXLINE( 126)				asEnum = null();
            			}
            			else {
HXLINE( 126)				 ::Dynamic tmp7 = ::hxscript::Config_obj::typeProxy->get(path);
HXDLIN( 126)				 ::Dynamic asEnum2;
HXDLIN( 126)				if (::hx::IsNotNull( tmp7 )) {
HXLINE( 126)					asEnum2 = tmp7;
            				}
            				else {
HXLINE( 126)					asEnum2 = t3;
            				}
HXDLIN( 126)				asEnum = ::hxscript::ConfigUtil_obj::assertBlacklisted(asEnum2);
            			}
            		}
HXLINE( 128)		if (::hx::IsNotNull( asEnum )) {
HXLINE( 128)			return asEnum;
            		}
            		else {
HXLINE( 128)			return asClass;
            		}
HXDLIN( 128)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(TypeTools_obj,resolve,return )


TypeTools_obj::TypeTools_obj()
{
}

bool TypeTools_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 7:
		if (HX_FIELD_EQ(inName,"resolve") ) { outValue = resolve_dyn(); return true; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"isEnumType") ) { outValue = isEnumType_dyn(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *TypeTools_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *TypeTools_obj_sStaticStorageInfo = 0;
#endif

::hx::Class TypeTools_obj::__mClass;

static ::String TypeTools_obj_sStaticFields[] = {
	HX_("isEnumType",65,b0,1f,ac),
	HX_("resolve",ec,12,60,67),
	::String(null())
};

void TypeTools_obj::__register()
{
	TypeTools_obj _hx_dummy;
	TypeTools_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.types.TypeTools",59,57,da,b3);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &TypeTools_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(TypeTools_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< TypeTools_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = TypeTools_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = TypeTools_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace hxscript
} // end namespace types
