// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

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
#ifndef INCLUDED_hxscript_Script
#include <hxscript/Script.h>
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
#ifndef INCLUDED_hxscript_runtime_Bindings
#include <hxscript/runtime/Bindings.h>
#endif
#ifndef INCLUDED_hxscript_runtime_Globals
#include <hxscript/runtime/Globals.h>
#endif
#ifndef INCLUDED_hxscript_runtime_Interp
#include <hxscript/runtime/Interp.h>
#endif
#ifndef INCLUDED_hxscript_setup_Boot
#include <hxscript/setup/Boot.h>
#endif
#ifndef INCLUDED_hxscript_syntax_Expr
#include <hxscript/syntax/Expr.h>
#endif
#ifndef INCLUDED_hxscript_syntax_Lexer
#include <hxscript/syntax/Lexer.h>
#endif
#ifndef INCLUDED_hxscript_syntax_Parser
#include <hxscript/syntax/Parser.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_d6ccad0ed7a25bb8_14_new,"hxscript.Script","new",0x52d3f510,"hxscript.Script.new","hxscript/Script.hx",14,0x82abd43f)
HX_LOCAL_STACK_FRAME(_hx_pos_d6ccad0ed7a25bb8_64_parse,"hxscript.Script","parse",0xcbac40e3,"hxscript.Script.parse","hxscript/Script.hx",64,0x82abd43f)
HX_LOCAL_STACK_FRAME(_hx_pos_d6ccad0ed7a25bb8_85_start,"hxscript.Script","start",0x92622512,"hxscript.Script.start","hxscript/Script.hx",85,0x82abd43f)
HX_LOCAL_STACK_FRAME(_hx_pos_d6ccad0ed7a25bb8_131_setDefaults,"hxscript.Script","setDefaults",0xab36ef04,"hxscript.Script.setDefaults","hxscript/Script.hx",131,0x82abd43f)
HX_LOCAL_STACK_FRAME(_hx_pos_d6ccad0ed7a25bb8_148___default_onParsingError,"hxscript.Script","__default_onParsingError",0xf0cb5aa5,"hxscript.Script.__default_onParsingError","hxscript/Script.hx",148,0x82abd43f)
HX_LOCAL_STACK_FRAME(_hx_pos_d6ccad0ed7a25bb8_155___default_onProgramError,"hxscript.Script","__default_onProgramError",0xa7b34bd1,"hxscript.Script.__default_onProgramError","hxscript/Script.hx",155,0x82abd43f)
namespace hxscript{

void Script_obj::__construct(::String string,::String __o_name, ::hxscript::Environment environment){
            		::String name = __o_name;
            		if (::hx::IsNull(__o_name)) name = HX_("hscript",73,8c,18,2c);
            	HX_GC_STACKFRAME(&_hx_pos_d6ccad0ed7a25bb8_14_new)
HXLINE(  28)		this->failed = false;
HXLINE(  25)		this->program = null();
HXLINE(  22)		this->interp = null();
HXLINE(  19)		this->parser =  ::hxscript::syntax::Parser_obj::__alloc( HX_CTX );
HXLINE(  46)		::hxscript::setup::Boot_obj::ensure();
HXLINE(  48)		this->parser->allowTypes = (this->parser->allowJSON = (this->parser->allowMetadata = true));
HXLINE(  49)		this->interp = ( ( ::hxscript::runtime::Interp)(::Type_obj::createInstance(::hxscript::Config_obj::interpClass,::cpp::VirtualArray_obj::__new(2)->init(0,environment)->init(1,::hx::ObjectPtr<OBJ_>(this)))) );
HXLINE(  50)		this->interp->defineGlobals = true;
HXLINE(  52)		this->name = name;
HXLINE(  54)		this->parse(string);
            	}

Dynamic Script_obj::__CreateEmpty() { return new Script_obj; }

void *Script_obj::_hx_vtable = 0;

Dynamic Script_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Script_obj > _hx_result = new Script_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2]);
	return _hx_result;
}

bool Script_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x7c5dd44a;
}

 ::hxscript::syntax::Expr Script_obj::parse(::String string){
            	HX_STACKFRAME(&_hx_pos_d6ccad0ed7a25bb8_64_parse)
HXLINE(  65)		::hxscript::error::Sources_obj::remember(this->name,string);
HXLINE(  67)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE(  68)			this->program = this->parser->parseScript(string,this->name,null());
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE(  69)				 ::haxe::Exception _g1 = ::haxe::Exception_obj::caught(_g);
HXDLIN(  69)				{
HXLINE(  70)					::hxscript::error::Sink_obj::caught(_g1,::hxscript::error::Phase_obj::PParse_dyn(),null());
HXLINE(  71)					this->onParsingError(_g1);
HXLINE(  72)					this->program = null();
            				}
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE(  75)		return this->program;
            	}


HX_DEFINE_DYNAMIC_FUNC1(Script_obj,parse,return )

 ::Dynamic Script_obj::start( ::hxscript::syntax::Expr expr){
            	HX_STACKFRAME(&_hx_pos_d6ccad0ed7a25bb8_85_start)
HXLINE(  86)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE(  87)			if (::hx::IsNull( this->program )) {
HXLINE(  88)				HX_STACK_DO_THROW(HX_("Program is uninitialized",e1,55,17,87));
            			}
HXLINE(  90)			this->failed = false;
HXLINE(  91)			this->setDefaults();
HXLINE(  93)			if (::hx::IsNotNull( this->interp->environment )) {
HXLINE(  94)				::Dynamic this1 = this->interp->environment->variables;
HXDLIN(  94)				 ::Dynamic _g_keys = ::haxe::IMap_obj::keys(this1);
HXDLIN(  94)				while(( (bool)(_g_keys->__Field(HX_("hasNext",6d,a5,46,18),::hx::paccDynamic)()) )){
HXLINE(  94)					::String key = ( (::String)(_g_keys->__Field(HX_("next",f3,84,02,49),::hx::paccDynamic)()) );
HXDLIN(  94)					 ::Dynamic _g_value = ::haxe::IMap_obj::get(this1,key);
HXLINE(  95)					if (!(this->interp->variables->exists(key))) {
HXLINE(  96)						 ::hxscript::runtime::Bindings _this = this->interp->variables;
HXDLIN(  96)						if (::hx::IsNotNull( _this->watcher )) {
HXLINE(  96)							::hxscript::runtime::Globals_obj::wrote(_this->watcher,key,_g_value);
            						}
HXDLIN(  96)						_this->version++;
HXDLIN(  96)						_this->held->set(key,_g_value);
            					}
            				}
            			}
HXLINE(  99)			return this->interp->execute(this->program);
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 100)				 ::haxe::Exception _g1 = ::haxe::Exception_obj::caught(_g);
HXDLIN( 100)				{
HXLINE( 101)					::hxscript::error::Sink_obj::caught(_g1,::hxscript::error::Phase_obj::PRun_dyn(),(HX_("script ",b5,fb,e3,2c) + this->name));
HXLINE( 102)					this->onProgramError(_g1);
HXLINE( 103)					this->failed = true;
            				}
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 106)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC1(Script_obj,start,return )

void Script_obj::setDefaults(){
            	HX_STACKFRAME(&_hx_pos_d6ccad0ed7a25bb8_131_setDefaults)
HXLINE( 132)		this->interp->setDefaults(null(),null());
HXLINE( 134)		{
HXLINE( 134)			 ::hxscript::runtime::Bindings _this = this->interp->variables;
HXDLIN( 134)			 ::Dynamic value = ::hx::ObjectPtr<OBJ_>(this);
HXDLIN( 134)			if (::hx::IsNotNull( _this->watcher )) {
HXLINE( 134)				::hxscript::runtime::Globals_obj::wrote(_this->watcher,HX_("this",5e,06,fc,4c),value);
            			}
HXDLIN( 134)			_this->version++;
HXDLIN( 134)			_this->held->set(HX_("this",5e,06,fc,4c),value);
            		}
HXLINE( 135)		{
HXLINE( 135)			 ::hxscript::runtime::Bindings _this1 = this->interp->variables;
HXDLIN( 135)			 ::Dynamic value1 = ::hx::ObjectPtr<OBJ_>(this);
HXDLIN( 135)			if (::hx::IsNotNull( _this1->watcher )) {
HXLINE( 135)				::hxscript::runtime::Globals_obj::wrote(_this1->watcher,HX_("script",0b,4e,60,47),value1);
            			}
HXDLIN( 135)			_this1->version++;
HXDLIN( 135)			_this1->held->set(HX_("script",0b,4e,60,47),value1);
            		}
HXLINE( 136)		{
HXLINE( 136)			 ::hxscript::runtime::Bindings _this2 = this->interp->variables;
HXDLIN( 136)			 ::Dynamic value2 = this->interp;
HXDLIN( 136)			if (::hx::IsNotNull( _this2->watcher )) {
HXLINE( 136)				::hxscript::runtime::Globals_obj::wrote(_this2->watcher,HX_("interp",d4,79,86,9e),value2);
            			}
HXDLIN( 136)			_this2->version++;
HXDLIN( 136)			_this2->held->set(HX_("interp",d4,79,86,9e),value2);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(Script_obj,setDefaults,(void))

HX_BEGIN_DEFAULT_FUNC(__default_onParsingError,Script_obj)
void _hx_run( ::haxe::Exception e){
            	HX_STACKFRAME(&_hx_pos_d6ccad0ed7a25bb8_148___default_onParsingError)
            	}
HX_END_LOCAL_FUNC1((void))
HX_END_DEFAULT_FUNC

HX_BEGIN_DEFAULT_FUNC(__default_onProgramError,Script_obj)
void _hx_run( ::haxe::Exception e){
            	HX_STACKFRAME(&_hx_pos_d6ccad0ed7a25bb8_155___default_onProgramError)
            	}
HX_END_LOCAL_FUNC1((void))
HX_END_DEFAULT_FUNC


void Script_obj::__alloc_dynamic_functions(::hx::Ctx *_hx_ctx,Script_obj *_hx_obj) {
	if (!_hx_obj->onProgramError.mPtr) _hx_obj->onProgramError = new __default_onProgramError(_hx_obj);
	if (!_hx_obj->onParsingError.mPtr) _hx_obj->onParsingError = new __default_onParsingError(_hx_obj);
}
::hx::ObjectPtr< Script_obj > Script_obj::__new(::String string,::String __o_name, ::hxscript::Environment environment) {
	::hx::ObjectPtr< Script_obj > __this = new Script_obj();
	__this->__construct(string,__o_name,environment);
	return __this;
}

::hx::ObjectPtr< Script_obj > Script_obj::__alloc(::hx::Ctx *_hx_ctx,::String string,::String __o_name, ::hxscript::Environment environment) {
	Script_obj *__this = (Script_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Script_obj), true, "hxscript.Script"));
	*(void **)__this = Script_obj::_hx_vtable;
	hxscript::Script_obj::__alloc_dynamic_functions(_hx_ctx,__this);
	__this->__construct(string,__o_name,environment);
	return __this;
}

Script_obj::Script_obj()
{
	onProgramError = new __default_onProgramError(this);
	onParsingError = new __default_onParsingError(this);
}

void Script_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(Script);
	HX_MARK_MEMBER_NAME(name,"name");
	HX_MARK_MEMBER_NAME(parser,"parser");
	HX_MARK_MEMBER_NAME(interp,"interp");
	HX_MARK_MEMBER_NAME(program,"program");
	HX_MARK_MEMBER_NAME(failed,"failed");
	HX_MARK_MEMBER_NAME(onParsingError,"onParsingError");
	HX_MARK_MEMBER_NAME(onProgramError,"onProgramError");
	HX_MARK_END_CLASS();
}

void Script_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(name,"name");
	HX_VISIT_MEMBER_NAME(parser,"parser");
	HX_VISIT_MEMBER_NAME(interp,"interp");
	HX_VISIT_MEMBER_NAME(program,"program");
	HX_VISIT_MEMBER_NAME(failed,"failed");
	HX_VISIT_MEMBER_NAME(onParsingError,"onParsingError");
	HX_VISIT_MEMBER_NAME(onProgramError,"onProgramError");
}

::hx::Val Script_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"name") ) { return ::hx::Val( name ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"parse") ) { return ::hx::Val( parse_dyn() ); }
		if (HX_FIELD_EQ(inName,"start") ) { return ::hx::Val( start_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"parser") ) { return ::hx::Val( parser ); }
		if (HX_FIELD_EQ(inName,"interp") ) { return ::hx::Val( interp ); }
		if (HX_FIELD_EQ(inName,"failed") ) { return ::hx::Val( failed ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"program") ) { return ::hx::Val( program ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"setDefaults") ) { return ::hx::Val( setDefaults_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"onParsingError") ) { return ::hx::Val( onParsingError ); }
		if (HX_FIELD_EQ(inName,"onProgramError") ) { return ::hx::Val( onProgramError ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val Script_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"name") ) { name=inValue.Cast< ::String >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"parser") ) { parser=inValue.Cast<  ::hxscript::syntax::Parser >(); return inValue; }
		if (HX_FIELD_EQ(inName,"interp") ) { interp=inValue.Cast<  ::hxscript::runtime::Interp >(); return inValue; }
		if (HX_FIELD_EQ(inName,"failed") ) { failed=inValue.Cast< bool >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"program") ) { program=inValue.Cast<  ::hxscript::syntax::Expr >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"onParsingError") ) { onParsingError=inValue.Cast<  ::Dynamic >(); return inValue; }
		if (HX_FIELD_EQ(inName,"onProgramError") ) { onProgramError=inValue.Cast<  ::Dynamic >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void Script_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("name",4b,72,ff,48));
	outFields->push(HX_("parser",df,9c,88,ed));
	outFields->push(HX_("interp",d4,79,86,9e));
	outFields->push(HX_("program",84,4a,f9,f3));
	outFields->push(HX_("failed",bd,c5,fe,e7));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo Script_obj_sMemberStorageInfo[] = {
	{::hx::fsString,(int)offsetof(Script_obj,name),HX_("name",4b,72,ff,48)},
	{::hx::fsObject /*  ::hxscript::syntax::Parser */ ,(int)offsetof(Script_obj,parser),HX_("parser",df,9c,88,ed)},
	{::hx::fsObject /*  ::hxscript::runtime::Interp */ ,(int)offsetof(Script_obj,interp),HX_("interp",d4,79,86,9e)},
	{::hx::fsObject /*  ::hxscript::syntax::Expr */ ,(int)offsetof(Script_obj,program),HX_("program",84,4a,f9,f3)},
	{::hx::fsBool,(int)offsetof(Script_obj,failed),HX_("failed",bd,c5,fe,e7)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(Script_obj,onParsingError),HX_("onParsingError",37,c1,94,ae)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(Script_obj,onProgramError),HX_("onProgramError",63,b2,7c,65)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *Script_obj_sStaticStorageInfo = 0;
#endif

static ::String Script_obj_sMemberFields[] = {
	HX_("name",4b,72,ff,48),
	HX_("parser",df,9c,88,ed),
	HX_("interp",d4,79,86,9e),
	HX_("program",84,4a,f9,f3),
	HX_("failed",bd,c5,fe,e7),
	HX_("parse",33,90,55,bd),
	HX_("start",62,74,0b,84),
	HX_("setDefaults",54,9a,fa,df),
	HX_("onParsingError",37,c1,94,ae),
	HX_("onProgramError",63,b2,7c,65),
	::String(null()) };

::hx::Class Script_obj::__mClass;

void Script_obj::__register()
{
	Script_obj _hx_dummy;
	Script_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.Script",1e,6d,d8,f4);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(Script_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< Script_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Script_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Script_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace hxscript
