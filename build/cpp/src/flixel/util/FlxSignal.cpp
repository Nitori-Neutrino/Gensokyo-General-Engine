// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_flixel_util_FlxSignal
#include <flixel/util/FlxSignal.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_d0ab67d4201084ce_8_new,"flixel.util.FlxSignal","new",0xe2af5bb2,"flixel.util.FlxSignal.new","flixel/util/FlxSignal.hx",8,0x3c758c5e)
HX_LOCAL_STACK_FRAME(_hx_pos_d0ab67d4201084ce_13_add,"flixel.util.FlxSignal","add",0xe2a57d73,"flixel.util.FlxSignal.add","flixel/util/FlxSignal.hx",13,0x3c758c5e)
HX_LOCAL_STACK_FRAME(_hx_pos_d0ab67d4201084ce_18_remove,"flixel.util.FlxSignal","remove",0xe3e97032,"flixel.util.FlxSignal.remove","flixel/util/FlxSignal.hx",18,0x3c758c5e)
HX_LOCAL_STACK_FRAME(_hx_pos_d0ab67d4201084ce_24_removeAll,"flixel.util.FlxSignal","removeAll",0xdcdaec0f,"flixel.util.FlxSignal.removeAll","flixel/util/FlxSignal.hx",24,0x3c758c5e)
HX_LOCAL_STACK_FRAME(_hx_pos_d0ab67d4201084ce_28_has,"flixel.util.FlxSignal","has",0xe2aacaac,"flixel.util.FlxSignal.has","flixel/util/FlxSignal.hx",28,0x3c758c5e)
HX_LOCAL_STACK_FRAME(_hx_pos_d0ab67d4201084ce_32_dispatch,"flixel.util.FlxSignal","dispatch",0x3693fa28,"flixel.util.FlxSignal.dispatch","flixel/util/FlxSignal.hx",32,0x3c758c5e)
namespace flixel{
namespace util{

void FlxSignal_obj::__construct(){
            	HX_STACKFRAME(&_hx_pos_d0ab67d4201084ce_8_new)
HXDLIN(   8)		this->listeners = ::Array_obj< ::Dynamic>::__new(0);
            	}

Dynamic FlxSignal_obj::__CreateEmpty() { return new FlxSignal_obj; }

void *FlxSignal_obj::_hx_vtable = 0;

Dynamic FlxSignal_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxSignal_obj > _hx_result = new FlxSignal_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxSignal_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x654c17b4;
}

 ::Dynamic FlxSignal_obj::add( ::Dynamic listener){
            	HX_STACKFRAME(&_hx_pos_d0ab67d4201084ce_13_add)
HXLINE(  14)		bool _hx_tmp;
HXDLIN(  14)		if (::hx::IsNotNull( listener )) {
HXLINE(  14)			_hx_tmp = (this->listeners->indexOf(listener,null()) < 0);
            		}
            		else {
HXLINE(  14)			_hx_tmp = false;
            		}
HXDLIN(  14)		if (_hx_tmp) {
HXLINE(  14)			this->listeners->push(listener);
            		}
HXLINE(  15)		return listener;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSignal_obj,add,return )

 ::Dynamic FlxSignal_obj::remove( ::Dynamic listener){
            	HX_STACKFRAME(&_hx_pos_d0ab67d4201084ce_18_remove)
HXLINE(  19)		if (::hx::IsNotNull( listener )) {
HXLINE(  19)			this->listeners->remove(listener);
            		}
HXLINE(  20)		return listener;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSignal_obj,remove,return )

void FlxSignal_obj::removeAll(){
            	HX_STACKFRAME(&_hx_pos_d0ab67d4201084ce_24_removeAll)
HXDLIN(  24)		this->listeners->resize(0);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSignal_obj,removeAll,(void))

bool FlxSignal_obj::has( ::Dynamic listener){
            	HX_STACKFRAME(&_hx_pos_d0ab67d4201084ce_28_has)
HXDLIN(  28)		if (::hx::IsNotNull( listener )) {
HXDLIN(  28)			return (this->listeners->indexOf(listener,null()) >= 0);
            		}
            		else {
HXDLIN(  28)			return false;
            		}
HXDLIN(  28)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSignal_obj,has,return )

void FlxSignal_obj::dispatch( ::Dynamic a, ::Dynamic b){
            	HX_STACKFRAME(&_hx_pos_d0ab67d4201084ce_32_dispatch)
HXDLIN(  32)		int _g = 0;
HXDLIN(  32)		::Array< ::Dynamic> _g1 = this->listeners->copy();
HXDLIN(  32)		while((_g < _g1->length)){
HXDLIN(  32)			 ::Dynamic listener = _g1->__get(_g);
HXDLIN(  32)			_g = (_g + 1);
HXLINE(  33)			if (::hx::IsNotNull( listener )) {
HXLINE(  33)				listener(a,b);
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxSignal_obj,dispatch,(void))


FlxSignal_obj::FlxSignal_obj()
{
}

void FlxSignal_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxSignal);
	HX_MARK_MEMBER_NAME(listeners,"listeners");
	HX_MARK_END_CLASS();
}

void FlxSignal_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(listeners,"listeners");
}

::hx::Val FlxSignal_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"add") ) { return ::hx::Val( add_dyn() ); }
		if (HX_FIELD_EQ(inName,"has") ) { return ::hx::Val( has_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"remove") ) { return ::hx::Val( remove_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"dispatch") ) { return ::hx::Val( dispatch_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"listeners") ) { return ::hx::Val( listeners ); }
		if (HX_FIELD_EQ(inName,"removeAll") ) { return ::hx::Val( removeAll_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxSignal_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 9:
		if (HX_FIELD_EQ(inName,"listeners") ) { listeners=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxSignal_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("listeners",7f,65,8e,f3));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxSignal_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(FlxSignal_obj,listeners),HX_("listeners",7f,65,8e,f3)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxSignal_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxSignal_obj_sMemberFields[] = {
	HX_("listeners",7f,65,8e,f3),
	HX_("add",21,f2,49,00),
	HX_("remove",44,9c,88,04),
	HX_("removeAll",3d,17,e5,ca),
	HX_("has",5a,3f,4f,00),
	HX_("dispatch",ba,ce,63,1e),
	::String(null()) };

::hx::Class FlxSignal_obj::__mClass;

void FlxSignal_obj::__register()
{
	FlxSignal_obj _hx_dummy;
	FlxSignal_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("flixel.util.FlxSignal",c0,5a,4f,d3);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxSignal_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxSignal_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxSignal_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxSignal_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace flixel
} // end namespace util
