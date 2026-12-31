// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_script_HaxeScriptLimitExceeded
#include <gge/script/HaxeScriptLimitExceeded.h>
#endif
#ifndef INCLUDED_haxe_Exception
#include <haxe/Exception.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_4ba3565b0512d3af_44_new,"gge.script.HaxeScriptLimitExceeded","new",0xb229bc95,"gge.script.HaxeScriptLimitExceeded.new","gge/script/HaxeScriptExecution.hx",44,0x069a8cf1)
namespace gge{
namespace script{

void HaxeScriptLimitExceeded_obj::__construct(::String kind,int limit,int actual,::String context){
            	HX_STACKFRAME(&_hx_pos_4ba3565b0512d3af_44_new)
HXDLIN(  44)		{
HXLINE(  45)			::String base = ((((((HX_("script resource limit exceeded: ",3b,c8,c0,1d) + kind) + HX_(" (limit=",aa,06,a3,91)) + limit) + HX_(", actual=",fb,41,de,d6)) + actual) + HX_(")",29,00,00,00));
HXLINE(  46)			::String _hx_tmp;
HXDLIN(  46)			bool _hx_tmp1;
HXDLIN(  46)			if (::hx::IsNotNull( context )) {
HXLINE(  46)				_hx_tmp1 = (context.length > 0);
            			}
            			else {
HXLINE(  46)				_hx_tmp1 = false;
            			}
HXDLIN(  46)			if (_hx_tmp1) {
HXLINE(  46)				_hx_tmp = (((base + HX_(" [",3b,1c,00,00)) + context) + HX_("]",5d,00,00,00));
            			}
            			else {
HXLINE(  46)				_hx_tmp = base;
            			}
HXDLIN(  46)			super::__construct(_hx_tmp,null(),null());
HXLINE(  47)			::String _hx_tmp2;
HXDLIN(  47)			if (::hx::IsNull( kind )) {
HXLINE(  47)				_hx_tmp2 = HX_("unknown",8a,23,7b,e1);
            			}
            			else {
HXLINE(  47)				_hx_tmp2 = kind;
            			}
HXDLIN(  47)			this->kind = _hx_tmp2;
HXLINE(  48)			this->limit = limit;
HXLINE(  49)			this->actual = actual;
            		}
HXLINE(  44)		{
HXDLIN(  44)			this->_hx___skipStack++;
            		}
            	}

Dynamic HaxeScriptLimitExceeded_obj::__CreateEmpty() { return new HaxeScriptLimitExceeded_obj; }

void *HaxeScriptLimitExceeded_obj::_hx_vtable = 0;

Dynamic HaxeScriptLimitExceeded_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< HaxeScriptLimitExceeded_obj > _hx_result = new HaxeScriptLimitExceeded_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2],inArgs[3]);
	return _hx_result;
}

bool HaxeScriptLimitExceeded_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x5a3070d1) {
		return inClassId==(int)0x00000001 || inClassId==(int)0x5a3070d1;
	} else {
		return inClassId==(int)0x677ddc49;
	}
}


::hx::ObjectPtr< HaxeScriptLimitExceeded_obj > HaxeScriptLimitExceeded_obj::__new(::String kind,int limit,int actual,::String context) {
	::hx::ObjectPtr< HaxeScriptLimitExceeded_obj > __this = new HaxeScriptLimitExceeded_obj();
	__this->__construct(kind,limit,actual,context);
	return __this;
}

::hx::ObjectPtr< HaxeScriptLimitExceeded_obj > HaxeScriptLimitExceeded_obj::__alloc(::hx::Ctx *_hx_ctx,::String kind,int limit,int actual,::String context) {
	HaxeScriptLimitExceeded_obj *__this = (HaxeScriptLimitExceeded_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(HaxeScriptLimitExceeded_obj), true, "gge.script.HaxeScriptLimitExceeded"));
	*(void **)__this = HaxeScriptLimitExceeded_obj::_hx_vtable;
	__this->__construct(kind,limit,actual,context);
	return __this;
}

HaxeScriptLimitExceeded_obj::HaxeScriptLimitExceeded_obj()
{
}

void HaxeScriptLimitExceeded_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(HaxeScriptLimitExceeded);
	HX_MARK_MEMBER_NAME(kind,"kind");
	HX_MARK_MEMBER_NAME(limit,"limit");
	HX_MARK_MEMBER_NAME(actual,"actual");
	 ::haxe::Exception_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void HaxeScriptLimitExceeded_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(kind,"kind");
	HX_VISIT_MEMBER_NAME(limit,"limit");
	HX_VISIT_MEMBER_NAME(actual,"actual");
	 ::haxe::Exception_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val HaxeScriptLimitExceeded_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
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

::hx::Val HaxeScriptLimitExceeded_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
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

void HaxeScriptLimitExceeded_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("kind",54,e1,09,47));
	outFields->push(HX_("limit",3b,1f,01,75));
	outFields->push(HX_("actual",8e,4a,4f,16));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo HaxeScriptLimitExceeded_obj_sMemberStorageInfo[] = {
	{::hx::fsString,(int)offsetof(HaxeScriptLimitExceeded_obj,kind),HX_("kind",54,e1,09,47)},
	{::hx::fsInt,(int)offsetof(HaxeScriptLimitExceeded_obj,limit),HX_("limit",3b,1f,01,75)},
	{::hx::fsInt,(int)offsetof(HaxeScriptLimitExceeded_obj,actual),HX_("actual",8e,4a,4f,16)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *HaxeScriptLimitExceeded_obj_sStaticStorageInfo = 0;
#endif

static ::String HaxeScriptLimitExceeded_obj_sMemberFields[] = {
	HX_("kind",54,e1,09,47),
	HX_("limit",3b,1f,01,75),
	HX_("actual",8e,4a,4f,16),
	::String(null()) };

::hx::Class HaxeScriptLimitExceeded_obj::__mClass;

void HaxeScriptLimitExceeded_obj::__register()
{
	HaxeScriptLimitExceeded_obj _hx_dummy;
	HaxeScriptLimitExceeded_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.script.HaxeScriptLimitExceeded",23,ce,e8,4c);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(HaxeScriptLimitExceeded_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< HaxeScriptLimitExceeded_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = HaxeScriptLimitExceeded_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = HaxeScriptLimitExceeded_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace script
