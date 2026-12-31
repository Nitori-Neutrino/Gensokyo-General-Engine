// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_haxe_IMap
#include <haxe/IMap.h>
#endif
#ifndef INCLUDED_haxe_ds_StringMap
#include <haxe/ds/StringMap.h>
#endif
#ifndef INCLUDED_hxscript_runtime_StackFrame
#include <hxscript/runtime/StackFrame.h>
#endif
#ifndef INCLUDED_hxscript_runtime_StackItem
#include <hxscript/runtime/StackItem.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_68136ef14da2ad7a_11_new,"hxscript.runtime.StackFrame","new",0x90784b20,"hxscript.runtime.StackFrame.new","hxscript/runtime/ScriptStack.hx",11,0x6da8560c)
namespace hxscript{
namespace runtime{

void StackFrame_obj::__construct( ::haxe::ds::StringMap locals, ::hxscript::runtime::StackItem item){
            	HX_STACKFRAME(&_hx_pos_68136ef14da2ad7a_11_new)
HXDLIN(  11)		this->locals = locals;
HXDLIN(  11)		this->item = item;
            	}

Dynamic StackFrame_obj::__CreateEmpty() { return new StackFrame_obj; }

void *StackFrame_obj::_hx_vtable = 0;

Dynamic StackFrame_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< StackFrame_obj > _hx_result = new StackFrame_obj();
	_hx_result->__construct(inArgs[0],inArgs[1]);
	return _hx_result;
}

bool StackFrame_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x7f74703a;
}


::hx::ObjectPtr< StackFrame_obj > StackFrame_obj::__new( ::haxe::ds::StringMap locals, ::hxscript::runtime::StackItem item) {
	::hx::ObjectPtr< StackFrame_obj > __this = new StackFrame_obj();
	__this->__construct(locals,item);
	return __this;
}

::hx::ObjectPtr< StackFrame_obj > StackFrame_obj::__alloc(::hx::Ctx *_hx_ctx, ::haxe::ds::StringMap locals, ::hxscript::runtime::StackItem item) {
	StackFrame_obj *__this = (StackFrame_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(StackFrame_obj), true, "hxscript.runtime.StackFrame"));
	*(void **)__this = StackFrame_obj::_hx_vtable;
	__this->__construct(locals,item);
	return __this;
}

StackFrame_obj::StackFrame_obj()
{
}

void StackFrame_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(StackFrame);
	HX_MARK_MEMBER_NAME(locals,"locals");
	HX_MARK_MEMBER_NAME(item,"item");
	HX_MARK_END_CLASS();
}

void StackFrame_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(locals,"locals");
	HX_VISIT_MEMBER_NAME(item,"item");
}

::hx::Val StackFrame_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"item") ) { return ::hx::Val( item ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"locals") ) { return ::hx::Val( locals ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val StackFrame_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"item") ) { item=inValue.Cast<  ::hxscript::runtime::StackItem >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"locals") ) { locals=inValue.Cast<  ::haxe::ds::StringMap >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void StackFrame_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("locals",a8,74,bf,59));
	outFields->push(HX_("item",13,c5,bf,45));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo StackFrame_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(int)offsetof(StackFrame_obj,locals),HX_("locals",a8,74,bf,59)},
	{::hx::fsObject /*  ::hxscript::runtime::StackItem */ ,(int)offsetof(StackFrame_obj,item),HX_("item",13,c5,bf,45)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *StackFrame_obj_sStaticStorageInfo = 0;
#endif

static ::String StackFrame_obj_sMemberFields[] = {
	HX_("locals",a8,74,bf,59),
	HX_("item",13,c5,bf,45),
	::String(null()) };

::hx::Class StackFrame_obj::__mClass;

void StackFrame_obj::__register()
{
	StackFrame_obj _hx_dummy;
	StackFrame_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.runtime.StackFrame",2e,7b,f4,a1);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(StackFrame_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< StackFrame_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = StackFrame_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = StackFrame_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace hxscript
} // end namespace runtime
