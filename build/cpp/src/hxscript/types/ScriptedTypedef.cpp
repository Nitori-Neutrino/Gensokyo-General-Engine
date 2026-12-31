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
#ifndef INCLUDED_haxe_ds_IntMap
#include <haxe/ds/IntMap.h>
#endif
#ifndef INCLUDED_haxe_ds_ObjectMap
#include <haxe/ds/ObjectMap.h>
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
#ifndef INCLUDED_hxscript_error_ErrorKind
#include <hxscript/error/ErrorKind.h>
#endif
#ifndef INCLUDED_hxscript_error_ParserException
#include <hxscript/error/ParserException.h>
#endif
#ifndef INCLUDED_hxscript_error_Printer
#include <hxscript/error/Printer.h>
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
#ifndef INCLUDED_hxscript_syntax_CType
#include <hxscript/syntax/CType.h>
#endif
#ifndef INCLUDED_hxscript_syntax_ExprTools
#include <hxscript/syntax/ExprTools.h>
#endif
#ifndef INCLUDED_hxscript_syntax_Printer
#include <hxscript/syntax/Printer.h>
#endif
#ifndef INCLUDED_hxscript_types_IScriptedType
#include <hxscript/types/IScriptedType.h>
#endif
#ifndef INCLUDED_hxscript_types_ScriptedClass
#include <hxscript/types/ScriptedClass.h>
#endif
#ifndef INCLUDED_hxscript_types_ScriptedTypedef
#include <hxscript/types/ScriptedTypedef.h>
#endif
#ifndef INCLUDED_hxscript_types_TypeCollection
#include <hxscript/types/TypeCollection.h>
#endif
#ifndef INCLUDED_hxscript_types_TypeTools
#include <hxscript/types/TypeTools.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_c8efce09ca04f15f_18_new,"hxscript.types.ScriptedTypedef","new",0xa35e170b,"hxscript.types.ScriptedTypedef.new","hxscript/types/ScriptedTypedef.hx",18,0x15b32207)
HX_LOCAL_STACK_FRAME(_hx_pos_c8efce09ca04f15f_86_init,"hxscript.types.ScriptedTypedef","init",0x4baeca05,"hxscript.types.ScriptedTypedef.init","hxscript/types/ScriptedTypedef.hx",86,0x15b32207)
HX_LOCAL_STACK_FRAME(_hx_pos_c8efce09ca04f15f_156_matchesStructure,"hxscript.types.ScriptedTypedef","matchesStructure",0x7836eb35,"hxscript.types.ScriptedTypedef.matchesStructure","hxscript/types/ScriptedTypedef.hx",156,0x15b32207)
namespace hxscript{
namespace types{

void ScriptedTypedef_obj::__construct( ::Dynamic decl, ::hxscript::Module module){
            	HX_STACKFRAME(&_hx_pos_c8efce09ca04f15f_18_new)
HXLINE(  60)		this->initializing = false;
HXLINE(  57)		this->initialized = false;
HXLINE(  54)		this->failed = false;
HXLINE(  48)		this->checker = null();
HXLINE(  45)		this->structFieldTypes = null();
HXLINE(  42)		this->structFields = null();
HXLINE(  36)		this->structural = false;
HXLINE(  69)		this->name = ( (::String)(decl->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) );
HXLINE(  70)		::Array< ::String > tmp;
HXDLIN(  70)		if (::hx::IsNotNull( module )) {
HXLINE(  70)			tmp = module->pack;
            		}
            		else {
HXLINE(  70)			tmp = null();
            		}
HXDLIN(  70)		::Array< ::String > _hx_tmp;
HXDLIN(  70)		if (::hx::IsNotNull( tmp )) {
HXLINE(  70)			_hx_tmp = tmp;
            		}
            		else {
HXLINE(  70)			_hx_tmp = ::Array_obj< ::String >::__new(0);
            		}
HXDLIN(  70)		this->pack = _hx_tmp;
HXLINE(  71)		this->module = module;
HXLINE(  72)		this->decl = decl;
HXLINE(  74)		::String name = this->name;
HXDLIN(  74)		::Array< ::String > pack = this->pack;
HXDLIN(  74)		::String pack1;
HXDLIN(  74)		::String tmp1;
HXDLIN(  74)		if (::hx::IsNotNull( pack )) {
HXLINE(  74)			tmp1 = pack->join(HX_(".",2e,00,00,00));
            		}
            		else {
HXLINE(  74)			tmp1 = null();
            		}
HXDLIN(  74)		if (::hx::IsNotNull( tmp1 )) {
HXLINE(  74)			pack1 = tmp1;
            		}
            		else {
HXLINE(  74)			pack1 = HX_("",00,00,00,00);
            		}
HXDLIN(  74)		::String _hx_tmp1;
HXDLIN(  74)		if ((pack1.length > 0)) {
HXLINE(  74)			_hx_tmp1 = (((HX_("",00,00,00,00) + pack1) + HX_(".",2e,00,00,00)) + name);
            		}
            		else {
HXLINE(  74)			_hx_tmp1 = name;
            		}
HXDLIN(  74)		this->path = _hx_tmp1;
            	}

Dynamic ScriptedTypedef_obj::__CreateEmpty() { return new ScriptedTypedef_obj; }

void *ScriptedTypedef_obj::_hx_vtable = 0;

Dynamic ScriptedTypedef_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< ScriptedTypedef_obj > _hx_result = new ScriptedTypedef_obj();
	_hx_result->__construct(inArgs[0],inArgs[1]);
	return _hx_result;
}

bool ScriptedTypedef_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x2d12e163;
}

static ::hxscript::types::IScriptedType_obj _hx_hxscript_types_ScriptedTypedef__hx_hxscript_types_IScriptedType= {
	( void (::hx::Object::*)( ::hxscript::Environment, ::hxscript::runtime::Interp,::hx::Null< bool > ))&::hxscript::types::ScriptedTypedef_obj::init,
};

void *ScriptedTypedef_obj::_hx_getInterface(int inHash) {
	switch(inHash) {
		case (int)0x9390f9ef: return &_hx_hxscript_types_ScriptedTypedef__hx_hxscript_types_IScriptedType;
	}
	#ifdef HXCPP_SCRIPTABLE
	return super::_hx_getInterface(inHash);
	#else
	return 0;
	#endif
}

void ScriptedTypedef_obj::init( ::hxscript::Environment env, ::hxscript::runtime::Interp baseInterp,::hx::Null< bool >  __o_restore){
            		bool restore = __o_restore.Default(true);
            	HX_GC_STACKFRAME(&_hx_pos_c8efce09ca04f15f_86_init)
HXLINE(  87)		this->alias = null();
HXLINE(  88)		this->structural = false;
HXLINE(  90)		{
HXLINE(  90)			 ::hxscript::syntax::CType _g = this->decl->__Field(HX_("t",74,00,00,00),::hx::paccDynamic);
HXDLIN(  90)			switch((int)(_g->_hx_getIndex())){
            				case (int)0: {
HXLINE(  91)					::Array< ::Dynamic> _g1 = _g->_hx_getObject(1).StaticCast< ::Array< ::Dynamic> >();
HXDLIN(  91)					{
HXLINE(  92)						::String fullPath = _g->_hx_getObject(0).StaticCast< ::Array< ::String > >()->join(HX_(".",2e,00,00,00));
HXLINE(  94)						if ((fullPath == HX_("Map",7c,c2,3a,00))) {
HXLINE(  95)							bool _hx_tmp;
HXDLIN(  95)							if (::hx::IsNotNull( _g1 )) {
HXLINE(  95)								_hx_tmp = (_g1->length < 2);
            							}
            							else {
HXLINE(  95)								_hx_tmp = true;
            							}
HXDLIN(  95)							if (_hx_tmp) {
HXLINE(  96)								HX_STACK_DO_THROW(HX_("Not enough type parameters for Map",32,04,90,bc));
            							}
            							else {
HXLINE(  97)								if ((_g1->length > 2)) {
HXLINE(  98)									HX_STACK_DO_THROW(HX_("Too many type parameters for Map",c0,da,69,10));
            								}
            							}
HXLINE( 100)							{
HXLINE( 100)								 ::hxscript::syntax::CType _g2 = _g1->__get(0).StaticCast<  ::hxscript::syntax::CType >();
HXDLIN( 100)								switch((int)(_g2->_hx_getIndex())){
            									case (int)0: {
HXLINE( 104)										::String fullPath1 = _g2->_hx_getObject(0).StaticCast< ::Array< ::String > >()->join(HX_(".",2e,00,00,00));
HXLINE( 106)										if ((fullPath1 == HX_("String",f1,9c,c4,45))) {
HXLINE( 107)											this->alias = ::hx::ClassOf< ::haxe::ds::StringMap >();
            										}
            										else {
HXLINE( 108)											if ((fullPath1 == HX_("Int",cf,c4,37,00))) {
HXLINE( 109)												this->alias = ::hx::ClassOf< ::haxe::ds::IntMap >();
            											}
            											else {
HXLINE( 111)												 ::Dynamic type = null();
HXLINE( 112)												 ::Dynamic r;
HXDLIN( 112)												 ::Dynamic tmp = ::hxscript::types::TypeTools_obj::resolve(fullPath1,env);
HXDLIN( 112)												if (::hx::IsNotNull( tmp )) {
HXLINE( 112)													r = tmp;
            												}
            												else {
HXLINE( 112)													r = baseInterp->imports->get(fullPath1);
            												}
HXLINE( 113)												if (::Std_obj::isOfType(r,::hx::ClassOf< ::hx::Class >())) {
HXLINE( 114)													 ::Dynamic c = r;
HXDLIN( 114)													::String path;
HXDLIN( 114)													if (::Std_obj::isOfType(c,::hx::ClassOf< ::hxscript::types::ScriptedClass >())) {
HXLINE( 114)														path = ::hx::TCast<  ::hxscript::types::ScriptedClass >::cast(c)->path;
            													}
            													else {
HXLINE( 114)														path = ::Type_obj::getClassName(c);
            													}
HXDLIN( 114)													type = ( ( ::haxe::ds::StringMap)( ::Dynamic(::hxscript::types::TypeCollection_obj::main->types->__Field(HX_("byCompilePath",21,e0,02,52),::hx::paccDynamic))) )->get(path)->__GetItem(0);
            												}
            												else {
HXLINE( 115)													if (::hx::IsNull( r )) {
HXLINE( 116)														HX_STACK_DO_THROW(::hxscript::error::Printer_obj::errorToString(::hxscript::error::ErrorKind_obj::EUnknownType(fullPath1),null()));
            													}
            												}
HXLINE( 119)												::String _hx_tmp1;
HXDLIN( 119)												if (::hx::IsNotNull( type )) {
HXLINE( 119)													_hx_tmp1 = ( (::String)(type->__Field(HX_("kind",54,e1,09,47),::hx::paccDynamic)) );
            												}
            												else {
HXLINE( 119)													_hx_tmp1 = null();
            												}
HXDLIN( 119)												if ((_hx_tmp1 == HX_("class",38,78,58,48))) {
HXLINE( 120)													this->alias = ::hx::ClassOf< ::haxe::ds::ObjectMap >();
            												}
            											}
            										}
            									}
            									break;
            									case (int)2: {
HXLINE( 102)										this->alias = ::hx::ClassOf< ::haxe::ds::ObjectMap >();
            									}
            									break;
            									default:{
            									}
            								}
            							}
HXLINE( 126)							if (::hx::IsNull( this->alias )) {
HXLINE( 127)								 ::hxscript::syntax::Printer p =  ::hxscript::syntax::Printer_obj::__alloc( HX_CTX );
HXLINE( 128)								::String _hx_tmp2 = ((HX_("Map of type <",9b,ba,b7,19) + p->typeToString(_g1->__get(0).StaticCast<  ::hxscript::syntax::CType >())) + HX_(", ",74,26,00,00));
HXDLIN( 128)								HX_STACK_DO_THROW(((_hx_tmp2 + p->typeToString(_g1->__get(1).StaticCast<  ::hxscript::syntax::CType >())) + HX_("> is not accepted",28,74,e7,4c)));
            							}
            						}
            						else {
HXLINE( 131)							this->alias = baseInterp->resolve(fullPath);
            						}
HXLINE( 134)						if (::hx::IsNull( this->alias )) {
HXLINE( 135)							HX_STACK_DO_THROW(::hxscript::error::Printer_obj::errorToString(::hxscript::error::ErrorKind_obj::EUnknownType(fullPath),null()));
            						}
            					}
            				}
            				break;
            				case (int)2: {
HXLINE( 137)					::Array< ::Dynamic> _g3 = _g->_hx_getObject(0).StaticCast< ::Array< ::Dynamic> >();
HXDLIN( 137)					{
HXLINE( 138)						this->structural = true;
HXLINE( 139)						::Array< ::String > _g4 = ::Array_obj< ::String >::__new(0);
HXDLIN( 139)						{
HXLINE( 139)							int _g5 = 0;
HXDLIN( 139)							while((_g5 < _g3->length)){
HXLINE( 139)								 ::Dynamic f = _g3->__get(_g5);
HXDLIN( 139)								_g5 = (_g5 + 1);
HXDLIN( 139)								_g4->push( ::Dynamic(f->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)));
            							}
            						}
HXDLIN( 139)						this->structFields = _g4;
HXLINE( 140)						this->structFieldTypes = _g3;
HXLINE( 141)						this->checker = baseInterp;
            					}
            				}
            				break;
            				default:{
HXLINE( 144)					this->structural = true;
            				}
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC3(ScriptedTypedef_obj,init,(void))

bool ScriptedTypedef_obj::matchesStructure( ::Dynamic value){
            	HX_STACKFRAME(&_hx_pos_c8efce09ca04f15f_156_matchesStructure)
HXLINE( 157)		bool _hx_tmp;
HXDLIN( 157)		if (::hx::IsNotNull( value )) {
HXLINE( 157)			_hx_tmp = ::hx::IsNull( this->structFields );
            		}
            		else {
HXLINE( 157)			_hx_tmp = true;
            		}
HXDLIN( 157)		if (_hx_tmp) {
HXLINE( 158)			return false;
            		}
HXLINE( 160)		bool _hx_tmp1;
HXDLIN( 160)		if (::hx::IsNotNull( this->checker )) {
HXLINE( 160)			_hx_tmp1 = ::hx::IsNull( this->structFieldTypes );
            		}
            		else {
HXLINE( 160)			_hx_tmp1 = true;
            		}
HXDLIN( 160)		if (_hx_tmp1) {
HXLINE( 161)			{
HXLINE( 161)				int _g = 0;
HXDLIN( 161)				::Array< ::String > _g1 = this->structFields;
HXDLIN( 161)				while((_g < _g1->length)){
HXLINE( 161)					::String f = _g1->__get(_g);
HXDLIN( 161)					_g = (_g + 1);
HXLINE( 162)					bool _hx_tmp2;
HXDLIN( 162)					if (::Std_obj::isOfType(value,::hx::ClassOf< ::hxscript::proxy::ICustomReflection >())) {
HXLINE( 162)						_hx_tmp2 = ::hxscript::proxy::ICustomReflection_obj::reflectHasField( ::hx::interface_check(value,0xd5a48052),f);
            					}
            					else {
HXLINE( 162)						_hx_tmp2 = ::Reflect_obj::hasField(value,f);
            					}
HXDLIN( 162)					if (!(_hx_tmp2)) {
HXLINE( 163)						return false;
            					}
            				}
            			}
HXLINE( 164)			return true;
            		}
HXLINE( 167)		{
HXLINE( 167)			int _g2 = 0;
HXDLIN( 167)			::Array< ::Dynamic> _g3 = this->structFieldTypes;
HXDLIN( 167)			while((_g2 < _g3->length)){
HXLINE( 167)				 ::Dynamic f1 = _g3->__get(_g2);
HXDLIN( 167)				_g2 = (_g2 + 1);
HXLINE( 168)				::String field = ( (::String)(f1->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) );
HXDLIN( 168)				bool _hx_tmp3;
HXDLIN( 168)				if (::Std_obj::isOfType(value,::hx::ClassOf< ::hxscript::proxy::ICustomReflection >())) {
HXLINE( 168)					_hx_tmp3 = ::hxscript::proxy::ICustomReflection_obj::reflectHasField( ::hx::interface_check(value,0xd5a48052),field);
            				}
            				else {
HXLINE( 168)					_hx_tmp3 = ::Reflect_obj::hasField(value,field);
            				}
HXDLIN( 168)				if (!(_hx_tmp3)) {
HXLINE( 169)					if (::hxscript::syntax::ExprTools_obj::isOptionalField(f1)) {
HXLINE( 170)						continue;
            					}
HXLINE( 171)					return false;
            				}
HXLINE( 173)				 ::hxscript::runtime::Interp _hx_tmp4 = this->checker;
HXDLIN( 173)				::String field1 = ( (::String)(f1->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) );
HXDLIN( 173)				 ::Dynamic _hx_tmp5;
HXDLIN( 173)				if (::Std_obj::isOfType(value,::hx::ClassOf< ::hxscript::proxy::ICustomReflection >())) {
HXLINE( 173)					_hx_tmp5 = ::hxscript::proxy::ICustomReflection_obj::reflectGetField( ::hx::interface_check(value,0xd5a48052),field1);
            				}
            				else {
HXLINE( 173)					_hx_tmp5 = ::Reflect_obj::field(value,field1);
            				}
HXDLIN( 173)				if (!(_hx_tmp4->matchesType(_hx_tmp5,f1->__Field(HX_("t",74,00,00,00),::hx::paccDynamic)))) {
HXLINE( 174)					return false;
            				}
            			}
            		}
HXLINE( 176)		return true;
            	}


HX_DEFINE_DYNAMIC_FUNC1(ScriptedTypedef_obj,matchesStructure,return )


::hx::ObjectPtr< ScriptedTypedef_obj > ScriptedTypedef_obj::__new( ::Dynamic decl, ::hxscript::Module module) {
	::hx::ObjectPtr< ScriptedTypedef_obj > __this = new ScriptedTypedef_obj();
	__this->__construct(decl,module);
	return __this;
}

::hx::ObjectPtr< ScriptedTypedef_obj > ScriptedTypedef_obj::__alloc(::hx::Ctx *_hx_ctx, ::Dynamic decl, ::hxscript::Module module) {
	ScriptedTypedef_obj *__this = (ScriptedTypedef_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(ScriptedTypedef_obj), true, "hxscript.types.ScriptedTypedef"));
	*(void **)__this = ScriptedTypedef_obj::_hx_vtable;
	__this->__construct(decl,module);
	return __this;
}

ScriptedTypedef_obj::ScriptedTypedef_obj()
{
}

void ScriptedTypedef_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(ScriptedTypedef);
	HX_MARK_MEMBER_NAME(name,"name");
	HX_MARK_MEMBER_NAME(module,"module");
	HX_MARK_MEMBER_NAME(pack,"pack");
	HX_MARK_MEMBER_NAME(path,"path");
	HX_MARK_MEMBER_NAME(alias,"alias");
	HX_MARK_MEMBER_NAME(structural,"structural");
	HX_MARK_MEMBER_NAME(structFields,"structFields");
	HX_MARK_MEMBER_NAME(structFieldTypes,"structFieldTypes");
	HX_MARK_MEMBER_NAME(checker,"checker");
	HX_MARK_MEMBER_NAME(decl,"decl");
	HX_MARK_MEMBER_NAME(failed,"failed");
	HX_MARK_MEMBER_NAME(initialized,"initialized");
	HX_MARK_MEMBER_NAME(initializing,"initializing");
	HX_MARK_END_CLASS();
}

void ScriptedTypedef_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(name,"name");
	HX_VISIT_MEMBER_NAME(module,"module");
	HX_VISIT_MEMBER_NAME(pack,"pack");
	HX_VISIT_MEMBER_NAME(path,"path");
	HX_VISIT_MEMBER_NAME(alias,"alias");
	HX_VISIT_MEMBER_NAME(structural,"structural");
	HX_VISIT_MEMBER_NAME(structFields,"structFields");
	HX_VISIT_MEMBER_NAME(structFieldTypes,"structFieldTypes");
	HX_VISIT_MEMBER_NAME(checker,"checker");
	HX_VISIT_MEMBER_NAME(decl,"decl");
	HX_VISIT_MEMBER_NAME(failed,"failed");
	HX_VISIT_MEMBER_NAME(initialized,"initialized");
	HX_VISIT_MEMBER_NAME(initializing,"initializing");
}

::hx::Val ScriptedTypedef_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"name") ) { return ::hx::Val( name ); }
		if (HX_FIELD_EQ(inName,"pack") ) { return ::hx::Val( pack ); }
		if (HX_FIELD_EQ(inName,"path") ) { return ::hx::Val( path ); }
		if (HX_FIELD_EQ(inName,"decl") ) { return ::hx::Val( decl ); }
		if (HX_FIELD_EQ(inName,"init") ) { return ::hx::Val( init_dyn() ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"alias") ) { return ::hx::Val( alias ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"module") ) { return ::hx::Val( module ); }
		if (HX_FIELD_EQ(inName,"failed") ) { return ::hx::Val( failed ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"checker") ) { return ::hx::Val( checker ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"structural") ) { return ::hx::Val( structural ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"initialized") ) { return ::hx::Val( initialized ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"structFields") ) { return ::hx::Val( structFields ); }
		if (HX_FIELD_EQ(inName,"initializing") ) { return ::hx::Val( initializing ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"structFieldTypes") ) { return ::hx::Val( structFieldTypes ); }
		if (HX_FIELD_EQ(inName,"matchesStructure") ) { return ::hx::Val( matchesStructure_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val ScriptedTypedef_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"name") ) { name=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"pack") ) { pack=inValue.Cast< ::Array< ::String > >(); return inValue; }
		if (HX_FIELD_EQ(inName,"path") ) { path=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"decl") ) { decl=inValue.Cast<  ::Dynamic >(); return inValue; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"alias") ) { alias=inValue.Cast<  ::Dynamic >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"module") ) { module=inValue.Cast<  ::hxscript::Module >(); return inValue; }
		if (HX_FIELD_EQ(inName,"failed") ) { failed=inValue.Cast< bool >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"checker") ) { checker=inValue.Cast<  ::hxscript::runtime::Interp >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"structural") ) { structural=inValue.Cast< bool >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"initialized") ) { initialized=inValue.Cast< bool >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"structFields") ) { structFields=inValue.Cast< ::Array< ::String > >(); return inValue; }
		if (HX_FIELD_EQ(inName,"initializing") ) { initializing=inValue.Cast< bool >(); return inValue; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"structFieldTypes") ) { structFieldTypes=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void ScriptedTypedef_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("name",4b,72,ff,48));
	outFields->push(HX_("module",ac,34,d3,c0));
	outFields->push(HX_("pack",d9,d6,51,4a));
	outFields->push(HX_("path",a5,e5,51,4a));
	outFields->push(HX_("alias",90,51,91,21));
	outFields->push(HX_("structural",5d,55,1a,1e));
	outFields->push(HX_("structFields",ae,2a,a4,a2));
	outFields->push(HX_("structFieldTypes",14,44,9e,3f));
	outFields->push(HX_("checker",35,b3,24,13));
	outFields->push(HX_("decl",6a,50,66,42));
	outFields->push(HX_("failed",bd,c5,fe,e7));
	outFields->push(HX_("initialized",14,f5,0f,37));
	outFields->push(HX_("initializing",8d,8e,e9,f6));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo ScriptedTypedef_obj_sMemberStorageInfo[] = {
	{::hx::fsString,(int)offsetof(ScriptedTypedef_obj,name),HX_("name",4b,72,ff,48)},
	{::hx::fsObject /*  ::hxscript::Module */ ,(int)offsetof(ScriptedTypedef_obj,module),HX_("module",ac,34,d3,c0)},
	{::hx::fsObject /* ::Array< ::String > */ ,(int)offsetof(ScriptedTypedef_obj,pack),HX_("pack",d9,d6,51,4a)},
	{::hx::fsString,(int)offsetof(ScriptedTypedef_obj,path),HX_("path",a5,e5,51,4a)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(ScriptedTypedef_obj,alias),HX_("alias",90,51,91,21)},
	{::hx::fsBool,(int)offsetof(ScriptedTypedef_obj,structural),HX_("structural",5d,55,1a,1e)},
	{::hx::fsObject /* ::Array< ::String > */ ,(int)offsetof(ScriptedTypedef_obj,structFields),HX_("structFields",ae,2a,a4,a2)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(ScriptedTypedef_obj,structFieldTypes),HX_("structFieldTypes",14,44,9e,3f)},
	{::hx::fsObject /*  ::hxscript::runtime::Interp */ ,(int)offsetof(ScriptedTypedef_obj,checker),HX_("checker",35,b3,24,13)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(ScriptedTypedef_obj,decl),HX_("decl",6a,50,66,42)},
	{::hx::fsBool,(int)offsetof(ScriptedTypedef_obj,failed),HX_("failed",bd,c5,fe,e7)},
	{::hx::fsBool,(int)offsetof(ScriptedTypedef_obj,initialized),HX_("initialized",14,f5,0f,37)},
	{::hx::fsBool,(int)offsetof(ScriptedTypedef_obj,initializing),HX_("initializing",8d,8e,e9,f6)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *ScriptedTypedef_obj_sStaticStorageInfo = 0;
#endif

static ::String ScriptedTypedef_obj_sMemberFields[] = {
	HX_("name",4b,72,ff,48),
	HX_("module",ac,34,d3,c0),
	HX_("pack",d9,d6,51,4a),
	HX_("path",a5,e5,51,4a),
	HX_("alias",90,51,91,21),
	HX_("structural",5d,55,1a,1e),
	HX_("structFields",ae,2a,a4,a2),
	HX_("structFieldTypes",14,44,9e,3f),
	HX_("checker",35,b3,24,13),
	HX_("decl",6a,50,66,42),
	HX_("failed",bd,c5,fe,e7),
	HX_("initialized",14,f5,0f,37),
	HX_("initializing",8d,8e,e9,f6),
	HX_("init",10,3b,bb,45),
	HX_("matchesStructure",c0,40,ee,4a),
	::String(null()) };

::hx::Class ScriptedTypedef_obj::__mClass;

void ScriptedTypedef_obj::__register()
{
	ScriptedTypedef_obj _hx_dummy;
	ScriptedTypedef_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.types.ScriptedTypedef",99,35,15,81);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(ScriptedTypedef_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< ScriptedTypedef_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = ScriptedTypedef_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = ScriptedTypedef_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace hxscript
} // end namespace types
