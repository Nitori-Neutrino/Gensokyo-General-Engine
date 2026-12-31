// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_StringTools
#include <StringTools.h>
#endif
#ifndef INCLUDED_gge_script_HaxeScriptBudget
#include <gge/script/HaxeScriptBudget.h>
#endif
#ifndef INCLUDED_gge_script_HaxeScriptDiagnostic
#include <gge/script/HaxeScriptDiagnostic.h>
#endif
#ifndef INCLUDED_gge_script_HaxeScriptDiagnostics
#include <gge/script/HaxeScriptDiagnostics.h>
#endif
#ifndef INCLUDED_gge_script_HaxeScriptHost
#include <gge/script/HaxeScriptHost.h>
#endif
#ifndef INCLUDED_gge_script_HaxeScriptLimits
#include <gge/script/HaxeScriptLimits.h>
#endif
#ifndef INCLUDED_gge_script_HaxeScriptMod
#include <gge/script/HaxeScriptMod.h>
#endif
#ifndef INCLUDED_gge_script_HaxeScriptRuntime
#include <gge/script/HaxeScriptRuntime.h>
#endif
#ifndef INCLUDED_gge_script_api_G2EGameplayApi
#include <gge/script/api/G2EGameplayApi.h>
#endif
#ifndef INCLUDED_gge_script_api_G2ENativeGameplayApi
#include <gge/script/api/G2ENativeGameplayApi.h>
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
#ifndef INCLUDED_hxscript_Environment
#include <hxscript/Environment.h>
#endif
#ifndef INCLUDED_hxscript_Module
#include <hxscript/Module.h>
#endif
#ifndef INCLUDED_hxscript_Script
#include <hxscript/Script.h>
#endif
#ifndef INCLUDED_hxscript_error_Phase
#include <hxscript/error/Phase.h>
#endif
#ifndef INCLUDED_hxscript_syntax_Expr
#include <hxscript/syntax/Expr.h>
#endif
#ifndef INCLUDED_sys_FileSystem
#include <sys/FileSystem.h>
#endif
#ifndef INCLUDED_sys_io_File
#include <sys/io/File.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_e89b18fb684597c8_26_new,"gge.script.HaxeScriptRuntime","new",0x2cb9037f,"gge.script.HaxeScriptRuntime.new","gge/script/HaxeScriptRuntime.hx",26,0x79fa72f1)
HX_LOCAL_STACK_FRAME(_hx_pos_e89b18fb684597c8_80_registerImportModule,"gge.script.HaxeScriptRuntime","registerImportModule",0xbdbfb8f5,"gge.script.HaxeScriptRuntime.registerImportModule","gge/script/HaxeScriptRuntime.hx",80,0x79fa72f1)
HX_LOCAL_STACK_FRAME(_hx_pos_e89b18fb684597c8_117_loadMod,"gge.script.HaxeScriptRuntime","loadMod",0x14c43edb,"gge.script.HaxeScriptRuntime.loadMod","gge/script/HaxeScriptRuntime.hx",117,0x79fa72f1)
HX_LOCAL_STACK_FRAME(_hx_pos_e89b18fb684597c8_141_removeMod,"gge.script.HaxeScriptRuntime","removeMod",0xa0d5093d,"gge.script.HaxeScriptRuntime.removeMod","gge/script/HaxeScriptRuntime.hx",141,0x79fa72f1)
HX_LOCAL_STACK_FRAME(_hx_pos_e89b18fb684597c8_217_unloadAll,"gge.script.HaxeScriptRuntime","unloadAll",0xdabd4dc1,"gge.script.HaxeScriptRuntime.unloadAll","gge/script/HaxeScriptRuntime.hx",217,0x79fa72f1)
HX_LOCAL_STACK_FRAME(_hx_pos_e89b18fb684597c8_257_evaluate,"gge.script.HaxeScriptRuntime","evaluate",0x5f427cda,"gge.script.HaxeScriptRuntime.evaluate","gge/script/HaxeScriptRuntime.hx",257,0x79fa72f1)
HX_LOCAL_STACK_FRAME(_hx_pos_e89b18fb684597c8_260_evaluate,"gge.script.HaxeScriptRuntime","evaluate",0x5f427cda,"gge.script.HaxeScriptRuntime.evaluate","gge/script/HaxeScriptRuntime.hx",260,0x79fa72f1)
HX_LOCAL_STACK_FRAME(_hx_pos_e89b18fb684597c8_231_evaluate,"gge.script.HaxeScriptRuntime","evaluate",0x5f427cda,"gge.script.HaxeScriptRuntime.evaluate","gge/script/HaxeScriptRuntime.hx",231,0x79fa72f1)
HX_LOCAL_STACK_FRAME(_hx_pos_e89b18fb684597c8_278_evaluate,"gge.script.HaxeScriptRuntime","evaluate",0x5f427cda,"gge.script.HaxeScriptRuntime.evaluate","gge/script/HaxeScriptRuntime.hx",278,0x79fa72f1)
HX_LOCAL_STACK_FRAME(_hx_pos_e89b18fb684597c8_293_createConfiguredMod,"gge.script.HaxeScriptRuntime","createConfiguredMod",0x55e2e627,"gge.script.HaxeScriptRuntime.createConfiguredMod","gge/script/HaxeScriptRuntime.hx",293,0x79fa72f1)
HX_LOCAL_STACK_FRAME(_hx_pos_e89b18fb684597c8_301_refreshImportResolvers,"gge.script.HaxeScriptRuntime","refreshImportResolvers",0x63c28c2e,"gge.script.HaxeScriptRuntime.refreshImportResolvers","gge/script/HaxeScriptRuntime.hx",301,0x79fa72f1)
HX_LOCAL_STACK_FRAME(_hx_pos_e89b18fb684597c8_312_effectiveImportResolver,"gge.script.HaxeScriptRuntime","effectiveImportResolver",0x4f9fc771,"gge.script.HaxeScriptRuntime.effectiveImportResolver","gge/script/HaxeScriptRuntime.hx",312,0x79fa72f1)
HX_LOCAL_STACK_FRAME(_hx_pos_e89b18fb684597c8_309_effectiveImportResolver,"gge.script.HaxeScriptRuntime","effectiveImportResolver",0x4f9fc771,"gge.script.HaxeScriptRuntime.effectiveImportResolver","gge/script/HaxeScriptRuntime.hx",309,0x79fa72f1)
HX_LOCAL_STACK_FRAME(_hx_pos_e89b18fb684597c8_321_resolveDefaultImport,"gge.script.HaxeScriptRuntime","resolveDefaultImport",0x23dca87b,"gge.script.HaxeScriptRuntime.resolveDefaultImport","gge/script/HaxeScriptRuntime.hx",321,0x79fa72f1)
HX_LOCAL_STACK_FRAME(_hx_pos_e89b18fb684597c8_333_resolveDefaultImport,"gge.script.HaxeScriptRuntime","resolveDefaultImport",0x23dca87b,"gge.script.HaxeScriptRuntime.resolveDefaultImport","gge/script/HaxeScriptRuntime.hx",333,0x79fa72f1)
HX_LOCAL_STACK_FRAME(_hx_pos_e89b18fb684597c8_349_resolveFileModule,"gge.script.HaxeScriptRuntime","resolveFileModule",0xc66ebdb3,"gge.script.HaxeScriptRuntime.resolveFileModule","gge/script/HaxeScriptRuntime.hx",349,0x79fa72f1)
HX_LOCAL_STACK_FRAME(_hx_pos_e89b18fb684597c8_369_resolveFileWildcard,"gge.script.HaxeScriptRuntime","resolveFileWildcard",0xf36cf2a1,"gge.script.HaxeScriptRuntime.resolveFileWildcard","gge/script/HaxeScriptRuntime.hx",369,0x79fa72f1)
HX_LOCAL_STACK_FRAME(_hx_pos_e89b18fb684597c8_377_resolveFileWildcard,"gge.script.HaxeScriptRuntime","resolveFileWildcard",0xf36cf2a1,"gge.script.HaxeScriptRuntime.resolveFileWildcard","gge/script/HaxeScriptRuntime.hx",377,0x79fa72f1)
HX_LOCAL_STACK_FRAME(_hx_pos_e89b18fb684597c8_399_copyImportSource,"gge.script.HaxeScriptRuntime","copyImportSource",0x041fa8f6,"gge.script.HaxeScriptRuntime.copyImportSource","gge/script/HaxeScriptRuntime.hx",399,0x79fa72f1)
HX_LOCAL_STACK_FRAME(_hx_pos_e89b18fb684597c8_408_originOf,"gge.script.HaxeScriptRuntime","originOf",0x3eda411e,"gge.script.HaxeScriptRuntime.originOf","gge/script/HaxeScriptRuntime.hx",408,0x79fa72f1)
HX_LOCAL_STACK_FRAME(_hx_pos_e89b18fb684597c8_412_evaluateDiagnostic,"gge.script.HaxeScriptRuntime","evaluateDiagnostic",0x7040bee1,"gge.script.HaxeScriptRuntime.evaluateDiagnostic","gge/script/HaxeScriptRuntime.hx",412,0x79fa72f1)
HX_LOCAL_STACK_FRAME(_hx_pos_e89b18fb684597c8_416_pushDiagnostic,"gge.script.HaxeScriptRuntime","pushDiagnostic",0xce0b8722,"gge.script.HaxeScriptRuntime.pushDiagnostic","gge/script/HaxeScriptRuntime.hx",416,0x79fa72f1)
HX_LOCAL_STACK_FRAME(_hx_pos_e89b18fb684597c8_422_splitModulePath,"gge.script.HaxeScriptRuntime","splitModulePath",0x8ed8b58a,"gge.script.HaxeScriptRuntime.splitModulePath","gge/script/HaxeScriptRuntime.hx",422,0x79fa72f1)
namespace gge{
namespace script{

void HaxeScriptRuntime_obj::__construct( ::gge::script::HaxeScriptLimits resourceLimits, ::Dynamic importResolver, ::gge::script::api::G2EGameplayApi gameplayApi){
            	HX_GC_STACKFRAME(&_hx_pos_e89b18fb684597c8_26_new)
HXLINE(  43)		this->registeredImports =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE(  42)		this->modOrder = ::Array_obj< ::String >::__new(0);
HXLINE(  41)		this->mods =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE(  39)		this->importRoot = null();
HXLINE(  38)		this->importResolver = null();
HXLINE(  36)		this->defaultApiVersion = HX_("1.0.0",b5,d1,2e,55);
HXLINE(  29)		this->lastEvaluateSteps = 0;
HXLINE(  28)		this->lastEvaluateDiagnostics = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  27)		this->lastEvaluateError = HX_("",00,00,00,00);
HXLINE(  47)		::gge::script::HaxeScriptMod_obj::ensureInterpreterInstalled();
HXLINE(  48)		 ::gge::script::HaxeScriptLimits _hx_tmp;
HXDLIN(  48)		if (::hx::IsNotNull( resourceLimits )) {
HXLINE(  48)			_hx_tmp = resourceLimits->copy();
            		}
            		else {
HXLINE(  48)			_hx_tmp =  ::gge::script::HaxeScriptLimits_obj::__alloc( HX_CTX ,null(),null(),null(),null(),null());
            		}
HXDLIN(  48)		this->resourceLimits = _hx_tmp;
HXLINE(  49)		this->importResolver = importResolver;
HXLINE(  50)		 ::gge::script::api::G2EGameplayApi _hx_tmp1;
HXDLIN(  50)		if (::hx::IsNotNull( gameplayApi )) {
HXLINE(  50)			_hx_tmp1 = gameplayApi;
            		}
            		else {
HXLINE(  50)			_hx_tmp1 =  ::gge::script::api::G2EGameplayApi_obj::__alloc( HX_CTX ,null(),null());
            		}
HXDLIN(  50)		this->gameplayApi = _hx_tmp1;
            	}

Dynamic HaxeScriptRuntime_obj::__CreateEmpty() { return new HaxeScriptRuntime_obj; }

void *HaxeScriptRuntime_obj::_hx_vtable = 0;

Dynamic HaxeScriptRuntime_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< HaxeScriptRuntime_obj > _hx_result = new HaxeScriptRuntime_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2]);
	return _hx_result;
}

bool HaxeScriptRuntime_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x54db13d7;
}

bool HaxeScriptRuntime_obj::registerImportModule(::String modulePath,::String source,::String origin){
            	HX_STACKFRAME(&_hx_pos_e89b18fb684597c8_80_registerImportModule)
HXLINE(  81)		::Array< ::String > segments = ::gge::script::HaxeScriptRuntime_obj::splitModulePath(modulePath);
HXLINE(  82)		bool _hx_tmp;
HXDLIN(  82)		if (::hx::IsNotNull( segments )) {
HXLINE(  82)			_hx_tmp = ::hx::IsNull( source );
            		}
            		else {
HXLINE(  82)			_hx_tmp = true;
            		}
HXDLIN(  82)		if (_hx_tmp) {
HXLINE(  82)			return false;
            		}
HXLINE(  83)		::String path = segments->join(HX_(".",2e,00,00,00));
HXLINE(  86)		::String importSource;
HXDLIN(  86)		bool importSource1;
HXDLIN(  86)		if (::hx::IsNotNull( origin )) {
HXLINE(  86)			importSource1 = (origin.length == 0);
            		}
            		else {
HXLINE(  86)			importSource1 = true;
            		}
HXDLIN(  86)		if (importSource1) {
HXLINE(  86)			importSource = (path + HX_(".hx",be,42,23,00));
            		}
            		else {
HXLINE(  86)			importSource = origin;
            		}
HXLINE(  87)		::Array< ::String > importSource2;
HXDLIN(  87)		if ((segments->length <= 1)) {
HXLINE(  87)			importSource2 = ::Array_obj< ::String >::__new(0);
            		}
            		else {
HXLINE(  87)			importSource2 = segments->slice(0,(segments->length - 1));
            		}
HXLINE(  84)		 ::Dynamic importSource3 =  ::Dynamic(::hx::Anon_obj::Create(4)
            			->setFixed(0,HX_("source",db,b0,31,32),source)
            			->setFixed(1,HX_("name",4b,72,ff,48),segments->__get((segments->length - 1)))
            			->setFixed(2,HX_("pack",d9,d6,51,4a),importSource2)
            			->setFixed(3,HX_("origin",e6,19,01,4b),importSource));
HXLINE(  90)		this->registeredImports->set(path,importSource3);
HXLINE(  91)		this->refreshImportResolvers();
HXLINE(  92)		return true;
            	}


HX_DEFINE_DYNAMIC_FUNC3(HaxeScriptRuntime_obj,registerImportModule,return )

 ::gge::script::HaxeScriptMod HaxeScriptRuntime_obj::loadMod(::String id,::String source,::String __o_sourceName, ::gge::script::HaxeScriptHost host){
            		::String sourceName = __o_sourceName;
            		if (::hx::IsNull(__o_sourceName)) sourceName = HX_("mod.hx",3c,51,9d,c0);
            	HX_STACKFRAME(&_hx_pos_e89b18fb684597c8_117_loadMod)
HXLINE( 118)		bool _hx_tmp;
HXDLIN( 118)		if (::hx::IsNotNull( id )) {
HXLINE( 118)			_hx_tmp = (id.length == 0);
            		}
            		else {
HXLINE( 118)			_hx_tmp = true;
            		}
HXDLIN( 118)		if (_hx_tmp) {
HXLINE( 118)			return null();
            		}
HXLINE( 119)		if (this->mods->exists(id)) {
HXLINE( 119)			this->removeMod(id,true);
            		}
HXLINE( 120)		 ::gge::script::HaxeScriptMod mod = this->createConfiguredMod(id,host);
HXLINE( 121)		mod->load(source,sourceName);
HXLINE( 122)		this->mods->set(id,mod);
HXLINE( 123)		this->modOrder->push(id);
HXLINE( 124)		return mod;
            	}


HX_DEFINE_DYNAMIC_FUNC4(HaxeScriptRuntime_obj,loadMod,return )

bool HaxeScriptRuntime_obj::removeMod(::String id,::hx::Null< bool >  __o_unload){
            		bool unload = __o_unload.Default(true);
            	HX_STACKFRAME(&_hx_pos_e89b18fb684597c8_141_removeMod)
HXLINE( 142)		bool _hx_tmp;
HXDLIN( 142)		if (::hx::IsNotNull( id )) {
HXLINE( 142)			_hx_tmp = !(this->mods->exists(id));
            		}
            		else {
HXLINE( 142)			_hx_tmp = true;
            		}
HXDLIN( 142)		if (_hx_tmp) {
HXLINE( 142)			return false;
            		}
HXLINE( 143)		 ::gge::script::HaxeScriptMod mod = ( ( ::gge::script::HaxeScriptMod)(this->mods->get(id)) );
HXLINE( 144)		bool _hx_tmp1;
HXDLIN( 144)		if (unload) {
HXLINE( 144)			_hx_tmp1 = ::hx::IsNotNull( mod );
            		}
            		else {
HXLINE( 144)			_hx_tmp1 = false;
            		}
HXDLIN( 144)		if (_hx_tmp1) {
HXLINE( 144)			mod->unload();
            		}
HXLINE( 145)		this->mods->remove(id);
HXLINE( 146)		this->modOrder->remove(id);
HXLINE( 147)		return true;
            	}


HX_DEFINE_DYNAMIC_FUNC2(HaxeScriptRuntime_obj,removeMod,return )

void HaxeScriptRuntime_obj::unloadAll(){
            	HX_STACKFRAME(&_hx_pos_e89b18fb684597c8_217_unloadAll)
HXLINE( 218)		{
HXLINE( 218)			int _g = 0;
HXDLIN( 218)			::Array< ::String > _g1 = this->modOrder->copy();
HXDLIN( 218)			while((_g < _g1->length)){
HXLINE( 218)				::String id = _g1->__get(_g);
HXDLIN( 218)				_g = (_g + 1);
HXLINE( 219)				 ::gge::script::HaxeScriptMod mod = ( ( ::gge::script::HaxeScriptMod)(this->mods->get(id)) );
HXLINE( 220)				if (::hx::IsNotNull( mod )) {
HXLINE( 220)					mod->unload();
            				}
            			}
            		}
HXLINE( 222)		this->mods->clear();
HXLINE( 223)		this->modOrder->resize(0);
            	}


HX_DEFINE_DYNAMIC_FUNC0(HaxeScriptRuntime_obj,unloadAll,(void))

 ::Dynamic HaxeScriptRuntime_obj::evaluate(::String source,::String __o_name, ::haxe::ds::StringMap variables, ::gge::script::HaxeScriptLimits limits){
            		HX_BEGIN_LOCAL_FUNC_S3(::hx::LocalFunc,_hx_Closure_0,::Array< ::Dynamic>,diagnostics, ::gge::script::HaxeScriptLimits,effectiveLimits,::String,origin) HXARGC(1)
            		void _hx_run( ::haxe::Exception e){
            			HX_GC_STACKFRAME(&_hx_pos_e89b18fb684597c8_257_evaluate)
HXLINE( 257)			::Array< ::Dynamic> diagnostics1 = diagnostics;
HXDLIN( 257)			 ::gge::script::HaxeScriptDiagnostic _hx_tmp = ::gge::script::HaxeScriptRuntime_obj::evaluateDiagnostic(e,::hxscript::error::Phase_obj::PParse_dyn(),(HX_("parse ",8d,9c,88,ed) + origin));
HXDLIN( 257)			::gge::script::HaxeScriptRuntime_obj::pushDiagnostic(diagnostics1,_hx_tmp,effectiveLimits);
            		}
            		HX_END_LOCAL_FUNC1((void))

            		HX_BEGIN_LOCAL_FUNC_S3(::hx::LocalFunc,_hx_Closure_1,::Array< ::Dynamic>,diagnostics, ::gge::script::HaxeScriptLimits,effectiveLimits,::String,origin) HXARGC(1)
            		void _hx_run( ::haxe::Exception e){
            			HX_GC_STACKFRAME(&_hx_pos_e89b18fb684597c8_260_evaluate)
HXLINE( 260)			::Array< ::Dynamic> diagnostics1 = diagnostics;
HXDLIN( 260)			 ::gge::script::HaxeScriptDiagnostic _hx_tmp = ::gge::script::HaxeScriptRuntime_obj::evaluateDiagnostic(e,::hxscript::error::Phase_obj::PRun_dyn(),(HX_("run ",75,7a,b3,4b) + origin));
HXDLIN( 260)			::gge::script::HaxeScriptRuntime_obj::pushDiagnostic(diagnostics1,_hx_tmp,effectiveLimits);
            		}
            		HX_END_LOCAL_FUNC1((void))

            		::String name = __o_name;
            		if (::hx::IsNull(__o_name)) name = HX_("script",0b,4e,60,47);
            	HX_GC_STACKFRAME(&_hx_pos_e89b18fb684597c8_231_evaluate)
HXLINE( 232)		this->lastEvaluateError = HX_("",00,00,00,00);
HXLINE( 233)		this->lastEvaluateDiagnostics = ::Array_obj< ::Dynamic>::__new(0);
HXLINE( 234)		this->lastEvaluateSteps = 0;
HXLINE( 235)		 ::gge::script::HaxeScriptLimits effectiveLimits;
HXDLIN( 235)		if (::hx::IsNotNull( limits )) {
HXLINE( 235)			effectiveLimits = limits->copy();
            		}
            		else {
HXLINE( 235)			effectiveLimits = this->resourceLimits->copy();
            		}
HXLINE( 236)		if (::hx::IsNull( source )) {
HXLINE( 237)			 ::gge::script::HaxeScriptDiagnostic diagnostic =  ::gge::script::HaxeScriptDiagnostic_obj::__alloc( HX_CTX ,HX_("PParse",c3,dd,0f,4d),HX_("script source is null",ad,58,1b,7d),null(),0,0,true,null(),null(),null(),null(),HX_("evaluate",59,60,50,01));
HXLINE( 239)			this->lastEvaluateDiagnostics = ::Array_obj< ::Dynamic>::__new(1)->init(0,diagnostic);
HXLINE( 240)			this->lastEvaluateError = diagnostic->toString();
HXLINE( 241)			return null();
            		}
HXLINE( 243)		::String origin;
HXDLIN( 243)		bool origin1;
HXDLIN( 243)		if (::hx::IsNotNull( name )) {
HXLINE( 243)			origin1 = (name.length == 0);
            		}
            		else {
HXLINE( 243)			origin1 = true;
            		}
HXDLIN( 243)		if (origin1) {
HXLINE( 243)			origin = HX_("script",0b,4e,60,47);
            		}
            		else {
HXLINE( 243)			origin = name;
            		}
HXLINE( 244)		bool _hx_tmp;
HXDLIN( 244)		if ((effectiveLimits->maxSourceLength > 0)) {
HXLINE( 244)			_hx_tmp = (source.length > effectiveLimits->maxSourceLength);
            		}
            		else {
HXLINE( 244)			_hx_tmp = false;
            		}
HXDLIN( 244)		if (_hx_tmp) {
HXLINE( 245)			 ::gge::script::HaxeScriptDiagnostic diagnostic1 = ::gge::script::HaxeScriptDiagnostic_obj::fromLimit(HX_("source length",8b,5d,42,54),effectiveLimits->maxSourceLength,source.length,HX_("evaluate",59,60,50,01),(HX_("evaluate ",a7,ed,03,25) + origin));
HXLINE( 247)			this->lastEvaluateDiagnostics = ::Array_obj< ::Dynamic>::__new(1)->init(0,diagnostic1);
HXLINE( 248)			this->lastEvaluateError = diagnostic1->toString();
HXLINE( 249)			return null();
            		}
HXLINE( 252)		::gge::script::HaxeScriptMod_obj::ensureInterpreterInstalled();
HXLINE( 253)		::Array< ::Dynamic> diagnostics = ::Array_obj< ::Dynamic>::__new(0);
HXLINE( 254)		 ::hxscript::Environment environment =  ::hxscript::Environment_obj::__alloc( HX_CTX ,null());
HXLINE( 255)		 ::hxscript::Script script =  ::hxscript::Script_obj::__alloc( HX_CTX ,HX_("",00,00,00,00),origin,environment);
HXLINE( 256)		script->onParsingError =  ::Dynamic(new _hx_Closure_0(diagnostics,effectiveLimits,origin));
HXLINE( 259)		script->onProgramError =  ::Dynamic(new _hx_Closure_1(diagnostics,effectiveLimits,origin));
HXLINE( 262)		script->parse(source);
HXLINE( 263)		if (::hx::IsNull( script->program )) {
HXLINE( 264)			if ((diagnostics->length == 0)) {
HXLINE( 265)				::gge::script::HaxeScriptRuntime_obj::pushDiagnostic(diagnostics, ::gge::script::HaxeScriptDiagnostic_obj::__alloc( HX_CTX ,HX_("PParse",c3,dd,0f,4d),HX_("failed to parse script",ba,7f,73,22),origin,0,0,true,null(),null(),null(),null(),HX_("evaluate",59,60,50,01)),effectiveLimits);
            			}
HXLINE( 269)			this->lastEvaluateDiagnostics = diagnostics;
HXLINE( 270)			this->lastEvaluateError = diagnostics->__get(0).StaticCast<  ::gge::script::HaxeScriptDiagnostic >()->toString();
HXLINE( 271)			return null();
            		}
HXLINE( 273)		if (::hx::IsNotNull( variables )) {
HXLINE( 274)			::Dynamic map = variables;
HXDLIN( 274)			 ::Dynamic _g_keys = ::haxe::IMap_obj::keys(map);
HXDLIN( 274)			while(( (bool)(_g_keys->__Field(HX_("hasNext",6d,a5,46,18),::hx::paccDynamic)()) )){
HXLINE( 274)				::String key = ( (::String)(_g_keys->__Field(HX_("next",f3,84,02,49),::hx::paccDynamic)()) );
HXDLIN( 274)				 ::Dynamic _g_value = ::haxe::IMap_obj::get(map,key);
HXDLIN( 274)				environment->variables->set(key,_g_value);
            			}
            		}
HXLINE( 276)		 ::Dynamic result;
HXDLIN( 276)		try {
            			HX_BEGIN_LOCAL_FUNC_S1(::hx::LocalFunc,_hx_Closure_2, ::hxscript::Script,script) HXARGC(0)
            			 ::Dynamic _hx_run(){
            				HX_GC_STACKFRAME(&_hx_pos_e89b18fb684597c8_278_evaluate)
HXLINE( 278)				return script->start(null());
            			}
            			HX_END_LOCAL_FUNC0(return)

            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 276)			result = ::gge::script::HaxeScriptBudget_obj::run(effectiveLimits,(HX_("evaluate ",a7,ed,03,25) + origin), ::Dynamic(new _hx_Closure_2(script)));
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 280)				{
HXLINE( 280)					null();
            				}
HXLINE( 281)				::Array< ::Dynamic> diagnostics1 = diagnostics;
HXDLIN( 281)				 ::gge::script::HaxeScriptDiagnostic result1 = ::gge::script::HaxeScriptRuntime_obj::evaluateDiagnostic(_g,::hxscript::error::Phase_obj::PRun_dyn(),(HX_("run ",75,7a,b3,4b) + origin));
HXDLIN( 281)				::gge::script::HaxeScriptRuntime_obj::pushDiagnostic(diagnostics1,result1,effectiveLimits);
HXLINE( 276)				result = null();
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 284)		this->lastEvaluateSteps = ::gge::script::HaxeScriptBudget_obj::lastSteps;
HXLINE( 285)		bool _hx_tmp1;
HXDLIN( 285)		if (!(script->failed)) {
HXLINE( 285)			_hx_tmp1 = (diagnostics->length > 0);
            		}
            		else {
HXLINE( 285)			_hx_tmp1 = true;
            		}
HXDLIN( 285)		if (_hx_tmp1) {
HXLINE( 286)			this->lastEvaluateDiagnostics = diagnostics;
HXLINE( 287)			::String _hx_tmp2;
HXDLIN( 287)			if ((diagnostics->length > 0)) {
HXLINE( 287)				_hx_tmp2 = diagnostics->__get(0).StaticCast<  ::gge::script::HaxeScriptDiagnostic >()->toString();
            			}
            			else {
HXLINE( 287)				_hx_tmp2 = HX_("script evaluation failed",4c,e3,51,61);
            			}
HXDLIN( 287)			this->lastEvaluateError = _hx_tmp2;
HXLINE( 288)			return null();
            		}
HXLINE( 290)		return result;
            	}


HX_DEFINE_DYNAMIC_FUNC4(HaxeScriptRuntime_obj,evaluate,return )

 ::gge::script::HaxeScriptMod HaxeScriptRuntime_obj::createConfiguredMod(::String id, ::gge::script::HaxeScriptHost host){
            	HX_GC_STACKFRAME(&_hx_pos_e89b18fb684597c8_293_createConfiguredMod)
HXLINE( 294)		 ::gge::script::HaxeScriptHost scriptHost;
HXDLIN( 294)		if (::hx::IsNotNull( host )) {
HXLINE( 294)			scriptHost = host;
            		}
            		else {
HXLINE( 294)			scriptHost =  ::gge::script::HaxeScriptHost_obj::__alloc( HX_CTX ,id,null(),null(),this->defaultApiVersion,this->gameplayApi);
            		}
HXLINE( 295)		 ::gge::script::HaxeScriptMod mod =  ::gge::script::HaxeScriptMod_obj::__alloc( HX_CTX ,id,scriptHost);
HXLINE( 296)		mod->setResourceLimits(this->resourceLimits);
HXLINE( 297)		mod->setImportResolver(this->effectiveImportResolver());
HXLINE( 298)		return mod;
            	}


HX_DEFINE_DYNAMIC_FUNC2(HaxeScriptRuntime_obj,createConfiguredMod,return )

void HaxeScriptRuntime_obj::refreshImportResolvers(){
            	HX_STACKFRAME(&_hx_pos_e89b18fb684597c8_301_refreshImportResolvers)
HXLINE( 302)		 ::Dynamic resolver = this->effectiveImportResolver();
HXLINE( 303)		{
HXLINE( 303)			int _g = 0;
HXDLIN( 303)			::Array< ::String > _g1 = this->modOrder;
HXDLIN( 303)			while((_g < _g1->length)){
HXLINE( 303)				::String id = _g1->__get(_g);
HXDLIN( 303)				_g = (_g + 1);
HXLINE( 304)				 ::gge::script::HaxeScriptMod mod = ( ( ::gge::script::HaxeScriptMod)(this->mods->get(id)) );
HXLINE( 305)				if (::hx::IsNotNull( mod )) {
HXLINE( 305)					mod->setImportResolver(resolver);
            				}
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(HaxeScriptRuntime_obj,refreshImportResolvers,(void))

 ::Dynamic HaxeScriptRuntime_obj::effectiveImportResolver(){
            		HX_BEGIN_LOCAL_FUNC_S1(::hx::LocalFunc,_hx_Closure_0, ::gge::script::HaxeScriptRuntime,_gthis) HXARGC(1)
            		::Array< ::Dynamic> _hx_run( ::Dynamic request){
            			HX_STACKFRAME(&_hx_pos_e89b18fb684597c8_312_effectiveImportResolver)
HXLINE( 313)			if (::hx::IsNotNull( _gthis->importResolver )) {
HXLINE( 314)				::Array< ::Dynamic> custom = ( (::Array< ::Dynamic>)(_gthis->importResolver(request)) );
HXLINE( 315)				if (::hx::IsNotNull( custom )) {
HXLINE( 315)					return custom;
            				}
            			}
HXLINE( 317)			return _gthis->resolveDefaultImport(request);
            		}
            		HX_END_LOCAL_FUNC1(return)

            	HX_STACKFRAME(&_hx_pos_e89b18fb684597c8_309_effectiveImportResolver)
HXDLIN( 309)		 ::gge::script::HaxeScriptRuntime _gthis = ::hx::ObjectPtr<OBJ_>(this);
HXLINE( 310)		bool hasRegistered = ( (bool)(this->registeredImports->keys()->__Field(HX_("hasNext",6d,a5,46,18),::hx::paccDynamic)()) );
HXLINE( 311)		bool _hx_tmp;
HXDLIN( 311)		bool _hx_tmp1;
HXDLIN( 311)		if (::hx::IsNull( this->importResolver )) {
HXLINE( 311)			_hx_tmp1 = !(hasRegistered);
            		}
            		else {
HXLINE( 311)			_hx_tmp1 = false;
            		}
HXDLIN( 311)		if (_hx_tmp1) {
HXLINE( 311)			_hx_tmp = ::hx::IsNull( this->importRoot );
            		}
            		else {
HXLINE( 311)			_hx_tmp = false;
            		}
HXDLIN( 311)		if (_hx_tmp) {
HXLINE( 311)			return null();
            		}
HXLINE( 312)		return  ::Dynamic(new _hx_Closure_0(_gthis));
            	}


HX_DEFINE_DYNAMIC_FUNC0(HaxeScriptRuntime_obj,effectiveImportResolver,return )

::Array< ::Dynamic> HaxeScriptRuntime_obj::resolveDefaultImport( ::Dynamic request){
            	HX_STACKFRAME(&_hx_pos_e89b18fb684597c8_321_resolveDefaultImport)
HXLINE( 322)		bool _hx_tmp;
HXDLIN( 322)		if (::hx::IsNotNull( request )) {
HXLINE( 322)			_hx_tmp = ::hx::IsNull( request->__Field(HX_("specifier",3e,5d,9f,7e),::hx::paccDynamic) );
            		}
            		else {
HXLINE( 322)			_hx_tmp = true;
            		}
HXDLIN( 322)		if (_hx_tmp) {
HXLINE( 322)			return null();
            		}
HXLINE( 323)		::String specifier = ::StringTools_obj::trim(( (::String)(request->__Field(HX_("specifier",3e,5d,9f,7e),::hx::paccDynamic)) ));
HXLINE( 324)		::Array< ::String > segments = ::gge::script::HaxeScriptRuntime_obj::splitModulePath(specifier);
HXLINE( 325)		if (::hx::IsNull( segments )) {
HXLINE( 325)			return null();
            		}
HXLINE( 327)		if (( (bool)(request->__Field(HX_("wildcard",da,d9,17,a9),::hx::paccDynamic)) )) {
            			HX_BEGIN_LOCAL_FUNC_S0(::hx::LocalFunc,_hx_Closure_0) HXARGC(2)
            			int _hx_run( ::Dynamic a, ::Dynamic b){
            				HX_STACKFRAME(&_hx_pos_e89b18fb684597c8_333_resolveDefaultImport)
HXLINE( 334)				::String left;
HXDLIN( 334)				if (::hx::IsNull( a->__Field(HX_("origin",e6,19,01,4b),::hx::paccDynamic) )) {
HXLINE( 334)					left = HX_("",00,00,00,00);
            				}
            				else {
HXLINE( 334)					left = ( (::String)(a->__Field(HX_("origin",e6,19,01,4b),::hx::paccDynamic)) );
            				}
HXLINE( 335)				::String right;
HXDLIN( 335)				if (::hx::IsNull( b->__Field(HX_("origin",e6,19,01,4b),::hx::paccDynamic) )) {
HXLINE( 335)					right = HX_("",00,00,00,00);
            				}
            				else {
HXLINE( 335)					right = ( (::String)(b->__Field(HX_("origin",e6,19,01,4b),::hx::paccDynamic)) );
            				}
HXLINE( 336)				if ((left < right)) {
HXLINE( 336)					return -1;
            				}
            				else {
HXLINE( 336)					if ((left > right)) {
HXLINE( 336)						return 1;
            					}
            					else {
HXLINE( 336)						return 0;
            					}
            				}
HXDLIN( 336)				return 0;
            			}
            			HX_END_LOCAL_FUNC2(return)

HXLINE( 328)			::Array< ::Dynamic> result = ::Array_obj< ::Dynamic>::__new(0);
HXLINE( 329)			::String prefix = (specifier + HX_(".",2e,00,00,00));
HXLINE( 330)			{
HXLINE( 330)				::Dynamic this1 = this->registeredImports;
HXDLIN( 330)				 ::Dynamic _g_keys = ::haxe::IMap_obj::keys(this1);
HXDLIN( 330)				while(( (bool)(_g_keys->__Field(HX_("hasNext",6d,a5,46,18),::hx::paccDynamic)()) )){
HXLINE( 330)					::String key = ( (::String)(_g_keys->__Field(HX_("next",f3,84,02,49),::hx::paccDynamic)()) );
HXDLIN( 330)					 ::Dynamic _g_value = ::haxe::IMap_obj::get(this1,key);
HXLINE( 331)					bool _hx_tmp1;
HXDLIN( 331)					if ((key != specifier)) {
HXLINE( 331)						_hx_tmp1 = ::StringTools_obj::startsWith(key,prefix);
            					}
            					else {
HXLINE( 331)						_hx_tmp1 = true;
            					}
HXDLIN( 331)					if (_hx_tmp1) {
HXLINE( 331)						result->push(::gge::script::HaxeScriptRuntime_obj::copyImportSource(_g_value));
            					}
            				}
            			}
HXLINE( 333)			result->sort( ::Dynamic(new _hx_Closure_0()));
HXLINE( 338)			if ((result->length > 0)) {
HXLINE( 338)				return result;
            			}
HXLINE( 339)			if (::hx::IsNotNull( this->importRoot )) {
HXLINE( 339)				return this->resolveFileWildcard(segments,::gge::script::HaxeScriptRuntime_obj::originOf(request));
            			}
HXLINE( 340)			return null();
            		}
HXLINE( 343)		 ::Dynamic existing = this->registeredImports->get(specifier);
HXLINE( 344)		if (::hx::IsNotNull( existing )) {
HXLINE( 344)			return ::Array_obj< ::Dynamic>::__new(1)->init(0,::gge::script::HaxeScriptRuntime_obj::copyImportSource(existing));
            		}
HXLINE( 345)		if (::hx::IsNotNull( this->importRoot )) {
HXLINE( 345)			return this->resolveFileModule(segments,::gge::script::HaxeScriptRuntime_obj::originOf(request));
            		}
HXLINE( 346)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC1(HaxeScriptRuntime_obj,resolveDefaultImport,return )

::Array< ::Dynamic> HaxeScriptRuntime_obj::resolveFileModule(::Array< ::String > segments,::String origin){
            	HX_STACKFRAME(&_hx_pos_e89b18fb684597c8_349_resolveFileModule)
HXLINE( 350)		::String root = this->importRoot;
HXLINE( 351)		if (::hx::IsNull( root )) {
HXLINE( 351)			return null();
            		}
HXLINE( 352)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 353)			::String file = (((root + HX_("/",2f,00,00,00)) + segments->join(HX_("/",2f,00,00,00))) + HX_(".hx",be,42,23,00));
HXLINE( 354)			bool _hx_tmp;
HXDLIN( 354)			if (::sys::FileSystem_obj::exists(file)) {
HXLINE( 354)				_hx_tmp = ::sys::FileSystem_obj::isDirectory(file);
            			}
            			else {
HXLINE( 354)				_hx_tmp = true;
            			}
HXDLIN( 354)			if (_hx_tmp) {
HXLINE( 354)				return null();
            			}
HXLINE( 355)			::String source = ::sys::io::File_obj::getContent(file);
HXLINE( 356)			::String moduleName = segments->__get((segments->length - 1));
HXLINE( 357)			::Array< ::String > pack;
HXDLIN( 357)			if ((segments->length <= 1)) {
HXLINE( 357)				pack = ::Array_obj< ::String >::__new(0);
            			}
            			else {
HXLINE( 357)				pack = segments->slice(0,(segments->length - 1));
            			}
HXLINE( 358)			return ::Array_obj< ::Dynamic>::__new(1)->init(0, ::Dynamic(::hx::Anon_obj::Create(4)
            				->setFixed(0,HX_("source",db,b0,31,32),source)
            				->setFixed(1,HX_("name",4b,72,ff,48),moduleName)
            				->setFixed(2,HX_("pack",d9,d6,51,4a),pack)
            				->setFixed(3,HX_("origin",e6,19,01,4b),file)));
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 364)				{
HXLINE( 364)					null();
            				}
HXLINE( 365)				return null();
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 352)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC2(HaxeScriptRuntime_obj,resolveFileModule,return )

::Array< ::Dynamic> HaxeScriptRuntime_obj::resolveFileWildcard(::Array< ::String > segments,::String origin){
            	HX_STACKFRAME(&_hx_pos_e89b18fb684597c8_369_resolveFileWildcard)
HXLINE( 370)		::String root = this->importRoot;
HXLINE( 371)		if (::hx::IsNull( root )) {
HXLINE( 371)			return null();
            		}
HXLINE( 372)		try {
            			HX_BEGIN_LOCAL_FUNC_S0(::hx::LocalFunc,_hx_Closure_0) HXARGC(2)
            			int _hx_run(::String a,::String b){
            				HX_STACKFRAME(&_hx_pos_e89b18fb684597c8_377_resolveFileWildcard)
HXLINE( 377)				if ((a < b)) {
HXLINE( 377)					return -1;
            				}
            				else {
HXLINE( 377)					if ((a > b)) {
HXLINE( 377)						return 1;
            					}
            					else {
HXLINE( 377)						return 0;
            					}
            				}
HXDLIN( 377)				return 0;
            			}
            			HX_END_LOCAL_FUNC2(return)

            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 373)			::String directory = ((root + HX_("/",2f,00,00,00)) + segments->join(HX_("/",2f,00,00,00)));
HXLINE( 374)			bool _hx_tmp;
HXDLIN( 374)			if (::sys::FileSystem_obj::exists(directory)) {
HXLINE( 374)				_hx_tmp = !(::sys::FileSystem_obj::isDirectory(directory));
            			}
            			else {
HXLINE( 374)				_hx_tmp = true;
            			}
HXDLIN( 374)			if (_hx_tmp) {
HXLINE( 374)				return null();
            			}
HXLINE( 375)			::Array< ::Dynamic> result = ::Array_obj< ::Dynamic>::__new(0);
HXLINE( 376)			::Array< ::String > names = ::sys::FileSystem_obj::readDirectory(directory);
HXLINE( 377)			names->sort( ::Dynamic(new _hx_Closure_0()));
HXLINE( 378)			{
HXLINE( 378)				int _g = 0;
HXDLIN( 378)				while((_g < names->length)){
HXLINE( 378)					::String name = names->__get(_g);
HXDLIN( 378)					_g = (_g + 1);
HXLINE( 379)					if (!(::StringTools_obj::endsWith(name,HX_(".hx",be,42,23,00)))) {
HXLINE( 379)						continue;
            					}
HXLINE( 380)					::String moduleName = name.substr(0,(name.length - 3));
HXLINE( 381)					if ((moduleName.length == 0)) {
HXLINE( 381)						continue;
            					}
HXLINE( 382)					::String file = ((directory + HX_("/",2f,00,00,00)) + name);
HXLINE( 383)					if (::sys::FileSystem_obj::isDirectory(file)) {
HXLINE( 383)						continue;
            					}
HXLINE( 384)					::String source = ::sys::io::File_obj::getContent(file);
HXLINE( 385)					result->push( ::Dynamic(::hx::Anon_obj::Create(4)
            						->setFixed(0,HX_("source",db,b0,31,32),source)
            						->setFixed(1,HX_("name",4b,72,ff,48),moduleName)
            						->setFixed(2,HX_("pack",d9,d6,51,4a),segments->copy())
            						->setFixed(3,HX_("origin",e6,19,01,4b),file)));
            				}
            			}
HXLINE( 392)			if ((result->length == 0)) {
HXLINE( 392)				return null();
            			}
            			else {
HXLINE( 392)				return result;
            			}
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g1 = _hx_e;
HXLINE( 393)				{
HXLINE( 393)					null();
            				}
HXLINE( 394)				return null();
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 372)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC2(HaxeScriptRuntime_obj,resolveFileWildcard,return )

 ::Dynamic HaxeScriptRuntime_obj::copyImportSource( ::Dynamic source){
            	HX_STACKFRAME(&_hx_pos_e89b18fb684597c8_399_copyImportSource)
HXLINE( 400)		::String source1 = ( (::String)(source->__Field(HX_("source",db,b0,31,32),::hx::paccDynamic)) );
HXLINE( 401)		::String source2 = ( (::String)(source->__Field(HX_("origin",e6,19,01,4b),::hx::paccDynamic)) );
HXLINE( 402)		::Array< ::String > _hx_tmp;
HXDLIN( 402)		if (::hx::IsNull( source->__Field(HX_("pack",d9,d6,51,4a),::hx::paccDynamic) )) {
HXLINE( 402)			_hx_tmp = null();
            		}
            		else {
HXLINE( 402)			_hx_tmp = ( (::Array< ::String >)(source->__Field(HX_("pack",d9,d6,51,4a),::hx::paccDynamic)) )->copy();
            		}
HXLINE( 399)		return  ::Dynamic(::hx::Anon_obj::Create(4)
            			->setFixed(0,HX_("source",db,b0,31,32),source1)
            			->setFixed(1,HX_("name",4b,72,ff,48), ::Dynamic(source->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)))
            			->setFixed(2,HX_("pack",d9,d6,51,4a),_hx_tmp)
            			->setFixed(3,HX_("origin",e6,19,01,4b),source2));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(HaxeScriptRuntime_obj,copyImportSource,return )

::String HaxeScriptRuntime_obj::originOf( ::Dynamic request){
            	HX_STACKFRAME(&_hx_pos_e89b18fb684597c8_408_originOf)
HXDLIN( 408)		if (::hx::IsNull( request->__Field(HX_("fromOrigin",f0,1e,45,8e),::hx::paccDynamic) )) {
HXDLIN( 408)			return HX_("",00,00,00,00);
            		}
            		else {
HXDLIN( 408)			return ( (::String)(request->__Field(HX_("fromOrigin",f0,1e,45,8e),::hx::paccDynamic)) );
            		}
HXDLIN( 408)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(HaxeScriptRuntime_obj,originOf,return )

 ::gge::script::HaxeScriptDiagnostic HaxeScriptRuntime_obj::evaluateDiagnostic( ::Dynamic error, ::hxscript::error::Phase phase,::String context){
            	HX_STACKFRAME(&_hx_pos_e89b18fb684597c8_412_evaluateDiagnostic)
HXDLIN( 412)		return ::gge::script::HaxeScriptDiagnostics_obj::fromCaught(error,phase,context,HX_("evaluate",59,60,50,01));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(HaxeScriptRuntime_obj,evaluateDiagnostic,return )

void HaxeScriptRuntime_obj::pushDiagnostic(::Array< ::Dynamic> diagnostics, ::gge::script::HaxeScriptDiagnostic diagnostic, ::gge::script::HaxeScriptLimits limits){
            	HX_STACKFRAME(&_hx_pos_e89b18fb684597c8_416_pushDiagnostic)
HXLINE( 417)		if (::hx::IsNull( diagnostic )) {
HXLINE( 417)			return;
            		}
HXLINE( 418)		bool _hx_tmp;
HXDLIN( 418)		if ((limits->maxDiagnostics > 0)) {
HXLINE( 418)			_hx_tmp = (diagnostics->length >= limits->maxDiagnostics);
            		}
            		else {
HXLINE( 418)			_hx_tmp = false;
            		}
HXDLIN( 418)		if (_hx_tmp) {
HXLINE( 418)			return;
            		}
HXLINE( 419)		diagnostics->push(diagnostic);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(HaxeScriptRuntime_obj,pushDiagnostic,(void))

::Array< ::String > HaxeScriptRuntime_obj::splitModulePath(::String path){
            	HX_STACKFRAME(&_hx_pos_e89b18fb684597c8_422_splitModulePath)
HXLINE( 423)		if (::hx::IsNull( path )) {
HXLINE( 423)			return null();
            		}
HXLINE( 424)		::String trimmed = ::StringTools_obj::trim(path);
HXLINE( 425)		if ((trimmed.length == 0)) {
HXLINE( 425)			return null();
            		}
HXLINE( 426)		::Array< ::String > segments = trimmed.split(HX_(".",2e,00,00,00));
HXLINE( 427)		{
HXLINE( 427)			int _g = 0;
HXDLIN( 427)			while((_g < segments->length)){
HXLINE( 427)				::String segment = segments->__get(_g);
HXDLIN( 427)				_g = (_g + 1);
HXLINE( 428)				bool _hx_tmp;
HXDLIN( 428)				if (::hx::IsNotNull( segment )) {
HXLINE( 428)					_hx_tmp = (segment.length == 0);
            				}
            				else {
HXLINE( 428)					_hx_tmp = true;
            				}
HXDLIN( 428)				if (_hx_tmp) {
HXLINE( 428)					return null();
            				}
HXLINE( 429)				{
HXLINE( 429)					int _g1 = 0;
HXDLIN( 429)					int _g2 = segment.length;
HXDLIN( 429)					while((_g1 < _g2)){
HXLINE( 429)						_g1 = (_g1 + 1);
HXLINE( 430)						 ::Dynamic c = segment.charCodeAt((_g1 - 1));
HXLINE( 431)						bool valid;
HXDLIN( 431)						bool valid1;
HXDLIN( 431)						bool valid2;
HXDLIN( 431)						bool valid3;
HXDLIN( 431)						if (::hx::IsGreaterEq( c,48 )) {
HXLINE( 431)							valid3 = ::hx::IsLessEq( c,57 );
            						}
            						else {
HXLINE( 431)							valid3 = false;
            						}
HXDLIN( 431)						if (!(valid3)) {
HXLINE( 431)							if (::hx::IsGreaterEq( c,65 )) {
HXLINE( 431)								valid2 = ::hx::IsLessEq( c,90 );
            							}
            							else {
HXLINE( 431)								valid2 = false;
            							}
            						}
            						else {
HXLINE( 431)							valid2 = true;
            						}
HXDLIN( 431)						if (!(valid2)) {
HXLINE( 431)							if (::hx::IsGreaterEq( c,97 )) {
HXLINE( 431)								valid1 = ::hx::IsLessEq( c,122 );
            							}
            							else {
HXLINE( 431)								valid1 = false;
            							}
            						}
            						else {
HXLINE( 431)							valid1 = true;
            						}
HXDLIN( 431)						if (!(valid1)) {
HXLINE( 431)							valid = ::hx::IsEq( c,95 );
            						}
            						else {
HXLINE( 431)							valid = true;
            						}
HXLINE( 432)						if (!(valid)) {
HXLINE( 432)							return null();
            						}
            					}
            				}
            			}
            		}
HXLINE( 435)		return segments;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(HaxeScriptRuntime_obj,splitModulePath,return )


::hx::ObjectPtr< HaxeScriptRuntime_obj > HaxeScriptRuntime_obj::__new( ::gge::script::HaxeScriptLimits resourceLimits, ::Dynamic importResolver, ::gge::script::api::G2EGameplayApi gameplayApi) {
	::hx::ObjectPtr< HaxeScriptRuntime_obj > __this = new HaxeScriptRuntime_obj();
	__this->__construct(resourceLimits,importResolver,gameplayApi);
	return __this;
}

::hx::ObjectPtr< HaxeScriptRuntime_obj > HaxeScriptRuntime_obj::__alloc(::hx::Ctx *_hx_ctx, ::gge::script::HaxeScriptLimits resourceLimits, ::Dynamic importResolver, ::gge::script::api::G2EGameplayApi gameplayApi) {
	HaxeScriptRuntime_obj *__this = (HaxeScriptRuntime_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(HaxeScriptRuntime_obj), true, "gge.script.HaxeScriptRuntime"));
	*(void **)__this = HaxeScriptRuntime_obj::_hx_vtable;
	__this->__construct(resourceLimits,importResolver,gameplayApi);
	return __this;
}

HaxeScriptRuntime_obj::HaxeScriptRuntime_obj()
{
}

void HaxeScriptRuntime_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(HaxeScriptRuntime);
	HX_MARK_MEMBER_NAME(lastEvaluateError,"lastEvaluateError");
	HX_MARK_MEMBER_NAME(lastEvaluateDiagnostics,"lastEvaluateDiagnostics");
	HX_MARK_MEMBER_NAME(lastEvaluateSteps,"lastEvaluateSteps");
	HX_MARK_MEMBER_NAME(gameplayApi,"gameplayApi");
	HX_MARK_MEMBER_NAME(resourceLimits,"resourceLimits");
	HX_MARK_MEMBER_NAME(defaultApiVersion,"defaultApiVersion");
	HX_MARK_MEMBER_NAME(importResolver,"importResolver");
	HX_MARK_MEMBER_NAME(importRoot,"importRoot");
	HX_MARK_MEMBER_NAME(mods,"mods");
	HX_MARK_MEMBER_NAME(modOrder,"modOrder");
	HX_MARK_MEMBER_NAME(registeredImports,"registeredImports");
	HX_MARK_END_CLASS();
}

void HaxeScriptRuntime_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(lastEvaluateError,"lastEvaluateError");
	HX_VISIT_MEMBER_NAME(lastEvaluateDiagnostics,"lastEvaluateDiagnostics");
	HX_VISIT_MEMBER_NAME(lastEvaluateSteps,"lastEvaluateSteps");
	HX_VISIT_MEMBER_NAME(gameplayApi,"gameplayApi");
	HX_VISIT_MEMBER_NAME(resourceLimits,"resourceLimits");
	HX_VISIT_MEMBER_NAME(defaultApiVersion,"defaultApiVersion");
	HX_VISIT_MEMBER_NAME(importResolver,"importResolver");
	HX_VISIT_MEMBER_NAME(importRoot,"importRoot");
	HX_VISIT_MEMBER_NAME(mods,"mods");
	HX_VISIT_MEMBER_NAME(modOrder,"modOrder");
	HX_VISIT_MEMBER_NAME(registeredImports,"registeredImports");
}

::hx::Val HaxeScriptRuntime_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"mods") ) { return ::hx::Val( mods ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"loadMod") ) { return ::hx::Val( loadMod_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"modOrder") ) { return ::hx::Val( modOrder ); }
		if (HX_FIELD_EQ(inName,"evaluate") ) { return ::hx::Val( evaluate_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"removeMod") ) { return ::hx::Val( removeMod_dyn() ); }
		if (HX_FIELD_EQ(inName,"unloadAll") ) { return ::hx::Val( unloadAll_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"importRoot") ) { return ::hx::Val( importRoot ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"gameplayApi") ) { return ::hx::Val( gameplayApi ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"resourceLimits") ) { return ::hx::Val( resourceLimits ); }
		if (HX_FIELD_EQ(inName,"importResolver") ) { return ::hx::Val( importResolver ); }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"lastEvaluateError") ) { return ::hx::Val( lastEvaluateError ); }
		if (HX_FIELD_EQ(inName,"lastEvaluateSteps") ) { return ::hx::Val( lastEvaluateSteps ); }
		if (HX_FIELD_EQ(inName,"defaultApiVersion") ) { return ::hx::Val( defaultApiVersion ); }
		if (HX_FIELD_EQ(inName,"registeredImports") ) { return ::hx::Val( registeredImports ); }
		if (HX_FIELD_EQ(inName,"resolveFileModule") ) { return ::hx::Val( resolveFileModule_dyn() ); }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"createConfiguredMod") ) { return ::hx::Val( createConfiguredMod_dyn() ); }
		if (HX_FIELD_EQ(inName,"resolveFileWildcard") ) { return ::hx::Val( resolveFileWildcard_dyn() ); }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"registerImportModule") ) { return ::hx::Val( registerImportModule_dyn() ); }
		if (HX_FIELD_EQ(inName,"resolveDefaultImport") ) { return ::hx::Val( resolveDefaultImport_dyn() ); }
		break;
	case 22:
		if (HX_FIELD_EQ(inName,"refreshImportResolvers") ) { return ::hx::Val( refreshImportResolvers_dyn() ); }
		break;
	case 23:
		if (HX_FIELD_EQ(inName,"lastEvaluateDiagnostics") ) { return ::hx::Val( lastEvaluateDiagnostics ); }
		if (HX_FIELD_EQ(inName,"effectiveImportResolver") ) { return ::hx::Val( effectiveImportResolver_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

bool HaxeScriptRuntime_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 8:
		if (HX_FIELD_EQ(inName,"originOf") ) { outValue = originOf_dyn(); return true; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"pushDiagnostic") ) { outValue = pushDiagnostic_dyn(); return true; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"splitModulePath") ) { outValue = splitModulePath_dyn(); return true; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"copyImportSource") ) { outValue = copyImportSource_dyn(); return true; }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"evaluateDiagnostic") ) { outValue = evaluateDiagnostic_dyn(); return true; }
	}
	return false;
}

::hx::Val HaxeScriptRuntime_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"mods") ) { mods=inValue.Cast<  ::haxe::ds::StringMap >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"modOrder") ) { modOrder=inValue.Cast< ::Array< ::String > >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"importRoot") ) { importRoot=inValue.Cast< ::String >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"gameplayApi") ) { gameplayApi=inValue.Cast<  ::gge::script::api::G2EGameplayApi >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"resourceLimits") ) { resourceLimits=inValue.Cast<  ::gge::script::HaxeScriptLimits >(); return inValue; }
		if (HX_FIELD_EQ(inName,"importResolver") ) { importResolver=inValue.Cast<  ::Dynamic >(); return inValue; }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"lastEvaluateError") ) { lastEvaluateError=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"lastEvaluateSteps") ) { lastEvaluateSteps=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"defaultApiVersion") ) { defaultApiVersion=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"registeredImports") ) { registeredImports=inValue.Cast<  ::haxe::ds::StringMap >(); return inValue; }
		break;
	case 23:
		if (HX_FIELD_EQ(inName,"lastEvaluateDiagnostics") ) { lastEvaluateDiagnostics=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void HaxeScriptRuntime_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("lastEvaluateError",79,00,0d,3f));
	outFields->push(HX_("lastEvaluateDiagnostics",9d,a0,b2,5e));
	outFields->push(HX_("lastEvaluateSteps",58,b0,f1,4f));
	outFields->push(HX_("gameplayApi",54,05,5f,a1));
	outFields->push(HX_("resourceLimits",46,94,21,18));
	outFields->push(HX_("defaultApiVersion",bf,f1,2a,bc));
	outFields->push(HX_("importRoot",27,d2,e7,52));
	outFields->push(HX_("mods",71,d3,60,48));
	outFields->push(HX_("modOrder",6c,8a,47,26));
	outFields->push(HX_("registeredImports",0c,b6,16,12));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo HaxeScriptRuntime_obj_sMemberStorageInfo[] = {
	{::hx::fsString,(int)offsetof(HaxeScriptRuntime_obj,lastEvaluateError),HX_("lastEvaluateError",79,00,0d,3f)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(HaxeScriptRuntime_obj,lastEvaluateDiagnostics),HX_("lastEvaluateDiagnostics",9d,a0,b2,5e)},
	{::hx::fsInt,(int)offsetof(HaxeScriptRuntime_obj,lastEvaluateSteps),HX_("lastEvaluateSteps",58,b0,f1,4f)},
	{::hx::fsObject /*  ::gge::script::api::G2EGameplayApi */ ,(int)offsetof(HaxeScriptRuntime_obj,gameplayApi),HX_("gameplayApi",54,05,5f,a1)},
	{::hx::fsObject /*  ::gge::script::HaxeScriptLimits */ ,(int)offsetof(HaxeScriptRuntime_obj,resourceLimits),HX_("resourceLimits",46,94,21,18)},
	{::hx::fsString,(int)offsetof(HaxeScriptRuntime_obj,defaultApiVersion),HX_("defaultApiVersion",bf,f1,2a,bc)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(HaxeScriptRuntime_obj,importResolver),HX_("importResolver",8b,46,2c,4d)},
	{::hx::fsString,(int)offsetof(HaxeScriptRuntime_obj,importRoot),HX_("importRoot",27,d2,e7,52)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(int)offsetof(HaxeScriptRuntime_obj,mods),HX_("mods",71,d3,60,48)},
	{::hx::fsObject /* ::Array< ::String > */ ,(int)offsetof(HaxeScriptRuntime_obj,modOrder),HX_("modOrder",6c,8a,47,26)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(int)offsetof(HaxeScriptRuntime_obj,registeredImports),HX_("registeredImports",0c,b6,16,12)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *HaxeScriptRuntime_obj_sStaticStorageInfo = 0;
#endif

static ::String HaxeScriptRuntime_obj_sMemberFields[] = {
	HX_("lastEvaluateError",79,00,0d,3f),
	HX_("lastEvaluateDiagnostics",9d,a0,b2,5e),
	HX_("lastEvaluateSteps",58,b0,f1,4f),
	HX_("gameplayApi",54,05,5f,a1),
	HX_("resourceLimits",46,94,21,18),
	HX_("defaultApiVersion",bf,f1,2a,bc),
	HX_("importResolver",8b,46,2c,4d),
	HX_("importRoot",27,d2,e7,52),
	HX_("mods",71,d3,60,48),
	HX_("modOrder",6c,8a,47,26),
	HX_("registeredImports",0c,b6,16,12),
	HX_("registerImportModule",f4,5e,14,09),
	HX_("loadMod",3c,90,dd,08),
	HX_("removeMod",de,34,ee,ca),
	HX_("unloadAll",62,79,d6,04),
	HX_("evaluate",59,60,50,01),
	HX_("createConfiguredMod",08,45,21,e1),
	HX_("refreshImportResolvers",ed,ef,0b,aa),
	HX_("effectiveImportResolver",d2,aa,8d,89),
	HX_("resolveDefaultImport",7a,4e,31,6f),
	HX_("resolveFileModule",54,f2,fd,67),
	HX_("resolveFileWildcard",82,51,ab,7e),
	::String(null()) };

::hx::Class HaxeScriptRuntime_obj::__mClass;

static ::String HaxeScriptRuntime_obj_sStaticFields[] = {
	HX_("copyImportSource",75,a3,0b,b1),
	HX_("originOf",9d,24,e8,e0),
	HX_("evaluateDiagnostic",20,97,ff,2b),
	HX_("pushDiagnostic",e1,93,4b,21),
	HX_("splitModulePath",eb,cf,a3,13),
	::String(null())
};

void HaxeScriptRuntime_obj::__register()
{
	HaxeScriptRuntime_obj _hx_dummy;
	HaxeScriptRuntime_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.script.HaxeScriptRuntime",0d,d8,fb,6a);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &HaxeScriptRuntime_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(HaxeScriptRuntime_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(HaxeScriptRuntime_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< HaxeScriptRuntime_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = HaxeScriptRuntime_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = HaxeScriptRuntime_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace script
