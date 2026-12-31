// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_framework_flixel_animation_FlxAnimateInstance
#include <gge/framework/flixel/animation/FlxAnimateInstance.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_animation_FlxAnimateSymbol
#include <gge/framework/flixel/animation/FlxAnimateSymbol.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_ad8e1daed7705f03_1079_new,"gge.framework.flixel.animation.FlxAnimateInstance","new",0xdef5f839,"gge.framework.flixel.animation.FlxAnimateInstance.new","gge/framework/flixel/animation/FlxAnimationController.hx",1079,0x47a98bed)
HX_LOCAL_STACK_FRAME(_hx_pos_ad8e1daed7705f03_1087_destroy,"gge.framework.flixel.animation.FlxAnimateInstance","destroy",0x8ebbb553,"gge.framework.flixel.animation.FlxAnimateInstance.destroy","gge/framework/flixel/animation/FlxAnimationController.hx",1087,0x47a98bed)
namespace gge{
namespace framework{
namespace flixel{
namespace animation{

void FlxAnimateInstance_obj::__construct( ::gge::framework::flixel::animation::FlxAnimateSymbol symbol){
            	HX_GC_STACKFRAME(&_hx_pos_ad8e1daed7705f03_1079_new)
HXLINE(1081)		this->destroyed = false;
HXLINE(1084)		 ::gge::framework::flixel::animation::FlxAnimateSymbol _hx_tmp;
HXDLIN(1084)		if (::hx::IsNull( symbol )) {
HXLINE(1084)			_hx_tmp =  ::gge::framework::flixel::animation::FlxAnimateSymbol_obj::__alloc( HX_CTX ,HX_("",00,00,00,00));
            		}
            		else {
HXLINE(1084)			_hx_tmp = symbol;
            		}
HXDLIN(1084)		this->symbol = _hx_tmp;
            	}

Dynamic FlxAnimateInstance_obj::__CreateEmpty() { return new FlxAnimateInstance_obj; }

void *FlxAnimateInstance_obj::_hx_vtable = 0;

Dynamic FlxAnimateInstance_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxAnimateInstance_obj > _hx_result = new FlxAnimateInstance_obj();
	_hx_result->__construct(inArgs[0]);
	return _hx_result;
}

bool FlxAnimateInstance_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x27eead53;
}

static ::gge::framework::flixel::interfaces::IFlxDestroyable_obj _hx_gge_framework_flixel_animation_FlxAnimateInstance__hx_gge_framework_flixel_interfaces_IFlxDestroyable= {
	( void (::hx::Object::*)())&::gge::framework::flixel::animation::FlxAnimateInstance_obj::destroy,
};

void *FlxAnimateInstance_obj::_hx_getInterface(int inHash) {
	switch(inHash) {
		case (int)0x2b08723c: return &_hx_gge_framework_flixel_animation_FlxAnimateInstance__hx_gge_framework_flixel_interfaces_IFlxDestroyable;
	}
	#ifdef HXCPP_SCRIPTABLE
	return super::_hx_getInterface(inHash);
	#else
	return 0;
	#endif
}

void FlxAnimateInstance_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_ad8e1daed7705f03_1087_destroy)
HXLINE(1088)		if (this->destroyed) {
HXLINE(1088)			return;
            		}
HXLINE(1089)		this->destroyed = true;
HXLINE(1090)		if (::hx::IsNotNull( this->symbol )) {
HXLINE(1090)			this->symbol->destroy();
            		}
HXLINE(1091)		this->symbol = null();
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxAnimateInstance_obj,destroy,(void))


::hx::ObjectPtr< FlxAnimateInstance_obj > FlxAnimateInstance_obj::__new( ::gge::framework::flixel::animation::FlxAnimateSymbol symbol) {
	::hx::ObjectPtr< FlxAnimateInstance_obj > __this = new FlxAnimateInstance_obj();
	__this->__construct(symbol);
	return __this;
}

::hx::ObjectPtr< FlxAnimateInstance_obj > FlxAnimateInstance_obj::__alloc(::hx::Ctx *_hx_ctx, ::gge::framework::flixel::animation::FlxAnimateSymbol symbol) {
	FlxAnimateInstance_obj *__this = (FlxAnimateInstance_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxAnimateInstance_obj), true, "gge.framework.flixel.animation.FlxAnimateInstance"));
	*(void **)__this = FlxAnimateInstance_obj::_hx_vtable;
	__this->__construct(symbol);
	return __this;
}

FlxAnimateInstance_obj::FlxAnimateInstance_obj()
{
}

void FlxAnimateInstance_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxAnimateInstance);
	HX_MARK_MEMBER_NAME(symbol,"symbol");
	HX_MARK_MEMBER_NAME(destroyed,"destroyed");
	HX_MARK_END_CLASS();
}

void FlxAnimateInstance_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(symbol,"symbol");
	HX_VISIT_MEMBER_NAME(destroyed,"destroyed");
}

::hx::Val FlxAnimateInstance_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"symbol") ) { return ::hx::Val( symbol ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"destroyed") ) { return ::hx::Val( destroyed ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxAnimateInstance_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"symbol") ) { symbol=inValue.Cast<  ::gge::framework::flixel::animation::FlxAnimateSymbol >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"destroyed") ) { destroyed=inValue.Cast< bool >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxAnimateInstance_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("symbol",58,af,dd,ee));
	outFields->push(HX_("destroyed",d9,37,27,f4));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxAnimateInstance_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::gge::framework::flixel::animation::FlxAnimateSymbol */ ,(int)offsetof(FlxAnimateInstance_obj,symbol),HX_("symbol",58,af,dd,ee)},
	{::hx::fsBool,(int)offsetof(FlxAnimateInstance_obj,destroyed),HX_("destroyed",d9,37,27,f4)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxAnimateInstance_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxAnimateInstance_obj_sMemberFields[] = {
	HX_("symbol",58,af,dd,ee),
	HX_("destroyed",d9,37,27,f4),
	HX_("destroy",fa,2c,86,24),
	::String(null()) };

::hx::Class FlxAnimateInstance_obj::__mClass;

void FlxAnimateInstance_obj::__register()
{
	FlxAnimateInstance_obj _hx_dummy;
	FlxAnimateInstance_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.animation.FlxAnimateInstance",c7,67,3d,03);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxAnimateInstance_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxAnimateInstance_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxAnimateInstance_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxAnimateInstance_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace animation
