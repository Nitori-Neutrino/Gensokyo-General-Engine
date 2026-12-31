// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_hxscript_runtime_Interp
#include <hxscript/runtime/Interp.h>
#endif
#ifndef INCLUDED_hxscript_runtime_Site
#include <hxscript/runtime/Site.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_0d66b93dd6cd81ac_14_new,"hxscript.runtime.Site","new",0x815d8f22,"hxscript.runtime.Site.new","hxscript/runtime/Globals.hx",14,0x662ec9f9)
namespace hxscript{
namespace runtime{

void Site_obj::__construct( ::hxscript::runtime::Interp scope,::String name,::String key, ::Dynamic kind, ::Dynamic slot){
            	HX_STACKFRAME(&_hx_pos_0d66b93dd6cd81ac_14_new)
HXLINE(  28)		this->slot = -1;
HXLINE(  25)		this->kind = -1;
HXLINE(  14)		this->scope = scope;
HXDLIN(  14)		this->name = name;
HXDLIN(  14)		this->key = key;
HXDLIN(  14)		if (::hx::IsNotNull( kind )) {
HXDLIN(  14)			this->kind = ( (int)(kind) );
            		}
HXDLIN(  14)		if (::hx::IsNotNull( slot )) {
HXDLIN(  14)			this->slot = ( (int)(slot) );
            		}
            	}

Dynamic Site_obj::__CreateEmpty() { return new Site_obj; }

void *Site_obj::_hx_vtable = 0;

Dynamic Site_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Site_obj > _hx_result = new Site_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2],inArgs[3],inArgs[4]);
	return _hx_result;
}

bool Site_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x6b33e820;
}


::hx::ObjectPtr< Site_obj > Site_obj::__new( ::hxscript::runtime::Interp scope,::String name,::String key, ::Dynamic kind, ::Dynamic slot) {
	::hx::ObjectPtr< Site_obj > __this = new Site_obj();
	__this->__construct(scope,name,key,kind,slot);
	return __this;
}

::hx::ObjectPtr< Site_obj > Site_obj::__alloc(::hx::Ctx *_hx_ctx, ::hxscript::runtime::Interp scope,::String name,::String key, ::Dynamic kind, ::Dynamic slot) {
	Site_obj *__this = (Site_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Site_obj), true, "hxscript.runtime.Site"));
	*(void **)__this = Site_obj::_hx_vtable;
	__this->__construct(scope,name,key,kind,slot);
	return __this;
}

Site_obj::Site_obj()
{
}

void Site_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(Site);
	HX_MARK_MEMBER_NAME(scope,"scope");
	HX_MARK_MEMBER_NAME(name,"name");
	HX_MARK_MEMBER_NAME(key,"key");
	HX_MARK_MEMBER_NAME(kind,"kind");
	HX_MARK_MEMBER_NAME(slot,"slot");
	HX_MARK_END_CLASS();
}

void Site_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(scope,"scope");
	HX_VISIT_MEMBER_NAME(name,"name");
	HX_VISIT_MEMBER_NAME(key,"key");
	HX_VISIT_MEMBER_NAME(kind,"kind");
	HX_VISIT_MEMBER_NAME(slot,"slot");
}

::hx::Val Site_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"key") ) { return ::hx::Val( key ); }
		break;
	case 4:
		if (HX_FIELD_EQ(inName,"name") ) { return ::hx::Val( name ); }
		if (HX_FIELD_EQ(inName,"kind") ) { return ::hx::Val( kind ); }
		if (HX_FIELD_EQ(inName,"slot") ) { return ::hx::Val( slot ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"scope") ) { return ::hx::Val( scope ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val Site_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"key") ) { key=inValue.Cast< ::String >(); return inValue; }
		break;
	case 4:
		if (HX_FIELD_EQ(inName,"name") ) { name=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"kind") ) { kind=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"slot") ) { slot=inValue.Cast< int >(); return inValue; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"scope") ) { scope=inValue.Cast<  ::hxscript::runtime::Interp >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void Site_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("scope",94,71,d9,78));
	outFields->push(HX_("name",4b,72,ff,48));
	outFields->push(HX_("key",9f,89,51,00));
	outFields->push(HX_("kind",54,e1,09,47));
	outFields->push(HX_("slot",fe,dd,55,4c));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo Site_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::hxscript::runtime::Interp */ ,(int)offsetof(Site_obj,scope),HX_("scope",94,71,d9,78)},
	{::hx::fsString,(int)offsetof(Site_obj,name),HX_("name",4b,72,ff,48)},
	{::hx::fsString,(int)offsetof(Site_obj,key),HX_("key",9f,89,51,00)},
	{::hx::fsInt,(int)offsetof(Site_obj,kind),HX_("kind",54,e1,09,47)},
	{::hx::fsInt,(int)offsetof(Site_obj,slot),HX_("slot",fe,dd,55,4c)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *Site_obj_sStaticStorageInfo = 0;
#endif

static ::String Site_obj_sMemberFields[] = {
	HX_("scope",94,71,d9,78),
	HX_("name",4b,72,ff,48),
	HX_("key",9f,89,51,00),
	HX_("kind",54,e1,09,47),
	HX_("slot",fe,dd,55,4c),
	::String(null()) };

::hx::Class Site_obj::__mClass;

void Site_obj::__register()
{
	Site_obj _hx_dummy;
	Site_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.runtime.Site",30,16,23,21);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(Site_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< Site_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Site_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Site_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace hxscript
} // end namespace runtime
