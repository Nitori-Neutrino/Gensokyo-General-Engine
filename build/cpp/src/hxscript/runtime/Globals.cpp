// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_Std
#include <Std.h>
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
#ifndef INCLUDED_hxscript_macro_Slots
#include <hxscript/macro/Slots.h>
#endif
#ifndef INCLUDED_hxscript_runtime_Bindings
#include <hxscript/runtime/Bindings.h>
#endif
#ifndef INCLUDED_hxscript_runtime_GlobalSlots
#include <hxscript/runtime/GlobalSlots.h>
#endif
#ifndef INCLUDED_hxscript_runtime_Globals
#include <hxscript/runtime/Globals.h>
#endif
#ifndef INCLUDED_hxscript_runtime_Interp
#include <hxscript/runtime/Interp.h>
#endif
#ifndef INCLUDED_hxscript_runtime_Raise
#include <hxscript/runtime/Raise.h>
#endif
#ifndef INCLUDED_hxscript_runtime_Site
#include <hxscript/runtime/Site.h>
#endif
#ifndef INCLUDED_hxscript_types_AbstractValue
#include <hxscript/types/AbstractValue.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_47c21c0ed1723352_72_reserve,"hxscript.runtime.Globals","reserve",0xcb455975,"hxscript.runtime.Globals.reserve","hxscript/runtime/Globals.hx",72,0x662ec9f9)
HX_LOCAL_STACK_FRAME(_hx_pos_47c21c0ed1723352_107_claim,"hxscript.runtime.Globals","claim",0xbb69da75,"hxscript.runtime.Globals.claim","hxscript/runtime/Globals.hx",107,0x662ec9f9)
HX_LOCAL_STACK_FRAME(_hx_pos_47c21c0ed1723352_136_put,"hxscript.runtime.Globals","put",0x5aa3ed88,"hxscript.runtime.Globals.put","hxscript/runtime/Globals.hx",136,0x662ec9f9)
HX_LOCAL_STACK_FRAME(_hx_pos_47c21c0ed1723352_166_refill,"hxscript.runtime.Globals","refill",0x3c0fb69d,"hxscript.runtime.Globals.refill","hxscript/runtime/Globals.hx",166,0x662ec9f9)
HX_LOCAL_STACK_FRAME(_hx_pos_47c21c0ed1723352_196_poolName,"hxscript.runtime.Globals","poolName",0x955fb3ee,"hxscript.runtime.Globals.poolName","hxscript/runtime/Globals.hx",196,0x662ec9f9)
HX_LOCAL_STACK_FRAME(_hx_pos_47c21c0ed1723352_215_wrote,"hxscript.runtime.Globals","wrote",0x436f655e,"hxscript.runtime.Globals.wrote","hxscript/runtime/Globals.hx",215,0x662ec9f9)
HX_LOCAL_STACK_FRAME(_hx_pos_47c21c0ed1723352_243_bind,"hxscript.runtime.Globals","bind",0xeb81cce4,"hxscript.runtime.Globals.bind","hxscript/runtime/Globals.hx",243,0x662ec9f9)
HX_LOCAL_STACK_FRAME(_hx_pos_47c21c0ed1723352_264_reset,"hxscript.runtime.Globals","reset",0x59d9b4c8,"hxscript.runtime.Globals.reset","hxscript/runtime/Globals.hx",264,0x662ec9f9)
HX_LOCAL_STACK_FRAME(_hx_pos_47c21c0ed1723352_272_siteAt,"hxscript.runtime.Globals","siteAt",0xf9433341,"hxscript.runtime.Globals.siteAt","hxscript/runtime/Globals.hx",272,0x662ec9f9)
HX_LOCAL_STACK_FRAME(_hx_pos_47c21c0ed1723352_291_get,"hxscript.runtime.Globals","get",0x5a9d0b4f,"hxscript.runtime.Globals.get","hxscript/runtime/Globals.hx",291,0x662ec9f9)
HX_LOCAL_STACK_FRAME(_hx_pos_47c21c0ed1723352_301_getInt,"hxscript.runtime.Globals","getInt",0xdf4b74e0,"hxscript.runtime.Globals.getInt","hxscript/runtime/Globals.hx",301,0x662ec9f9)
HX_LOCAL_STACK_FRAME(_hx_pos_47c21c0ed1723352_315_getFloat,"hxscript.runtime.Globals","getFloat",0x2530cbcd,"hxscript.runtime.Globals.getFloat","hxscript/runtime/Globals.hx",315,0x662ec9f9)
HX_LOCAL_STACK_FRAME(_hx_pos_47c21c0ed1723352_329_getBool,"hxscript.runtime.Globals","getBool",0x7e1b0f19,"hxscript.runtime.Globals.getBool","hxscript/runtime/Globals.hx",329,0x662ec9f9)
HX_LOCAL_STACK_FRAME(_hx_pos_47c21c0ed1723352_343_getString,"hxscript.runtime.Globals","getString",0x355b8d80,"hxscript.runtime.Globals.getString","hxscript/runtime/Globals.hx",343,0x662ec9f9)
HX_LOCAL_STACK_FRAME(_hx_pos_47c21c0ed1723352_359_set,"hxscript.runtime.Globals","set",0x5aa6265b,"hxscript.runtime.Globals.set","hxscript/runtime/Globals.hx",359,0x662ec9f9)
HX_LOCAL_STACK_FRAME(_hx_pos_47c21c0ed1723352_365_setInt,"hxscript.runtime.Globals","setInt",0xab93c954,"hxscript.runtime.Globals.setInt","hxscript/runtime/Globals.hx",365,0x662ec9f9)
HX_LOCAL_STACK_FRAME(_hx_pos_47c21c0ed1723352_371_setFloat,"hxscript.runtime.Globals","setFloat",0xd38e2541,"hxscript.runtime.Globals.setFloat","hxscript/runtime/Globals.hx",371,0x662ec9f9)
HX_LOCAL_STACK_FRAME(_hx_pos_47c21c0ed1723352_377_setBool,"hxscript.runtime.Globals","setBool",0x711ca025,"hxscript.runtime.Globals.setBool","hxscript/runtime/Globals.hx",377,0x662ec9f9)
HX_LOCAL_STACK_FRAME(_hx_pos_47c21c0ed1723352_383_setString,"hxscript.runtime.Globals","setString",0x18ac798c,"hxscript.runtime.Globals.setString","hxscript/runtime/Globals.hx",383,0x662ec9f9)
HX_LOCAL_STACK_FRAME(_hx_pos_47c21c0ed1723352_400_mismatch,"hxscript.runtime.Globals","mismatch",0x29b90af5,"hxscript.runtime.Globals.mismatch","hxscript/runtime/Globals.hx",400,0x662ec9f9)
HX_LOCAL_STACK_FRAME(_hx_pos_47c21c0ed1723352_414_typeNameOf,"hxscript.runtime.Globals","typeNameOf",0xc85b7d03,"hxscript.runtime.Globals.typeNameOf","hxscript/runtime/Globals.hx",414,0x662ec9f9)
HX_LOCAL_STACK_FRAME(_hx_pos_47c21c0ed1723352_53_boot,"hxscript.runtime.Globals","boot",0xeb865b59,"hxscript.runtime.Globals.boot","hxscript/runtime/Globals.hx",53,0x662ec9f9)
HX_LOCAL_STACK_FRAME(_hx_pos_47c21c0ed1723352_56_boot,"hxscript.runtime.Globals","boot",0xeb865b59,"hxscript.runtime.Globals.boot","hxscript/runtime/Globals.hx",56,0x662ec9f9)
HX_LOCAL_STACK_FRAME(_hx_pos_47c21c0ed1723352_59_boot,"hxscript.runtime.Globals","boot",0xeb865b59,"hxscript.runtime.Globals.boot","hxscript/runtime/Globals.hx",59,0x662ec9f9)
HX_LOCAL_STACK_FRAME(_hx_pos_47c21c0ed1723352_94_boot,"hxscript.runtime.Globals","boot",0xeb865b59,"hxscript.runtime.Globals.boot","hxscript/runtime/Globals.hx",94,0x662ec9f9)
HX_LOCAL_STACK_FRAME(_hx_pos_47c21c0ed1723352_97_boot,"hxscript.runtime.Globals","boot",0xeb865b59,"hxscript.runtime.Globals.boot","hxscript/runtime/Globals.hx",97,0x662ec9f9)
namespace hxscript{
namespace runtime{

void Globals_obj::__construct() { }

Dynamic Globals_obj::__CreateEmpty() { return new Globals_obj; }

void *Globals_obj::_hx_vtable = 0;

Dynamic Globals_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Globals_obj > _hx_result = new Globals_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool Globals_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x22b1deb7;
}

::Array< ::Dynamic> Globals_obj::sites;

 ::haxe::ds::StringMap Globals_obj::reserved;

 ::haxe::ds::StringMap Globals_obj::byKey;

int Globals_obj::reserve(::String key,::String name){
            	HX_GC_STACKFRAME(&_hx_pos_47c21c0ed1723352_72_reserve)
HXLINE(  73)		::String at = ((key + HX_(" ",20,00,00,00)) + name);
HXLINE(  74)		 ::Dynamic known = ::hxscript::runtime::Globals_obj::reserved->get(at);
HXLINE(  76)		if (::hx::IsNotNull( known )) {
HXLINE(  77)			return ( (int)(known) );
            		}
HXLINE(  79)		int index = ::hxscript::runtime::Globals_obj::sites->length;
HXLINE(  80)		::hxscript::runtime::Globals_obj::sites->push( ::hxscript::runtime::Site_obj::__alloc( HX_CTX ,null(),name,key,null(),null()));
HXLINE(  81)		::hxscript::runtime::Globals_obj::reserved->set(at,index);
HXLINE(  83)		::Array< int > mine = ( (::Array< int >)(::hxscript::runtime::Globals_obj::byKey->get(key)) );
HXLINE(  84)		if (::hx::IsNull( mine )) {
HXLINE(  85)			mine = ::Array_obj< int >::__new(0);
HXLINE(  86)			::hxscript::runtime::Globals_obj::byKey->set(key,mine);
            		}
HXLINE(  89)		mine->push(index);
HXLINE(  90)		return index;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(Globals_obj,reserve,return )

::Array< int > Globals_obj::taken;

 ::haxe::ds::StringMap Globals_obj::slotted;

::String Globals_obj::claim(int at,int kind){
            	HX_STACKFRAME(&_hx_pos_47c21c0ed1723352_107_claim)
HXLINE( 108)		 ::hxscript::runtime::Site site = ::hxscript::runtime::Globals_obj::sites->__get(at).StaticCast<  ::hxscript::runtime::Site >();
HXLINE( 110)		if ((site->kind >= 0)) {
HXLINE( 111)			return ::hxscript::macro::Slots_obj::nameOf(site->kind,site->slot);
            		}
HXLINE( 113)		if ((::hxscript::runtime::Globals_obj::taken->__get(kind) >= 256)) {
HXLINE( 114)			return null();
            		}
HXLINE( 116)		site->kind = kind;
HXLINE( 117)		site->slot = ::hxscript::runtime::Globals_obj::taken[kind]++;
HXLINE( 119)		::Array< int > mine = ( (::Array< int >)(::hxscript::runtime::Globals_obj::slotted->get(site->key)) );
HXLINE( 120)		if (::hx::IsNull( mine )) {
HXLINE( 121)			mine = ::Array_obj< int >::__new(0);
HXLINE( 122)			::hxscript::runtime::Globals_obj::slotted->set(site->key,mine);
            		}
HXLINE( 125)		mine->push(at);
HXLINE( 126)		return ::hxscript::macro::Slots_obj::nameOf(site->kind,site->slot);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(Globals_obj,claim,return )

bool Globals_obj::put( ::hxscript::runtime::Site site, ::Dynamic value){
            	HX_STACKFRAME(&_hx_pos_47c21c0ed1723352_136_put)
HXLINE( 137)		switch((int)(site->kind)){
            			case (int)0: {
HXLINE( 139)				if (!(::Std_obj::isOfType(value,::hx::ClassOf< int >()))) {
HXLINE( 140)					return false;
            				}
HXLINE( 141)				::hxscript::runtime::GlobalSlots_obj::fillInt(site->slot,( (int)(value) ));
            			}
            			break;
            			case (int)1: {
HXLINE( 143)				if (!(::Std_obj::isOfType(value,::hx::ClassOf< ::Float >()))) {
HXLINE( 144)					return false;
            				}
HXLINE( 145)				::hxscript::runtime::GlobalSlots_obj::fillFloat(site->slot,( (Float)(value) ));
            			}
            			break;
            			case (int)2: {
HXLINE( 147)				if (!(::Std_obj::isOfType(value,::hx::ClassOf< bool >()))) {
HXLINE( 148)					return false;
            				}
HXLINE( 149)				::hxscript::runtime::GlobalSlots_obj::fillBool(site->slot,( (bool)(value) ));
            			}
            			break;
            			case (int)3: {
HXLINE( 151)				bool _hx_tmp;
HXDLIN( 151)				if (::hx::IsNotNull( value )) {
HXLINE( 151)					_hx_tmp = !(::Std_obj::isOfType(value,::hx::ClassOf< ::String >()));
            				}
            				else {
HXLINE( 151)					_hx_tmp = false;
            				}
HXDLIN( 151)				if (_hx_tmp) {
HXLINE( 152)					return false;
            				}
HXLINE( 153)				::hxscript::runtime::GlobalSlots_obj::fillString(site->slot,( (::String)(value) ));
            			}
            			break;
            			default:{
HXLINE( 155)				return false;
            			}
            		}
HXLINE( 158)		return true;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(Globals_obj,put,return )

void Globals_obj::refill(::String key){
            	HX_STACKFRAME(&_hx_pos_47c21c0ed1723352_166_refill)
HXLINE( 167)		::Array< int > mine = ( (::Array< int >)(::hxscript::runtime::Globals_obj::slotted->get(key)) );
HXLINE( 168)		if (::hx::IsNull( mine )) {
HXLINE( 169)			return;
            		}
HXLINE( 171)		{
HXLINE( 171)			int _g = 0;
HXDLIN( 171)			while((_g < mine->length)){
HXLINE( 171)				int at = mine->__get(_g);
HXDLIN( 171)				_g = (_g + 1);
HXLINE( 172)				 ::hxscript::runtime::Site site = ::hxscript::runtime::Globals_obj::sites->__get(at).StaticCast<  ::hxscript::runtime::Site >();
HXLINE( 173)				if (::hx::IsNull( site->scope )) {
HXLINE( 174)					continue;
            				}
HXLINE( 181)				if (!(site->scope->isResolvable(site->name))) {
HXLINE( 182)					continue;
            				}
HXLINE( 184)				 ::Dynamic v;
HXDLIN( 184)				try {
            					HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 184)					v = site->scope->resolve(site->name);
            				} catch( ::Dynamic _hx_e) {
            					if (_hx_e.IsClass<  ::Dynamic >() ){
            						HX_STACK_BEGIN_CATCH
            						 ::Dynamic _g1 = _hx_e;
HXLINE( 184)						{
HXLINE( 184)							null();
            						}
HXDLIN( 184)						v = null();
            					}
            					else {
            						HX_STACK_DO_THROW(_hx_e);
            					}
            				}
HXDLIN( 184)				 ::Dynamic held;
HXDLIN( 184)				if (::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::types::AbstractValue >())) {
HXLINE( 184)					held = v->__Field(HX_("__a",41,69,48,00),::hx::paccDynamic);
            				}
            				else {
HXLINE( 184)					held = v;
            				}
HXLINE( 186)				if (!(::hxscript::runtime::Globals_obj::put(site,held))) {
HXLINE( 187)					::hxscript::runtime::Globals_obj::mismatch(at,( (::String)(::hxscript::macro::Slots_obj::POOLS->__get(site->kind)->__Field(HX_("type",ba,f2,08,4d),::hx::paccDynamic)) ),held);
            				}
            			}
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Globals_obj,refill,(void))

::String Globals_obj::poolName(int kind){
            	HX_STACKFRAME(&_hx_pos_47c21c0ed1723352_196_poolName)
HXDLIN( 196)		return ( (::String)(::hxscript::macro::Slots_obj::POOLS->__get(kind)->__Field(HX_("type",ba,f2,08,4d),::hx::paccDynamic)) );
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Globals_obj,poolName,return )

void Globals_obj::wrote( ::hxscript::runtime::Interp scope,::String name, ::Dynamic value){
            	HX_STACKFRAME(&_hx_pos_47c21c0ed1723352_215_wrote)
HXLINE( 216)		::Array< int > mine = ( (::Array< int >)(::hxscript::runtime::Globals_obj::slotted->get(scope->globalsKey)) );
HXLINE( 217)		if (::hx::IsNull( mine )) {
HXLINE( 218)			return;
            		}
HXLINE( 220)		{
HXLINE( 220)			int _g = 0;
HXDLIN( 220)			while((_g < mine->length)){
HXLINE( 220)				int at = mine->__get(_g);
HXDLIN( 220)				_g = (_g + 1);
HXLINE( 221)				 ::hxscript::runtime::Site site = ::hxscript::runtime::Globals_obj::sites->__get(at).StaticCast<  ::hxscript::runtime::Site >();
HXLINE( 223)				bool _hx_tmp;
HXDLIN( 223)				if ((site->name == name)) {
HXLINE( 223)					_hx_tmp = ::hx::IsInstanceNotEq( site->scope,scope );
            				}
            				else {
HXLINE( 223)					_hx_tmp = true;
            				}
HXDLIN( 223)				if (_hx_tmp) {
HXLINE( 224)					continue;
            				}
HXLINE( 226)				 ::Dynamic held;
HXDLIN( 226)				if (::Std_obj::isOfType(value,::hx::ClassOf< ::hxscript::types::AbstractValue >())) {
HXLINE( 226)					held = value->__Field(HX_("__a",41,69,48,00),::hx::paccDynamic);
            				}
            				else {
HXLINE( 226)					held = value;
            				}
HXLINE( 228)				if (!(::hxscript::runtime::Globals_obj::put(site,held))) {
HXLINE( 229)					::hxscript::runtime::Globals_obj::mismatch(at,( (::String)(::hxscript::macro::Slots_obj::POOLS->__get(site->kind)->__Field(HX_("type",ba,f2,08,4d),::hx::paccDynamic)) ),held);
            				}
            			}
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(Globals_obj,wrote,(void))

void Globals_obj::bind(::String key, ::hxscript::runtime::Interp interp){
            	HX_STACKFRAME(&_hx_pos_47c21c0ed1723352_243_bind)
HXLINE( 244)		::Array< int > mine = ( (::Array< int >)(::hxscript::runtime::Globals_obj::byKey->get(key)) );
HXLINE( 245)		if (::hx::IsNull( mine )) {
HXLINE( 246)			return;
            		}
HXLINE( 248)		{
HXLINE( 248)			int _g = 0;
HXDLIN( 248)			while((_g < mine->length)){
HXLINE( 248)				int index = mine->__get(_g);
HXDLIN( 248)				_g = (_g + 1);
HXLINE( 249)				::hxscript::runtime::Globals_obj::sites->__get(index).StaticCast<  ::hxscript::runtime::Site >()->scope = interp;
            			}
            		}
HXLINE( 256)		interp->globalsKey = key;
HXLINE( 257)		interp->variables->watcher = interp;
HXLINE( 259)		::hxscript::runtime::Globals_obj::refill(key);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(Globals_obj,bind,(void))

void Globals_obj::reset(){
            	HX_STACKFRAME(&_hx_pos_47c21c0ed1723352_264_reset)
HXDLIN( 264)		int _g = 0;
HXDLIN( 264)		::Array< ::Dynamic> _g1 = ::hxscript::runtime::Globals_obj::sites;
HXDLIN( 264)		while((_g < _g1->length)){
HXDLIN( 264)			 ::hxscript::runtime::Site site = _g1->__get(_g).StaticCast<  ::hxscript::runtime::Site >();
HXDLIN( 264)			_g = (_g + 1);
HXLINE( 265)			site->scope = null();
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(Globals_obj,reset,(void))

 ::hxscript::runtime::Site Globals_obj::siteAt(int at){
            	HX_STACKFRAME(&_hx_pos_47c21c0ed1723352_272_siteAt)
HXLINE( 273)		 ::hxscript::runtime::Site found = ::hxscript::runtime::Globals_obj::sites->__get(at).StaticCast<  ::hxscript::runtime::Site >();
HXLINE( 275)		if (::hx::IsNull( found->scope )) {
HXLINE( 276)			::hxscript::runtime::Raise_obj::custom(((((HX_("Cannot reach ",aa,f4,42,bb) + found->name) + HX_(": module ",0e,f0,fa,e8)) + found->key) + HX_(" has no interpreter bound",5f,cc,20,ec)));
            		}
HXLINE( 278)		return found;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Globals_obj,siteAt,return )

 ::Dynamic Globals_obj::get(int at){
            	HX_STACKFRAME(&_hx_pos_47c21c0ed1723352_291_get)
HXLINE( 292)		 ::hxscript::runtime::Site found = ::hxscript::runtime::Globals_obj::sites->__get(at).StaticCast<  ::hxscript::runtime::Site >();
HXDLIN( 292)		if (::hx::IsNull( found->scope )) {
HXLINE( 292)			::hxscript::runtime::Raise_obj::custom(((((HX_("Cannot reach ",aa,f4,42,bb) + found->name) + HX_(": module ",0e,f0,fa,e8)) + found->key) + HX_(" has no interpreter bound",5f,cc,20,ec)));
            		}
HXLINE( 293)		 ::Dynamic v = found->scope->resolve(found->name);
HXDLIN( 293)		if (::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::types::AbstractValue >())) {
HXLINE( 293)			return v->__Field(HX_("__a",41,69,48,00),::hx::paccDynamic);
            		}
            		else {
HXLINE( 293)			return v;
            		}
HXDLIN( 293)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Globals_obj,get,return )

int Globals_obj::getInt(int at){
            	HX_STACKFRAME(&_hx_pos_47c21c0ed1723352_301_getInt)
HXLINE( 302)		 ::Dynamic held = ::hxscript::runtime::Globals_obj::get(at);
HXLINE( 304)		if (!(::Std_obj::isOfType(held,::hx::ClassOf< int >()))) {
HXLINE( 305)			::hxscript::runtime::Globals_obj::mismatch(at,HX_("Int",cf,c4,37,00),held);
            		}
HXLINE( 307)		return ( (int)(held) );
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Globals_obj,getInt,return )

Float Globals_obj::getFloat(int at){
            	HX_STACKFRAME(&_hx_pos_47c21c0ed1723352_315_getFloat)
HXLINE( 316)		 ::Dynamic held = ::hxscript::runtime::Globals_obj::get(at);
HXLINE( 318)		if (!(::Std_obj::isOfType(held,::hx::ClassOf< ::Float >()))) {
HXLINE( 319)			::hxscript::runtime::Globals_obj::mismatch(at,HX_("Float",7c,35,c4,95),held);
            		}
HXLINE( 321)		return ( (Float)(held) );
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Globals_obj,getFloat,return )

bool Globals_obj::getBool(int at){
            	HX_STACKFRAME(&_hx_pos_47c21c0ed1723352_329_getBool)
HXLINE( 330)		 ::Dynamic held = ::hxscript::runtime::Globals_obj::get(at);
HXLINE( 332)		if (!(::Std_obj::isOfType(held,::hx::ClassOf< bool >()))) {
HXLINE( 333)			::hxscript::runtime::Globals_obj::mismatch(at,HX_("Bool",4a,b0,f4,2b),held);
            		}
HXLINE( 335)		return ( (bool)(held) );
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Globals_obj,getBool,return )

::String Globals_obj::getString(int at){
            	HX_STACKFRAME(&_hx_pos_47c21c0ed1723352_343_getString)
HXLINE( 344)		 ::Dynamic held = ::hxscript::runtime::Globals_obj::get(at);
HXLINE( 346)		bool _hx_tmp;
HXDLIN( 346)		if (::hx::IsNotNull( held )) {
HXLINE( 346)			_hx_tmp = !(::Std_obj::isOfType(held,::hx::ClassOf< ::String >()));
            		}
            		else {
HXLINE( 346)			_hx_tmp = false;
            		}
HXDLIN( 346)		if (_hx_tmp) {
HXLINE( 347)			::hxscript::runtime::Globals_obj::mismatch(at,HX_("String",f1,9c,c4,45),held);
            		}
HXLINE( 349)		return ( (::String)(held) );
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Globals_obj,getString,return )

 ::Dynamic Globals_obj::set(int at, ::Dynamic v){
            	HX_STACKFRAME(&_hx_pos_47c21c0ed1723352_359_set)
HXLINE( 360)		 ::hxscript::runtime::Site found = ::hxscript::runtime::Globals_obj::sites->__get(at).StaticCast<  ::hxscript::runtime::Site >();
HXDLIN( 360)		if (::hx::IsNull( found->scope )) {
HXLINE( 360)			::hxscript::runtime::Raise_obj::custom(((((HX_("Cannot reach ",aa,f4,42,bb) + found->name) + HX_(": module ",0e,f0,fa,e8)) + found->key) + HX_(" has no interpreter bound",5f,cc,20,ec)));
            		}
HXLINE( 361)		return found->scope->setVar(found->name,v);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(Globals_obj,set,return )

int Globals_obj::setInt(int at,int v){
            	HX_STACKFRAME(&_hx_pos_47c21c0ed1723352_365_setInt)
HXLINE( 366)		::hxscript::runtime::Globals_obj::set(at,v);
HXLINE( 367)		return v;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(Globals_obj,setInt,return )

Float Globals_obj::setFloat(int at,Float v){
            	HX_STACKFRAME(&_hx_pos_47c21c0ed1723352_371_setFloat)
HXLINE( 372)		::hxscript::runtime::Globals_obj::set(at,v);
HXLINE( 373)		return v;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(Globals_obj,setFloat,return )

bool Globals_obj::setBool(int at,bool v){
            	HX_STACKFRAME(&_hx_pos_47c21c0ed1723352_377_setBool)
HXLINE( 378)		::hxscript::runtime::Globals_obj::set(at,v);
HXLINE( 379)		return v;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(Globals_obj,setBool,return )

::String Globals_obj::setString(int at,::String v){
            	HX_STACKFRAME(&_hx_pos_47c21c0ed1723352_383_setString)
HXLINE( 384)		::hxscript::runtime::Globals_obj::set(at,v);
HXLINE( 385)		return v;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(Globals_obj,setString,return )

void Globals_obj::mismatch(int at,::String wanted, ::Dynamic held){
            	HX_STACKFRAME(&_hx_pos_47c21c0ed1723352_400_mismatch)
HXLINE( 401)		::String name = ::hxscript::runtime::Globals_obj::sites->__get(at).StaticCast<  ::hxscript::runtime::Site >()->name;
HXLINE( 405)		::String _hx_tmp;
HXDLIN( 405)		if (::hx::IsNull( held )) {
HXLINE( 405)			_hx_tmp = HX_("null",87,9e,0e,49);
            		}
            		else {
HXLINE( 405)			_hx_tmp = ::hxscript::runtime::Globals_obj::typeNameOf(held);
            		}
HXLINE( 404)		::hxscript::runtime::Raise_obj::custom(((((((HX_("Global ",3d,2d,8a,e1) + name) + HX_(" was compiled as ",56,18,39,18)) + wanted) + HX_(" and now holds ",df,df,7f,cc)) + _hx_tmp) + ((HX_("; pin it with Compiler.globalNames = [\"",5f,c5,fe,46) + (name + HX_(":Dynamic",65,a2,d4,f8))) + HX_("\"] to read it untyped",26,9d,87,80))));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(Globals_obj,mismatch,(void))

::String Globals_obj::typeNameOf( ::Dynamic held){
            	HX_STACKFRAME(&_hx_pos_47c21c0ed1723352_414_typeNameOf)
HXDLIN( 414)		 ::ValueType _g = ::Type_obj::_hx_typeof(held);
HXDLIN( 414)		switch((int)(_g->_hx_getIndex())){
            			case (int)1: {
HXLINE( 415)				return HX_("Int",cf,c4,37,00);
            			}
            			break;
            			case (int)2: {
HXLINE( 416)				return HX_("Float",7c,35,c4,95);
            			}
            			break;
            			case (int)3: {
HXLINE( 417)				return HX_("Bool",4a,b0,f4,2b);
            			}
            			break;
            			case (int)4: {
HXLINE( 419)				return HX_("an object",92,29,14,c9);
            			}
            			break;
            			case (int)5: {
HXLINE( 418)				return HX_("a function",b7,36,b7,4e);
            			}
            			break;
            			case (int)6: {
HXLINE( 420)				return ::Type_obj::getClassName(_g->_hx_getObject(0).StaticCast< ::hx::Class >());
            			}
            			break;
            			case (int)7: {
HXLINE( 421)				return ::Type_obj::getEnumName(_g->_hx_getObject(0).StaticCast< ::hx::Class >());
            			}
            			break;
            			default:{
HXLINE( 422)				return HX_("something else",1f,4a,f9,8e);
            			}
            		}
HXLINE( 414)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Globals_obj,typeNameOf,return )


Globals_obj::Globals_obj()
{
}

bool Globals_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"put") ) { outValue = put_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"get") ) { outValue = get_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"set") ) { outValue = set_dyn(); return true; }
		break;
	case 4:
		if (HX_FIELD_EQ(inName,"bind") ) { outValue = bind_dyn(); return true; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"sites") ) { outValue = ( sites ); return true; }
		if (HX_FIELD_EQ(inName,"byKey") ) { outValue = ( byKey ); return true; }
		if (HX_FIELD_EQ(inName,"taken") ) { outValue = ( taken ); return true; }
		if (HX_FIELD_EQ(inName,"claim") ) { outValue = claim_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"wrote") ) { outValue = wrote_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"reset") ) { outValue = reset_dyn(); return true; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"refill") ) { outValue = refill_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"siteAt") ) { outValue = siteAt_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"getInt") ) { outValue = getInt_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"setInt") ) { outValue = setInt_dyn(); return true; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"reserve") ) { outValue = reserve_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"slotted") ) { outValue = ( slotted ); return true; }
		if (HX_FIELD_EQ(inName,"getBool") ) { outValue = getBool_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"setBool") ) { outValue = setBool_dyn(); return true; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"reserved") ) { outValue = ( reserved ); return true; }
		if (HX_FIELD_EQ(inName,"poolName") ) { outValue = poolName_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"getFloat") ) { outValue = getFloat_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"setFloat") ) { outValue = setFloat_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"mismatch") ) { outValue = mismatch_dyn(); return true; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"getString") ) { outValue = getString_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"setString") ) { outValue = setString_dyn(); return true; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"typeNameOf") ) { outValue = typeNameOf_dyn(); return true; }
	}
	return false;
}

bool Globals_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"sites") ) { sites=ioValue.Cast< ::Array< ::Dynamic> >(); return true; }
		if (HX_FIELD_EQ(inName,"byKey") ) { byKey=ioValue.Cast<  ::haxe::ds::StringMap >(); return true; }
		if (HX_FIELD_EQ(inName,"taken") ) { taken=ioValue.Cast< ::Array< int > >(); return true; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"slotted") ) { slotted=ioValue.Cast<  ::haxe::ds::StringMap >(); return true; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"reserved") ) { reserved=ioValue.Cast<  ::haxe::ds::StringMap >(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *Globals_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo Globals_obj_sStaticStorageInfo[] = {
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(void *) &Globals_obj::sites,HX_("sites",0c,7b,d4,7c)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(void *) &Globals_obj::reserved,HX_("reserved",a8,f6,a5,4e)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(void *) &Globals_obj::byKey,HX_("byKey",08,ec,78,bd)},
	{::hx::fsObject /* ::Array< int > */ ,(void *) &Globals_obj::taken,HX_("taken",47,86,ea,0a)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(void *) &Globals_obj::slotted,HX_("slotted",95,d2,2e,13)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static void Globals_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(Globals_obj::sites,"sites");
	HX_MARK_MEMBER_NAME(Globals_obj::reserved,"reserved");
	HX_MARK_MEMBER_NAME(Globals_obj::byKey,"byKey");
	HX_MARK_MEMBER_NAME(Globals_obj::taken,"taken");
	HX_MARK_MEMBER_NAME(Globals_obj::slotted,"slotted");
};

#ifdef HXCPP_VISIT_ALLOCS
static void Globals_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(Globals_obj::sites,"sites");
	HX_VISIT_MEMBER_NAME(Globals_obj::reserved,"reserved");
	HX_VISIT_MEMBER_NAME(Globals_obj::byKey,"byKey");
	HX_VISIT_MEMBER_NAME(Globals_obj::taken,"taken");
	HX_VISIT_MEMBER_NAME(Globals_obj::slotted,"slotted");
};

#endif

::hx::Class Globals_obj::__mClass;

static ::String Globals_obj_sStaticFields[] = {
	HX_("sites",0c,7b,d4,7c),
	HX_("reserved",a8,f6,a5,4e),
	HX_("byKey",08,ec,78,bd),
	HX_("reserve",3c,7e,c8,60),
	HX_("taken",47,86,ea,0a),
	HX_("slotted",95,d2,2e,13),
	HX_("claim",7c,6f,58,48),
	HX_("put",cf,62,55,00),
	HX_("refill",b6,87,e3,ff),
	HX_("poolName",47,bd,9c,d2),
	HX_("wrote",65,fa,5d,d0),
	HX_("bind",bd,f5,16,41),
	HX_("reset",cf,49,c8,e6),
	HX_("siteAt",5a,04,17,bd),
	HX_("get",96,80,4e,00),
	HX_("getInt",f9,45,1f,a3),
	HX_("getFloat",26,d5,6d,62),
	HX_("getBool",e0,33,9e,13),
	HX_("getString",07,b2,86,8d),
	HX_("set",a2,9b,57,00),
	HX_("setInt",6d,9a,67,6f),
	HX_("setFloat",9a,2e,cb,10),
	HX_("setBool",ec,c4,9f,06),
	HX_("setString",13,9e,d7,70),
	HX_("mismatch",4e,14,f6,66),
	HX_("typeNameOf",9c,4e,f0,95),
	::String(null())
};

void Globals_obj::__register()
{
	Globals_obj _hx_dummy;
	Globals_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.runtime.Globals",a7,da,86,fe);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &Globals_obj::__GetStatic;
	__mClass->mSetStaticField = &Globals_obj::__SetStatic;
	__mClass->mMarkFunc = Globals_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(Globals_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< Globals_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = Globals_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Globals_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Globals_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void Globals_obj::__boot()
{
{
            	HX_STACKFRAME(&_hx_pos_47c21c0ed1723352_53_boot)
HXDLIN(  53)		sites = ::Array_obj< ::Dynamic>::__new(0);
            	}
{
            	HX_GC_STACKFRAME(&_hx_pos_47c21c0ed1723352_56_boot)
HXDLIN(  56)		reserved =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
            	}
{
            	HX_GC_STACKFRAME(&_hx_pos_47c21c0ed1723352_59_boot)
HXDLIN(  59)		byKey =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
            	}
{
            		HX_BEGIN_LOCAL_FUNC_S0(::hx::LocalFunc,_hx_Closure_0) HXARGC(0)
            		::Array< int > _hx_run(){
            			HX_STACKFRAME(&_hx_pos_47c21c0ed1723352_94_boot)
HXDLIN(  94)			::Array< int > _g = ::Array_obj< int >::__new(0);
HXDLIN(  94)			{
HXDLIN(  94)				int _g1 = 0;
HXDLIN(  94)				::Array< ::Dynamic> _g2 = ::hxscript::macro::Slots_obj::POOLS;
HXDLIN(  94)				while((_g1 < _g2->length)){
HXDLIN(  94)					_g1 = (_g1 + 1);
HXDLIN(  94)					_g->push(0);
            				}
            			}
HXDLIN(  94)			return _g;
            		}
            		HX_END_LOCAL_FUNC0(return)

            	HX_STACKFRAME(&_hx_pos_47c21c0ed1723352_94_boot)
HXDLIN(  94)		taken = ( (::Array< int >)( ::Dynamic(new _hx_Closure_0())()) );
            	}
{
            	HX_GC_STACKFRAME(&_hx_pos_47c21c0ed1723352_97_boot)
HXDLIN(  97)		slotted =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
            	}
}

} // end namespace hxscript
} // end namespace runtime
