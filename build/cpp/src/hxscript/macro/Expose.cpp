// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_hxscript_macro_Expose
#include <hxscript/macro/Expose.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_c432b20c06101fb4_34_boot,"hxscript.macro.Expose","boot",0x9efa2b07,"hxscript.macro.Expose.boot","hxscript/macro/Expose.hx",34,0xed84d3a3)
namespace hxscript{
namespace macro{

void Expose_obj::__construct() { }

Dynamic Expose_obj::__CreateEmpty() { return new Expose_obj; }

void *Expose_obj::_hx_vtable = 0;

Dynamic Expose_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Expose_obj > _hx_result = new Expose_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool Expose_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x2bf700f5;
}


Expose_obj::Expose_obj()
{
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *Expose_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *Expose_obj_sStaticStorageInfo = 0;
#endif

::hx::Class Expose_obj::__mClass;

void Expose_obj::__register()
{
	Expose_obj _hx_dummy;
	Expose_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.macro.Expose",b9,29,c1,dc);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< Expose_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Expose_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Expose_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void Expose_obj::__boot()
{
{
            	HX_STACKFRAME(&_hx_pos_c432b20c06101fb4_34_boot)
HXDLIN(  34)		__mClass->__meta__ =  ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("obj",f7,8f,54,00), ::Dynamic(::hx::Anon_obj::Create(2)
            				->setFixed(0,HX_("exposedTypes",b9,92,53,b3),::cpp::VirtualArray_obj::__new(1)->init(0,HX_("ah",e7,54,00,00)))
            				->setFixed(1,HX_("exposedStatics",45,6e,ea,1a),::cpp::VirtualArray_obj::__new(1)->init(0,HX_("ah",e7,54,00,00))))));
            	}
}

} // end namespace hxscript
} // end namespace macro
