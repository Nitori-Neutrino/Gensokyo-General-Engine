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
#ifndef INCLUDED_StringTools
#include <StringTools.h>
#endif
#ifndef INCLUDED_Type
#include <Type.h>
#endif
#ifndef INCLUDED_ValueType
#include <ValueType.h>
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
#ifndef INCLUDED_hxscript_ConfigUtil
#include <hxscript/ConfigUtil.h>
#endif
#ifndef INCLUDED_hxscript_error_ErrorKind
#include <hxscript/error/ErrorKind.h>
#endif
#ifndef INCLUDED_hxscript_error_Hint
#include <hxscript/error/Hint.h>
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
#ifndef INCLUDED_hxscript_types_IScriptedType
#include <hxscript/types/IScriptedType.h>
#endif
#ifndef INCLUDED_hxscript_types_ScriptedClass
#include <hxscript/types/ScriptedClass.h>
#endif
#ifndef INCLUDED_hxscript_types_TypeCollection
#include <hxscript/types/TypeCollection.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_2d60ee47d2aef9ed_26_forKind,"hxscript.error.Hint","forKind",0x8104c70f,"hxscript.error.Hint.forKind","hxscript/error/Hint.hx",26,0x96851fbc)
HX_LOCAL_STACK_FRAME(_hx_pos_2d60ee47d2aef9ed_63_unknownName,"hxscript.error.Hint","unknownName",0x1611fa07,"hxscript.error.Hint.unknownName","hxscript/error/Hint.hx",63,0x96851fbc)
HX_LOCAL_STACK_FRAME(_hx_pos_2d60ee47d2aef9ed_106_missingType,"hxscript.error.Hint","missingType",0x6cb63452,"hxscript.error.Hint.missingType","hxscript/error/Hint.hx",106,0x96851fbc)
HX_LOCAL_STACK_FRAME(_hx_pos_2d60ee47d2aef9ed_135_unknownField,"hxscript.error.Hint","unknownField",0xa3b7d17e,"hxscript.error.Hint.unknownField","hxscript/error/Hint.hx",135,0x96851fbc)
HX_LOCAL_STACK_FRAME(_hx_pos_2d60ee47d2aef9ed_157_custom,"hxscript.error.Hint","custom",0xa691b5df,"hxscript.error.Hint.custom","hxscript/error/Hint.hx",157,0x96851fbc)
HX_LOCAL_STACK_FRAME(_hx_pos_2d60ee47d2aef9ed_187_membersOf,"hxscript.error.Hint","membersOf",0x01117ce2,"hxscript.error.Hint.membersOf","hxscript/error/Hint.hx",187,0x96851fbc)
HX_LOCAL_STACK_FRAME(_hx_pos_2d60ee47d2aef9ed_214_matching,"hxscript.error.Hint","matching",0x4b05b26b,"hxscript.error.Hint.matching","hxscript/error/Hint.hx",214,0x96851fbc)
HX_LOCAL_STACK_FRAME(_hx_pos_2d60ee47d2aef9ed_264_nearest,"hxscript.error.Hint","nearest",0x1e135270,"hxscript.error.Hint.nearest","hxscript/error/Hint.hx",264,0x96851fbc)
HX_LOCAL_STACK_FRAME(_hx_pos_2d60ee47d2aef9ed_247_nearest,"hxscript.error.Hint","nearest",0x1e135270,"hxscript.error.Hint.nearest","hxscript/error/Hint.hx",247,0x96851fbc)
HX_LOCAL_STACK_FRAME(_hx_pos_2d60ee47d2aef9ed_289_editDistance,"hxscript.error.Hint","editDistance",0x8573380d,"hxscript.error.Hint.editDistance","hxscript/error/Hint.hx",289,0x96851fbc)
HX_LOCAL_STACK_FRAME(_hx_pos_2d60ee47d2aef9ed_337_typeName,"hxscript.error.Hint","typeName",0x3d940bd3,"hxscript.error.Hint.typeName","hxscript/error/Hint.hx",337,0x96851fbc)
HX_LOCAL_STACK_FRAME(_hx_pos_2d60ee47d2aef9ed_369_membersOfValue,"hxscript.error.Hint","membersOfValue",0xe39a7f2f,"hxscript.error.Hint.membersOfValue","hxscript/error/Hint.hx",369,0x96851fbc)
HX_LOCAL_STACK_FRAME(_hx_pos_2d60ee47d2aef9ed_411_quoted,"hxscript.error.Hint","quoted",0x3cebdfd6,"hxscript.error.Hint.quoted","hxscript/error/Hint.hx",411,0x96851fbc)
HX_LOCAL_STACK_FRAME(_hx_pos_2d60ee47d2aef9ed_12_boot,"hxscript.error.Hint","boot",0x8e612ae0,"hxscript.error.Hint.boot","hxscript/error/Hint.hx",12,0x96851fbc)
HX_LOCAL_STACK_FRAME(_hx_pos_2d60ee47d2aef9ed_16_boot,"hxscript.error.Hint","boot",0x8e612ae0,"hxscript.error.Hint.boot","hxscript/error/Hint.hx",16,0x96851fbc)
namespace hxscript{
namespace error{

void Hint_obj::__construct() { }

Dynamic Hint_obj::__CreateEmpty() { return new Hint_obj; }

void *Hint_obj::_hx_vtable = 0;

Dynamic Hint_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Hint_obj > _hx_result = new Hint_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool Hint_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x3dc1d6ec;
}

int Hint_obj::suggestions;

 ::haxe::ds::StringMap Hint_obj::byName;

::String Hint_obj::forKind( ::hxscript::error::ErrorKind kind){
            	HX_STACKFRAME(&_hx_pos_2d60ee47d2aef9ed_26_forKind)
HXDLIN(  26)		switch((int)(kind->_hx_getIndex())){
            			case (int)0: {
HXLINE(  49)				return (HX_("An `import.hx` prelude may only hold `import` and `using`. Move anything else into a\n",58,4b,51,33) + HX_("module of its own.",d5,a6,5d,3b));
            			}
            			break;
            			case (int)3: {
HXLINE(  34)				return ::hxscript::error::Hint_obj::unknownField(kind->_hx_getObject(0),kind->_hx_getString(1));
            			}
            			break;
            			case (int)4: {
HXLINE(  31)				return ::hxscript::error::Hint_obj::missingType(kind->_hx_getString(0));
            			}
            			break;
            			case (int)11: {
HXLINE(  28)				return ::hxscript::error::Hint_obj::unknownName(kind->_hx_getString(0));
            			}
            			break;
            			case (int)14: {
HXLINE(  37)				return ((((HX_("`",60,00,00,00) + kind->_hx_getString(0)) + HX_("` exists but is not visible from a script. A `private` member is only reachable from\n",cf,6a,9a,7a)) + HX_("inside the type that declares it; expose a public accessor, or set Config.strictAccess\n",f4,16,4c,d8)) + HX_("to false if this host wants scripts to reach private members.",d8,44,53,63));
            			}
            			break;
            			case (int)15: {
HXLINE(  46)				return ::hxscript::error::Hint_obj::custom(kind->_hx_getString(0));
            			}
            			break;
            			case (int)16: {
HXLINE(  42)				return (((HX_("The object `",6e,fe,e5,ab) + kind->_hx_getString(0)) + HX_("` was asked of is null. Check it before using its fields, or use `?.`, which\n",5e,65,2f,8a)) + HX_("answers null instead.",fa,25,f8,7f));
            			}
            			break;
            			default:{
HXLINE(  53)				return null();
            			}
            		}
HXLINE(  26)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Hint_obj,forKind,return )

::String Hint_obj::unknownName(::String name){
            	HX_STACKFRAME(&_hx_pos_2d60ee47d2aef9ed_63_unknownName)
HXLINE(  67)		::Array< ::String > paths = ::hxscript::error::Hint_obj::matching(name);
HXLINE(  69)		if ((paths->length > 0)) {
HXLINE(  70)			::Array< ::String > lines = ::Array_obj< ::String >::__new(1)->init(0,((HX_("`",60,00,00,00) + name) + HX_("` is in this build but is not in scope here. Either import it in the script:",a6,46,50,6a)));
HXLINE(  74)			{
HXLINE(  74)				int _g = 0;
HXDLIN(  74)				::Array< ::String > _g1 = paths->slice(0,::hxscript::error::Hint_obj::suggestions);
HXDLIN(  74)				while((_g < _g1->length)){
HXLINE(  74)					::String path = _g1->__get(_g);
HXDLIN(  74)					_g = (_g + 1);
HXLINE(  75)					lines->push(((HX_("    import ",1b,5f,62,13) + path) + HX_(";",3b,00,00,00)));
            				}
            			}
HXLINE(  82)			lines->push((((HX_("or, so no script has to, have the host call",87,2d,49,a1) + HX_(" hxscript.setup.Boot.importGlobals(['",e1,66,a2,95)) + paths->__get(0)) + HX_("']).",bb,07,0e,1a)));
HXLINE(  86)			return lines->join(HX_("\n",0a,00,00,00));
            		}
HXLINE(  89)		::Array< ::String > _g2 = ::Array_obj< ::String >::__new(0);
HXDLIN(  89)		{
HXLINE(  89)			int _g3 = 0;
HXDLIN(  89)			::Array< ::Dynamic> _g4 = ( (::Array< ::Dynamic>)(::hxscript::types::TypeCollection_obj::main->types->__Field(HX_("all",21,f9,49,00),::hx::paccDynamic)) );
HXDLIN(  89)			while((_g3 < _g4->length)){
HXLINE(  89)				 ::Dynamic info = _g4->__get(_g3);
HXDLIN(  89)				_g3 = (_g3 + 1);
HXDLIN(  89)				_g2->push( ::Dynamic(info->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)));
            			}
            		}
HXDLIN(  89)		::Array< ::String > _hx_near = ::hxscript::error::Hint_obj::nearest(name,_g2);
HXLINE(  90)		if ((_hx_near->length > 0)) {
HXLINE(  91)			return ((((HX_("No type or variable named `",2b,5b,7f,eb) + name) + HX_("`. Did you mean ",27,6b,35,ff)) + ::hxscript::error::Hint_obj::quoted(_hx_near)) + HX_("?",3f,00,00,00));
            		}
HXLINE(  93)		return (((((HX_("Nothing named `",06,09,0b,4c) + name) + HX_("` is in this build.\n",ad,43,c7,21)) + HX_("If it should be, its package was never force-compiled: a script reaches library types by\n",ba,57,2b,8d)) + HX_("name, so dead code elimination has no reason to keep what the host itself never touched.\n",ba,9c,20,6a)) + HX_("Add the library to hxscript.setup.Presets, or name the module in a record's `types`.",67,5f,2e,18));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Hint_obj,unknownName,return )

::String Hint_obj::missingType(::String path){
            	HX_STACKFRAME(&_hx_pos_2d60ee47d2aef9ed_106_missingType)
HXLINE( 110)		::String name = ( (::String)(path.split(HX_(".",2e,00,00,00))->pop()) );
HXLINE( 111)		::Array< ::String > paths = ::hxscript::error::Hint_obj::matching(name);
HXLINE( 113)		bool _hx_tmp;
HXDLIN( 113)		if ((paths->length > 0)) {
HXLINE( 113)			_hx_tmp = (paths->indexOf(path,null()) < 0);
            		}
            		else {
HXLINE( 113)			_hx_tmp = false;
            		}
HXDLIN( 113)		if (_hx_tmp) {
HXLINE( 114)			return ((((HX_("`",60,00,00,00) + path) + HX_("` is not in this build, but ",b7,d3,f2,0e)) + ::hxscript::error::Hint_obj::quoted(paths->slice(0,::hxscript::error::Hint_obj::suggestions))) + HX_(" is. Check the package.",ab,b3,2e,49));
            		}
HXLINE( 118)		return ((((HX_("`",60,00,00,00) + path) + HX_("` is not in this build.\n",a0,63,2e,f5)) + HX_("Either its package was never force-compiled, or an ignore list kept its module out.\n",87,f8,94,9c)) + HX_("Build with -D hxscript_verbose to see what the setup included.",75,eb,55,3d));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Hint_obj,missingType,return )

::String Hint_obj::unknownField( ::Dynamic o,::String field){
            	HX_STACKFRAME(&_hx_pos_2d60ee47d2aef9ed_135_unknownField)
HXLINE( 136)		if (::hx::IsNull( o )) {
HXLINE( 137)			return ((HX_("The value is null, so there is no `",6a,ff,1c,49) + field) + HX_("` on it. The error is wherever it was last assigned.",0f,cf,50,5b));
            		}
HXLINE( 139)		::String owner = ::hxscript::error::Hint_obj::typeName(o);
HXLINE( 140)		::Array< ::String > _hx_near = ::hxscript::error::Hint_obj::nearest(field,::hxscript::error::Hint_obj::membersOfValue(o));
HXLINE( 142)		if ((_hx_near->length > 0)) {
HXLINE( 143)			return ((((((HX_("`",60,00,00,00) + owner) + HX_("` has no `",07,4d,21,29)) + field) + HX_("`. Did you mean ",27,6b,35,ff)) + ::hxscript::error::Hint_obj::quoted(_hx_near)) + HX_("?",3f,00,00,00));
            		}
HXLINE( 145)		return (((((((HX_("`",60,00,00,00) + owner) + HX_("` has no `",07,4d,21,29)) + field) + HX_("`.\n",7c,00,49,00)) + HX_("If the library does declare it, it is either `inline`, which leaves no runtime member to\n",5f,c2,99,43)) + HX_("find, or dead code elimination removed it. -dce no keeps it; a Config.callShims entry\n",f0,10,fc,ba)) + ((((HX_("keyed `",7e,cf,0e,b2) + owner) + HX_(".",2e,00,00,00)) + field) + HX_("` emulates it.",e3,0d,98,9a)));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(Hint_obj,unknownField,return )

::String Hint_obj::custom(::String message){
            	HX_STACKFRAME(&_hx_pos_2d60ee47d2aef9ed_157_custom)
HXLINE( 158)		if (!(::StringTools_obj::startsWith(message,HX_("Cannot call ",05,3d,3b,fe)))) {
HXLINE( 159)			return null();
            		}
HXLINE( 161)		::String target = ::StringTools_obj::trim(message.substr(HX_("Cannot call ",05,3d,3b,fe).length,null()));
HXLINE( 163)		int at = target.lastIndexOf(HX_(".",2e,00,00,00),null());
HXLINE( 164)		if ((at < 0)) {
HXLINE( 165)			return null();
            		}
HXLINE( 167)		::String owner = target.substr(0,at);
HXLINE( 168)		::String field = target.substr((at + 1),null());
HXLINE( 170)		::Array< ::String > _hx_near = ::hxscript::error::Hint_obj::nearest(field,::hxscript::error::Hint_obj::membersOf(owner));
HXLINE( 171)		if ((_hx_near->length > 0)) {
HXLINE( 172)			return ((((((HX_("`",60,00,00,00) + owner) + HX_("` has no `",07,4d,21,29)) + field) + HX_("`. Did you mean ",27,6b,35,ff)) + ::hxscript::error::Hint_obj::quoted(_hx_near)) + HX_("?",3f,00,00,00));
            		}
HXLINE( 174)		return ((((((HX_("`",60,00,00,00) + target) + HX_("` reflected to nothing, which usually means it has no runtime form rather than\n",03,da,e1,2f)) + HX_("that it is missing. A method declared `inline` is substituted at every compiled call site\n",75,8d,92,b3)) + HX_("and never becomes a method, so there is nothing for a script to call.\n",6e,16,c3,25)) + ((HX_("Register an emulation with Config.callShims keyed `",88,fd,67,df) + target) + HX_("`, or build with -dce no if the\n",25,84,7c,72))) + HX_("member only lost its body to dead code elimination.",6d,78,1b,e3));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Hint_obj,custom,return )

::Array< ::String > Hint_obj::membersOf(::String owner){
            	HX_STACKFRAME(&_hx_pos_2d60ee47d2aef9ed_187_membersOf)
HXLINE( 188)		::hx::Class cls;
HXDLIN( 188)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 188)			cls = ::Type_obj::resolveClass(owner);
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 188)				cls = null();
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 189)		if (::hx::IsNull( cls )) {
HXLINE( 190)			return ::Array_obj< ::String >::__new(0);
            		}
HXLINE( 192)		::Array< ::String > out = ::Array_obj< ::String >::__new(0);
HXLINE( 194)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 195)			int _g1 = 0;
HXDLIN( 195)			::Array< ::String > _g2 = ::Type_obj::getInstanceFields(cls);
HXDLIN( 195)			while((_g1 < _g2->length)){
HXLINE( 195)				::String name = _g2->__get(_g1);
HXDLIN( 195)				_g1 = (_g1 + 1);
HXLINE( 196)				out->push(name);
            			}
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g3 = _hx_e;
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 199)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 200)			int _g4 = 0;
HXDLIN( 200)			::Array< ::String > _g5 = ::Type_obj::getClassFields(cls);
HXDLIN( 200)			while((_g4 < _g5->length)){
HXLINE( 200)				::String name1 = _g5->__get(_g4);
HXDLIN( 200)				_g4 = (_g4 + 1);
HXLINE( 201)				if ((out->indexOf(name1,null()) < 0)) {
HXLINE( 202)					out->push(name1);
            				}
            			}
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g6 = _hx_e;
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 205)		return out;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Hint_obj,membersOf,return )

::Array< ::String > Hint_obj::matching(::String name){
            	HX_GC_STACKFRAME(&_hx_pos_2d60ee47d2aef9ed_214_matching)
HXLINE( 218)		if (::hx::IsNull( ::hxscript::error::Hint_obj::byName )) {
HXLINE( 219)			::hxscript::error::Hint_obj::byName =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE( 221)			{
HXLINE( 221)				int _g = 0;
HXDLIN( 221)				::Array< ::Dynamic> _g1 = ( (::Array< ::Dynamic>)(::hxscript::types::TypeCollection_obj::main->types->__Field(HX_("all",21,f9,49,00),::hx::paccDynamic)) );
HXDLIN( 221)				while((_g < _g1->length)){
HXLINE( 221)					 ::Dynamic info = _g1->__get(_g);
HXDLIN( 221)					_g = (_g + 1);
HXLINE( 222)					::String path = ::hxscript::types::TypeCollection_obj::compilePath(info);
HXLINE( 223)					::Array< ::String > known = ( (::Array< ::String >)(::hxscript::error::Hint_obj::byName->get( ::Dynamic(info->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)))) );
HXLINE( 225)					if (::hx::IsNull( known )) {
HXLINE( 226)						::hxscript::error::Hint_obj::byName->set(( (::String)(info->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) ),::Array_obj< ::String >::__new(1)->init(0,path));
            					}
            					else {
HXLINE( 227)						if ((known->indexOf(path,null()) < 0)) {
HXLINE( 228)							known->push(path);
            						}
            					}
            				}
            			}
            		}
HXLINE( 232)		::Array< ::String > found = ( (::Array< ::String >)(::hxscript::error::Hint_obj::byName->get(name)) );
HXLINE( 233)		if (::hx::IsNull( found )) {
HXLINE( 233)			return ::Array_obj< ::String >::__new(0);
            		}
            		else {
HXLINE( 233)			return found;
            		}
HXDLIN( 233)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Hint_obj,matching,return )

::Array< ::String > Hint_obj::nearest(::String name,::Array< ::String > candidates){
            		HX_BEGIN_LOCAL_FUNC_S0(::hx::LocalFunc,_hx_Closure_0) HXARGC(2)
            		int _hx_run( ::Dynamic a, ::Dynamic b){
            			HX_STACKFRAME(&_hx_pos_2d60ee47d2aef9ed_264_nearest)
HXLINE( 264)			return (( (int)(a->__Field(HX_("distance",35,93,f9,6b),::hx::paccDynamic)) ) - ( (int)(b->__Field(HX_("distance",35,93,f9,6b),::hx::paccDynamic)) ));
            		}
            		HX_END_LOCAL_FUNC2(return)

            	HX_STACKFRAME(&_hx_pos_2d60ee47d2aef9ed_247_nearest)
HXLINE( 248)		int limit = ::Std_obj::_hx_int(::Math_obj::max(( (Float)(1) ),::Math_obj::min(( (Float)(3) ),(( (Float)(name.length) ) / ( (Float)(3) )))));
HXLINE( 249)		::Array< ::Dynamic> scored = ::Array_obj< ::Dynamic>::__new(0);
HXLINE( 251)		::String lower = name.toLowerCase();
HXLINE( 253)		{
HXLINE( 253)			int _g = 0;
HXDLIN( 253)			while((_g < candidates->length)){
HXLINE( 253)				::String candidate = candidates->__get(_g);
HXDLIN( 253)				_g = (_g + 1);
HXLINE( 254)				if ((candidate == name)) {
HXLINE( 255)					continue;
            				}
HXLINE( 257)				int distance;
HXDLIN( 257)				if ((candidate.toLowerCase() == lower)) {
HXLINE( 257)					distance = 1;
            				}
            				else {
HXLINE( 257)					distance = ::hxscript::error::Hint_obj::editDistance(lower,candidate.toLowerCase(),limit);
            				}
HXLINE( 260)				if ((distance <= limit)) {
HXLINE( 261)					scored->push( ::Dynamic(::hx::Anon_obj::Create(2)
            						->setFixed(0,HX_("name",4b,72,ff,48),candidate)
            						->setFixed(1,HX_("distance",35,93,f9,6b),distance)));
            				}
            			}
            		}
HXLINE( 264)		scored->sort( ::Dynamic(new _hx_Closure_0()));
HXLINE( 266)		::Array< ::String > out = ::Array_obj< ::String >::__new(0);
HXLINE( 267)		{
HXLINE( 267)			int _g1 = 0;
HXDLIN( 267)			while((_g1 < scored->length)){
HXLINE( 267)				 ::Dynamic item = scored->__get(_g1);
HXDLIN( 267)				_g1 = (_g1 + 1);
HXLINE( 268)				if ((out->length >= ::hxscript::error::Hint_obj::suggestions)) {
HXLINE( 269)					goto _hx_goto_13;
            				}
HXLINE( 271)				if ((out->indexOf( ::Dynamic(item->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)),null()) < 0)) {
HXLINE( 272)					out->push( ::Dynamic(item->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)));
            				}
            			}
            			_hx_goto_13:;
            		}
HXLINE( 275)		return out;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(Hint_obj,nearest,return )

int Hint_obj::editDistance(::String a,::String b,int limit){
            	HX_STACKFRAME(&_hx_pos_2d60ee47d2aef9ed_289_editDistance)
HXLINE( 290)		int over = (limit + 1);
HXLINE( 292)		bool _hx_tmp;
HXDLIN( 292)		if (((a.length - b.length) <= limit)) {
HXLINE( 292)			_hx_tmp = ((b.length - a.length) > limit);
            		}
            		else {
HXLINE( 292)			_hx_tmp = true;
            		}
HXDLIN( 292)		if (_hx_tmp) {
HXLINE( 293)			return over;
            		}
HXLINE( 295)		::Array< int > _g = ::Array_obj< int >::__new(0);
HXDLIN( 295)		{
HXLINE( 295)			int _g1 = 0;
HXDLIN( 295)			int _g2 = (b.length + 1);
HXDLIN( 295)			while((_g1 < _g2)){
HXLINE( 295)				_g1 = (_g1 + 1);
HXDLIN( 295)				_g->push((_g1 - 1));
            			}
            		}
HXDLIN( 295)		::Array< int > previous = _g;
HXLINE( 296)		::Array< int > _g3 = ::Array_obj< int >::__new(0);
HXDLIN( 296)		{
HXLINE( 296)			int _g4 = 0;
HXDLIN( 296)			int _g5 = (b.length + 1);
HXDLIN( 296)			while((_g4 < _g5)){
HXLINE( 296)				_g4 = (_g4 + 1);
HXDLIN( 296)				_g3->push(0);
            			}
            		}
HXDLIN( 296)		::Array< int > current = _g3;
HXLINE( 298)		{
HXLINE( 298)			int _g6 = 0;
HXDLIN( 298)			int _g7 = a.length;
HXDLIN( 298)			while((_g6 < _g7)){
HXLINE( 298)				_g6 = (_g6 + 1);
HXDLIN( 298)				int i = (_g6 - 1);
HXLINE( 299)				current[0] = (i + 1);
HXLINE( 300)				int best = current->__get(0);
HXLINE( 302)				{
HXLINE( 302)					int _g8 = 0;
HXDLIN( 302)					int _g9 = b.length;
HXDLIN( 302)					while((_g8 < _g9)){
HXLINE( 302)						_g8 = (_g8 + 1);
HXDLIN( 302)						int j = (_g8 - 1);
HXLINE( 303)						int cost;
HXDLIN( 303)						 ::Dynamic cost1 = a.charCodeAt(i);
HXDLIN( 303)						if (::hx::IsEq( cost1,b.charCodeAt(j) )) {
HXLINE( 303)							cost = 0;
            						}
            						else {
HXLINE( 303)							cost = 1;
            						}
HXLINE( 305)						int value = (previous->__get(j) + cost);
HXLINE( 306)						int up = (previous->__get((j + 1)) + 1);
HXLINE( 307)						int left = (current->__get(j) + 1);
HXLINE( 309)						if ((up < value)) {
HXLINE( 310)							value = up;
            						}
HXLINE( 311)						if ((left < value)) {
HXLINE( 312)							value = left;
            						}
HXLINE( 314)						current[(j + 1)] = value;
HXLINE( 316)						if ((value < best)) {
HXLINE( 317)							best = value;
            						}
            					}
            				}
HXLINE( 320)				if ((best > limit)) {
HXLINE( 321)					return over;
            				}
HXLINE( 323)				::Array< int > swap = previous;
HXLINE( 324)				previous = current;
HXLINE( 325)				current = swap;
            			}
            		}
HXLINE( 328)		if ((previous->__get(b.length) > limit)) {
HXLINE( 328)			return over;
            		}
            		else {
HXLINE( 328)			return previous->__get(b.length);
            		}
HXDLIN( 328)		return 0;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(Hint_obj,editDistance,return )

::String Hint_obj::typeName( ::Dynamic o){
            	HX_STACKFRAME(&_hx_pos_2d60ee47d2aef9ed_337_typeName)
HXLINE( 338)		if (::hx::IsNull( o )) {
HXLINE( 339)			return HX_("null",87,9e,0e,49);
            		}
HXLINE( 341)		 ::Dynamic base;
HXDLIN( 341)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 341)			base = ::Reflect_obj::getProperty(o,HX_("__base",31,4b,09,f0));
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 341)				base = null();
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 342)		bool _hx_tmp;
HXDLIN( 342)		if (::hx::IsNotNull( base )) {
HXLINE( 342)			_hx_tmp = ::Std_obj::isOfType(base,::hx::ClassOf< ::hxscript::types::ScriptedClass >());
            		}
            		else {
HXLINE( 342)			_hx_tmp = false;
            		}
HXDLIN( 342)		if (_hx_tmp) {
HXLINE( 343)			 ::hxscript::types::ScriptedClass owner = ( ( ::hxscript::types::ScriptedClass)(base) );
HXLINE( 344)			if (::hx::IsNotNull( owner->path )) {
HXLINE( 345)				return owner->path;
            			}
            		}
HXLINE( 348)		::hx::Class cls = ::Type_obj::getClass(o);
HXLINE( 349)		if (::hx::IsNotNull( cls )) {
HXLINE( 350)			return ::Type_obj::getClassName(cls);
            		}
HXLINE( 352)		 ::ValueType _g1 = ::Type_obj::_hx_typeof(o);
HXDLIN( 352)		switch((int)(_g1->_hx_getIndex())){
            			case (int)1: {
HXLINE( 353)				return HX_("Int",cf,c4,37,00);
            			}
            			break;
            			case (int)2: {
HXLINE( 354)				return HX_("Float",7c,35,c4,95);
            			}
            			break;
            			case (int)3: {
HXLINE( 355)				return HX_("Bool",4a,b0,f4,2b);
            			}
            			break;
            			case (int)4: {
HXLINE( 357)				return HX_("an anonymous object",a5,ea,ff,c2);
            			}
            			break;
            			case (int)5: {
HXLINE( 356)				return HX_("a function",b7,36,b7,4e);
            			}
            			break;
            			case (int)7: {
HXLINE( 358)				return ::Type_obj::getEnumName(_g1->_hx_getObject(0).StaticCast< ::hx::Class >());
            			}
            			break;
            			default:{
HXLINE( 359)				return HX_("Dynamic",5f,c7,66,03);
            			}
            		}
HXLINE( 352)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Hint_obj,typeName,return )

::Array< ::String > Hint_obj::membersOfValue( ::Dynamic o){
            	HX_STACKFRAME(&_hx_pos_2d60ee47d2aef9ed_369_membersOfValue)
HXLINE( 370)		::Array< ::String > out = ::Array_obj< ::String >::__new(0);
HXLINE( 372)		if (::hx::IsNull( o )) {
HXLINE( 373)			return out;
            		}
HXLINE( 375)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 376)			int _g = 0;
HXDLIN( 376)			::Array< ::String > _g1;
HXDLIN( 376)			if (::Std_obj::isOfType(o,::hx::ClassOf< ::hxscript::proxy::ICustomReflection >())) {
HXLINE( 376)				_g1 = ::hxscript::proxy::ICustomReflection_obj::reflectListFields( ::hx::interface_check(o,0xd5a48052));
            			}
            			else {
HXLINE( 376)				_g1 = ::Reflect_obj::fields(o);
            			}
HXDLIN( 376)			while((_g < _g1->length)){
HXLINE( 376)				::String name = _g1->__get(_g);
HXDLIN( 376)				_g = (_g + 1);
HXLINE( 377)				if ((out->indexOf(name,null()) < 0)) {
HXLINE( 378)					out->push(name);
            				}
            			}
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g2 = _hx_e;
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 386)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 387)			 ::Dynamic declared;
HXDLIN( 387)			if (::Std_obj::isOfType(o,::hx::ClassOf< ::hxscript::proxy::ICustomClassType >())) {
HXLINE( 387)				declared = ::hxscript::proxy::ICustomClassType_obj::typeGetClass(o);
            			}
            			else {
HXLINE( 387)				::hx::Class t = ::Type_obj::getClass(o);
HXDLIN( 387)				if (::hx::IsNull( t )) {
HXLINE( 387)					declared = null();
            				}
            				else {
HXLINE( 387)					::hx::Class tmp = ::hxscript::Config_obj::typeProxy->get(::Type_obj::getClassName(t));
HXDLIN( 387)					::hx::Class declared1;
HXDLIN( 387)					if (::hx::IsNotNull( tmp )) {
HXLINE( 387)						declared1 = tmp;
            					}
            					else {
HXLINE( 387)						declared1 = t;
            					}
HXDLIN( 387)					declared = ::hxscript::ConfigUtil_obj::assertBlacklisted(declared1);
            				}
            			}
HXLINE( 389)			if (::Std_obj::isOfType(declared,::hx::ClassOf< ::hxscript::types::ScriptedClass >())) {
HXLINE( 390)				int _g3 = 0;
HXDLIN( 390)				::Array< ::String > _g4 = ::hx::TCast<  ::hxscript::types::ScriptedClass >::cast(declared)->typeGetInstanceFields();
HXDLIN( 390)				while((_g3 < _g4->length)){
HXLINE( 390)					::String name1 = _g4->__get(_g3);
HXDLIN( 390)					_g3 = (_g3 + 1);
HXLINE( 391)					if ((out->indexOf(name1,null()) < 0)) {
HXLINE( 392)						out->push(name1);
            					}
            				}
            			}
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g5 = _hx_e;
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 396)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 397)			::hx::Class cls = ::Type_obj::getClass(o);
HXLINE( 398)			if (::hx::IsNotNull( cls )) {
HXLINE( 399)				int _g6 = 0;
HXDLIN( 399)				::Array< ::String > _g7 = ::Type_obj::getInstanceFields(cls);
HXDLIN( 399)				while((_g6 < _g7->length)){
HXLINE( 399)					::String name2 = _g7->__get(_g6);
HXDLIN( 399)					_g6 = (_g6 + 1);
HXLINE( 400)					if ((out->indexOf(name2,null()) < 0)) {
HXLINE( 401)						out->push(name2);
            					}
            				}
            			}
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g8 = _hx_e;
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 404)		return out;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Hint_obj,membersOfValue,return )

::String Hint_obj::quoted(::Array< ::String > names){
            	HX_STACKFRAME(&_hx_pos_2d60ee47d2aef9ed_411_quoted)
HXLINE( 412)		::Array< ::String > _g = ::Array_obj< ::String >::__new(0);
HXDLIN( 412)		{
HXLINE( 412)			int _g1 = 0;
HXDLIN( 412)			while((_g1 < names->length)){
HXLINE( 412)				::String name = names->__get(_g1);
HXDLIN( 412)				_g1 = (_g1 + 1);
HXDLIN( 412)				_g->push(((HX_("`",60,00,00,00) + name) + HX_("`",60,00,00,00)));
            			}
            		}
HXLINE( 414)		if ((_g->length <= 1)) {
HXLINE( 415)			if ((_g->length == 0)) {
HXLINE( 415)				return HX_("",00,00,00,00);
            			}
            			else {
HXLINE( 415)				return _g->__get(0);
            			}
            		}
HXLINE( 417)		::String _hx_tmp = (_g->slice(0,(_g->length - 1))->join(HX_(", ",74,26,00,00)) + HX_(" or ",7d,71,7b,15));
HXDLIN( 417)		return (_hx_tmp + _g->__get((_g->length - 1)));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Hint_obj,quoted,return )


Hint_obj::Hint_obj()
{
}

bool Hint_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"byName") ) { outValue = ( byName ); return true; }
		if (HX_FIELD_EQ(inName,"custom") ) { outValue = custom_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"quoted") ) { outValue = quoted_dyn(); return true; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"forKind") ) { outValue = forKind_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"nearest") ) { outValue = nearest_dyn(); return true; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"matching") ) { outValue = matching_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"typeName") ) { outValue = typeName_dyn(); return true; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"membersOf") ) { outValue = membersOf_dyn(); return true; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"suggestions") ) { outValue = ( suggestions ); return true; }
		if (HX_FIELD_EQ(inName,"unknownName") ) { outValue = unknownName_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"missingType") ) { outValue = missingType_dyn(); return true; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"unknownField") ) { outValue = unknownField_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"editDistance") ) { outValue = editDistance_dyn(); return true; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"membersOfValue") ) { outValue = membersOfValue_dyn(); return true; }
	}
	return false;
}

bool Hint_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"byName") ) { byName=ioValue.Cast<  ::haxe::ds::StringMap >(); return true; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"suggestions") ) { suggestions=ioValue.Cast< int >(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *Hint_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo Hint_obj_sStaticStorageInfo[] = {
	{::hx::fsInt,(void *) &Hint_obj::suggestions,HX_("suggestions",ef,c5,99,1b)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(void *) &Hint_obj::byName,HX_("byName",c2,2b,4e,0e)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static void Hint_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(Hint_obj::suggestions,"suggestions");
	HX_MARK_MEMBER_NAME(Hint_obj::byName,"byName");
};

#ifdef HXCPP_VISIT_ALLOCS
static void Hint_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(Hint_obj::suggestions,"suggestions");
	HX_VISIT_MEMBER_NAME(Hint_obj::byName,"byName");
};

#endif

::hx::Class Hint_obj::__mClass;

static ::String Hint_obj_sStaticFields[] = {
	HX_("suggestions",ef,c5,99,1b),
	HX_("byName",c2,2b,4e,0e),
	HX_("forKind",fd,8c,bb,c8),
	HX_("unknownName",f5,4e,6d,6a),
	HX_("missingType",40,89,11,c1),
	HX_("unknownField",d0,cc,46,1f),
	HX_("custom",b1,87,92,3f),
	HX_("membersOf",50,1a,78,b8),
	HX_("matching",bd,1c,3c,c3),
	HX_("nearest",5e,18,ca,65),
	HX_("editDistance",5f,33,02,01),
	HX_("typeName",25,76,ca,b5),
	HX_("membersOfValue",01,73,5c,9d),
	HX_("quoted",a8,b1,ec,d5),
	::String(null())
};

void Hint_obj::__register()
{
	Hint_obj _hx_dummy;
	Hint_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.error.Hint",80,38,8c,bd);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &Hint_obj::__GetStatic;
	__mClass->mSetStaticField = &Hint_obj::__SetStatic;
	__mClass->mMarkFunc = Hint_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(Hint_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< Hint_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = Hint_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Hint_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Hint_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void Hint_obj::__boot()
{
{
            	HX_STACKFRAME(&_hx_pos_2d60ee47d2aef9ed_12_boot)
HXDLIN(  12)		suggestions = 3;
            	}
{
            	HX_STACKFRAME(&_hx_pos_2d60ee47d2aef9ed_16_boot)
HXDLIN(  16)		byName = null();
            	}
}

} // end namespace hxscript
} // end namespace error
