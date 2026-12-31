// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_Reflect
#include <Reflect.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_util_FlxSignal
#include <gge/framework/flixel/util/FlxSignal.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_c08e853b70d0f3e4_63_new,"gge.framework.flixel.util.FlxSignal","new",0x9e5a7919,"gge.framework.flixel.util.FlxSignal.new","gge/framework/flixel/util/FlxSignals.hx",63,0x67288470)
HX_LOCAL_STACK_FRAME(_hx_pos_c08e853b70d0f3e4_95_dispatch,"gge.framework.flixel.util.FlxSignal","dispatch",0xd741e761,"gge.framework.flixel.util.FlxSignal.dispatch","gge/framework/flixel/util/FlxSignals.hx",95,0x67288470)
namespace gge{
namespace framework{
namespace flixel{
namespace util{

void FlxSignal_obj::__construct(){
            	HX_STACKFRAME(&_hx_pos_c08e853b70d0f3e4_63_new)
HXLINE(  68)		this->dispatching = false;
HXLINE(  67)		this->args = ::cpp::VirtualArray_obj::__new(2)->init(0,null())->init(1,null());
HXLINE(  66)		this->scratch = ::cpp::VirtualArray_obj::__new(0);
HXLINE(  64)		this->listeners = ::cpp::VirtualArray_obj::__new(0);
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
	return inClassId==(int)0x00000001 || inClassId==(int)0x3bd5191f;
}

void FlxSignal_obj::dispatch( ::Dynamic a, ::Dynamic b){
            	HX_STACKFRAME(&_hx_pos_c08e853b70d0f3e4_95_dispatch)
HXLINE(  96)		if ((this->listeners->get_length() == 0)) {
HXLINE(  96)			return;
            		}
HXLINE(  97)		bool useScratch = !(this->dispatching);
HXLINE(  98)		::cpp::VirtualArray snapshot;
HXDLIN(  98)		if (useScratch) {
HXLINE(  98)			snapshot = this->scratch;
            		}
            		else {
HXLINE(  98)			snapshot = this->listeners->copy();
            		}
HXLINE(  99)		::cpp::VirtualArray callArgs;
HXDLIN(  99)		if (useScratch) {
HXLINE(  99)			callArgs = this->args;
            		}
            		else {
HXLINE(  99)			callArgs = ::cpp::VirtualArray_obj::__new(2)->init(0,a)->init(1,b);
            		}
HXLINE( 100)		if (useScratch) {
HXLINE( 101)			this->dispatching = true;
HXLINE( 102)			snapshot->resize(0);
HXLINE( 103)			{
HXLINE( 103)				int _g = 0;
HXDLIN( 103)				::cpp::VirtualArray _g1 = this->listeners;
HXDLIN( 103)				while((_g < _g1->get_length())){
HXLINE( 103)					 ::Dynamic listener = _g1->__get(_g);
HXDLIN( 103)					_g = (_g + 1);
HXDLIN( 103)					snapshot->push(listener);
            				}
            			}
            		}
HXLINE( 105)		callArgs->set(0,a);
HXLINE( 106)		callArgs->set(1,b);
HXLINE( 107)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 108)			int _g2 = 0;
HXDLIN( 108)			while((_g2 < snapshot->get_length())){
HXLINE( 108)				 ::Dynamic listener1 = snapshot->__get(_g2);
HXDLIN( 108)				_g2 = (_g2 + 1);
HXLINE( 109)				if (::hx::IsNotNull( listener1 )) {
HXLINE( 109)					::Reflect_obj::callMethod(null(),listener1,callArgs);
            				}
            			}
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g3 = _hx_e;
HXLINE( 111)				{
HXLINE( 111)					null();
            				}
HXLINE( 112)				if (useScratch) {
HXLINE( 113)					snapshot->resize(0);
HXLINE( 114)					this->dispatching = false;
            				}
HXLINE( 116)				HX_STACK_DO_THROW(_g3);
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 118)		if (useScratch) {
HXLINE( 119)			snapshot->resize(0);
HXLINE( 120)			this->dispatching = false;
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxSignal_obj,dispatch,(void))


::hx::ObjectPtr< FlxSignal_obj > FlxSignal_obj::__new() {
	::hx::ObjectPtr< FlxSignal_obj > __this = new FlxSignal_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< FlxSignal_obj > FlxSignal_obj::__alloc(::hx::Ctx *_hx_ctx) {
	FlxSignal_obj *__this = (FlxSignal_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxSignal_obj), true, "gge.framework.flixel.util.FlxSignal"));
	*(void **)__this = FlxSignal_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

FlxSignal_obj::FlxSignal_obj()
{
}

void FlxSignal_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxSignal);
	HX_MARK_MEMBER_NAME(listeners,"listeners");
	HX_MARK_MEMBER_NAME(scratch,"scratch");
	HX_MARK_MEMBER_NAME(args,"args");
	HX_MARK_MEMBER_NAME(dispatching,"dispatching");
	HX_MARK_END_CLASS();
}

void FlxSignal_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(listeners,"listeners");
	HX_VISIT_MEMBER_NAME(scratch,"scratch");
	HX_VISIT_MEMBER_NAME(args,"args");
	HX_VISIT_MEMBER_NAME(dispatching,"dispatching");
}

::hx::Val FlxSignal_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"args") ) { return ::hx::Val( args ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"scratch") ) { return ::hx::Val( scratch ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"dispatch") ) { return ::hx::Val( dispatch_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"listeners") ) { return ::hx::Val( listeners ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"dispatching") ) { return ::hx::Val( dispatching ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxSignal_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"args") ) { args=inValue.Cast< ::cpp::VirtualArray >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"scratch") ) { scratch=inValue.Cast< ::cpp::VirtualArray >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"listeners") ) { listeners=inValue.Cast< ::cpp::VirtualArray >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"dispatching") ) { dispatching=inValue.Cast< bool >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxSignal_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("listeners",7f,65,8e,f3));
	outFields->push(HX_("scratch",3a,41,9d,27));
	outFields->push(HX_("args",5d,8d,74,40));
	outFields->push(HX_("dispatching",68,ae,b2,66));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxSignal_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /* ::cpp::VirtualArray */ ,(int)offsetof(FlxSignal_obj,listeners),HX_("listeners",7f,65,8e,f3)},
	{::hx::fsObject /* ::cpp::VirtualArray */ ,(int)offsetof(FlxSignal_obj,scratch),HX_("scratch",3a,41,9d,27)},
	{::hx::fsObject /* ::cpp::VirtualArray */ ,(int)offsetof(FlxSignal_obj,args),HX_("args",5d,8d,74,40)},
	{::hx::fsBool,(int)offsetof(FlxSignal_obj,dispatching),HX_("dispatching",68,ae,b2,66)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxSignal_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxSignal_obj_sMemberFields[] = {
	HX_("listeners",7f,65,8e,f3),
	HX_("scratch",3a,41,9d,27),
	HX_("args",5d,8d,74,40),
	HX_("dispatching",68,ae,b2,66),
	HX_("dispatch",ba,ce,63,1e),
	::String(null()) };

::hx::Class FlxSignal_obj::__mClass;

void FlxSignal_obj::__register()
{
	FlxSignal_obj _hx_dummy;
	FlxSignal_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.util.FlxSignal",a7,f8,57,80);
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

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace util
