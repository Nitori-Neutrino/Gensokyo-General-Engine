// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_Reflect
#include <Reflect.h>
#endif
#ifndef INCLUDED_lime_ui_WindowEvent
#include <lime/ui/WindowEvent.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_7b0097e89e9713b9_146_new,"lime.ui.WindowEvent","new",0x5fcef37b,"lime.ui.WindowEvent.new","lime/ui/Window.hx",146,0x6ac7286d)
HX_LOCAL_STACK_FRAME(_hx_pos_7b0097e89e9713b9_158_dispatch,"lime.ui.WindowEvent","dispatch",0x0a4c89bf,"lime.ui.WindowEvent.dispatch","lime/ui/Window.hx",158,0x6ac7286d)
namespace lime{
namespace ui{

void WindowEvent_obj::__construct(){
            	HX_STACKFRAME(&_hx_pos_7b0097e89e9713b9_146_new)
HXDLIN( 146)		this->listeners = ::cpp::VirtualArray_obj::__new(0);
            	}

Dynamic WindowEvent_obj::__CreateEmpty() { return new WindowEvent_obj; }

void *WindowEvent_obj::_hx_vtable = 0;

Dynamic WindowEvent_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< WindowEvent_obj > _hx_result = new WindowEvent_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool WindowEvent_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x2a666459;
}

void WindowEvent_obj::dispatch(::cpp::VirtualArray args){
            	HX_STACKFRAME(&_hx_pos_7b0097e89e9713b9_158_dispatch)
HXLINE( 159)		if (::hx::IsNull( args )) {
HXLINE( 159)			args = ::cpp::VirtualArray_obj::__new(0);
            		}
HXLINE( 160)		{
HXLINE( 160)			int _g = 0;
HXDLIN( 160)			::cpp::VirtualArray _g1 = this->listeners;
HXDLIN( 160)			while((_g < _g1->get_length())){
HXLINE( 160)				 ::Dynamic listener = _g1->__get(_g);
HXDLIN( 160)				_g = (_g + 1);
HXDLIN( 160)				::Reflect_obj::callMethod(null(),listener,args);
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(WindowEvent_obj,dispatch,(void))


::hx::ObjectPtr< WindowEvent_obj > WindowEvent_obj::__new() {
	::hx::ObjectPtr< WindowEvent_obj > __this = new WindowEvent_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< WindowEvent_obj > WindowEvent_obj::__alloc(::hx::Ctx *_hx_ctx) {
	WindowEvent_obj *__this = (WindowEvent_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(WindowEvent_obj), true, "lime.ui.WindowEvent"));
	*(void **)__this = WindowEvent_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

WindowEvent_obj::WindowEvent_obj()
{
}

void WindowEvent_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(WindowEvent);
	HX_MARK_MEMBER_NAME(listeners,"listeners");
	HX_MARK_END_CLASS();
}

void WindowEvent_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(listeners,"listeners");
}

::hx::Val WindowEvent_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 8:
		if (HX_FIELD_EQ(inName,"dispatch") ) { return ::hx::Val( dispatch_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"listeners") ) { return ::hx::Val( listeners ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val WindowEvent_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 9:
		if (HX_FIELD_EQ(inName,"listeners") ) { listeners=inValue.Cast< ::cpp::VirtualArray >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void WindowEvent_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("listeners",7f,65,8e,f3));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo WindowEvent_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /* ::cpp::VirtualArray */ ,(int)offsetof(WindowEvent_obj,listeners),HX_("listeners",7f,65,8e,f3)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *WindowEvent_obj_sStaticStorageInfo = 0;
#endif

static ::String WindowEvent_obj_sMemberFields[] = {
	HX_("listeners",7f,65,8e,f3),
	HX_("dispatch",ba,ce,63,1e),
	::String(null()) };

::hx::Class WindowEvent_obj::__mClass;

void WindowEvent_obj::__register()
{
	WindowEvent_obj _hx_dummy;
	WindowEvent_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("lime.ui.WindowEvent",09,1a,e3,79);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(WindowEvent_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< WindowEvent_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = WindowEvent_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = WindowEvent_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace lime
} // end namespace ui
