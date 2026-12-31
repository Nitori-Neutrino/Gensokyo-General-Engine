// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_Reflect
#include <Reflect.h>
#endif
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
#ifndef INCLUDED_hxscript_proxy_ICustomClassType
#include <hxscript/proxy/ICustomClassType.h>
#endif
#ifndef INCLUDED_hxscript_proxy_ICustomReflection
#include <hxscript/proxy/ICustomReflection.h>
#endif
#ifndef INCLUDED_hxscript_proxy_ICustomType
#include <hxscript/proxy/ICustomType.h>
#endif
#ifndef INCLUDED_hxscript_proxy_ReflectProxy
#include <hxscript/proxy/ReflectProxy.h>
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
#ifndef INCLUDED_hxscript_syntax_CType
#include <hxscript/syntax/CType.h>
#endif
#ifndef INCLUDED_hxscript_syntax_Expr
#include <hxscript/syntax/Expr.h>
#endif
#ifndef INCLUDED_hxscript_syntax_ExprDef
#include <hxscript/syntax/ExprDef.h>
#endif
#ifndef INCLUDED_hxscript_syntax_FieldAccess
#include <hxscript/syntax/FieldAccess.h>
#endif
#ifndef INCLUDED_hxscript_syntax_FieldKind
#include <hxscript/syntax/FieldKind.h>
#endif
#ifndef INCLUDED_hxscript_syntax_Position
#include <hxscript/syntax/Position.h>
#endif
#ifndef INCLUDED_hxscript_syntax_Printer
#include <hxscript/syntax/Printer.h>
#endif
#ifndef INCLUDED_hxscript_types_AbstractTools
#include <hxscript/types/AbstractTools.h>
#endif
#ifndef INCLUDED_hxscript_types_AbstractValue
#include <hxscript/types/AbstractValue.h>
#endif
#ifndef INCLUDED_hxscript_types_IScriptedType
#include <hxscript/types/IScriptedType.h>
#endif
#ifndef INCLUDED_hxscript_types_ScriptedAbstract
#include <hxscript/types/ScriptedAbstract.h>
#endif
#ifndef INCLUDED_hxscript_types_ScriptedAbstractValue
#include <hxscript/types/ScriptedAbstractValue.h>
#endif
#ifndef INCLUDED_hxscript_types_ScriptedClass
#include <hxscript/types/ScriptedClass.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_fbc0f31dd7301d7e_16_new,"hxscript.types.ScriptedAbstract","new",0xe1e9e1c6,"hxscript.types.ScriptedAbstract.new","hxscript/types/ScriptedAbstract.hx",16,0x034502e8)
HX_LOCAL_STACK_FRAME(_hx_pos_fbc0f31dd7301d7e_98_init,"hxscript.types.ScriptedAbstract","init",0xc77462ea,"hxscript.types.ScriptedAbstract.init","hxscript/types/ScriptedAbstract.hx",98,0x034502e8)
HX_LOCAL_STACK_FRAME(_hx_pos_fbc0f31dd7301d7e_138_readForwards,"hxscript.types.ScriptedAbstract","readForwards",0x323b8a5e,"hxscript.types.ScriptedAbstract.readForwards","hxscript/types/ScriptedAbstract.hx",138,0x034502e8)
HX_LOCAL_STACK_FRAME(_hx_pos_fbc0f31dd7301d7e_177_recordOperators,"hxscript.types.ScriptedAbstract","recordOperators",0xe1b835e4,"hxscript.types.ScriptedAbstract.recordOperators","hxscript/types/ScriptedAbstract.hx",177,0x034502e8)
HX_LOCAL_STACK_FRAME(_hx_pos_fbc0f31dd7301d7e_211_recordCasts,"hxscript.types.ScriptedAbstract","recordCasts",0x70f43be9,"hxscript.types.ScriptedAbstract.recordCasts","hxscript/types/ScriptedAbstract.hx",211,0x034502e8)
HX_LOCAL_STACK_FRAME(_hx_pos_fbc0f31dd7301d7e_238_fromValue,"hxscript.types.ScriptedAbstract","fromValue",0x9ac78b8d,"hxscript.types.ScriptedAbstract.fromValue","hxscript/types/ScriptedAbstract.hx",238,0x034502e8)
HX_LOCAL_STACK_FRAME(_hx_pos_fbc0f31dd7301d7e_263_asStatic,"hxscript.types.ScriptedAbstract","asStatic",0x0d05041a,"hxscript.types.ScriptedAbstract.asStatic","hxscript/types/ScriptedAbstract.hx",263,0x034502e8)
HX_LOCAL_STACK_FRAME(_hx_pos_fbc0f31dd7301d7e_335_create,"hxscript.types.ScriptedAbstract","create",0xbc45b956,"hxscript.types.ScriptedAbstract.create","hxscript/types/ScriptedAbstract.hx",335,0x034502e8)
HX_LOCAL_STACK_FRAME(_hx_pos_fbc0f31dd7301d7e_361_callField,"hxscript.types.ScriptedAbstract","callField",0x41591122,"hxscript.types.ScriptedAbstract.callField","hxscript/types/ScriptedAbstract.hx",361,0x034502e8)
HX_LOCAL_STACK_FRAME(_hx_pos_fbc0f31dd7301d7e_376_getField,"hxscript.types.ScriptedAbstract","getField",0xd89dc11e,"hxscript.types.ScriptedAbstract.getField","hxscript/types/ScriptedAbstract.hx",376,0x034502e8)
HX_LOCAL_STACK_FRAME(_hx_pos_fbc0f31dd7301d7e_382_getField,"hxscript.types.ScriptedAbstract","getField",0xd89dc11e,"hxscript.types.ScriptedAbstract.getField","hxscript/types/ScriptedAbstract.hx",382,0x034502e8)
HX_LOCAL_STACK_FRAME(_hx_pos_fbc0f31dd7301d7e_398_setField,"hxscript.types.ScriptedAbstract","setField",0x86fb1a92,"hxscript.types.ScriptedAbstract.setField","hxscript/types/ScriptedAbstract.hx",398,0x034502e8)
HX_LOCAL_STACK_FRAME(_hx_pos_fbc0f31dd7301d7e_276_staticForm,"hxscript.types.ScriptedAbstract","staticForm",0xe643e06c,"hxscript.types.ScriptedAbstract.staticForm","hxscript/types/ScriptedAbstract.hx",276,0x034502e8)
HX_LOCAL_STACK_FRAME(_hx_pos_fbc0f31dd7301d7e_274_staticForm,"hxscript.types.ScriptedAbstract","staticForm",0xe643e06c,"hxscript.types.ScriptedAbstract.staticForm","hxscript/types/ScriptedAbstract.hx",274,0x034502e8)
namespace hxscript{
namespace types{

void ScriptedAbstract_obj::__construct( ::Dynamic decl, ::hxscript::Module module){
            	HX_GC_STACKFRAME(&_hx_pos_fbc0f31dd7301d7e_16_new)
HXLINE(  73)		this->initializing = false;
HXLINE(  70)		this->initialized = false;
HXLINE(  67)		this->failed = false;
HXLINE(  51)		this->forwarded = ::Array_obj< ::String >::__new(0);
HXLINE(  48)		this->forwardsAll = false;
HXLINE(  45)		this->fromSources =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE(  42)		this->toTargets =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE(  39)		this->ops =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE(  36)		this->to = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  33)		this->from = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  82)		this->name = ( (::String)(decl->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) );
HXLINE(  83)		::Array< ::String > tmp;
HXDLIN(  83)		if (::hx::IsNotNull( module )) {
HXLINE(  83)			tmp = module->pack;
            		}
            		else {
HXLINE(  83)			tmp = null();
            		}
HXDLIN(  83)		::Array< ::String > _hx_tmp;
HXDLIN(  83)		if (::hx::IsNotNull( tmp )) {
HXLINE(  83)			_hx_tmp = tmp;
            		}
            		else {
HXLINE(  83)			_hx_tmp = ::Array_obj< ::String >::__new(0);
            		}
HXDLIN(  83)		this->pack = _hx_tmp;
HXLINE(  84)		this->module = module;
HXLINE(  85)		this->decl = decl;
HXLINE(  87)		::String name = this->name;
HXDLIN(  87)		::Array< ::String > pack = this->pack;
HXDLIN(  87)		::String pack1;
HXDLIN(  87)		::String tmp1;
HXDLIN(  87)		if (::hx::IsNotNull( pack )) {
HXLINE(  87)			tmp1 = pack->join(HX_(".",2e,00,00,00));
            		}
            		else {
HXLINE(  87)			tmp1 = null();
            		}
HXDLIN(  87)		if (::hx::IsNotNull( tmp1 )) {
HXLINE(  87)			pack1 = tmp1;
            		}
            		else {
HXLINE(  87)			pack1 = HX_("",00,00,00,00);
            		}
HXDLIN(  87)		::String _hx_tmp1;
HXDLIN(  87)		if ((pack1.length > 0)) {
HXLINE(  87)			_hx_tmp1 = (((HX_("",00,00,00,00) + pack1) + HX_(".",2e,00,00,00)) + name);
            		}
            		else {
HXLINE(  87)			_hx_tmp1 = name;
            		}
HXDLIN(  87)		this->path = _hx_tmp1;
            	}

Dynamic ScriptedAbstract_obj::__CreateEmpty() { return new ScriptedAbstract_obj; }

void *ScriptedAbstract_obj::_hx_vtable = 0;

Dynamic ScriptedAbstract_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< ScriptedAbstract_obj > _hx_result = new ScriptedAbstract_obj();
	_hx_result->__construct(inArgs[0],inArgs[1]);
	return _hx_result;
}

bool ScriptedAbstract_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x2798ebca;
}

static ::hxscript::types::IScriptedType_obj _hx_hxscript_types_ScriptedAbstract__hx_hxscript_types_IScriptedType= {
	( void (::hx::Object::*)( ::hxscript::Environment, ::hxscript::runtime::Interp,::hx::Null< bool > ))&::hxscript::types::ScriptedAbstract_obj::init,
};

void *ScriptedAbstract_obj::_hx_getInterface(int inHash) {
	switch(inHash) {
		case (int)0x9390f9ef: return &_hx_hxscript_types_ScriptedAbstract__hx_hxscript_types_IScriptedType;
	}
	#ifdef HXCPP_SCRIPTABLE
	return super::_hx_getInterface(inHash);
	#else
	return 0;
	#endif
}

void ScriptedAbstract_obj::init( ::hxscript::Environment env, ::hxscript::runtime::Interp baseInterp,::hx::Null< bool >  __o_restore){
            		bool restore = __o_restore.Default(true);
            	HX_GC_STACKFRAME(&_hx_pos_fbc0f31dd7301d7e_98_init)
HXLINE(  99)		this->underlying = this->decl->__Field(HX_("underlying",5d,fc,b0,59),::hx::paccDynamic);
HXLINE( 100)		::Array< ::Dynamic> tmp = ( (::Array< ::Dynamic>)(this->decl->__Field(HX_("from",6a,a5,c2,43),::hx::paccDynamic)) );
HXDLIN( 100)		::Array< ::Dynamic> _hx_tmp;
HXDLIN( 100)		if (::hx::IsNotNull( tmp )) {
HXLINE( 100)			_hx_tmp = tmp;
            		}
            		else {
HXLINE( 100)			_hx_tmp = ::Array_obj< ::Dynamic>::__new(0);
            		}
HXDLIN( 100)		this->from = _hx_tmp;
HXLINE( 101)		::Array< ::Dynamic> tmp1 = ( (::Array< ::Dynamic>)(this->decl->__Field(HX_("to",7b,65,00,00),::hx::paccDynamic)) );
HXDLIN( 101)		::Array< ::Dynamic> _hx_tmp1;
HXDLIN( 101)		if (::hx::IsNotNull( tmp1 )) {
HXLINE( 101)			_hx_tmp1 = tmp1;
            		}
            		else {
HXLINE( 101)			_hx_tmp1 = ::Array_obj< ::Dynamic>::__new(0);
            		}
HXDLIN( 101)		this->to = _hx_tmp1;
HXLINE( 102)		this->ops =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE( 103)		this->toTargets =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE( 104)		this->fromSources =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE( 105)		this->forwardsAll = false;
HXLINE( 106)		this->forwarded = ::Array_obj< ::String >::__new(0);
HXLINE( 107)		this->readForwards();
HXLINE( 109)		 ::hxscript::syntax::Printer printer =  ::hxscript::syntax::Printer_obj::__alloc( HX_CTX );
HXLINE( 110)		::Array< ::Dynamic> fields = ::Array_obj< ::Dynamic>::__new(0);
HXLINE( 111)		{
HXLINE( 111)			int _g = 0;
HXDLIN( 111)			::Array< ::Dynamic> _g1 = ( (::Array< ::Dynamic>)(this->decl->__Field(HX_("fields",79,8e,8e,80),::hx::paccDynamic)) );
HXDLIN( 111)			while((_g < _g1->length)){
HXLINE( 111)				 ::Dynamic f = _g1->__get(_g);
HXDLIN( 111)				_g = (_g + 1);
HXLINE( 112)				this->recordOperators(f);
HXLINE( 113)				this->recordCasts(f,printer);
HXLINE( 114)				 ::Dynamic _hx_tmp2;
HXDLIN( 114)				if (( (::Array< ::Dynamic>)(f->__Field(HX_("access",a4,95,06,0b),::hx::paccDynamic)) )->contains(::hxscript::syntax::FieldAccess_obj::AStatic_dyn())) {
HXLINE( 114)					_hx_tmp2 = f;
            				}
            				else {
HXLINE( 114)					_hx_tmp2 = this->asStatic(f);
            				}
HXDLIN( 114)				fields->push(_hx_tmp2);
            			}
            		}
HXLINE( 117)		this->impl =  ::hxscript::types::ScriptedClass_obj::__alloc( HX_CTX , ::Dynamic(::hx::Anon_obj::Create(8)
            			->setFixed(0,HX_("fields",79,8e,8e,80),fields)
            			->setFixed(1,HX_("isPrivate",39,aa,6d,8d), ::Dynamic(this->decl->__Field(HX_("isPrivate",39,aa,6d,8d),::hx::paccDynamic)))
            			->setFixed(2,HX_("implement",a3,71,3f,af),::Array_obj< ::Dynamic>::__new(0))
            			->setFixed(3,HX_("extend",da,d1,1a,c7),null())
            			->setFixed(4,HX_("params",46,fb,7a,ed), ::Dynamic(this->decl->__Field(HX_("params",46,fb,7a,ed),::hx::paccDynamic)))
            			->setFixed(5,HX_("isExtern",ea,70,84,1f),false)
            			->setFixed(6,HX_("meta",c5,4a,59,48), ::Dynamic(this->decl->__Field(HX_("meta",c5,4a,59,48),::hx::paccDynamic)))
            			->setFixed(7,HX_("name",4b,72,ff,48),this->name)),this->module);
HXLINE( 127)		this->impl->init(env,baseInterp,restore);
HXLINE( 128)		this->impl->initialized = true;
HXLINE( 130)		if (::hx::IsNotNull( this->impl->interp )) {
HXLINE( 131)			 ::hxscript::runtime::Bindings _this = this->impl->interp->imports;
HXDLIN( 131)			::String name = this->name;
HXDLIN( 131)			 ::Dynamic value = ::hx::ObjectPtr<OBJ_>(this);
HXDLIN( 131)			if (::hx::IsNotNull( _this->watcher )) {
HXLINE( 131)				::hxscript::runtime::Globals_obj::wrote(_this->watcher,name,value);
            			}
HXDLIN( 131)			_this->version++;
HXDLIN( 131)			_this->held->set(name,value);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC3(ScriptedAbstract_obj,init,(void))

void ScriptedAbstract_obj::readForwards(){
            	HX_STACKFRAME(&_hx_pos_fbc0f31dd7301d7e_138_readForwards)
HXLINE( 139)		if (::hx::IsNull( this->decl->__Field(HX_("meta",c5,4a,59,48),::hx::paccDynamic) )) {
HXLINE( 140)			return;
            		}
HXLINE( 142)		{
HXLINE( 142)			int _g = 0;
HXDLIN( 142)			::Array< ::Dynamic> _g1 = ( (::Array< ::Dynamic>)(this->decl->__Field(HX_("meta",c5,4a,59,48),::hx::paccDynamic)) );
HXDLIN( 142)			while((_g < _g1->length)){
HXLINE( 142)				 ::Dynamic m = _g1->__get(_g);
HXDLIN( 142)				_g = (_g + 1);
HXLINE( 143)				if (::hx::IsNotEq( m->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic),HX_(":forward",cb,bc,38,db) )) {
HXLINE( 144)					continue;
            				}
HXLINE( 146)				bool _hx_tmp;
HXDLIN( 146)				if (::hx::IsNotNull( m->__Field(HX_("params",46,fb,7a,ed),::hx::paccDynamic) )) {
HXLINE( 146)					_hx_tmp = (( (::Array< ::Dynamic>)(m->__Field(HX_("params",46,fb,7a,ed),::hx::paccDynamic)) )->length == 0);
            				}
            				else {
HXLINE( 146)					_hx_tmp = true;
            				}
HXDLIN( 146)				if (_hx_tmp) {
HXLINE( 147)					this->forwardsAll = true;
HXLINE( 148)					continue;
            				}
HXLINE( 151)				{
HXLINE( 151)					int _g2 = 0;
HXDLIN( 151)					::Array< ::Dynamic> _g3 = ( (::Array< ::Dynamic>)(m->__Field(HX_("params",46,fb,7a,ed),::hx::paccDynamic)) );
HXDLIN( 151)					while((_g2 < _g3->length)){
HXLINE( 151)						 ::hxscript::syntax::Expr p = _g3->__get(_g2).StaticCast<  ::hxscript::syntax::Expr >();
HXDLIN( 151)						_g2 = (_g2 + 1);
HXLINE( 152)						{
HXLINE( 152)							 ::hxscript::syntax::ExprDef _g4 = p->e;
HXDLIN( 152)							if ((_g4->_hx_getIndex() == 2)) {
HXLINE( 154)								this->forwarded->push(_g4->_hx_getString(0));
            							}
            						}
            					}
            				}
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(ScriptedAbstract_obj,readForwards,(void))

void ScriptedAbstract_obj::recordOperators( ::Dynamic f){
            	HX_STACKFRAME(&_hx_pos_fbc0f31dd7301d7e_177_recordOperators)
HXLINE( 178)		if (::hx::IsNull( f->__Field(HX_("meta",c5,4a,59,48),::hx::paccDynamic) )) {
HXLINE( 179)			return;
            		}
HXLINE( 181)		{
HXLINE( 181)			int _g = 0;
HXDLIN( 181)			::Array< ::Dynamic> _g1 = ( (::Array< ::Dynamic>)(f->__Field(HX_("meta",c5,4a,59,48),::hx::paccDynamic)) );
HXDLIN( 181)			while((_g < _g1->length)){
HXLINE( 181)				 ::Dynamic m = _g1->__get(_g);
HXDLIN( 181)				_g = (_g + 1);
HXLINE( 182)				if (::hx::IsEq( m->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic),HX_(":arrayAccess",23,06,ad,dd) )) {
HXLINE( 183)					int args;
HXDLIN( 183)					 ::hxscript::syntax::FieldKind _g2 = f->__Field(HX_("kind",54,e1,09,47),::hx::paccDynamic);
HXDLIN( 183)					if ((_g2->_hx_getIndex() == 0)) {
HXLINE( 183)						args = ( (::Array< ::Dynamic>)(_g2->_hx_getObject(0)->__Field(HX_("args",5d,8d,74,40),::hx::paccDynamic)) )->length;
            					}
            					else {
HXLINE( 183)						args = 0;
            					}
HXLINE( 187)					{
HXLINE( 187)						::String _hx_tmp;
HXDLIN( 187)						if ((args > 1)) {
HXLINE( 187)							_hx_tmp = HX_("[]=",5b,5e,45,00);
            						}
            						else {
HXLINE( 187)							_hx_tmp = HX_("[]",a2,4f,00,00);
            						}
HXDLIN( 187)						this->ops->set(_hx_tmp, ::Dynamic(f->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)));
            					}
HXLINE( 188)					continue;
            				}
HXLINE( 191)				bool _hx_tmp1;
HXDLIN( 191)				bool _hx_tmp2;
HXDLIN( 191)				if (::hx::IsEq( m->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic),HX_(":op",db,63,2c,00) )) {
HXLINE( 191)					_hx_tmp2 = ::hx::IsNull( m->__Field(HX_("params",46,fb,7a,ed),::hx::paccDynamic) );
            				}
            				else {
HXLINE( 191)					_hx_tmp2 = true;
            				}
HXDLIN( 191)				if (!(_hx_tmp2)) {
HXLINE( 191)					_hx_tmp1 = (( (::Array< ::Dynamic>)(m->__Field(HX_("params",46,fb,7a,ed),::hx::paccDynamic)) )->length == 0);
            				}
            				else {
HXLINE( 191)					_hx_tmp1 = true;
            				}
HXDLIN( 191)				if (_hx_tmp1) {
HXLINE( 192)					continue;
            				}
HXLINE( 194)				{
HXLINE( 194)					 ::hxscript::syntax::ExprDef _g3 = Dynamic(  ::Dynamic(m->__Field(HX_("params",46,fb,7a,ed),::hx::paccDynamic))->__GetItem(0)).StaticCast<  ::hxscript::syntax::Expr >()->e;
HXDLIN( 194)					switch((int)(_g3->_hx_getIndex())){
            						case (int)7: {
HXLINE( 196)							this->ops->set(_g3->_hx_getString(0), ::Dynamic(f->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)));
            						}
            						break;
            						case (int)8: {
HXLINE( 198)							this->ops->set((HX_("u",75,00,00,00) + _g3->_hx_getString(0)), ::Dynamic(f->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)));
            						}
            						break;
            						default:{
            						}
            					}
            				}
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(ScriptedAbstract_obj,recordOperators,(void))

void ScriptedAbstract_obj::recordCasts( ::Dynamic f, ::hxscript::syntax::Printer printer){
            	HX_STACKFRAME(&_hx_pos_fbc0f31dd7301d7e_211_recordCasts)
HXLINE( 212)		if (::hx::IsNull( f->__Field(HX_("meta",c5,4a,59,48),::hx::paccDynamic) )) {
HXLINE( 213)			return;
            		}
HXLINE( 215)		 ::Dynamic fn;
HXDLIN( 215)		 ::hxscript::syntax::FieldKind _g = f->__Field(HX_("kind",54,e1,09,47),::hx::paccDynamic);
HXDLIN( 215)		if ((_g->_hx_getIndex() == 0)) {
HXLINE( 215)			fn = _g->_hx_getObject(0);
            		}
            		else {
HXLINE( 215)			fn = null();
            		}
HXLINE( 219)		if (::hx::IsNull( fn )) {
HXLINE( 220)			return;
            		}
HXLINE( 222)		{
HXLINE( 222)			int _g1 = 0;
HXDLIN( 222)			::Array< ::Dynamic> _g2 = ( (::Array< ::Dynamic>)(f->__Field(HX_("meta",c5,4a,59,48),::hx::paccDynamic)) );
HXDLIN( 222)			while((_g1 < _g2->length)){
HXLINE( 222)				 ::Dynamic m = _g2->__get(_g1);
HXDLIN( 222)				_g1 = (_g1 + 1);
HXLINE( 223)				bool _hx_tmp;
HXDLIN( 223)				if (::hx::IsEq( m->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic),HX_(":to",35,68,2c,00) )) {
HXLINE( 223)					_hx_tmp = ::hx::IsNotNull( fn->__Field(HX_("ret",61,d9,56,00),::hx::paccDynamic) );
            				}
            				else {
HXLINE( 223)					_hx_tmp = false;
            				}
HXDLIN( 223)				if (_hx_tmp) {
HXLINE( 224)					::Dynamic this1 = this->toTargets;
HXDLIN( 224)					::String key = ( (::String)(f->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) );
HXDLIN( 224)					( ( ::haxe::ds::StringMap)(this1) )->set(key,printer->typeToString(fn->__Field(HX_("ret",61,d9,56,00),::hx::paccDynamic)));
            				}
            				else {
HXLINE( 225)					bool _hx_tmp1;
HXDLIN( 225)					bool _hx_tmp2;
HXDLIN( 225)					if (::hx::IsEq( m->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic),HX_(":from",a4,4a,00,a9) )) {
HXLINE( 225)						_hx_tmp2 = (( (::Array< ::Dynamic>)(fn->__Field(HX_("args",5d,8d,74,40),::hx::paccDynamic)) )->length > 0);
            					}
            					else {
HXLINE( 225)						_hx_tmp2 = false;
            					}
HXDLIN( 225)					if (_hx_tmp2) {
HXLINE( 225)						_hx_tmp1 = ::hx::IsNotNull(  ::Dynamic(fn->__Field(HX_("args",5d,8d,74,40),::hx::paccDynamic))->__GetItem(0)->__Field(HX_("t",74,00,00,00),::hx::paccDynamic) );
            					}
            					else {
HXLINE( 225)						_hx_tmp1 = false;
            					}
HXDLIN( 225)					if (_hx_tmp1) {
HXLINE( 226)						::Dynamic this2 = this->fromSources;
HXDLIN( 226)						::String key1 = ( (::String)(f->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) );
HXDLIN( 226)						( ( ::haxe::ds::StringMap)(this2) )->set(key1,printer->typeToString( ::Dynamic(fn->__Field(HX_("args",5d,8d,74,40),::hx::paccDynamic))->__GetItem(0)->__Field(HX_("t",74,00,00,00),::hx::paccDynamic)));
            					}
            				}
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC2(ScriptedAbstract_obj,recordCasts,(void))

 ::hxscript::types::ScriptedAbstractValue ScriptedAbstract_obj::fromValue( ::Dynamic v){
            	HX_GC_STACKFRAME(&_hx_pos_fbc0f31dd7301d7e_238_fromValue)
HXLINE( 239)		bool _hx_tmp;
HXDLIN( 239)		if (::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::types::ScriptedAbstractValue >())) {
HXLINE( 239)			_hx_tmp = ::hx::IsInstanceEq( ( ( ::hxscript::types::ScriptedAbstractValue)(v) )->owner,::hx::ObjectPtr<OBJ_>(this) );
            		}
            		else {
HXLINE( 239)			_hx_tmp = false;
            		}
HXDLIN( 239)		if (_hx_tmp) {
HXLINE( 240)			return ( ( ::hxscript::types::ScriptedAbstractValue)(v) );
            		}
HXLINE( 242)		::String name = ::hxscript::types::AbstractTools_obj::resolveName(v);
HXLINE( 243)		{
HXLINE( 243)			::Dynamic this1 = this->fromSources;
HXDLIN( 243)			 ::Dynamic _g_keys = ::haxe::IMap_obj::keys(this1);
HXDLIN( 243)			while(( (bool)(_g_keys->__Field(HX_("hasNext",6d,a5,46,18),::hx::paccDynamic)()) )){
HXLINE( 243)				::String key = ( (::String)(_g_keys->__Field(HX_("next",f3,84,02,49),::hx::paccDynamic)()) );
HXDLIN( 243)				{
HXLINE( 244)					if ((( (::String)(::haxe::IMap_obj::get(this1,key)) ) != name)) {
HXLINE( 245)						continue;
            					}
HXLINE( 246)					 ::Dynamic fn = this->impl->reflectGetField(key);
HXLINE( 247)					bool _hx_tmp1;
HXDLIN( 247)					if (::hx::IsNotNull( fn )) {
HXLINE( 247)						_hx_tmp1 = ::Reflect_obj::isFunction(fn);
            					}
            					else {
HXLINE( 247)						_hx_tmp1 = false;
            					}
HXDLIN( 247)					if (_hx_tmp1) {
HXLINE( 248)						 ::Dynamic o = null();
HXDLIN( 248)						return  ::hxscript::types::ScriptedAbstractValue_obj::__alloc( HX_CTX ,::Reflect_obj::callMethod(o,fn,::cpp::VirtualArray_obj::__new(1)->init(0,v)),::hx::ObjectPtr<OBJ_>(this));
            					}
            				}
            			}
            		}
HXLINE( 251)		 ::Dynamic _hx_tmp2;
HXDLIN( 251)		if (::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::types::AbstractValue >())) {
HXLINE( 251)			_hx_tmp2 = v->__Field(HX_("__a",41,69,48,00),::hx::paccDynamic);
            		}
            		else {
HXLINE( 251)			_hx_tmp2 = v;
            		}
HXDLIN( 251)		return  ::hxscript::types::ScriptedAbstractValue_obj::__alloc( HX_CTX ,_hx_tmp2,::hx::ObjectPtr<OBJ_>(this));
            	}


HX_DEFINE_DYNAMIC_FUNC1(ScriptedAbstract_obj,fromValue,return )

 ::Dynamic ScriptedAbstract_obj::asStatic( ::Dynamic f){
            	HX_STACKFRAME(&_hx_pos_fbc0f31dd7301d7e_263_asStatic)
HXDLIN( 263)		return ::hxscript::types::ScriptedAbstract_obj::staticForm(f,this->name,this->underlying);
            	}


HX_DEFINE_DYNAMIC_FUNC1(ScriptedAbstract_obj,asStatic,return )

 ::hxscript::types::ScriptedAbstractValue ScriptedAbstract_obj::create(::cpp::VirtualArray args){
            	HX_GC_STACKFRAME(&_hx_pos_fbc0f31dd7301d7e_335_create)
HXLINE( 336)		 ::Dynamic ctor = this->impl->reflectGetField(HX_("@new",20,78,a1,2a));
HXLINE( 337)		if (::hx::IsNull( ctor )) {
HXLINE( 338)			return  ::hxscript::types::ScriptedAbstractValue_obj::__alloc( HX_CTX ,args->__get(0),::hx::ObjectPtr<OBJ_>(this));
            		}
HXLINE( 340)		 ::Dynamic o = null();
HXDLIN( 340)		return  ::hxscript::types::ScriptedAbstractValue_obj::__alloc( HX_CTX ,::Reflect_obj::callMethod(o,ctor,::cpp::VirtualArray_obj::__new(1)->init(0,null())->concat(args)),::hx::ObjectPtr<OBJ_>(this));
            	}


HX_DEFINE_DYNAMIC_FUNC1(ScriptedAbstract_obj,create,return )

 ::Dynamic ScriptedAbstract_obj::callField( ::Dynamic value,::String field,::cpp::VirtualArray args){
            	HX_STACKFRAME(&_hx_pos_fbc0f31dd7301d7e_361_callField)
HXLINE( 362)		 ::Dynamic f = this->impl->reflectGetField(field);
HXLINE( 363)		bool _hx_tmp;
HXDLIN( 363)		if (::hx::IsNotNull( f )) {
HXLINE( 363)			_hx_tmp = !(::Reflect_obj::isFunction(f));
            		}
            		else {
HXLINE( 363)			_hx_tmp = true;
            		}
HXDLIN( 363)		if (_hx_tmp) {
HXLINE( 364)			return f;
            		}
HXLINE( 365)		 ::Dynamic o = null();
HXDLIN( 365)		::cpp::VirtualArray args1;
HXDLIN( 365)		if (::hx::IsNotNull( args )) {
HXLINE( 365)			args1 = args;
            		}
            		else {
HXLINE( 365)			args1 = ::cpp::VirtualArray_obj::__new(0);
            		}
HXDLIN( 365)		return ::Reflect_obj::callMethod(o,f,::cpp::VirtualArray_obj::__new(1)->init(0,value)->concat(args1));
            	}


HX_DEFINE_DYNAMIC_FUNC3(ScriptedAbstract_obj,callField,return )

 ::Dynamic ScriptedAbstract_obj::getField( ::Dynamic value,::String field){
            	HX_STACKFRAME(&_hx_pos_fbc0f31dd7301d7e_376_getField)
HXDLIN( 376)		 ::hxscript::types::ScriptedAbstract _gthis = ::hx::ObjectPtr<OBJ_>(this);
HXLINE( 377)		if (this->impl->reflectHasField((HX_("get_",09,03,62,44) + field))) {
HXLINE( 378)			return this->callField(value,(HX_("get_",09,03,62,44) + field),::cpp::VirtualArray_obj::__new(0));
            		}
HXLINE( 380)		 ::Dynamic f = this->impl->reflectGetField(field);
HXLINE( 381)		bool _hx_tmp;
HXDLIN( 381)		if (::hx::IsNotNull( f )) {
HXLINE( 381)			_hx_tmp = ::Reflect_obj::isFunction(f);
            		}
            		else {
HXLINE( 381)			_hx_tmp = false;
            		}
HXDLIN( 381)		if (_hx_tmp) {
            			HX_BEGIN_LOCAL_FUNC_S3(::hx::LocalFunc,_hx_Closure_0,::String,field, ::hxscript::types::ScriptedAbstract,_gthis, ::Dynamic,value) HXARGC(1)
            			 ::Dynamic _hx_run(::cpp::VirtualArray args){
            				HX_STACKFRAME(&_hx_pos_fbc0f31dd7301d7e_382_getField)
HXLINE( 382)				return _gthis->callField(value,field,args);
            			}
            			HX_END_LOCAL_FUNC1(return)

HXLINE( 382)			return ::hxscript::proxy::ReflectProxy_obj::makeVarArgs( ::Dynamic(new _hx_Closure_0(field,_gthis,value)));
            		}
HXLINE( 384)		bool _hx_tmp1;
HXDLIN( 384)		bool _hx_tmp2;
HXDLIN( 384)		if (::hx::IsNull( f )) {
HXLINE( 384)			_hx_tmp2 = !(this->impl->reflectHasField(field));
            		}
            		else {
HXLINE( 384)			_hx_tmp2 = false;
            		}
HXDLIN( 384)		if (_hx_tmp2) {
HXLINE( 384)			if (!(this->forwardsAll)) {
HXLINE( 384)				_hx_tmp1 = this->forwarded->contains(field);
            			}
            			else {
HXLINE( 384)				_hx_tmp1 = true;
            			}
            		}
            		else {
HXLINE( 384)			_hx_tmp1 = false;
            		}
HXDLIN( 384)		if (_hx_tmp1) {
HXLINE( 385)			if (::Std_obj::isOfType(value,::hx::ClassOf< ::hxscript::proxy::ICustomReflection >())) {
HXLINE( 385)				return ::hxscript::proxy::ICustomReflection_obj::reflectGetProperty( ::hx::interface_check(value,0xd5a48052),field);
            			}
            			else {
HXLINE( 385)				return ::Reflect_obj::getProperty(value,field);
            			}
            		}
HXLINE( 387)		return f;
            	}


HX_DEFINE_DYNAMIC_FUNC2(ScriptedAbstract_obj,getField,return )

 ::Dynamic ScriptedAbstract_obj::setField( ::Dynamic value,::String field, ::Dynamic v){
            	HX_STACKFRAME(&_hx_pos_fbc0f31dd7301d7e_398_setField)
HXLINE( 399)		if (this->impl->reflectHasField((HX_("set_",7d,92,50,4c) + field))) {
HXLINE( 400)			return this->callField(value,(HX_("set_",7d,92,50,4c) + field),::cpp::VirtualArray_obj::__new(1)->init(0,v));
            		}
HXLINE( 402)		bool _hx_tmp;
HXDLIN( 402)		if (!(this->impl->reflectHasField(field))) {
HXLINE( 402)			if (!(this->forwardsAll)) {
HXLINE( 402)				_hx_tmp = this->forwarded->contains(field);
            			}
            			else {
HXLINE( 402)				_hx_tmp = true;
            			}
            		}
            		else {
HXLINE( 402)			_hx_tmp = false;
            		}
HXDLIN( 402)		if (_hx_tmp) {
HXLINE( 403)			if (::Std_obj::isOfType(value,::hx::ClassOf< ::hxscript::proxy::ICustomReflection >())) {
HXLINE( 403)				::hxscript::proxy::ICustomReflection_obj::reflectSetProperty( ::hx::interface_check(value,0xd5a48052),field,v);
            			}
            			else {
HXLINE( 403)				::Reflect_obj::setProperty(value,field,v);
            			}
HXLINE( 404)			return v;
            		}
HXLINE( 407)		return this->impl->reflectSetField(field,v);
            	}


HX_DEFINE_DYNAMIC_FUNC3(ScriptedAbstract_obj,setField,return )

 ::Dynamic ScriptedAbstract_obj::staticForm( ::Dynamic f,::String name, ::hxscript::syntax::CType underlying){
            		HX_BEGIN_LOCAL_FUNC_S2(::hx::LocalFunc,_hx_Closure_0,::String,name, ::hxscript::syntax::CType,underlying) HXARGC(1)
            		 ::hxscript::syntax::CType _hx_run( ::hxscript::syntax::CType t){
            			HX_STACKFRAME(&_hx_pos_fbc0f31dd7301d7e_276_staticForm)
HXLINE( 276)			if (::hx::IsNull( t )) {
HXLINE( 278)				return t;
            			}
            			else {
HXLINE( 276)				if ((t->_hx_getIndex() == 0)) {
HXLINE( 277)					::Array< ::String > _g = t->_hx_getObject(0).StaticCast< ::Array< ::String > >();
HXDLIN( 277)					bool unbox;
HXDLIN( 277)					if ((_g->length > 0)) {
HXLINE( 277)						unbox = (_g->__get((_g->length - 1)) == name);
            					}
            					else {
HXLINE( 277)						unbox = false;
            					}
HXDLIN( 277)					if (unbox) {
HXLINE( 277)						return underlying;
            					}
            					else {
HXLINE( 278)						return t;
            					}
            				}
            				else {
HXLINE( 278)					return t;
            				}
            			}
HXLINE( 276)			return null();
            		}
            		HX_END_LOCAL_FUNC1(return)

            	HX_GC_STACKFRAME(&_hx_pos_fbc0f31dd7301d7e_274_staticForm)
HXLINE( 275)		 ::Dynamic unbox =  ::Dynamic(new _hx_Closure_0(name,underlying));
HXLINE( 282)		 ::hxscript::syntax::FieldKind kind;
HXDLIN( 282)		 ::hxscript::syntax::FieldKind _g = f->__Field(HX_("kind",54,e1,09,47),::hx::paccDynamic);
HXDLIN( 282)		if ((_g->_hx_getIndex() == 0)) {
HXLINE( 283)			 ::Dynamic _g1 = _g->_hx_getObject(0);
HXLINE( 284)			::Array< ::Dynamic> args = ::Array_obj< ::Dynamic>::__new(1)->init(0, ::Dynamic(::hx::Anon_obj::Create(2)
            				->setFixed(0,HX_("t",74,00,00,00),underlying)
            				->setFixed(1,HX_("name",4b,72,ff,48),HX_("this",5e,06,fc,4c))));
HXLINE( 285)			{
HXLINE( 285)				int _g2 = 0;
HXDLIN( 285)				::Array< ::Dynamic> _g3 = ( (::Array< ::Dynamic>)(_g1->__Field(HX_("args",5d,8d,74,40),::hx::paccDynamic)) );
HXDLIN( 285)				while((_g2 < _g3->length)){
HXLINE( 285)					 ::Dynamic a = _g3->__get(_g2);
HXDLIN( 285)					_g2 = (_g2 + 1);
HXLINE( 287)					::String a1 = ( (::String)(a->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) );
HXLINE( 288)					 ::hxscript::syntax::CType kind1 = unbox( ::Dynamic(a->__Field(HX_("t",74,00,00,00),::hx::paccDynamic)));
HXLINE( 286)					args->push( ::Dynamic(::hx::Anon_obj::Create(5)
            						->setFixed(0,HX_("t",74,00,00,00),kind1)
            						->setFixed(1,HX_("opt",33,9c,54,00), ::Dynamic(a->__Field(HX_("opt",33,9c,54,00),::hx::paccDynamic)))
            						->setFixed(2,HX_("value",71,7f,b8,31), ::Dynamic(a->__Field(HX_("value",71,7f,b8,31),::hx::paccDynamic)))
            						->setFixed(3,HX_("name",4b,72,ff,48),a1)
            						->setFixed(4,HX_("rest",14,5b,a7,4b), ::Dynamic(a->__Field(HX_("rest",14,5b,a7,4b),::hx::paccDynamic)))));
            				}
            			}
HXLINE( 293)			 ::hxscript::syntax::Expr body = ( ( ::hxscript::syntax::Expr)(_g1->__Field(HX_("expr",35,fd,1d,43),::hx::paccDynamic)) );
HXLINE( 295)			if (::hx::IsEq( f->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic),HX_("new",60,d0,53,00) )) {
HXLINE( 297)				body =  ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,::hxscript::syntax::ExprDef_obj::EBlock(::Array_obj< ::Dynamic>::__new(2)->init(0, ::Dynamic(_g1->__Field(HX_("expr",35,fd,1d,43),::hx::paccDynamic)))->init(1, ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,::hxscript::syntax::ExprDef_obj::EIdent(HX_("this",5e,06,fc,4c)),body->pos))),body->pos);
            			}
HXLINE( 300)			 ::hxscript::syntax::CType kind2;
HXDLIN( 300)			if (::hx::IsEq( f->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic),HX_("new",60,d0,53,00) )) {
HXLINE( 300)				kind2 = underlying;
            			}
            			else {
HXLINE( 300)				kind2 = _g1->__Field(HX_("ret",61,d9,56,00),::hx::paccDynamic);
            			}
HXLINE( 282)			kind = ::hxscript::syntax::FieldKind_obj::KFunction( ::Dynamic(::hx::Anon_obj::Create(3)
            				->setFixed(0,HX_("ret",61,d9,56,00),kind2)
            				->setFixed(1,HX_("args",5d,8d,74,40),args)
            				->setFixed(2,HX_("expr",35,fd,1d,43),body)));
            		}
            		else {
HXLINE( 282)			kind = f->__Field(HX_("kind",54,e1,09,47),::hx::paccDynamic);
            		}
HXLINE( 306)		::String _hx_tmp;
HXDLIN( 306)		if (::hx::IsEq( f->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic),HX_("new",60,d0,53,00) )) {
HXLINE( 306)			_hx_tmp = HX_("@new",20,78,a1,2a);
            		}
            		else {
HXLINE( 306)			_hx_tmp = ( (::String)(f->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) );
            		}
HXLINE( 307)		::Array< ::Dynamic> f1 = ( (::Array< ::Dynamic>)(f->__Field(HX_("meta",c5,4a,59,48),::hx::paccDynamic)) );
HXLINE( 305)		return  ::Dynamic(::hx::Anon_obj::Create(4)
            			->setFixed(0,HX_("access",a4,95,06,0b),( (::Array< ::Dynamic>)(f->__Field(HX_("access",a4,95,06,0b),::hx::paccDynamic)) )->concat(::Array_obj< ::Dynamic>::__new(1)->init(0,::hxscript::syntax::FieldAccess_obj::AStatic_dyn())))
            			->setFixed(1,HX_("kind",54,e1,09,47),kind)
            			->setFixed(2,HX_("meta",c5,4a,59,48),f1)
            			->setFixed(3,HX_("name",4b,72,ff,48),_hx_tmp));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(ScriptedAbstract_obj,staticForm,return )


::hx::ObjectPtr< ScriptedAbstract_obj > ScriptedAbstract_obj::__new( ::Dynamic decl, ::hxscript::Module module) {
	::hx::ObjectPtr< ScriptedAbstract_obj > __this = new ScriptedAbstract_obj();
	__this->__construct(decl,module);
	return __this;
}

::hx::ObjectPtr< ScriptedAbstract_obj > ScriptedAbstract_obj::__alloc(::hx::Ctx *_hx_ctx, ::Dynamic decl, ::hxscript::Module module) {
	ScriptedAbstract_obj *__this = (ScriptedAbstract_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(ScriptedAbstract_obj), true, "hxscript.types.ScriptedAbstract"));
	*(void **)__this = ScriptedAbstract_obj::_hx_vtable;
	__this->__construct(decl,module);
	return __this;
}

ScriptedAbstract_obj::ScriptedAbstract_obj()
{
}

void ScriptedAbstract_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(ScriptedAbstract);
	HX_MARK_MEMBER_NAME(name,"name");
	HX_MARK_MEMBER_NAME(module,"module");
	HX_MARK_MEMBER_NAME(pack,"pack");
	HX_MARK_MEMBER_NAME(path,"path");
	HX_MARK_MEMBER_NAME(underlying,"underlying");
	HX_MARK_MEMBER_NAME(from,"from");
	HX_MARK_MEMBER_NAME(to,"to");
	HX_MARK_MEMBER_NAME(ops,"ops");
	HX_MARK_MEMBER_NAME(toTargets,"toTargets");
	HX_MARK_MEMBER_NAME(fromSources,"fromSources");
	HX_MARK_MEMBER_NAME(forwardsAll,"forwardsAll");
	HX_MARK_MEMBER_NAME(forwarded,"forwarded");
	HX_MARK_MEMBER_NAME(impl,"impl");
	HX_MARK_MEMBER_NAME(decl,"decl");
	HX_MARK_MEMBER_NAME(failed,"failed");
	HX_MARK_MEMBER_NAME(initialized,"initialized");
	HX_MARK_MEMBER_NAME(initializing,"initializing");
	HX_MARK_END_CLASS();
}

void ScriptedAbstract_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(name,"name");
	HX_VISIT_MEMBER_NAME(module,"module");
	HX_VISIT_MEMBER_NAME(pack,"pack");
	HX_VISIT_MEMBER_NAME(path,"path");
	HX_VISIT_MEMBER_NAME(underlying,"underlying");
	HX_VISIT_MEMBER_NAME(from,"from");
	HX_VISIT_MEMBER_NAME(to,"to");
	HX_VISIT_MEMBER_NAME(ops,"ops");
	HX_VISIT_MEMBER_NAME(toTargets,"toTargets");
	HX_VISIT_MEMBER_NAME(fromSources,"fromSources");
	HX_VISIT_MEMBER_NAME(forwardsAll,"forwardsAll");
	HX_VISIT_MEMBER_NAME(forwarded,"forwarded");
	HX_VISIT_MEMBER_NAME(impl,"impl");
	HX_VISIT_MEMBER_NAME(decl,"decl");
	HX_VISIT_MEMBER_NAME(failed,"failed");
	HX_VISIT_MEMBER_NAME(initialized,"initialized");
	HX_VISIT_MEMBER_NAME(initializing,"initializing");
}

::hx::Val ScriptedAbstract_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 2:
		if (HX_FIELD_EQ(inName,"to") ) { return ::hx::Val( to ); }
		break;
	case 3:
		if (HX_FIELD_EQ(inName,"ops") ) { return ::hx::Val( ops ); }
		break;
	case 4:
		if (HX_FIELD_EQ(inName,"name") ) { return ::hx::Val( name ); }
		if (HX_FIELD_EQ(inName,"pack") ) { return ::hx::Val( pack ); }
		if (HX_FIELD_EQ(inName,"path") ) { return ::hx::Val( path ); }
		if (HX_FIELD_EQ(inName,"from") ) { return ::hx::Val( from ); }
		if (HX_FIELD_EQ(inName,"impl") ) { return ::hx::Val( impl ); }
		if (HX_FIELD_EQ(inName,"decl") ) { return ::hx::Val( decl ); }
		if (HX_FIELD_EQ(inName,"init") ) { return ::hx::Val( init_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"module") ) { return ::hx::Val( module ); }
		if (HX_FIELD_EQ(inName,"failed") ) { return ::hx::Val( failed ); }
		if (HX_FIELD_EQ(inName,"create") ) { return ::hx::Val( create_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"asStatic") ) { return ::hx::Val( asStatic_dyn() ); }
		if (HX_FIELD_EQ(inName,"getField") ) { return ::hx::Val( getField_dyn() ); }
		if (HX_FIELD_EQ(inName,"setField") ) { return ::hx::Val( setField_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"toTargets") ) { return ::hx::Val( toTargets ); }
		if (HX_FIELD_EQ(inName,"forwarded") ) { return ::hx::Val( forwarded ); }
		if (HX_FIELD_EQ(inName,"fromValue") ) { return ::hx::Val( fromValue_dyn() ); }
		if (HX_FIELD_EQ(inName,"callField") ) { return ::hx::Val( callField_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"underlying") ) { return ::hx::Val( underlying ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"fromSources") ) { return ::hx::Val( fromSources ); }
		if (HX_FIELD_EQ(inName,"forwardsAll") ) { return ::hx::Val( forwardsAll ); }
		if (HX_FIELD_EQ(inName,"initialized") ) { return ::hx::Val( initialized ); }
		if (HX_FIELD_EQ(inName,"recordCasts") ) { return ::hx::Val( recordCasts_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"initializing") ) { return ::hx::Val( initializing ); }
		if (HX_FIELD_EQ(inName,"readForwards") ) { return ::hx::Val( readForwards_dyn() ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"recordOperators") ) { return ::hx::Val( recordOperators_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

bool ScriptedAbstract_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 10:
		if (HX_FIELD_EQ(inName,"staticForm") ) { outValue = staticForm_dyn(); return true; }
	}
	return false;
}

::hx::Val ScriptedAbstract_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 2:
		if (HX_FIELD_EQ(inName,"to") ) { to=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 3:
		if (HX_FIELD_EQ(inName,"ops") ) { ops=inValue.Cast<  ::haxe::ds::StringMap >(); return inValue; }
		break;
	case 4:
		if (HX_FIELD_EQ(inName,"name") ) { name=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"pack") ) { pack=inValue.Cast< ::Array< ::String > >(); return inValue; }
		if (HX_FIELD_EQ(inName,"path") ) { path=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"from") ) { from=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		if (HX_FIELD_EQ(inName,"impl") ) { impl=inValue.Cast<  ::hxscript::types::ScriptedClass >(); return inValue; }
		if (HX_FIELD_EQ(inName,"decl") ) { decl=inValue.Cast<  ::Dynamic >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"module") ) { module=inValue.Cast<  ::hxscript::Module >(); return inValue; }
		if (HX_FIELD_EQ(inName,"failed") ) { failed=inValue.Cast< bool >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"toTargets") ) { toTargets=inValue.Cast<  ::haxe::ds::StringMap >(); return inValue; }
		if (HX_FIELD_EQ(inName,"forwarded") ) { forwarded=inValue.Cast< ::Array< ::String > >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"underlying") ) { underlying=inValue.Cast<  ::hxscript::syntax::CType >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"fromSources") ) { fromSources=inValue.Cast<  ::haxe::ds::StringMap >(); return inValue; }
		if (HX_FIELD_EQ(inName,"forwardsAll") ) { forwardsAll=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"initialized") ) { initialized=inValue.Cast< bool >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"initializing") ) { initializing=inValue.Cast< bool >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void ScriptedAbstract_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("name",4b,72,ff,48));
	outFields->push(HX_("module",ac,34,d3,c0));
	outFields->push(HX_("pack",d9,d6,51,4a));
	outFields->push(HX_("path",a5,e5,51,4a));
	outFields->push(HX_("underlying",5d,fc,b0,59));
	outFields->push(HX_("from",6a,a5,c2,43));
	outFields->push(HX_("to",7b,65,00,00));
	outFields->push(HX_("ops",32,9c,54,00));
	outFields->push(HX_("toTargets",c7,2b,fc,b7));
	outFields->push(HX_("fromSources",ee,72,89,51));
	outFields->push(HX_("forwardsAll",b3,e2,74,75));
	outFields->push(HX_("forwarded",64,f5,9a,17));
	outFields->push(HX_("impl",e0,7e,ba,45));
	outFields->push(HX_("decl",6a,50,66,42));
	outFields->push(HX_("failed",bd,c5,fe,e7));
	outFields->push(HX_("initialized",14,f5,0f,37));
	outFields->push(HX_("initializing",8d,8e,e9,f6));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo ScriptedAbstract_obj_sMemberStorageInfo[] = {
	{::hx::fsString,(int)offsetof(ScriptedAbstract_obj,name),HX_("name",4b,72,ff,48)},
	{::hx::fsObject /*  ::hxscript::Module */ ,(int)offsetof(ScriptedAbstract_obj,module),HX_("module",ac,34,d3,c0)},
	{::hx::fsObject /* ::Array< ::String > */ ,(int)offsetof(ScriptedAbstract_obj,pack),HX_("pack",d9,d6,51,4a)},
	{::hx::fsString,(int)offsetof(ScriptedAbstract_obj,path),HX_("path",a5,e5,51,4a)},
	{::hx::fsObject /*  ::hxscript::syntax::CType */ ,(int)offsetof(ScriptedAbstract_obj,underlying),HX_("underlying",5d,fc,b0,59)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(ScriptedAbstract_obj,from),HX_("from",6a,a5,c2,43)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(ScriptedAbstract_obj,to),HX_("to",7b,65,00,00)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(int)offsetof(ScriptedAbstract_obj,ops),HX_("ops",32,9c,54,00)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(int)offsetof(ScriptedAbstract_obj,toTargets),HX_("toTargets",c7,2b,fc,b7)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(int)offsetof(ScriptedAbstract_obj,fromSources),HX_("fromSources",ee,72,89,51)},
	{::hx::fsBool,(int)offsetof(ScriptedAbstract_obj,forwardsAll),HX_("forwardsAll",b3,e2,74,75)},
	{::hx::fsObject /* ::Array< ::String > */ ,(int)offsetof(ScriptedAbstract_obj,forwarded),HX_("forwarded",64,f5,9a,17)},
	{::hx::fsObject /*  ::hxscript::types::ScriptedClass */ ,(int)offsetof(ScriptedAbstract_obj,impl),HX_("impl",e0,7e,ba,45)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(ScriptedAbstract_obj,decl),HX_("decl",6a,50,66,42)},
	{::hx::fsBool,(int)offsetof(ScriptedAbstract_obj,failed),HX_("failed",bd,c5,fe,e7)},
	{::hx::fsBool,(int)offsetof(ScriptedAbstract_obj,initialized),HX_("initialized",14,f5,0f,37)},
	{::hx::fsBool,(int)offsetof(ScriptedAbstract_obj,initializing),HX_("initializing",8d,8e,e9,f6)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *ScriptedAbstract_obj_sStaticStorageInfo = 0;
#endif

static ::String ScriptedAbstract_obj_sMemberFields[] = {
	HX_("name",4b,72,ff,48),
	HX_("module",ac,34,d3,c0),
	HX_("pack",d9,d6,51,4a),
	HX_("path",a5,e5,51,4a),
	HX_("underlying",5d,fc,b0,59),
	HX_("from",6a,a5,c2,43),
	HX_("to",7b,65,00,00),
	HX_("ops",32,9c,54,00),
	HX_("toTargets",c7,2b,fc,b7),
	HX_("fromSources",ee,72,89,51),
	HX_("forwardsAll",b3,e2,74,75),
	HX_("forwarded",64,f5,9a,17),
	HX_("impl",e0,7e,ba,45),
	HX_("decl",6a,50,66,42),
	HX_("failed",bd,c5,fe,e7),
	HX_("initialized",14,f5,0f,37),
	HX_("initializing",8d,8e,e9,f6),
	HX_("init",10,3b,bb,45),
	HX_("readForwards",84,f8,ef,66),
	HX_("recordOperators",7e,a3,1a,64),
	HX_("recordCasts",83,54,35,f5),
	HX_("fromValue",a7,69,41,e6),
	HX_("asStatic",40,e7,d1,94),
	HX_("create",fc,66,0f,7c),
	HX_("callField",3c,ef,d2,8c),
	HX_("getField",44,a4,6a,60),
	HX_("setField",b8,fd,c7,0e),
	::String(null()) };

::hx::Class ScriptedAbstract_obj::__mClass;

static ::String ScriptedAbstract_obj_sStaticFields[] = {
	HX_("staticForm",12,59,6c,a5),
	::String(null())
};

void ScriptedAbstract_obj::__register()
{
	ScriptedAbstract_obj _hx_dummy;
	ScriptedAbstract_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.types.ScriptedAbstract",d4,46,a0,55);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &ScriptedAbstract_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(ScriptedAbstract_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(ScriptedAbstract_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< ScriptedAbstract_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = ScriptedAbstract_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = ScriptedAbstract_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace hxscript
} // end namespace types
