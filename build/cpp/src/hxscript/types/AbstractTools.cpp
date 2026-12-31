// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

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
#ifndef INCLUDED_hxscript_syntax_CType
#include <hxscript/syntax/CType.h>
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
#ifndef INCLUDED_hxscript_types_TypeCollection
#include <hxscript/types/TypeCollection.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_531cefd5e207c74c_18_resolve,"hxscript.types.AbstractTools","resolve",0x0ba9f1af,"hxscript.types.AbstractTools.resolve","hxscript/types/AbstractTools.hx",18,0x4d0f8def)
HX_LOCAL_STACK_FRAME(_hx_pos_531cefd5e207c74c_53_construct,"hxscript.types.AbstractTools","construct",0x013ead9a,"hxscript.types.AbstractTools.construct","hxscript/types/AbstractTools.hx",53,0x4d0f8def)
HX_LOCAL_STACK_FRAME(_hx_pos_531cefd5e207c74c_92_openTo,"hxscript.types.AbstractTools","openTo",0x1a47be82,"hxscript.types.AbstractTools.openTo","hxscript/types/AbstractTools.hx",92,0x4d0f8def)
HX_LOCAL_STACK_FRAME(_hx_pos_531cefd5e207c74c_121_resolveName,"hxscript.types.AbstractTools","resolveName",0x1cee939a,"hxscript.types.AbstractTools.resolveName","hxscript/types/AbstractTools.hx",121,0x4d0f8def)
HX_LOCAL_STACK_FRAME(_hx_pos_531cefd5e207c74c_168_getEnumConstructs,"hxscript.types.AbstractTools","getEnumConstructs",0xc7641696,"hxscript.types.AbstractTools.getEnumConstructs","hxscript/types/AbstractTools.hx",168,0x4d0f8def)
HX_LOCAL_STACK_FRAME(_hx_pos_531cefd5e207c74c_204_createEnumIndex,"hxscript.types.AbstractTools","createEnumIndex",0xf192af78,"hxscript.types.AbstractTools.createEnumIndex","hxscript/types/AbstractTools.hx",204,0x4d0f8def)
HX_LOCAL_STACK_FRAME(_hx_pos_531cefd5e207c74c_221_opMethod,"hxscript.types.AbstractTools","opMethod",0x588be6bf,"hxscript.types.AbstractTools.opMethod","hxscript/types/AbstractTools.hx",221,0x4d0f8def)
HX_LOCAL_STACK_FRAME(_hx_pos_531cefd5e207c74c_243_forwards,"hxscript.types.AbstractTools","forwards",0x4813b6eb,"hxscript.types.AbstractTools.forwards","hxscript/types/AbstractTools.hx",243,0x4d0f8def)
HX_LOCAL_STACK_FRAME(_hx_pos_531cefd5e207c74c_388_isAbstract,"hxscript.types.AbstractTools","isAbstract",0xd0c75009,"hxscript.types.AbstractTools.isAbstract","hxscript/types/AbstractTools.hx",388,0x4d0f8def)
namespace hxscript{
namespace types{

void AbstractTools_obj::__construct() { }

Dynamic AbstractTools_obj::__CreateEmpty() { return new AbstractTools_obj; }

void *AbstractTools_obj::_hx_vtable = 0;

Dynamic AbstractTools_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< AbstractTools_obj > _hx_result = new AbstractTools_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool AbstractTools_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x6f1699df;
}

::hx::Class AbstractTools_obj::resolve(::String path){
            	HX_STACKFRAME(&_hx_pos_531cefd5e207c74c_18_resolve)
HXLINE(  19)		::Array< ::Dynamic> t;
HXDLIN(  19)		 ::hxscript::types::TypeCollection _this = ::hxscript::types::TypeCollection_obj::main;
HXDLIN(  19)		::Array< ::Dynamic> t1 = ( (::Array< ::Dynamic>)(( ( ::haxe::ds::StringMap)( ::Dynamic(_this->types->__Field(HX_("byPath",1c,9f,a0,0f),::hx::paccDynamic))) )->get(path)) );
HXDLIN(  19)		::Array< ::Dynamic> tmp;
HXDLIN(  19)		bool tmp1;
HXDLIN(  19)		if (::hx::IsNull( t1 )) {
HXLINE(  19)			tmp1 = true;
            		}
            		else {
HXLINE(  19)			tmp1 = false;
            		}
HXDLIN(  19)		if (tmp1) {
HXLINE(  19)			int at = path.lastIndexOf(HX_(".",2e,00,00,00),null());
HXDLIN(  19)			::String name;
HXDLIN(  19)			if ((at < 0)) {
HXLINE(  19)				name = (HX_(".",2e,00,00,00) + path);
            			}
            			else {
HXLINE(  19)				name = path.substring(at,null());
            			}
HXDLIN(  19)			tmp = ( (::Array< ::Dynamic>)(( ( ::haxe::ds::StringMap)( ::Dynamic(_this->types->__Field(HX_("byPath",1c,9f,a0,0f),::hx::paccDynamic))) )->get((path + name))) );
            		}
            		else {
HXLINE(  19)			tmp = t1;
            		}
HXDLIN(  19)		if (::hx::IsNotNull( tmp )) {
HXLINE(  19)			t = tmp;
            		}
            		else {
HXLINE(  19)			t = ( (::Array< ::Dynamic>)(( ( ::haxe::ds::StringMap)( ::Dynamic(::hxscript::types::TypeCollection_obj::main->types->__Field(HX_("byCompilePath",21,e0,02,52),::hx::paccDynamic))) )->get(path)) );
            		}
HXLINE(  21)		if (::hx::IsNotNull( t )) {
HXLINE(  22)			::String a = ( (::Array< ::String >)(t->__get(0)->__Field(HX_("pack",d9,d6,51,4a),::hx::paccDynamic)) )->join(HX_(".",2e,00,00,00));
HXDLIN(  22)			::String a1;
HXDLIN(  22)			if ((( (::Array< ::String >)(t->__get(0)->__Field(HX_("pack",d9,d6,51,4a),::hx::paccDynamic)) )->length > 0)) {
HXLINE(  22)				a1 = HX_(".",2e,00,00,00);
            			}
            			else {
HXLINE(  22)				a1 = HX_("",00,00,00,00);
            			}
HXDLIN(  22)			::hx::Class a2 = ::Type_obj::resolveClass((((a + a1) + HX_("AbstractValue_",70,a2,a2,18)) + ::StringTools_obj::replace(::hxscript::types::TypeCollection_obj::compilePath(t->__get(0)),HX_(".",2e,00,00,00),HX_("_",5f,00,00,00))));
HXLINE(  25)			if (::hx::IsNotNull( a2 )) {
HXLINE(  26)				return a2;
            			}
            		}
HXLINE(  29)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(AbstractTools_obj,resolve,return )

 ::Dynamic AbstractTools_obj::construct( ::Dynamic c,::cpp::VirtualArray args){
            	HX_STACKFRAME(&_hx_pos_531cefd5e207c74c_53_construct)
HXLINE(  54)		bool _hx_tmp;
HXDLIN(  54)		bool _hx_tmp1;
HXDLIN(  54)		if (::hx::IsNotNull( c )) {
HXLINE(  54)			_hx_tmp1 = !(::Std_obj::isOfType(c,::hx::ClassOf< ::hx::Class >()));
            		}
            		else {
HXLINE(  54)			_hx_tmp1 = true;
            		}
HXDLIN(  54)		if (!(_hx_tmp1)) {
HXLINE(  54)			_hx_tmp = ::hx::IsPointerNotEq( ::Type_obj::getSuperClass(c),::hx::ClassOf< ::hxscript::types::AbstractValue >() );
            		}
            		else {
HXLINE(  54)			_hx_tmp = true;
            		}
HXDLIN(  54)		if (_hx_tmp) {
HXLINE(  55)			return null();
            		}
HXLINE(  57)		 ::Dynamic path = ::Reflect_obj::field(c,HX_("implClass",38,7d,f3,1a));
HXLINE(  58)		if (::hx::IsNull( path )) {
HXLINE(  59)			return null();
            		}
HXLINE(  61)		::hx::Class impl = ::Type_obj::resolveClass(( (::String)(path) ));
HXLINE(  62)		if (::hx::IsNull( impl )) {
HXLINE(  63)			return null();
            		}
HXLINE(  70)		 ::Dynamic make = ::Reflect_obj::field(impl,HX_("_new",61,15,1f,3f));
HXLINE(  71)		if (::hx::IsNull( make )) {
HXLINE(  72)			return null();
            		}
HXLINE(  74)		return ::Type_obj::createInstance(c,::cpp::VirtualArray_obj::__new(1)->init(0,::Reflect_obj::callMethod(null(),make,args)));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(AbstractTools_obj,construct,return )

 ::Dynamic AbstractTools_obj::openTo( ::hxscript::types::AbstractValue e,::String path){
            	HX_STACKFRAME(&_hx_pos_531cefd5e207c74c_92_openTo)
HXLINE(  93)		 ::Dynamic direct = e->resolveTo(path);
HXLINE(  94)		if (::hx::IsNotNull( direct )) {
HXLINE(  95)			return direct;
            		}
HXLINE(  97)		if (!(::Std_obj::isOfType(e,::hx::ClassOf< ::hxscript::types::ScriptedAbstractValue >()))) {
HXLINE(  98)			return null();
            		}
HXLINE( 100)		 ::hxscript::types::ScriptedAbstractValue box = ( ( ::hxscript::types::ScriptedAbstractValue)(e) );
HXLINE( 101)		if (::hx::IsNull( box->owner )) {
HXLINE( 102)			return null();
            		}
HXLINE( 104)		{
HXLINE( 104)			int _g = 0;
HXDLIN( 104)			::Array< ::Dynamic> _g1 = box->owner->to;
HXDLIN( 104)			while((_g < _g1->length)){
HXLINE( 104)				 ::hxscript::syntax::CType target = _g1->__get(_g).StaticCast<  ::hxscript::syntax::CType >();
HXDLIN( 104)				_g = (_g + 1);
HXLINE( 105)				if ((target->_hx_getIndex() == 0)) {
HXLINE( 106)					::Array< ::String > _g2 = target->_hx_getObject(0).StaticCast< ::Array< ::String > >();
HXDLIN( 106)					{
HXLINE( 106)						::String _hx_tmp;
HXDLIN( 106)						if ((_g2->length == 1)) {
HXLINE( 106)							_hx_tmp = _g2->__get(0);
            						}
            						else {
HXLINE( 106)							_hx_tmp = _g2->join(HX_(".",2e,00,00,00));
            						}
HXDLIN( 106)						if ((_hx_tmp == path)) {
HXLINE( 107)							return box->__a;
            						}
            					}
            				}
            			}
            		}
HXLINE( 112)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(AbstractTools_obj,openTo,return )

::String AbstractTools_obj::resolveName( ::Dynamic v){
            	HX_STACKFRAME(&_hx_pos_531cefd5e207c74c_121_resolveName)
HXLINE( 122)		if (::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::types::ScriptedAbstractValue >())) {
HXLINE( 123)			 ::hxscript::types::ScriptedAbstract owner = ( ( ::hxscript::types::ScriptedAbstractValue)(v) )->owner;
HXLINE( 124)			if (::hx::IsNotNull( owner )) {
HXLINE( 125)				return owner->path;
            			}
            		}
HXLINE( 128)		 ::Dynamic vv = v;
HXLINE( 129)		{
HXLINE( 129)			 ::ValueType _g = ::Type_obj::_hx_typeof(v);
HXDLIN( 129)			switch((int)(_g->_hx_getIndex())){
            				case (int)1: {
HXLINE( 131)					return HX_("Int",cf,c4,37,00);
            				}
            				break;
            				case (int)2: {
HXLINE( 133)					return HX_("Float",7c,35,c4,95);
            				}
            				break;
            				case (int)3: {
HXLINE( 135)					return HX_("Bool",4a,b0,f4,2b);
            				}
            				break;
            				case (int)4: {
HXLINE( 137)					if (::Std_obj::isOfType(v,::hx::ClassOf< ::Enum >())) {
HXLINE( 138)						return ::Type_obj::getEnumName(v);
            					}
            				}
            				break;
            				case (int)6: {
HXLINE( 140)					vv = _g->_hx_getObject(0).StaticCast< ::hx::Class >();
            				}
            				break;
            				case (int)7: {
HXLINE( 142)					return ::Type_obj::getEnumName(_g->_hx_getObject(0).StaticCast< ::hx::Class >());
            				}
            				break;
            				default:{
HXLINE( 144)					return HX_("unknown",8a,23,7b,e1);
            				}
            			}
            		}
HXLINE( 147)		if (::hx::IsNotNull( vv )) {
HXLINE( 148)			::String name = ::Type_obj::getClassName(vv);
HXLINE( 150)			if (::hx::IsNotNull( name )) {
HXLINE( 151)				if (::hx::IsPointerEq( ::Type_obj::getSuperClass(vv),::hx::ClassOf< ::hxscript::types::AbstractValue >() )) {
HXLINE( 152)					::String tmp = ( (::String)(::Reflect_obj::field(vv,HX_("impl",e0,7e,ba,45))) );
HXDLIN( 152)					if (::hx::IsNotNull( tmp )) {
HXLINE( 152)						return tmp;
            					}
            					else {
HXLINE( 152)						return HX_("unknown",8a,23,7b,e1);
            					}
            				}
HXLINE( 154)				return name;
            			}
            		}
HXLINE( 158)		return HX_("unknown",8a,23,7b,e1);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(AbstractTools_obj,resolveName,return )

::Array< ::String > AbstractTools_obj::getEnumConstructs(::hx::Class a){
            	HX_STACKFRAME(&_hx_pos_531cefd5e207c74c_168_getEnumConstructs)
HXLINE( 169)		 ::Dynamic a1 = a;
HXLINE( 171)		if (( (bool)(a1->__Field(HX_("isEnum",0b,30,7d,60),::hx::paccDynamic)) )) {
HXLINE( 172)			return ( (::Array< ::String >)( ::Dynamic(a1->__Field(HX_("_enumConstructors",39,d1,9a,db),::hx::paccDynamic))->__Field(HX_("copy",b5,bb,c4,41),::hx::paccDynamic)()) );
            		}
HXLINE( 174)		::String tmp;
HXDLIN( 174)		if (::hx::IsNotNull( a1 )) {
HXLINE( 174)			tmp = ( (::String)(a1->__Field(HX_("impl",e0,7e,ba,45),::hx::paccDynamic)) );
            		}
            		else {
HXLINE( 174)			tmp = null();
            		}
HXDLIN( 174)		::String _hx_tmp;
HXDLIN( 174)		if (::hx::IsNotNull( tmp )) {
HXLINE( 174)			_hx_tmp = tmp;
            		}
            		else {
HXLINE( 174)			_hx_tmp = ( (::String)(a1) );
            		}
HXDLIN( 174)		HX_STACK_DO_THROW(((HX_("",00,00,00,00) + _hx_tmp) + HX_(" is not an enum abstract",f1,c8,f8,48)));
HXDLIN( 174)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(AbstractTools_obj,getEnumConstructs,return )

 ::hxscript::types::AbstractValue AbstractTools_obj::createEnumIndex(::hx::Class a,int i){
            	HX_STACKFRAME(&_hx_pos_531cefd5e207c74c_204_createEnumIndex)
HXLINE( 205)		 ::Dynamic a1 = a;
HXLINE( 207)		if (( (bool)(a1->__Field(HX_("isEnum",0b,30,7d,60),::hx::paccDynamic)) )) {
HXLINE( 208)			return ( ( ::hxscript::types::AbstractValue)(::Type_obj::createInstance(a1,::cpp::VirtualArray_obj::__new(1)->init(0, ::Dynamic(a1->__Field(HX_("_enumValues",e2,66,a3,b0),::hx::paccDynamic))->__GetItem(i)))) );
            		}
HXLINE( 210)		::String tmp;
HXDLIN( 210)		if (::hx::IsNotNull( a1 )) {
HXLINE( 210)			tmp = ( (::String)(a1->__Field(HX_("impl",e0,7e,ba,45),::hx::paccDynamic)) );
            		}
            		else {
HXLINE( 210)			tmp = null();
            		}
HXDLIN( 210)		::String _hx_tmp;
HXDLIN( 210)		if (::hx::IsNotNull( tmp )) {
HXLINE( 210)			_hx_tmp = tmp;
            		}
            		else {
HXLINE( 210)			_hx_tmp = ( (::String)(a1) );
            		}
HXDLIN( 210)		HX_STACK_DO_THROW(((HX_("",00,00,00,00) + _hx_tmp) + HX_(" is not an enum abstract",f1,c8,f8,48)));
HXDLIN( 210)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(AbstractTools_obj,createEnumIndex,return )

::String AbstractTools_obj::opMethod( ::Dynamic v,::String op){
            	HX_STACKFRAME(&_hx_pos_531cefd5e207c74c_221_opMethod)
HXLINE( 222)		if (!(::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::types::AbstractValue >()))) {
HXLINE( 223)			return null();
            		}
HXLINE( 225)		if (::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::types::ScriptedAbstractValue >())) {
HXLINE( 226)			return ( ( ::hxscript::types::ScriptedAbstractValue)(v) )->owner->ops->get_string(op);
            		}
HXLINE( 228)		 ::Dynamic cls = ::Type_obj::getClass(v);
HXLINE( 229)		if (::hx::IsNull( cls )) {
HXLINE( 230)			return null();
            		}
HXLINE( 232)		 ::haxe::ds::StringMap ops = ( ( ::haxe::ds::StringMap)(::Reflect_obj::field(cls,HX_("_ops",33,e1,1f,3f))) );
HXLINE( 233)		if (::hx::IsNull( ops )) {
HXLINE( 233)			return null();
            		}
            		else {
HXLINE( 233)			return ops->get_string(op);
            		}
HXDLIN( 233)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(AbstractTools_obj,opMethod,return )

bool AbstractTools_obj::forwards( ::Dynamic v,::String field){
            	HX_STACKFRAME(&_hx_pos_531cefd5e207c74c_243_forwards)
HXLINE( 244)		if (!(::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::types::AbstractValue >()))) {
HXLINE( 245)			return false;
            		}
HXLINE( 247)		if (::Std_obj::isOfType(v,::hx::ClassOf< ::hxscript::types::ScriptedAbstractValue >())) {
HXLINE( 248)			 ::hxscript::types::ScriptedAbstract _this = ( ( ::hxscript::types::ScriptedAbstractValue)(v) )->owner;
HXDLIN( 248)			if (!(_this->forwardsAll)) {
HXLINE( 248)				return _this->forwarded->contains(field);
            			}
            			else {
HXLINE( 248)				return true;
            			}
            		}
HXLINE( 250)		 ::Dynamic cls = ::Type_obj::getClass(v);
HXLINE( 251)		if (::hx::IsNull( cls )) {
HXLINE( 252)			return false;
            		}
HXLINE( 254)		if (::hx::IsEq( ::Reflect_obj::field(cls,HX_("_forwardAll",7b,45,6a,62)),true )) {
HXLINE( 255)			return true;
            		}
HXLINE( 257)		::Array< ::String > list = ( (::Array< ::String >)(::Reflect_obj::field(cls,HX_("_forwards",6d,a2,50,73))) );
HXLINE( 258)		if (::hx::IsNotNull( list )) {
HXLINE( 258)			return (list->indexOf(field,null()) >= 0);
            		}
            		else {
HXLINE( 258)			return false;
            		}
HXDLIN( 258)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(AbstractTools_obj,forwards,return )

bool AbstractTools_obj::isAbstract( ::Dynamic o){
            	HX_STACKFRAME(&_hx_pos_531cefd5e207c74c_388_isAbstract)
HXDLIN( 388)		return ::Std_obj::isOfType(o,::hx::ClassOf< ::hxscript::types::AbstractValue >());
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(AbstractTools_obj,isAbstract,return )


AbstractTools_obj::AbstractTools_obj()
{
}

bool AbstractTools_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"openTo") ) { outValue = openTo_dyn(); return true; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"resolve") ) { outValue = resolve_dyn(); return true; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"opMethod") ) { outValue = opMethod_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"forwards") ) { outValue = forwards_dyn(); return true; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"construct") ) { outValue = construct_dyn(); return true; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"isAbstract") ) { outValue = isAbstract_dyn(); return true; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"resolveName") ) { outValue = resolveName_dyn(); return true; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"createEnumIndex") ) { outValue = createEnumIndex_dyn(); return true; }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"getEnumConstructs") ) { outValue = getEnumConstructs_dyn(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *AbstractTools_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *AbstractTools_obj_sStaticStorageInfo = 0;
#endif

::hx::Class AbstractTools_obj::__mClass;

static ::String AbstractTools_obj_sStaticFields[] = {
	HX_("resolve",ec,12,60,67),
	HX_("construct",17,58,ad,4f),
	HX_("openTo",e5,53,94,21),
	HX_("resolveName",57,97,3a,e4),
	HX_("getEnumConstructs",13,06,6d,83),
	HX_("createEnumIndex",b5,d5,57,55),
	HX_("opMethod",e2,da,32,3c),
	HX_("forwards",0e,ab,ba,2b),
	HX_("isAbstract",ec,d2,2d,23),
	::String(null())
};

void AbstractTools_obj::__register()
{
	AbstractTools_obj _hx_dummy;
	AbstractTools_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.types.AbstractTools",31,44,20,bd);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &AbstractTools_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(AbstractTools_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< AbstractTools_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = AbstractTools_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = AbstractTools_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace hxscript
} // end namespace types
