// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_hxscript_macro_Slots
#include <hxscript/macro/Slots.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_6dd49fbcdd14fb98_31_nameOf,"hxscript.macro.Slots","nameOf",0x7b5ce410,"hxscript.macro.Slots.nameOf","hxscript/macro/Slots.hx",31,0x7ed3a8a0)
HX_LOCAL_STACK_FRAME(_hx_pos_6dd49fbcdd14fb98_18_boot,"hxscript.macro.Slots","boot",0x91b71880,"hxscript.macro.Slots.boot","hxscript/macro/Slots.hx",18,0x7ed3a8a0)
namespace hxscript{
namespace macro{

void Slots_obj::__construct() { }

Dynamic Slots_obj::__CreateEmpty() { return new Slots_obj; }

void *Slots_obj::_hx_vtable = 0;

Dynamic Slots_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Slots_obj > _hx_result = new Slots_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool Slots_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x1daf1324;
}

::Array< ::Dynamic> Slots_obj::POOLS;

::String Slots_obj::nameOf(int kind,int index){
            	HX_STACKFRAME(&_hx_pos_6dd49fbcdd14fb98_31_nameOf)
HXDLIN(  31)		return ( (::String)((::hxscript::macro::Slots_obj::POOLS->__get(kind)->__Field(HX_("prefix",92,d9,b6,ae),::hx::paccDynamic) + index)) );
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(Slots_obj,nameOf,return )


Slots_obj::Slots_obj()
{
}

bool Slots_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"POOLS") ) { outValue = ( POOLS ); return true; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"nameOf") ) { outValue = nameOf_dyn(); return true; }
	}
	return false;
}

bool Slots_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"POOLS") ) { POOLS=ioValue.Cast< ::Array< ::Dynamic> >(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *Slots_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo Slots_obj_sStaticStorageInfo[] = {
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(void *) &Slots_obj::POOLS,HX_("POOLS",f7,77,82,44)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static void Slots_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(Slots_obj::POOLS,"POOLS");
};

#ifdef HXCPP_VISIT_ALLOCS
static void Slots_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(Slots_obj::POOLS,"POOLS");
};

#endif

::hx::Class Slots_obj::__mClass;

static ::String Slots_obj_sStaticFields[] = {
	HX_("POOLS",f7,77,82,44),
	HX_("nameOf",42,20,79,1d),
	::String(null())
};

void Slots_obj::__register()
{
	Slots_obj _hx_dummy;
	Slots_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.macro.Slots",e0,2e,3d,89);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &Slots_obj::__GetStatic;
	__mClass->mSetStaticField = &Slots_obj::__SetStatic;
	__mClass->mMarkFunc = Slots_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(Slots_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< Slots_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = Slots_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Slots_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Slots_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void Slots_obj::__boot()
{
{
            	HX_STACKFRAME(&_hx_pos_6dd49fbcdd14fb98_18_boot)
HXDLIN(  18)		POOLS = ::Array_obj< ::Dynamic>::__new(4)->init(0, ::Dynamic(::hx::Anon_obj::Create(2)
            			->setFixed(0,HX_("prefix",92,d9,b6,ae),HX_("i",69,00,00,00))
            			->setFixed(1,HX_("type",ba,f2,08,4d),HX_("Int",cf,c4,37,00))))->init(1, ::Dynamic(::hx::Anon_obj::Create(2)
            			->setFixed(0,HX_("prefix",92,d9,b6,ae),HX_("f",66,00,00,00))
            			->setFixed(1,HX_("type",ba,f2,08,4d),HX_("Float",7c,35,c4,95))))->init(2, ::Dynamic(::hx::Anon_obj::Create(2)
            			->setFixed(0,HX_("prefix",92,d9,b6,ae),HX_("b",62,00,00,00))
            			->setFixed(1,HX_("type",ba,f2,08,4d),HX_("Bool",4a,b0,f4,2b))))->init(3, ::Dynamic(::hx::Anon_obj::Create(2)
            			->setFixed(0,HX_("prefix",92,d9,b6,ae),HX_("s",73,00,00,00))
            			->setFixed(1,HX_("type",ba,f2,08,4d),HX_("String",f1,9c,c4,45))));
            	}
}

} // end namespace hxscript
} // end namespace macro
