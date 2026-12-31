// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_haxe_Exception
#include <haxe/Exception.h>
#endif
#ifndef INCLUDED_hxscript_Environment
#include <hxscript/Environment.h>
#endif
#ifndef INCLUDED_hxscript_Module
#include <hxscript/Module.h>
#endif
#ifndef INCLUDED_hxscript_runtime_ImportModule
#include <hxscript/runtime/ImportModule.h>
#endif
#ifndef INCLUDED_hxscript_runtime_Interp
#include <hxscript/runtime/Interp.h>
#endif
#ifndef INCLUDED_hxscript_syntax_Lexer
#include <hxscript/syntax/Lexer.h>
#endif
#ifndef INCLUDED_hxscript_syntax_Parser
#include <hxscript/syntax/Parser.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_ffe90d0599df6d15_10_new,"hxscript.runtime.ImportModule","new",0x6a3d258c,"hxscript.runtime.ImportModule.new","hxscript/runtime/ImportModule.hx",10,0xa669d8a2)
HX_LOCAL_STACK_FRAME(_hx_pos_ffe90d0599df6d15_30_parse,"hxscript.runtime.ImportModule","parse",0x741f885f,"hxscript.runtime.ImportModule.parse","hxscript/runtime/ImportModule.hx",30,0xa669d8a2)
HX_LOCAL_STACK_FRAME(_hx_pos_ffe90d0599df6d15_49_start,"hxscript.runtime.ImportModule","start",0x3ad56c8e,"hxscript.runtime.ImportModule.start","hxscript/runtime/ImportModule.hx",49,0xa669d8a2)
namespace hxscript{
namespace runtime{

void ImportModule_obj::__construct(::String string,::String __o_origin){
            		::String origin = __o_origin;
            		if (::hx::IsNull(__o_origin)) origin = HX_("hscript",73,8c,18,2c);
            	HX_STACKFRAME(&_hx_pos_ffe90d0599df6d15_10_new)
HXLINE(  12)		this->attempted = false;
HXLINE(  21)		super::__construct(string,HX_("import",65,a1,82,08),::Array_obj< ::String >::__new(0),origin);
            	}

Dynamic ImportModule_obj::__CreateEmpty() { return new ImportModule_obj; }

void *ImportModule_obj::_hx_vtable = 0;

Dynamic ImportModule_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< ImportModule_obj > _hx_result = new ImportModule_obj();
	_hx_result->__construct(inArgs[0],inArgs[1]);
	return _hx_result;
}

bool ImportModule_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x33d58667) {
		return inClassId==(int)0x00000001 || inClassId==(int)0x33d58667;
	} else {
		return inClassId==(int)0x4de2aa6e;
	}
}

::Array< ::Dynamic> ImportModule_obj::parse(::String string){
            	HX_STACKFRAME(&_hx_pos_ffe90d0599df6d15_30_parse)
HXLINE(  31)		this->attempted = false;
HXLINE(  32)		this->decls->resize(0);
HXLINE(  34)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE(  35)			this->decls = this->parser->parseModule(string,this->origin,null(),null(),true);
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE(  36)				 ::haxe::Exception _g1 = ::haxe::Exception_obj::caught(_g);
HXLINE(  37)				this->onParsingError(_g1);
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE(  40)		return this->decls;
            	}


void ImportModule_obj::start( ::hxscript::Environment environment){
            	HX_STACKFRAME(&_hx_pos_ffe90d0599df6d15_49_start)
HXLINE(  50)		if (this->attempted) {
HXLINE(  51)			return;
            		}
HXLINE(  52)		this->attempted = true;
HXLINE(  54)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE(  55)			if ((this->decls->length == 0)) {
HXLINE(  56)				HX_STACK_DO_THROW(HX_("Module is uninitialized",79,6a,56,6f));
            			}
HXLINE(  58)			this->starting = true;
HXLINE(  60)			this->interp->environment = environment;
HXLINE(  61)			this->interp->setDefaults(null(),null());
HXLINE(  62)			 ::hxscript::runtime::Interp _hx_tmp = this->interp;
HXDLIN(  62)			::Array< ::Dynamic> _hx_tmp1 = this->decls;
HXDLIN(  62)			_hx_tmp->executeModule(_hx_tmp1,this->get_path());
HXLINE(  64)			this->starting = false;
HXLINE(  65)			this->started = true;
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE(  66)				 ::haxe::Exception _g1 = ::haxe::Exception_obj::caught(_g);
HXLINE(  67)				this->onProgramError(_g1);
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
            	}



::hx::ObjectPtr< ImportModule_obj > ImportModule_obj::__new(::String string,::String __o_origin) {
	::hx::ObjectPtr< ImportModule_obj > __this = new ImportModule_obj();
	__this->__construct(string,__o_origin);
	return __this;
}

::hx::ObjectPtr< ImportModule_obj > ImportModule_obj::__alloc(::hx::Ctx *_hx_ctx,::String string,::String __o_origin) {
	ImportModule_obj *__this = (ImportModule_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(ImportModule_obj), true, "hxscript.runtime.ImportModule"));
	*(void **)__this = ImportModule_obj::_hx_vtable;
	hxscript::Module_obj::__alloc_dynamic_functions(_hx_ctx,__this);
	__this->__construct(string,__o_origin);
	return __this;
}

ImportModule_obj::ImportModule_obj()
{
}

::hx::Val ImportModule_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"parse") ) { return ::hx::Val( parse_dyn() ); }
		if (HX_FIELD_EQ(inName,"start") ) { return ::hx::Val( start_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"attempted") ) { return ::hx::Val( attempted ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val ImportModule_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 9:
		if (HX_FIELD_EQ(inName,"attempted") ) { attempted=inValue.Cast< bool >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void ImportModule_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("attempted",ac,3e,27,1f));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo ImportModule_obj_sMemberStorageInfo[] = {
	{::hx::fsBool,(int)offsetof(ImportModule_obj,attempted),HX_("attempted",ac,3e,27,1f)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *ImportModule_obj_sStaticStorageInfo = 0;
#endif

static ::String ImportModule_obj_sMemberFields[] = {
	HX_("attempted",ac,3e,27,1f),
	HX_("parse",33,90,55,bd),
	HX_("start",62,74,0b,84),
	::String(null()) };

::hx::Class ImportModule_obj::__mClass;

void ImportModule_obj::__register()
{
	ImportModule_obj _hx_dummy;
	ImportModule_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.runtime.ImportModule",9a,af,48,bc);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(ImportModule_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< ImportModule_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = ImportModule_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = ImportModule_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace hxscript
} // end namespace runtime
