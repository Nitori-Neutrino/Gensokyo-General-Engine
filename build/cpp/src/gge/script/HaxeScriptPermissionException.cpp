// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_script_HaxeScriptPermissionException
#include <gge/script/HaxeScriptPermissionException.h>
#endif
#ifndef INCLUDED_haxe_Exception
#include <haxe/Exception.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_ad5c6840e5dd1675_90_new,"gge.script.HaxeScriptPermissionException","new",0x5a684367,"gge.script.HaxeScriptPermissionException.new","gge/script/HaxeScriptHost.hx",90,0x6140516b)
namespace gge{
namespace script{

void HaxeScriptPermissionException_obj::__construct(::String permission,::String __o_action){
            		::String action = __o_action;
            		if (::hx::IsNull(__o_action)) action = HX_("",00,00,00,00);
            	HX_STACKFRAME(&_hx_pos_ad5c6840e5dd1675_90_new)
HXLINE(  91)		::String suffix;
HXDLIN(  91)		bool suffix1;
HXDLIN(  91)		if (::hx::IsNotNull( action )) {
HXLINE(  91)			suffix1 = (action.length == 0);
            		}
            		else {
HXLINE(  91)			suffix1 = true;
            		}
HXDLIN(  91)		if (suffix1) {
HXLINE(  91)			suffix = HX_("",00,00,00,00);
            		}
            		else {
HXLINE(  91)			suffix = (HX_(" for ",17,f1,92,b0) + action);
            		}
HXLINE(  92)		super::__construct(((HX_("script permission denied: ",5d,87,82,24) + permission) + suffix),null(),null());
HXLINE(  93)		::String _hx_tmp;
HXDLIN(  93)		if (::hx::IsNull( permission )) {
HXLINE(  93)			_hx_tmp = HX_("",00,00,00,00);
            		}
            		else {
HXLINE(  93)			_hx_tmp = permission;
            		}
HXDLIN(  93)		this->permission = _hx_tmp;
HXLINE(  94)		::String _hx_tmp1;
HXDLIN(  94)		if (::hx::IsNull( action )) {
HXLINE(  94)			_hx_tmp1 = HX_("",00,00,00,00);
            		}
            		else {
HXLINE(  94)			_hx_tmp1 = action;
            		}
HXDLIN(  94)		this->action = _hx_tmp1;
            	}

Dynamic HaxeScriptPermissionException_obj::__CreateEmpty() { return new HaxeScriptPermissionException_obj; }

void *HaxeScriptPermissionException_obj::_hx_vtable = 0;

Dynamic HaxeScriptPermissionException_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< HaxeScriptPermissionException_obj > _hx_result = new HaxeScriptPermissionException_obj();
	_hx_result->__construct(inArgs[0],inArgs[1]);
	return _hx_result;
}

bool HaxeScriptPermissionException_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x2e86dd23) {
		return inClassId==(int)0x00000001 || inClassId==(int)0x2e86dd23;
	} else {
		return inClassId==(int)0x677ddc49;
	}
}


HaxeScriptPermissionException_obj::HaxeScriptPermissionException_obj()
{
}

void HaxeScriptPermissionException_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(HaxeScriptPermissionException);
	HX_MARK_MEMBER_NAME(permission,"permission");
	HX_MARK_MEMBER_NAME(action,"action");
	 ::haxe::Exception_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void HaxeScriptPermissionException_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(permission,"permission");
	HX_VISIT_MEMBER_NAME(action,"action");
	 ::haxe::Exception_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val HaxeScriptPermissionException_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"action") ) { return ::hx::Val( action ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"permission") ) { return ::hx::Val( permission ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val HaxeScriptPermissionException_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"action") ) { action=inValue.Cast< ::String >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"permission") ) { permission=inValue.Cast< ::String >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void HaxeScriptPermissionException_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("permission",0f,71,ce,05));
	outFields->push(HX_("action",b6,3b,46,16));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo HaxeScriptPermissionException_obj_sMemberStorageInfo[] = {
	{::hx::fsString,(int)offsetof(HaxeScriptPermissionException_obj,permission),HX_("permission",0f,71,ce,05)},
	{::hx::fsString,(int)offsetof(HaxeScriptPermissionException_obj,action),HX_("action",b6,3b,46,16)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *HaxeScriptPermissionException_obj_sStaticStorageInfo = 0;
#endif

static ::String HaxeScriptPermissionException_obj_sMemberFields[] = {
	HX_("permission",0f,71,ce,05),
	HX_("action",b6,3b,46,16),
	::String(null()) };

::hx::Class HaxeScriptPermissionException_obj::__mClass;

void HaxeScriptPermissionException_obj::__register()
{
	HaxeScriptPermissionException_obj _hx_dummy;
	HaxeScriptPermissionException_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.script.HaxeScriptPermissionException",f5,03,43,99);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(HaxeScriptPermissionException_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< HaxeScriptPermissionException_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = HaxeScriptPermissionException_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = HaxeScriptPermissionException_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace script
