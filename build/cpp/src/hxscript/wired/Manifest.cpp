// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_haxe_io_Bytes
#include <haxe/io/Bytes.h>
#endif
#ifndef INCLUDED_haxe_io_BytesInput
#include <haxe/io/BytesInput.h>
#endif
#ifndef INCLUDED_haxe_io_BytesOutput
#include <haxe/io/BytesOutput.h>
#endif
#ifndef INCLUDED_haxe_io_Input
#include <haxe/io/Input.h>
#endif
#ifndef INCLUDED_haxe_io_Output
#include <haxe/io/Output.h>
#endif
#ifndef INCLUDED_hxscript_lib_stdlib_BytesTools
#include <hxscript/lib/stdlib/BytesTools.h>
#endif
#ifndef INCLUDED_hxscript_wired_Manifest
#include <hxscript/wired/Manifest.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_5d194955112128c1_370_signatures,"hxscript.wired.Manifest","signatures",0xc59b1838,"hxscript.wired.Manifest.signatures","hxscript/setup/Autowire.hx",370,0x044cc4e4)
HX_LOCAL_STACK_FRAME(_hx_pos_00452978c10ecff5_1_boot,"hxscript.wired.Manifest","boot",0xddeb8a2f,"hxscript.wired.Manifest.boot","?",1,0x0000003f)
static const ::String _hx_array_data_069c1b91_6[] = {
	HX_("hxscript",1b,55,ee,01),
};
namespace hxscript{
namespace wired{

void Manifest_obj::__construct() { }

Dynamic Manifest_obj::__CreateEmpty() { return new Manifest_obj; }

void *Manifest_obj::_hx_vtable = 0;

Dynamic Manifest_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Manifest_obj > _hx_result = new Manifest_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool Manifest_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x39203ed3;
}

::Array< ::Dynamic> Manifest_obj::bridges;

::Array< ::Dynamic> Manifest_obj::forced;

void Manifest_obj::signatures( ::hxscript::lib::stdlib::BytesTools a0, ::haxe::io::Bytes a1, ::haxe::io::BytesOutput a2, ::haxe::io::BytesInput a3){
            	HX_STACKFRAME(&_hx_pos_5d194955112128c1_370_signatures)
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC4(Manifest_obj,signatures,(void))

::Array< ::String > Manifest_obj::globals;

::Array< ::String > Manifest_obj::abstracts;

::Array< ::String > Manifest_obj::libraries;


Manifest_obj::Manifest_obj()
{
}

bool Manifest_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"forced") ) { outValue = ( forced ); return true; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"bridges") ) { outValue = ( bridges ); return true; }
		if (HX_FIELD_EQ(inName,"globals") ) { outValue = ( globals ); return true; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"abstracts") ) { outValue = ( abstracts ); return true; }
		if (HX_FIELD_EQ(inName,"libraries") ) { outValue = ( libraries ); return true; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"signatures") ) { outValue = signatures_dyn(); return true; }
	}
	return false;
}

bool Manifest_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"forced") ) { forced=ioValue.Cast< ::Array< ::Dynamic> >(); return true; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"bridges") ) { bridges=ioValue.Cast< ::Array< ::Dynamic> >(); return true; }
		if (HX_FIELD_EQ(inName,"globals") ) { globals=ioValue.Cast< ::Array< ::String > >(); return true; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"abstracts") ) { abstracts=ioValue.Cast< ::Array< ::String > >(); return true; }
		if (HX_FIELD_EQ(inName,"libraries") ) { libraries=ioValue.Cast< ::Array< ::String > >(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *Manifest_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo Manifest_obj_sStaticStorageInfo[] = {
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(void *) &Manifest_obj::bridges,HX_("bridges",ca,57,61,37)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(void *) &Manifest_obj::forced,HX_("forced",19,fc,86,fd)},
	{::hx::fsObject /* ::Array< ::String > */ ,(void *) &Manifest_obj::globals,HX_("globals",b0,05,39,14)},
	{::hx::fsObject /* ::Array< ::String > */ ,(void *) &Manifest_obj::abstracts,HX_("abstracts",51,05,6a,c6)},
	{::hx::fsObject /* ::Array< ::String > */ ,(void *) &Manifest_obj::libraries,HX_("libraries",19,50,f8,18)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static void Manifest_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(Manifest_obj::bridges,"bridges");
	HX_MARK_MEMBER_NAME(Manifest_obj::forced,"forced");
	HX_MARK_MEMBER_NAME(Manifest_obj::globals,"globals");
	HX_MARK_MEMBER_NAME(Manifest_obj::abstracts,"abstracts");
	HX_MARK_MEMBER_NAME(Manifest_obj::libraries,"libraries");
};

#ifdef HXCPP_VISIT_ALLOCS
static void Manifest_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(Manifest_obj::bridges,"bridges");
	HX_VISIT_MEMBER_NAME(Manifest_obj::forced,"forced");
	HX_VISIT_MEMBER_NAME(Manifest_obj::globals,"globals");
	HX_VISIT_MEMBER_NAME(Manifest_obj::abstracts,"abstracts");
	HX_VISIT_MEMBER_NAME(Manifest_obj::libraries,"libraries");
};

#endif

::hx::Class Manifest_obj::__mClass;

static ::String Manifest_obj_sStaticFields[] = {
	HX_("bridges",ca,57,61,37),
	HX_("forced",19,fc,86,fd),
	HX_("signatures",7b,f6,c2,a8),
	HX_("globals",b0,05,39,14),
	HX_("abstracts",51,05,6a,c6),
	HX_("libraries",19,50,f8,18),
	::String(null())
};

void Manifest_obj::__register()
{
	Manifest_obj _hx_dummy;
	Manifest_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.wired.Manifest",91,1b,9c,06);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &Manifest_obj::__GetStatic;
	__mClass->mSetStaticField = &Manifest_obj::__SetStatic;
	__mClass->mMarkFunc = Manifest_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(Manifest_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< Manifest_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = Manifest_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Manifest_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Manifest_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void Manifest_obj::__boot()
{
{
            	HX_STACKFRAME(&_hx_pos_00452978c10ecff5_1_boot)
HXDLIN(   1)		bridges = ::Array_obj< ::Dynamic>::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_00452978c10ecff5_1_boot)
HXDLIN(   1)		forced = ::Array_obj< ::Dynamic>::__new(4)->init(0,::hx::ClassOf< ::hxscript::lib::stdlib::BytesTools >())->init(1,::hx::ClassOf< ::haxe::io::Bytes >())->init(2,::hx::ClassOf< ::haxe::io::BytesOutput >())->init(3,::hx::ClassOf< ::haxe::io::BytesInput >());
            	}
{
            	HX_STACKFRAME(&_hx_pos_00452978c10ecff5_1_boot)
HXDLIN(   1)		globals = ::Array_obj< ::String >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_00452978c10ecff5_1_boot)
HXDLIN(   1)		abstracts = ::Array_obj< ::String >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_00452978c10ecff5_1_boot)
HXDLIN(   1)		libraries = ::Array_obj< ::String >::fromData( _hx_array_data_069c1b91_6,1);
            	}
}

} // end namespace hxscript
} // end namespace wired
