// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_framework_flixel_animation_FlxAnimationSignal
#include <gge/framework/flixel/animation/FlxAnimationSignal.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_e688dcafaf3d2d4f_9_new,"gge.framework.flixel.animation.FlxAnimationSignal","new",0x30f9b86f,"gge.framework.flixel.animation.FlxAnimationSignal.new","gge/framework/flixel/animation/FlxAnimationSignal.hx",9,0x0ce9dc21)
HX_LOCAL_STACK_FRAME(_hx_pos_e688dcafaf3d2d4f_49_removeAll,"gge.framework.flixel.animation.FlxAnimationSignal","removeAll",0x68aaf48c,"gge.framework.flixel.animation.FlxAnimationSignal.removeAll","gge/framework/flixel/animation/FlxAnimationSignal.hx",49,0x0ce9dc21)
HX_LOCAL_STACK_FRAME(_hx_pos_e688dcafaf3d2d4f_58_dispatch,"gge.framework.flixel.animation.FlxAnimationSignal","dispatch",0x42af504b,"gge.framework.flixel.animation.FlxAnimationSignal.dispatch","gge/framework/flixel/animation/FlxAnimationSignal.hx",58,0x0ce9dc21)
namespace gge{
namespace framework{
namespace flixel{
namespace animation{

void FlxAnimationSignal_obj::__construct(){
            	HX_STACKFRAME(&_hx_pos_e688dcafaf3d2d4f_9_new)
HXLINE(  22)		this->lastDispatchListenerCount = 0;
HXLINE(  20)		this->dispatchBufferAllocations = 0;
HXLINE(  18)		this->dispatchCount = 0;
HXLINE(  15)		this->_dispatchDepth = 0;
HXLINE(  14)		this->_dispatchBuffers = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  10)		this->listeners = ::Array_obj< ::Dynamic>::__new(0);
            	}

Dynamic FlxAnimationSignal_obj::__CreateEmpty() { return new FlxAnimationSignal_obj; }

void *FlxAnimationSignal_obj::_hx_vtable = 0;

Dynamic FlxAnimationSignal_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxAnimationSignal_obj > _hx_result = new FlxAnimationSignal_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxAnimationSignal_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x7b880715;
}

void FlxAnimationSignal_obj::removeAll(){
            	HX_STACKFRAME(&_hx_pos_e688dcafaf3d2d4f_49_removeAll)
HXDLIN(  49)		this->listeners->resize(0);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxAnimationSignal_obj,removeAll,(void))

void FlxAnimationSignal_obj::dispatch(){
            	HX_STACKFRAME(&_hx_pos_e688dcafaf3d2d4f_58_dispatch)
HXLINE(  59)		if ((this->listeners->length == 0)) {
HXLINE(  59)			return;
            		}
HXLINE(  61)		this->dispatchCount++;
HXLINE(  62)		int depth = this->_dispatchDepth++;
HXLINE(  63)		while((this->_dispatchBuffers->length <= depth)){
HXLINE(  64)			this->_dispatchBuffers->push(::Array_obj< ::Dynamic>::__new(0));
HXLINE(  65)			this->dispatchBufferAllocations++;
            		}
HXLINE(  67)		::Array< ::Dynamic> buffer = this->_dispatchBuffers->__get(depth).StaticCast< ::Array< ::Dynamic> >();
HXLINE(  68)		buffer->resize(0);
HXLINE(  69)		{
HXLINE(  69)			int _g = 0;
HXDLIN(  69)			::Array< ::Dynamic> _g1 = this->listeners;
HXDLIN(  69)			while((_g < _g1->length)){
HXLINE(  69)				 ::Dynamic listener = _g1->__get(_g);
HXDLIN(  69)				_g = (_g + 1);
HXDLIN(  69)				buffer->push(listener);
            			}
            		}
HXLINE(  70)		this->lastDispatchListenerCount = buffer->length;
HXLINE(  72)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE(  73)			int index = 0;
HXLINE(  74)			while((index < buffer->length)){
HXLINE(  75)				index = (index + 1);
HXDLIN(  75)				 ::Dynamic listener1 = buffer->__get((index - 1));
HXLINE(  76)				if (::hx::IsNotNull( listener1 )) {
HXLINE(  76)					listener1();
            				}
            			}
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g2 = _hx_e;
HXLINE(  78)				{
HXLINE(  78)					null();
            				}
HXLINE(  79)				this->_dispatchDepth = depth;
HXLINE(  80)				HX_STACK_DO_THROW(_g2);
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE(  82)		this->_dispatchDepth = depth;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxAnimationSignal_obj,dispatch,(void))


FlxAnimationSignal_obj::FlxAnimationSignal_obj()
{
}

void FlxAnimationSignal_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxAnimationSignal);
	HX_MARK_MEMBER_NAME(listeners,"listeners");
	HX_MARK_MEMBER_NAME(_dispatchBuffers,"_dispatchBuffers");
	HX_MARK_MEMBER_NAME(_dispatchDepth,"_dispatchDepth");
	HX_MARK_MEMBER_NAME(dispatchCount,"dispatchCount");
	HX_MARK_MEMBER_NAME(dispatchBufferAllocations,"dispatchBufferAllocations");
	HX_MARK_MEMBER_NAME(lastDispatchListenerCount,"lastDispatchListenerCount");
	HX_MARK_END_CLASS();
}

void FlxAnimationSignal_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(listeners,"listeners");
	HX_VISIT_MEMBER_NAME(_dispatchBuffers,"_dispatchBuffers");
	HX_VISIT_MEMBER_NAME(_dispatchDepth,"_dispatchDepth");
	HX_VISIT_MEMBER_NAME(dispatchCount,"dispatchCount");
	HX_VISIT_MEMBER_NAME(dispatchBufferAllocations,"dispatchBufferAllocations");
	HX_VISIT_MEMBER_NAME(lastDispatchListenerCount,"lastDispatchListenerCount");
}

::hx::Val FlxAnimationSignal_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 8:
		if (HX_FIELD_EQ(inName,"dispatch") ) { return ::hx::Val( dispatch_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"listeners") ) { return ::hx::Val( listeners ); }
		if (HX_FIELD_EQ(inName,"removeAll") ) { return ::hx::Val( removeAll_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"dispatchCount") ) { return ::hx::Val( dispatchCount ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"_dispatchDepth") ) { return ::hx::Val( _dispatchDepth ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"_dispatchBuffers") ) { return ::hx::Val( _dispatchBuffers ); }
		break;
	case 25:
		if (HX_FIELD_EQ(inName,"dispatchBufferAllocations") ) { return ::hx::Val( dispatchBufferAllocations ); }
		if (HX_FIELD_EQ(inName,"lastDispatchListenerCount") ) { return ::hx::Val( lastDispatchListenerCount ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxAnimationSignal_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 9:
		if (HX_FIELD_EQ(inName,"listeners") ) { listeners=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"dispatchCount") ) { dispatchCount=inValue.Cast< int >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"_dispatchDepth") ) { _dispatchDepth=inValue.Cast< int >(); return inValue; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"_dispatchBuffers") ) { _dispatchBuffers=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 25:
		if (HX_FIELD_EQ(inName,"dispatchBufferAllocations") ) { dispatchBufferAllocations=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"lastDispatchListenerCount") ) { lastDispatchListenerCount=inValue.Cast< int >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxAnimationSignal_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("listeners",7f,65,8e,f3));
	outFields->push(HX_("_dispatchBuffers",5a,ea,39,54));
	outFields->push(HX_("_dispatchDepth",2a,e0,1b,66));
	outFields->push(HX_("dispatchCount",b5,43,03,9b));
	outFields->push(HX_("dispatchBufferAllocations",19,f1,ad,5e));
	outFields->push(HX_("lastDispatchListenerCount",6b,c6,31,0b));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxAnimationSignal_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(FlxAnimationSignal_obj,listeners),HX_("listeners",7f,65,8e,f3)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(FlxAnimationSignal_obj,_dispatchBuffers),HX_("_dispatchBuffers",5a,ea,39,54)},
	{::hx::fsInt,(int)offsetof(FlxAnimationSignal_obj,_dispatchDepth),HX_("_dispatchDepth",2a,e0,1b,66)},
	{::hx::fsInt,(int)offsetof(FlxAnimationSignal_obj,dispatchCount),HX_("dispatchCount",b5,43,03,9b)},
	{::hx::fsInt,(int)offsetof(FlxAnimationSignal_obj,dispatchBufferAllocations),HX_("dispatchBufferAllocations",19,f1,ad,5e)},
	{::hx::fsInt,(int)offsetof(FlxAnimationSignal_obj,lastDispatchListenerCount),HX_("lastDispatchListenerCount",6b,c6,31,0b)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxAnimationSignal_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxAnimationSignal_obj_sMemberFields[] = {
	HX_("listeners",7f,65,8e,f3),
	HX_("_dispatchBuffers",5a,ea,39,54),
	HX_("_dispatchDepth",2a,e0,1b,66),
	HX_("dispatchCount",b5,43,03,9b),
	HX_("dispatchBufferAllocations",19,f1,ad,5e),
	HX_("lastDispatchListenerCount",6b,c6,31,0b),
	HX_("removeAll",3d,17,e5,ca),
	HX_("dispatch",ba,ce,63,1e),
	::String(null()) };

::hx::Class FlxAnimationSignal_obj::__mClass;

void FlxAnimationSignal_obj::__register()
{
	FlxAnimationSignal_obj _hx_dummy;
	FlxAnimationSignal_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.animation.FlxAnimationSignal",fd,54,a3,af);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxAnimationSignal_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxAnimationSignal_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxAnimationSignal_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxAnimationSignal_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace animation
