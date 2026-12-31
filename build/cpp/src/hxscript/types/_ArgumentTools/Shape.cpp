// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_hxscript_types__ArgumentTools_Shape
#include <hxscript/types/_ArgumentTools/Shape.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_078c696ff60d37a9_210_new,"hxscript.types._ArgumentTools.Shape","new",0xfd70724c,"hxscript.types._ArgumentTools.Shape.new","hxscript/types/ArgumentTools.hx",210,0xc059ce8a)
namespace hxscript{
namespace types{
namespace _ArgumentTools{

void Shape_obj::__construct(){
            	HX_STACKFRAME(&_hx_pos_078c696ff60d37a9_210_new)
HXLINE( 215)		this->key = ::Array_obj< ::String >::__new(0);
HXLINE( 212)		this->opt = ::Array_obj< bool >::__new(0);
            	}

Dynamic Shape_obj::__CreateEmpty() { return new Shape_obj; }

void *Shape_obj::_hx_vtable = 0;

Dynamic Shape_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Shape_obj > _hx_result = new Shape_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool Shape_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x11e25564;
}


Shape_obj::Shape_obj()
{
}

void Shape_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(Shape);
	HX_MARK_MEMBER_NAME(opt,"opt");
	HX_MARK_MEMBER_NAME(key,"key");
	HX_MARK_END_CLASS();
}

void Shape_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(opt,"opt");
	HX_VISIT_MEMBER_NAME(key,"key");
}

::hx::Val Shape_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"opt") ) { return ::hx::Val( opt ); }
		if (HX_FIELD_EQ(inName,"key") ) { return ::hx::Val( key ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val Shape_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"opt") ) { opt=inValue.Cast< ::Array< bool > >(); return inValue; }
		if (HX_FIELD_EQ(inName,"key") ) { key=inValue.Cast< ::Array< ::String > >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void Shape_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("opt",33,9c,54,00));
	outFields->push(HX_("key",9f,89,51,00));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo Shape_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /* ::Array< bool > */ ,(int)offsetof(Shape_obj,opt),HX_("opt",33,9c,54,00)},
	{::hx::fsObject /* ::Array< ::String > */ ,(int)offsetof(Shape_obj,key),HX_("key",9f,89,51,00)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *Shape_obj_sStaticStorageInfo = 0;
#endif

static ::String Shape_obj_sMemberFields[] = {
	HX_("opt",33,9c,54,00),
	HX_("key",9f,89,51,00),
	::String(null()) };

::hx::Class Shape_obj::__mClass;

void Shape_obj::__register()
{
	Shape_obj _hx_dummy;
	Shape_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.types._ArgumentTools.Shape",5a,9c,26,ff);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(Shape_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< Shape_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Shape_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Shape_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace hxscript
} // end namespace types
} // end namespace _ArgumentTools
