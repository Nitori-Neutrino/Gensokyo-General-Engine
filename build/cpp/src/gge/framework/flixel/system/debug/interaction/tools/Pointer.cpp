// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxBasic
#include <gge/framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxCamera
#include <gge/framework/flixel/FlxCamera.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxG
#include <gge/framework/flixel/FlxG.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxObject
#include <gge/framework/flixel/FlxObject.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxSprite
#include <gge/framework/flixel/FlxSprite.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_input_FlxMouse
#include <gge/framework/flixel/input/FlxMouse.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_math_FlxPoint
#include <gge/framework/flixel/math/FlxPoint.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_system_debug_interaction_tools_Pointer
#include <gge/framework/flixel/system/debug/interaction/tools/Pointer.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_23feeb86ee7cb385_25_new,"gge.framework.flixel.system.debug.interaction.tools.Pointer","new",0xb06c4a7f,"gge.framework.flixel.system.debug.interaction.tools.Pointer.new","gge/framework/flixel/system/debug/interaction/tools/Pointer.hx",25,0xe886e7f6)
HX_LOCAL_STACK_FRAME(_hx_pos_23feeb86ee7cb385_61_applyDebugInput,"gge.framework.flixel.system.debug.interaction.tools.Pointer","applyDebugInput",0x1f2f2064,"gge.framework.flixel.system.debug.interaction.tools.Pointer.applyDebugInput","gge/framework/flixel/system/debug/interaction/tools/Pointer.hx",61,0xe886e7f6)
HX_LOCAL_STACK_FRAME(_hx_pos_23feeb86ee7cb385_76_clearTransientInput,"gge.framework.flixel.system.debug.interaction.tools.Pointer","clearTransientInput",0xe163faec,"gge.framework.flixel.system.debug.interaction.tools.Pointer.clearTransientInput","gge/framework/flixel/system/debug/interaction/tools/Pointer.hx",76,0xe886e7f6)
HX_LOCAL_STACK_FRAME(_hx_pos_23feeb86ee7cb385_83_resetDebugInput,"gge.framework.flixel.system.debug.interaction.tools.Pointer","resetDebugInput",0x271f8805,"gge.framework.flixel.system.debug.interaction.tools.Pointer.resetDebugInput","gge/framework/flixel/system/debug/interaction/tools/Pointer.hx",83,0xe886e7f6)
HX_LOCAL_STACK_FRAME(_hx_pos_23feeb86ee7cb385_98_sampleFromGameMouse,"gge.framework.flixel.system.debug.interaction.tools.Pointer","sampleFromGameMouse",0x3735c79e,"gge.framework.flixel.system.debug.interaction.tools.Pointer.sampleFromGameMouse","gge/framework/flixel/system/debug/interaction/tools/Pointer.hx",98,0xe886e7f6)
HX_LOCAL_STACK_FRAME(_hx_pos_23feeb86ee7cb385_109_update,"gge.framework.flixel.system.debug.interaction.tools.Pointer","update",0xae72e94a,"gge.framework.flixel.system.debug.interaction.tools.Pointer.update","gge/framework/flixel/system/debug/interaction/tools/Pointer.hx",109,0xe886e7f6)
namespace gge{
namespace framework{
namespace flixel{
namespace _hx_system{
namespace debug{
namespace interaction{
namespace tools{

void Pointer_obj::__construct(){
            	HX_GC_STACKFRAME(&_hx_pos_23feeb86ee7cb385_25_new)
HXLINE(  50)		this->_samplePoint =  ::gge::framework::flixel::math::FlxPoint_obj::__alloc( HX_CTX ,null(),null());
HXLINE(  48)		this->sampledFromGameMouse = false;
HXLINE(  45)		this->inputCount = 0;
HXLINE(  42)		this->wheelDelta = ((Float)0);
HXLINE(  39)		this->justReleased = false;
HXLINE(  36)		this->justPressed = false;
HXLINE(  33)		this->pressed = false;
HXLINE(  30)		this->followGameMouse = false;
HXLINE(  27)		this->inputEnabled = true;
HXLINE(  53)		super::__construct(null(),null(),null());
            	}

Dynamic Pointer_obj::__CreateEmpty() { return new Pointer_obj; }

void *Pointer_obj::_hx_vtable = 0;

Dynamic Pointer_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Pointer_obj > _hx_result = new Pointer_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool Pointer_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x2b0e8871) {
		if (inClassId<=(int)0x1afa6e49) {
			return inClassId==(int)0x00000001 || inClassId==(int)0x1afa6e49;
		} else {
			return inClassId==(int)0x2b0e8871;
		}
	} else {
		return inClassId==(int)0x2c0acefe || inClassId==(int)0x41bd2b9c;
	}
}

void Pointer_obj::applyDebugInput(Float x,Float y,bool down,::hx::Null< Float >  __o_wheel){
            		Float wheel = __o_wheel.Default(0);
            	HX_STACKFRAME(&_hx_pos_23feeb86ee7cb385_61_applyDebugInput)
HXLINE(  62)		if (!(this->inputEnabled)) {
HXLINE(  62)			return;
            		}
HXLINE(  65)		bool _hx_tmp;
HXDLIN(  65)		if (down) {
HXLINE(  65)			_hx_tmp = !(this->pressed);
            		}
            		else {
HXLINE(  65)			_hx_tmp = false;
            		}
HXDLIN(  65)		this->justPressed = _hx_tmp;
HXLINE(  66)		bool _hx_tmp1;
HXDLIN(  66)		if (!(down)) {
HXLINE(  66)			_hx_tmp1 = this->pressed;
            		}
            		else {
HXLINE(  66)			_hx_tmp1 = false;
            		}
HXDLIN(  66)		this->justReleased = _hx_tmp1;
HXLINE(  67)		this->pressed = down;
HXLINE(  68)		Float _hx_tmp2;
HXDLIN(  68)		if (::Math_obj::isFinite(wheel)) {
HXLINE(  68)			_hx_tmp2 = wheel;
            		}
            		else {
HXLINE(  68)			_hx_tmp2 = ( (Float)(0) );
            		}
HXDLIN(  68)		this->wheelDelta = _hx_tmp2;
HXLINE(  69)		if (::Math_obj::isFinite(x)) {
HXLINE(  69)			this->set_x(x);
            		}
HXLINE(  70)		if (::Math_obj::isFinite(y)) {
HXLINE(  70)			this->set_y(y);
            		}
HXLINE(  71)		this->sampledFromGameMouse = false;
HXLINE(  72)		this->inputCount++;
            	}


HX_DEFINE_DYNAMIC_FUNC4(Pointer_obj,applyDebugInput,(void))

void Pointer_obj::clearTransientInput(){
            	HX_STACKFRAME(&_hx_pos_23feeb86ee7cb385_76_clearTransientInput)
HXLINE(  77)		this->justPressed = false;
HXLINE(  78)		this->justReleased = false;
HXLINE(  79)		this->wheelDelta = ( (Float)(0) );
            	}


HX_DEFINE_DYNAMIC_FUNC0(Pointer_obj,clearTransientInput,(void))

void Pointer_obj::resetDebugInput(){
            	HX_STACKFRAME(&_hx_pos_23feeb86ee7cb385_83_resetDebugInput)
HXLINE(  84)		this->pressed = false;
HXLINE(  85)		this->justPressed = false;
HXLINE(  86)		this->justReleased = false;
HXLINE(  87)		this->wheelDelta = ( (Float)(0) );
HXLINE(  88)		this->inputCount = 0;
HXLINE(  89)		this->sampledFromGameMouse = false;
            	}


HX_DEFINE_DYNAMIC_FUNC0(Pointer_obj,resetDebugInput,(void))

bool Pointer_obj::sampleFromGameMouse( ::gge::framework::flixel::FlxCamera camera){
            	HX_STACKFRAME(&_hx_pos_23feeb86ee7cb385_98_sampleFromGameMouse)
HXLINE(  99)		if (!(this->inputEnabled)) {
HXLINE(  99)			return false;
            		}
HXLINE( 100)		 ::gge::framework::flixel::input::FlxMouse mouse = ::gge::framework::flixel::FlxG_obj::mouse;
HXLINE( 101)		if (::hx::IsNull( mouse )) {
HXLINE( 101)			return false;
            		}
HXLINE( 103)		 ::gge::framework::flixel::math::FlxPoint world = mouse->getWorldPosition(camera,this->_samplePoint);
HXLINE( 104)		Float world1 = world->x;
HXDLIN( 104)		Float world2 = world->y;
HXDLIN( 104)		mouse->updateSnapshot();
HXDLIN( 104)		bool _hx_tmp = (mouse->down->__get(0) != 0);
HXDLIN( 104)		mouse->updateSnapshot();
HXDLIN( 104)		this->applyDebugInput(world1,world2,_hx_tmp,( (Float)(mouse->wheelBuffer->__get(0)) ));
HXLINE( 105)		this->sampledFromGameMouse = true;
HXLINE( 106)		return true;
            	}


HX_DEFINE_DYNAMIC_FUNC1(Pointer_obj,sampleFromGameMouse,return )

void Pointer_obj::update(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_23feeb86ee7cb385_109_update)
HXLINE( 110)		if (this->followGameMouse) {
HXLINE( 110)			this->sampleFromGameMouse(null());
            		}
HXLINE( 111)		this->super::update(elapsed);
            	}



::hx::ObjectPtr< Pointer_obj > Pointer_obj::__new() {
	::hx::ObjectPtr< Pointer_obj > __this = new Pointer_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< Pointer_obj > Pointer_obj::__alloc(::hx::Ctx *_hx_ctx) {
	Pointer_obj *__this = (Pointer_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Pointer_obj), true, "gge.framework.flixel.system.debug.interaction.tools.Pointer"));
	*(void **)__this = Pointer_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

Pointer_obj::Pointer_obj()
{
}

void Pointer_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(Pointer);
	HX_MARK_MEMBER_NAME(inputEnabled,"inputEnabled");
	HX_MARK_MEMBER_NAME(followGameMouse,"followGameMouse");
	HX_MARK_MEMBER_NAME(pressed,"pressed");
	HX_MARK_MEMBER_NAME(justPressed,"justPressed");
	HX_MARK_MEMBER_NAME(justReleased,"justReleased");
	HX_MARK_MEMBER_NAME(wheelDelta,"wheelDelta");
	HX_MARK_MEMBER_NAME(inputCount,"inputCount");
	HX_MARK_MEMBER_NAME(sampledFromGameMouse,"sampledFromGameMouse");
	HX_MARK_MEMBER_NAME(_samplePoint,"_samplePoint");
	 ::gge::framework::flixel::FlxSprite_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void Pointer_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(inputEnabled,"inputEnabled");
	HX_VISIT_MEMBER_NAME(followGameMouse,"followGameMouse");
	HX_VISIT_MEMBER_NAME(pressed,"pressed");
	HX_VISIT_MEMBER_NAME(justPressed,"justPressed");
	HX_VISIT_MEMBER_NAME(justReleased,"justReleased");
	HX_VISIT_MEMBER_NAME(wheelDelta,"wheelDelta");
	HX_VISIT_MEMBER_NAME(inputCount,"inputCount");
	HX_VISIT_MEMBER_NAME(sampledFromGameMouse,"sampledFromGameMouse");
	HX_VISIT_MEMBER_NAME(_samplePoint,"_samplePoint");
	 ::gge::framework::flixel::FlxSprite_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val Pointer_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"pressed") ) { return ::hx::Val( pressed ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"wheelDelta") ) { return ::hx::Val( wheelDelta ); }
		if (HX_FIELD_EQ(inName,"inputCount") ) { return ::hx::Val( inputCount ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"justPressed") ) { return ::hx::Val( justPressed ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"inputEnabled") ) { return ::hx::Val( inputEnabled ); }
		if (HX_FIELD_EQ(inName,"justReleased") ) { return ::hx::Val( justReleased ); }
		if (HX_FIELD_EQ(inName,"_samplePoint") ) { return ::hx::Val( _samplePoint ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"followGameMouse") ) { return ::hx::Val( followGameMouse ); }
		if (HX_FIELD_EQ(inName,"applyDebugInput") ) { return ::hx::Val( applyDebugInput_dyn() ); }
		if (HX_FIELD_EQ(inName,"resetDebugInput") ) { return ::hx::Val( resetDebugInput_dyn() ); }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"clearTransientInput") ) { return ::hx::Val( clearTransientInput_dyn() ); }
		if (HX_FIELD_EQ(inName,"sampleFromGameMouse") ) { return ::hx::Val( sampleFromGameMouse_dyn() ); }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"sampledFromGameMouse") ) { return ::hx::Val( sampledFromGameMouse ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val Pointer_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 7:
		if (HX_FIELD_EQ(inName,"pressed") ) { pressed=inValue.Cast< bool >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"wheelDelta") ) { wheelDelta=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"inputCount") ) { inputCount=inValue.Cast< int >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"justPressed") ) { justPressed=inValue.Cast< bool >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"inputEnabled") ) { inputEnabled=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"justReleased") ) { justReleased=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_samplePoint") ) { _samplePoint=inValue.Cast<  ::gge::framework::flixel::math::FlxPoint >(); return inValue; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"followGameMouse") ) { followGameMouse=inValue.Cast< bool >(); return inValue; }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"sampledFromGameMouse") ) { sampledFromGameMouse=inValue.Cast< bool >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void Pointer_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("inputEnabled",97,5d,5d,16));
	outFields->push(HX_("followGameMouse",22,1d,c1,15));
	outFields->push(HX_("pressed",a2,d2,e6,39));
	outFields->push(HX_("justPressed",d6,0d,a7,f2));
	outFields->push(HX_("justReleased",09,1b,5b,66));
	outFields->push(HX_("wheelDelta",5d,91,6e,a6));
	outFields->push(HX_("inputCount",65,0c,9e,c8));
	outFields->push(HX_("sampledFromGameMouse",af,b8,08,e1));
	outFields->push(HX_("_samplePoint",c7,99,dd,43));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo Pointer_obj_sMemberStorageInfo[] = {
	{::hx::fsBool,(int)offsetof(Pointer_obj,inputEnabled),HX_("inputEnabled",97,5d,5d,16)},
	{::hx::fsBool,(int)offsetof(Pointer_obj,followGameMouse),HX_("followGameMouse",22,1d,c1,15)},
	{::hx::fsBool,(int)offsetof(Pointer_obj,pressed),HX_("pressed",a2,d2,e6,39)},
	{::hx::fsBool,(int)offsetof(Pointer_obj,justPressed),HX_("justPressed",d6,0d,a7,f2)},
	{::hx::fsBool,(int)offsetof(Pointer_obj,justReleased),HX_("justReleased",09,1b,5b,66)},
	{::hx::fsFloat,(int)offsetof(Pointer_obj,wheelDelta),HX_("wheelDelta",5d,91,6e,a6)},
	{::hx::fsInt,(int)offsetof(Pointer_obj,inputCount),HX_("inputCount",65,0c,9e,c8)},
	{::hx::fsBool,(int)offsetof(Pointer_obj,sampledFromGameMouse),HX_("sampledFromGameMouse",af,b8,08,e1)},
	{::hx::fsObject /*  ::gge::framework::flixel::math::FlxPoint */ ,(int)offsetof(Pointer_obj,_samplePoint),HX_("_samplePoint",c7,99,dd,43)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *Pointer_obj_sStaticStorageInfo = 0;
#endif

static ::String Pointer_obj_sMemberFields[] = {
	HX_("inputEnabled",97,5d,5d,16),
	HX_("followGameMouse",22,1d,c1,15),
	HX_("pressed",a2,d2,e6,39),
	HX_("justPressed",d6,0d,a7,f2),
	HX_("justReleased",09,1b,5b,66),
	HX_("wheelDelta",5d,91,6e,a6),
	HX_("inputCount",65,0c,9e,c8),
	HX_("sampledFromGameMouse",af,b8,08,e1),
	HX_("_samplePoint",c7,99,dd,43),
	HX_("applyDebugInput",c5,73,f8,7c),
	HX_("clearTransientInput",cd,12,b1,73),
	HX_("resetDebugInput",66,db,e8,84),
	HX_("sampleFromGameMouse",7f,df,82,c9),
	HX_("update",09,86,05,87),
	::String(null()) };

::hx::Class Pointer_obj::__mClass;

void Pointer_obj::__register()
{
	Pointer_obj _hx_dummy;
	Pointer_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.system.debug.interaction.tools.Pointer",0d,9f,bf,13);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(Pointer_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< Pointer_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Pointer_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Pointer_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace system
} // end namespace debug
} // end namespace interaction
} // end namespace tools
