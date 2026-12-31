// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_hxscript_runtime_ImportEntry
#include <hxscript/runtime/ImportEntry.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_d291bee9cbc81b01_11_new,"hxscript.runtime.ImportEntry","new",0x208fc836,"hxscript.runtime.ImportEntry.new","hxscript/runtime/ImportEntry.hx",11,0xb97d187c)
namespace hxscript{
namespace runtime{

void ImportEntry_obj::__construct(::String name, ::Dynamic type){
            	HX_STACKFRAME(&_hx_pos_d291bee9cbc81b01_11_new)
HXDLIN(  11)		this->name = name;
HXDLIN(  11)		this->type = type;
            	}

Dynamic ImportEntry_obj::__CreateEmpty() { return new ImportEntry_obj; }

void *ImportEntry_obj::_hx_vtable = 0;

Dynamic ImportEntry_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< ImportEntry_obj > _hx_result = new ImportEntry_obj();
	_hx_result->__construct(inArgs[0],inArgs[1]);
	return _hx_result;
}

bool ImportEntry_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x613c8154;
}


ImportEntry_obj::ImportEntry_obj()
{
}

void ImportEntry_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(ImportEntry);
	HX_MARK_MEMBER_NAME(name,"name");
	HX_MARK_MEMBER_NAME(type,"type");
	HX_MARK_END_CLASS();
}

void ImportEntry_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(name,"name");
	HX_VISIT_MEMBER_NAME(type,"type");
}

::hx::Val ImportEntry_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"name") ) { return ::hx::Val( name ); }
		if (HX_FIELD_EQ(inName,"type") ) { return ::hx::Val( type ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val ImportEntry_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"name") ) { name=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"type") ) { type=inValue.Cast<  ::Dynamic >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void ImportEntry_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("name",4b,72,ff,48));
	outFields->push(HX_("type",ba,f2,08,4d));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo ImportEntry_obj_sMemberStorageInfo[] = {
	{::hx::fsString,(int)offsetof(ImportEntry_obj,name),HX_("name",4b,72,ff,48)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(ImportEntry_obj,type),HX_("type",ba,f2,08,4d)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *ImportEntry_obj_sStaticStorageInfo = 0;
#endif

static ::String ImportEntry_obj_sMemberFields[] = {
	HX_("name",4b,72,ff,48),
	HX_("type",ba,f2,08,4d),
	::String(null()) };

::hx::Class ImportEntry_obj::__mClass;

void ImportEntry_obj::__register()
{
	ImportEntry_obj _hx_dummy;
	ImportEntry_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.runtime.ImportEntry",44,35,d6,7a);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(ImportEntry_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< ImportEntry_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = ImportEntry_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = ImportEntry_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace hxscript
} // end namespace runtime
