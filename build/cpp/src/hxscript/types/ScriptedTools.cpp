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
#ifndef INCLUDED_hxscript_Environment
#include <hxscript/Environment.h>
#endif
#ifndef INCLUDED_hxscript_Module
#include <hxscript/Module.h>
#endif
#ifndef INCLUDED_hxscript_macro_Scripted
#include <hxscript/macro/Scripted.h>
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
#ifndef INCLUDED_hxscript_runtime_Variable
#include <hxscript/runtime/Variable.h>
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
#ifndef INCLUDED_hxscript_syntax_Position
#include <hxscript/syntax/Position.h>
#endif
#ifndef INCLUDED_hxscript_types_IScriptedType
#include <hxscript/types/IScriptedType.h>
#endif
#ifndef INCLUDED_hxscript_types_ScriptedClass
#include <hxscript/types/ScriptedClass.h>
#endif
#ifndef INCLUDED_hxscript_types_ScriptedTools
#include <hxscript/types/ScriptedTools.h>
#endif
#ifndef INCLUDED_hxscript_types_TypeCollection
#include <hxscript/types/TypeCollection.h>
#endif
#ifndef INCLUDED_hxscript_types_TypeTools
#include <hxscript/types/TypeTools.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_295d8d30b4e75d9a_32_opensWithSuper,"hxscript.types.ScriptedTools","opensWithSuper",0xa386e4d1,"hxscript.types.ScriptedTools.opensWithSuper","hxscript/types/ScriptedTools.hx",32,0x7ffcd437)
HX_LOCAL_STACK_FRAME(_hx_pos_295d8d30b4e75d9a_66_withoutSuper,"hxscript.types.ScriptedTools","withoutSuper",0xf860a8b8,"hxscript.types.ScriptedTools.withoutSuper","hxscript/types/ScriptedTools.hx",66,0x7ffcd437)
HX_LOCAL_STACK_FRAME(_hx_pos_295d8d30b4e75d9a_103_slotsFor,"hxscript.types.ScriptedTools","slotsFor",0x0490f579,"hxscript.types.ScriptedTools.slotsFor","hxscript/types/ScriptedTools.hx",103,0x7ffcd437)
HX_LOCAL_STACK_FRAME(_hx_pos_295d8d30b4e75d9a_140_get_scriptedClasses,"hxscript.types.ScriptedTools","get_scriptedClasses",0xc156ffae,"hxscript.types.ScriptedTools.get_scriptedClasses","hxscript/types/ScriptedTools.hx",140,0x7ffcd437)
HX_LOCAL_STACK_FRAME(_hx_pos_295d8d30b4e75d9a_158_resolveType,"hxscript.types.ScriptedTools","resolveType",0x1a23c4c1,"hxscript.types.ScriptedTools.resolveType","hxscript/types/ScriptedTools.hx",158,0x7ffcd437)
HX_LOCAL_STACK_FRAME(_hx_pos_295d8d30b4e75d9a_193_resolveInterface,"hxscript.types.ScriptedTools","resolveInterface",0x6cc5a652,"hxscript.types.ScriptedTools.resolveInterface","hxscript/types/ScriptedTools.hx",193,0x7ffcd437)
HX_LOCAL_STACK_FRAME(_hx_pos_295d8d30b4e75d9a_218_resolve,"hxscript.types.ScriptedTools","resolve",0xe290e667,"hxscript.types.ScriptedTools.resolve","hxscript/types/ScriptedTools.hx",218,0x7ffcd437)
HX_LOCAL_STACK_FRAME(_hx_pos_295d8d30b4e75d9a_19_boot,"hxscript.types.ScriptedTools","boot",0x05f185d7,"hxscript.types.ScriptedTools.boot","hxscript/types/ScriptedTools.hx",19,0x7ffcd437)
HX_LOCAL_STACK_FRAME(_hx_pos_295d8d30b4e75d9a_129_boot,"hxscript.types.ScriptedTools","boot",0x05f185d7,"hxscript.types.ScriptedTools.boot","hxscript/types/ScriptedTools.hx",129,0x7ffcd437)
namespace hxscript{
namespace types{

void ScriptedTools_obj::__construct() { }

Dynamic ScriptedTools_obj::__CreateEmpty() { return new ScriptedTools_obj; }

void *ScriptedTools_obj::_hx_vtable = 0;

Dynamic ScriptedTools_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< ScriptedTools_obj > _hx_result = new ScriptedTools_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool ScriptedTools_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x5a9e1697;
}

bool ScriptedTools_obj::wantsSlots;

 ::Dynamic ScriptedTools_obj::opensWithSuper( ::hxscript::syntax::Expr body){
            	HX_STACKFRAME(&_hx_pos_295d8d30b4e75d9a_32_opensWithSuper)
HXLINE(  33)		::Array< ::Dynamic> statements;
HXDLIN(  33)		 ::hxscript::syntax::ExprDef _g = body->e;
HXDLIN(  33)		if ((_g->_hx_getIndex() == 5)) {
HXLINE(  33)			statements = _g->_hx_getObject(0).StaticCast< ::Array< ::Dynamic> >();
            		}
            		else {
HXLINE(  33)			statements = ::Array_obj< ::Dynamic>::__new(1)->init(0,body);
            		}
HXLINE(  38)		::Array< ::Dynamic> before = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  40)		{
HXLINE(  40)			int _g1 = 0;
HXDLIN(  40)			while((_g1 < statements->length)){
HXLINE(  40)				 ::hxscript::syntax::Expr statement = statements->__get(_g1).StaticCast<  ::hxscript::syntax::Expr >();
HXDLIN(  40)				_g1 = (_g1 + 1);
HXLINE(  41)				{
HXLINE(  41)					 ::hxscript::syntax::ExprDef _g2 = statement->e;
HXDLIN(  41)					if ((_g2->_hx_getIndex() == 9)) {
HXLINE(  43)						 ::hxscript::syntax::ExprDef _g3 = _g2->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >()->e;
HXDLIN(  43)						if ((_g3->_hx_getIndex() == 2)) {
HXLINE(  44)							if ((_g3->_hx_getString(0) == HX_("super",7b,01,c0,84))) {
HXLINE(  45)								return  ::Dynamic(::hx::Anon_obj::Create(2)
            									->setFixed(0,HX_("before",7f,54,32,9a),before)
            									->setFixed(1,HX_("args",5d,8d,74,40),_g2->_hx_getObject(1).StaticCast< ::Array< ::Dynamic> >()));
            							}
            						}
            					}
            				}
HXLINE(  52)				before->push(statement);
            			}
            		}
HXLINE(  55)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(ScriptedTools_obj,opensWithSuper,return )

 ::hxscript::syntax::Expr ScriptedTools_obj::withoutSuper( ::hxscript::syntax::Expr body){
            	HX_GC_STACKFRAME(&_hx_pos_295d8d30b4e75d9a_66_withoutSuper)
HXLINE(  67)		::Array< ::Dynamic> statements;
HXDLIN(  67)		 ::hxscript::syntax::ExprDef _g = body->e;
HXDLIN(  67)		if ((_g->_hx_getIndex() == 5)) {
HXLINE(  67)			statements = _g->_hx_getObject(0).StaticCast< ::Array< ::Dynamic> >();
            		}
            		else {
HXLINE(  67)			statements = ::Array_obj< ::Dynamic>::__new(1)->init(0,body);
            		}
HXLINE(  72)		::Array< ::Dynamic> kept = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  74)		{
HXLINE(  74)			int _g1 = 0;
HXDLIN(  74)			while((_g1 < statements->length)){
HXLINE(  74)				 ::hxscript::syntax::Expr statement = statements->__get(_g1).StaticCast<  ::hxscript::syntax::Expr >();
HXDLIN(  74)				_g1 = (_g1 + 1);
HXLINE(  75)				bool isSuper;
HXDLIN(  75)				 ::hxscript::syntax::ExprDef _g2 = statement->e;
HXDLIN(  75)				if ((_g2->_hx_getIndex() == 9)) {
HXLINE(  77)					 ::hxscript::syntax::ExprDef _g3 = _g2->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >()->e;
HXDLIN(  77)					if ((_g3->_hx_getIndex() == 2)) {
HXLINE(  78)						if ((_g3->_hx_getString(0) == HX_("super",7b,01,c0,84))) {
HXLINE(  75)							isSuper = true;
            						}
            						else {
HXLINE(  75)							isSuper = false;
            						}
            					}
            					else {
HXLINE(  75)						isSuper = false;
            					}
            				}
            				else {
HXLINE(  75)					isSuper = false;
            				}
HXLINE(  84)				if (!(isSuper)) {
HXLINE(  85)					kept->push(statement);
            				}
            			}
            		}
HXLINE(  88)		return  ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,::hxscript::syntax::ExprDef_obj::EBlock(kept),body->pos);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(ScriptedTools_obj,withoutSuper,return )

::Array< ::Dynamic> ScriptedTools_obj::slotsFor( ::hxscript::types::ScriptedClass base, ::haxe::ds::StringMap vars){
            	HX_GC_STACKFRAME(&_hx_pos_295d8d30b4e75d9a_103_slotsFor)
HXLINE( 104)		if (::hx::IsNull( base->slotNames )) {
HXLINE( 105)			::Array< ::String > names = ::Array_obj< ::String >::__new(0);
HXLINE( 106)			 ::haxe::ds::StringMap index =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE( 108)			{
HXLINE( 108)				 ::Dynamic name = vars->keys();
HXDLIN( 108)				while(( (bool)(name->__Field(HX_("hasNext",6d,a5,46,18),::hx::paccDynamic)()) )){
HXLINE( 108)					::String name1 = ( (::String)(name->__Field(HX_("next",f3,84,02,49),::hx::paccDynamic)()) );
HXLINE( 109)					index->set(name1,names->length);
HXLINE( 110)					names->push(name1);
            				}
            			}
HXLINE( 113)			base->slotNames = names;
HXLINE( 114)			base->slotIndex = index;
            		}
HXLINE( 117)		::Array< ::String > names1 = base->slotNames;
HXLINE( 118)		::Array< ::Dynamic> slots = ::Array_obj< ::Dynamic>::__new(names1->length);
HXLINE( 120)		{
HXLINE( 120)			int _g = 0;
HXDLIN( 120)			int _g1 = names1->length;
HXDLIN( 120)			while((_g < _g1)){
HXLINE( 120)				_g = (_g + 1);
HXDLIN( 120)				int i = (_g - 1);
HXLINE( 121)				{
HXLINE( 121)					 ::hxscript::runtime::Variable val = ( ( ::hxscript::runtime::Variable)(vars->get(names1->__get(i))) );
HXDLIN( 121)					slots->__unsafe_set(i,val);
            				}
            			}
            		}
HXLINE( 123)		return slots;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(ScriptedTools_obj,slotsFor,return )

 ::haxe::ds::StringMap ScriptedTools_obj::bridgesByBase;

 ::haxe::ds::StringMap ScriptedTools_obj::get_scriptedClasses(){
            	HX_GC_STACKFRAME(&_hx_pos_295d8d30b4e75d9a_140_get_scriptedClasses)
HXLINE( 141)		if (::hx::IsNull( ::hxscript::types::ScriptedTools_obj::bridgesByBase )) {
HXLINE(2636)			::Array< ::String > meta = ( (::Array< ::String >)(::haxe::Unserializer_obj::run(( (::String)( ::Dynamic(::haxe::rtti::Meta_obj::getType(::hx::ClassOf< ::hxscript::macro::Scripted >())->__Field(HX_("typedScripted",b4,25,fb,47),::hx::paccDynamic))->__GetItem(0)) ))) );
HXLINE(2638)			 ::haxe::ds::StringMap map =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE(2640)			{
HXLINE(2640)				int _g = 0;
HXDLIN(2640)				while((_g < meta->length)){
HXLINE(2640)					::String cls = meta->__get(_g);
HXDLIN(2640)					_g = (_g + 1);
HXLINE(2641)					 ::Dynamic scripted = ::Type_obj::resolveClass(cls);
HXLINE(2642)					map->set(( (::String)(scripted->__Field(HX_("getBaseClass",f1,be,93,67),::hx::paccDynamic)()) ),scripted);
            				}
            			}
HXLINE( 142)			::hxscript::types::ScriptedTools_obj::bridgesByBase = map;
            		}
HXLINE( 144)		return ::hxscript::types::ScriptedTools_obj::bridgesByBase;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(ScriptedTools_obj,get_scriptedClasses,return )

 ::Dynamic ScriptedTools_obj::resolveType( ::hxscript::syntax::CType t, ::hxscript::Module module, ::hxscript::runtime::Interp interp){
            	HX_STACKFRAME(&_hx_pos_295d8d30b4e75d9a_158_resolveType)
HXDLIN( 158)		if (::hx::IsNull( t )) {
HXLINE( 174)			return null();
            		}
            		else {
HXDLIN( 158)			if ((t->_hx_getIndex() == 0)) {
HXLINE( 160)				::String p = t->_hx_getObject(0).StaticCast< ::Array< ::String > >()->join(HX_(".",2e,00,00,00));
HXLINE( 167)				 ::Dynamic type;
HXDLIN( 167)				 ::Dynamic tmp;
HXDLIN( 167)				if (::hx::IsNotNull( module )) {
HXLINE( 167)					tmp = module->interp->imports->get(p);
            				}
            				else {
HXLINE( 167)					tmp = null();
            				}
HXDLIN( 167)				 ::Dynamic tmp1;
HXDLIN( 167)				if (::hx::IsNotNull( tmp )) {
HXLINE( 167)					tmp1 = tmp;
            				}
            				else {
HXLINE( 167)					if (::hx::IsNotNull( interp )) {
HXLINE( 167)						tmp1 = interp->imports->get(p);
            					}
            					else {
HXLINE( 167)						tmp1 = null();
            					}
            				}
HXDLIN( 167)				 ::Dynamic tmp2;
HXDLIN( 167)				if (::hx::IsNotNull( tmp1 )) {
HXLINE( 167)					tmp2 = tmp1;
            				}
            				else {
HXLINE( 168)					 ::hxscript::Environment tmp3;
HXDLIN( 168)					if (::hx::IsNotNull( interp )) {
HXLINE( 168)						tmp3 = interp->environment;
            					}
            					else {
HXLINE( 168)						tmp3 = null();
            					}
HXLINE( 167)					tmp2 = ::hxscript::types::TypeTools_obj::resolve(p,tmp3);
            				}
HXDLIN( 167)				 ::Dynamic tmp4;
HXDLIN( 167)				if (::hx::IsNotNull( tmp2 )) {
HXLINE( 167)					tmp4 = tmp2;
            				}
            				else {
HXLINE( 168)					if (::hx::IsNotNull( module )) {
HXLINE( 167)						tmp4 = module->interp->packageType(p);
            					}
            					else {
HXLINE( 167)						tmp4 = null();
            					}
            				}
HXDLIN( 167)				if (::hx::IsNotNull( tmp4 )) {
HXLINE( 167)					type = tmp4;
            				}
            				else {
HXLINE( 168)					if (::hx::IsNotNull( interp )) {
HXLINE( 167)						type = interp->packageType(p);
            					}
            					else {
HXLINE( 167)						type = null();
            					}
            				}
HXLINE( 169)				if (::hx::IsNull( type )) {
HXLINE( 170)					HX_STACK_DO_THROW((HX_("Type not found: ",15,63,0b,c5) + p));
            				}
HXLINE( 172)				return type;
            			}
            			else {
HXLINE( 176)				HX_STACK_DO_THROW((HX_("Invalid type ",1d,3a,04,ff) + ::Std_obj::string(t)));
            			}
            		}
HXLINE( 158)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(ScriptedTools_obj,resolveType,return )

 ::Dynamic ScriptedTools_obj::resolveInterface( ::hxscript::syntax::CType t, ::hxscript::Module module, ::hxscript::runtime::Interp interp){
            	HX_STACKFRAME(&_hx_pos_295d8d30b4e75d9a_193_resolveInterface)
HXLINE( 194)		::String p;
HXDLIN( 194)		if ((t->_hx_getIndex() == 0)) {
HXLINE( 194)			p = t->_hx_getObject(0).StaticCast< ::Array< ::String > >()->join(HX_(".",2e,00,00,00));
            		}
            		else {
HXLINE( 196)			HX_STACK_DO_THROW((HX_("Invalid interface ",f0,06,86,b3) + ::Std_obj::string(t)));
            		}
HXLINE( 199)		 ::Dynamic type;
HXDLIN( 199)		 ::Dynamic tmp;
HXDLIN( 199)		if (::hx::IsNotNull( module )) {
HXLINE( 199)			tmp = module->interp->imports->get(p);
            		}
            		else {
HXLINE( 199)			tmp = null();
            		}
HXDLIN( 199)		 ::Dynamic tmp1;
HXDLIN( 199)		if (::hx::IsNotNull( tmp )) {
HXLINE( 199)			tmp1 = tmp;
            		}
            		else {
HXLINE( 199)			if (::hx::IsNotNull( interp )) {
HXLINE( 199)				tmp1 = interp->imports->get(p);
            			}
            			else {
HXLINE( 199)				tmp1 = null();
            			}
            		}
HXDLIN( 199)		 ::Dynamic tmp2;
HXDLIN( 199)		if (::hx::IsNotNull( tmp1 )) {
HXLINE( 199)			tmp2 = tmp1;
            		}
            		else {
HXLINE( 200)			 ::hxscript::Environment tmp3;
HXDLIN( 200)			if (::hx::IsNotNull( interp )) {
HXLINE( 200)				tmp3 = interp->environment;
            			}
            			else {
HXLINE( 200)				tmp3 = null();
            			}
HXLINE( 199)			tmp2 = ::hxscript::types::TypeTools_obj::resolve(p,tmp3);
            		}
HXDLIN( 199)		 ::Dynamic tmp4;
HXDLIN( 199)		if (::hx::IsNotNull( tmp2 )) {
HXLINE( 199)			tmp4 = tmp2;
            		}
            		else {
HXLINE( 200)			if (::hx::IsNotNull( module )) {
HXLINE( 199)				tmp4 = module->interp->packageType(p);
            			}
            			else {
HXLINE( 199)				tmp4 = null();
            			}
            		}
HXDLIN( 199)		if (::hx::IsNotNull( tmp4 )) {
HXLINE( 199)			type = tmp4;
            		}
            		else {
HXLINE( 200)			if (::hx::IsNotNull( interp )) {
HXLINE( 199)				type = interp->packageType(p);
            			}
            			else {
HXLINE( 199)				type = null();
            			}
            		}
HXLINE( 201)		if (::hx::IsNotNull( type )) {
HXLINE( 202)			return type;
            		}
HXLINE( 204)		bool _hx_tmp;
HXDLIN( 204)		 ::hxscript::types::TypeCollection _this = ::hxscript::types::TypeCollection_obj::main;
HXDLIN( 204)		::Array< ::Dynamic> t1 = ( (::Array< ::Dynamic>)(( ( ::haxe::ds::StringMap)( ::Dynamic(_this->types->__Field(HX_("byPath",1c,9f,a0,0f),::hx::paccDynamic))) )->get(p)) );
HXDLIN( 204)		::Array< ::Dynamic> _hx_tmp1;
HXDLIN( 204)		bool _hx_tmp2;
HXDLIN( 204)		if (::hx::IsNull( t1 )) {
HXLINE( 204)			_hx_tmp2 = true;
            		}
            		else {
HXLINE( 204)			_hx_tmp2 = false;
            		}
HXDLIN( 204)		if (_hx_tmp2) {
HXLINE( 204)			int at = p.lastIndexOf(HX_(".",2e,00,00,00),null());
HXDLIN( 204)			::String name;
HXDLIN( 204)			if ((at < 0)) {
HXLINE( 204)				name = (HX_(".",2e,00,00,00) + p);
            			}
            			else {
HXLINE( 204)				name = p.substring(at,null());
            			}
HXDLIN( 204)			_hx_tmp1 = ( (::Array< ::Dynamic>)(( ( ::haxe::ds::StringMap)( ::Dynamic(_this->types->__Field(HX_("byPath",1c,9f,a0,0f),::hx::paccDynamic))) )->get((p + name))) );
            		}
            		else {
HXLINE( 204)			_hx_tmp1 = t1;
            		}
HXDLIN( 204)		if (::hx::IsNull( _hx_tmp1 )) {
HXLINE( 204)			 ::hxscript::Environment tmp5;
HXDLIN( 204)			if (::hx::IsNotNull( interp )) {
HXLINE( 204)				tmp5 = interp->environment;
            			}
            			else {
HXLINE( 204)				tmp5 = null();
            			}
HXDLIN( 204)			::Array< ::Dynamic> _hx_tmp3;
HXDLIN( 204)			if (::hx::IsNotNull( tmp5 )) {
HXLINE( 204)				 ::hxscript::types::TypeCollection _this1 = tmp5->types;
HXDLIN( 204)				::Array< ::Dynamic> t2 = ( (::Array< ::Dynamic>)(( ( ::haxe::ds::StringMap)( ::Dynamic(_this1->types->__Field(HX_("byPath",1c,9f,a0,0f),::hx::paccDynamic))) )->get(p)) );
HXDLIN( 204)				bool _hx_tmp4;
HXDLIN( 204)				if (::hx::IsNull( t2 )) {
HXLINE( 204)					_hx_tmp4 = true;
            				}
            				else {
HXLINE( 204)					_hx_tmp4 = false;
            				}
HXDLIN( 204)				if (_hx_tmp4) {
HXLINE( 204)					int at1 = p.lastIndexOf(HX_(".",2e,00,00,00),null());
HXDLIN( 204)					::String name1;
HXDLIN( 204)					if ((at1 < 0)) {
HXLINE( 204)						name1 = (HX_(".",2e,00,00,00) + p);
            					}
            					else {
HXLINE( 204)						name1 = p.substring(at1,null());
            					}
HXDLIN( 204)					_hx_tmp3 = ( (::Array< ::Dynamic>)(( ( ::haxe::ds::StringMap)( ::Dynamic(_this1->types->__Field(HX_("byPath",1c,9f,a0,0f),::hx::paccDynamic))) )->get((p + name1))) );
            				}
            				else {
HXLINE( 204)					_hx_tmp3 = t2;
            				}
            			}
            			else {
HXLINE( 204)				_hx_tmp3 = null();
            			}
HXDLIN( 204)			_hx_tmp = ::hx::IsNull( _hx_tmp3 );
            		}
            		else {
HXLINE( 204)			_hx_tmp = false;
            		}
HXDLIN( 204)		if (_hx_tmp) {
HXLINE( 205)			HX_STACK_DO_THROW((HX_("Type not found: ",15,63,0b,c5) + p));
            		}
HXLINE( 207)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(ScriptedTools_obj,resolveInterface,return )

 ::Dynamic ScriptedTools_obj::resolve( ::Dynamic t){
            	HX_STACKFRAME(&_hx_pos_295d8d30b4e75d9a_218_resolve)
HXLINE( 219)		if (::Std_obj::isOfType(t,::hx::ClassOf< ::hxscript::types::ScriptedClass >())) {
HXLINE( 220)			return t;
            		}
HXLINE( 222)		::String cls = ::Type_obj::getClassName(t);
HXLINE( 223)		if (::hxscript::types::ScriptedTools_obj::get_scriptedClasses()->exists(cls)) {
HXLINE( 224)			return ::hxscript::types::ScriptedTools_obj::get_scriptedClasses()->get(cls);
            		}
HXLINE( 226)		HX_STACK_DO_THROW(((HX_("Class ",08,2d,a5,39) + cls) + HX_(" can't be extended for scripting",73,2f,21,9e)));
HXDLIN( 226)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(ScriptedTools_obj,resolve,return )


ScriptedTools_obj::ScriptedTools_obj()
{
}

bool ScriptedTools_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 7:
		if (HX_FIELD_EQ(inName,"resolve") ) { outValue = resolve_dyn(); return true; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"slotsFor") ) { outValue = slotsFor_dyn(); return true; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"wantsSlots") ) { outValue = ( wantsSlots ); return true; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"resolveType") ) { outValue = resolveType_dyn(); return true; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"withoutSuper") ) { outValue = withoutSuper_dyn(); return true; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"bridgesByBase") ) { outValue = ( bridgesByBase ); return true; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"opensWithSuper") ) { outValue = opensWithSuper_dyn(); return true; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"scriptedClasses") ) { if (inCallProp == ::hx::paccAlways) { outValue = ( get_scriptedClasses() ); return true; } }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"resolveInterface") ) { outValue = resolveInterface_dyn(); return true; }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"get_scriptedClasses") ) { outValue = get_scriptedClasses_dyn(); return true; }
	}
	return false;
}

bool ScriptedTools_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 10:
		if (HX_FIELD_EQ(inName,"wantsSlots") ) { wantsSlots=ioValue.Cast< bool >(); return true; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"bridgesByBase") ) { bridgesByBase=ioValue.Cast<  ::haxe::ds::StringMap >(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *ScriptedTools_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo ScriptedTools_obj_sStaticStorageInfo[] = {
	{::hx::fsBool,(void *) &ScriptedTools_obj::wantsSlots,HX_("wantsSlots",12,aa,81,c8)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(void *) &ScriptedTools_obj::bridgesByBase,HX_("bridgesByBase",f2,60,60,4c)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static void ScriptedTools_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(ScriptedTools_obj::wantsSlots,"wantsSlots");
	HX_MARK_MEMBER_NAME(ScriptedTools_obj::bridgesByBase,"bridgesByBase");
};

#ifdef HXCPP_VISIT_ALLOCS
static void ScriptedTools_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(ScriptedTools_obj::wantsSlots,"wantsSlots");
	HX_VISIT_MEMBER_NAME(ScriptedTools_obj::bridgesByBase,"bridgesByBase");
};

#endif

::hx::Class ScriptedTools_obj::__mClass;

static ::String ScriptedTools_obj_sStaticFields[] = {
	HX_("wantsSlots",12,aa,81,c8),
	HX_("opensWithSuper",ec,82,6a,49),
	HX_("withoutSuper",13,fa,88,86),
	HX_("slotsFor",54,bd,08,b5),
	HX_("bridgesByBase",f2,60,60,4c),
	HX_("get_scriptedClasses",b3,5f,39,13),
	HX_("resolveType",c6,17,44,e8),
	HX_("resolveInterface",2d,41,61,09),
	HX_("resolve",ec,12,60,67),
	::String(null())
};

void ScriptedTools_obj::__register()
{
	ScriptedTools_obj _hx_dummy;
	ScriptedTools_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.types.ScriptedTools",e9,c0,a7,a8);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &ScriptedTools_obj::__GetStatic;
	__mClass->mSetStaticField = &ScriptedTools_obj::__SetStatic;
	__mClass->mMarkFunc = ScriptedTools_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(ScriptedTools_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< ScriptedTools_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = ScriptedTools_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = ScriptedTools_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = ScriptedTools_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void ScriptedTools_obj::__boot()
{
{
            	HX_STACKFRAME(&_hx_pos_295d8d30b4e75d9a_19_boot)
HXDLIN(  19)		wantsSlots = false;
            	}
{
            	HX_STACKFRAME(&_hx_pos_295d8d30b4e75d9a_129_boot)
HXDLIN( 129)		bridgesByBase = null();
            	}
}

} // end namespace hxscript
} // end namespace types
