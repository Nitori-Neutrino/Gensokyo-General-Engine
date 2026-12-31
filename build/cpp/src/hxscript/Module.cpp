// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_Reflect
#include <Reflect.h>
#endif
#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_Type
#include <Type.h>
#endif
#ifndef INCLUDED_haxe_Exception
#include <haxe/Exception.h>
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
#ifndef INCLUDED_hxscript_Environment
#include <hxscript/Environment.h>
#endif
#ifndef INCLUDED_hxscript_Module
#include <hxscript/Module.h>
#endif
#ifndef INCLUDED_hxscript_error_Phase
#include <hxscript/error/Phase.h>
#endif
#ifndef INCLUDED_hxscript_error_Sink
#include <hxscript/error/Sink.h>
#endif
#ifndef INCLUDED_hxscript_error_Sources
#include <hxscript/error/Sources.h>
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
#ifndef INCLUDED_hxscript_runtime_Bindings
#include <hxscript/runtime/Bindings.h>
#endif
#ifndef INCLUDED_hxscript_runtime_Globals
#include <hxscript/runtime/Globals.h>
#endif
#ifndef INCLUDED_hxscript_runtime_ImportModule
#include <hxscript/runtime/ImportModule.h>
#endif
#ifndef INCLUDED_hxscript_runtime_Interp
#include <hxscript/runtime/Interp.h>
#endif
#ifndef INCLUDED_hxscript_runtime_Reference
#include <hxscript/runtime/Reference.h>
#endif
#ifndef INCLUDED_hxscript_setup_Boot
#include <hxscript/setup/Boot.h>
#endif
#ifndef INCLUDED_hxscript_syntax_CType
#include <hxscript/syntax/CType.h>
#endif
#ifndef INCLUDED_hxscript_syntax_FieldAccess
#include <hxscript/syntax/FieldAccess.h>
#endif
#ifndef INCLUDED_hxscript_syntax_FieldKind
#include <hxscript/syntax/FieldKind.h>
#endif
#ifndef INCLUDED_hxscript_syntax_Lexer
#include <hxscript/syntax/Lexer.h>
#endif
#ifndef INCLUDED_hxscript_syntax_ModuleDeclDef
#include <hxscript/syntax/ModuleDeclDef.h>
#endif
#ifndef INCLUDED_hxscript_syntax_Parser
#include <hxscript/syntax/Parser.h>
#endif
#ifndef INCLUDED_hxscript_types_IScriptedType
#include <hxscript/types/IScriptedType.h>
#endif
#ifndef INCLUDED_hxscript_types_ScriptedAbstract
#include <hxscript/types/ScriptedAbstract.h>
#endif
#ifndef INCLUDED_hxscript_types_ScriptedClass
#include <hxscript/types/ScriptedClass.h>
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

HX_DEFINE_STACK_FRAME(_hx_pos_9dd9741a227df8d8_16_new,"hxscript.Module","new",0x4a354031,"hxscript.Module.new","hxscript/Module.hx",16,0x6df8083e)
HX_LOCAL_STACK_FRAME(_hx_pos_9dd9741a227df8d8_119_parse,"hxscript.Module","parse",0x564f5644,"hxscript.Module.parse","hxscript/Module.hx",119,0x6df8083e)
HX_LOCAL_STACK_FRAME(_hx_pos_9dd9741a227df8d8_151_loadType,"hxscript.Module","loadType",0x31cb5e8f,"hxscript.Module.loadType","hxscript/Module.hx",151,0x6df8083e)
HX_LOCAL_STACK_FRAME(_hx_pos_9dd9741a227df8d8_210_init,"hxscript.Module","init",0xa11ba21f,"hxscript.Module.init","hxscript/Module.hx",210,0x6df8083e)
HX_LOCAL_STACK_FRAME(_hx_pos_9dd9741a227df8d8_251_start,"hxscript.Module","start",0x1d053a73,"hxscript.Module.start","hxscript/Module.hx",251,0x6df8083e)
HX_LOCAL_STACK_FRAME(_hx_pos_9dd9741a227df8d8_295_startType,"hxscript.Module","startType",0x30210ecd,"hxscript.Module.startType","hxscript/Module.hx",295,0x6df8083e)
HX_LOCAL_STACK_FRAME(_hx_pos_9dd9741a227df8d8_330_startTypes,"hxscript.Module","startTypes",0xeccbe506,"hxscript.Module.startTypes","hxscript/Module.hx",330,0x6df8083e)
HX_LOCAL_STACK_FRAME(_hx_pos_9dd9741a227df8d8_357_setDefaults,"hxscript.Module","setDefaults",0x5679c325,"hxscript.Module.setDefaults","hxscript/Module.hx",357,0x6df8083e)
HX_LOCAL_STACK_FRAME(_hx_pos_9dd9741a227df8d8_368___default_onParsingError,"hxscript.Module","__default_onParsingError",0x85abc5e4,"hxscript.Module.__default_onParsingError","hxscript/Module.hx",368,0x6df8083e)
HX_LOCAL_STACK_FRAME(_hx_pos_9dd9741a227df8d8_376___default_onProgramError,"hxscript.Module","__default_onProgramError",0x3c93b710,"hxscript.Module.__default_onProgramError","hxscript/Module.hx",376,0x6df8083e)
HX_LOCAL_STACK_FRAME(_hx_pos_9dd9741a227df8d8_385___default_onTypeError,"hxscript.Module","__default_onTypeError",0x042006c2,"hxscript.Module.__default_onTypeError","hxscript/Module.hx",385,0x6df8083e)
HX_LOCAL_STACK_FRAME(_hx_pos_9dd9741a227df8d8_388_get_path,"hxscript.Module","get_path",0x3e2f3bbd,"hxscript.Module.get_path","hxscript/Module.hx",388,0x6df8083e)
HX_LOCAL_STACK_FRAME(_hx_pos_9dd9741a227df8d8_101_cleanPack,"hxscript.Module","cleanPack",0x9a9d0f93,"hxscript.Module.cleanPack","hxscript/Module.hx",101,0x6df8083e)
HX_LOCAL_STACK_FRAME(_hx_pos_9dd9741a227df8d8_18_boot,"hxscript.Module","boot",0x9c7beb41,"hxscript.Module.boot","hxscript/Module.hx",18,0x6df8083e)
namespace hxscript{

void Module_obj::__construct(::String string,::String __o_name,::Array< ::String > pack,::String __o_origin){
            		::String name = __o_name;
            		if (::hx::IsNull(__o_name)) name = HX_("Module",cc,a8,67,f5);
            		::String origin = __o_origin;
            		if (::hx::IsNull(__o_origin)) origin = HX_("hscript",73,8c,18,2c);
            	HX_GC_STACKFRAME(&_hx_pos_9dd9741a227df8d8_16_new)
HXLINE(  57)		this->started = false;
HXLINE(  54)		this->starting = false;
HXLINE(  51)		this->subModules = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  48)		this->onInitialized = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  45)		this->moduleFields = null();
HXLINE(  42)		this->types =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE(  39)		this->decls = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  36)		this->interp = null();
HXLINE(  33)		this->parser =  ::hxscript::syntax::Parser_obj::__alloc( HX_CTX );
HXLINE(  76)		::hxscript::setup::Boot_obj::ensure();
HXLINE(  78)		this->parser->allowTypes = (this->parser->allowJSON = true);
HXLINE(  79)		this->interp = ( ( ::hxscript::runtime::Interp)(::Type_obj::createInstance(::hxscript::Config_obj::interpClass,::cpp::VirtualArray_obj::__new(2)->init(0,null())->init(1,::hx::ObjectPtr<OBJ_>(this)))) );
HXLINE(  81)		this->origin = origin;
HXLINE(  82)		this->name = name;
HXLINE(  83)		this->pack = ::hxscript::Module_obj::cleanPack(pack);
HXLINE(  85)		this->parse(string);
            	}

Dynamic Module_obj::__CreateEmpty() { return new Module_obj; }

void *Module_obj::_hx_vtable = 0;

Dynamic Module_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Module_obj > _hx_result = new Module_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2],inArgs[3]);
	return _hx_result;
}

bool Module_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x33d58667;
}

::Array< ::Dynamic> Module_obj::parse(::String string){
            	HX_STACKFRAME(&_hx_pos_9dd9741a227df8d8_119_parse)
HXLINE( 120)		this->decls->resize(0);
HXLINE( 121)		this->types->clear();
HXLINE( 123)		::hxscript::error::Sources_obj::remember(this->origin,string);
HXLINE( 125)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 126)			::Array< ::Dynamic> declList = this->parser->parseModule(string,this->origin,null(),this->pack,null());
HXLINE( 127)			{
HXLINE( 127)				int _g = 0;
HXDLIN( 127)				while((_g < declList->length)){
HXLINE( 127)					 ::Dynamic decl = declList->__get(_g);
HXDLIN( 127)					_g = (_g + 1);
HXLINE( 128)					this->decls->push(decl);
HXLINE( 130)					::Dynamic type = this->loadType(decl);
HXLINE( 132)					if (::hx::IsNotNull( type )) {
HXLINE( 133)						::Dynamic this1 = this->types;
HXDLIN( 133)						::String name = ( (::String)(type->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) );
HXDLIN( 133)						::Array< ::String > pack = this->pack;
HXDLIN( 133)						::String pack1;
HXDLIN( 133)						::String tmp;
HXDLIN( 133)						if (::hx::IsNotNull( pack )) {
HXLINE( 133)							tmp = pack->join(HX_(".",2e,00,00,00));
            						}
            						else {
HXLINE( 133)							tmp = null();
            						}
HXDLIN( 133)						if (::hx::IsNotNull( tmp )) {
HXLINE( 133)							pack1 = tmp;
            						}
            						else {
HXLINE( 133)							pack1 = HX_("",00,00,00,00);
            						}
HXDLIN( 133)						::String key;
HXDLIN( 133)						if ((pack1.length > 0)) {
HXLINE( 133)							key = (((HX_("",00,00,00,00) + pack1) + HX_(".",2e,00,00,00)) + name);
            						}
            						else {
HXLINE( 133)							key = name;
            						}
HXDLIN( 133)						( ( ::haxe::ds::StringMap)(this1) )->set(key,type);
            					}
            				}
            			}
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g1 = _hx_e;
HXLINE( 135)				 ::haxe::Exception _g2 = ::haxe::Exception_obj::caught(_g1);
HXDLIN( 135)				{
HXLINE( 136)					::hxscript::error::Sink_obj::caught(_g2,::hxscript::error::Phase_obj::PParse_dyn(),null());
HXLINE( 137)					this->onParsingError(_g2);
            				}
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 140)		return this->decls;
            	}


HX_DEFINE_DYNAMIC_FUNC1(Module_obj,parse,return )

::Dynamic Module_obj::loadType( ::Dynamic decl){
            	HX_GC_STACKFRAME(&_hx_pos_9dd9741a227df8d8_151_loadType)
HXDLIN( 151)		 ::hxscript::syntax::ModuleDeclDef _g = decl->__Field(HX_("d",64,00,00,00),::hx::paccDynamic);
HXDLIN( 151)		switch((int)(_g->_hx_getIndex())){
            			case (int)3: {
HXLINE( 164)				 ::Dynamic _g1 = _g->_hx_getObject(0);
HXLINE( 165)				::String name = ((((HX_("_",5f,00,00,00) + this->name) + HX_(".",2e,00,00,00)) + this->name) + HX_("_Fields_",27,9d,37,03));
HXDLIN( 165)				::Array< ::String > pack = this->pack;
HXDLIN( 165)				::String pack1;
HXDLIN( 165)				::String tmp;
HXDLIN( 165)				if (::hx::IsNotNull( pack )) {
HXLINE( 165)					tmp = pack->join(HX_(".",2e,00,00,00));
            				}
            				else {
HXLINE( 165)					tmp = null();
            				}
HXDLIN( 165)				if (::hx::IsNotNull( tmp )) {
HXLINE( 165)					pack1 = tmp;
            				}
            				else {
HXLINE( 165)					pack1 = HX_("",00,00,00,00);
            				}
HXDLIN( 165)				::String fieldsPath;
HXDLIN( 165)				if ((pack1.length > 0)) {
HXLINE( 165)					fieldsPath = (((HX_("",00,00,00,00) + pack1) + HX_(".",2e,00,00,00)) + name);
            				}
            				else {
HXLINE( 165)					fieldsPath = name;
            				}
HXLINE( 166)				 ::hxscript::types::ScriptedClass t = ( ( ::hxscript::types::ScriptedClass)(this->types->get(fieldsPath)) );
HXLINE( 172)				::Array< ::Dynamic> d;
HXDLIN( 172)				if (( (bool)(_g1->__Field(HX_("isPrivate",39,aa,6d,8d),::hx::paccDynamic)) )) {
HXLINE( 172)					d = ::Array_obj< ::Dynamic>::__new(2)->init(0,::hxscript::syntax::FieldAccess_obj::AStatic_dyn())->init(1,::hxscript::syntax::FieldAccess_obj::APrivate_dyn());
            				}
            				else {
HXLINE( 172)					d = ::Array_obj< ::Dynamic>::__new(2)->init(0,::hxscript::syntax::FieldAccess_obj::AStatic_dyn())->init(1,::hxscript::syntax::FieldAccess_obj::APublic_dyn());
            				}
HXLINE( 168)				 ::Dynamic d1 =  ::Dynamic(::hx::Anon_obj::Create(4)
            					->setFixed(0,HX_("access",a4,95,06,0b),d)
            					->setFixed(1,HX_("kind",54,e1,09,47), ::Dynamic(_g1->__Field(HX_("kind",54,e1,09,47),::hx::paccDynamic)))
            					->setFixed(2,HX_("meta",c5,4a,59,48), ::Dynamic(_g1->__Field(HX_("meta",c5,4a,59,48),::hx::paccDynamic)))
            					->setFixed(3,HX_("name",4b,72,ff,48), ::Dynamic(_g1->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic))));
HXLINE( 175)				if (::hx::IsNull( t )) {
HXLINE( 187)					 ::hxscript::types::ScriptedClass cl =  ::hxscript::types::ScriptedClass_obj::__alloc( HX_CTX , ::Dynamic(::hx::Anon_obj::Create(8)
            						->setFixed(0,HX_("fields",79,8e,8e,80),::Array_obj< ::Dynamic>::__new(1)->init(0,d1))
            						->setFixed(1,HX_("isPrivate",39,aa,6d,8d),false)
            						->setFixed(2,HX_("implement",a3,71,3f,af),null())
            						->setFixed(3,HX_("extend",da,d1,1a,c7),null())
            						->setFixed(4,HX_("params",46,fb,7a,ed),::Array_obj< ::String >::__new(0))
            						->setFixed(5,HX_("isExtern",ea,70,84,1f),false)
            						->setFixed(6,HX_("meta",c5,4a,59,48),::Array_obj< ::Dynamic>::__new(0))
            						->setFixed(7,HX_("name",4b,72,ff,48),((HX_("",00,00,00,00) + this->name) + HX_("_Fields_",27,9d,37,03)))),::hx::ObjectPtr<OBJ_>(this));
HXLINE( 188)					cl->pack = cl->pack->copy();
HXLINE( 189)					cl->pack->push((HX_("_",5f,00,00,00) + this->name));
HXLINE( 190)					::String name1 = cl->name;
HXDLIN( 190)					::Array< ::String > pack2 = cl->pack;
HXDLIN( 190)					::String pack3;
HXDLIN( 190)					::String tmp1;
HXDLIN( 190)					if (::hx::IsNotNull( pack2 )) {
HXLINE( 190)						tmp1 = pack2->join(HX_(".",2e,00,00,00));
            					}
            					else {
HXLINE( 190)						tmp1 = null();
            					}
HXDLIN( 190)					if (::hx::IsNotNull( tmp1 )) {
HXLINE( 190)						pack3 = tmp1;
            					}
            					else {
HXLINE( 190)						pack3 = HX_("",00,00,00,00);
            					}
HXDLIN( 190)					::String _hx_tmp;
HXDLIN( 190)					if ((pack3.length > 0)) {
HXLINE( 190)						_hx_tmp = (((HX_("",00,00,00,00) + pack3) + HX_(".",2e,00,00,00)) + name1);
            					}
            					else {
HXLINE( 190)						_hx_tmp = name1;
            					}
HXDLIN( 190)					cl->path = _hx_tmp;
HXLINE( 192)					this->moduleFields = cl;
HXLINE( 194)					this->types->set(fieldsPath,cl);
            				}
            				else {
HXLINE( 196)					( (::Array< ::Dynamic>)(t->decl->__Field(HX_("fields",79,8e,8e,80),::hx::paccDynamic)) )->push(d1);
            				}
HXLINE( 199)				return null();
            			}
            			break;
            			case (int)4: {
HXLINE( 155)				return  ::hxscript::types::ScriptedClass_obj::__alloc( HX_CTX ,_g->_hx_getObject(0),::hx::ObjectPtr<OBJ_>(this));
            			}
            			break;
            			case (int)5: {
HXLINE( 157)				return  ::hxscript::types::ScriptedInterface_obj::__alloc( HX_CTX ,_g->_hx_getObject(0),::hx::ObjectPtr<OBJ_>(this));
            			}
            			break;
            			case (int)6: {
HXLINE( 159)				return  ::hxscript::types::ScriptedEnum_obj::__alloc( HX_CTX ,_g->_hx_getObject(0),::hx::ObjectPtr<OBJ_>(this));
            			}
            			break;
            			case (int)7: {
HXLINE( 161)				return  ::hxscript::types::ScriptedTypedef_obj::__alloc( HX_CTX ,_g->_hx_getObject(0),::hx::ObjectPtr<OBJ_>(this));
            			}
            			break;
            			case (int)8: {
HXLINE( 163)				return  ::hxscript::types::ScriptedAbstract_obj::__alloc( HX_CTX ,_g->_hx_getObject(0),::hx::ObjectPtr<OBJ_>(this));
            			}
            			break;
            			default:{
HXLINE( 153)				return null();
            			}
            		}
HXLINE( 151)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC1(Module_obj,loadType,return )

void Module_obj::init( ::hxscript::Environment environment){
            	HX_STACKFRAME(&_hx_pos_9dd9741a227df8d8_210_init)
HXLINE( 211)		this->interp->environment = environment;
HXLINE( 212)		this->setDefaults();
HXLINE( 214)		if (::hx::IsNotNull( environment )) {
HXLINE( 215)			::Dynamic this1 = environment->variables;
HXDLIN( 215)			 ::Dynamic _g_keys = ::haxe::IMap_obj::keys(this1);
HXDLIN( 215)			while(( (bool)(_g_keys->__Field(HX_("hasNext",6d,a5,46,18),::hx::paccDynamic)()) )){
HXLINE( 215)				::String key = ( (::String)(_g_keys->__Field(HX_("next",f3,84,02,49),::hx::paccDynamic)()) );
HXDLIN( 215)				 ::Dynamic _g_value = ::haxe::IMap_obj::get(this1,key);
HXLINE( 216)				if (!(this->interp->variables->exists(key))) {
HXLINE( 217)					 ::hxscript::runtime::Bindings _this = this->interp->variables;
HXDLIN( 217)					if (::hx::IsNotNull( _this->watcher )) {
HXLINE( 217)						::hxscript::runtime::Globals_obj::wrote(_this->watcher,key,_g_value);
            					}
HXDLIN( 217)					_this->version++;
HXDLIN( 217)					_this->held->set(key,_g_value);
            				}
            			}
            		}
HXLINE( 220)		{
HXLINE( 220)			 ::Dynamic type = this->types->iterator();
HXDLIN( 220)			while(( (bool)(type->__Field(HX_("hasNext",6d,a5,46,18),::hx::paccDynamic)()) )){
HXLINE( 220)				::Dynamic type1 = type->__Field(HX_("next",f3,84,02,49),::hx::paccDynamic)();
HXLINE( 221)				{
HXLINE( 221)					 ::hxscript::runtime::Bindings _this1 = this->interp->imports;
HXDLIN( 221)					::String name = ( (::String)(type1->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) );
HXDLIN( 221)					 ::Dynamic value = type1;
HXDLIN( 221)					if (::hx::IsNotNull( _this1->watcher )) {
HXLINE( 221)						::hxscript::runtime::Globals_obj::wrote(_this1->watcher,name,value);
            					}
HXDLIN( 221)					_this1->version++;
HXDLIN( 221)					_this1->held->set(name,value);
            				}
HXLINE( 223)				if (::Std_obj::isOfType(type1,::hx::ClassOf< ::hxscript::types::ScriptedEnum >())) {
HXLINE( 224)					 ::hxscript::types::ScriptedEnum e = ( ( ::hxscript::types::ScriptedEnum)(type1) );
HXLINE( 226)					{
HXLINE( 226)						::Array< ::String > _this2 = e->constructNames();
HXDLIN( 226)						int _g_current = 0;
HXDLIN( 226)						while((_g_current < _this2->length)){
HXLINE( 226)							::String _g_value1 = _this2->__get(_g_current);
HXDLIN( 226)							_g_current = (_g_current + 1);
HXLINE( 227)							{
HXLINE( 227)								 ::hxscript::runtime::Bindings _this3 = this->interp->imports;
HXDLIN( 227)								 ::Dynamic value1 = ::hxscript::runtime::Reference_obj::REnumValue(e,(_g_current - 1));
HXDLIN( 227)								if (::hx::IsNotNull( _this3->watcher )) {
HXLINE( 227)									::hxscript::runtime::Globals_obj::wrote(_this3->watcher,_g_value1,value1);
            								}
HXDLIN( 227)								_this3->version++;
HXDLIN( 227)								_this3->held->set(_g_value1,value1);
            							}
            						}
            					}
            				}
            				else {
HXLINE( 228)					if (::Std_obj::isOfType(type1,::hx::ClassOf< ::hxscript::types::ScriptedClass >())) {
HXLINE( 229)						 ::hxscript::types::ScriptedClass c = ( ( ::hxscript::types::ScriptedClass)(type1) );
HXLINE( 230)						bool enumAbstract = false;
HXLINE( 231)						{
HXLINE( 231)							int _g = 0;
HXDLIN( 231)							::Array< ::Dynamic> _g1 = ( (::Array< ::Dynamic>)(c->decl->__Field(HX_("meta",c5,4a,59,48),::hx::paccDynamic)) );
HXDLIN( 231)							while((_g < _g1->length)){
HXLINE( 231)								 ::Dynamic m = _g1->__get(_g);
HXDLIN( 231)								_g = (_g + 1);
HXLINE( 232)								if (::hx::IsEq( m->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic),HX_(":enumAbstract",3d,c0,b7,52) )) {
HXLINE( 233)									enumAbstract = true;
            								}
            							}
            						}
HXLINE( 235)						if (enumAbstract) {
HXLINE( 236)							int _g2 = 0;
HXDLIN( 236)							::Array< ::Dynamic> _g3 = ( (::Array< ::Dynamic>)(c->decl->__Field(HX_("fields",79,8e,8e,80),::hx::paccDynamic)) );
HXDLIN( 236)							while((_g2 < _g3->length)){
HXLINE( 236)								 ::Dynamic field = _g3->__get(_g2);
HXDLIN( 236)								_g2 = (_g2 + 1);
HXLINE( 237)								if (( (::Array< ::Dynamic>)(field->__Field(HX_("access",a4,95,06,0b),::hx::paccDynamic)) )->contains(::hxscript::syntax::FieldAccess_obj::AStatic_dyn())) {
HXLINE( 238)									 ::hxscript::runtime::Bindings _this4 = this->interp->imports;
HXDLIN( 238)									::String name1 = ( (::String)(field->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) );
HXDLIN( 238)									 ::Dynamic value2 = ::hxscript::runtime::Reference_obj::RProperty(c, ::Dynamic(field->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)));
HXDLIN( 238)									if (::hx::IsNotNull( _this4->watcher )) {
HXLINE( 238)										::hxscript::runtime::Globals_obj::wrote(_this4->watcher,name1,value2);
            									}
HXDLIN( 238)									_this4->version++;
HXDLIN( 238)									_this4->held->set(name1,value2);
            								}
            							}
            						}
            					}
            				}
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(Module_obj,init,(void))

void Module_obj::start( ::hxscript::Environment environment){
            	HX_STACKFRAME(&_hx_pos_9dd9741a227df8d8_251_start)
HXDLIN( 251)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 252)			if ((this->decls->length == 0)) {
HXLINE( 253)				this->started = true;
HXLINE( 254)				return;
            			}
HXLINE( 257)			this->starting = true;
HXLINE( 259)			{
HXLINE( 259)				int _g = 0;
HXDLIN( 259)				::Array< ::Dynamic> _g1 = this->subModules;
HXDLIN( 259)				while((_g < _g1->length)){
HXLINE( 259)					 ::hxscript::Module module = _g1->__get(_g).StaticCast<  ::hxscript::Module >();
HXDLIN( 259)					_g = (_g + 1);
HXLINE( 260)					if (::Std_obj::isOfType(module,::hx::ClassOf< ::hxscript::runtime::ImportModule >())) {
HXLINE( 261)						module->start(environment);
HXLINE( 263)						{
HXLINE( 263)							int _g2 = 0;
HXDLIN( 263)							::cpp::VirtualArray _g3 = module->interp->usings;
HXDLIN( 263)							while((_g2 < _g3->get_length())){
HXLINE( 263)								 ::Dynamic u = _g3->__get(_g2);
HXDLIN( 263)								_g2 = (_g2 + 1);
HXLINE( 264)								this->interp->usings->push(u);
            							}
            						}
HXLINE( 265)						{
HXLINE( 265)							 ::Dynamic _g4 = module->interp->imports->keyValueIterator();
HXDLIN( 265)							while(( (bool)(_g4->__Field(HX_("hasNext",6d,a5,46,18),::hx::paccDynamic)()) )){
HXLINE( 265)								 ::Dynamic _g5 = _g4->__Field(HX_("next",f3,84,02,49),::hx::paccDynamic)();
HXDLIN( 265)								::String n = ( (::String)(_g5->__Field(HX_("key",9f,89,51,00),::hx::paccDynamic)) );
HXDLIN( 265)								 ::Dynamic i =  ::Dynamic(_g5->__Field(HX_("value",71,7f,b8,31),::hx::paccDynamic));
HXLINE( 266)								{
HXLINE( 266)									 ::hxscript::runtime::Bindings _this = this->interp->imports;
HXDLIN( 266)									if (::hx::IsNotNull( _this->watcher )) {
HXLINE( 266)										::hxscript::runtime::Globals_obj::wrote(_this->watcher,n,i);
            									}
HXDLIN( 266)									_this->version++;
HXDLIN( 266)									_this->held->set(n,i);
            								}
            							}
            						}
            					}
            					else {
HXLINE( 268)						::Dynamic this1 = module->types;
HXDLIN( 268)						::Dynamic mainType = ( ( ::haxe::ds::StringMap)(this1) )->get(module->get_path());
HXLINE( 270)						if (::hx::IsNotNull( mainType )) {
HXLINE( 271)							 ::hxscript::runtime::Bindings _this1 = module->interp->imports;
HXDLIN( 271)							::String name = ( (::String)(mainType->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) );
HXDLIN( 271)							 ::Dynamic value = mainType;
HXDLIN( 271)							if (::hx::IsNotNull( _this1->watcher )) {
HXLINE( 271)								::hxscript::runtime::Globals_obj::wrote(_this1->watcher,name,value);
            							}
HXDLIN( 271)							_this1->version++;
HXDLIN( 271)							_this1->held->set(name,value);
            						}
            					}
            				}
            			}
HXLINE( 275)			this->interp->canInit = true;
HXLINE( 276)			 ::hxscript::runtime::Interp _hx_tmp = this->interp;
HXDLIN( 276)			::Array< ::Dynamic> _hx_tmp1 = this->decls;
HXDLIN( 276)			_hx_tmp->executeModule(_hx_tmp1,this->get_path());
HXLINE( 278)			this->starting = false;
HXLINE( 279)			this->started = true;
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g6 = _hx_e;
HXLINE( 280)				 ::haxe::Exception _g7 = ::haxe::Exception_obj::caught(_g6);
HXDLIN( 280)				{
HXLINE( 281)					::hxscript::error::Sink_obj::caught(_g7,::hxscript::error::Phase_obj::PRun_dyn(),(HX_("module ",f4,e1,fa,f7) + this->get_path()));
HXLINE( 282)					this->onProgramError(_g7);
            				}
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(Module_obj,start,(void))

::Dynamic Module_obj::startType( ::hxscript::Environment environment,::Dynamic type){
            	HX_STACKFRAME(&_hx_pos_9dd9741a227df8d8_295_startType)
HXLINE( 296)		bool _hx_tmp;
HXDLIN( 296)		bool _hx_tmp1;
HXDLIN( 296)		if (!(( (bool)(type->__Field(HX_("initializing",8d,8e,e9,f6),::hx::paccDynamic)) ))) {
HXLINE( 296)			_hx_tmp1 = ( (bool)(type->__Field(HX_("initialized",14,f5,0f,37),::hx::paccDynamic)) );
            		}
            		else {
HXLINE( 296)			_hx_tmp1 = true;
            		}
HXDLIN( 296)		if (!(_hx_tmp1)) {
HXLINE( 296)			_hx_tmp = ( (bool)(type->__Field(HX_("failed",bd,c5,fe,e7),::hx::paccDynamic)) );
            		}
            		else {
HXLINE( 296)			_hx_tmp = true;
            		}
HXDLIN( 296)		if (_hx_tmp) {
HXLINE( 297)			return type;
            		}
HXLINE( 299)		if (this->starting) {
HXLINE( 300)			return type;
            		}
HXLINE( 301)		if (!(this->started)) {
HXLINE( 302)			this->start(environment);
            		}
HXLINE( 304)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 305)			type->__SetField(HX_("initializing",8d,8e,e9,f6),true,::hx::paccDynamic);
HXLINE( 307)			::hxscript::types::IScriptedType_obj::init(type,environment,this->interp,null());
HXLINE( 309)			type->__SetField(HX_("initializing",8d,8e,e9,f6),false,::hx::paccDynamic);
HXLINE( 310)			type->__SetField(HX_("initialized",14,f5,0f,37),true,::hx::paccDynamic);
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 311)				 ::haxe::Exception _g1 = ::haxe::Exception_obj::caught(_g);
HXDLIN( 311)				{
HXLINE( 312)					type->__SetField(HX_("failed",bd,c5,fe,e7),true,::hx::paccDynamic);
HXLINE( 313)					type->__SetField(HX_("initialized",14,f5,0f,37),false,::hx::paccDynamic);
HXLINE( 314)					type->__SetField(HX_("initializing",8d,8e,e9,f6),false,::hx::paccDynamic);
HXLINE( 316)					::String _hx_tmp2 = ( (::String)(((HX_("type ",26,70,cb,1a) + type->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) + HX_(" of module ",0b,5e,90,a6))) );
HXDLIN( 316)					::hxscript::error::Sink_obj::caught(_g1,::hxscript::error::Phase_obj::PType_dyn(),(_hx_tmp2 + this->get_path()));
HXLINE( 317)					this->onTypeError(_g1,type);
            				}
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 320)		return type;
            	}


HX_DEFINE_DYNAMIC_FUNC2(Module_obj,startType,return )

 ::haxe::ds::StringMap Module_obj::startTypes( ::hxscript::Environment environment){
            	HX_STACKFRAME(&_hx_pos_9dd9741a227df8d8_330_startTypes)
HXLINE( 331)		if (::hx::IsNotNull( this->moduleFields )) {
HXLINE( 332)			this->startType(environment,this->moduleFields);
HXLINE( 334)			{
HXLINE( 334)				int _g = 0;
HXDLIN( 334)				 ::Dynamic o = this->moduleFields;
HXDLIN( 334)				::Array< ::String > _g1;
HXDLIN( 334)				if (::Std_obj::isOfType(o,::hx::ClassOf< ::hxscript::proxy::ICustomReflection >())) {
HXLINE( 334)					_g1 = ::hxscript::proxy::ICustomReflection_obj::reflectListFields( ::hx::interface_check(o,0xd5a48052));
            				}
            				else {
HXLINE( 334)					_g1 = ::Reflect_obj::fields(o);
            				}
HXDLIN( 334)				while((_g < _g1->length)){
HXLINE( 334)					::String field = _g1->__get(_g);
HXDLIN( 334)					_g = (_g + 1);
HXLINE( 335)					{
HXLINE( 335)						 ::hxscript::runtime::Bindings _this = this->interp->imports;
HXDLIN( 335)						 ::Dynamic value = ::hxscript::runtime::Reference_obj::RProperty(this->moduleFields,field);
HXDLIN( 335)						if (::hx::IsNotNull( _this->watcher )) {
HXLINE( 335)							::hxscript::runtime::Globals_obj::wrote(_this->watcher,field,value);
            						}
HXDLIN( 335)						_this->version++;
HXDLIN( 335)						_this->held->set(field,value);
            					}
            				}
            			}
            		}
HXLINE( 338)		{
HXLINE( 338)			 ::Dynamic type = this->types->iterator();
HXDLIN( 338)			while(( (bool)(type->__Field(HX_("hasNext",6d,a5,46,18),::hx::paccDynamic)()) )){
HXLINE( 339)				this->startType(environment,type->__Field(HX_("next",f3,84,02,49),::hx::paccDynamic)());
            			}
            		}
HXLINE( 341)		int i = this->onInitialized->length;
HXLINE( 342)		while(true){
HXLINE( 342)			i = (i - 1);
HXDLIN( 342)			if (!((i >= 0))) {
HXLINE( 342)				goto _hx_goto_17;
            			}
HXLINE( 343)			if (!(( (bool)(this->onInitialized->__get(i)(this->types)) ))) {
HXLINE( 344)				this->onInitialized->remove(this->onInitialized->__get(i));
            			}
            		}
            		_hx_goto_17:;
HXLINE( 347)		return this->types;
            	}


HX_DEFINE_DYNAMIC_FUNC1(Module_obj,startTypes,return )

void Module_obj::setDefaults(){
            	HX_STACKFRAME(&_hx_pos_9dd9741a227df8d8_357_setDefaults)
HXLINE( 358)		this->interp->setDefaults(null(),null());
HXLINE( 360)		{
HXLINE( 360)			 ::hxscript::runtime::Bindings _this = this->interp->variables;
HXDLIN( 360)			 ::Dynamic value = ::hx::ObjectPtr<OBJ_>(this);
HXDLIN( 360)			if (::hx::IsNotNull( _this->watcher )) {
HXLINE( 360)				::hxscript::runtime::Globals_obj::wrote(_this->watcher,HX_("module",ac,34,d3,c0),value);
            			}
HXDLIN( 360)			_this->version++;
HXDLIN( 360)			_this->held->set(HX_("module",ac,34,d3,c0),value);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(Module_obj,setDefaults,(void))

HX_BEGIN_DEFAULT_FUNC(__default_onParsingError,Module_obj)
void _hx_run( ::haxe::Exception e){
            	HX_STACKFRAME(&_hx_pos_9dd9741a227df8d8_368___default_onParsingError)
            	}
HX_END_LOCAL_FUNC1((void))
HX_END_DEFAULT_FUNC

HX_BEGIN_DEFAULT_FUNC(__default_onProgramError,Module_obj)
void _hx_run( ::haxe::Exception e){
            	HX_STACKFRAME(&_hx_pos_9dd9741a227df8d8_376___default_onProgramError)
            	}
HX_END_LOCAL_FUNC1((void))
HX_END_DEFAULT_FUNC

HX_BEGIN_DEFAULT_FUNC(__default_onTypeError,Module_obj)
void _hx_run( ::haxe::Exception e,::Dynamic type){
            	HX_STACKFRAME(&_hx_pos_9dd9741a227df8d8_385___default_onTypeError)
            	}
HX_END_LOCAL_FUNC2((void))
HX_END_DEFAULT_FUNC

::String Module_obj::get_path(){
            	HX_STACKFRAME(&_hx_pos_9dd9741a227df8d8_388_get_path)
HXLINE( 389)		::String path = this->pack->join(HX_(".",2e,00,00,00));
HXLINE( 391)		if ((path.length > 0)) {
HXLINE( 392)			return (((HX_("",00,00,00,00) + path) + HX_(".",2e,00,00,00)) + this->name);
            		}
            		else {
HXLINE( 394)			return this->name;
            		}
HXLINE( 391)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC0(Module_obj,get_path,return )

 ::haxe::ds::StringMap Module_obj::snapshots;

::Array< ::String > Module_obj::cleanPack(::Array< ::String > pack){
            	HX_STACKFRAME(&_hx_pos_9dd9741a227df8d8_101_cleanPack)
HXLINE( 102)		if (::hx::IsNull( pack )) {
HXLINE( 103)			return null();
            		}
HXLINE( 105)		{
HXLINE( 105)			int _g = 0;
HXDLIN( 105)			while((_g < pack->length)){
HXLINE( 105)				::String segment = pack->__get(_g);
HXDLIN( 105)				_g = (_g + 1);
HXLINE( 106)				bool _hx_tmp;
HXDLIN( 106)				if (::hx::IsNotNull( segment )) {
HXLINE( 106)					_hx_tmp = (segment.length == 0);
            				}
            				else {
HXLINE( 106)					_hx_tmp = true;
            				}
HXDLIN( 106)				if (_hx_tmp) {
HXLINE( 107)					::Array< ::String > _g1 = ::Array_obj< ::String >::__new(0);
HXDLIN( 107)					{
HXLINE( 107)						int _g2 = 0;
HXDLIN( 107)						while((_g2 < pack->length)){
HXLINE( 107)							::String v = pack->__get(_g2);
HXDLIN( 107)							_g2 = (_g2 + 1);
HXDLIN( 107)							bool _hx_tmp1;
HXDLIN( 107)							if (::hx::IsNotNull( v )) {
HXLINE( 107)								_hx_tmp1 = (v.length > 0);
            							}
            							else {
HXLINE( 107)								_hx_tmp1 = false;
            							}
HXDLIN( 107)							if (_hx_tmp1) {
HXLINE( 107)								_g1->push(v);
            							}
            						}
            					}
HXDLIN( 107)					return _g1;
            				}
            			}
            		}
HXLINE( 109)		return pack;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Module_obj,cleanPack,return )


void Module_obj::__alloc_dynamic_functions(::hx::Ctx *_hx_ctx,Module_obj *_hx_obj) {
	if (!_hx_obj->onTypeError.mPtr) _hx_obj->onTypeError = new __default_onTypeError(_hx_obj);
	if (!_hx_obj->onProgramError.mPtr) _hx_obj->onProgramError = new __default_onProgramError(_hx_obj);
	if (!_hx_obj->onParsingError.mPtr) _hx_obj->onParsingError = new __default_onParsingError(_hx_obj);
}
::hx::ObjectPtr< Module_obj > Module_obj::__new(::String string,::String __o_name,::Array< ::String > pack,::String __o_origin) {
	::hx::ObjectPtr< Module_obj > __this = new Module_obj();
	__this->__construct(string,__o_name,pack,__o_origin);
	return __this;
}

::hx::ObjectPtr< Module_obj > Module_obj::__alloc(::hx::Ctx *_hx_ctx,::String string,::String __o_name,::Array< ::String > pack,::String __o_origin) {
	Module_obj *__this = (Module_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Module_obj), true, "hxscript.Module"));
	*(void **)__this = Module_obj::_hx_vtable;
	hxscript::Module_obj::__alloc_dynamic_functions(_hx_ctx,__this);
	__this->__construct(string,__o_name,pack,__o_origin);
	return __this;
}

Module_obj::Module_obj()
{
	onTypeError = new __default_onTypeError(this);
	onProgramError = new __default_onProgramError(this);
	onParsingError = new __default_onParsingError(this);
}

void Module_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(Module);
	HX_MARK_MEMBER_NAME(name,"name");
	HX_MARK_MEMBER_NAME(origin,"origin");
	HX_MARK_MEMBER_NAME(pack,"pack");
	HX_MARK_MEMBER_NAME(parser,"parser");
	HX_MARK_MEMBER_NAME(interp,"interp");
	HX_MARK_MEMBER_NAME(decls,"decls");
	HX_MARK_MEMBER_NAME(types,"types");
	HX_MARK_MEMBER_NAME(moduleFields,"moduleFields");
	HX_MARK_MEMBER_NAME(onInitialized,"onInitialized");
	HX_MARK_MEMBER_NAME(subModules,"subModules");
	HX_MARK_MEMBER_NAME(starting,"starting");
	HX_MARK_MEMBER_NAME(started,"started");
	HX_MARK_MEMBER_NAME(onParsingError,"onParsingError");
	HX_MARK_MEMBER_NAME(onProgramError,"onProgramError");
	HX_MARK_MEMBER_NAME(onTypeError,"onTypeError");
	HX_MARK_END_CLASS();
}

void Module_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(name,"name");
	HX_VISIT_MEMBER_NAME(origin,"origin");
	HX_VISIT_MEMBER_NAME(pack,"pack");
	HX_VISIT_MEMBER_NAME(parser,"parser");
	HX_VISIT_MEMBER_NAME(interp,"interp");
	HX_VISIT_MEMBER_NAME(decls,"decls");
	HX_VISIT_MEMBER_NAME(types,"types");
	HX_VISIT_MEMBER_NAME(moduleFields,"moduleFields");
	HX_VISIT_MEMBER_NAME(onInitialized,"onInitialized");
	HX_VISIT_MEMBER_NAME(subModules,"subModules");
	HX_VISIT_MEMBER_NAME(starting,"starting");
	HX_VISIT_MEMBER_NAME(started,"started");
	HX_VISIT_MEMBER_NAME(onParsingError,"onParsingError");
	HX_VISIT_MEMBER_NAME(onProgramError,"onProgramError");
	HX_VISIT_MEMBER_NAME(onTypeError,"onTypeError");
}

::hx::Val Module_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"name") ) { return ::hx::Val( name ); }
		if (HX_FIELD_EQ(inName,"pack") ) { return ::hx::Val( pack ); }
		if (HX_FIELD_EQ(inName,"path") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( get_path() ); }
		if (HX_FIELD_EQ(inName,"init") ) { return ::hx::Val( init_dyn() ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"decls") ) { return ::hx::Val( decls ); }
		if (HX_FIELD_EQ(inName,"types") ) { return ::hx::Val( types ); }
		if (HX_FIELD_EQ(inName,"parse") ) { return ::hx::Val( parse_dyn() ); }
		if (HX_FIELD_EQ(inName,"start") ) { return ::hx::Val( start_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"origin") ) { return ::hx::Val( origin ); }
		if (HX_FIELD_EQ(inName,"parser") ) { return ::hx::Val( parser ); }
		if (HX_FIELD_EQ(inName,"interp") ) { return ::hx::Val( interp ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"started") ) { return ::hx::Val( started ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"starting") ) { return ::hx::Val( starting ); }
		if (HX_FIELD_EQ(inName,"loadType") ) { return ::hx::Val( loadType_dyn() ); }
		if (HX_FIELD_EQ(inName,"get_path") ) { return ::hx::Val( get_path_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"startType") ) { return ::hx::Val( startType_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"subModules") ) { return ::hx::Val( subModules ); }
		if (HX_FIELD_EQ(inName,"startTypes") ) { return ::hx::Val( startTypes_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"setDefaults") ) { return ::hx::Val( setDefaults_dyn() ); }
		if (HX_FIELD_EQ(inName,"onTypeError") ) { return ::hx::Val( onTypeError ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"moduleFields") ) { return ::hx::Val( moduleFields ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"onInitialized") ) { return ::hx::Val( onInitialized ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"onParsingError") ) { return ::hx::Val( onParsingError ); }
		if (HX_FIELD_EQ(inName,"onProgramError") ) { return ::hx::Val( onProgramError ); }
	}
	return super::__Field(inName,inCallProp);
}

bool Module_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 9:
		if (HX_FIELD_EQ(inName,"snapshots") ) { outValue = ( snapshots ); return true; }
		if (HX_FIELD_EQ(inName,"cleanPack") ) { outValue = cleanPack_dyn(); return true; }
	}
	return false;
}

::hx::Val Module_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"name") ) { name=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"pack") ) { pack=inValue.Cast< ::Array< ::String > >(); return inValue; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"decls") ) { decls=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		if (HX_FIELD_EQ(inName,"types") ) { types=inValue.Cast<  ::haxe::ds::StringMap >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"origin") ) { origin=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"parser") ) { parser=inValue.Cast<  ::hxscript::syntax::Parser >(); return inValue; }
		if (HX_FIELD_EQ(inName,"interp") ) { interp=inValue.Cast<  ::hxscript::runtime::Interp >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"started") ) { started=inValue.Cast< bool >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"starting") ) { starting=inValue.Cast< bool >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"subModules") ) { subModules=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"onTypeError") ) { onTypeError=inValue.Cast<  ::Dynamic >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"moduleFields") ) { moduleFields=inValue.Cast<  ::hxscript::types::ScriptedClass >(); return inValue; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"onInitialized") ) { onInitialized=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"onParsingError") ) { onParsingError=inValue.Cast<  ::Dynamic >(); return inValue; }
		if (HX_FIELD_EQ(inName,"onProgramError") ) { onProgramError=inValue.Cast<  ::Dynamic >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

bool Module_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 9:
		if (HX_FIELD_EQ(inName,"snapshots") ) { snapshots=ioValue.Cast<  ::haxe::ds::StringMap >(); return true; }
	}
	return false;
}

void Module_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("name",4b,72,ff,48));
	outFields->push(HX_("origin",e6,19,01,4b));
	outFields->push(HX_("pack",d9,d6,51,4a));
	outFields->push(HX_("path",a5,e5,51,4a));
	outFields->push(HX_("parser",df,9c,88,ed));
	outFields->push(HX_("interp",d4,79,86,9e));
	outFields->push(HX_("decls",c9,0c,20,d7));
	outFields->push(HX_("types",79,70,cb,1a));
	outFields->push(HX_("moduleFields",45,00,c1,a2));
	outFields->push(HX_("onInitialized",35,12,fa,99));
	outFields->push(HX_("subModules",a7,90,64,74));
	outFields->push(HX_("starting",c0,01,ac,42));
	outFields->push(HX_("started",41,29,1b,35));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo Module_obj_sMemberStorageInfo[] = {
	{::hx::fsString,(int)offsetof(Module_obj,name),HX_("name",4b,72,ff,48)},
	{::hx::fsString,(int)offsetof(Module_obj,origin),HX_("origin",e6,19,01,4b)},
	{::hx::fsObject /* ::Array< ::String > */ ,(int)offsetof(Module_obj,pack),HX_("pack",d9,d6,51,4a)},
	{::hx::fsObject /*  ::hxscript::syntax::Parser */ ,(int)offsetof(Module_obj,parser),HX_("parser",df,9c,88,ed)},
	{::hx::fsObject /*  ::hxscript::runtime::Interp */ ,(int)offsetof(Module_obj,interp),HX_("interp",d4,79,86,9e)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(Module_obj,decls),HX_("decls",c9,0c,20,d7)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(int)offsetof(Module_obj,types),HX_("types",79,70,cb,1a)},
	{::hx::fsObject /*  ::hxscript::types::ScriptedClass */ ,(int)offsetof(Module_obj,moduleFields),HX_("moduleFields",45,00,c1,a2)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(Module_obj,onInitialized),HX_("onInitialized",35,12,fa,99)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(Module_obj,subModules),HX_("subModules",a7,90,64,74)},
	{::hx::fsBool,(int)offsetof(Module_obj,starting),HX_("starting",c0,01,ac,42)},
	{::hx::fsBool,(int)offsetof(Module_obj,started),HX_("started",41,29,1b,35)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(Module_obj,onParsingError),HX_("onParsingError",37,c1,94,ae)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(Module_obj,onProgramError),HX_("onProgramError",63,b2,7c,65)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(Module_obj,onTypeError),HX_("onTypeError",8f,09,45,5a)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo Module_obj_sStaticStorageInfo[] = {
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(void *) &Module_obj::snapshots,HX_("snapshots",af,23,e1,5b)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static ::String Module_obj_sMemberFields[] = {
	HX_("name",4b,72,ff,48),
	HX_("origin",e6,19,01,4b),
	HX_("pack",d9,d6,51,4a),
	HX_("parser",df,9c,88,ed),
	HX_("interp",d4,79,86,9e),
	HX_("decls",c9,0c,20,d7),
	HX_("types",79,70,cb,1a),
	HX_("moduleFields",45,00,c1,a2),
	HX_("onInitialized",35,12,fa,99),
	HX_("subModules",a7,90,64,74),
	HX_("starting",c0,01,ac,42),
	HX_("started",41,29,1b,35),
	HX_("parse",33,90,55,bd),
	HX_("loadType",00,c4,a8,bd),
	HX_("init",10,3b,bb,45),
	HX_("start",62,74,0b,84),
	HX_("startType",3c,6c,fc,05),
	HX_("startTypes",b7,48,e2,36),
	HX_("setDefaults",54,9a,fa,df),
	HX_("onParsingError",37,c1,94,ae),
	HX_("onProgramError",63,b2,7c,65),
	HX_("onTypeError",8f,09,45,5a),
	HX_("get_path",2e,a1,0c,ca),
	::String(null()) };

static void Module_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(Module_obj::snapshots,"snapshots");
};

#ifdef HXCPP_VISIT_ALLOCS
static void Module_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(Module_obj::snapshots,"snapshots");
};

#endif

::hx::Class Module_obj::__mClass;

static ::String Module_obj_sStaticFields[] = {
	HX_("snapshots",af,23,e1,5b),
	HX_("cleanPack",02,6d,78,70),
	::String(null())
};

void Module_obj::__register()
{
	Module_obj _hx_dummy;
	Module_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.Module",bf,53,4b,6e);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &Module_obj::__GetStatic;
	__mClass->mSetStaticField = &Module_obj::__SetStatic;
	__mClass->mMarkFunc = Module_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(Module_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(Module_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< Module_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = Module_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Module_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Module_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void Module_obj::__boot()
{
{
            	HX_GC_STACKFRAME(&_hx_pos_9dd9741a227df8d8_18_boot)
HXDLIN(  18)		snapshots =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
            	}
}

} // end namespace hxscript
