// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_StringBuf
#include <StringBuf.h>
#endif
#ifndef INCLUDED_gge_script_HaxeScriptApiVersion
#include <gge/script/HaxeScriptApiVersion.h>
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
#ifndef INCLUDED_gge_script_HaxeScriptHost
#include <gge/script/HaxeScriptHost.h>
#endif
#ifndef INCLUDED_gge_script_HaxeScriptLimits
#include <gge/script/HaxeScriptLimits.h>
#endif
#ifndef INCLUDED_gge_script_HaxeScriptModContext
#include <gge/script/HaxeScriptModContext.h>
#endif
#ifndef INCLUDED_gge_script_api_G2EGameplayContext
#include <gge/script/api/G2EGameplayContext.h>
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
#ifndef INCLUDED_hxscript_syntax_Const
#include <hxscript/syntax/Const.h>
#endif
#ifndef INCLUDED_hxscript_syntax_Expr
#include <hxscript/syntax/Expr.h>
#endif
#ifndef INCLUDED_hxscript_syntax_ExprDef
#include <hxscript/syntax/ExprDef.h>
#endif
#ifndef INCLUDED_hxscript_syntax_FieldKind
#include <hxscript/syntax/FieldKind.h>
#endif
#ifndef INCLUDED_hxscript_syntax_ImportMode
#include <hxscript/syntax/ImportMode.h>
#endif
#ifndef INCLUDED_hxscript_syntax_ModuleDeclDef
#include <hxscript/syntax/ModuleDeclDef.h>
#endif
#ifndef INCLUDED_hxscript_types_IScriptedType
#include <hxscript/types/IScriptedType.h>
#endif
#ifndef INCLUDED_hxscript_types_ScriptedClass
#include <hxscript/types/ScriptedClass.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_f626fc384c3cfb09_38_new,"gge.script.HaxeScriptCompilation","new",0xf0cf756a,"gge.script.HaxeScriptCompilation.new","gge/script/HaxeScriptCompilation.hx",38,0x48857766)
HX_LOCAL_STACK_FRAME(_hx_pos_f626fc384c3cfb09_80_run,"gge.script.HaxeScriptCompilation","run",0xf0d28c55,"gge.script.HaxeScriptCompilation.run","gge/script/HaxeScriptCompilation.hx",80,0x48857766)
HX_LOCAL_STACK_FRAME(_hx_pos_f626fc384c3cfb09_84_run,"gge.script.HaxeScriptCompilation","run",0xf0d28c55,"gge.script.HaxeScriptCompilation.run","gge/script/HaxeScriptCompilation.hx",84,0x48857766)
HX_LOCAL_STACK_FRAME(_hx_pos_f626fc384c3cfb09_88_run,"gge.script.HaxeScriptCompilation","run",0xf0d28c55,"gge.script.HaxeScriptCompilation.run","gge/script/HaxeScriptCompilation.hx",88,0x48857766)
HX_LOCAL_STACK_FRAME(_hx_pos_f626fc384c3cfb09_67_run,"gge.script.HaxeScriptCompilation","run",0xf0d28c55,"gge.script.HaxeScriptCompilation.run","gge/script/HaxeScriptCompilation.hx",67,0x48857766)
HX_LOCAL_STACK_FRAME(_hx_pos_f626fc384c3cfb09_127_run,"gge.script.HaxeScriptCompilation","run",0xf0d28c55,"gge.script.HaxeScriptCompilation.run","gge/script/HaxeScriptCompilation.hx",127,0x48857766)
HX_LOCAL_STACK_FRAME(_hx_pos_f626fc384c3cfb09_174_failure,"gge.script.HaxeScriptCompilation","failure",0x40ae6254,"gge.script.HaxeScriptCompilation.failure","gge/script/HaxeScriptCompilation.hx",174,0x48857766)
HX_LOCAL_STACK_FRAME(_hx_pos_f626fc384c3cfb09_190_recordPending,"gge.script.HaxeScriptCompilation","recordPending",0x530ac350,"gge.script.HaxeScriptCompilation.recordPending","gge/script/HaxeScriptCompilation.hx",190,0x48857766)
HX_LOCAL_STACK_FRAME(_hx_pos_f626fc384c3cfb09_196_validateRequiredApiVersion,"gge.script.HaxeScriptCompilation","validateRequiredApiVersion",0xe3a36a49,"gge.script.HaxeScriptCompilation.validateRequiredApiVersion","gge/script/HaxeScriptCompilation.hx",196,0x48857766)
HX_LOCAL_STACK_FRAME(_hx_pos_f626fc384c3cfb09_213_readRuntimeApiVersion,"gge.script.HaxeScriptCompilation","readRuntimeApiVersion",0x6d4673ea,"gge.script.HaxeScriptCompilation.readRuntimeApiVersion","gge/script/HaxeScriptCompilation.hx",213,0x48857766)
HX_LOCAL_STACK_FRAME(_hx_pos_f626fc384c3cfb09_237_loadImports,"gge.script.HaxeScriptCompilation","loadImports",0x73ff14f2,"gge.script.HaxeScriptCompilation.loadImports","gge/script/HaxeScriptCompilation.hx",237,0x48857766)
HX_LOCAL_STACK_FRAME(_hx_pos_f626fc384c3cfb09_269_loadImports,"gge.script.HaxeScriptCompilation","loadImports",0x73ff14f2,"gge.script.HaxeScriptCompilation.loadImports","gge/script/HaxeScriptCompilation.hx",269,0x48857766)
HX_LOCAL_STACK_FRAME(_hx_pos_f626fc384c3cfb09_273_loadImports,"gge.script.HaxeScriptCompilation","loadImports",0x73ff14f2,"gge.script.HaxeScriptCompilation.loadImports","gge/script/HaxeScriptCompilation.hx",273,0x48857766)
HX_LOCAL_STACK_FRAME(_hx_pos_f626fc384c3cfb09_277_loadImports,"gge.script.HaxeScriptCompilation","loadImports",0x73ff14f2,"gge.script.HaxeScriptCompilation.loadImports","gge/script/HaxeScriptCompilation.hx",277,0x48857766)
HX_LOCAL_STACK_FRAME(_hx_pos_f626fc384c3cfb09_249_loadImports,"gge.script.HaxeScriptCompilation","loadImports",0x73ff14f2,"gge.script.HaxeScriptCompilation.loadImports","gge/script/HaxeScriptCompilation.hx",249,0x48857766)
HX_LOCAL_STACK_FRAME(_hx_pos_f626fc384c3cfb09_293_loadImports,"gge.script.HaxeScriptCompilation","loadImports",0x73ff14f2,"gge.script.HaxeScriptCompilation.loadImports","gge/script/HaxeScriptCompilation.hx",293,0x48857766)
HX_LOCAL_STACK_FRAME(_hx_pos_f626fc384c3cfb09_224_loadImports,"gge.script.HaxeScriptCompilation","loadImports",0x73ff14f2,"gge.script.HaxeScriptCompilation.loadImports","gge/script/HaxeScriptCompilation.hx",224,0x48857766)
static const bool _hx_array_data_e0823878_22[] = {
	0,
};
HX_LOCAL_STACK_FRAME(_hx_pos_f626fc384c3cfb09_342_applyResourceLimits,"gge.script.HaxeScriptCompilation","applyResourceLimits",0x906beb5e,"gge.script.HaxeScriptCompilation.applyResourceLimits","gge/script/HaxeScriptCompilation.hx",342,0x48857766)
HX_LOCAL_STACK_FRAME(_hx_pos_f626fc384c3cfb09_56_compile,"gge.script.HaxeScriptCompilation","compile",0xad23177d,"gge.script.HaxeScriptCompilation.compile","gge/script/HaxeScriptCompilation.hx",56,0x48857766)
HX_LOCAL_STACK_FRAME(_hx_pos_f626fc384c3cfb09_358_findDeclaredApiVersion,"gge.script.HaxeScriptCompilation","findDeclaredApiVersion",0xfb12b307,"gge.script.HaxeScriptCompilation.findDeclaredApiVersion","gge/script/HaxeScriptCompilation.hx",358,0x48857766)
HX_LOCAL_STACK_FRAME(_hx_pos_f626fc384c3cfb09_377_constString,"gge.script.HaxeScriptCompilation","constString",0xe2c7019e,"gge.script.HaxeScriptCompilation.constString","gge/script/HaxeScriptCompilation.hx",377,0x48857766)
HX_LOCAL_STACK_FRAME(_hx_pos_f626fc384c3cfb09_386_buildModuleName,"gge.script.HaxeScriptCompilation","buildModuleName",0xe87889ef,"gge.script.HaxeScriptCompilation.buildModuleName","gge/script/HaxeScriptCompilation.hx",386,0x48857766)
HX_LOCAL_STACK_FRAME(_hx_pos_f626fc384c3cfb09_397_hasNonWhitespace,"gge.script.HaxeScriptCompilation","hasNonWhitespace",0xa16209e6,"gge.script.HaxeScriptCompilation.hasNonWhitespace","gge/script/HaxeScriptCompilation.hx",397,0x48857766)
namespace gge{
namespace script{

void HaxeScriptCompilation_obj::__construct(::String id, ::gge::script::HaxeScriptHost host, ::gge::script::HaxeScriptLimits limits, ::Dynamic importResolver){
            	HX_GC_STACKFRAME(&_hx_pos_f626fc384c3cfb09_38_new)
HXLINE(  52)		this->budgetMs = ((Float)0);
HXLINE(  51)		this->budgetSteps = 0;
HXLINE(  50)		this->budgetExecuted = false;
HXLINE(  49)		this->currentOrigin = HX_("",00,00,00,00);
HXLINE(  48)		this->importFailed = false;
HXLINE(  47)		this->typeFailed = false;
HXLINE(  46)		this->programFailed = false;
HXLINE(  45)		this->parseFailed = false;
HXLINE(  44)		this->pendingDiagnostics = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  61)		::String _hx_tmp;
HXDLIN(  61)		if (::hx::IsNull( id )) {
HXLINE(  61)			_hx_tmp = HX_("",00,00,00,00);
            		}
            		else {
HXLINE(  61)			_hx_tmp = id;
            		}
HXDLIN(  61)		this->id = _hx_tmp;
HXLINE(  62)		this->host = host;
HXLINE(  63)		 ::gge::script::HaxeScriptLimits _hx_tmp1;
HXDLIN(  63)		if (::hx::IsNotNull( limits )) {
HXLINE(  63)			_hx_tmp1 = limits;
            		}
            		else {
HXLINE(  63)			_hx_tmp1 =  ::gge::script::HaxeScriptLimits_obj::__alloc( HX_CTX ,null(),null(),null(),null(),null());
            		}
HXDLIN(  63)		this->limits = _hx_tmp1;
HXLINE(  64)		this->importResolver = importResolver;
            	}

Dynamic HaxeScriptCompilation_obj::__CreateEmpty() { return new HaxeScriptCompilation_obj; }

void *HaxeScriptCompilation_obj::_hx_vtable = 0;

Dynamic HaxeScriptCompilation_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< HaxeScriptCompilation_obj > _hx_result = new HaxeScriptCompilation_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2],inArgs[3]);
	return _hx_result;
}

bool HaxeScriptCompilation_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x11d8460a;
}

 ::Dynamic HaxeScriptCompilation_obj::run(::String source,::String origin){
            		HX_BEGIN_LOCAL_FUNC_S2(::hx::LocalFunc,_hx_Closure_0, ::gge::script::HaxeScriptCompilation,_gthis,::String,origin) HXARGC(1)
            		void _hx_run( ::haxe::Exception e){
            			HX_GC_STACKFRAME(&_hx_pos_f626fc384c3cfb09_80_run)
HXLINE(  81)			_gthis->parseFailed = true;
HXLINE(  82)			 ::gge::script::HaxeScriptCompilation _gthis1 = _gthis;
HXDLIN(  82)			_gthis1->recordPending(::gge::script::HaxeScriptDiagnostics_obj::fromCaught(e,::hxscript::error::Phase_obj::PParse_dyn(),(HX_("parse ",8d,9c,88,ed) + origin),_gthis->id));
            		}
            		HX_END_LOCAL_FUNC1((void))

            		HX_BEGIN_LOCAL_FUNC_S2(::hx::LocalFunc,_hx_Closure_1, ::gge::script::HaxeScriptCompilation,_gthis,::String,origin) HXARGC(1)
            		void _hx_run( ::haxe::Exception e){
            			HX_GC_STACKFRAME(&_hx_pos_f626fc384c3cfb09_84_run)
HXLINE(  85)			_gthis->programFailed = true;
HXLINE(  86)			 ::gge::script::HaxeScriptCompilation _gthis1 = _gthis;
HXDLIN(  86)			_gthis1->recordPending(::gge::script::HaxeScriptDiagnostics_obj::fromCaught(e,::hxscript::error::Phase_obj::PRun_dyn(),(HX_("start ",7e,61,fa,05) + origin),_gthis->id));
            		}
            		HX_END_LOCAL_FUNC1((void))

            		HX_BEGIN_LOCAL_FUNC_S2(::hx::LocalFunc,_hx_Closure_2, ::gge::script::HaxeScriptCompilation,_gthis,::String,origin) HXARGC(2)
            		void _hx_run( ::haxe::Exception e,::Dynamic type){
            			HX_GC_STACKFRAME(&_hx_pos_f626fc384c3cfb09_88_run)
HXLINE(  89)			_gthis->typeFailed = true;
HXLINE(  90)			 ::gge::script::HaxeScriptCompilation _gthis1 = _gthis;
HXDLIN(  90)			_gthis1->recordPending(::gge::script::HaxeScriptDiagnostics_obj::fromCaught(e,::hxscript::error::Phase_obj::PType_dyn(),(HX_("type ",26,70,cb,1a) + origin),_gthis->id));
            		}
            		HX_END_LOCAL_FUNC2((void))

            	HX_GC_STACKFRAME(&_hx_pos_f626fc384c3cfb09_67_run)
HXDLIN(  67)		 ::gge::script::HaxeScriptCompilation _gthis = ::hx::ObjectPtr<OBJ_>(this);
HXLINE(  68)		this->currentOrigin = origin;
HXLINE(  69)		this->pendingDiagnostics = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  70)		this->parseFailed = false;
HXLINE(  71)		this->programFailed = false;
HXLINE(  72)		this->typeFailed = false;
HXLINE(  73)		this->importFailed = false;
HXLINE(  74)		this->budgetExecuted = false;
HXLINE(  75)		this->budgetSteps = 0;
HXLINE(  76)		this->budgetMs = ( (Float)(0) );
HXLINE(  78)		::String moduleName = ::gge::script::HaxeScriptCompilation_obj::buildModuleName(this->id);
HXLINE(  79)		 ::hxscript::Module newModule =  ::hxscript::Module_obj::__alloc( HX_CTX ,HX_("",00,00,00,00),moduleName,::Array_obj< ::String >::__new(0),origin);
HXLINE(  80)		newModule->onParsingError =  ::Dynamic(new _hx_Closure_0(_gthis,origin));
HXLINE(  84)		newModule->onProgramError =  ::Dynamic(new _hx_Closure_1(_gthis,origin));
HXLINE(  88)		newModule->onTypeError =  ::Dynamic(new _hx_Closure_2(_gthis,origin));
HXLINE(  92)		newModule->parse(source);
HXLINE(  94)		bool _hx_tmp;
HXDLIN(  94)		if (!(this->parseFailed)) {
HXLINE(  94)			if ((newModule->decls->length == 0)) {
HXLINE(  94)				_hx_tmp = ::gge::script::HaxeScriptCompilation_obj::hasNonWhitespace(source);
            			}
            			else {
HXLINE(  94)				_hx_tmp = false;
            			}
            		}
            		else {
HXLINE(  94)			_hx_tmp = true;
            		}
HXDLIN(  94)		if (_hx_tmp) {
HXLINE(  95)			if ((this->pendingDiagnostics->length == 0)) {
HXLINE(  96)				this->recordPending( ::gge::script::HaxeScriptDiagnostic_obj::__alloc( HX_CTX ,HX_("PParse",c3,dd,0f,4d),HX_("failed to parse script",ba,7f,73,22),origin,0,0,true,null(),null(),null(),null(),this->id));
            			}
HXLINE(  99)			::String _hx_tmp1;
HXDLIN(  99)			if ((this->pendingDiagnostics->length > 0)) {
HXLINE(  99)				_hx_tmp1 = this->pendingDiagnostics->__get(0).StaticCast<  ::gge::script::HaxeScriptDiagnostic >()->toString();
            			}
            			else {
HXLINE(  99)				_hx_tmp1 = HX_("failed to parse script",ba,7f,73,22);
            			}
HXDLIN(  99)			return this->failure(_hx_tmp1);
            		}
HXLINE( 102)		::String validatedRequiredApi = null();
HXLINE( 103)		::String declaredVersion = ::gge::script::HaxeScriptCompilation_obj::findDeclaredApiVersion(newModule);
HXLINE( 104)		if (::hx::IsNotNull( declaredVersion )) {
HXLINE( 105)			validatedRequiredApi = this->validateRequiredApiVersion(declaredVersion,origin);
HXLINE( 106)			if (::hx::IsNull( validatedRequiredApi )) {
HXLINE( 107)				::String _hx_tmp2;
HXDLIN( 107)				if ((this->pendingDiagnostics->length > 0)) {
HXLINE( 107)					_hx_tmp2 = this->pendingDiagnostics->__get(0).StaticCast<  ::gge::script::HaxeScriptDiagnostic >()->toString();
            				}
            				else {
HXLINE( 107)					_hx_tmp2 = HX_("incompatible script API version",24,04,2e,fa);
            				}
HXDLIN( 107)				return this->failure(_hx_tmp2);
            			}
            		}
HXLINE( 112)		 ::hxscript::Environment newEnvironment =  ::hxscript::Environment_obj::__alloc( HX_CTX ,null());
HXLINE( 113)		 ::gge::script::HaxeScriptModContext newContext =  ::gge::script::HaxeScriptModContext_obj::__alloc( HX_CTX ,this->id);
HXLINE( 114)		 ::haxe::ds::StringMap importMap =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE( 115)		bool _hx_tmp3;
HXDLIN( 115)		if (::hx::IsNotNull( this->importResolver )) {
HXLINE( 115)			_hx_tmp3 = !(this->loadImports(newModule,newEnvironment,newContext,importMap,origin));
            		}
            		else {
HXLINE( 115)			_hx_tmp3 = false;
            		}
HXDLIN( 115)		if (_hx_tmp3) {
HXLINE( 116)			::String _hx_tmp4;
HXDLIN( 116)			if ((this->pendingDiagnostics->length > 0)) {
HXLINE( 116)				_hx_tmp4 = this->pendingDiagnostics->__get(0).StaticCast<  ::gge::script::HaxeScriptDiagnostic >()->toString();
            			}
            			else {
HXLINE( 116)				_hx_tmp4 = HX_("failed to resolve script imports",ef,36,cf,66);
            			}
HXDLIN( 116)			return this->failure(_hx_tmp4);
            		}
HXLINE( 119)		newEnvironment->addModule(newModule);
HXLINE( 120)		newEnvironment->variables->set(HX_("host",68,cf,12,45),this->host);
HXLINE( 121)		newEnvironment->variables->set(HX_("g2e",1a,54,4e,00),this->host);
HXLINE( 122)		newEnvironment->variables->set(HX_("scriptHost",13,ab,f3,3d),this->host);
HXLINE( 123)		this->applyResourceLimits(newEnvironment);
HXLINE( 125)		try {
            			HX_BEGIN_LOCAL_FUNC_S1(::hx::LocalFunc,_hx_Closure_3, ::hxscript::Environment,newEnvironment) HXARGC(0)
            			void _hx_run(){
            				HX_GC_STACKFRAME(&_hx_pos_f626fc384c3cfb09_127_run)
HXLINE( 127)				newEnvironment->start();
            			}
            			HX_END_LOCAL_FUNC0((void))

            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 126)			::gge::script::HaxeScriptBudget_obj::run(this->limits,(HX_("load ",3a,47,ef,78) + origin), ::Dynamic(new _hx_Closure_3(newEnvironment)));
HXLINE( 129)			this->budgetExecuted = true;
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 130)				{
HXLINE( 130)					null();
            				}
HXLINE( 131)				this->budgetExecuted = true;
HXLINE( 132)				this->programFailed = true;
HXLINE( 133)				this->recordPending(::gge::script::HaxeScriptDiagnostics_obj::fromCaught(_g,::hxscript::error::Phase_obj::PRun_dyn(),(HX_("environment start ",2b,9e,d4,24) + origin),this->id));
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 135)		this->budgetSteps = ::gge::script::HaxeScriptBudget_obj::lastSteps;
HXLINE( 136)		this->budgetMs = ::gge::script::HaxeScriptBudget_obj::lastElapsedMs;
HXLINE( 138)		if (::hx::IsNull( declaredVersion )) {
HXLINE( 139)			::String runtimeVersion = this->readRuntimeApiVersion(newModule);
HXLINE( 140)			if (::hx::IsNotNull( runtimeVersion )) {
HXLINE( 141)				validatedRequiredApi = this->validateRequiredApiVersion(runtimeVersion,origin);
HXLINE( 142)				if (::hx::IsNull( validatedRequiredApi )) {
HXLINE( 143)					::String _hx_tmp5;
HXDLIN( 143)					if ((this->pendingDiagnostics->length > 0)) {
HXLINE( 143)						_hx_tmp5 = this->pendingDiagnostics->__get(0).StaticCast<  ::gge::script::HaxeScriptDiagnostic >()->toString();
            					}
            					else {
HXLINE( 143)						_hx_tmp5 = HX_("incompatible script API version",24,04,2e,fa);
            					}
HXDLIN( 143)					return this->failure(_hx_tmp5);
            				}
            			}
            		}
HXLINE( 149)		bool _hx_tmp6;
HXDLIN( 149)		bool _hx_tmp7;
HXDLIN( 149)		bool _hx_tmp8;
HXDLIN( 149)		if (!(this->parseFailed)) {
HXLINE( 149)			_hx_tmp8 = this->programFailed;
            		}
            		else {
HXLINE( 149)			_hx_tmp8 = true;
            		}
HXDLIN( 149)		if (!(_hx_tmp8)) {
HXLINE( 149)			_hx_tmp7 = this->typeFailed;
            		}
            		else {
HXLINE( 149)			_hx_tmp7 = true;
            		}
HXDLIN( 149)		if (!(_hx_tmp7)) {
HXLINE( 149)			_hx_tmp6 = this->importFailed;
            		}
            		else {
HXLINE( 149)			_hx_tmp6 = true;
            		}
HXDLIN( 149)		if (_hx_tmp6) {
HXLINE( 150)			::String _hx_tmp9;
HXDLIN( 150)			if ((this->pendingDiagnostics->length > 0)) {
HXLINE( 150)				_hx_tmp9 = this->pendingDiagnostics->__get(0).StaticCast<  ::gge::script::HaxeScriptDiagnostic >()->toString();
            			}
            			else {
HXLINE( 150)				_hx_tmp9 = HX_("failed to initialize script",39,ce,ca,3a);
            			}
HXDLIN( 150)			return this->failure(_hx_tmp9);
            		}
HXLINE( 154)		::String committedRequiredApi;
HXDLIN( 154)		if (::hx::IsNull( validatedRequiredApi )) {
HXLINE( 154)			committedRequiredApi = HX_("",00,00,00,00);
            		}
            		else {
HXLINE( 154)			committedRequiredApi = validatedRequiredApi;
            		}
HXLINE( 155)		::String effectiveApi;
HXDLIN( 155)		if ((committedRequiredApi.length > 0)) {
HXLINE( 155)			effectiveApi = committedRequiredApi;
            		}
            		else {
HXLINE( 155)			effectiveApi = this->host->gameplayContext->apiVersion;
            		}
HXLINE( 156)		newContext->bind(newEnvironment,newModule,origin,effectiveApi,importMap);
HXLINE( 160)		 ::hxscript::Environment newEnvironment1 = newEnvironment;
HXLINE( 162)		::Array< ::Dynamic> _hx_tmp10 = this->pendingDiagnostics->copy();
HXLINE( 157)		return  ::Dynamic(::hx::Anon_obj::Create(12)
            			->setFixed(0,HX_("environment",d3,0b,50,ad),newEnvironment1)
            			->setFixed(1,HX_("module",ac,34,d3,c0),newModule)
            			->setFixed(2,HX_("apiVersion",9e,39,c9,e5),effectiveApi)
            			->setFixed(3,HX_("diagnostics",2c,51,19,ea),_hx_tmp10)
            			->setFixed(4,HX_("requiredApiVersion",dd,db,a5,ea),committedRequiredApi)
            			->setFixed(5,HX_("ok",1c,61,00,00),true)
            			->setFixed(6,HX_("hasBudget",ff,c4,2b,10),this->budgetExecuted)
            			->setFixed(7,HX_("lastExecutionMs",68,26,20,16),this->budgetMs)
            			->setFixed(8,HX_("context",ef,95,77,19),newContext)
            			->setFixed(9,HX_("errorMessage",df,1a,41,4b),HX_("",00,00,00,00))
            			->setFixed(10,HX_("lastExecutionSteps",e5,81,17,56),this->budgetSteps)
            			->setFixed(11,HX_("sourceName",c6,58,63,71),origin));
            	}


HX_DEFINE_DYNAMIC_FUNC2(HaxeScriptCompilation_obj,run,return )

 ::Dynamic HaxeScriptCompilation_obj::failure(::String message){
            	HX_STACKFRAME(&_hx_pos_f626fc384c3cfb09_174_failure)
HXLINE( 179)		::Array< ::Dynamic> _hx_tmp = this->pendingDiagnostics->copy();
HXLINE( 183)		::String _hx_tmp1;
HXDLIN( 183)		if (::hx::IsNull( message )) {
HXLINE( 183)			_hx_tmp1 = HX_("",00,00,00,00);
            		}
            		else {
HXLINE( 183)			_hx_tmp1 = message;
            		}
HXLINE( 174)		return  ::Dynamic(::hx::Anon_obj::Create(12)
            			->setFixed(0,HX_("environment",d3,0b,50,ad),null())
            			->setFixed(1,HX_("module",ac,34,d3,c0),null())
            			->setFixed(2,HX_("apiVersion",9e,39,c9,e5),HX_("",00,00,00,00))
            			->setFixed(3,HX_("diagnostics",2c,51,19,ea),_hx_tmp)
            			->setFixed(4,HX_("requiredApiVersion",dd,db,a5,ea),HX_("",00,00,00,00))
            			->setFixed(5,HX_("ok",1c,61,00,00),false)
            			->setFixed(6,HX_("hasBudget",ff,c4,2b,10),this->budgetExecuted)
            			->setFixed(7,HX_("lastExecutionMs",68,26,20,16),this->budgetMs)
            			->setFixed(8,HX_("context",ef,95,77,19),null())
            			->setFixed(9,HX_("errorMessage",df,1a,41,4b),_hx_tmp1)
            			->setFixed(10,HX_("lastExecutionSteps",e5,81,17,56),this->budgetSteps)
            			->setFixed(11,HX_("sourceName",c6,58,63,71),this->currentOrigin));
            	}


HX_DEFINE_DYNAMIC_FUNC1(HaxeScriptCompilation_obj,failure,return )

void HaxeScriptCompilation_obj::recordPending( ::gge::script::HaxeScriptDiagnostic diagnostic){
            	HX_STACKFRAME(&_hx_pos_f626fc384c3cfb09_190_recordPending)
HXLINE( 191)		if (::hx::IsNull( diagnostic )) {
HXLINE( 191)			return;
            		}
HXLINE( 192)		bool _hx_tmp;
HXDLIN( 192)		if ((this->limits->maxDiagnostics > 0)) {
HXLINE( 192)			_hx_tmp = (this->pendingDiagnostics->length >= this->limits->maxDiagnostics);
            		}
            		else {
HXLINE( 192)			_hx_tmp = false;
            		}
HXDLIN( 192)		if (_hx_tmp) {
HXLINE( 192)			return;
            		}
HXLINE( 193)		this->pendingDiagnostics->push(diagnostic);
            	}


HX_DEFINE_DYNAMIC_FUNC1(HaxeScriptCompilation_obj,recordPending,(void))

::String HaxeScriptCompilation_obj::validateRequiredApiVersion(::String version,::String origin){
            	HX_GC_STACKFRAME(&_hx_pos_f626fc384c3cfb09_196_validateRequiredApiVersion)
HXLINE( 197)		::String normalized = ::gge::script::HaxeScriptApiVersion_obj::normalize(version);
HXLINE( 198)		if (::hx::IsNull( normalized )) {
HXLINE( 199)			::String _hx_tmp = (HX_("invalid script API version: ",8c,4f,25,39) + ::Std_obj::string(version));
HXDLIN( 199)			this->recordPending( ::gge::script::HaxeScriptDiagnostic_obj::__alloc( HX_CTX ,HX_("PApi",2a,c6,12,35),_hx_tmp,origin,0,0,true,HX_("use SemVer such as \"1.0\" or \"1.0.0\"",b5,5c,0c,b4),null(),null(),HX_("INVALID_API_VERSION",4b,7a,af,74),this->id));
HXLINE( 201)			return null();
            		}
HXLINE( 203)		if (!(::gge::script::HaxeScriptApiVersion_obj::isCompatible(normalized,this->host->gameplayContext->apiVersion))) {
HXLINE( 204)			this->recordPending( ::gge::script::HaxeScriptDiagnostic_obj::__alloc( HX_CTX ,HX_("PApi",2a,c6,12,35),(((HX_("script requires API version ",8b,02,e1,d8) + normalized) + HX_(" but host provides ",15,c6,08,62)) + this->host->gameplayContext->apiVersion),origin,0,0,true,(((HX_("use an API version compatible with major ",7d,6e,eb,24) + 1) + HX_(" and <= ",96,86,98,8c)) + this->host->gameplayContext->apiVersion),null(),null(),HX_("INCOMPATIBLE_API_VERSION",ed,75,02,c6),this->id));
HXLINE( 208)			return null();
            		}
HXLINE( 210)		return normalized;
            	}


HX_DEFINE_DYNAMIC_FUNC2(HaxeScriptCompilation_obj,validateRequiredApiVersion,return )

::String HaxeScriptCompilation_obj::readRuntimeApiVersion( ::hxscript::Module module){
            	HX_STACKFRAME(&_hx_pos_f626fc384c3cfb09_213_readRuntimeApiVersion)
HXLINE( 214)		 ::Dynamic value = null();
HXLINE( 215)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 216)			if (module->interp->variables->exists(HX_("scriptApiVersion",89,a7,16,6a))) {
HXLINE( 216)				value = module->interp->variables->get(HX_("scriptApiVersion",89,a7,16,6a));
            			}
HXLINE( 217)			bool _hx_tmp;
HXDLIN( 217)			if (::hx::IsNull( value )) {
HXLINE( 217)				_hx_tmp = module->interp->variables->exists(HX_("SCRIPT_API_VERSION",7f,c3,d4,d1));
            			}
            			else {
HXLINE( 217)				_hx_tmp = false;
            			}
HXDLIN( 217)			if (_hx_tmp) {
HXLINE( 217)				value = module->interp->variables->get(HX_("SCRIPT_API_VERSION",7f,c3,d4,d1));
            			}
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 218)				{
HXLINE( 218)					null();
            				}
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 219)		if (::Std_obj::isOfType(value,::hx::ClassOf< ::String >())) {
HXLINE( 219)			return ( (::String)(value) );
            		}
HXLINE( 220)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC1(HaxeScriptCompilation_obj,readRuntimeApiVersion,return )

bool HaxeScriptCompilation_obj::loadImports( ::hxscript::Module root, ::hxscript::Environment env, ::gge::script::HaxeScriptModContext context, ::haxe::ds::StringMap importMap,::String rootOrigin){
            		HX_BEGIN_LOCAL_FUNC_S2(::hx::LocalFunc,_hx_Closure_0, ::gge::script::HaxeScriptCompilation,_gthis,::Array< bool >,failed) HXARGC(1)
            		::Array< ::Dynamic> _hx_run( ::Dynamic request){
            			HX_GC_STACKFRAME(&_hx_pos_f626fc384c3cfb09_237_loadImports)
HXLINE( 238)			if (failed->__get(0)) {
HXLINE( 238)				return null();
            			}
HXLINE( 239)			try {
            				HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 240)				return ( (::Array< ::Dynamic>)(_gthis->importResolver(request)) );
            			} catch( ::Dynamic _hx_e) {
            				if (_hx_e.IsClass<  ::Dynamic >() ){
            					HX_STACK_BEGIN_CATCH
            					 ::Dynamic _g = _hx_e;
HXLINE( 241)					{
HXLINE( 241)						null();
            					}
HXLINE( 242)					failed[0] = true;
HXLINE( 243)					_gthis->importFailed = true;
HXLINE( 244)					 ::gge::script::HaxeScriptCompilation _gthis1 = _gthis;
HXDLIN( 244)					_gthis1->recordPending(::gge::script::HaxeScriptDiagnostics_obj::fromCaught(_g,::hxscript::error::Phase_obj::PParse_dyn(),( (::String)((HX_("resolve import ",e7,b9,67,c7) + request->__Field(HX_("specifier",3e,5d,9f,7e),::hx::paccDynamic))) ),_gthis->id));
HXLINE( 245)					return null();
            				}
            				else {
            					HX_STACK_DO_THROW(_hx_e);
            				}
            			}
HXLINE( 239)			return null();
            		}
            		HX_END_LOCAL_FUNC1(return)

            		HX_BEGIN_LOCAL_FUNC_S7(::hx::LocalFunc,_hx_Closure_4, ::gge::script::HaxeScriptCompilation,_gthis,::Array< ::Dynamic>,scanImports, ::hxscript::Environment,env, ::haxe::ds::StringMap,visited, ::haxe::ds::StringMap,importMap, ::gge::script::HaxeScriptModContext,context,::Array< bool >,failed) HXARGC(2)
            		bool _hx_run( ::Dynamic source,::String requested){
            			HX_BEGIN_LOCAL_FUNC_S2(::hx::LocalFunc,_hx_Closure_1, ::gge::script::HaxeScriptCompilation,_gthis,::String,importOrigin) HXARGC(1)
            			void _hx_run( ::haxe::Exception e){
            				HX_GC_STACKFRAME(&_hx_pos_f626fc384c3cfb09_269_loadImports)
HXLINE( 270)				_gthis->parseFailed = true;
HXLINE( 271)				 ::gge::script::HaxeScriptCompilation _gthis1 = _gthis;
HXDLIN( 271)				_gthis1->recordPending(::gge::script::HaxeScriptDiagnostics_obj::fromCaught(e,::hxscript::error::Phase_obj::PParse_dyn(),(HX_("import ",1b,97,ca,69) + importOrigin),_gthis->id));
            			}
            			HX_END_LOCAL_FUNC1((void))

            			HX_BEGIN_LOCAL_FUNC_S2(::hx::LocalFunc,_hx_Closure_2, ::gge::script::HaxeScriptCompilation,_gthis,::String,importOrigin) HXARGC(1)
            			void _hx_run( ::haxe::Exception e){
            				HX_GC_STACKFRAME(&_hx_pos_f626fc384c3cfb09_273_loadImports)
HXLINE( 274)				_gthis->programFailed = true;
HXLINE( 275)				 ::gge::script::HaxeScriptCompilation _gthis1 = _gthis;
HXDLIN( 275)				_gthis1->recordPending(::gge::script::HaxeScriptDiagnostics_obj::fromCaught(e,::hxscript::error::Phase_obj::PRun_dyn(),(HX_("import start ",d9,be,13,6f) + importOrigin),_gthis->id));
            			}
            			HX_END_LOCAL_FUNC1((void))

            			HX_BEGIN_LOCAL_FUNC_S2(::hx::LocalFunc,_hx_Closure_3, ::gge::script::HaxeScriptCompilation,_gthis,::String,importOrigin) HXARGC(2)
            			void _hx_run( ::haxe::Exception e,::Dynamic type){
            				HX_GC_STACKFRAME(&_hx_pos_f626fc384c3cfb09_277_loadImports)
HXLINE( 278)				_gthis->typeFailed = true;
HXLINE( 279)				 ::gge::script::HaxeScriptCompilation _gthis1 = _gthis;
HXDLIN( 279)				_gthis1->recordPending(::gge::script::HaxeScriptDiagnostics_obj::fromCaught(e,::hxscript::error::Phase_obj::PType_dyn(),(HX_("import type ",2b,37,e0,a3) + importOrigin),_gthis->id));
            			}
            			HX_END_LOCAL_FUNC2((void))

            			HX_GC_STACKFRAME(&_hx_pos_f626fc384c3cfb09_249_loadImports)
HXLINE( 250)			bool addResolved;
HXDLIN( 250)			if (::hx::IsNotNull( source )) {
HXLINE( 250)				addResolved = ::hx::IsNull( source->__Field(HX_("source",db,b0,31,32),::hx::paccDynamic) );
            			}
            			else {
HXLINE( 250)				addResolved = true;
            			}
HXDLIN( 250)			if (addResolved) {
HXLINE( 250)				return true;
            			}
HXLINE( 251)			::Array< ::String > segments;
HXDLIN( 251)			if (::hx::IsNull( requested )) {
HXLINE( 251)				segments = ::Array_obj< ::String >::__new(0);
            			}
            			else {
HXLINE( 251)				::Array< ::String > _this = requested.split(HX_(".",2e,00,00,00));
HXDLIN( 251)				::Array< ::String > _g = ::Array_obj< ::String >::__new(0);
HXDLIN( 251)				{
HXLINE( 251)					int _g1 = 0;
HXDLIN( 251)					while((_g1 < _this->length)){
HXLINE( 251)						::String v = _this->__get(_g1);
HXDLIN( 251)						_g1 = (_g1 + 1);
HXDLIN( 251)						bool segments1;
HXDLIN( 251)						if (::hx::IsNotNull( v )) {
HXLINE( 251)							segments1 = (v.length > 0);
            						}
            						else {
HXLINE( 251)							segments1 = false;
            						}
HXDLIN( 251)						if (segments1) {
HXLINE( 251)							_g->push(v);
            						}
            					}
            				}
HXDLIN( 251)				segments = _g;
            			}
HXLINE( 252)			::String moduleName;
HXDLIN( 252)			bool moduleName1;
HXDLIN( 252)			if (::hx::IsNotNull( source->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic) )) {
HXLINE( 252)				moduleName1 = (( (::String)(source->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) ).length > 0);
            			}
            			else {
HXLINE( 252)				moduleName1 = false;
            			}
HXDLIN( 252)			if (moduleName1) {
HXLINE( 252)				moduleName = ( (::String)(source->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) );
            			}
            			else {
HXLINE( 252)				moduleName = null();
            			}
HXLINE( 253)			::Array< ::String > pack;
HXDLIN( 253)			if (::hx::IsNotNull( source->__Field(HX_("pack",d9,d6,51,4a),::hx::paccDynamic) )) {
HXLINE( 253)				pack = ( (::Array< ::String >)(source->__Field(HX_("pack",d9,d6,51,4a),::hx::paccDynamic)) )->copy();
            			}
            			else {
HXLINE( 253)				pack = null();
            			}
HXLINE( 254)			bool addResolved1;
HXDLIN( 254)			if ((segments->length == 0)) {
HXLINE( 254)				if (::hx::IsNotNull( moduleName )) {
HXLINE( 254)					addResolved1 = ::hx::IsNull( pack );
            				}
            				else {
HXLINE( 254)					addResolved1 = true;
            				}
            			}
            			else {
HXLINE( 254)				addResolved1 = false;
            			}
HXDLIN( 254)			if (addResolved1) {
HXLINE( 255)				failed[0] = true;
HXLINE( 256)				_gthis->importFailed = true;
HXLINE( 257)				_gthis->recordPending( ::gge::script::HaxeScriptDiagnostic_obj::__alloc( HX_CTX ,HX_("PImport",d5,31,cc,3b),HX_("cannot infer module identity for import",d9,ae,5a,d4),requested,0,0,true,null(),null(),null(),null(),_gthis->id));
HXLINE( 259)				return false;
            			}
HXLINE( 261)			if (::hx::IsNull( moduleName )) {
HXLINE( 261)				moduleName = segments->__get((segments->length - 1));
            			}
HXLINE( 262)			if (::hx::IsNull( pack )) {
HXLINE( 262)				if ((segments->length <= 1)) {
HXLINE( 262)					pack = ::Array_obj< ::String >::__new(0);
            				}
            				else {
HXLINE( 262)					pack = segments->slice(0,(segments->length - 1));
            				}
            			}
HXLINE( 263)			::String modulePath;
HXDLIN( 263)			if ((pack->length == 0)) {
HXLINE( 263)				modulePath = HX_("",00,00,00,00);
            			}
            			else {
HXLINE( 263)				modulePath = (pack->join(HX_(".",2e,00,00,00)) + HX_(".",2e,00,00,00));
            			}
HXDLIN( 263)			::String modulePath1 = (modulePath + moduleName);
HXLINE( 264)			if (visited->exists(modulePath1)) {
HXLINE( 264)				return true;
            			}
HXLINE( 265)			visited->set(modulePath1,true);
HXLINE( 266)			::String importOrigin;
HXDLIN( 266)			bool importOrigin1;
HXDLIN( 266)			if (::hx::IsNotNull( source->__Field(HX_("origin",e6,19,01,4b),::hx::paccDynamic) )) {
HXLINE( 266)				importOrigin1 = (( (::String)(source->__Field(HX_("origin",e6,19,01,4b),::hx::paccDynamic)) ).length == 0);
            			}
            			else {
HXLINE( 266)				importOrigin1 = true;
            			}
HXDLIN( 266)			if (importOrigin1) {
HXLINE( 266)				importOrigin = (requested + HX_(".hx",be,42,23,00));
            			}
            			else {
HXLINE( 266)				importOrigin = ( (::String)(source->__Field(HX_("origin",e6,19,01,4b),::hx::paccDynamic)) );
            			}
HXLINE( 268)			 ::hxscript::Module importModule =  ::hxscript::Module_obj::__alloc( HX_CTX ,HX_("",00,00,00,00),moduleName,pack,importOrigin);
HXLINE( 269)			importModule->onParsingError =  ::Dynamic(new _hx_Closure_1(_gthis,importOrigin));
HXLINE( 273)			importModule->onProgramError =  ::Dynamic(new _hx_Closure_2(_gthis,importOrigin));
HXLINE( 277)			importModule->onTypeError =  ::Dynamic(new _hx_Closure_3(_gthis,importOrigin));
HXLINE( 281)			importModule->parse(( (::String)(source->__Field(HX_("source",db,b0,31,32),::hx::paccDynamic)) ));
HXLINE( 282)			if (_gthis->parseFailed) {
HXLINE( 283)				failed[0] = true;
HXLINE( 284)				return false;
            			}
HXLINE( 286)			if (!(( (bool)(scanImports->__get(0)(importModule,importOrigin)) ))) {
HXLINE( 286)				return false;
            			}
HXLINE( 287)			env->addModule(importModule);
HXLINE( 288)			::String addResolved2;
HXDLIN( 288)			if (::hx::IsNull( requested )) {
HXLINE( 288)				addResolved2 = modulePath1;
            			}
            			else {
HXLINE( 288)				addResolved2 = requested;
            			}
HXDLIN( 288)			importMap->set(addResolved2,modulePath1);
HXLINE( 289)			{
HXLINE( 289)				::String addResolved3;
HXDLIN( 289)				if (::hx::IsNull( requested )) {
HXLINE( 289)					addResolved3 = modulePath1;
            				}
            				else {
HXLINE( 289)					addResolved3 = requested;
            				}
HXDLIN( 289)				context->importedModules->set(addResolved3,importOrigin);
            			}
HXLINE( 290)			return true;
            		}
            		HX_END_LOCAL_FUNC2(return)

            		HX_BEGIN_LOCAL_FUNC_S3(::hx::LocalFunc,_hx_Closure_5, ::Dynamic,resolveRequest,::Array< bool >,failed, ::Dynamic,addResolved) HXARGC(2)
            		bool _hx_run( ::hxscript::Module module,::String origin){
            			HX_GC_STACKFRAME(&_hx_pos_f626fc384c3cfb09_293_loadImports)
HXLINE( 294)			{
HXLINE( 294)				int _g = 0;
HXDLIN( 294)				::Array< ::Dynamic> _g1 = module->decls;
HXDLIN( 294)				while((_g < _g1->length)){
HXLINE( 294)					 ::Dynamic decl = _g1->__get(_g);
HXDLIN( 294)					_g = (_g + 1);
HXLINE( 295)					if (failed->__get(0)) {
HXLINE( 295)						return false;
            					}
HXLINE( 296)					{
HXLINE( 296)						 ::hxscript::syntax::ModuleDeclDef _g2 = decl->__Field(HX_("d",64,00,00,00),::hx::paccDynamic);
HXDLIN( 296)						if ((_g2->_hx_getIndex() == 1)) {
HXLINE( 297)							::Array< ::String > _g3 = _g2->_hx_getObject(0).StaticCast< ::Array< ::String > >();
HXDLIN( 297)							{
HXLINE( 298)								bool _hx_tmp;
HXDLIN( 298)								if (::hx::IsNotNull( _g3 )) {
HXLINE( 298)									_hx_tmp = (_g3->length == 0);
            								}
            								else {
HXLINE( 298)									_hx_tmp = true;
            								}
HXDLIN( 298)								if (_hx_tmp) {
HXLINE( 298)									continue;
            								}
HXLINE( 299)								::String specifier = _g3->join(HX_(".",2e,00,00,00));
HXLINE( 300)								if (::hx::IsPointerEq( _g2->_hx_getObject(1).StaticCast<  ::hxscript::syntax::ImportMode >(),::hxscript::syntax::ImportMode_obj::IAll_dyn() )) {
HXLINE( 301)									::Array< ::Dynamic> sources = ( (::Array< ::Dynamic>)(resolveRequest( ::Dynamic(::hx::Anon_obj::Create(3)
            										->setFixed(0,HX_("fromOrigin",f0,1e,45,8e),origin)
            										->setFixed(1,HX_("wildcard",da,d9,17,a9),true)
            										->setFixed(2,HX_("specifier",3e,5d,9f,7e),specifier)))) );
HXLINE( 306)									if (::hx::IsNotNull( sources )) {
HXLINE( 307)										int _g4 = 0;
HXDLIN( 307)										while((_g4 < sources->length)){
HXLINE( 307)											 ::Dynamic source = sources->__get(_g4);
HXDLIN( 307)											_g4 = (_g4 + 1);
HXDLIN( 307)											if (!(( (bool)(addResolved(source,specifier)) ))) {
HXLINE( 307)												return false;
            											}
            										}
            									}
            								}
            								else {
HXLINE( 310)									::String chosen = null();
HXLINE( 311)									::Array< ::Dynamic> sources1 = null();
HXLINE( 312)									int i = _g3->length;
HXLINE( 313)									while((i > 0)){
HXLINE( 314)										::String candidate = _g3->slice(0,i)->join(HX_(".",2e,00,00,00));
HXLINE( 315)										::Array< ::Dynamic> found = ( (::Array< ::Dynamic>)(resolveRequest( ::Dynamic(::hx::Anon_obj::Create(3)
            											->setFixed(0,HX_("fromOrigin",f0,1e,45,8e),origin)
            											->setFixed(1,HX_("wildcard",da,d9,17,a9),false)
            											->setFixed(2,HX_("specifier",3e,5d,9f,7e),candidate)))) );
HXLINE( 320)										bool _hx_tmp1;
HXDLIN( 320)										if (::hx::IsNotNull( found )) {
HXLINE( 320)											_hx_tmp1 = (found->length > 0);
            										}
            										else {
HXLINE( 320)											_hx_tmp1 = false;
            										}
HXDLIN( 320)										if (_hx_tmp1) {
HXLINE( 321)											chosen = candidate;
HXLINE( 322)											sources1 = found;
HXLINE( 323)											goto _hx_goto_13;
            										}
HXLINE( 325)										if (failed->__get(0)) {
HXLINE( 325)											return false;
            										}
HXLINE( 326)										i = (i - 1);
            									}
            									_hx_goto_13:;
HXLINE( 328)									if (::hx::IsNotNull( sources1 )) {
HXLINE( 329)										int _g5 = 0;
HXDLIN( 329)										while((_g5 < sources1->length)){
HXLINE( 329)											 ::Dynamic source1 = sources1->__get(_g5);
HXDLIN( 329)											_g5 = (_g5 + 1);
HXDLIN( 329)											if (!(( (bool)(addResolved(source1,chosen)) ))) {
HXLINE( 329)												return false;
            											}
            										}
            									}
            								}
            							}
            						}
            					}
            				}
            			}
HXLINE( 335)			return !(failed->__get(0));
            		}
            		HX_END_LOCAL_FUNC2(return)

            	HX_GC_STACKFRAME(&_hx_pos_f626fc384c3cfb09_224_loadImports)
HXDLIN( 224)		 ::gge::script::HaxeScriptCompilation _gthis = ::hx::ObjectPtr<OBJ_>(this);
HXLINE( 225)		if (::hx::IsNull( this->importResolver )) {
HXLINE( 225)			return true;
            		}
HXLINE( 226)		if (!(this->host->hasPermission(HX_("import",65,a1,82,08)))) {
HXLINE( 227)			this->recordPending(::gge::script::HaxeScriptDiagnostic_obj::fromPermissionDenied(HX_("import",65,a1,82,08),HX_("import",65,a1,82,08),this->id,rootOrigin));
HXLINE( 229)			return false;
            		}
HXLINE( 232)		 ::haxe::ds::StringMap visited =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE( 233)		{
HXLINE( 233)			::String key = root->get_path();
HXDLIN( 233)			visited->set(key,true);
            		}
HXLINE( 234)		::Array< bool > failed = ::Array_obj< bool >::fromData( _hx_array_data_e0823878_22,1);
HXLINE( 235)		::Array< ::Dynamic> scanImports = ::Array_obj< ::Dynamic>::__new(1)->init(0,null());
HXLINE( 237)		 ::Dynamic resolveRequest =  ::Dynamic(new _hx_Closure_0(_gthis,failed));
HXLINE( 249)		 ::Dynamic addResolved =  ::Dynamic(new _hx_Closure_4(_gthis,scanImports,env,visited,importMap,context,failed));
HXLINE( 293)		scanImports[0] =  ::Dynamic(new _hx_Closure_5(resolveRequest,failed,addResolved));
HXLINE( 339)		bool _hx_tmp;
HXDLIN( 339)		bool _hx_tmp1;
HXDLIN( 339)		bool _hx_tmp2;
HXDLIN( 339)		bool _hx_tmp3;
HXDLIN( 339)		if (( (bool)(scanImports->__get(0)(root,rootOrigin)) )) {
HXLINE( 339)			_hx_tmp3 = !(failed->__get(0));
            		}
            		else {
HXLINE( 339)			_hx_tmp3 = false;
            		}
HXDLIN( 339)		if (_hx_tmp3) {
HXLINE( 339)			_hx_tmp2 = !(this->importFailed);
            		}
            		else {
HXLINE( 339)			_hx_tmp2 = false;
            		}
HXDLIN( 339)		if (_hx_tmp2) {
HXLINE( 339)			_hx_tmp1 = !(this->parseFailed);
            		}
            		else {
HXLINE( 339)			_hx_tmp1 = false;
            		}
HXDLIN( 339)		if (_hx_tmp1) {
HXLINE( 339)			_hx_tmp = !(this->programFailed);
            		}
            		else {
HXLINE( 339)			_hx_tmp = false;
            		}
HXDLIN( 339)		if (_hx_tmp) {
HXLINE( 339)			return !(this->typeFailed);
            		}
            		else {
HXLINE( 339)			return false;
            		}
HXDLIN( 339)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC5(HaxeScriptCompilation_obj,loadImports,return )

void HaxeScriptCompilation_obj::applyResourceLimits( ::hxscript::Environment env){
            	HX_STACKFRAME(&_hx_pos_f626fc384c3cfb09_342_applyResourceLimits)
HXLINE( 343)		if (::hx::IsNull( env )) {
HXLINE( 343)			return;
            		}
HXLINE( 344)		int depth;
HXDLIN( 344)		if ((this->limits->maxCallDepth > 0)) {
HXLINE( 344)			depth = this->limits->maxCallDepth;
            		}
            		else {
HXLINE( 344)			depth = 200;
            		}
HXLINE( 346)		{
HXLINE( 346)			 ::Dynamic module = env->modules->iterator();
HXDLIN( 346)			while(( (bool)(module->__Field(HX_("hasNext",6d,a5,46,18),::hx::paccDynamic)()) )){
HXLINE( 346)				 ::hxscript::Module module1 = ( ( ::hxscript::Module)(module->__Field(HX_("next",f3,84,02,49),::hx::paccDynamic)()) );
HXLINE( 347)				if (::hx::IsNull( module1 )) {
HXLINE( 347)					continue;
            				}
HXLINE( 348)				if (::hx::IsNotNull( module1->interp )) {
HXLINE( 348)					module1->interp->callStackDepth = depth;
            				}
HXLINE( 349)				{
HXLINE( 349)					::Dynamic this1 = module1->types;
HXDLIN( 349)					 ::Dynamic _g_keys = ::haxe::IMap_obj::keys(this1);
HXDLIN( 349)					while(( (bool)(_g_keys->__Field(HX_("hasNext",6d,a5,46,18),::hx::paccDynamic)()) )){
HXLINE( 349)						::Dynamic _g_value = ::haxe::IMap_obj::get(this1,_g_keys->__Field(HX_("next",f3,84,02,49),::hx::paccDynamic)());
HXLINE( 350)						if (::Std_obj::isOfType(_g_value,::hx::ClassOf< ::hxscript::types::ScriptedClass >())) {
HXLINE( 351)							 ::hxscript::types::ScriptedClass scripted = ::hx::TCast<  ::hxscript::types::ScriptedClass >::cast(_g_value);
HXLINE( 352)							if (::hx::IsNotNull( scripted->interp )) {
HXLINE( 352)								scripted->interp->callStackDepth = depth;
            							}
            						}
            					}
            				}
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(HaxeScriptCompilation_obj,applyResourceLimits,(void))

 ::Dynamic HaxeScriptCompilation_obj::compile(::String id,::String source,::String origin, ::gge::script::HaxeScriptHost host, ::gge::script::HaxeScriptLimits limits, ::Dynamic importResolver){
            	HX_GC_STACKFRAME(&_hx_pos_f626fc384c3cfb09_56_compile)
HXDLIN(  56)		return  ::gge::script::HaxeScriptCompilation_obj::__alloc( HX_CTX ,id,host,limits,importResolver)->run(source,origin);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC6(HaxeScriptCompilation_obj,compile,return )

::String HaxeScriptCompilation_obj::findDeclaredApiVersion( ::hxscript::Module module){
            	HX_STACKFRAME(&_hx_pos_f626fc384c3cfb09_358_findDeclaredApiVersion)
HXLINE( 359)		if (::hx::IsNull( module )) {
HXLINE( 359)			return null();
            		}
HXLINE( 360)		{
HXLINE( 360)			int _g = 0;
HXDLIN( 360)			::Array< ::Dynamic> _g1 = module->decls;
HXDLIN( 360)			while((_g < _g1->length)){
HXLINE( 360)				 ::Dynamic decl = _g1->__get(_g);
HXDLIN( 360)				_g = (_g + 1);
HXLINE( 361)				{
HXLINE( 361)					 ::hxscript::syntax::ModuleDeclDef _g2 = decl->__Field(HX_("d",64,00,00,00),::hx::paccDynamic);
HXDLIN( 361)					if ((_g2->_hx_getIndex() == 3)) {
HXLINE( 362)						 ::Dynamic _g3 = _g2->_hx_getObject(0);
HXDLIN( 362)						{
HXLINE( 363)							bool _hx_tmp;
HXDLIN( 363)							if (::hx::IsNotEq( _g3->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic),HX_("scriptApiVersion",89,a7,16,6a) )) {
HXLINE( 363)								_hx_tmp = ::hx::IsEq( _g3->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic),HX_("SCRIPT_API_VERSION",7f,c3,d4,d1) );
            							}
            							else {
HXLINE( 363)								_hx_tmp = true;
            							}
HXDLIN( 363)							if (_hx_tmp) {
HXLINE( 364)								 ::hxscript::syntax::FieldKind _g4 = _g3->__Field(HX_("kind",54,e1,09,47),::hx::paccDynamic);
HXDLIN( 364)								if ((_g4->_hx_getIndex() == 1)) {
HXLINE( 366)									::String value = ::gge::script::HaxeScriptCompilation_obj::constString(( ( ::hxscript::syntax::Expr)(_g4->_hx_getObject(0)->__Field(HX_("expr",35,fd,1d,43),::hx::paccDynamic)) ));
HXLINE( 367)									if (::hx::IsNotNull( value )) {
HXLINE( 367)										return value;
            									}
            								}
            							}
            						}
            					}
            				}
            			}
            		}
HXLINE( 374)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(HaxeScriptCompilation_obj,findDeclaredApiVersion,return )

::String HaxeScriptCompilation_obj::constString( ::hxscript::syntax::Expr expr){
            	HX_STACKFRAME(&_hx_pos_f626fc384c3cfb09_377_constString)
HXDLIN( 377)		while(true){
HXLINE( 378)			if (::hx::IsNull( expr )) {
HXLINE( 378)				return null();
            			}
HXLINE( 379)			 ::hxscript::syntax::ExprDef _g = expr->e;
HXDLIN( 379)			switch((int)(_g->_hx_getIndex())){
            				case (int)1: {
HXLINE( 380)					 ::hxscript::syntax::Const _g1 = _g->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Const >();
HXDLIN( 380)					if ((_g1->_hx_getIndex() == 2)) {
HXLINE( 380)						return _g1->_hx_getString(0);
            					}
            					else {
HXLINE( 382)						return null();
            					}
            				}
            				break;
            				case (int)4: {
HXLINE( 381)					expr = _g->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >();
HXLINE(   1)					continue;
            				}
            				break;
            				default:{
HXLINE( 382)					return null();
            				}
            			}
            		}
HXLINE( 377)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(HaxeScriptCompilation_obj,constString,return )

::String HaxeScriptCompilation_obj::buildModuleName(::String id){
            	HX_GC_STACKFRAME(&_hx_pos_f626fc384c3cfb09_386_buildModuleName)
HXLINE( 387)		bool _hx_tmp;
HXDLIN( 387)		if (::hx::IsNotNull( id )) {
HXLINE( 387)			_hx_tmp = (id.length == 0);
            		}
            		else {
HXLINE( 387)			_hx_tmp = true;
            		}
HXDLIN( 387)		if (_hx_tmp) {
HXLINE( 387)			return HX_("G2EMod_Default",2a,c9,8d,82);
            		}
HXLINE( 388)		 ::StringBuf buffer =  ::StringBuf_obj::__alloc( HX_CTX );
HXLINE( 389)		{
HXLINE( 389)			int _g = 0;
HXDLIN( 389)			int _g1 = id.length;
HXDLIN( 389)			while((_g < _g1)){
HXLINE( 389)				_g = (_g + 1);
HXDLIN( 389)				int i = (_g - 1);
HXLINE( 390)				 ::Dynamic code = id.charCodeAt(i);
HXLINE( 391)				bool isAlpha;
HXDLIN( 391)				bool isAlpha1;
HXDLIN( 391)				bool isAlpha2;
HXDLIN( 391)				if (::hx::IsGreaterEq( code,48 )) {
HXLINE( 391)					isAlpha2 = ::hx::IsLessEq( code,57 );
            				}
            				else {
HXLINE( 391)					isAlpha2 = false;
            				}
HXDLIN( 391)				if (!(isAlpha2)) {
HXLINE( 391)					if (::hx::IsGreaterEq( code,65 )) {
HXLINE( 391)						isAlpha1 = ::hx::IsLessEq( code,90 );
            					}
            					else {
HXLINE( 391)						isAlpha1 = false;
            					}
            				}
            				else {
HXLINE( 391)					isAlpha1 = true;
            				}
HXDLIN( 391)				if (!(isAlpha1)) {
HXLINE( 391)					if (::hx::IsGreaterEq( code,97 )) {
HXLINE( 391)						isAlpha = ::hx::IsLessEq( code,122 );
            					}
            					else {
HXLINE( 391)						isAlpha = false;
            					}
            				}
            				else {
HXLINE( 391)					isAlpha = true;
            				}
HXLINE( 392)				{
HXLINE( 392)					::String x;
HXDLIN( 392)					if (isAlpha) {
HXLINE( 392)						x = id.charAt(i);
            					}
            					else {
HXLINE( 392)						x = HX_("_",5f,00,00,00);
            					}
HXDLIN( 392)					if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 392)						buffer->flush();
            					}
HXDLIN( 392)					if (::hx::IsNull( buffer->b )) {
HXLINE( 392)						buffer->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x));
            					}
            					else {
HXLINE( 392)						::Array< ::String > buffer1 = buffer->b;
HXDLIN( 392)						buffer1->push(::Std_obj::string(x));
            					}
            				}
            			}
            		}
HXLINE( 394)		return (HX_("G2EMod_",57,00,2c,74) + buffer->toString());
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(HaxeScriptCompilation_obj,buildModuleName,return )

bool HaxeScriptCompilation_obj::hasNonWhitespace(::String text){
            	HX_STACKFRAME(&_hx_pos_f626fc384c3cfb09_397_hasNonWhitespace)
HXLINE( 398)		{
HXLINE( 398)			int _g = 0;
HXDLIN( 398)			int _g1 = text.length;
HXDLIN( 398)			while((_g < _g1)){
HXLINE( 398)				_g = (_g + 1);
HXLINE( 399)				 ::Dynamic code = text.charCodeAt((_g - 1));
HXLINE( 400)				bool _hx_tmp;
HXDLIN( 400)				bool _hx_tmp1;
HXDLIN( 400)				bool _hx_tmp2;
HXDLIN( 400)				if (::hx::IsNotEq( code,32 )) {
HXLINE( 400)					_hx_tmp2 = ::hx::IsNotEq( code,9 );
            				}
            				else {
HXLINE( 400)					_hx_tmp2 = false;
            				}
HXDLIN( 400)				if (_hx_tmp2) {
HXLINE( 400)					_hx_tmp1 = ::hx::IsNotEq( code,10 );
            				}
            				else {
HXLINE( 400)					_hx_tmp1 = false;
            				}
HXDLIN( 400)				if (_hx_tmp1) {
HXLINE( 400)					_hx_tmp = ::hx::IsNotEq( code,13 );
            				}
            				else {
HXLINE( 400)					_hx_tmp = false;
            				}
HXDLIN( 400)				if (_hx_tmp) {
HXLINE( 400)					return true;
            				}
            			}
            		}
HXLINE( 402)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(HaxeScriptCompilation_obj,hasNonWhitespace,return )


::hx::ObjectPtr< HaxeScriptCompilation_obj > HaxeScriptCompilation_obj::__new(::String id, ::gge::script::HaxeScriptHost host, ::gge::script::HaxeScriptLimits limits, ::Dynamic importResolver) {
	::hx::ObjectPtr< HaxeScriptCompilation_obj > __this = new HaxeScriptCompilation_obj();
	__this->__construct(id,host,limits,importResolver);
	return __this;
}

::hx::ObjectPtr< HaxeScriptCompilation_obj > HaxeScriptCompilation_obj::__alloc(::hx::Ctx *_hx_ctx,::String id, ::gge::script::HaxeScriptHost host, ::gge::script::HaxeScriptLimits limits, ::Dynamic importResolver) {
	HaxeScriptCompilation_obj *__this = (HaxeScriptCompilation_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(HaxeScriptCompilation_obj), true, "gge.script.HaxeScriptCompilation"));
	*(void **)__this = HaxeScriptCompilation_obj::_hx_vtable;
	__this->__construct(id,host,limits,importResolver);
	return __this;
}

HaxeScriptCompilation_obj::HaxeScriptCompilation_obj()
{
}

void HaxeScriptCompilation_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(HaxeScriptCompilation);
	HX_MARK_MEMBER_NAME(id,"id");
	HX_MARK_MEMBER_NAME(host,"host");
	HX_MARK_MEMBER_NAME(limits,"limits");
	HX_MARK_MEMBER_NAME(importResolver,"importResolver");
	HX_MARK_MEMBER_NAME(pendingDiagnostics,"pendingDiagnostics");
	HX_MARK_MEMBER_NAME(parseFailed,"parseFailed");
	HX_MARK_MEMBER_NAME(programFailed,"programFailed");
	HX_MARK_MEMBER_NAME(typeFailed,"typeFailed");
	HX_MARK_MEMBER_NAME(importFailed,"importFailed");
	HX_MARK_MEMBER_NAME(currentOrigin,"currentOrigin");
	HX_MARK_MEMBER_NAME(budgetExecuted,"budgetExecuted");
	HX_MARK_MEMBER_NAME(budgetSteps,"budgetSteps");
	HX_MARK_MEMBER_NAME(budgetMs,"budgetMs");
	HX_MARK_END_CLASS();
}

void HaxeScriptCompilation_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(id,"id");
	HX_VISIT_MEMBER_NAME(host,"host");
	HX_VISIT_MEMBER_NAME(limits,"limits");
	HX_VISIT_MEMBER_NAME(importResolver,"importResolver");
	HX_VISIT_MEMBER_NAME(pendingDiagnostics,"pendingDiagnostics");
	HX_VISIT_MEMBER_NAME(parseFailed,"parseFailed");
	HX_VISIT_MEMBER_NAME(programFailed,"programFailed");
	HX_VISIT_MEMBER_NAME(typeFailed,"typeFailed");
	HX_VISIT_MEMBER_NAME(importFailed,"importFailed");
	HX_VISIT_MEMBER_NAME(currentOrigin,"currentOrigin");
	HX_VISIT_MEMBER_NAME(budgetExecuted,"budgetExecuted");
	HX_VISIT_MEMBER_NAME(budgetSteps,"budgetSteps");
	HX_VISIT_MEMBER_NAME(budgetMs,"budgetMs");
}

::hx::Val HaxeScriptCompilation_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 2:
		if (HX_FIELD_EQ(inName,"id") ) { return ::hx::Val( id ); }
		break;
	case 3:
		if (HX_FIELD_EQ(inName,"run") ) { return ::hx::Val( run_dyn() ); }
		break;
	case 4:
		if (HX_FIELD_EQ(inName,"host") ) { return ::hx::Val( host ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"limits") ) { return ::hx::Val( limits ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"failure") ) { return ::hx::Val( failure_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"budgetMs") ) { return ::hx::Val( budgetMs ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"typeFailed") ) { return ::hx::Val( typeFailed ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"parseFailed") ) { return ::hx::Val( parseFailed ); }
		if (HX_FIELD_EQ(inName,"budgetSteps") ) { return ::hx::Val( budgetSteps ); }
		if (HX_FIELD_EQ(inName,"loadImports") ) { return ::hx::Val( loadImports_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"importFailed") ) { return ::hx::Val( importFailed ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"programFailed") ) { return ::hx::Val( programFailed ); }
		if (HX_FIELD_EQ(inName,"currentOrigin") ) { return ::hx::Val( currentOrigin ); }
		if (HX_FIELD_EQ(inName,"recordPending") ) { return ::hx::Val( recordPending_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"importResolver") ) { return ::hx::Val( importResolver ); }
		if (HX_FIELD_EQ(inName,"budgetExecuted") ) { return ::hx::Val( budgetExecuted ); }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"pendingDiagnostics") ) { return ::hx::Val( pendingDiagnostics ); }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"applyResourceLimits") ) { return ::hx::Val( applyResourceLimits_dyn() ); }
		break;
	case 21:
		if (HX_FIELD_EQ(inName,"readRuntimeApiVersion") ) { return ::hx::Val( readRuntimeApiVersion_dyn() ); }
		break;
	case 26:
		if (HX_FIELD_EQ(inName,"validateRequiredApiVersion") ) { return ::hx::Val( validateRequiredApiVersion_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

bool HaxeScriptCompilation_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 7:
		if (HX_FIELD_EQ(inName,"compile") ) { outValue = compile_dyn(); return true; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"constString") ) { outValue = constString_dyn(); return true; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"buildModuleName") ) { outValue = buildModuleName_dyn(); return true; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"hasNonWhitespace") ) { outValue = hasNonWhitespace_dyn(); return true; }
		break;
	case 22:
		if (HX_FIELD_EQ(inName,"findDeclaredApiVersion") ) { outValue = findDeclaredApiVersion_dyn(); return true; }
	}
	return false;
}

::hx::Val HaxeScriptCompilation_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 2:
		if (HX_FIELD_EQ(inName,"id") ) { id=inValue.Cast< ::String >(); return inValue; }
		break;
	case 4:
		if (HX_FIELD_EQ(inName,"host") ) { host=inValue.Cast<  ::gge::script::HaxeScriptHost >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"limits") ) { limits=inValue.Cast<  ::gge::script::HaxeScriptLimits >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"budgetMs") ) { budgetMs=inValue.Cast< Float >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"typeFailed") ) { typeFailed=inValue.Cast< bool >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"parseFailed") ) { parseFailed=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"budgetSteps") ) { budgetSteps=inValue.Cast< int >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"importFailed") ) { importFailed=inValue.Cast< bool >(); return inValue; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"programFailed") ) { programFailed=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"currentOrigin") ) { currentOrigin=inValue.Cast< ::String >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"importResolver") ) { importResolver=inValue.Cast<  ::Dynamic >(); return inValue; }
		if (HX_FIELD_EQ(inName,"budgetExecuted") ) { budgetExecuted=inValue.Cast< bool >(); return inValue; }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"pendingDiagnostics") ) { pendingDiagnostics=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void HaxeScriptCompilation_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("id",db,5b,00,00));
	outFields->push(HX_("host",68,cf,12,45));
	outFields->push(HX_("limits",d8,34,fa,eb));
	outFields->push(HX_("pendingDiagnostics",15,92,04,93));
	outFields->push(HX_("parseFailed",50,72,3b,63));
	outFields->push(HX_("programFailed",61,3f,b1,76));
	outFields->push(HX_("typeFailed",17,f4,75,60));
	outFields->push(HX_("importFailed",02,75,3c,da));
	outFields->push(HX_("currentOrigin",ff,9a,5d,2e));
	outFields->push(HX_("budgetExecuted",b4,bf,69,fb));
	outFields->push(HX_("budgetSteps",62,67,60,81));
	outFields->push(HX_("budgetMs",cb,a0,af,73));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo HaxeScriptCompilation_obj_sMemberStorageInfo[] = {
	{::hx::fsString,(int)offsetof(HaxeScriptCompilation_obj,id),HX_("id",db,5b,00,00)},
	{::hx::fsObject /*  ::gge::script::HaxeScriptHost */ ,(int)offsetof(HaxeScriptCompilation_obj,host),HX_("host",68,cf,12,45)},
	{::hx::fsObject /*  ::gge::script::HaxeScriptLimits */ ,(int)offsetof(HaxeScriptCompilation_obj,limits),HX_("limits",d8,34,fa,eb)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(HaxeScriptCompilation_obj,importResolver),HX_("importResolver",8b,46,2c,4d)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(HaxeScriptCompilation_obj,pendingDiagnostics),HX_("pendingDiagnostics",15,92,04,93)},
	{::hx::fsBool,(int)offsetof(HaxeScriptCompilation_obj,parseFailed),HX_("parseFailed",50,72,3b,63)},
	{::hx::fsBool,(int)offsetof(HaxeScriptCompilation_obj,programFailed),HX_("programFailed",61,3f,b1,76)},
	{::hx::fsBool,(int)offsetof(HaxeScriptCompilation_obj,typeFailed),HX_("typeFailed",17,f4,75,60)},
	{::hx::fsBool,(int)offsetof(HaxeScriptCompilation_obj,importFailed),HX_("importFailed",02,75,3c,da)},
	{::hx::fsString,(int)offsetof(HaxeScriptCompilation_obj,currentOrigin),HX_("currentOrigin",ff,9a,5d,2e)},
	{::hx::fsBool,(int)offsetof(HaxeScriptCompilation_obj,budgetExecuted),HX_("budgetExecuted",b4,bf,69,fb)},
	{::hx::fsInt,(int)offsetof(HaxeScriptCompilation_obj,budgetSteps),HX_("budgetSteps",62,67,60,81)},
	{::hx::fsFloat,(int)offsetof(HaxeScriptCompilation_obj,budgetMs),HX_("budgetMs",cb,a0,af,73)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *HaxeScriptCompilation_obj_sStaticStorageInfo = 0;
#endif

static ::String HaxeScriptCompilation_obj_sMemberFields[] = {
	HX_("id",db,5b,00,00),
	HX_("host",68,cf,12,45),
	HX_("limits",d8,34,fa,eb),
	HX_("importResolver",8b,46,2c,4d),
	HX_("pendingDiagnostics",15,92,04,93),
	HX_("parseFailed",50,72,3b,63),
	HX_("programFailed",61,3f,b1,76),
	HX_("typeFailed",17,f4,75,60),
	HX_("importFailed",02,75,3c,da),
	HX_("currentOrigin",ff,9a,5d,2e),
	HX_("budgetExecuted",b4,bf,69,fb),
	HX_("budgetSteps",62,67,60,81),
	HX_("budgetMs",cb,a0,af,73),
	HX_("run",4b,e7,56,00),
	HX_("failure",4a,70,fa,16),
	HX_("recordPending",c6,ad,fe,76),
	HX_("validateRequiredApiVersion",13,ae,e9,2d),
	HX_("readRuntimeApiVersion",60,c4,7a,21),
	HX_("loadImports",e8,55,68,3a),
	HX_("applyResourceLimits",54,12,10,76),
	::String(null()) };

::hx::Class HaxeScriptCompilation_obj::__mClass;

static ::String HaxeScriptCompilation_obj_sStaticFields[] = {
	HX_("compile",73,25,6f,83),
	HX_("findDeclaredApiVersion",d1,c9,a4,f4),
	HX_("constString",94,42,30,a9),
	HX_("buildModuleName",e5,7d,14,e1),
	HX_("hasNonWhitespace",30,8d,3b,31),
	::String(null())
};

void HaxeScriptCompilation_obj::__register()
{
	HaxeScriptCompilation_obj _hx_dummy;
	HaxeScriptCompilation_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.script.HaxeScriptCompilation",78,38,82,e0);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &HaxeScriptCompilation_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(HaxeScriptCompilation_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(HaxeScriptCompilation_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< HaxeScriptCompilation_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = HaxeScriptCompilation_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = HaxeScriptCompilation_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace script
