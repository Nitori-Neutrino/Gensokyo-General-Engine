// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_Reflect
#include <Reflect.h>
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
#ifndef INCLUDED_haxe_ds_BalancedTree
#include <haxe/ds/BalancedTree.h>
#endif
#ifndef INCLUDED_haxe_ds_EnumValueMap
#include <haxe/ds/EnumValueMap.h>
#endif
#ifndef INCLUDED_haxe_ds_StringMap
#include <haxe/ds/StringMap.h>
#endif
#ifndef INCLUDED_haxe_rtti_Meta
#include <haxe/rtti/Meta.h>
#endif
#ifndef INCLUDED_hxscript_Config
#include <hxscript/Config.h>
#endif
#ifndef INCLUDED_hxscript_ConfigBlacklistKind
#include <hxscript/ConfigBlacklistKind.h>
#endif
#ifndef INCLUDED_hxscript_error_Diagnostic
#include <hxscript/error/Diagnostic.h>
#endif
#ifndef INCLUDED_hxscript_error_Phase
#include <hxscript/error/Phase.h>
#endif
#ifndef INCLUDED_hxscript_error_Sink
#include <hxscript/error/Sink.h>
#endif
#ifndef INCLUDED_hxscript_macro_Expose
#include <hxscript/macro/Expose.h>
#endif
#ifndef INCLUDED_hxscript_setup_Boot
#include <hxscript/setup/Boot.h>
#endif
#ifndef INCLUDED_hxscript_setup_Shims
#include <hxscript/setup/Shims.h>
#endif
#ifndef INCLUDED_hxscript_syntax_ImportMode
#include <hxscript/syntax/ImportMode.h>
#endif
#ifndef INCLUDED_hxscript_types_TypeCollection
#include <hxscript/types/TypeCollection.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_f90b49f72243a07a_46_ensure,"hxscript.setup.Boot","ensure",0xf55e76d6,"hxscript.setup.Boot.ensure","hxscript/setup/Boot.hx",46,0xedf635a6)
HX_LOCAL_STACK_FRAME(_hx_pos_f90b49f72243a07a_91_read,"hxscript.setup.Boot","read",0x7f3ed66e,"hxscript.setup.Boot.read","hxscript/setup/Boot.hx",91,0xedf635a6)
HX_LOCAL_STACK_FRAME(_hx_pos_f90b49f72243a07a_117_register,"hxscript.setup.Boot","register",0x9ff69d7b,"hxscript.setup.Boot.register","hxscript/setup/Boot.hx",117,0xedf635a6)
HX_LOCAL_STACK_FRAME(_hx_pos_f90b49f72243a07a_163_blacklist,"hxscript.setup.Boot","blacklist",0xb8fd7b85,"hxscript.setup.Boot.blacklist","hxscript/setup/Boot.hx",163,0xedf635a6)
HX_LOCAL_STACK_FRAME(_hx_pos_f90b49f72243a07a_12_boot,"hxscript.setup.Boot","boot",0x74b30f4a,"hxscript.setup.Boot.boot","hxscript/setup/Boot.hx",12,0xedf635a6)
HX_LOCAL_STACK_FRAME(_hx_pos_f90b49f72243a07a_15_boot,"hxscript.setup.Boot","boot",0x74b30f4a,"hxscript.setup.Boot.boot","hxscript/setup/Boot.hx",15,0xedf635a6)
HX_LOCAL_STACK_FRAME(_hx_pos_f90b49f72243a07a_29_boot,"hxscript.setup.Boot","boot",0x74b30f4a,"hxscript.setup.Boot.boot","hxscript/setup/Boot.hx",29,0xedf635a6)
HX_LOCAL_STACK_FRAME(_hx_pos_f90b49f72243a07a_38_boot,"hxscript.setup.Boot","boot",0x74b30f4a,"hxscript.setup.Boot.boot","hxscript/setup/Boot.hx",38,0xedf635a6)
namespace hxscript{
namespace setup{

void Boot_obj::__construct() { }

Dynamic Boot_obj::__CreateEmpty() { return new Boot_obj; }

void *Boot_obj::_hx_vtable = 0;

Dynamic Boot_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Boot_obj > _hx_result = new Boot_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool Boot_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x2c17760c;
}

bool Boot_obj::done;

::Array< ::String > Boot_obj::libraries;

::Array< ::String > Boot_obj::globals;

::Array< ::String > Boot_obj::ambient;

void Boot_obj::ensure(){
            	HX_STACKFRAME(&_hx_pos_f90b49f72243a07a_46_ensure)
HXLINE(  47)		if (::hxscript::setup::Boot_obj::done) {
HXLINE(  48)			return;
            		}
HXLINE(  50)		::hxscript::setup::Boot_obj::done = true;
HXLINE(  52)		::hxscript::setup::Boot_obj::read();
HXLINE(  53)		::hxscript::setup::Boot_obj::blacklist();
HXLINE(  75)		{
HXLINE( 105)			::haxe::Unserializer_obj::run(( (::String)( ::Dynamic(::haxe::rtti::Meta_obj::getType(::hx::ClassOf< ::hxscript::macro::Expose >())->__Field(HX_("exposedTypes",b9,92,53,b3),::hx::paccDynamic))->__GetItem(0)) ));
HXLINE(  77)			::Array< ::String > exposedStatics = ( (::Array< ::String >)(::haxe::Unserializer_obj::run(( (::String)( ::Dynamic(::haxe::rtti::Meta_obj::getType(::hx::ClassOf< ::hxscript::macro::Expose >())->__Field(HX_("exposedStatics",45,6e,ea,1a),::hx::paccDynamic))->__GetItem(0)) ))) );
HXLINE(  84)			{
HXLINE(  84)				int _g = 0;
HXDLIN(  84)				while((_g < exposedStatics->length)){
HXLINE(  84)					::String binding = exposedStatics->__get(_g);
HXDLIN(  84)					_g = (_g + 1);
HXLINE(  85)					int split = binding.indexOf(HX_("=",3d,00,00,00),null());
HXLINE(  86)					int owner = binding.indexOf(HX_("::",c0,32,00,00),null());
HXLINE(  87)					bool _hx_tmp;
HXDLIN(  87)					if ((split >= 0)) {
HXLINE(  87)						_hx_tmp = (owner < split);
            					}
            					else {
HXLINE(  87)						_hx_tmp = true;
            					}
HXDLIN(  87)					if (_hx_tmp) {
HXLINE(  88)						continue;
            					}
HXLINE(  90)					{
HXLINE(  90)						::Dynamic this1 = ::hxscript::Config_obj::globalStatics;
HXDLIN(  90)						::String key = binding.substr(0,split);
HXDLIN(  90)						( ( ::haxe::ds::StringMap)(this1) )->set(key,binding.substr((split + 1),null()));
            					}
            				}
            			}
            		}
HXLINE(  57)		::hxscript::setup::Boot_obj::ambient = ( (::Array< ::String >)(::haxe::Unserializer_obj::run(( (::String)( ::Dynamic(::haxe::rtti::Meta_obj::getType(::hx::ClassOf< ::hxscript::macro::Expose >())->__Field(HX_("exposedTypes",b9,92,53,b3),::hx::paccDynamic))->__GetItem(0)) ))) );
HXLINE(  58)		::hxscript::setup::Boot_obj::_hx_register(::hxscript::setup::Boot_obj::ambient);
HXLINE(  66)		::hxscript::setup::Shims_obj::_hx_register();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(Boot_obj,ensure,(void))

void Boot_obj::read(){
            	HX_STACKFRAME(&_hx_pos_f90b49f72243a07a_91_read)
HXLINE(  92)		::hx::Class manifest = ::Type_obj::resolveClass(HX_("hxscript.wired.Manifest",91,1b,9c,06));
HXLINE(  93)		if (::hx::IsNull( manifest )) {
HXLINE(  94)			return;
            		}
HXLINE(  96)		::Array< ::String > names = ( (::Array< ::String >)(::Reflect_obj::field(manifest,HX_("libraries",19,50,f8,18))) );
HXLINE(  97)		if (::hx::IsNotNull( names )) {
HXLINE(  98)			::hxscript::setup::Boot_obj::libraries = names;
            		}
HXLINE( 100)		::Array< ::String > paths = ( (::Array< ::String >)(::Reflect_obj::field(manifest,HX_("globals",b0,05,39,14))) );
HXLINE( 101)		if (::hx::IsNotNull( paths )) {
HXLINE( 102)			::hxscript::setup::Boot_obj::globals = paths;
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(Boot_obj,read,(void))

::Array< ::String > Boot_obj::_hx_register(::Array< ::String > paths){
            	HX_GC_STACKFRAME(&_hx_pos_f90b49f72243a07a_117_register)
HXLINE( 118)		::Array< ::String > taken = ::Array_obj< ::String >::__new(0);
HXLINE( 119)		::Array< ::String > missing = ::Array_obj< ::String >::__new(0);
HXLINE( 121)		{
HXLINE( 121)			int _g = 0;
HXDLIN( 121)			while((_g < paths->length)){
HXLINE( 121)				::String path = paths->__get(_g);
HXDLIN( 121)				_g = (_g + 1);
HXLINE( 122)				 ::hxscript::types::TypeCollection _this = ::hxscript::types::TypeCollection_obj::main;
HXDLIN( 122)				::Array< ::Dynamic> t = ( (::Array< ::Dynamic>)(( ( ::haxe::ds::StringMap)( ::Dynamic(_this->types->__Field(HX_("byPath",1c,9f,a0,0f),::hx::paccDynamic))) )->get(path)) );
HXDLIN( 122)				::Array< ::Dynamic> _hx_tmp;
HXDLIN( 122)				bool _hx_tmp1;
HXDLIN( 122)				if (::hx::IsNull( t )) {
HXLINE( 122)					_hx_tmp1 = true;
            				}
            				else {
HXLINE( 122)					_hx_tmp1 = false;
            				}
HXDLIN( 122)				if (_hx_tmp1) {
HXLINE( 122)					int at = path.lastIndexOf(HX_(".",2e,00,00,00),null());
HXDLIN( 122)					::String name;
HXDLIN( 122)					if ((at < 0)) {
HXLINE( 122)						name = (HX_(".",2e,00,00,00) + path);
            					}
            					else {
HXLINE( 122)						name = path.substring(at,null());
            					}
HXDLIN( 122)					_hx_tmp = ( (::Array< ::Dynamic>)(( ( ::haxe::ds::StringMap)( ::Dynamic(_this->types->__Field(HX_("byPath",1c,9f,a0,0f),::hx::paccDynamic))) )->get((path + name))) );
            				}
            				else {
HXLINE( 122)					_hx_tmp = t;
            				}
HXDLIN( 122)				if (::hx::IsNull( _hx_tmp )) {
HXLINE( 123)					missing->push(path);
HXLINE( 124)					continue;
            				}
HXLINE( 127)				::hxscript::Config_obj::globalImports->set(path,::hxscript::syntax::ImportMode_obj::INormal_dyn());
HXLINE( 128)				taken->push(path);
            			}
            		}
HXLINE( 131)		if ((missing->length > 0)) {
HXLINE( 135)			::String _hx_tmp2 = (missing->length + HX_(" name(s) offered without an import are not in this build: ",42,04,21,0e));
HXLINE( 132)			::hxscript::error::Sink_obj::report( ::hxscript::error::Diagnostic_obj::__alloc( HX_CTX ,::hxscript::error::Phase_obj::PSetup_dyn(),(_hx_tmp2 + missing->join(HX_(", ",74,26,00,00))),null(),null(),null(),null(),(HX_("Each is named by a preset or a @:scriptAmbient mark, and nothing compiled references it, so",93,34,14,b2) + HX_(" dead code elimination kept nothing. Force the package in, or stop offering the name.",c1,5b,b3,04)),null(),false));
            		}
HXLINE( 157)		return taken;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Boot_obj,_hx_register,return )

void Boot_obj::blacklist(){
            	HX_STACKFRAME(&_hx_pos_f90b49f72243a07a_163_blacklist)
HXLINE( 164)		::Array< ::String > blocked = ( (::Array< ::String >)(::hxscript::Config_obj::blacklist->get(::hxscript::ConfigBlacklistKind_obj::ByType_dyn())) );
HXLINE( 166)		if ((blocked->indexOf(HX_("hxscript.Config",d5,75,4a,75),null()) < 0)) {
HXLINE( 166)			blocked->push(HX_("hxscript.Config",d5,75,4a,75));
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(Boot_obj,blacklist,(void))


Boot_obj::Boot_obj()
{
}

bool Boot_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"done") ) { outValue = ( done ); return true; }
		if (HX_FIELD_EQ(inName,"read") ) { outValue = read_dyn(); return true; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"ensure") ) { outValue = ensure_dyn(); return true; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"globals") ) { outValue = ( globals ); return true; }
		if (HX_FIELD_EQ(inName,"ambient") ) { outValue = ( ambient ); return true; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"register") ) { outValue = _hx_register_dyn(); return true; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"libraries") ) { outValue = ( libraries ); return true; }
		if (HX_FIELD_EQ(inName,"blacklist") ) { outValue = blacklist_dyn(); return true; }
	}
	return false;
}

bool Boot_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"done") ) { done=ioValue.Cast< bool >(); return true; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"globals") ) { globals=ioValue.Cast< ::Array< ::String > >(); return true; }
		if (HX_FIELD_EQ(inName,"ambient") ) { ambient=ioValue.Cast< ::Array< ::String > >(); return true; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"libraries") ) { libraries=ioValue.Cast< ::Array< ::String > >(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *Boot_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo Boot_obj_sStaticStorageInfo[] = {
	{::hx::fsBool,(void *) &Boot_obj::done,HX_("done",82,f0,6d,42)},
	{::hx::fsObject /* ::Array< ::String > */ ,(void *) &Boot_obj::libraries,HX_("libraries",19,50,f8,18)},
	{::hx::fsObject /* ::Array< ::String > */ ,(void *) &Boot_obj::globals,HX_("globals",b0,05,39,14)},
	{::hx::fsObject /* ::Array< ::String > */ ,(void *) &Boot_obj::ambient,HX_("ambient",18,98,81,09)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static void Boot_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(Boot_obj::done,"done");
	HX_MARK_MEMBER_NAME(Boot_obj::libraries,"libraries");
	HX_MARK_MEMBER_NAME(Boot_obj::globals,"globals");
	HX_MARK_MEMBER_NAME(Boot_obj::ambient,"ambient");
};

#ifdef HXCPP_VISIT_ALLOCS
static void Boot_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(Boot_obj::done,"done");
	HX_VISIT_MEMBER_NAME(Boot_obj::libraries,"libraries");
	HX_VISIT_MEMBER_NAME(Boot_obj::globals,"globals");
	HX_VISIT_MEMBER_NAME(Boot_obj::ambient,"ambient");
};

#endif

::hx::Class Boot_obj::__mClass;

static ::String Boot_obj_sStaticFields[] = {
	HX_("done",82,f0,6d,42),
	HX_("libraries",19,50,f8,18),
	HX_("globals",b0,05,39,14),
	HX_("ambient",18,98,81,09),
	HX_("ensure",be,f5,7b,04),
	HX_("read",56,4b,a7,4b),
	HX_("register",63,a6,9f,d0),
	HX_("blacklist",9d,3d,3c,1c),
	::String(null())
};

void Boot_obj::__register()
{
	Boot_obj _hx_dummy;
	Boot_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.setup.Boot",56,ac,98,26);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &Boot_obj::__GetStatic;
	__mClass->mSetStaticField = &Boot_obj::__SetStatic;
	__mClass->mMarkFunc = Boot_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(Boot_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< Boot_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = Boot_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Boot_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Boot_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void Boot_obj::__boot()
{
{
            	HX_STACKFRAME(&_hx_pos_f90b49f72243a07a_12_boot)
HXDLIN(  12)		done = false;
            	}
{
            	HX_STACKFRAME(&_hx_pos_f90b49f72243a07a_15_boot)
HXDLIN(  15)		libraries = ::Array_obj< ::String >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_f90b49f72243a07a_29_boot)
HXDLIN(  29)		globals = ::Array_obj< ::String >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_f90b49f72243a07a_38_boot)
HXDLIN(  38)		ambient = ::Array_obj< ::String >::__new(0);
            	}
}

} // end namespace hxscript
} // end namespace setup
