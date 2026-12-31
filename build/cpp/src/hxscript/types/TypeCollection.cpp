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
#ifndef INCLUDED_haxe_Unserializer
#include <haxe/Unserializer.h>
#endif
#ifndef INCLUDED_haxe_ds_StringMap
#include <haxe/ds/StringMap.h>
#endif
#ifndef INCLUDED_haxe_rtti_Meta
#include <haxe/rtti/Meta.h>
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
#ifndef INCLUDED_hxscript_macro_Index
#include <hxscript/macro/Index.h>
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
#ifndef INCLUDED_hxscript_types_IScriptedType
#include <hxscript/types/IScriptedType.h>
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

HX_DEFINE_STACK_FRAME(_hx_pos_c6b0e1d4761fdf45_92_new,"hxscript.types.TypeCollection","new",0x55a49952,"hxscript.types.TypeCollection.new","hxscript/types/TypeCollection.hx",92,0xb388455c)
HX_LOCAL_STACK_FRAME(_hx_pos_c6b0e1d4761fdf45_152_compilePath,"hxscript.types.TypeCollection","compilePath",0xce3377aa,"hxscript.types.TypeCollection.compilePath","hxscript/types/TypeCollection.hx",152,0xb388455c)
HX_LOCAL_STACK_FRAME(_hx_pos_c6b0e1d4761fdf45_165_fullPath,"hxscript.types.TypeCollection","fullPath",0xe99cf8a2,"hxscript.types.TypeCollection.fullPath","hxscript/types/TypeCollection.hx",165,0xb388455c)
HX_LOCAL_STACK_FRAME(_hx_pos_c6b0e1d4761fdf45_175_resolve,"hxscript.types.TypeCollection","resolve",0x1fad3cde,"hxscript.types.TypeCollection.resolve","hxscript/types/TypeCollection.hx",175,0xb388455c)
HX_LOCAL_STACK_FRAME(_hx_pos_c6b0e1d4761fdf45_81_boot,"hxscript.types.TypeCollection","boot",0x927a8f00,"hxscript.types.TypeCollection.boot","hxscript/types/TypeCollection.hx",81,0xb388455c)
namespace hxscript{
namespace types{

void TypeCollection_obj::__construct( ::Dynamic map){
            	HX_STACKFRAME(&_hx_pos_c6b0e1d4761fdf45_92_new)
HXDLIN(  92)		this->types = map;
            	}

Dynamic TypeCollection_obj::__CreateEmpty() { return new TypeCollection_obj; }

void *TypeCollection_obj::_hx_vtable = 0;

Dynamic TypeCollection_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< TypeCollection_obj > _hx_result = new TypeCollection_obj();
	_hx_result->__construct(inArgs[0]);
	return _hx_result;
}

bool TypeCollection_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x01c1eaf2;
}

 ::hxscript::types::TypeCollection TypeCollection_obj::main;

::String TypeCollection_obj::compilePath( ::Dynamic info){
            	HX_STACKFRAME(&_hx_pos_c6b0e1d4761fdf45_152_compilePath)
HXLINE( 153)		::Array< ::String > typePath = ( (::Array< ::String >)(info->__Field(HX_("pack",d9,d6,51,4a),::hx::paccDynamic)) )->copy();
HXLINE( 154)		typePath->push( ::Dynamic(info->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)));
HXLINE( 155)		return typePath->join(HX_(".",2e,00,00,00));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(TypeCollection_obj,compilePath,return )

::String TypeCollection_obj::fullPath( ::Dynamic info){
            	HX_STACKFRAME(&_hx_pos_c6b0e1d4761fdf45_165_fullPath)
HXDLIN( 165)		::String _hx_tmp;
HXDLIN( 165)		if ((( (::String)(info->__Field(HX_("module",ac,34,d3,c0),::hx::paccDynamic)) ).length > 0)) {
HXDLIN( 165)			_hx_tmp = HX_(".",2e,00,00,00);
            		}
            		else {
HXDLIN( 165)			_hx_tmp = HX_("",00,00,00,00);
            		}
HXDLIN( 165)		return ( (::String)(((info->__Field(HX_("module",ac,34,d3,c0),::hx::paccDynamic) + _hx_tmp) + info->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic))) );
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(TypeCollection_obj,fullPath,return )

 ::Dynamic TypeCollection_obj::resolve( ::Dynamic info, ::hxscript::Environment env){
            	HX_STACKFRAME(&_hx_pos_c6b0e1d4761fdf45_175_resolve)
HXLINE( 176)		if (::hx::IsNotNull( info->__Field(HX_("typedefType",a5,57,af,b5),::hx::paccDynamic) )) {
HXLINE( 177)			return ::hxscript::types::TypeTools_obj::resolve(::hxscript::types::TypeCollection_obj::compilePath(info->__Field(HX_("typedefType",a5,57,af,b5),::hx::paccDynamic)),env);
            		}
HXLINE( 185)		if (::hx::IsEq( info->__Field(HX_("kind",54,e1,09,47),::hx::paccDynamic),HX_("enum",01,6b,16,43) )) {
HXLINE( 186)			::String name = ::hxscript::types::TypeCollection_obj::compilePath(info);
HXDLIN( 186)			 ::hxscript::Environment tmp = ::hxscript::proxy::TypeProxy_obj::environment;
HXDLIN( 186)			 ::Dynamic t;
HXDLIN( 186)			if (::hx::IsNotNull( tmp )) {
HXLINE( 186)				t = tmp->resolve(name);
            			}
            			else {
HXLINE( 186)				t = null();
            			}
HXDLIN( 186)			 ::Dynamic found;
HXDLIN( 186)			bool found1;
HXDLIN( 186)			if (::hx::IsNotNull( t )) {
HXLINE( 186)				found1 = ::Std_obj::isOfType(t,::hx::ClassOf< ::hxscript::types::ScriptedEnum >());
            			}
            			else {
HXLINE( 186)				found1 = false;
            			}
HXDLIN( 186)			if (found1) {
HXLINE( 186)				found = t;
            			}
            			else {
HXLINE( 186)				t = ::Type_obj::resolveEnum(name);
HXDLIN( 186)				if (::hx::IsNull( t )) {
HXLINE( 186)					found = null();
            				}
            				else {
HXLINE( 186)					 ::Dynamic tmp1 = ::hxscript::Config_obj::typeProxy->get(name);
HXDLIN( 186)					 ::Dynamic found2;
HXDLIN( 186)					if (::hx::IsNotNull( tmp1 )) {
HXLINE( 186)						found2 = tmp1;
            					}
            					else {
HXLINE( 186)						found2 = t;
            					}
HXDLIN( 186)					found = ::hxscript::ConfigUtil_obj::assertBlacklisted(found2);
            				}
            			}
HXLINE( 187)			if (::hx::IsNotNull( found )) {
HXLINE( 188)				return found;
            			}
            		}
HXLINE( 191)		return ::hxscript::types::TypeTools_obj::resolve(::hxscript::types::TypeCollection_obj::compilePath(info),env);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(TypeCollection_obj,resolve,return )


TypeCollection_obj::TypeCollection_obj()
{
}

void TypeCollection_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(TypeCollection);
	HX_MARK_MEMBER_NAME(types,"types");
	HX_MARK_END_CLASS();
}

void TypeCollection_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(types,"types");
}

::hx::Val TypeCollection_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"types") ) { return ::hx::Val( types ); }
	}
	return super::__Field(inName,inCallProp);
}

bool TypeCollection_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"main") ) { outValue = ( main ); return true; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"resolve") ) { outValue = resolve_dyn(); return true; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"fullPath") ) { outValue = fullPath_dyn(); return true; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"compilePath") ) { outValue = compilePath_dyn(); return true; }
	}
	return false;
}

::hx::Val TypeCollection_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"types") ) { types=inValue.Cast<  ::Dynamic >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

bool TypeCollection_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"main") ) { main=ioValue.Cast<  ::hxscript::types::TypeCollection >(); return true; }
	}
	return false;
}

void TypeCollection_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("types",79,70,cb,1a));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo TypeCollection_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(TypeCollection_obj,types),HX_("types",79,70,cb,1a)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo TypeCollection_obj_sStaticStorageInfo[] = {
	{::hx::fsObject /*  ::hxscript::types::TypeCollection */ ,(void *) &TypeCollection_obj::main,HX_("main",39,38,56,48)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static ::String TypeCollection_obj_sMemberFields[] = {
	HX_("types",79,70,cb,1a),
	::String(null()) };

static void TypeCollection_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(TypeCollection_obj::main,"main");
};

#ifdef HXCPP_VISIT_ALLOCS
static void TypeCollection_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(TypeCollection_obj::main,"main");
};

#endif

::hx::Class TypeCollection_obj::__mClass;

static ::String TypeCollection_obj_sStaticFields[] = {
	HX_("main",39,38,56,48),
	HX_("compilePath",b8,6c,a5,a6),
	HX_("fullPath",d4,6e,65,5e),
	HX_("resolve",ec,12,60,67),
	::String(null())
};

void TypeCollection_obj::__register()
{
	TypeCollection_obj _hx_dummy;
	TypeCollection_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.types.TypeCollection",60,48,2d,fc);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &TypeCollection_obj::__GetStatic;
	__mClass->mSetStaticField = &TypeCollection_obj::__SetStatic;
	__mClass->mMarkFunc = TypeCollection_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(TypeCollection_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(TypeCollection_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< TypeCollection_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = TypeCollection_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = TypeCollection_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = TypeCollection_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void TypeCollection_obj::__boot()
{
{
            		HX_BEGIN_LOCAL_FUNC_S0(::hx::LocalFunc,_hx_Closure_0) HXARGC(0)
            		 ::hxscript::types::TypeCollection _hx_run(){
            			HX_GC_STACKFRAME(&_hx_pos_c6b0e1d4761fdf45_81_boot)
HXLINE( 208)			::Array< ::Dynamic> meta = ( (::Array< ::Dynamic>)(::haxe::Unserializer_obj::run(( (::String)( ::Dynamic(::haxe::rtti::Meta_obj::getType(::hx::ClassOf< ::hxscript::macro::Index >())->__Field(HX_("typed",6a,70,cb,1a),::hx::paccDynamic))->__GetItem(0)) ))) );
HXLINE( 210)			 ::Dynamic map =  ::Dynamic(::hx::Anon_obj::Create(5)
            				->setFixed(0,HX_("byModule",e3,79,5c,82), ::haxe::ds::StringMap_obj::__alloc( HX_CTX ))
            				->setFixed(1,HX_("byPackage",6f,76,44,d8), ::haxe::ds::StringMap_obj::__alloc( HX_CTX ))
            				->setFixed(2,HX_("all",21,f9,49,00),::Array_obj< ::Dynamic>::__new(0))
            				->setFixed(3,HX_("byPath",1c,9f,a0,0f), ::haxe::ds::StringMap_obj::__alloc( HX_CTX ))
            				->setFixed(4,HX_("byCompilePath",21,e0,02,52), ::haxe::ds::StringMap_obj::__alloc( HX_CTX )));
HXLINE( 218)			{
HXLINE( 218)				int _g = 0;
HXDLIN( 218)				while((_g < meta->length)){
HXLINE( 218)					 ::Dynamic info = meta->__get(_g);
HXDLIN( 218)					_g = (_g + 1);
HXLINE( 219)					::Array< ::String > tp = ( (::Array< ::String >)(info->__Field(HX_("pack",d9,d6,51,4a),::hx::paccDynamic)) )->copy();
HXLINE( 220)					tp->push( ::Dynamic(info->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)));
HXLINE( 221)					::String packPath = ( (::Array< ::String >)(info->__Field(HX_("pack",d9,d6,51,4a),::hx::paccDynamic)) )->join(HX_(".",2e,00,00,00));
HXLINE( 223)					( (::Array< ::Dynamic>)(map->__Field(HX_("all",21,f9,49,00),::hx::paccDynamic)) )->push(info);
HXLINE( 225)					{
HXLINE( 225)						::Dynamic this1 =  ::Dynamic(map->__Field(HX_("byCompilePath",21,e0,02,52),::hx::paccDynamic));
HXDLIN( 225)						( ( ::haxe::ds::StringMap)(this1) )->set(tp->join(HX_(".",2e,00,00,00)),::Array_obj< ::Dynamic>::__new(1)->init(0,info));
            					}
HXLINE( 226)					{
HXLINE( 226)						::String k;
HXDLIN( 226)						if ((( (::String)(info->__Field(HX_("module",ac,34,d3,c0),::hx::paccDynamic)) ).length == 0)) {
HXLINE( 226)							k = HX_("",00,00,00,00);
            						}
            						else {
HXLINE( 226)							k = HX_(".",2e,00,00,00);
            						}
HXDLIN( 226)						( ( ::haxe::ds::StringMap)( ::Dynamic(map->__Field(HX_("byPath",1c,9f,a0,0f),::hx::paccDynamic))) )->set(( (::String)(((info->__Field(HX_("module",ac,34,d3,c0),::hx::paccDynamic) + k) + info->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic))) ),::Array_obj< ::Dynamic>::__new(1)->init(0,info));
            					}
HXLINE( 228)					{
HXLINE( 228)						::Dynamic this2 =  ::Dynamic(map->__Field(HX_("byModule",e3,79,5c,82),::hx::paccDynamic));
HXDLIN( 228)						::String k1 = ( (::String)(info->__Field(HX_("module",ac,34,d3,c0),::hx::paccDynamic)) );
HXDLIN( 228)						::Array< ::Dynamic> v;
HXDLIN( 228)						if (::hx::IsNotNull( ( ( ::haxe::ds::StringMap)( ::Dynamic(map->__Field(HX_("byModule",e3,79,5c,82),::hx::paccDynamic))) )->get( ::Dynamic(info->__Field(HX_("module",ac,34,d3,c0),::hx::paccDynamic))) )) {
HXLINE( 228)							v = ( (::Array< ::Dynamic>)(( ( ::haxe::ds::StringMap)( ::Dynamic(map->__Field(HX_("byModule",e3,79,5c,82),::hx::paccDynamic))) )->get( ::Dynamic(info->__Field(HX_("module",ac,34,d3,c0),::hx::paccDynamic)))) );
            						}
            						else {
HXLINE( 228)							v = ::Array_obj< ::Dynamic>::__new();
            						}
HXDLIN( 228)						( ( ::haxe::ds::StringMap)(this2) )->set(k1,v);
            					}
HXLINE( 229)					{
HXLINE( 229)						::Dynamic this3 =  ::Dynamic(map->__Field(HX_("byPackage",6f,76,44,d8),::hx::paccDynamic));
HXDLIN( 229)						::Array< ::Dynamic> v1;
HXDLIN( 229)						if (::hx::IsNotNull( ( ( ::haxe::ds::StringMap)( ::Dynamic(map->__Field(HX_("byPackage",6f,76,44,d8),::hx::paccDynamic))) )->get(packPath) )) {
HXLINE( 229)							v1 = ( (::Array< ::Dynamic>)(( ( ::haxe::ds::StringMap)( ::Dynamic(map->__Field(HX_("byPackage",6f,76,44,d8),::hx::paccDynamic))) )->get(packPath)) );
            						}
            						else {
HXLINE( 229)							v1 = ::Array_obj< ::Dynamic>::__new();
            						}
HXDLIN( 229)						( ( ::haxe::ds::StringMap)(this3) )->set(packPath,v1);
            					}
HXLINE( 231)					( (::Array< ::Dynamic>)(( ( ::haxe::ds::StringMap)( ::Dynamic(map->__Field(HX_("byModule",e3,79,5c,82),::hx::paccDynamic))) )->get( ::Dynamic(info->__Field(HX_("module",ac,34,d3,c0),::hx::paccDynamic)))) )->push(info);
HXLINE( 232)					( (::Array< ::Dynamic>)(( ( ::haxe::ds::StringMap)( ::Dynamic(map->__Field(HX_("byPackage",6f,76,44,d8),::hx::paccDynamic))) )->get(packPath)) )->push(info);
            				}
            			}
HXLINE(  81)			return  ::hxscript::types::TypeCollection_obj::__alloc( HX_CTX ,map);
            		}
            		HX_END_LOCAL_FUNC0(return)

            	HX_STACKFRAME(&_hx_pos_c6b0e1d4761fdf45_81_boot)
HXDLIN(  81)		main = ( ( ::hxscript::types::TypeCollection)( ::Dynamic(new _hx_Closure_0())()) );
            	}
}

} // end namespace hxscript
} // end namespace types
