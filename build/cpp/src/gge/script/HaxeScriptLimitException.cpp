// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_script_HaxeScriptLimitException
#include <gge/script/HaxeScriptLimitException.h>
#endif
#ifndef INCLUDED_haxe_Exception
#include <haxe/Exception.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_5a1559ec21312918_81_new,"gge.script.HaxeScriptLimitException","new",0x9182fb71,"gge.script.HaxeScriptLimitException.new","gge/script/HaxeScriptMod.hx",81,0xc82dfdc7)
namespace gge{
namespace script{

void HaxeScriptLimitException_obj::__construct(::String kind,int limit,int actual,::String context){
            	HX_STACKFRAME(&_hx_pos_5a1559ec21312918_81_new)
HXDLIN(  81)		{
HXLINE(  82)			::String base = ((((((HX_("script resource limit exceeded: ",3b,c8,c0,1d) + kind) + HX_(" (limit=",aa,06,a3,91)) + limit) + HX_(", actual=",fb,41,de,d6)) + actual) + HX_(")",29,00,00,00));
HXLINE(  83)			::String _hx_tmp;
HXDLIN(  83)			bool _hx_tmp1;
HXDLIN(  83)			if (::hx::IsNotNull( context )) {
HXLINE(  83)				_hx_tmp1 = (context.length > 0);
            			}
            			else {
HXLINE(  83)				_hx_tmp1 = false;
            			}
HXDLIN(  83)			if (_hx_tmp1) {
HXLINE(  83)				_hx_tmp = (((base + HX_(" [",3b,1c,00,00)) + context) + HX_("]",5d,00,00,00));
            			}
            			else {
HXLINE(  83)				_hx_tmp = base;
            			}
HXDLIN(  83)			super::__construct(_hx_tmp,null(),null());
HXLINE(  84)			::String _hx_tmp2;
HXDLIN(  84)			if (::hx::IsNull( kind )) {
HXLINE(  84)				_hx_tmp2 = HX_("unknown",8a,23,7b,e1);
            			}
            			else {
HXLINE(  84)				_hx_tmp2 = kind;
            			}
HXDLIN(  84)			this->kind = _hx_tmp2;
HXLINE(  85)			this->limit = limit;
HXLINE(  86)			this->actual = actual;
            		}
HXLINE(  81)		{
HXDLIN(  81)			this->_hx___skipStack++;
            		}
            	}

Dynamic HaxeScriptLimitException_obj::__CreateEmpty() { return new HaxeScriptLimitException_obj; }

void *HaxeScriptLimitException_obj::_hx_vtable = 0;

Dynamic HaxeScriptLimitException_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< HaxeScriptLimitException_obj > _hx_result = new HaxeScriptLimitException_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2],inArgs[3]);
	return _hx_result;
}

bool HaxeScriptLimitException_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x1f7ba8ad) {
		return inClassId==(int)0x00000001 || inClassId==(int)0x1f7ba8ad;
	} else {
		return inClassId==(int)0x677ddc49;
	}
}


::hx::ObjectPtr< HaxeScriptLimitException_obj > HaxeScriptLimitException_obj::__new(::String kind,int limit,int actual,::String context) {
	::hx::ObjectPtr< HaxeScriptLimitException_obj > __this = new HaxeScriptLimitException_obj();
	__this->__construct(kind,limit,actual,context);
	return __this;
}

::hx::ObjectPtr< HaxeScriptLimitException_obj > HaxeScriptLimitException_obj::__alloc(::hx::Ctx *_hx_ctx,::String kind,int limit,int actual,::String context) {
	HaxeScriptLimitException_obj *__this = (HaxeScriptLimitException_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(HaxeScriptLimitException_obj), true, "gge.script.HaxeScriptLimitException"));
	*(void **)__this = HaxeScriptLimitException_obj::_hx_vtable;
	__this->__construct(kind,limit,actual,context);
	return __this;
}

HaxeScriptLimitException_obj::HaxeScriptLimitException_obj()
{
}

void HaxeScriptLimitException_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(HaxeScriptLimitException);
	HX_MARK_MEMBER_NAME(kind,"kind");
	HX_MARK_MEMBER_NAME(limit,"limit");
	HX_MARK_MEMBER_NAME(actual,"actual");
	 ::haxe::Exception_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void HaxeScriptLimitException_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(kind,"kind");
	HX_VISIT_MEMBER_NAME(limit,"limit");
	HX_VISIT_MEMBER_NAME(actual,"actual");
	 ::haxe::Exception_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val HaxeScriptLimitException_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"kind") ) { return ::hx::Val( kind ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"limit") ) { return ::hx::Val( limit ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"actual") ) { return ::hx::Val( actual ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val HaxeScriptLimitException_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"kind") ) { kind=inValue.Cast< ::String >(); return inValue; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"limit") ) { limit=inValue.Cast< int >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"actual") ) { actual=inValue.Cast< int >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void HaxeScriptLimitException_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("kind",54,e1,09,47));
	outFields->push(HX_("limit",3b,1f,01,75));
	outFields->push(HX_("actual",8e,4a,4f,16));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo HaxeScriptLimitException_obj_sMemberStorageInfo[] = {
	{::hx::fsString,(int)offsetof(HaxeScriptLimitException_obj,kind),HX_("kind",54,e1,09,47)},
	{::hx::fsInt,(int)offsetof(HaxeScriptLimitException_obj,limit),HX_("limit",3b,1f,01,75)},
	{::hx::fsInt,(int)offsetof(HaxeScriptLimitException_obj,actual),HX_("actual",8e,4a,4f,16)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *HaxeScriptLimitException_obj_sStaticStorageInfo = 0;
#endif

static ::String HaxeScriptLimitException_obj_sMemberFields[] = {
	HX_("kind",54,e1,09,47),
	HX_("limit",3b,1f,01,75),
	HX_("actual",8e,4a,4f,16),
	::String(null()) };

::hx::Class HaxeScriptLimitException_obj::__mClass;

void HaxeScriptLimitException_obj::__register()
{
	HaxeScriptLimitException_obj _hx_dummy;
	HaxeScriptLimitException_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.script.HaxeScriptLimitException",ff,6e,ca,5e);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(HaxeScriptLimitException_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< HaxeScriptLimitException_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = HaxeScriptLimitException_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = HaxeScriptLimitException_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace script
