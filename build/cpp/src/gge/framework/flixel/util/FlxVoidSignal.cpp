// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_Reflect
#include <Reflect.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_util_FlxVoidSignal
#include <gge/framework/flixel/util/FlxVoidSignal.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_a976e23e6f3d09f9_3_new,"gge.framework.flixel.util.FlxVoidSignal","new",0x09237d0d,"gge.framework.flixel.util.FlxVoidSignal.new","gge/framework/flixel/util/FlxSignals.hx",3,0x67288470)
HX_LOCAL_STACK_FRAME(_hx_pos_a976e23e6f3d09f9_36_dispatch,"gge.framework.flixel.util.FlxVoidSignal","dispatch",0x55020eed,"gge.framework.flixel.util.FlxVoidSignal.dispatch","gge/framework/flixel/util/FlxSignals.hx",36,0x67288470)
HX_LOCAL_STACK_FRAME(_hx_pos_a976e23e6f3d09f9_9_boot,"gge.framework.flixel.util.FlxVoidSignal","boot",0xee02eee5,"gge.framework.flixel.util.FlxVoidSignal.boot","gge/framework/flixel/util/FlxSignals.hx",9,0x67288470)
namespace gge{
namespace framework{
namespace flixel{
namespace util{

void FlxVoidSignal_obj::__construct(){
            	HX_STACKFRAME(&_hx_pos_a976e23e6f3d09f9_3_new)
HXLINE(   8)		this->dispatching = false;
HXLINE(   7)		this->scratch = ::cpp::VirtualArray_obj::__new(0);
HXLINE(   4)		this->listeners = ::cpp::VirtualArray_obj::__new(0);
            	}

Dynamic FlxVoidSignal_obj::__CreateEmpty() { return new FlxVoidSignal_obj; }

void *FlxVoidSignal_obj::_hx_vtable = 0;

Dynamic FlxVoidSignal_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxVoidSignal_obj > _hx_result = new FlxVoidSignal_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxVoidSignal_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x1e8daf13;
}

void FlxVoidSignal_obj::dispatch(){
            	HX_STACKFRAME(&_hx_pos_a976e23e6f3d09f9_36_dispatch)
HXLINE(  37)		if ((this->listeners->get_length() == 0)) {
HXLINE(  37)			return;
            		}
HXLINE(  38)		bool useScratch = !(this->dispatching);
HXLINE(  39)		::cpp::VirtualArray snapshot;
HXDLIN(  39)		if (useScratch) {
HXLINE(  39)			snapshot = this->scratch;
            		}
            		else {
HXLINE(  39)			snapshot = this->listeners->copy();
            		}
HXLINE(  40)		if (useScratch) {
HXLINE(  41)			this->dispatching = true;
HXLINE(  42)			snapshot->resize(0);
HXLINE(  43)			{
HXLINE(  43)				int _g = 0;
HXDLIN(  43)				::cpp::VirtualArray _g1 = this->listeners;
HXDLIN(  43)				while((_g < _g1->get_length())){
HXLINE(  43)					 ::Dynamic listener = _g1->__get(_g);
HXDLIN(  43)					_g = (_g + 1);
HXDLIN(  43)					snapshot->push(listener);
            				}
            			}
            		}
HXLINE(  45)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE(  46)			int _g2 = 0;
HXDLIN(  46)			while((_g2 < snapshot->get_length())){
HXLINE(  46)				 ::Dynamic listener1 = snapshot->__get(_g2);
HXDLIN(  46)				_g2 = (_g2 + 1);
HXLINE(  47)				if (::hx::IsNotNull( listener1 )) {
HXLINE(  47)					::Reflect_obj::callMethod(null(),listener1,::gge::framework::flixel::util::FlxVoidSignal_obj::emptyArgs);
            				}
            			}
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g3 = _hx_e;
HXLINE(  49)				{
HXLINE(  49)					null();
            				}
HXLINE(  50)				if (useScratch) {
HXLINE(  51)					snapshot->resize(0);
HXLINE(  52)					this->dispatching = false;
            				}
HXLINE(  54)				HX_STACK_DO_THROW(_g3);
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE(  56)		if (useScratch) {
HXLINE(  57)			snapshot->resize(0);
HXLINE(  58)			this->dispatching = false;
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxVoidSignal_obj,dispatch,(void))

::cpp::VirtualArray FlxVoidSignal_obj::emptyArgs;


::hx::ObjectPtr< FlxVoidSignal_obj > FlxVoidSignal_obj::__new() {
	::hx::ObjectPtr< FlxVoidSignal_obj > __this = new FlxVoidSignal_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< FlxVoidSignal_obj > FlxVoidSignal_obj::__alloc(::hx::Ctx *_hx_ctx) {
	FlxVoidSignal_obj *__this = (FlxVoidSignal_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxVoidSignal_obj), true, "gge.framework.flixel.util.FlxVoidSignal"));
	*(void **)__this = FlxVoidSignal_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

FlxVoidSignal_obj::FlxVoidSignal_obj()
{
}

void FlxVoidSignal_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxVoidSignal);
	HX_MARK_MEMBER_NAME(listeners,"listeners");
	HX_MARK_MEMBER_NAME(scratch,"scratch");
	HX_MARK_MEMBER_NAME(dispatching,"dispatching");
	HX_MARK_END_CLASS();
}

void FlxVoidSignal_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(listeners,"listeners");
	HX_VISIT_MEMBER_NAME(scratch,"scratch");
	HX_VISIT_MEMBER_NAME(dispatching,"dispatching");
}

::hx::Val FlxVoidSignal_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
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

bool FlxVoidSignal_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 9:
		if (HX_FIELD_EQ(inName,"emptyArgs") ) { outValue = ( emptyArgs ); return true; }
	}
	return false;
}

::hx::Val FlxVoidSignal_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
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

bool FlxVoidSignal_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 9:
		if (HX_FIELD_EQ(inName,"emptyArgs") ) { emptyArgs=ioValue.Cast< ::cpp::VirtualArray >(); return true; }
	}
	return false;
}

void FlxVoidSignal_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("listeners",7f,65,8e,f3));
	outFields->push(HX_("scratch",3a,41,9d,27));
	outFields->push(HX_("dispatching",68,ae,b2,66));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxVoidSignal_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /* ::cpp::VirtualArray */ ,(int)offsetof(FlxVoidSignal_obj,listeners),HX_("listeners",7f,65,8e,f3)},
	{::hx::fsObject /* ::cpp::VirtualArray */ ,(int)offsetof(FlxVoidSignal_obj,scratch),HX_("scratch",3a,41,9d,27)},
	{::hx::fsBool,(int)offsetof(FlxVoidSignal_obj,dispatching),HX_("dispatching",68,ae,b2,66)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo FlxVoidSignal_obj_sStaticStorageInfo[] = {
	{::hx::fsObject /* ::cpp::VirtualArray */ ,(void *) &FlxVoidSignal_obj::emptyArgs,HX_("emptyArgs",8a,be,4c,fd)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static ::String FlxVoidSignal_obj_sMemberFields[] = {
	HX_("listeners",7f,65,8e,f3),
	HX_("scratch",3a,41,9d,27),
	HX_("dispatching",68,ae,b2,66),
	HX_("dispatch",ba,ce,63,1e),
	::String(null()) };

static void FlxVoidSignal_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(FlxVoidSignal_obj::emptyArgs,"emptyArgs");
};

#ifdef HXCPP_VISIT_ALLOCS
static void FlxVoidSignal_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(FlxVoidSignal_obj::emptyArgs,"emptyArgs");
};

#endif

::hx::Class FlxVoidSignal_obj::__mClass;

static ::String FlxVoidSignal_obj_sStaticFields[] = {
	HX_("emptyArgs",8a,be,4c,fd),
	::String(null())
};

void FlxVoidSignal_obj::__register()
{
	FlxVoidSignal_obj _hx_dummy;
	FlxVoidSignal_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.util.FlxVoidSignal",9b,f2,ea,75);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FlxVoidSignal_obj::__GetStatic;
	__mClass->mSetStaticField = &FlxVoidSignal_obj::__SetStatic;
	__mClass->mMarkFunc = FlxVoidSignal_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FlxVoidSignal_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxVoidSignal_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxVoidSignal_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = FlxVoidSignal_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxVoidSignal_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxVoidSignal_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void FlxVoidSignal_obj::__boot()
{
{
            	HX_STACKFRAME(&_hx_pos_a976e23e6f3d09f9_9_boot)
HXDLIN(   9)		emptyArgs = ::cpp::VirtualArray_obj::__new(0);
            	}
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace util
