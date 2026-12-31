// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_engine_internal_NativeHandleActiveInfo
#include <gge/engine/internal/NativeHandleActiveInfo.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_32549b26598d4749_284_new,"gge.engine.internal.NativeHandleActiveInfo","new",0x6eb00dd3,"gge.engine.internal.NativeHandleActiveInfo.new","gge/engine/internal/NativeHandleDiagnostics.hx",284,0x204105c0)
namespace gge{
namespace engine{
namespace internal{

void NativeHandleActiveInfo_obj::__construct(int id,::String kind,::String handle,bool owned,bool registryManaged,bool unreachable){
            	HX_STACKFRAME(&_hx_pos_32549b26598d4749_284_new)
HXLINE( 285)		this->id = id;
HXLINE( 286)		this->kind = kind;
HXLINE( 287)		this->handle = handle;
HXLINE( 288)		this->owned = owned;
HXLINE( 289)		this->registryManaged = registryManaged;
HXLINE( 290)		this->unreachable = unreachable;
            	}

Dynamic NativeHandleActiveInfo_obj::__CreateEmpty() { return new NativeHandleActiveInfo_obj; }

void *NativeHandleActiveInfo_obj::_hx_vtable = 0;

Dynamic NativeHandleActiveInfo_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< NativeHandleActiveInfo_obj > _hx_result = new NativeHandleActiveInfo_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2],inArgs[3],inArgs[4],inArgs[5]);
	return _hx_result;
}

bool NativeHandleActiveInfo_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x30157977;
}


NativeHandleActiveInfo_obj::NativeHandleActiveInfo_obj()
{
}

void NativeHandleActiveInfo_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(NativeHandleActiveInfo);
	HX_MARK_MEMBER_NAME(id,"id");
	HX_MARK_MEMBER_NAME(kind,"kind");
	HX_MARK_MEMBER_NAME(handle,"handle");
	HX_MARK_MEMBER_NAME(owned,"owned");
	HX_MARK_MEMBER_NAME(registryManaged,"registryManaged");
	HX_MARK_MEMBER_NAME(unreachable,"unreachable");
	HX_MARK_END_CLASS();
}

void NativeHandleActiveInfo_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(id,"id");
	HX_VISIT_MEMBER_NAME(kind,"kind");
	HX_VISIT_MEMBER_NAME(handle,"handle");
	HX_VISIT_MEMBER_NAME(owned,"owned");
	HX_VISIT_MEMBER_NAME(registryManaged,"registryManaged");
	HX_VISIT_MEMBER_NAME(unreachable,"unreachable");
}

::hx::Val NativeHandleActiveInfo_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 2:
		if (HX_FIELD_EQ(inName,"id") ) { return ::hx::Val( id ); }
		break;
	case 4:
		if (HX_FIELD_EQ(inName,"kind") ) { return ::hx::Val( kind ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"owned") ) { return ::hx::Val( owned ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"handle") ) { return ::hx::Val( handle ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"unreachable") ) { return ::hx::Val( unreachable ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"registryManaged") ) { return ::hx::Val( registryManaged ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val NativeHandleActiveInfo_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 2:
		if (HX_FIELD_EQ(inName,"id") ) { id=inValue.Cast< int >(); return inValue; }
		break;
	case 4:
		if (HX_FIELD_EQ(inName,"kind") ) { kind=inValue.Cast< ::String >(); return inValue; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"owned") ) { owned=inValue.Cast< bool >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"handle") ) { handle=inValue.Cast< ::String >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"unreachable") ) { unreachable=inValue.Cast< bool >(); return inValue; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"registryManaged") ) { registryManaged=inValue.Cast< bool >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void NativeHandleActiveInfo_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("id",db,5b,00,00));
	outFields->push(HX_("kind",54,e1,09,47));
	outFields->push(HX_("handle",a8,83,fd,b7));
	outFields->push(HX_("owned",25,98,76,38));
	outFields->push(HX_("registryManaged",22,6a,79,0d));
	outFields->push(HX_("unreachable",14,c9,19,7f));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo NativeHandleActiveInfo_obj_sMemberStorageInfo[] = {
	{::hx::fsInt,(int)offsetof(NativeHandleActiveInfo_obj,id),HX_("id",db,5b,00,00)},
	{::hx::fsString,(int)offsetof(NativeHandleActiveInfo_obj,kind),HX_("kind",54,e1,09,47)},
	{::hx::fsString,(int)offsetof(NativeHandleActiveInfo_obj,handle),HX_("handle",a8,83,fd,b7)},
	{::hx::fsBool,(int)offsetof(NativeHandleActiveInfo_obj,owned),HX_("owned",25,98,76,38)},
	{::hx::fsBool,(int)offsetof(NativeHandleActiveInfo_obj,registryManaged),HX_("registryManaged",22,6a,79,0d)},
	{::hx::fsBool,(int)offsetof(NativeHandleActiveInfo_obj,unreachable),HX_("unreachable",14,c9,19,7f)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *NativeHandleActiveInfo_obj_sStaticStorageInfo = 0;
#endif

static ::String NativeHandleActiveInfo_obj_sMemberFields[] = {
	HX_("id",db,5b,00,00),
	HX_("kind",54,e1,09,47),
	HX_("handle",a8,83,fd,b7),
	HX_("owned",25,98,76,38),
	HX_("registryManaged",22,6a,79,0d),
	HX_("unreachable",14,c9,19,7f),
	::String(null()) };

::hx::Class NativeHandleActiveInfo_obj::__mClass;

void NativeHandleActiveInfo_obj::__register()
{
	NativeHandleActiveInfo_obj _hx_dummy;
	NativeHandleActiveInfo_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.engine.internal.NativeHandleActiveInfo",61,28,e2,d5);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(NativeHandleActiveInfo_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< NativeHandleActiveInfo_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = NativeHandleActiveInfo_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = NativeHandleActiveInfo_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace engine
} // end namespace internal
