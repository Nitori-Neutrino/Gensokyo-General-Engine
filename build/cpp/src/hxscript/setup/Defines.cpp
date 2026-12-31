// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_haxe_IMap
#include <haxe/IMap.h>
#endif
#ifndef INCLUDED_haxe_ds_StringMap
#include <haxe/ds/StringMap.h>
#endif
#ifndef INCLUDED_hxscript_setup_Defines
#include <hxscript/setup/Defines.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_630e4d09582600bc_19_appendCompilerDefines,"hxscript.setup.Defines","appendCompilerDefines",0x69bf2f85,"hxscript.setup.Defines.appendCompilerDefines","hxscript/setup/Defines.hx",19,0x763f9a4c)
HX_LOCAL_STACK_FRAME(_hx_pos_630e4d09582600bc_34_boot,"hxscript.setup.Defines","boot",0xea4878ac,"hxscript.setup.Defines.boot","hxscript/setup/Defines.hx",34,0x763f9a4c)
namespace hxscript{
namespace setup{

void Defines_obj::__construct() { }

Dynamic Defines_obj::__CreateEmpty() { return new Defines_obj; }

void *Defines_obj::_hx_vtable = 0;

Dynamic Defines_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Defines_obj > _hx_result = new Defines_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool Defines_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x0b7d8f76;
}

 ::haxe::ds::StringMap Defines_obj::compilerDefines;

 ::haxe::ds::StringMap Defines_obj::appendCompilerDefines( ::haxe::ds::StringMap map){
            	HX_STACKFRAME(&_hx_pos_630e4d09582600bc_19_appendCompilerDefines)
HXLINE(  20)		{
HXLINE(  20)			::Dynamic map1 = ::hxscript::setup::Defines_obj::compilerDefines;
HXDLIN(  20)			 ::Dynamic _g_keys = ::haxe::IMap_obj::keys(map1);
HXDLIN(  20)			while(( (bool)(_g_keys->__Field(HX_("hasNext",6d,a5,46,18),::hx::paccDynamic)()) )){
HXLINE(  20)				::String key = ( (::String)(_g_keys->__Field(HX_("next",f3,84,02,49),::hx::paccDynamic)()) );
HXDLIN(  20)				 ::Dynamic _g_value = ::haxe::IMap_obj::get(map1,key);
HXLINE(  21)				if (!(map->exists(key))) {
HXLINE(  22)					map->set(key,_g_value);
            				}
            			}
            		}
HXLINE(  25)		return map;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Defines_obj,appendCompilerDefines,return )


Defines_obj::Defines_obj()
{
}

bool Defines_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 15:
		if (HX_FIELD_EQ(inName,"compilerDefines") ) { outValue = ( compilerDefines ); return true; }
		break;
	case 21:
		if (HX_FIELD_EQ(inName,"appendCompilerDefines") ) { outValue = appendCompilerDefines_dyn(); return true; }
	}
	return false;
}

bool Defines_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 15:
		if (HX_FIELD_EQ(inName,"compilerDefines") ) { compilerDefines=ioValue.Cast<  ::haxe::ds::StringMap >(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *Defines_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo Defines_obj_sStaticStorageInfo[] = {
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(void *) &Defines_obj::compilerDefines,HX_("compilerDefines",f9,81,de,97)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static void Defines_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(Defines_obj::compilerDefines,"compilerDefines");
};

#ifdef HXCPP_VISIT_ALLOCS
static void Defines_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(Defines_obj::compilerDefines,"compilerDefines");
};

#endif

::hx::Class Defines_obj::__mClass;

static ::String Defines_obj_sStaticFields[] = {
	HX_("compilerDefines",f9,81,de,97),
	HX_("appendCompilerDefines",3f,cd,1e,21),
	::String(null())
};

void Defines_obj::__register()
{
	Defines_obj _hx_dummy;
	Defines_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.setup.Defines",34,be,ff,0f);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &Defines_obj::__GetStatic;
	__mClass->mSetStaticField = &Defines_obj::__SetStatic;
	__mClass->mMarkFunc = Defines_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(Defines_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< Defines_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = Defines_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Defines_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Defines_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void Defines_obj::__boot()
{
{
            		HX_BEGIN_LOCAL_FUNC_S0(::hx::LocalFunc,_hx_Closure_0) HXARGC(0)
            		 ::haxe::ds::StringMap _hx_run(){
            			HX_GC_STACKFRAME(&_hx_pos_630e4d09582600bc_34_boot)
HXDLIN(  34)			 ::haxe::ds::StringMap _g =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXDLIN(  34)			_g->set(HX_("utf16",cc,2f,dc,aa),HX_("1",31,00,00,00));
HXDLIN(  34)			_g->set(HX_("true",4e,a7,03,4d),HX_("1",31,00,00,00));
HXDLIN(  34)			_g->set(HX_("target.utf16",ef,8e,36,97),HX_("1",31,00,00,00));
HXDLIN(  34)			_g->set(HX_("target.unicode",00,3f,73,32),HX_("1",31,00,00,00));
HXDLIN(  34)			_g->set(HX_("target.threaded",66,12,73,76),HX_("1",31,00,00,00));
HXDLIN(  34)			_g->set(HX_("target.sys",70,ed,16,8e),HX_("1",31,00,00,00));
HXDLIN(  34)			_g->set(HX_("target.static",2b,bc,b4,e8),HX_("1",31,00,00,00));
HXDLIN(  34)			_g->set(HX_("target.name",88,88,98,c2),HX_("cpp",23,81,4b,00));
HXDLIN(  34)			_g->set(HX_("target.atomics",0b,31,e9,d3),HX_("1",31,00,00,00));
HXDLIN(  34)			_g->set(HX_("sys",0d,ad,57,00),HX_("1",31,00,00,00));
HXDLIN(  34)			_g->set(HX_("static",ae,dc,fb,05),HX_("1",31,00,00,00));
HXDLIN(  34)			_g->set(HX_("source_header",b1,0b,03,ee),HX_("Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)",46,ba,2f,cf));
HXDLIN(  34)			_g->set(HX_("source-header",ff,d9,d1,ce),HX_("Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)",46,ba,2f,cf));
HXDLIN(  34)			_g->set(HX_("hxscript_keep",69,35,b8,5a),HX_("gge.script.HaxeScriptHost",13,c9,c0,da));
HXDLIN(  34)			_g->set(HX_("hxscript-keep",37,34,af,90),HX_("gge.script.HaxeScriptHost",13,c9,c0,da));
HXDLIN(  34)			_g->set(HX_("hxscript",1b,55,ee,01),HX_("2.1.0",77,28,96,e8));
HXDLIN(  34)			_g->set(HX_("hxcpp_smart_strings",a0,ca,65,73),HX_("1",31,00,00,00));
HXDLIN(  34)			_g->set(HX_("hxcpp_api_level",73,aa,bc,b1),HX_("430",d1,a1,27,00));
HXDLIN(  34)			_g->set(HX_("hxcpp-smart-strings",04,38,b1,41),HX_("1",31,00,00,00));
HXDLIN(  34)			_g->set(HX_("hxcpp-api-level",57,36,59,25),HX_("430",d1,a1,27,00));
HXDLIN(  34)			_g->set(HX_("haxe_ver",8a,66,91,5f),HX_("4.307",c0,d7,64,0f));
HXDLIN(  34)			_g->set(HX_("haxe4",4e,6d,25,22),HX_("1",31,00,00,00));
HXDLIN(  34)			_g->set(HX_("haxe3",4d,6d,25,22),HX_("1",31,00,00,00));
HXDLIN(  34)			_g->set(HX_("haxe-ver",7c,bb,84,3e),HX_("4.307",c0,d7,64,0f));
HXDLIN(  34)			_g->set(HX_("haxe",26,34,08,45),HX_("4.3.7",02,d6,64,0f));
HXDLIN(  34)			_g->set(HX_("dce",06,38,4c,00),HX_("full",8f,e9,c4,43));
HXDLIN(  34)			_g->set(HX_("cpp",23,81,4b,00),HX_("1",31,00,00,00));
HXDLIN(  34)			_g->set(HX_("analyzer_optimize",d6,b7,58,f4),HX_("1",31,00,00,00));
HXDLIN(  34)			_g->set(HX_("analyzer-optimize",a4,35,32,c1),HX_("1",31,00,00,00));
HXDLIN(  34)			_g->set(HX_("HXCPP_M64",3f,ff,fb,2a),HX_("1",31,00,00,00));
HXDLIN(  34)			_g->set(HX_("HXCPP_GC_DYNAMIC_SIZE",98,6c,1c,69),HX_("1",31,00,00,00));
HXDLIN(  34)			_g->set(HX_("HXCPP-M64",31,54,ef,09),HX_("1",31,00,00,00));
HXDLIN(  34)			_g->set(HX_("HXCPP-GC-DYNAMIC-SIZE",26,e0,12,18),HX_("1",31,00,00,00));
HXDLIN(  34)			_g->set(HX_("G2E_SMOKE",ea,79,62,db),HX_("1",31,00,00,00));
HXDLIN(  34)			_g->set(HX_("G2E_AVX2",d4,46,18,71),HX_("1",31,00,00,00));
HXDLIN(  34)			_g->set(HX_("G2E-SMOKE",5c,6f,8a,dd),HX_("1",31,00,00,00));
HXDLIN(  34)			_g->set(HX_("G2E-AVX2",a2,45,0f,a7),HX_("1",31,00,00,00));
HXDLIN(  34)			return _g;
            		}
            		HX_END_LOCAL_FUNC0(return)

            	HX_STACKFRAME(&_hx_pos_630e4d09582600bc_34_boot)
HXDLIN(  34)		compilerDefines = ( ( ::haxe::ds::StringMap)( ::Dynamic(new _hx_Closure_0())()) );
            	}
}

} // end namespace hxscript
} // end namespace setup
