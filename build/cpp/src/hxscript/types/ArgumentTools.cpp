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
#ifndef INCLUDED_haxe_ds_StringMap
#include <haxe/ds/StringMap.h>
#endif
#ifndef INCLUDED_hxscript_types_AbstractValue
#include <hxscript/types/AbstractValue.h>
#endif
#ifndef INCLUDED_hxscript_types_ArgumentTools
#include <hxscript/types/ArgumentTools.h>
#endif
#ifndef INCLUDED_hxscript_types_TypeCollection
#include <hxscript/types/TypeCollection.h>
#endif
#ifndef INCLUDED_hxscript_types__ArgumentTools_Shape
#include <hxscript/types/_ArgumentTools/Shape.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_166375f2a1555f42_53_forConstructor,"hxscript.types.ArgumentTools","forConstructor",0xdf2d4529,"hxscript.types.ArgumentTools.forConstructor","hxscript/types/ArgumentTools.hx",53,0xc059ce8a)
HX_LOCAL_STACK_FRAME(_hx_pos_166375f2a1555f42_82_fit,"hxscript.types.ArgumentTools","fit",0xcf988a19,"hxscript.types.ArgumentTools.fit","hxscript/types/ArgumentTools.hx",82,0xc059ce8a)
HX_LOCAL_STACK_FRAME(_hx_pos_166375f2a1555f42_128_accepts,"hxscript.types.ArgumentTools","accepts",0x6fe2a0b3,"hxscript.types.ArgumentTools.accepts","hxscript/types/ArgumentTools.hx",128,0xc059ce8a)
HX_LOCAL_STACK_FRAME(_hx_pos_166375f2a1555f42_172_shapeOf,"hxscript.types.ArgumentTools","shapeOf",0x3c9d7ee0,"hxscript.types.ArgumentTools.shapeOf","hxscript/types/ArgumentTools.hx",172,0xc059ce8a)
HX_LOCAL_STACK_FRAME(_hx_pos_166375f2a1555f42_185_parse,"hxscript.types.ArgumentTools","parse",0x0b18fa7b,"hxscript.types.ArgumentTools.parse","hxscript/types/ArgumentTools.hx",185,0xc059ce8a)
HX_LOCAL_STACK_FRAME(_hx_pos_166375f2a1555f42_32_boot,"hxscript.types.ArgumentTools","boot",0xd33ffaea,"hxscript.types.ArgumentTools.boot","hxscript/types/ArgumentTools.hx",32,0xc059ce8a)
HX_LOCAL_STACK_FRAME(_hx_pos_166375f2a1555f42_35_boot,"hxscript.types.ArgumentTools","boot",0xd33ffaea,"hxscript.types.ArgumentTools.boot","hxscript/types/ArgumentTools.hx",35,0xc059ce8a)
HX_LOCAL_STACK_FRAME(_hx_pos_166375f2a1555f42_38_boot,"hxscript.types.ArgumentTools","boot",0xd33ffaea,"hxscript.types.ArgumentTools.boot","hxscript/types/ArgumentTools.hx",38,0xc059ce8a)
namespace hxscript{
namespace types{

void ArgumentTools_obj::__construct() { }

Dynamic ArgumentTools_obj::__CreateEmpty() { return new ArgumentTools_obj; }

void *ArgumentTools_obj::_hx_vtable = 0;

Dynamic ArgumentTools_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< ArgumentTools_obj > _hx_result = new ArgumentTools_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool ArgumentTools_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x075daa00;
}

 ::haxe::ds::StringMap ArgumentTools_obj::shapes;

 ::haxe::ds::StringMap ArgumentTools_obj::tested;

 ::haxe::ds::StringMap ArgumentTools_obj::missing;

::cpp::VirtualArray ArgumentTools_obj::forConstructor( ::Dynamic cl,::cpp::VirtualArray args){
            	HX_STACKFRAME(&_hx_pos_166375f2a1555f42_53_forConstructor)
HXLINE(  54)		bool _hx_tmp;
HXDLIN(  54)		if (::hx::IsNotNull( args )) {
HXLINE(  54)			_hx_tmp = (args->get_length() == 0);
            		}
            		else {
HXLINE(  54)			_hx_tmp = true;
            		}
HXDLIN(  54)		if (_hx_tmp) {
HXLINE(  55)			return args;
            		}
HXLINE(  57)		{
HXLINE(  57)			int _g_current = 0;
HXDLIN(  57)			while((_g_current < args->get_length())){
HXLINE(  57)				 ::Dynamic _g_value = args->__get(_g_current);
HXDLIN(  57)				_g_current = (_g_current + 1);
HXLINE(  58)				if (::Std_obj::isOfType(_g_value,::hx::ClassOf< ::hxscript::types::AbstractValue >())) {
HXLINE(  59)					 ::Dynamic _hx_tmp1;
HXDLIN(  59)					if (::Std_obj::isOfType(_g_value,::hx::ClassOf< ::hxscript::types::AbstractValue >())) {
HXLINE(  59)						_hx_tmp1 = _g_value->__Field(HX_("__a",41,69,48,00),::hx::paccDynamic);
            					}
            					else {
HXLINE(  59)						_hx_tmp1 = _g_value;
            					}
HXDLIN(  59)					args->set((_g_current - 1),_hx_tmp1);
            				}
            			}
            		}
HXLINE(  61)		if (!(::Std_obj::isOfType(cl,::hx::ClassOf< ::hx::Class >()))) {
HXLINE(  62)			return args;
            		}
HXLINE(  64)		::String name = ::Type_obj::getClassName(cl);
HXLINE(  65)		if (::hx::IsNull( name )) {
HXLINE(  66)			return args;
            		}
HXLINE(  68)		 ::hxscript::types::_ArgumentTools::Shape shape = ::hxscript::types::ArgumentTools_obj::shapeOf(name);
HXLINE(  69)		bool _hx_tmp2;
HXDLIN(  69)		if (::hx::IsNotNull( shape )) {
HXLINE(  69)			_hx_tmp2 = (args->get_length() >= shape->opt->length);
            		}
            		else {
HXLINE(  69)			_hx_tmp2 = true;
            		}
HXDLIN(  69)		if (_hx_tmp2) {
HXLINE(  70)			return args;
            		}
HXLINE(  72)		return ::hxscript::types::ArgumentTools_obj::fit(shape,args);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(ArgumentTools_obj,forConstructor,return )

::cpp::VirtualArray ArgumentTools_obj::fit( ::hxscript::types::_ArgumentTools::Shape shape,::cpp::VirtualArray args){
            	HX_STACKFRAME(&_hx_pos_166375f2a1555f42_82_fit)
HXLINE(  83)		::cpp::VirtualArray out = ::cpp::VirtualArray_obj::__new(0);
HXLINE(  84)		int at = 0;
HXLINE(  85)		bool skipped = false;
HXLINE(  87)		{
HXLINE(  87)			int _g = 0;
HXDLIN(  87)			int _g1 = shape->opt->length;
HXDLIN(  87)			while((_g < _g1)){
HXLINE(  87)				_g = (_g + 1);
HXDLIN(  87)				int i = (_g - 1);
HXLINE(  88)				if ((at >= args->get_length())) {
HXLINE(  90)					if (!(shape->opt->__get(i))) {
HXLINE(  91)						return args;
            					}
HXLINE(  93)					out->push(null());
HXLINE(  94)					continue;
            				}
HXLINE(  97)				if (::hxscript::types::ArgumentTools_obj::accepts(shape->key->__get(i),args->__get(at))) {
HXLINE(  98)					out->push(args->__get(at));
HXLINE(  99)					at = (at + 1);
            				}
            				else {
HXLINE( 100)					if (shape->opt->__get(i)) {
HXLINE( 101)						out->push(null());
HXLINE( 102)						skipped = true;
            					}
            					else {
HXLINE( 104)						return args;
            					}
            				}
            			}
            		}
HXLINE( 112)		if ((at < args->get_length())) {
HXLINE( 113)			return args;
            		}
HXLINE( 115)		if (skipped) {
HXLINE( 115)			return out;
            		}
            		else {
HXLINE( 115)			return args;
            		}
HXDLIN( 115)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(ArgumentTools_obj,fit,return )

bool ArgumentTools_obj::accepts(::String key, ::Dynamic v){
            	HX_STACKFRAME(&_hx_pos_166375f2a1555f42_128_accepts)
HXLINE( 129)		bool _hx_tmp;
HXDLIN( 129)		if ((key.length != 0)) {
HXLINE( 129)			_hx_tmp = ::hx::IsNull( v );
            		}
            		else {
HXLINE( 129)			_hx_tmp = true;
            		}
HXDLIN( 129)		if (_hx_tmp) {
HXLINE( 130)			return true;
            		}
HXLINE( 132)		::String _hx_switch_0 = key;
            		if (  (_hx_switch_0==HX_("Array",79,dd,bc,b8)) ){
HXLINE( 142)			return ::Std_obj::isOfType(v,::hx::ArrayBase::__mClass);
HXDLIN( 142)			goto _hx_goto_4;
            		}
            		if (  (_hx_switch_0==HX_("Bool",4a,b0,f4,2b)) ){
HXLINE( 138)			return ::Std_obj::isOfType(v,::hx::ClassOf< bool >());
HXDLIN( 138)			goto _hx_goto_4;
            		}
            		if (  (_hx_switch_0==HX_("Int",cf,c4,37,00)) ){
HXLINE( 134)			return ::Std_obj::isOfType(v,::hx::ClassOf< int >());
HXDLIN( 134)			goto _hx_goto_4;
            		}
            		if (  (_hx_switch_0==HX_("Float",7c,35,c4,95)) ||  (_hx_switch_0==HX_("Single",a8,da,b5,ed)) ){
HXLINE( 136)			return ::Std_obj::isOfType(v,::hx::ClassOf< ::Float >());
HXDLIN( 136)			goto _hx_goto_4;
            		}
            		if (  (_hx_switch_0==HX_("String",f1,9c,c4,45)) ){
HXLINE( 140)			return ::Std_obj::isOfType(v,::hx::ClassOf< ::String >());
HXDLIN( 140)			goto _hx_goto_4;
            		}
            		/* default */{
            		}
            		_hx_goto_4:;
HXLINE( 146)		if (::hxscript::types::ArgumentTools_obj::missing->exists(key)) {
HXLINE( 147)			return true;
            		}
HXLINE( 149)		 ::Dynamic t = ::hxscript::types::ArgumentTools_obj::tested->get(key);
HXLINE( 151)		if (::hx::IsNull( t )) {
HXLINE( 152)			t = ::Type_obj::resolveClass(key);
HXLINE( 154)			if (::hx::IsNull( t )) {
HXLINE( 155)				t = ::Type_obj::resolveEnum(key);
            			}
HXLINE( 157)			if (::hx::IsNull( t )) {
HXLINE( 158)				::hxscript::types::ArgumentTools_obj::missing->set(key,true);
HXLINE( 159)				return true;
            			}
HXLINE( 162)			::hxscript::types::ArgumentTools_obj::tested->set(key,t);
            		}
HXLINE( 165)		return ::Std_obj::isOfType(v,t);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(ArgumentTools_obj,accepts,return )

 ::hxscript::types::_ArgumentTools::Shape ArgumentTools_obj::shapeOf(::String name){
            	HX_STACKFRAME(&_hx_pos_166375f2a1555f42_172_shapeOf)
HXLINE( 173)		if (::hxscript::types::ArgumentTools_obj::shapes->exists(name)) {
HXLINE( 174)			return ( ( ::hxscript::types::_ArgumentTools::Shape)(::hxscript::types::ArgumentTools_obj::shapes->get(name)) );
            		}
HXLINE( 176)		 ::hxscript::types::_ArgumentTools::Shape shape = ::hxscript::types::ArgumentTools_obj::parse(name);
HXLINE( 177)		::hxscript::types::ArgumentTools_obj::shapes->set(name,shape);
HXLINE( 178)		return shape;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(ArgumentTools_obj,shapeOf,return )

 ::hxscript::types::_ArgumentTools::Shape ArgumentTools_obj::parse(::String name){
            	HX_GC_STACKFRAME(&_hx_pos_166375f2a1555f42_185_parse)
HXLINE( 186)		::Array< ::Dynamic> infos = ( (::Array< ::Dynamic>)(( ( ::haxe::ds::StringMap)( ::Dynamic(::hxscript::types::TypeCollection_obj::main->types->__Field(HX_("byCompilePath",21,e0,02,52),::hx::paccDynamic))) )->get(name)) );
HXLINE( 188)		bool _hx_tmp;
HXDLIN( 188)		if (::hx::IsNotNull( infos )) {
HXLINE( 188)			_hx_tmp = (infos->length == 0);
            		}
            		else {
HXLINE( 188)			_hx_tmp = true;
            		}
HXDLIN( 188)		if (_hx_tmp) {
HXLINE( 189)			return null();
            		}
HXLINE( 191)		::String written = ( (::String)(infos->__get(0)->__Field(HX_("ctorSkip",b3,62,b5,32),::hx::paccDynamic)) );
HXLINE( 193)		bool _hx_tmp1;
HXDLIN( 193)		if (::hx::IsNotNull( written )) {
HXLINE( 193)			_hx_tmp1 = (written.length == 0);
            		}
            		else {
HXLINE( 193)			_hx_tmp1 = true;
            		}
HXDLIN( 193)		if (_hx_tmp1) {
HXLINE( 194)			return null();
            		}
HXLINE( 196)		::Array< ::String > parts = written.split(HX_("|",7c,00,00,00));
HXLINE( 197)		 ::hxscript::types::_ArgumentTools::Shape shape =  ::hxscript::types::_ArgumentTools::Shape_obj::__alloc( HX_CTX );
HXLINE( 199)		{
HXLINE( 199)			int _g = 0;
HXDLIN( 199)			while((_g < parts->length)){
HXLINE( 199)				::String part = parts->__get(_g);
HXDLIN( 199)				_g = (_g + 1);
HXLINE( 200)				bool optional = (part.charAt(0) == HX_("?",3f,00,00,00));
HXLINE( 201)				shape->opt->push(optional);
HXLINE( 202)				::Array< ::String > shape1 = shape->key;
HXDLIN( 202)				::String _hx_tmp2;
HXDLIN( 202)				if (optional) {
HXLINE( 202)					_hx_tmp2 = part.substr(1,null());
            				}
            				else {
HXLINE( 202)					_hx_tmp2 = part;
            				}
HXDLIN( 202)				shape1->push(_hx_tmp2);
            			}
            		}
HXLINE( 205)		return shape;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(ArgumentTools_obj,parse,return )


ArgumentTools_obj::ArgumentTools_obj()
{
}

bool ArgumentTools_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"fit") ) { outValue = fit_dyn(); return true; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"parse") ) { outValue = parse_dyn(); return true; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"shapes") ) { outValue = ( shapes ); return true; }
		if (HX_FIELD_EQ(inName,"tested") ) { outValue = ( tested ); return true; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"missing") ) { outValue = ( missing ); return true; }
		if (HX_FIELD_EQ(inName,"accepts") ) { outValue = accepts_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"shapeOf") ) { outValue = shapeOf_dyn(); return true; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"forConstructor") ) { outValue = forConstructor_dyn(); return true; }
	}
	return false;
}

bool ArgumentTools_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"shapes") ) { shapes=ioValue.Cast<  ::haxe::ds::StringMap >(); return true; }
		if (HX_FIELD_EQ(inName,"tested") ) { tested=ioValue.Cast<  ::haxe::ds::StringMap >(); return true; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"missing") ) { missing=ioValue.Cast<  ::haxe::ds::StringMap >(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *ArgumentTools_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo ArgumentTools_obj_sStaticStorageInfo[] = {
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(void *) &ArgumentTools_obj::shapes,HX_("shapes",32,da,29,1d)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(void *) &ArgumentTools_obj::tested,HX_("tested",31,59,3a,d5)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(void *) &ArgumentTools_obj::missing,HX_("missing",66,bf,84,33)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static void ArgumentTools_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(ArgumentTools_obj::shapes,"shapes");
	HX_MARK_MEMBER_NAME(ArgumentTools_obj::tested,"tested");
	HX_MARK_MEMBER_NAME(ArgumentTools_obj::missing,"missing");
};

#ifdef HXCPP_VISIT_ALLOCS
static void ArgumentTools_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(ArgumentTools_obj::shapes,"shapes");
	HX_VISIT_MEMBER_NAME(ArgumentTools_obj::tested,"tested");
	HX_VISIT_MEMBER_NAME(ArgumentTools_obj::missing,"missing");
};

#endif

::hx::Class ArgumentTools_obj::__mClass;

static ::String ArgumentTools_obj_sStaticFields[] = {
	HX_("shapes",32,da,29,1d),
	HX_("tested",31,59,3a,d5),
	HX_("missing",66,bf,84,33),
	HX_("forConstructor",71,38,bc,92),
	HX_("fit",d1,c1,4d,00),
	HX_("accepts",6b,14,ba,9a),
	HX_("shapeOf",98,f2,74,67),
	HX_("parse",33,90,55,bd),
	::String(null())
};

void ArgumentTools_obj::__register()
{
	ArgumentTools_obj _hx_dummy;
	ArgumentTools_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.types.ArgumentTools",b6,64,73,1e);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &ArgumentTools_obj::__GetStatic;
	__mClass->mSetStaticField = &ArgumentTools_obj::__SetStatic;
	__mClass->mMarkFunc = ArgumentTools_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(ArgumentTools_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< ArgumentTools_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = ArgumentTools_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = ArgumentTools_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = ArgumentTools_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void ArgumentTools_obj::__boot()
{
{
            	HX_GC_STACKFRAME(&_hx_pos_166375f2a1555f42_32_boot)
HXDLIN(  32)		shapes =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
            	}
{
            	HX_GC_STACKFRAME(&_hx_pos_166375f2a1555f42_35_boot)
HXDLIN(  35)		tested =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
            	}
{
            	HX_GC_STACKFRAME(&_hx_pos_166375f2a1555f42_38_boot)
HXDLIN(  38)		missing =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
            	}
}

} // end namespace hxscript
} // end namespace types
