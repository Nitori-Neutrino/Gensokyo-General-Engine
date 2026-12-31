// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_Reflect
#include <Reflect.h>
#endif
#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_gge_script_HaxeScriptBudget
#include <gge/script/HaxeScriptBudget.h>
#endif
#ifndef INCLUDED_gge_script_HaxeScriptCompilation
#include <gge/script/HaxeScriptCompilation.h>
#endif
#ifndef INCLUDED_gge_script_HaxeScriptDiagnostic
#include <gge/script/HaxeScriptDiagnostic.h>
#endif
#ifndef INCLUDED_gge_script_HaxeScriptDiagnostics
#include <gge/script/HaxeScriptDiagnostics.h>
#endif
#ifndef INCLUDED_gge_script_HaxeScriptExecution
#include <gge/script/HaxeScriptExecution.h>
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
#ifndef INCLUDED_gge_script_HaxeScriptModContext
#include <gge/script/HaxeScriptModContext.h>
#endif
#ifndef INCLUDED_gge_script_api_G2EGameplayApi
#include <gge/script/api/G2EGameplayApi.h>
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
#ifndef INCLUDED_hxscript_error_Phase
#include <hxscript/error/Phase.h>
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
#ifndef INCLUDED_hxscript_runtime_Bindings
#include <hxscript/runtime/Bindings.h>
#endif
#ifndef INCLUDED_hxscript_runtime_Interp
#include <hxscript/runtime/Interp.h>
#endif
#ifndef INCLUDED_hxscript_types_IScriptedType
#include <hxscript/types/IScriptedType.h>
#endif
#ifndef INCLUDED_hxscript_types_ScriptedClass
#include <hxscript/types/ScriptedClass.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_fcd22d72af8c88c2_71_new,"gge.script.HaxeScriptMod","new",0x44a963e9,"gge.script.HaxeScriptMod.new","gge/script/HaxeScriptMod.hx",71,0xc82dfdc7)
HX_LOCAL_STACK_FRAME(_hx_pos_fcd22d72af8c88c2_122_setResourceLimits,"gge.script.HaxeScriptMod","setResourceLimits",0x347c6cd1,"gge.script.HaxeScriptMod.setResourceLimits","gge/script/HaxeScriptMod.hx",122,0xc82dfdc7)
HX_LOCAL_STACK_FRAME(_hx_pos_fcd22d72af8c88c2_126_setImportResolver,"gge.script.HaxeScriptMod","setImportResolver",0x69871f16,"gge.script.HaxeScriptMod.setImportResolver","gge/script/HaxeScriptMod.hx",126,0xc82dfdc7)
HX_LOCAL_STACK_FRAME(_hx_pos_fcd22d72af8c88c2_136_getVariable,"gge.script.HaxeScriptMod","getVariable",0x32d2997b,"gge.script.HaxeScriptMod.getVariable","gge/script/HaxeScriptMod.hx",136,0xc82dfdc7)
HX_LOCAL_STACK_FRAME(_hx_pos_fcd22d72af8c88c2_151_load,"gge.script.HaxeScriptMod","load",0xce431e7d,"gge.script.HaxeScriptMod.load","gge/script/HaxeScriptMod.hx",151,0xc82dfdc7)
HX_LOCAL_STACK_FRAME(_hx_pos_fcd22d72af8c88c2_211_start,"gge.script.HaxeScriptMod","start",0xb793bc2b,"gge.script.HaxeScriptMod.start","gge/script/HaxeScriptMod.hx",211,0xc82dfdc7)
HX_LOCAL_STACK_FRAME(_hx_pos_fcd22d72af8c88c2_219_start,"gge.script.HaxeScriptMod","start",0xb793bc2b,"gge.script.HaxeScriptMod.start","gge/script/HaxeScriptMod.hx",219,0xc82dfdc7)
static const ::String _hx_array_data_d6853b77_7[] = {
	HX_("onLoad",e5,a2,41,ea),HX_("onStart",c3,12,49,1a),
};
HX_LOCAL_STACK_FRAME(_hx_pos_fcd22d72af8c88c2_236_update,"gge.script.HaxeScriptMod","update",0x6abc0e20,"gge.script.HaxeScriptMod.update","gge/script/HaxeScriptMod.hx",236,0xc82dfdc7)
HX_LOCAL_STACK_FRAME(_hx_pos_fcd22d72af8c88c2_248_update,"gge.script.HaxeScriptMod","update",0x6abc0e20,"gge.script.HaxeScriptMod.update","gge/script/HaxeScriptMod.hx",248,0xc82dfdc7)
static const ::String _hx_array_data_d6853b77_10[] = {
	HX_("onUpdate",88,7c,b2,66),HX_("onTick",1c,cc,86,ef),
};
HX_LOCAL_STACK_FRAME(_hx_pos_fcd22d72af8c88c2_256_emitEvent,"gge.script.HaxeScriptMod","emitEvent",0xd2a12d10,"gge.script.HaxeScriptMod.emitEvent","gge/script/HaxeScriptMod.hx",256,0xc82dfdc7)
HX_LOCAL_STACK_FRAME(_hx_pos_fcd22d72af8c88c2_268_emitEvent,"gge.script.HaxeScriptMod","emitEvent",0xd2a12d10,"gge.script.HaxeScriptMod.emitEvent","gge/script/HaxeScriptMod.hx",268,0xc82dfdc7)
static const ::String _hx_array_data_d6853b77_13[] = {
	HX_("onEvent",7b,66,02,0c),HX_("on_event",ba,91,c4,1c),
};
HX_LOCAL_STACK_FRAME(_hx_pos_fcd22d72af8c88c2_277_stop,"gge.script.HaxeScriptMod","stop",0xd2e77459,"gge.script.HaxeScriptMod.stop","gge/script/HaxeScriptMod.hx",277,0xc82dfdc7)
HX_LOCAL_STACK_FRAME(_hx_pos_fcd22d72af8c88c2_285_stop,"gge.script.HaxeScriptMod","stop",0xd2e77459,"gge.script.HaxeScriptMod.stop","gge/script/HaxeScriptMod.hx",285,0xc82dfdc7)
static const ::String _hx_array_data_d6853b77_16[] = {
	HX_("onStop",c1,f8,e5,ee),
};
HX_LOCAL_STACK_FRAME(_hx_pos_fcd22d72af8c88c2_299_unload,"gge.script.HaxeScriptMod","unload",0x49432916,"gge.script.HaxeScriptMod.unload","gge/script/HaxeScriptMod.hx",299,0xc82dfdc7)
HX_LOCAL_STACK_FRAME(_hx_pos_fcd22d72af8c88c2_306_unload,"gge.script.HaxeScriptMod","unload",0x49432916,"gge.script.HaxeScriptMod.unload","gge/script/HaxeScriptMod.hx",306,0xc82dfdc7)
static const ::String _hx_array_data_d6853b77_19[] = {
	HX_("onStop",c1,f8,e5,ee),
};
HX_LOCAL_STACK_FRAME(_hx_pos_fcd22d72af8c88c2_316_unload,"gge.script.HaxeScriptMod","unload",0x49432916,"gge.script.HaxeScriptMod.unload","gge/script/HaxeScriptMod.hx",316,0xc82dfdc7)
static const ::String _hx_array_data_d6853b77_21[] = {
	HX_("onUnload",7e,97,39,45),HX_("onShutdown",d5,d0,c2,48),
};
HX_LOCAL_STACK_FRAME(_hx_pos_fcd22d72af8c88c2_335_reload,"gge.script.HaxeScriptMod","reload",0xe795db70,"gge.script.HaxeScriptMod.reload","gge/script/HaxeScriptMod.hx",335,0xc82dfdc7)
HX_LOCAL_STACK_FRAME(_hx_pos_fcd22d72af8c88c2_409_resolveType,"gge.script.HaxeScriptMod","resolveType",0x8c15dc4f,"gge.script.HaxeScriptMod.resolveType","gge/script/HaxeScriptMod.hx",409,0xc82dfdc7)
HX_LOCAL_STACK_FRAME(_hx_pos_fcd22d72af8c88c2_419_createInstance,"gge.script.HaxeScriptMod","createInstance",0x694a95c8,"gge.script.HaxeScriptMod.createInstance","gge/script/HaxeScriptMod.hx",419,0xc82dfdc7)
HX_LOCAL_STACK_FRAME(_hx_pos_fcd22d72af8c88c2_428_createInstance,"gge.script.HaxeScriptMod","createInstance",0x694a95c8,"gge.script.HaxeScriptMod.createInstance","gge/script/HaxeScriptMod.hx",428,0xc82dfdc7)
HX_LOCAL_STACK_FRAME(_hx_pos_fcd22d72af8c88c2_441_runWithBudget,"gge.script.HaxeScriptMod","runWithBudget",0xbcb8149f,"gge.script.HaxeScriptMod.runWithBudget","gge/script/HaxeScriptMod.hx",441,0xc82dfdc7)
HX_LOCAL_STACK_FRAME(_hx_pos_fcd22d72af8c88c2_453_invokeOptional,"gge.script.HaxeScriptMod","invokeOptional",0x4e28124f,"gge.script.HaxeScriptMod.invokeOptional","gge/script/HaxeScriptMod.hx",453,0xc82dfdc7)
HX_LOCAL_STACK_FRAME(_hx_pos_fcd22d72af8c88c2_462_invoke,"gge.script.HaxeScriptMod","invoke",0x8396ff8f,"gge.script.HaxeScriptMod.invoke","gge/script/HaxeScriptMod.hx",462,0xc82dfdc7)
HX_LOCAL_STACK_FRAME(_hx_pos_fcd22d72af8c88c2_482_resolveValue,"gge.script.HaxeScriptMod","resolveValue",0x1df7f83c,"gge.script.HaxeScriptMod.resolveValue","gge/script/HaxeScriptMod.hx",482,0xc82dfdc7)
HX_LOCAL_STACK_FRAME(_hx_pos_fcd22d72af8c88c2_503_recordPending,"gge.script.HaxeScriptMod","recordPending",0x0631668f,"gge.script.HaxeScriptMod.recordPending","gge/script/HaxeScriptMod.hx",503,0xc82dfdc7)
HX_LOCAL_STACK_FRAME(_hx_pos_fcd22d72af8c88c2_509_recordError,"gge.script.HaxeScriptMod","recordError",0xcb101c00,"gge.script.HaxeScriptMod.recordError","gge/script/HaxeScriptMod.hx",509,0xc82dfdc7)
HX_LOCAL_STACK_FRAME(_hx_pos_fcd22d72af8c88c2_520_failLoad,"gge.script.HaxeScriptMod","failLoad",0x0d85c2fb,"gge.script.HaxeScriptMod.failLoad","gge/script/HaxeScriptMod.hx",520,0xc82dfdc7)
HX_LOCAL_STACK_FRAME(_hx_pos_fcd22d72af8c88c2_526_failLoadWithDiagnostic,"gge.script.HaxeScriptMod","failLoadWithDiagnostic",0xa922df68,"gge.script.HaxeScriptMod.failLoadWithDiagnostic","gge/script/HaxeScriptMod.hx",526,0xc82dfdc7)
HX_LOCAL_STACK_FRAME(_hx_pos_fcd22d72af8c88c2_533_adoptFailure,"gge.script.HaxeScriptMod","adoptFailure",0x6d33da51,"gge.script.HaxeScriptMod.adoptFailure","gge/script/HaxeScriptMod.hx",533,0xc82dfdc7)
HX_LOCAL_STACK_FRAME(_hx_pos_fcd22d72af8c88c2_110_ensureInterpreterInstalled,"gge.script.HaxeScriptMod","ensureInterpreterInstalled",0x96990395,"gge.script.HaxeScriptMod.ensureInterpreterInstalled","gge/script/HaxeScriptMod.hx",110,0xc82dfdc7)
namespace gge{
namespace script{

void HaxeScriptMod_obj::__construct(::String id, ::gge::script::HaxeScriptHost host){
            	HX_GC_STACKFRAME(&_hx_pos_fcd22d72af8c88c2_71_new)
HXLINE( 106)		this->environment = null();
HXLINE( 105)		this->module = null();
HXLINE( 104)		this->pendingDiagnostics = ::Array_obj< ::Dynamic>::__new(0);
HXLINE( 102)		this->importResolver = null();
HXLINE( 100)		this->errorCount = 0;
HXLINE(  99)		this->hookErrors = 0;
HXLINE(  98)		this->hookCalls = 0;
HXLINE(  97)		this->eventCalls = 0;
HXLINE(  96)		this->updateCount = 0;
HXLINE(  95)		this->stopCount = 0;
HXLINE(  94)		this->startCount = 0;
HXLINE(  93)		this->reloadFailureCount = 0;
HXLINE(  92)		this->reloadCount = 0;
HXLINE(  91)		this->loadFailureCount = 0;
HXLINE(  90)		this->loadCount = 0;
HXLINE(  88)		this->apiVersion = HX_("",00,00,00,00);
HXLINE(  87)		this->requiredApiVersion = HX_("",00,00,00,00);
HXLINE(  85)		this->lastExecutionMs = ((Float)0);
HXLINE(  84)		this->lastExecutionSteps = 0;
HXLINE(  77)		this->diagnostics = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  76)		this->lastError = HX_("",00,00,00,00);
HXLINE(  75)		this->state = 0;
HXLINE(  73)		this->sourceName = HX_("",00,00,00,00);
HXLINE( 114)		::String _hx_tmp;
HXDLIN( 114)		if (::hx::IsNull( id )) {
HXLINE( 114)			_hx_tmp = HX_("",00,00,00,00);
            		}
            		else {
HXLINE( 114)			_hx_tmp = id;
            		}
HXDLIN( 114)		this->id = _hx_tmp;
HXLINE( 115)		 ::gge::script::HaxeScriptHost _hx_tmp1;
HXDLIN( 115)		if (::hx::IsNotNull( host )) {
HXLINE( 115)			_hx_tmp1 = host;
            		}
            		else {
HXLINE( 115)			_hx_tmp1 =  ::gge::script::HaxeScriptHost_obj::__alloc( HX_CTX ,this->id,null(),null(),null(),null());
            		}
HXDLIN( 115)		this->host = _hx_tmp1;
HXLINE( 116)		this->context =  ::gge::script::HaxeScriptModContext_obj::__alloc( HX_CTX ,this->id);
HXLINE( 117)		this->resourceLimits =  ::gge::script::HaxeScriptLimits_obj::__alloc( HX_CTX ,null(),null(),null(),null(),null());
HXLINE( 118)		::gge::script::HaxeScriptMod_obj::ensureInterpreterInstalled();
            	}

Dynamic HaxeScriptMod_obj::__CreateEmpty() { return new HaxeScriptMod_obj; }

void *HaxeScriptMod_obj::_hx_vtable = 0;

Dynamic HaxeScriptMod_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< HaxeScriptMod_obj > _hx_result = new HaxeScriptMod_obj();
	_hx_result->__construct(inArgs[0],inArgs[1]);
	return _hx_result;
}

bool HaxeScriptMod_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x208a6709;
}

void HaxeScriptMod_obj::setResourceLimits( ::gge::script::HaxeScriptLimits limits){
            	HX_GC_STACKFRAME(&_hx_pos_fcd22d72af8c88c2_122_setResourceLimits)
HXDLIN( 122)		 ::gge::script::HaxeScriptLimits _hx_tmp;
HXDLIN( 122)		if (::hx::IsNull( limits )) {
HXDLIN( 122)			_hx_tmp =  ::gge::script::HaxeScriptLimits_obj::__alloc( HX_CTX ,null(),null(),null(),null(),null());
            		}
            		else {
HXDLIN( 122)			_hx_tmp = limits->copy();
            		}
HXDLIN( 122)		this->resourceLimits = _hx_tmp;
            	}


HX_DEFINE_DYNAMIC_FUNC1(HaxeScriptMod_obj,setResourceLimits,(void))

void HaxeScriptMod_obj::setImportResolver( ::Dynamic resolver){
            	HX_STACKFRAME(&_hx_pos_fcd22d72af8c88c2_126_setImportResolver)
HXDLIN( 126)		this->importResolver = resolver;
            	}


HX_DEFINE_DYNAMIC_FUNC1(HaxeScriptMod_obj,setImportResolver,(void))

 ::Dynamic HaxeScriptMod_obj::getVariable(::String name){
            	HX_STACKFRAME(&_hx_pos_fcd22d72af8c88c2_136_getVariable)
HXDLIN( 136)		if (::hx::IsNotNull( this->context )) {
HXDLIN( 136)			return this->context->getVariable(name);
            		}
            		else {
HXDLIN( 136)			return null();
            		}
HXDLIN( 136)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC1(HaxeScriptMod_obj,getVariable,return )

bool HaxeScriptMod_obj::load(::String source,::String __o_sourceName){
            		::String sourceName = __o_sourceName;
            		if (::hx::IsNull(__o_sourceName)) sourceName = HX_("mod.hx",3c,51,9d,c0);
            	HX_GC_STACKFRAME(&_hx_pos_fcd22d72af8c88c2_151_load)
HXLINE( 152)		if (::hx::IsNull( source )) {
HXLINE( 153)			this->failLoadWithDiagnostic( ::gge::script::HaxeScriptDiagnostic_obj::__alloc( HX_CTX ,HX_("PParse",c3,dd,0f,4d),HX_("script source is null",ad,58,1b,7d),sourceName,0,0,true,null(),null(),null(),null(),this->id));
HXLINE( 155)			return false;
            		}
HXLINE( 157)		if ((this->state == 2)) {
HXLINE( 158)			this->failLoad(HX_("cannot load while script is started; use reload",eb,37,aa,ec));
HXLINE( 159)			return false;
            		}
HXLINE( 161)		bool _hx_tmp;
HXDLIN( 161)		if ((this->resourceLimits->maxSourceLength > 0)) {
HXLINE( 161)			_hx_tmp = (source.length > this->resourceLimits->maxSourceLength);
            		}
            		else {
HXLINE( 161)			_hx_tmp = false;
            		}
HXDLIN( 161)		if (_hx_tmp) {
HXLINE( 163)			::String diagnostic;
HXDLIN( 163)			if (::hx::IsNull( sourceName )) {
HXLINE( 163)				diagnostic = HX_("mod.hx",3c,51,9d,c0);
            			}
            			else {
HXLINE( 163)				diagnostic = sourceName;
            			}
HXLINE( 162)			 ::gge::script::HaxeScriptDiagnostic diagnostic1 = ::gge::script::HaxeScriptDiagnostic_obj::fromLimit(HX_("source length",8b,5d,42,54),this->resourceLimits->maxSourceLength,source.length,this->id,(HX_("load ",3a,47,ef,78) + diagnostic));
HXLINE( 164)			this->failLoadWithDiagnostic(diagnostic1);
HXLINE( 165)			return false;
            		}
HXLINE( 168)		::String origin;
HXDLIN( 168)		bool origin1;
HXDLIN( 168)		if (::hx::IsNotNull( sourceName )) {
HXLINE( 168)			origin1 = (sourceName.length == 0);
            		}
            		else {
HXLINE( 168)			origin1 = true;
            		}
HXDLIN( 168)		if (origin1) {
HXLINE( 168)			origin = HX_("mod.hx",3c,51,9d,c0);
            		}
            		else {
HXLINE( 168)			origin = sourceName;
            		}
HXLINE( 169)		 ::Dynamic compiled = ::gge::script::HaxeScriptCompilation_obj::compile(this->id,source,origin,this->host,this->resourceLimits,this->importResolver);
HXLINE( 170)		if (( (bool)(compiled->__Field(HX_("hasBudget",ff,c4,2b,10),::hx::paccDynamic)) )) {
HXLINE( 171)			this->lastExecutionSteps = ( (int)(compiled->__Field(HX_("lastExecutionSteps",e5,81,17,56),::hx::paccDynamic)) );
HXLINE( 172)			this->lastExecutionMs = ( (Float)(compiled->__Field(HX_("lastExecutionMs",68,26,20,16),::hx::paccDynamic)) );
            		}
HXLINE( 174)		if (!(( (bool)(compiled->__Field(HX_("ok",1c,61,00,00),::hx::paccDynamic)) ))) {
HXLINE( 175)			this->diagnostics = ( (::Array< ::Dynamic>)(compiled->__Field(HX_("diagnostics",2c,51,19,ea),::hx::paccDynamic)) )->copy();
HXLINE( 176)			::String _hx_tmp1;
HXDLIN( 176)			if ((( (::String)(compiled->__Field(HX_("errorMessage",df,1a,41,4b),::hx::paccDynamic)) ).length > 0)) {
HXLINE( 176)				_hx_tmp1 = ( (::String)(compiled->__Field(HX_("errorMessage",df,1a,41,4b),::hx::paccDynamic)) );
            			}
            			else {
HXLINE( 176)				_hx_tmp1 = HX_("failed to load script",a3,d1,b2,ad);
            			}
HXDLIN( 176)			this->failLoad(_hx_tmp1);
HXLINE( 177)			return false;
            		}
HXLINE( 180)		 ::gge::script::HaxeScriptModContext previousContext = this->context;
HXLINE( 181)		this->context = ( ( ::gge::script::HaxeScriptModContext)(compiled->__Field(HX_("context",ef,95,77,19),::hx::paccDynamic)) );
HXLINE( 182)		this->module = ( ( ::hxscript::Module)(compiled->__Field(HX_("module",ac,34,d3,c0),::hx::paccDynamic)) );
HXLINE( 183)		this->environment = ( ( ::hxscript::Environment)(compiled->__Field(HX_("environment",d3,0b,50,ad),::hx::paccDynamic)) );
HXLINE( 184)		this->sourceName = ( (::String)(compiled->__Field(HX_("sourceName",c6,58,63,71),::hx::paccDynamic)) );
HXLINE( 185)		this->requiredApiVersion = ( (::String)(compiled->__Field(HX_("requiredApiVersion",dd,db,a5,ea),::hx::paccDynamic)) );
HXLINE( 186)		this->apiVersion = ( (::String)(compiled->__Field(HX_("apiVersion",9e,39,c9,e5),::hx::paccDynamic)) );
HXLINE( 187)		this->diagnostics = ( (::Array< ::Dynamic>)(compiled->__Field(HX_("diagnostics",2c,51,19,ea),::hx::paccDynamic)) )->copy();
HXLINE( 188)		this->state = 1;
HXLINE( 189)		this->lastError = HX_("",00,00,00,00);
HXLINE( 190)		this->loadCount++;
HXLINE( 191)		bool _hx_tmp2;
HXDLIN( 191)		if (::hx::IsNotNull( previousContext )) {
HXLINE( 191)			_hx_tmp2 = ::hx::IsInstanceNotEq( previousContext,this->context );
            		}
            		else {
HXLINE( 191)			_hx_tmp2 = false;
            		}
HXDLIN( 191)		if (_hx_tmp2) {
HXLINE( 191)			previousContext->clear();
            		}
HXLINE( 192)		return true;
            	}


HX_DEFINE_DYNAMIC_FUNC2(HaxeScriptMod_obj,load,return )

bool HaxeScriptMod_obj::start(){
            	HX_STACKFRAME(&_hx_pos_fcd22d72af8c88c2_211_start)
HXDLIN( 211)		 ::gge::script::HaxeScriptMod _gthis = ::hx::ObjectPtr<OBJ_>(this);
HXLINE( 212)		bool _hx_tmp;
HXDLIN( 212)		bool _hx_tmp1;
HXDLIN( 212)		if ((this->state != 1)) {
HXLINE( 212)			_hx_tmp1 = (this->state != 4);
            		}
            		else {
HXLINE( 212)			_hx_tmp1 = false;
            		}
HXDLIN( 212)		if (!(_hx_tmp1)) {
HXLINE( 212)			_hx_tmp = ::hx::IsNull( this->module );
            		}
            		else {
HXLINE( 212)			_hx_tmp = true;
            		}
HXDLIN( 212)		if (_hx_tmp) {
HXLINE( 213)			this->lastError = HX_("script must be loaded before start",c1,3b,f3,7c);
HXLINE( 214)			return false;
            		}
HXLINE( 216)		 ::Dynamic result;
HXLINE( 217)		try {
            			HX_BEGIN_LOCAL_FUNC_S1(::hx::LocalFunc,_hx_Closure_0, ::gge::script::HaxeScriptMod,_gthis) HXARGC(0)
            			 ::Dynamic _hx_run(){
            				HX_STACKFRAME(&_hx_pos_fcd22d72af8c88c2_219_start)
HXLINE( 219)				return _gthis->invokeOptional(::Array_obj< ::String >::fromData( _hx_array_data_d6853b77_7,2),::cpp::VirtualArray_obj::__new(0));
            			}
            			HX_END_LOCAL_FUNC0(return)

            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 218)			result = this->runWithBudget((HX_("start ",7e,61,fa,05) + this->sourceName), ::Dynamic(new _hx_Closure_0(_gthis)));
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 221)				{
HXLINE( 221)					null();
            				}
HXLINE( 222)				this->recordError(::gge::script::HaxeScriptDiagnostics_obj::fromCaught(_g,::hxscript::error::Phase_obj::PRun_dyn(),(HX_("start ",7e,61,fa,05) + this->sourceName),this->id),false);
HXLINE( 223)				this->state = 3;
HXLINE( 224)				return false;
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 226)		if (!(( (bool)(result->__Field(HX_("ok",1c,61,00,00),::hx::paccDynamic)) ))) {
HXLINE( 227)			this->state = 3;
HXLINE( 228)			return false;
            		}
HXLINE( 230)		this->state = 2;
HXLINE( 231)		this->startCount++;
HXLINE( 232)		this->lastError = HX_("",00,00,00,00);
HXLINE( 233)		return true;
            	}


HX_DEFINE_DYNAMIC_FUNC0(HaxeScriptMod_obj,start,return )

bool HaxeScriptMod_obj::update(Float deltaSeconds){
            	HX_STACKFRAME(&_hx_pos_fcd22d72af8c88c2_236_update)
HXDLIN( 236)		 ::gge::script::HaxeScriptMod _gthis = ::hx::ObjectPtr<OBJ_>(this);
HXLINE( 237)		bool _hx_tmp;
HXDLIN( 237)		if ((this->state == 2)) {
HXLINE( 237)			_hx_tmp = ::hx::IsNull( this->module );
            		}
            		else {
HXLINE( 237)			_hx_tmp = true;
            		}
HXDLIN( 237)		if (_hx_tmp) {
HXLINE( 238)			this->lastError = HX_("script is not started",73,86,d3,f6);
HXLINE( 239)			return false;
            		}
HXLINE( 241)		bool _hx_tmp1;
HXDLIN( 241)		if (::Math_obj::isFinite(deltaSeconds)) {
HXLINE( 241)			_hx_tmp1 = (deltaSeconds < 0);
            		}
            		else {
HXLINE( 241)			_hx_tmp1 = true;
            		}
HXDLIN( 241)		if (_hx_tmp1) {
HXLINE( 242)			this->lastError = HX_("script update deltaSeconds must be finite and non-negative",72,9a,eb,ac);
HXLINE( 243)			return false;
            		}
HXLINE( 245)		this->updateCount++;
HXLINE( 246)		try {
            			HX_BEGIN_LOCAL_FUNC_S2(::hx::LocalFunc,_hx_Closure_0, ::gge::script::HaxeScriptMod,_gthis,Float,deltaSeconds) HXARGC(0)
            			bool _hx_run(){
            				HX_STACKFRAME(&_hx_pos_fcd22d72af8c88c2_248_update)
HXLINE( 248)				return ( (bool)(_gthis->invokeOptional(::Array_obj< ::String >::fromData( _hx_array_data_d6853b77_10,2),::cpp::VirtualArray_obj::__new(1)->init(0,deltaSeconds))->__Field(HX_("ok",1c,61,00,00),::hx::paccDynamic)) );
            			}
            			HX_END_LOCAL_FUNC0(return)

            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 247)			return ( (bool)(this->runWithBudget((HX_("update ",f7,c1,cf,9d) + this->sourceName), ::Dynamic(new _hx_Closure_0(_gthis,deltaSeconds)))) );
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 250)				{
HXLINE( 250)					null();
            				}
HXLINE( 251)				this->recordError(::gge::script::HaxeScriptDiagnostics_obj::fromCaught(_g,::hxscript::error::Phase_obj::PRun_dyn(),(HX_("update ",f7,c1,cf,9d) + this->sourceName),this->id),true);
HXLINE( 252)				return false;
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 246)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(HaxeScriptMod_obj,update,return )

bool HaxeScriptMod_obj::emitEvent(::String name,::String __o_payload){
            		::String payload = __o_payload;
            		if (::hx::IsNull(__o_payload)) payload = HX_("",00,00,00,00);
            	HX_STACKFRAME(&_hx_pos_fcd22d72af8c88c2_256_emitEvent)
HXDLIN( 256)		 ::gge::script::HaxeScriptMod _gthis = ::hx::ObjectPtr<OBJ_>(this);
HXLINE( 257)		bool _hx_tmp;
HXDLIN( 257)		if ((this->state == 2)) {
HXLINE( 257)			_hx_tmp = ::hx::IsNull( this->module );
            		}
            		else {
HXLINE( 257)			_hx_tmp = true;
            		}
HXDLIN( 257)		if (_hx_tmp) {
HXLINE( 258)			this->lastError = HX_("script is not started",73,86,d3,f6);
HXLINE( 259)			return false;
            		}
HXLINE( 261)		bool _hx_tmp1;
HXDLIN( 261)		if (::hx::IsNotNull( name )) {
HXLINE( 261)			_hx_tmp1 = (name.length == 0);
            		}
            		else {
HXLINE( 261)			_hx_tmp1 = true;
            		}
HXDLIN( 261)		if (_hx_tmp1) {
HXLINE( 262)			this->lastError = HX_("script event name is empty",31,31,f4,4b);
HXLINE( 263)			return false;
            		}
HXLINE( 265)		this->eventCalls++;
HXLINE( 266)		try {
            			HX_BEGIN_LOCAL_FUNC_S3(::hx::LocalFunc,_hx_Closure_0,::String,name, ::gge::script::HaxeScriptMod,_gthis,::String,payload) HXARGC(0)
            			bool _hx_run(){
            				HX_STACKFRAME(&_hx_pos_fcd22d72af8c88c2_268_emitEvent)
HXLINE( 268)				 ::Dynamic _hx_tmp;
HXDLIN( 268)				if (::hx::IsNull( payload )) {
HXLINE( 268)					_hx_tmp = HX_("",00,00,00,00);
            				}
            				else {
HXLINE( 268)					_hx_tmp = payload;
            				}
HXDLIN( 268)				return ( (bool)(_gthis->invokeOptional(::Array_obj< ::String >::fromData( _hx_array_data_d6853b77_13,2),::cpp::VirtualArray_obj::__new(2)->init(0,name)->init(1,_hx_tmp))->__Field(HX_("ok",1c,61,00,00),::hx::paccDynamic)) );
            			}
            			HX_END_LOCAL_FUNC0(return)

            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 267)			return ( (bool)(this->runWithBudget((HX_("event ",c6,4e,6a,96) + this->sourceName), ::Dynamic(new _hx_Closure_0(name,_gthis,payload)))) );
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 270)				{
HXLINE( 270)					null();
            				}
HXLINE( 271)				this->recordError(::gge::script::HaxeScriptDiagnostics_obj::fromCaught(_g,::hxscript::error::Phase_obj::PRun_dyn(),(HX_("event ",c6,4e,6a,96) + name),this->id),true);
HXLINE( 272)				return false;
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 266)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC2(HaxeScriptMod_obj,emitEvent,return )

bool HaxeScriptMod_obj::stop(){
            	HX_STACKFRAME(&_hx_pos_fcd22d72af8c88c2_277_stop)
HXDLIN( 277)		 ::gge::script::HaxeScriptMod _gthis = ::hx::ObjectPtr<OBJ_>(this);
HXLINE( 278)		bool _hx_tmp;
HXDLIN( 278)		if ((this->state == 2)) {
HXLINE( 278)			_hx_tmp = ::hx::IsNull( this->module );
            		}
            		else {
HXLINE( 278)			_hx_tmp = true;
            		}
HXDLIN( 278)		if (_hx_tmp) {
HXLINE( 279)			this->lastError = HX_("script is not started",73,86,d3,f6);
HXLINE( 280)			return false;
            		}
HXLINE( 282)		 ::Dynamic result;
HXLINE( 283)		try {
            			HX_BEGIN_LOCAL_FUNC_S1(::hx::LocalFunc,_hx_Closure_0, ::gge::script::HaxeScriptMod,_gthis) HXARGC(0)
            			 ::Dynamic _hx_run(){
            				HX_STACKFRAME(&_hx_pos_fcd22d72af8c88c2_285_stop)
HXLINE( 285)				return _gthis->invokeOptional(::Array_obj< ::String >::fromData( _hx_array_data_d6853b77_16,1),::cpp::VirtualArray_obj::__new(0));
            			}
            			HX_END_LOCAL_FUNC0(return)

            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 284)			result = this->runWithBudget((HX_("stop ",de,11,16,84) + this->sourceName), ::Dynamic(new _hx_Closure_0(_gthis)));
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 287)				{
HXLINE( 287)					null();
            				}
HXLINE( 288)				this->recordError(::gge::script::HaxeScriptDiagnostics_obj::fromCaught(_g,::hxscript::error::Phase_obj::PRun_dyn(),(HX_("stop ",de,11,16,84) + this->sourceName),this->id),true);
HXLINE( 289)				this->stopCount++;
HXLINE( 290)				this->state = 4;
HXLINE( 291)				return false;
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 293)		this->stopCount++;
HXLINE( 294)		this->state = 4;
HXLINE( 295)		if (( (bool)(result->__Field(HX_("ok",1c,61,00,00),::hx::paccDynamic)) )) {
HXLINE( 295)			this->lastError = HX_("",00,00,00,00);
            		}
HXLINE( 296)		return ( (bool)(result->__Field(HX_("ok",1c,61,00,00),::hx::paccDynamic)) );
            	}


HX_DEFINE_DYNAMIC_FUNC0(HaxeScriptMod_obj,stop,return )

bool HaxeScriptMod_obj::unload(){
            	HX_STACKFRAME(&_hx_pos_fcd22d72af8c88c2_299_unload)
HXDLIN( 299)		 ::gge::script::HaxeScriptMod _gthis = ::hx::ObjectPtr<OBJ_>(this);
HXLINE( 300)		if ((this->state == 0)) {
HXLINE( 300)			return true;
            		}
HXLINE( 301)		bool resultOk = true;
HXLINE( 302)		if (::hx::IsNotNull( this->module )) {
HXLINE( 303)			if ((this->state == 2)) {
HXLINE( 304)				try {
            					HX_BEGIN_LOCAL_FUNC_S1(::hx::LocalFunc,_hx_Closure_0, ::gge::script::HaxeScriptMod,_gthis) HXARGC(0)
            					 ::Dynamic _hx_run(){
            						HX_STACKFRAME(&_hx_pos_fcd22d72af8c88c2_306_unload)
HXLINE( 306)						return _gthis->invokeOptional(::Array_obj< ::String >::fromData( _hx_array_data_d6853b77_19,1),::cpp::VirtualArray_obj::__new(0));
            					}
            					HX_END_LOCAL_FUNC0(return)

            					HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 308)					if (!(( (bool)(this->runWithBudget((HX_("stop ",de,11,16,84) + this->sourceName), ::Dynamic(new _hx_Closure_0(_gthis)))->__Field(HX_("ok",1c,61,00,00),::hx::paccDynamic)) ))) {
HXLINE( 308)						resultOk = false;
            					}
            				} catch( ::Dynamic _hx_e) {
            					if (_hx_e.IsClass<  ::Dynamic >() ){
            						HX_STACK_BEGIN_CATCH
            						 ::Dynamic _g = _hx_e;
HXLINE( 309)						{
HXLINE( 309)							null();
            						}
HXLINE( 310)						this->recordError(::gge::script::HaxeScriptDiagnostics_obj::fromCaught(_g,::hxscript::error::Phase_obj::PRun_dyn(),(HX_("stop ",de,11,16,84) + this->sourceName),this->id),true);
HXLINE( 311)						resultOk = false;
            					}
            					else {
            						HX_STACK_DO_THROW(_hx_e);
            					}
            				}
            			}
HXLINE( 314)			try {
            				HX_BEGIN_LOCAL_FUNC_S1(::hx::LocalFunc,_hx_Closure_1, ::gge::script::HaxeScriptMod,_gthis) HXARGC(0)
            				 ::Dynamic _hx_run(){
            					HX_STACKFRAME(&_hx_pos_fcd22d72af8c88c2_316_unload)
HXLINE( 316)					return _gthis->invokeOptional(::Array_obj< ::String >::fromData( _hx_array_data_d6853b77_21,2),::cpp::VirtualArray_obj::__new(0));
            				}
            				HX_END_LOCAL_FUNC0(return)

            				HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 318)				if (!(( (bool)(this->runWithBudget((HX_("unload ",41,3e,80,75) + this->sourceName), ::Dynamic(new _hx_Closure_1(_gthis)))->__Field(HX_("ok",1c,61,00,00),::hx::paccDynamic)) ))) {
HXLINE( 318)					resultOk = false;
            				}
            			} catch( ::Dynamic _hx_e) {
            				if (_hx_e.IsClass<  ::Dynamic >() ){
            					HX_STACK_BEGIN_CATCH
            					 ::Dynamic _g1 = _hx_e;
HXLINE( 319)					{
HXLINE( 319)						null();
            					}
HXLINE( 320)					this->recordError(::gge::script::HaxeScriptDiagnostics_obj::fromCaught(_g1,::hxscript::error::Phase_obj::PRun_dyn(),(HX_("unload ",41,3e,80,75) + this->sourceName),this->id),true);
HXLINE( 321)					resultOk = false;
            				}
            				else {
            					HX_STACK_DO_THROW(_hx_e);
            				}
            			}
            		}
HXLINE( 324)		this->stopCount++;
HXLINE( 325)		this->state = 0;
HXLINE( 326)		this->lastExecutionSteps = 0;
HXLINE( 327)		if (::hx::IsNotNull( this->context )) {
HXLINE( 327)			this->context->clear();
            		}
HXLINE( 328)		this->module = null();
HXLINE( 329)		this->environment = null();
HXLINE( 330)		if (resultOk) {
HXLINE( 330)			this->lastError = HX_("",00,00,00,00);
            		}
HXLINE( 331)		return resultOk;
            	}


HX_DEFINE_DYNAMIC_FUNC0(HaxeScriptMod_obj,unload,return )

bool HaxeScriptMod_obj::reload(::String source,::String __o_sourceName){
            		::String sourceName = __o_sourceName;
            		if (::hx::IsNull(__o_sourceName)) sourceName = HX_("",00,00,00,00);
            	HX_GC_STACKFRAME(&_hx_pos_fcd22d72af8c88c2_335_reload)
HXLINE( 336)		bool _hx_tmp;
HXDLIN( 336)		if ((this->state != 0)) {
HXLINE( 336)			_hx_tmp = (this->state == 3);
            		}
            		else {
HXLINE( 336)			_hx_tmp = true;
            		}
HXDLIN( 336)		if (_hx_tmp) {
HXLINE( 337)			::String _hx_tmp1;
HXDLIN( 337)			bool _hx_tmp2;
HXDLIN( 337)			if (::hx::IsNotNull( sourceName )) {
HXLINE( 337)				_hx_tmp2 = (sourceName.length == 0);
            			}
            			else {
HXLINE( 337)				_hx_tmp2 = true;
            			}
HXDLIN( 337)			if (_hx_tmp2) {
HXLINE( 337)				_hx_tmp1 = this->sourceName;
            			}
            			else {
HXLINE( 337)				_hx_tmp1 = sourceName;
            			}
HXDLIN( 337)			return this->load(source,_hx_tmp1);
            		}
HXLINE( 339)		bool wasStarted = (this->state == 2);
HXLINE( 340)		bool wasStopped = (this->state == 4);
HXLINE( 341)		 ::gge::script::HaxeScriptMod candidate =  ::gge::script::HaxeScriptMod_obj::__alloc( HX_CTX ,this->id,this->host);
HXLINE( 342)		candidate->setResourceLimits(this->resourceLimits);
HXLINE( 343)		candidate->setImportResolver(this->importResolver);
HXLINE( 344)		::String nextName;
HXDLIN( 344)		bool nextName1;
HXDLIN( 344)		if (::hx::IsNotNull( sourceName )) {
HXLINE( 344)			nextName1 = (sourceName.length == 0);
            		}
            		else {
HXLINE( 344)			nextName1 = true;
            		}
HXDLIN( 344)		if (nextName1) {
HXLINE( 344)			nextName = this->sourceName;
            		}
            		else {
HXLINE( 344)			nextName = sourceName;
            		}
HXLINE( 345)		if (!(candidate->load(source,nextName))) {
HXLINE( 346)			this->adoptFailure(candidate);
HXLINE( 347)			this->reloadFailureCount++;
HXLINE( 348)			return false;
            		}
HXLINE( 350)		bool _hx_tmp3;
HXDLIN( 350)		if (wasStarted) {
HXLINE( 350)			_hx_tmp3 = !(candidate->start());
            		}
            		else {
HXLINE( 350)			_hx_tmp3 = false;
            		}
HXDLIN( 350)		if (_hx_tmp3) {
HXLINE( 351)			this->adoptFailure(candidate);
HXLINE( 352)			this->reloadFailureCount++;
HXLINE( 353)			return false;
            		}
HXLINE( 356)		 ::gge::script::HaxeScriptModContext previousContext = this->context;
HXLINE( 357)		this->context = candidate->context;
HXLINE( 358)		this->module = candidate->module;
HXLINE( 359)		this->environment = candidate->environment;
HXLINE( 360)		this->sourceName = candidate->sourceName;
HXLINE( 361)		this->requiredApiVersion = candidate->requiredApiVersion;
HXLINE( 362)		this->apiVersion = candidate->apiVersion;
HXLINE( 363)		this->diagnostics = candidate->diagnostics->copy();
HXLINE( 364)		int _hx_tmp4;
HXDLIN( 364)		if (wasStarted) {
HXLINE( 364)			_hx_tmp4 = 2;
            		}
            		else {
HXLINE( 364)			if (wasStopped) {
HXLINE( 364)				_hx_tmp4 = 4;
            			}
            			else {
HXLINE( 364)				_hx_tmp4 = 1;
            			}
            		}
HXDLIN( 364)		this->state = _hx_tmp4;
HXLINE( 365)		this->lastError = HX_("",00,00,00,00);
HXLINE( 366)		this->reloadCount++;
HXLINE( 367)		bool _hx_tmp5;
HXDLIN( 367)		if (::hx::IsNotNull( previousContext )) {
HXLINE( 367)			_hx_tmp5 = ::hx::IsInstanceNotEq( previousContext,this->context );
            		}
            		else {
HXLINE( 367)			_hx_tmp5 = false;
            		}
HXDLIN( 367)		if (_hx_tmp5) {
HXLINE( 367)			previousContext->clear();
            		}
HXLINE( 368)		return true;
            	}


HX_DEFINE_DYNAMIC_FUNC2(HaxeScriptMod_obj,reload,return )

::Dynamic HaxeScriptMod_obj::resolveType(::String path){
            	HX_STACKFRAME(&_hx_pos_fcd22d72af8c88c2_409_resolveType)
HXLINE( 410)		bool _hx_tmp;
HXDLIN( 410)		bool _hx_tmp1;
HXDLIN( 410)		if (::hx::IsNotNull( this->environment )) {
HXLINE( 410)			_hx_tmp1 = ::hx::IsNull( path );
            		}
            		else {
HXLINE( 410)			_hx_tmp1 = true;
            		}
HXDLIN( 410)		if (!(_hx_tmp1)) {
HXLINE( 410)			_hx_tmp = (path.length == 0);
            		}
            		else {
HXLINE( 410)			_hx_tmp = true;
            		}
HXDLIN( 410)		if (_hx_tmp) {
HXLINE( 410)			return null();
            		}
HXLINE( 411)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 412)			return this->environment->resolve(path);
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 413)				{
HXLINE( 413)					null();
            				}
HXLINE( 414)				return null();
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 411)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC1(HaxeScriptMod_obj,resolveType,return )

 ::Dynamic HaxeScriptMod_obj::createInstance(::String typePath,::cpp::VirtualArray args){
            	HX_STACKFRAME(&_hx_pos_fcd22d72af8c88c2_419_createInstance)
HXLINE( 420)		::Dynamic type = this->resolveType(typePath);
HXLINE( 421)		if (::hx::IsNull( type )) {
HXLINE( 422)			this->lastError = (HX_("script type not found: ",aa,fc,3d,b3) + typePath);
HXLINE( 423)			return null();
            		}
HXLINE( 425)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 426)			if (::Std_obj::isOfType(type,::hx::ClassOf< ::hxscript::types::ScriptedClass >())) {
            				HX_BEGIN_LOCAL_FUNC_S2(::hx::LocalFunc,_hx_Closure_0,::Dynamic,type,::cpp::VirtualArray,args) HXARGC(0)
            				 ::Dynamic _hx_run(){
            					HX_STACKFRAME(&_hx_pos_fcd22d72af8c88c2_428_createInstance)
HXLINE( 428)					::cpp::VirtualArray _hx_tmp;
HXDLIN( 428)					if (::hx::IsNull( args )) {
HXLINE( 428)						_hx_tmp = ::cpp::VirtualArray_obj::__new(0);
            					}
            					else {
HXLINE( 428)						_hx_tmp = args;
            					}
HXDLIN( 428)					return ::hx::TCast<  ::hxscript::types::ScriptedClass >::cast(type)->typeCreateInstance(_hx_tmp);
            				}
            				HX_END_LOCAL_FUNC0(return)

HXLINE( 427)				return this->runWithBudget((HX_("new ",c0,83,02,49) + typePath), ::Dynamic(new _hx_Closure_0(type,args)));
            			}
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 431)				{
HXLINE( 431)					null();
            				}
HXLINE( 433)				this->recordError(::gge::script::HaxeScriptDiagnostics_obj::fromCaught(_g,::hxscript::error::Phase_obj::PRun_dyn(),(HX_("new ",c0,83,02,49) + typePath),this->id),false);
HXLINE( 434)				return null();
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 436)		this->lastError = (HX_("script type is not a class: ",6d,a4,f9,6c) + typePath);
HXLINE( 437)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC2(HaxeScriptMod_obj,createInstance,return )

 ::Dynamic HaxeScriptMod_obj::runWithBudget(::String scope, ::Dynamic task){
            	HX_STACKFRAME(&_hx_pos_fcd22d72af8c88c2_441_runWithBudget)
HXDLIN( 441)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 442)			 ::Dynamic result = ::gge::script::HaxeScriptBudget_obj::run(this->resourceLimits,scope,task);
HXLINE( 443)			this->lastExecutionSteps = ::gge::script::HaxeScriptBudget_obj::lastSteps;
HXLINE( 444)			this->lastExecutionMs = ::gge::script::HaxeScriptBudget_obj::lastElapsedMs;
HXLINE( 445)			return result;
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 446)				{
HXLINE( 446)					null();
            				}
HXLINE( 447)				this->lastExecutionSteps = ::gge::script::HaxeScriptBudget_obj::lastSteps;
HXLINE( 448)				this->lastExecutionMs = ::gge::script::HaxeScriptBudget_obj::lastElapsedMs;
HXLINE( 449)				HX_STACK_DO_THROW(_g);
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 441)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC2(HaxeScriptMod_obj,runWithBudget,return )

 ::Dynamic HaxeScriptMod_obj::invokeOptional(::Array< ::String > hookNames,::cpp::VirtualArray args){
            	HX_STACKFRAME(&_hx_pos_fcd22d72af8c88c2_453_invokeOptional)
HXLINE( 454)		{
HXLINE( 454)			int _g = 0;
HXDLIN( 454)			while((_g < hookNames->length)){
HXLINE( 454)				::String name = hookNames->__get(_g);
HXDLIN( 454)				_g = (_g + 1);
HXLINE( 455)				if (::Reflect_obj::isFunction(this->resolveValue(name))) {
HXLINE( 456)					return this->invoke(name,args,true);
            				}
            			}
            		}
HXLINE( 459)		return  ::Dynamic(::hx::Anon_obj::Create(4)
            			->setFixed(0,HX_("ok",1c,61,00,00),true)
            			->setFixed(1,HX_("found",42,02,97,04),false)
            			->setFixed(2,HX_("value",71,7f,b8,31),null())
            			->setFixed(3,HX_("error",c8,cb,29,73),HX_("",00,00,00,00)));
            	}


HX_DEFINE_DYNAMIC_FUNC2(HaxeScriptMod_obj,invokeOptional,return )

 ::Dynamic HaxeScriptMod_obj::invoke(::String name,::cpp::VirtualArray args,bool countHook){
            	HX_STACKFRAME(&_hx_pos_fcd22d72af8c88c2_462_invoke)
HXLINE( 463)		bool _hx_tmp;
HXDLIN( 463)		bool _hx_tmp1;
HXDLIN( 463)		if (::hx::IsNotNull( name )) {
HXLINE( 463)			_hx_tmp1 = ::hx::IsNull( this->module );
            		}
            		else {
HXLINE( 463)			_hx_tmp1 = true;
            		}
HXDLIN( 463)		if (!(_hx_tmp1)) {
HXLINE( 463)			_hx_tmp = ::hx::IsNull( this->module->interp );
            		}
            		else {
HXLINE( 463)			_hx_tmp = true;
            		}
HXDLIN( 463)		if (_hx_tmp) {
HXLINE( 464)			this->lastError = HX_("script is not loaded",13,17,ec,a3);
HXLINE( 465)			return  ::Dynamic(::hx::Anon_obj::Create(4)
            				->setFixed(0,HX_("ok",1c,61,00,00),false)
            				->setFixed(1,HX_("found",42,02,97,04),false)
            				->setFixed(2,HX_("value",71,7f,b8,31),null())
            				->setFixed(3,HX_("error",c8,cb,29,73),this->lastError));
            		}
HXLINE( 467)		 ::Dynamic fn = this->resolveValue(name);
HXLINE( 468)		if (!(::Reflect_obj::isFunction(fn))) {
HXLINE( 469)			return  ::Dynamic(::hx::Anon_obj::Create(4)
            				->setFixed(0,HX_("ok",1c,61,00,00),true)
            				->setFixed(1,HX_("found",42,02,97,04),false)
            				->setFixed(2,HX_("value",71,7f,b8,31),null())
            				->setFixed(3,HX_("error",c8,cb,29,73),HX_("",00,00,00,00)));
            		}
HXLINE( 471)		if (countHook) {
HXLINE( 471)			this->hookCalls++;
            		}
HXLINE( 472)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 473)			::cpp::VirtualArray value;
HXDLIN( 473)			if (::hx::IsNull( args )) {
HXLINE( 473)				value = ::cpp::VirtualArray_obj::__new(0);
            			}
            			else {
HXLINE( 473)				value = args;
            			}
HXLINE( 474)			return  ::Dynamic(::hx::Anon_obj::Create(4)
            				->setFixed(0,HX_("ok",1c,61,00,00),true)
            				->setFixed(1,HX_("found",42,02,97,04),true)
            				->setFixed(2,HX_("value",71,7f,b8,31),::Reflect_obj::callMethod(this->module->interp,fn,value))
            				->setFixed(3,HX_("error",c8,cb,29,73),HX_("",00,00,00,00)));
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 475)				{
HXLINE( 475)					null();
            				}
HXLINE( 477)				this->recordError(::gge::script::HaxeScriptDiagnostics_obj::fromCaught(_g,::hxscript::error::Phase_obj::PRun_dyn(),(HX_("call ",c2,71,1b,41) + name),this->id),countHook);
HXLINE( 478)				return  ::Dynamic(::hx::Anon_obj::Create(4)
            					->setFixed(0,HX_("ok",1c,61,00,00),false)
            					->setFixed(1,HX_("found",42,02,97,04),true)
            					->setFixed(2,HX_("value",71,7f,b8,31),null())
            					->setFixed(3,HX_("error",c8,cb,29,73),this->lastError));
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 472)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC3(HaxeScriptMod_obj,invoke,return )

 ::Dynamic HaxeScriptMod_obj::resolveValue(::String name){
            	HX_STACKFRAME(&_hx_pos_fcd22d72af8c88c2_482_resolveValue)
HXLINE( 483)		bool _hx_tmp;
HXDLIN( 483)		if (::hx::IsNotNull( this->module )) {
HXLINE( 483)			_hx_tmp = ::hx::IsNull( this->module->interp );
            		}
            		else {
HXLINE( 483)			_hx_tmp = true;
            		}
HXDLIN( 483)		if (_hx_tmp) {
HXLINE( 483)			return null();
            		}
HXLINE( 484)		 ::Dynamic value = null();
HXLINE( 485)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 486)			value = this->module->interp->resolve(name);
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 487)				{
HXLINE( 487)					null();
            				}
HXLINE( 488)				value = null();
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 490)		if (::hx::IsNull( value )) {
HXLINE( 491)			try {
            				HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 492)				if (this->module->interp->variables->exists(name)) {
HXLINE( 492)					value = this->module->interp->variables->get(name);
            				}
            			} catch( ::Dynamic _hx_e) {
            				if (_hx_e.IsClass<  ::Dynamic >() ){
            					HX_STACK_BEGIN_CATCH
            					 ::Dynamic _g1 = _hx_e;
HXLINE( 493)					{
HXLINE( 493)						null();
            					}
            				}
            				else {
            					HX_STACK_DO_THROW(_hx_e);
            				}
            			}
            		}
HXLINE( 495)		if (::hx::IsNull( value )) {
HXLINE( 496)			try {
            				HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 497)				value = this->module->interp->getLocal(name,null());
            			} catch( ::Dynamic _hx_e) {
            				if (_hx_e.IsClass<  ::Dynamic >() ){
            					HX_STACK_BEGIN_CATCH
            					 ::Dynamic _g2 = _hx_e;
HXLINE( 498)					{
HXLINE( 498)						null();
            					}
            				}
            				else {
            					HX_STACK_DO_THROW(_hx_e);
            				}
            			}
            		}
HXLINE( 500)		return value;
            	}


HX_DEFINE_DYNAMIC_FUNC1(HaxeScriptMod_obj,resolveValue,return )

void HaxeScriptMod_obj::recordPending( ::gge::script::HaxeScriptDiagnostic diagnostic){
            	HX_STACKFRAME(&_hx_pos_fcd22d72af8c88c2_503_recordPending)
HXLINE( 504)		if (::hx::IsNull( diagnostic )) {
HXLINE( 504)			return;
            		}
HXLINE( 505)		bool _hx_tmp;
HXDLIN( 505)		if ((this->resourceLimits->maxDiagnostics > 0)) {
HXLINE( 505)			_hx_tmp = (this->pendingDiagnostics->length >= this->resourceLimits->maxDiagnostics);
            		}
            		else {
HXLINE( 505)			_hx_tmp = false;
            		}
HXDLIN( 505)		if (_hx_tmp) {
HXLINE( 505)			return;
            		}
HXLINE( 506)		this->pendingDiagnostics->push(diagnostic);
            	}


HX_DEFINE_DYNAMIC_FUNC1(HaxeScriptMod_obj,recordPending,(void))

void HaxeScriptMod_obj::recordError( ::gge::script::HaxeScriptDiagnostic diagnostic,bool countHook){
            	HX_STACKFRAME(&_hx_pos_fcd22d72af8c88c2_509_recordError)
HXLINE( 510)		if (::hx::IsNull( diagnostic )) {
HXLINE( 510)			return;
            		}
HXLINE( 511)		bool _hx_tmp;
HXDLIN( 511)		if ((this->resourceLimits->maxDiagnostics > 0)) {
HXLINE( 511)			_hx_tmp = (this->diagnostics->length >= this->resourceLimits->maxDiagnostics);
            		}
            		else {
HXLINE( 511)			_hx_tmp = false;
            		}
HXDLIN( 511)		if (_hx_tmp) {
HXLINE( 512)			this->diagnostics->shift().StaticCast<  ::gge::script::HaxeScriptDiagnostic >();
            		}
HXLINE( 514)		this->diagnostics->push(diagnostic);
HXLINE( 515)		this->lastError = diagnostic->toString();
HXLINE( 516)		this->errorCount++;
HXLINE( 517)		if (countHook) {
HXLINE( 517)			this->hookErrors++;
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC2(HaxeScriptMod_obj,recordError,(void))

void HaxeScriptMod_obj::failLoad(::String message){
            	HX_STACKFRAME(&_hx_pos_fcd22d72af8c88c2_520_failLoad)
HXLINE( 521)		::String _hx_tmp;
HXDLIN( 521)		if (::hx::IsNull( message )) {
HXLINE( 521)			_hx_tmp = HX_("script load failed",e2,9a,ca,d2);
            		}
            		else {
HXLINE( 521)			_hx_tmp = message;
            		}
HXDLIN( 521)		this->lastError = _hx_tmp;
HXLINE( 522)		this->loadFailureCount++;
HXLINE( 523)		if ((this->state != 1)) {
HXLINE( 523)			this->state = 3;
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(HaxeScriptMod_obj,failLoad,(void))

void HaxeScriptMod_obj::failLoadWithDiagnostic( ::gge::script::HaxeScriptDiagnostic diagnostic){
            	HX_STACKFRAME(&_hx_pos_fcd22d72af8c88c2_526_failLoadWithDiagnostic)
HXLINE( 527)		this->pendingDiagnostics = ::Array_obj< ::Dynamic>::__new(0);
HXLINE( 528)		this->recordPending(diagnostic);
HXLINE( 529)		this->diagnostics = this->pendingDiagnostics->copy();
HXLINE( 530)		::String _hx_tmp;
HXDLIN( 530)		if (::hx::IsNotNull( diagnostic )) {
HXLINE( 530)			_hx_tmp = diagnostic->toString();
            		}
            		else {
HXLINE( 530)			_hx_tmp = HX_("script load failed",e2,9a,ca,d2);
            		}
HXDLIN( 530)		this->failLoad(_hx_tmp);
            	}


HX_DEFINE_DYNAMIC_FUNC1(HaxeScriptMod_obj,failLoadWithDiagnostic,(void))

void HaxeScriptMod_obj::adoptFailure( ::gge::script::HaxeScriptMod candidate){
            	HX_GC_STACKFRAME(&_hx_pos_fcd22d72af8c88c2_533_adoptFailure)
HXLINE( 534)		this->diagnostics = candidate->diagnostics->copy();
HXLINE( 535)		if ((this->diagnostics->length == 0)) {
HXLINE( 536)			this->diagnostics->push( ::gge::script::HaxeScriptDiagnostic_obj::__alloc( HX_CTX ,HX_("PRun",db,b0,1f,35),candidate->lastError,null(),0,0,true,null(),null(),null(),null(),this->id));
            		}
HXLINE( 539)		::String _hx_tmp;
HXDLIN( 539)		if ((candidate->lastError.length > 0)) {
HXLINE( 539)			_hx_tmp = candidate->lastError;
            		}
            		else {
HXLINE( 539)			_hx_tmp = this->diagnostics->__get(0).StaticCast<  ::gge::script::HaxeScriptDiagnostic >()->toString();
            		}
HXDLIN( 539)		this->lastError = _hx_tmp;
            	}


HX_DEFINE_DYNAMIC_FUNC1(HaxeScriptMod_obj,adoptFailure,(void))

void HaxeScriptMod_obj::ensureInterpreterInstalled(){
            	HX_STACKFRAME(&_hx_pos_fcd22d72af8c88c2_110_ensureInterpreterInstalled)
HXDLIN( 110)		::gge::script::HaxeScriptExecution_obj::ensureInterpreterInstalled();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(HaxeScriptMod_obj,ensureInterpreterInstalled,(void))


::hx::ObjectPtr< HaxeScriptMod_obj > HaxeScriptMod_obj::__new(::String id, ::gge::script::HaxeScriptHost host) {
	::hx::ObjectPtr< HaxeScriptMod_obj > __this = new HaxeScriptMod_obj();
	__this->__construct(id,host);
	return __this;
}

::hx::ObjectPtr< HaxeScriptMod_obj > HaxeScriptMod_obj::__alloc(::hx::Ctx *_hx_ctx,::String id, ::gge::script::HaxeScriptHost host) {
	HaxeScriptMod_obj *__this = (HaxeScriptMod_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(HaxeScriptMod_obj), true, "gge.script.HaxeScriptMod"));
	*(void **)__this = HaxeScriptMod_obj::_hx_vtable;
	__this->__construct(id,host);
	return __this;
}

HaxeScriptMod_obj::HaxeScriptMod_obj()
{
}

void HaxeScriptMod_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(HaxeScriptMod);
	HX_MARK_MEMBER_NAME(id,"id");
	HX_MARK_MEMBER_NAME(sourceName,"sourceName");
	HX_MARK_MEMBER_NAME(host,"host");
	HX_MARK_MEMBER_NAME(state,"state");
	HX_MARK_MEMBER_NAME(lastError,"lastError");
	HX_MARK_MEMBER_NAME(diagnostics,"diagnostics");
	HX_MARK_MEMBER_NAME(context,"context");
	HX_MARK_MEMBER_NAME(resourceLimits,"resourceLimits");
	HX_MARK_MEMBER_NAME(lastExecutionSteps,"lastExecutionSteps");
	HX_MARK_MEMBER_NAME(lastExecutionMs,"lastExecutionMs");
	HX_MARK_MEMBER_NAME(requiredApiVersion,"requiredApiVersion");
	HX_MARK_MEMBER_NAME(apiVersion,"apiVersion");
	HX_MARK_MEMBER_NAME(loadCount,"loadCount");
	HX_MARK_MEMBER_NAME(loadFailureCount,"loadFailureCount");
	HX_MARK_MEMBER_NAME(reloadCount,"reloadCount");
	HX_MARK_MEMBER_NAME(reloadFailureCount,"reloadFailureCount");
	HX_MARK_MEMBER_NAME(startCount,"startCount");
	HX_MARK_MEMBER_NAME(stopCount,"stopCount");
	HX_MARK_MEMBER_NAME(updateCount,"updateCount");
	HX_MARK_MEMBER_NAME(eventCalls,"eventCalls");
	HX_MARK_MEMBER_NAME(hookCalls,"hookCalls");
	HX_MARK_MEMBER_NAME(hookErrors,"hookErrors");
	HX_MARK_MEMBER_NAME(errorCount,"errorCount");
	HX_MARK_MEMBER_NAME(importResolver,"importResolver");
	HX_MARK_MEMBER_NAME(pendingDiagnostics,"pendingDiagnostics");
	HX_MARK_MEMBER_NAME(module,"module");
	HX_MARK_MEMBER_NAME(environment,"environment");
	HX_MARK_END_CLASS();
}

void HaxeScriptMod_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(id,"id");
	HX_VISIT_MEMBER_NAME(sourceName,"sourceName");
	HX_VISIT_MEMBER_NAME(host,"host");
	HX_VISIT_MEMBER_NAME(state,"state");
	HX_VISIT_MEMBER_NAME(lastError,"lastError");
	HX_VISIT_MEMBER_NAME(diagnostics,"diagnostics");
	HX_VISIT_MEMBER_NAME(context,"context");
	HX_VISIT_MEMBER_NAME(resourceLimits,"resourceLimits");
	HX_VISIT_MEMBER_NAME(lastExecutionSteps,"lastExecutionSteps");
	HX_VISIT_MEMBER_NAME(lastExecutionMs,"lastExecutionMs");
	HX_VISIT_MEMBER_NAME(requiredApiVersion,"requiredApiVersion");
	HX_VISIT_MEMBER_NAME(apiVersion,"apiVersion");
	HX_VISIT_MEMBER_NAME(loadCount,"loadCount");
	HX_VISIT_MEMBER_NAME(loadFailureCount,"loadFailureCount");
	HX_VISIT_MEMBER_NAME(reloadCount,"reloadCount");
	HX_VISIT_MEMBER_NAME(reloadFailureCount,"reloadFailureCount");
	HX_VISIT_MEMBER_NAME(startCount,"startCount");
	HX_VISIT_MEMBER_NAME(stopCount,"stopCount");
	HX_VISIT_MEMBER_NAME(updateCount,"updateCount");
	HX_VISIT_MEMBER_NAME(eventCalls,"eventCalls");
	HX_VISIT_MEMBER_NAME(hookCalls,"hookCalls");
	HX_VISIT_MEMBER_NAME(hookErrors,"hookErrors");
	HX_VISIT_MEMBER_NAME(errorCount,"errorCount");
	HX_VISIT_MEMBER_NAME(importResolver,"importResolver");
	HX_VISIT_MEMBER_NAME(pendingDiagnostics,"pendingDiagnostics");
	HX_VISIT_MEMBER_NAME(module,"module");
	HX_VISIT_MEMBER_NAME(environment,"environment");
}

::hx::Val HaxeScriptMod_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 2:
		if (HX_FIELD_EQ(inName,"id") ) { return ::hx::Val( id ); }
		break;
	case 4:
		if (HX_FIELD_EQ(inName,"host") ) { return ::hx::Val( host ); }
		if (HX_FIELD_EQ(inName,"load") ) { return ::hx::Val( load_dyn() ); }
		if (HX_FIELD_EQ(inName,"stop") ) { return ::hx::Val( stop_dyn() ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"state") ) { return ::hx::Val( state ); }
		if (HX_FIELD_EQ(inName,"start") ) { return ::hx::Val( start_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"module") ) { return ::hx::Val( module ); }
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		if (HX_FIELD_EQ(inName,"unload") ) { return ::hx::Val( unload_dyn() ); }
		if (HX_FIELD_EQ(inName,"reload") ) { return ::hx::Val( reload_dyn() ); }
		if (HX_FIELD_EQ(inName,"invoke") ) { return ::hx::Val( invoke_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"context") ) { return ::hx::Val( context ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"failLoad") ) { return ::hx::Val( failLoad_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"lastError") ) { return ::hx::Val( lastError ); }
		if (HX_FIELD_EQ(inName,"loadCount") ) { return ::hx::Val( loadCount ); }
		if (HX_FIELD_EQ(inName,"stopCount") ) { return ::hx::Val( stopCount ); }
		if (HX_FIELD_EQ(inName,"hookCalls") ) { return ::hx::Val( hookCalls ); }
		if (HX_FIELD_EQ(inName,"emitEvent") ) { return ::hx::Val( emitEvent_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"sourceName") ) { return ::hx::Val( sourceName ); }
		if (HX_FIELD_EQ(inName,"apiVersion") ) { return ::hx::Val( apiVersion ); }
		if (HX_FIELD_EQ(inName,"startCount") ) { return ::hx::Val( startCount ); }
		if (HX_FIELD_EQ(inName,"eventCalls") ) { return ::hx::Val( eventCalls ); }
		if (HX_FIELD_EQ(inName,"hookErrors") ) { return ::hx::Val( hookErrors ); }
		if (HX_FIELD_EQ(inName,"errorCount") ) { return ::hx::Val( errorCount ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"diagnostics") ) { return ::hx::Val( diagnostics ); }
		if (HX_FIELD_EQ(inName,"reloadCount") ) { return ::hx::Val( reloadCount ); }
		if (HX_FIELD_EQ(inName,"updateCount") ) { return ::hx::Val( updateCount ); }
		if (HX_FIELD_EQ(inName,"environment") ) { return ::hx::Val( environment ); }
		if (HX_FIELD_EQ(inName,"getVariable") ) { return ::hx::Val( getVariable_dyn() ); }
		if (HX_FIELD_EQ(inName,"resolveType") ) { return ::hx::Val( resolveType_dyn() ); }
		if (HX_FIELD_EQ(inName,"recordError") ) { return ::hx::Val( recordError_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"resolveValue") ) { return ::hx::Val( resolveValue_dyn() ); }
		if (HX_FIELD_EQ(inName,"adoptFailure") ) { return ::hx::Val( adoptFailure_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"runWithBudget") ) { return ::hx::Val( runWithBudget_dyn() ); }
		if (HX_FIELD_EQ(inName,"recordPending") ) { return ::hx::Val( recordPending_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"resourceLimits") ) { return ::hx::Val( resourceLimits ); }
		if (HX_FIELD_EQ(inName,"importResolver") ) { return ::hx::Val( importResolver ); }
		if (HX_FIELD_EQ(inName,"createInstance") ) { return ::hx::Val( createInstance_dyn() ); }
		if (HX_FIELD_EQ(inName,"invokeOptional") ) { return ::hx::Val( invokeOptional_dyn() ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"lastExecutionMs") ) { return ::hx::Val( lastExecutionMs ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"loadFailureCount") ) { return ::hx::Val( loadFailureCount ); }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"setResourceLimits") ) { return ::hx::Val( setResourceLimits_dyn() ); }
		if (HX_FIELD_EQ(inName,"setImportResolver") ) { return ::hx::Val( setImportResolver_dyn() ); }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"lastExecutionSteps") ) { return ::hx::Val( lastExecutionSteps ); }
		if (HX_FIELD_EQ(inName,"requiredApiVersion") ) { return ::hx::Val( requiredApiVersion ); }
		if (HX_FIELD_EQ(inName,"reloadFailureCount") ) { return ::hx::Val( reloadFailureCount ); }
		if (HX_FIELD_EQ(inName,"pendingDiagnostics") ) { return ::hx::Val( pendingDiagnostics ); }
		break;
	case 22:
		if (HX_FIELD_EQ(inName,"failLoadWithDiagnostic") ) { return ::hx::Val( failLoadWithDiagnostic_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

bool HaxeScriptMod_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 26:
		if (HX_FIELD_EQ(inName,"ensureInterpreterInstalled") ) { outValue = ensureInterpreterInstalled_dyn(); return true; }
	}
	return false;
}

::hx::Val HaxeScriptMod_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 2:
		if (HX_FIELD_EQ(inName,"id") ) { id=inValue.Cast< ::String >(); return inValue; }
		break;
	case 4:
		if (HX_FIELD_EQ(inName,"host") ) { host=inValue.Cast<  ::gge::script::HaxeScriptHost >(); return inValue; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"state") ) { state=inValue.Cast< int >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"module") ) { module=inValue.Cast<  ::hxscript::Module >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"context") ) { context=inValue.Cast<  ::gge::script::HaxeScriptModContext >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"lastError") ) { lastError=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"loadCount") ) { loadCount=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"stopCount") ) { stopCount=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"hookCalls") ) { hookCalls=inValue.Cast< int >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"sourceName") ) { sourceName=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"apiVersion") ) { apiVersion=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"startCount") ) { startCount=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"eventCalls") ) { eventCalls=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"hookErrors") ) { hookErrors=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"errorCount") ) { errorCount=inValue.Cast< int >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"diagnostics") ) { diagnostics=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		if (HX_FIELD_EQ(inName,"reloadCount") ) { reloadCount=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"updateCount") ) { updateCount=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"environment") ) { environment=inValue.Cast<  ::hxscript::Environment >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"resourceLimits") ) { resourceLimits=inValue.Cast<  ::gge::script::HaxeScriptLimits >(); return inValue; }
		if (HX_FIELD_EQ(inName,"importResolver") ) { importResolver=inValue.Cast<  ::Dynamic >(); return inValue; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"lastExecutionMs") ) { lastExecutionMs=inValue.Cast< Float >(); return inValue; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"loadFailureCount") ) { loadFailureCount=inValue.Cast< int >(); return inValue; }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"lastExecutionSteps") ) { lastExecutionSteps=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"requiredApiVersion") ) { requiredApiVersion=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"reloadFailureCount") ) { reloadFailureCount=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"pendingDiagnostics") ) { pendingDiagnostics=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void HaxeScriptMod_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("id",db,5b,00,00));
	outFields->push(HX_("sourceName",c6,58,63,71));
	outFields->push(HX_("host",68,cf,12,45));
	outFields->push(HX_("state",11,76,0b,84));
	outFields->push(HX_("lastError",92,f9,d6,bf));
	outFields->push(HX_("diagnostics",2c,51,19,ea));
	outFields->push(HX_("context",ef,95,77,19));
	outFields->push(HX_("resourceLimits",46,94,21,18));
	outFields->push(HX_("lastExecutionSteps",e5,81,17,56));
	outFields->push(HX_("lastExecutionMs",68,26,20,16));
	outFields->push(HX_("requiredApiVersion",dd,db,a5,ea));
	outFields->push(HX_("apiVersion",9e,39,c9,e5));
	outFields->push(HX_("loadCount",c9,90,9a,65));
	outFields->push(HX_("loadFailureCount",6b,7f,84,37));
	outFields->push(HX_("reloadCount",b6,9e,07,a6));
	outFields->push(HX_("reloadFailureCount",1e,b9,36,12));
	outFields->push(HX_("startCount",0d,1d,7a,66));
	outFields->push(HX_("stopCount",6d,7d,a5,5a));
	outFields->push(HX_("updateCount",06,ae,fb,2f));
	outFields->push(HX_("eventCalls",9b,7b,76,bd));
	outFields->push(HX_("hookCalls",32,1f,39,23));
	outFields->push(HX_("hookErrors",ee,4f,42,49));
	outFields->push(HX_("errorCount",e7,33,67,bf));
	outFields->push(HX_("pendingDiagnostics",15,92,04,93));
	outFields->push(HX_("module",ac,34,d3,c0));
	outFields->push(HX_("environment",d3,0b,50,ad));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo HaxeScriptMod_obj_sMemberStorageInfo[] = {
	{::hx::fsString,(int)offsetof(HaxeScriptMod_obj,id),HX_("id",db,5b,00,00)},
	{::hx::fsString,(int)offsetof(HaxeScriptMod_obj,sourceName),HX_("sourceName",c6,58,63,71)},
	{::hx::fsObject /*  ::gge::script::HaxeScriptHost */ ,(int)offsetof(HaxeScriptMod_obj,host),HX_("host",68,cf,12,45)},
	{::hx::fsInt,(int)offsetof(HaxeScriptMod_obj,state),HX_("state",11,76,0b,84)},
	{::hx::fsString,(int)offsetof(HaxeScriptMod_obj,lastError),HX_("lastError",92,f9,d6,bf)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(HaxeScriptMod_obj,diagnostics),HX_("diagnostics",2c,51,19,ea)},
	{::hx::fsObject /*  ::gge::script::HaxeScriptModContext */ ,(int)offsetof(HaxeScriptMod_obj,context),HX_("context",ef,95,77,19)},
	{::hx::fsObject /*  ::gge::script::HaxeScriptLimits */ ,(int)offsetof(HaxeScriptMod_obj,resourceLimits),HX_("resourceLimits",46,94,21,18)},
	{::hx::fsInt,(int)offsetof(HaxeScriptMod_obj,lastExecutionSteps),HX_("lastExecutionSteps",e5,81,17,56)},
	{::hx::fsFloat,(int)offsetof(HaxeScriptMod_obj,lastExecutionMs),HX_("lastExecutionMs",68,26,20,16)},
	{::hx::fsString,(int)offsetof(HaxeScriptMod_obj,requiredApiVersion),HX_("requiredApiVersion",dd,db,a5,ea)},
	{::hx::fsString,(int)offsetof(HaxeScriptMod_obj,apiVersion),HX_("apiVersion",9e,39,c9,e5)},
	{::hx::fsInt,(int)offsetof(HaxeScriptMod_obj,loadCount),HX_("loadCount",c9,90,9a,65)},
	{::hx::fsInt,(int)offsetof(HaxeScriptMod_obj,loadFailureCount),HX_("loadFailureCount",6b,7f,84,37)},
	{::hx::fsInt,(int)offsetof(HaxeScriptMod_obj,reloadCount),HX_("reloadCount",b6,9e,07,a6)},
	{::hx::fsInt,(int)offsetof(HaxeScriptMod_obj,reloadFailureCount),HX_("reloadFailureCount",1e,b9,36,12)},
	{::hx::fsInt,(int)offsetof(HaxeScriptMod_obj,startCount),HX_("startCount",0d,1d,7a,66)},
	{::hx::fsInt,(int)offsetof(HaxeScriptMod_obj,stopCount),HX_("stopCount",6d,7d,a5,5a)},
	{::hx::fsInt,(int)offsetof(HaxeScriptMod_obj,updateCount),HX_("updateCount",06,ae,fb,2f)},
	{::hx::fsInt,(int)offsetof(HaxeScriptMod_obj,eventCalls),HX_("eventCalls",9b,7b,76,bd)},
	{::hx::fsInt,(int)offsetof(HaxeScriptMod_obj,hookCalls),HX_("hookCalls",32,1f,39,23)},
	{::hx::fsInt,(int)offsetof(HaxeScriptMod_obj,hookErrors),HX_("hookErrors",ee,4f,42,49)},
	{::hx::fsInt,(int)offsetof(HaxeScriptMod_obj,errorCount),HX_("errorCount",e7,33,67,bf)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(HaxeScriptMod_obj,importResolver),HX_("importResolver",8b,46,2c,4d)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(HaxeScriptMod_obj,pendingDiagnostics),HX_("pendingDiagnostics",15,92,04,93)},
	{::hx::fsObject /*  ::hxscript::Module */ ,(int)offsetof(HaxeScriptMod_obj,module),HX_("module",ac,34,d3,c0)},
	{::hx::fsObject /*  ::hxscript::Environment */ ,(int)offsetof(HaxeScriptMod_obj,environment),HX_("environment",d3,0b,50,ad)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *HaxeScriptMod_obj_sStaticStorageInfo = 0;
#endif

static ::String HaxeScriptMod_obj_sMemberFields[] = {
	HX_("id",db,5b,00,00),
	HX_("sourceName",c6,58,63,71),
	HX_("host",68,cf,12,45),
	HX_("state",11,76,0b,84),
	HX_("lastError",92,f9,d6,bf),
	HX_("diagnostics",2c,51,19,ea),
	HX_("context",ef,95,77,19),
	HX_("resourceLimits",46,94,21,18),
	HX_("lastExecutionSteps",e5,81,17,56),
	HX_("lastExecutionMs",68,26,20,16),
	HX_("requiredApiVersion",dd,db,a5,ea),
	HX_("apiVersion",9e,39,c9,e5),
	HX_("loadCount",c9,90,9a,65),
	HX_("loadFailureCount",6b,7f,84,37),
	HX_("reloadCount",b6,9e,07,a6),
	HX_("reloadFailureCount",1e,b9,36,12),
	HX_("startCount",0d,1d,7a,66),
	HX_("stopCount",6d,7d,a5,5a),
	HX_("updateCount",06,ae,fb,2f),
	HX_("eventCalls",9b,7b,76,bd),
	HX_("hookCalls",32,1f,39,23),
	HX_("hookErrors",ee,4f,42,49),
	HX_("errorCount",e7,33,67,bf),
	HX_("importResolver",8b,46,2c,4d),
	HX_("pendingDiagnostics",15,92,04,93),
	HX_("module",ac,34,d3,c0),
	HX_("environment",d3,0b,50,ad),
	HX_("setResourceLimits",88,1b,03,ae),
	HX_("setImportResolver",cd,cd,0d,e3),
	HX_("getVariable",f2,d4,00,8f),
	HX_("load",26,9a,b7,47),
	HX_("start",62,74,0b,84),
	HX_("update",09,86,05,87),
	HX_("emitEvent",c7,cc,5e,0c),
	HX_("stop",02,f0,5b,4c),
	HX_("unload",ff,a0,8c,65),
	HX_("reload",59,53,df,03),
	HX_("resolveType",c6,17,44,e8),
	HX_("createInstance",b1,9e,1b,ac),
	HX_("runWithBudget",d6,5b,85,2d),
	HX_("invokeOptional",38,1b,f9,90),
	HX_("invoke",78,77,e0,9f),
	HX_("resolveValue",e5,c4,3d,6a),
	HX_("recordPending",c6,ad,fe,76),
	HX_("recordError",77,57,3e,27),
	HX_("failLoad",24,c7,0b,e9),
	HX_("failLoadWithDiagnostic",51,79,f4,2d),
	HX_("adoptFailure",fa,a6,79,b9),
	::String(null()) };

::hx::Class HaxeScriptMod_obj::__mClass;

static ::String HaxeScriptMod_obj_sStaticFields[] = {
	HX_("ensureInterpreterInstalled",fe,45,08,cf),
	::String(null())
};

void HaxeScriptMod_obj::__register()
{
	HaxeScriptMod_obj _hx_dummy;
	HaxeScriptMod_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.script.HaxeScriptMod",77,3b,85,d6);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &HaxeScriptMod_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(HaxeScriptMod_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(HaxeScriptMod_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< HaxeScriptMod_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = HaxeScriptMod_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = HaxeScriptMod_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace script
