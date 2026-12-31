// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_cpp_vm_WeakRef
#include <cpp/vm/WeakRef.h>
#endif
#ifndef INCLUDED_gge_engine_internal__NativeHandleDiagnostics_Entry
#include <gge/engine/internal/_NativeHandleDiagnostics/Entry.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_41af95ac2d294b8e_308_new,"gge.engine.internal._NativeHandleDiagnostics.Entry","new",0xb2472272,"gge.engine.internal._NativeHandleDiagnostics.Entry.new","gge/engine/internal/NativeHandleDiagnostics.hx",308,0x204105c0)
namespace gge{
namespace engine{
namespace internal{
namespace _NativeHandleDiagnostics{

void Entry_obj::__construct(int id, ::cpp::vm::WeakRef weak,::String kind,::String handleText,bool owned,bool registryManaged){
            	HX_STACKFRAME(&_hx_pos_41af95ac2d294b8e_308_new)
HXLINE( 309)		this->id = id;
HXLINE( 310)		this->weak = weak;
HXLINE( 311)		this->kind = kind;
HXLINE( 312)		this->handleText = handleText;
HXLINE( 313)		this->owned = owned;
HXLINE( 314)		this->registryManaged = registryManaged;
            	}

Dynamic Entry_obj::__CreateEmpty() { return new Entry_obj; }

void *Entry_obj::_hx_vtable = 0;

Dynamic Entry_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Entry_obj > _hx_result = new Entry_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2],inArgs[3],inArgs[4],inArgs[5]);
	return _hx_result;
}

bool Entry_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x21dd8e84;
}


::hx::ObjectPtr< Entry_obj > Entry_obj::__new(int id, ::cpp::vm::WeakRef weak,::String kind,::String handleText,bool owned,bool registryManaged) {
	::hx::ObjectPtr< Entry_obj > __this = new Entry_obj();
	__this->__construct(id,weak,kind,handleText,owned,registryManaged);
	return __this;
}

::hx::ObjectPtr< Entry_obj > Entry_obj::__alloc(::hx::Ctx *_hx_ctx,int id, ::cpp::vm::WeakRef weak,::String kind,::String handleText,bool owned,bool registryManaged) {
	Entry_obj *__this = (Entry_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Entry_obj), true, "gge.engine.internal._NativeHandleDiagnostics.Entry"));
	*(void **)__this = Entry_obj::_hx_vtable;
	__this->__construct(id,weak,kind,handleText,owned,registryManaged);
	return __this;
}

Entry_obj::Entry_obj()
{
}

void Entry_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(Entry);
	HX_MARK_MEMBER_NAME(id,"id");
	HX_MARK_MEMBER_NAME(weak,"weak");
	HX_MARK_MEMBER_NAME(kind,"kind");
	HX_MARK_MEMBER_NAME(handleText,"handleText");
	HX_MARK_MEMBER_NAME(owned,"owned");
	HX_MARK_MEMBER_NAME(registryManaged,"registryManaged");
	HX_MARK_END_CLASS();
}

void Entry_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(id,"id");
	HX_VISIT_MEMBER_NAME(weak,"weak");
	HX_VISIT_MEMBER_NAME(kind,"kind");
	HX_VISIT_MEMBER_NAME(handleText,"handleText");
	HX_VISIT_MEMBER_NAME(owned,"owned");
	HX_VISIT_MEMBER_NAME(registryManaged,"registryManaged");
}

::hx::Val Entry_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 2:
		if (HX_FIELD_EQ(inName,"id") ) { return ::hx::Val( id ); }
		break;
	case 4:
		if (HX_FIELD_EQ(inName,"weak") ) { return ::hx::Val( weak ); }
		if (HX_FIELD_EQ(inName,"kind") ) { return ::hx::Val( kind ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"owned") ) { return ::hx::Val( owned ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"handleText") ) { return ::hx::Val( handleText ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"registryManaged") ) { return ::hx::Val( registryManaged ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val Entry_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 2:
		if (HX_FIELD_EQ(inName,"id") ) { id=inValue.Cast< int >(); return inValue; }
		break;
	case 4:
		if (HX_FIELD_EQ(inName,"weak") ) { weak=inValue.Cast<  ::cpp::vm::WeakRef >(); return inValue; }
		if (HX_FIELD_EQ(inName,"kind") ) { kind=inValue.Cast< ::String >(); return inValue; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"owned") ) { owned=inValue.Cast< bool >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"handleText") ) { handleText=inValue.Cast< ::String >(); return inValue; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"registryManaged") ) { registryManaged=inValue.Cast< bool >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void Entry_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("id",db,5b,00,00));
	outFields->push(HX_("weak",78,5c,f5,4e));
	outFields->push(HX_("kind",54,e1,09,47));
	outFields->push(HX_("handleText",75,70,9f,6b));
	outFields->push(HX_("owned",25,98,76,38));
	outFields->push(HX_("registryManaged",22,6a,79,0d));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo Entry_obj_sMemberStorageInfo[] = {
	{::hx::fsInt,(int)offsetof(Entry_obj,id),HX_("id",db,5b,00,00)},
	{::hx::fsObject /*  ::cpp::vm::WeakRef */ ,(int)offsetof(Entry_obj,weak),HX_("weak",78,5c,f5,4e)},
	{::hx::fsString,(int)offsetof(Entry_obj,kind),HX_("kind",54,e1,09,47)},
	{::hx::fsString,(int)offsetof(Entry_obj,handleText),HX_("handleText",75,70,9f,6b)},
	{::hx::fsBool,(int)offsetof(Entry_obj,owned),HX_("owned",25,98,76,38)},
	{::hx::fsBool,(int)offsetof(Entry_obj,registryManaged),HX_("registryManaged",22,6a,79,0d)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *Entry_obj_sStaticStorageInfo = 0;
#endif

static ::String Entry_obj_sMemberFields[] = {
	HX_("id",db,5b,00,00),
	HX_("weak",78,5c,f5,4e),
	HX_("kind",54,e1,09,47),
	HX_("handleText",75,70,9f,6b),
	HX_("owned",25,98,76,38),
	HX_("registryManaged",22,6a,79,0d),
	::String(null()) };

::hx::Class Entry_obj::__mClass;

void Entry_obj::__register()
{
	Entry_obj _hx_dummy;
	Entry_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.engine.internal._NativeHandleDiagnostics.Entry",80,c1,4c,74);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(Entry_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< Entry_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Entry_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Entry_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace engine
} // end namespace internal
} // end namespace _NativeHandleDiagnostics
