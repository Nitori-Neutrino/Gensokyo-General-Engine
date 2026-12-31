// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_haxe_IMap
#include <haxe/IMap.h>
#endif
#ifndef INCLUDED_haxe_ds_StringMap
#include <haxe/ds/StringMap.h>
#endif
#ifndef INCLUDED_hxscript_Environment
#include <hxscript/Environment.h>
#endif
#ifndef INCLUDED_hxscript_Module
#include <hxscript/Module.h>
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
#ifndef INCLUDED_hxscript_setup_Boot
#include <hxscript/setup/Boot.h>
#endif
#ifndef INCLUDED_hxscript_types_IScriptedType
#include <hxscript/types/IScriptedType.h>
#endif
#ifndef INCLUDED_hxscript_types_ScriptedEnum
#include <hxscript/types/ScriptedEnum.h>
#endif
#ifndef INCLUDED_hxscript_types_ScriptedInterface
#include <hxscript/types/ScriptedInterface.h>
#endif
#ifndef INCLUDED_hxscript_types_ScriptedTypedef
#include <hxscript/types/ScriptedTypedef.h>
#endif
#ifndef INCLUDED_hxscript_types_TypeCollection
#include <hxscript/types/TypeCollection.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_542c9f7f99558fb8_15_new,"hxscript.Environment","new",0xc78c78d2,"hxscript.Environment.new","hxscript/Environment.hx",15,0xb3b9a69f)
HX_LOCAL_STACK_FRAME(_hx_pos_542c9f7f99558fb8_98_addModule,"hxscript.Environment","addModule",0x14acf39f,"hxscript.Environment.addModule","hxscript/Environment.hx",98,0xb3b9a69f)
HX_LOCAL_STACK_FRAME(_hx_pos_542c9f7f99558fb8_122_resolve,"hxscript.Environment","resolve",0x1fbadc5e,"hxscript.Environment.resolve","hxscript/Environment.hx",122,0xb3b9a69f)
HX_LOCAL_STACK_FRAME(_hx_pos_542c9f7f99558fb8_136_start,"hxscript.Environment","start",0x09149d54,"hxscript.Environment.start","hxscript/Environment.hx",136,0xb3b9a69f)
HX_LOCAL_STACK_FRAME(_hx_pos_542c9f7f99558fb8_187_rebuildTypes,"hxscript.Environment","rebuildTypes",0xdfd9992c,"hxscript.Environment.rebuildTypes","hxscript/Environment.hx",187,0xb3b9a69f)
HX_LOCAL_STACK_FRAME(_hx_pos_542c9f7f99558fb8_171_rebuildTypes,"hxscript.Environment","rebuildTypes",0xdfd9992c,"hxscript.Environment.rebuildTypes","hxscript/Environment.hx",171,0xb3b9a69f)
namespace hxscript{

void Environment_obj::__construct(::Array< ::Dynamic> modules){
            	HX_GC_STACKFRAME(&_hx_pos_542c9f7f99558fb8_15_new)
HXLINE(  32)		this->onInitialized = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  29)		this->importCache =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE(  23)		this->variables =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE(  17)		this->modules =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE(  82)		::hxscript::setup::Boot_obj::ensure();
HXLINE(  84)		if (::hx::IsNotNull( modules )) {
HXLINE(  85)			int _g = 0;
HXDLIN(  85)			while((_g < modules->length)){
HXLINE(  85)				 ::hxscript::Module module = modules->__get(_g).StaticCast<  ::hxscript::Module >();
HXDLIN(  85)				_g = (_g + 1);
HXLINE(  86)				{
HXLINE(  86)					::Dynamic this1 = this->modules;
HXDLIN(  86)					( ( ::haxe::ds::StringMap)(this1) )->set(module->get_path(),module);
            				}
            			}
            		}
HXLINE(  89)		this->rebuildTypes();
            	}

Dynamic Environment_obj::__CreateEmpty() { return new Environment_obj; }

void *Environment_obj::_hx_vtable = 0;

Dynamic Environment_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Environment_obj > _hx_result = new Environment_obj();
	_hx_result->__construct(inArgs[0]);
	return _hx_result;
}

bool Environment_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x07cc2054;
}

 ::hxscript::Module Environment_obj::addModule( ::hxscript::Module module){
            	HX_STACKFRAME(&_hx_pos_542c9f7f99558fb8_98_addModule)
HXLINE(  99)		{
HXLINE(  99)			::Dynamic this1 = this->modules;
HXDLIN(  99)			( ( ::haxe::ds::StringMap)(this1) )->set(module->get_path(),module);
            		}
HXLINE( 100)		this->rebuildTypes();
HXLINE( 101)		return module;
            	}


HX_DEFINE_DYNAMIC_FUNC1(Environment_obj,addModule,return )

::Dynamic Environment_obj::resolve(::String path){
            	HX_STACKFRAME(&_hx_pos_542c9f7f99558fb8_122_resolve)
HXLINE( 123)		{
HXLINE( 123)			 ::Dynamic module = this->modules->iterator();
HXDLIN( 123)			while(( (bool)(module->__Field(HX_("hasNext",6d,a5,46,18),::hx::paccDynamic)()) )){
HXLINE( 123)				 ::hxscript::Module module1 = ( ( ::hxscript::Module)(module->__Field(HX_("next",f3,84,02,49),::hx::paccDynamic)()) );
HXLINE( 124)				if (module1->types->exists(path)) {
HXLINE( 125)					return module1->types->get(path);
            				}
            			}
            		}
HXLINE( 128)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC1(Environment_obj,resolve,return )

void Environment_obj::start(){
            	HX_GC_STACKFRAME(&_hx_pos_542c9f7f99558fb8_136_start)
HXLINE( 137)		 ::haxe::ds::StringMap allTypes =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE( 139)		{
HXLINE( 139)			 ::Dynamic module = this->modules->iterator();
HXDLIN( 139)			while(( (bool)(module->__Field(HX_("hasNext",6d,a5,46,18),::hx::paccDynamic)()) )){
HXLINE( 140)				( ( ::hxscript::Module)(module->__Field(HX_("next",f3,84,02,49),::hx::paccDynamic)()) )->init(::hx::ObjectPtr<OBJ_>(this));
            			}
            		}
HXLINE( 142)		{
HXLINE( 142)			 ::Dynamic module1 = this->modules->iterator();
HXDLIN( 142)			while(( (bool)(module1->__Field(HX_("hasNext",6d,a5,46,18),::hx::paccDynamic)()) )){
HXLINE( 143)				( ( ::hxscript::Module)(module1->__Field(HX_("next",f3,84,02,49),::hx::paccDynamic)()) )->start(::hx::ObjectPtr<OBJ_>(this));
            			}
            		}
HXLINE( 145)		{
HXLINE( 145)			 ::Dynamic module2 = this->modules->iterator();
HXDLIN( 145)			while(( (bool)(module2->__Field(HX_("hasNext",6d,a5,46,18),::hx::paccDynamic)()) )){
HXLINE( 145)				 ::hxscript::Module module3 = ( ( ::hxscript::Module)(module2->__Field(HX_("next",f3,84,02,49),::hx::paccDynamic)()) );
HXLINE( 146)				module3->startTypes(::hx::ObjectPtr<OBJ_>(this));
HXLINE( 148)				{
HXLINE( 148)					::Dynamic this1 = module3->types;
HXDLIN( 148)					 ::Dynamic _g_keys = ::haxe::IMap_obj::keys(this1);
HXDLIN( 148)					while(( (bool)(_g_keys->__Field(HX_("hasNext",6d,a5,46,18),::hx::paccDynamic)()) )){
HXLINE( 148)						::String key = ( (::String)(_g_keys->__Field(HX_("next",f3,84,02,49),::hx::paccDynamic)()) );
HXLINE( 149)						allTypes->set(key,::haxe::IMap_obj::get(this1,key));
            					}
            				}
            			}
            		}
HXLINE( 152)		int i = this->onInitialized->length;
HXLINE( 153)		while(true){
HXLINE( 153)			i = (i - 1);
HXDLIN( 153)			if (!((i >= 0))) {
HXLINE( 153)				goto _hx_goto_9;
            			}
HXLINE( 154)			if (!(( (bool)(this->onInitialized->__get(i)(allTypes)) ))) {
HXLINE( 155)				this->onInitialized->remove(this->onInitialized->__get(i));
            			}
            		}
            		_hx_goto_9:;
            	}


HX_DEFINE_DYNAMIC_FUNC0(Environment_obj,start,(void))

 ::hxscript::types::TypeCollection Environment_obj::rebuildTypes(){
            		HX_BEGIN_LOCAL_FUNC_S1(::hx::LocalFunc,_hx_Closure_0, ::Dynamic,map) HXARGC(1)
            		void _hx_run( ::hxscript::Module module){
            			HX_GC_STACKFRAME(&_hx_pos_542c9f7f99558fb8_187_rebuildTypes)
HXLINE( 188)			::String pack = module->pack->join(HX_(".",2e,00,00,00));
HXLINE( 190)			{
HXLINE( 190)				 ::Dynamic type = module->types->iterator();
HXDLIN( 190)				while(( (bool)(type->__Field(HX_("hasNext",6d,a5,46,18),::hx::paccDynamic)()) )){
HXLINE( 190)					::Dynamic type1 = type->__Field(HX_("next",f3,84,02,49),::hx::paccDynamic)();
HXLINE( 191)					::String k = HX_("class",38,78,58,48);
HXLINE( 192)					bool isInterface = false;
HXLINE( 193)					bool structural = false;
HXLINE( 195)					if (::Std_obj::isOfType(type1,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE( 196)						k = HX_("enum",01,6b,16,43);
            					}
            					else {
HXLINE( 197)						if (::Std_obj::isOfType(type1,::hx::ClassOf< ::hxscript::types::ScriptedInterface >())) {
HXLINE( 198)							isInterface = true;
            						}
            						else {
HXLINE( 199)							if (::Std_obj::isOfType(type1,::hx::ClassOf< ::hxscript::types::ScriptedTypedef >())) {
HXLINE( 200)								k = HX_("typedef",4b,37,d8,f8);
HXLINE( 201)								structural = ::hx::TCast<  ::hxscript::types::ScriptedTypedef >::cast(type1)->structural;
            							}
            						}
            					}
HXLINE( 206)					::String info = module->get_path();
HXLINE( 204)					 ::Dynamic info1 =  ::Dynamic(::hx::Anon_obj::Create(6)
            						->setFixed(0,HX_("module",ac,34,d3,c0),info)
            						->setFixed(1,HX_("isInterface",6f,e8,5a,18),isInterface)
            						->setFixed(2,HX_("structural",5d,55,1a,1e),structural)
            						->setFixed(3,HX_("kind",54,e1,09,47),k)
            						->setFixed(4,HX_("name",4b,72,ff,48), ::Dynamic(type1->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)))
            						->setFixed(5,HX_("pack",d9,d6,51,4a), ::Dynamic(type1->__Field(HX_("pack",d9,d6,51,4a),::hx::paccDynamic))));
HXLINE( 213)					::Array< ::String > tp = ( (::Array< ::String >)(info1->__Field(HX_("pack",d9,d6,51,4a),::hx::paccDynamic)) )->copy();
HXLINE( 214)					tp->push( ::Dynamic(info1->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)));
HXLINE( 216)					( (::Array< ::Dynamic>)(map->__Field(HX_("all",21,f9,49,00),::hx::paccDynamic)) )->push(info1);
HXLINE( 218)					{
HXLINE( 218)						::Dynamic this1 =  ::Dynamic(map->__Field(HX_("byCompilePath",21,e0,02,52),::hx::paccDynamic));
HXDLIN( 218)						( ( ::haxe::ds::StringMap)(this1) )->set(tp->join(HX_(".",2e,00,00,00)),::Array_obj< ::Dynamic>::__new(1)->init(0,info1));
            					}
HXLINE( 219)					{
HXLINE( 219)						::String k1;
HXDLIN( 219)						if ((( (::String)(info1->__Field(HX_("module",ac,34,d3,c0),::hx::paccDynamic)) ).length == 0)) {
HXLINE( 219)							k1 = HX_("",00,00,00,00);
            						}
            						else {
HXLINE( 219)							k1 = HX_(".",2e,00,00,00);
            						}
HXDLIN( 219)						( ( ::haxe::ds::StringMap)( ::Dynamic(map->__Field(HX_("byPath",1c,9f,a0,0f),::hx::paccDynamic))) )->set(( (::String)(((info1->__Field(HX_("module",ac,34,d3,c0),::hx::paccDynamic) + k1) + info1->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic))) ),::Array_obj< ::Dynamic>::__new(1)->init(0,info1));
            					}
HXLINE( 221)					{
HXLINE( 221)						::Dynamic this2 =  ::Dynamic(map->__Field(HX_("byModule",e3,79,5c,82),::hx::paccDynamic));
HXDLIN( 221)						::String k2 = ( (::String)(info1->__Field(HX_("module",ac,34,d3,c0),::hx::paccDynamic)) );
HXDLIN( 221)						::Array< ::Dynamic> v;
HXDLIN( 221)						if (::hx::IsNotNull( ( ( ::haxe::ds::StringMap)( ::Dynamic(map->__Field(HX_("byModule",e3,79,5c,82),::hx::paccDynamic))) )->get( ::Dynamic(info1->__Field(HX_("module",ac,34,d3,c0),::hx::paccDynamic))) )) {
HXLINE( 221)							v = ( (::Array< ::Dynamic>)(( ( ::haxe::ds::StringMap)( ::Dynamic(map->__Field(HX_("byModule",e3,79,5c,82),::hx::paccDynamic))) )->get( ::Dynamic(info1->__Field(HX_("module",ac,34,d3,c0),::hx::paccDynamic)))) );
            						}
            						else {
HXLINE( 221)							v = ::Array_obj< ::Dynamic>::__new(0);
            						}
HXDLIN( 221)						( ( ::haxe::ds::StringMap)(this2) )->set(k2,v);
            					}
HXLINE( 222)					( (::Array< ::Dynamic>)(( ( ::haxe::ds::StringMap)( ::Dynamic(map->__Field(HX_("byModule",e3,79,5c,82),::hx::paccDynamic))) )->get( ::Dynamic(info1->__Field(HX_("module",ac,34,d3,c0),::hx::paccDynamic)))) )->push(info1);
HXLINE( 224)					{
HXLINE( 224)						::Dynamic this3 =  ::Dynamic(map->__Field(HX_("byPackage",6f,76,44,d8),::hx::paccDynamic));
HXDLIN( 224)						::Array< ::Dynamic> v1;
HXDLIN( 224)						if (::hx::IsNotNull( ( ( ::haxe::ds::StringMap)( ::Dynamic(map->__Field(HX_("byPackage",6f,76,44,d8),::hx::paccDynamic))) )->get(pack) )) {
HXLINE( 224)							v1 = ( (::Array< ::Dynamic>)(( ( ::haxe::ds::StringMap)( ::Dynamic(map->__Field(HX_("byPackage",6f,76,44,d8),::hx::paccDynamic))) )->get(pack)) );
            						}
            						else {
HXLINE( 224)							v1 = ::Array_obj< ::Dynamic>::__new(0);
            						}
HXDLIN( 224)						( ( ::haxe::ds::StringMap)(this3) )->set(pack,v1);
            					}
HXLINE( 225)					( (::Array< ::Dynamic>)(( ( ::haxe::ds::StringMap)( ::Dynamic(map->__Field(HX_("byPackage",6f,76,44,d8),::hx::paccDynamic))) )->get(pack)) )->push(info1);
            				}
            			}
            		}
            		HX_END_LOCAL_FUNC1((void))

            	HX_GC_STACKFRAME(&_hx_pos_542c9f7f99558fb8_171_rebuildTypes)
HXLINE( 172)		this->importCache->clear();
HXLINE( 174)		 ::Dynamic map =  ::Dynamic(::hx::Anon_obj::Create(5)
            			->setFixed(0,HX_("byModule",e3,79,5c,82), ::haxe::ds::StringMap_obj::__alloc( HX_CTX ))
            			->setFixed(1,HX_("byPackage",6f,76,44,d8), ::haxe::ds::StringMap_obj::__alloc( HX_CTX ))
            			->setFixed(2,HX_("all",21,f9,49,00),::Array_obj< ::Dynamic>::__new(0))
            			->setFixed(3,HX_("byPath",1c,9f,a0,0f), ::haxe::ds::StringMap_obj::__alloc( HX_CTX ))
            			->setFixed(4,HX_("byCompilePath",21,e0,02,52), ::haxe::ds::StringMap_obj::__alloc( HX_CTX )));
HXLINE( 187)		 ::Dynamic makeTypeInfo =  ::Dynamic(new _hx_Closure_0(map));
HXLINE( 229)		{
HXLINE( 229)			 ::Dynamic module = this->modules->iterator();
HXDLIN( 229)			while(( (bool)(module->__Field(HX_("hasNext",6d,a5,46,18),::hx::paccDynamic)()) )){
HXLINE( 229)				 ::hxscript::Module module1 = ( ( ::hxscript::Module)(module->__Field(HX_("next",f3,84,02,49),::hx::paccDynamic)()) );
HXLINE( 230)				makeTypeInfo(module1);
            			}
            		}
HXLINE( 232)		return (this->types =  ::hxscript::types::TypeCollection_obj::__alloc( HX_CTX ,map));
            	}


HX_DEFINE_DYNAMIC_FUNC0(Environment_obj,rebuildTypes,return )


::hx::ObjectPtr< Environment_obj > Environment_obj::__new(::Array< ::Dynamic> modules) {
	::hx::ObjectPtr< Environment_obj > __this = new Environment_obj();
	__this->__construct(modules);
	return __this;
}

::hx::ObjectPtr< Environment_obj > Environment_obj::__alloc(::hx::Ctx *_hx_ctx,::Array< ::Dynamic> modules) {
	Environment_obj *__this = (Environment_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Environment_obj), true, "hxscript.Environment"));
	*(void **)__this = Environment_obj::_hx_vtable;
	__this->__construct(modules);
	return __this;
}

Environment_obj::Environment_obj()
{
}

void Environment_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(Environment);
	HX_MARK_MEMBER_NAME(modules,"modules");
	HX_MARK_MEMBER_NAME(types,"types");
	HX_MARK_MEMBER_NAME(variables,"variables");
	HX_MARK_MEMBER_NAME(importCache,"importCache");
	HX_MARK_MEMBER_NAME(onInitialized,"onInitialized");
	HX_MARK_END_CLASS();
}

void Environment_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(modules,"modules");
	HX_VISIT_MEMBER_NAME(types,"types");
	HX_VISIT_MEMBER_NAME(variables,"variables");
	HX_VISIT_MEMBER_NAME(importCache,"importCache");
	HX_VISIT_MEMBER_NAME(onInitialized,"onInitialized");
}

::hx::Val Environment_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"types") ) { return ::hx::Val( types ); }
		if (HX_FIELD_EQ(inName,"start") ) { return ::hx::Val( start_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"modules") ) { return ::hx::Val( modules ); }
		if (HX_FIELD_EQ(inName,"resolve") ) { return ::hx::Val( resolve_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"variables") ) { return ::hx::Val( variables ); }
		if (HX_FIELD_EQ(inName,"addModule") ) { return ::hx::Val( addModule_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"importCache") ) { return ::hx::Val( importCache ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"rebuildTypes") ) { return ::hx::Val( rebuildTypes_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"onInitialized") ) { return ::hx::Val( onInitialized ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val Environment_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"types") ) { types=inValue.Cast<  ::hxscript::types::TypeCollection >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"modules") ) { modules=inValue.Cast<  ::haxe::ds::StringMap >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"variables") ) { variables=inValue.Cast<  ::haxe::ds::StringMap >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"importCache") ) { importCache=inValue.Cast<  ::haxe::ds::StringMap >(); return inValue; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"onInitialized") ) { onInitialized=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void Environment_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("modules",47,e2,fa,f7));
	outFields->push(HX_("types",79,70,cb,1a));
	outFields->push(HX_("variables",b7,e2,62,82));
	outFields->push(HX_("importCache",9d,3a,a3,8b));
	outFields->push(HX_("onInitialized",35,12,fa,99));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo Environment_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(int)offsetof(Environment_obj,modules),HX_("modules",47,e2,fa,f7)},
	{::hx::fsObject /*  ::hxscript::types::TypeCollection */ ,(int)offsetof(Environment_obj,types),HX_("types",79,70,cb,1a)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(int)offsetof(Environment_obj,variables),HX_("variables",b7,e2,62,82)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(int)offsetof(Environment_obj,importCache),HX_("importCache",9d,3a,a3,8b)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(Environment_obj,onInitialized),HX_("onInitialized",35,12,fa,99)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *Environment_obj_sStaticStorageInfo = 0;
#endif

static ::String Environment_obj_sMemberFields[] = {
	HX_("modules",47,e2,fa,f7),
	HX_("types",79,70,cb,1a),
	HX_("variables",b7,e2,62,82),
	HX_("importCache",9d,3a,a3,8b),
	HX_("onInitialized",35,12,fa,99),
	HX_("addModule",ad,69,f7,78),
	HX_("resolve",ec,12,60,67),
	HX_("start",62,74,0b,84),
	HX_("rebuildTypes",de,df,3d,ce),
	::String(null()) };

::hx::Class Environment_obj::__mClass;

void Environment_obj::__register()
{
	Environment_obj _hx_dummy;
	Environment_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.Environment",e0,67,cf,d5);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(Environment_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< Environment_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Environment_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Environment_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace hxscript
