// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_hxscript_macro_Scripted
#include <hxscript/macro/Scripted.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_533cb83b1b22bc8a_22_boot,"hxscript.macro.Scripted","boot",0x053ded21,"hxscript.macro.Scripted.boot","hxscript/macro/Scripted.hx",22,0xb6a4b6bd)
HX_LOCAL_STACK_FRAME(_hx_pos_533cb83b1b22bc8a_24_boot,"hxscript.macro.Scripted","boot",0x053ded21,"hxscript.macro.Scripted.boot","hxscript/macro/Scripted.hx",24,0xb6a4b6bd)
static const ::String _hx_array_data_7c889ddf_2[] = {
	HX_("reflectHasField",5d,24,71,de),HX_("reflectGetField",a1,e9,ef,b1),HX_("reflectSetField",15,43,4d,60),HX_("reflectListFields",14,d0,5b,94),HX_("reflectGetProperty",ce,bd,f8,5a),HX_("reflectSetProperty",da,c4,65,65),HX_("typeCreateInstance",0b,b7,4f,7d),HX_("typeGetClass",9c,80,92,8f),HX_("typeGetClassFields",35,e0,a9,50),HX_("typeCreateEmptyInstance",0c,88,98,ad),HX_("typeGetInstanceFields",0a,4b,7f,ed),HX_("__scriptConstruct",6c,81,33,35),HX_("__constructSuper",04,f1,55,a3),HX_("__interp",f4,e4,b5,46),HX_("__base",31,4b,09,f0),HX_("__safe",6d,e0,45,fb),HX_("__func",64,4e,bd,f2),HX_("__fields",99,f9,bd,28),HX_("__vars",cc,8e,41,fd),HX_("__slots",95,b9,2a,e9),HX_("instanceFields",ee,7f,23,7b),HX_("inlinedFields",c4,88,bc,40),HX_("unexposedFields",40,3a,9e,1c),HX_("new",60,d0,53,00),HX_("super",7b,01,c0,84),
};
namespace hxscript{
namespace macro{

void Scripted_obj::__construct() { }

Dynamic Scripted_obj::__CreateEmpty() { return new Scripted_obj; }

void *Scripted_obj::_hx_vtable = 0;

Dynamic Scripted_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Scripted_obj > _hx_result = new Scripted_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool Scripted_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x664fbc1b;
}

::Array< ::String > Scripted_obj::ignoreFields;


Scripted_obj::Scripted_obj()
{
}

bool Scripted_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 12:
		if (HX_FIELD_EQ(inName,"ignoreFields") ) { outValue = ( ignoreFields ); return true; }
	}
	return false;
}

bool Scripted_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 12:
		if (HX_FIELD_EQ(inName,"ignoreFields") ) { ignoreFields=ioValue.Cast< ::Array< ::String > >(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *Scripted_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo Scripted_obj_sStaticStorageInfo[] = {
	{::hx::fsObject /* ::Array< ::String > */ ,(void *) &Scripted_obj::ignoreFields,HX_("ignoreFields",2b,d5,3e,7d)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static void Scripted_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(Scripted_obj::ignoreFields,"ignoreFields");
};

#ifdef HXCPP_VISIT_ALLOCS
static void Scripted_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(Scripted_obj::ignoreFields,"ignoreFields");
};

#endif

::hx::Class Scripted_obj::__mClass;

static ::String Scripted_obj_sStaticFields[] = {
	HX_("ignoreFields",2b,d5,3e,7d),
	::String(null())
};

void Scripted_obj::__register()
{
	Scripted_obj _hx_dummy;
	Scripted_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.macro.Scripted",df,9d,88,7c);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &Scripted_obj::__GetStatic;
	__mClass->mSetStaticField = &Scripted_obj::__SetStatic;
	__mClass->mMarkFunc = Scripted_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(Scripted_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< Scripted_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = Scripted_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Scripted_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Scripted_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void Scripted_obj::__boot()
{
{
            	HX_STACKFRAME(&_hx_pos_533cb83b1b22bc8a_22_boot)
HXDLIN(  22)		__mClass->__meta__ =  ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("obj",f7,8f,54,00), ::Dynamic(::hx::Anon_obj::Create(1)
            				->setFixed(0,HX_("typedScripted",b4,25,fb,47),::cpp::VirtualArray_obj::__new(1)->init(0,HX_("ay29:hxscript.types.ScriptedObjecth",f2,fe,5d,17))))));
            	}
{
            	HX_STACKFRAME(&_hx_pos_533cb83b1b22bc8a_24_boot)
HXDLIN(  24)		ignoreFields = ::Array_obj< ::String >::fromData( _hx_array_data_7c889ddf_2,25);
            	}
}

} // end namespace hxscript
} // end namespace macro
