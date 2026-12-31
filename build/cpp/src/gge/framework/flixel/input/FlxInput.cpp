// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_framework_flixel_input_FlxInput
#include <gge/framework/flixel/input/FlxInput.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_input_IFlxInput
#include <gge/framework/flixel/input/IFlxInput.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_7361b42badcacfb6_3_new,"gge.framework.flixel.input.FlxInput","new",0x2e19ee67,"gge.framework.flixel.input.FlxInput.new","gge/framework/flixel/input/FlxInput.hx",3,0x744a18a9)
HX_LOCAL_STACK_FRAME(_hx_pos_7361b42badcacfb6_22_get_state,"gge.framework.flixel.input.FlxInput","get_state",0x34fbafaf,"gge.framework.flixel.input.FlxInput.get_state","gge/framework/flixel/input/FlxInput.hx",22,0x744a18a9)
HX_LOCAL_STACK_FRAME(_hx_pos_7361b42badcacfb6_25_isPressed,"gge.framework.flixel.input.FlxInput","isPressed",0xab2c2d1f,"gge.framework.flixel.input.FlxInput.isPressed","gge/framework/flixel/input/FlxInput.hx",25,0x744a18a9)
HX_LOCAL_STACK_FRAME(_hx_pos_7361b42badcacfb6_26_isJustPressed,"gge.framework.flixel.input.FlxInput","isJustPressed",0xf3b7ead3,"gge.framework.flixel.input.FlxInput.isJustPressed","gge/framework/flixel/input/FlxInput.hx",26,0x744a18a9)
HX_LOCAL_STACK_FRAME(_hx_pos_7361b42badcacfb6_27_isJustReleased,"gge.framework.flixel.input.FlxInput","isJustReleased",0x540b9b6c,"gge.framework.flixel.input.FlxInput.isJustReleased","gge/framework/flixel/input/FlxInput.hx",27,0x744a18a9)
HX_LOCAL_STACK_FRAME(_hx_pos_7361b42badcacfb6_28_isReleased,"gge.framework.flixel.input.FlxInput","isReleased",0x22515ba0,"gge.framework.flixel.input.FlxInput.isReleased","gge/framework/flixel/input/FlxInput.hx",28,0x744a18a9)
HX_LOCAL_STACK_FRAME(_hx_pos_7361b42badcacfb6_36_press,"gge.framework.flixel.input.FlxInput","press",0x8a97414a,"gge.framework.flixel.input.FlxInput.press","gge/framework/flixel/input/FlxInput.hx",36,0x744a18a9)
HX_LOCAL_STACK_FRAME(_hx_pos_7361b42badcacfb6_49_release,"gge.framework.flixel.input.FlxInput","release",0xeee8b34e,"gge.framework.flixel.input.FlxInput.release","gge/framework/flixel/input/FlxInput.hx",49,0x744a18a9)
HX_LOCAL_STACK_FRAME(_hx_pos_7361b42badcacfb6_66_setDown,"gge.framework.flixel.input.FlxInput","setDown",0x9ded66ab,"gge.framework.flixel.input.FlxInput.setDown","gge/framework/flixel/input/FlxInput.hx",66,0x744a18a9)
HX_LOCAL_STACK_FRAME(_hx_pos_7361b42badcacfb6_79_update,"gge.framework.flixel.input.FlxInput","update",0x9206a662,"gge.framework.flixel.input.FlxInput.update","gge/framework/flixel/input/FlxInput.hx",79,0x744a18a9)
HX_LOCAL_STACK_FRAME(_hx_pos_7361b42badcacfb6_94_reset,"gge.framework.flixel.input.FlxInput","reset",0xa8d73796,"gge.framework.flixel.input.FlxInput.reset","gge/framework/flixel/input/FlxInput.hx",94,0x744a18a9)
HX_LOCAL_STACK_FRAME(_hx_pos_7361b42badcacfb6_101_hasState,"gge.framework.flixel.input.FlxInput","hasState",0xb63068f0,"gge.framework.flixel.input.FlxInput.hasState","gge/framework/flixel/input/FlxInput.hx",101,0x744a18a9)
namespace gge{
namespace framework{
namespace flixel{
namespace input{

void FlxInput_obj::__construct( ::Dynamic ID){
            	HX_STACKFRAME(&_hx_pos_7361b42badcacfb6_3_new)
HXLINE(  15)		this->last = 0;
HXLINE(  12)		this->current = 0;
HXLINE(  32)		this->ID = ID;
            	}

Dynamic FlxInput_obj::__CreateEmpty() { return new FlxInput_obj; }

void *FlxInput_obj::_hx_vtable = 0;

Dynamic FlxInput_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxInput_obj > _hx_result = new FlxInput_obj();
	_hx_result->__construct(inArgs[0]);
	return _hx_result;
}

bool FlxInput_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x2990ade9;
}

static ::gge::framework::flixel::input::IFlxInput_obj _hx_gge_framework_flixel_input_FlxInput__hx_gge_framework_flixel_input_IFlxInput= {
	( int (::hx::Object::*)())&::gge::framework::flixel::input::FlxInput_obj::get_state,
	( bool (::hx::Object::*)())&::gge::framework::flixel::input::FlxInput_obj::isPressed,
	( bool (::hx::Object::*)())&::gge::framework::flixel::input::FlxInput_obj::isJustPressed,
	( bool (::hx::Object::*)())&::gge::framework::flixel::input::FlxInput_obj::isJustReleased,
	( bool (::hx::Object::*)())&::gge::framework::flixel::input::FlxInput_obj::isReleased,
	( bool (::hx::Object::*)(int))&::gge::framework::flixel::input::FlxInput_obj::hasState,
};

void *FlxInput_obj::_hx_getInterface(int inHash) {
	switch(inHash) {
		case (int)0xee0396cc: return &_hx_gge_framework_flixel_input_FlxInput__hx_gge_framework_flixel_input_IFlxInput;
	}
	#ifdef HXCPP_SCRIPTABLE
	return super::_hx_getInterface(inHash);
	#else
	return 0;
	#endif
}

int FlxInput_obj::get_state(){
            	HX_STACKFRAME(&_hx_pos_7361b42badcacfb6_22_get_state)
HXDLIN(  22)		return this->current;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxInput_obj,get_state,return )

bool FlxInput_obj::isPressed(){
            	HX_STACKFRAME(&_hx_pos_7361b42badcacfb6_25_isPressed)
HXDLIN(  25)		if ((this->current != 1)) {
HXDLIN(  25)			return (this->current == 2);
            		}
            		else {
HXDLIN(  25)			return true;
            		}
HXDLIN(  25)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxInput_obj,isPressed,return )

bool FlxInput_obj::isJustPressed(){
            	HX_STACKFRAME(&_hx_pos_7361b42badcacfb6_26_isJustPressed)
HXDLIN(  26)		return (this->current == 2);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxInput_obj,isJustPressed,return )

bool FlxInput_obj::isJustReleased(){
            	HX_STACKFRAME(&_hx_pos_7361b42badcacfb6_27_isJustReleased)
HXDLIN(  27)		return (this->current == -1);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxInput_obj,isJustReleased,return )

bool FlxInput_obj::isReleased(){
            	HX_STACKFRAME(&_hx_pos_7361b42badcacfb6_28_isReleased)
HXDLIN(  28)		if ((this->current != 0)) {
HXDLIN(  28)			return (this->current == -1);
            		}
            		else {
HXDLIN(  28)			return true;
            		}
HXDLIN(  28)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxInput_obj,isReleased,return )

void FlxInput_obj::press(){
            	HX_STACKFRAME(&_hx_pos_7361b42badcacfb6_36_press)
HXLINE(  39)		bool _hx_tmp;
HXDLIN(  39)		if ((this->current != 1)) {
HXLINE(  39)			_hx_tmp = (this->current == 2);
            		}
            		else {
HXLINE(  39)			_hx_tmp = true;
            		}
HXDLIN(  39)		if (_hx_tmp) {
HXLINE(  41)			if ((this->current == 1)) {
HXLINE(  41)				this->last = 1;
            			}
HXLINE(  42)			return;
            		}
HXLINE(  44)		this->last = this->current;
HXLINE(  45)		this->current = 2;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxInput_obj,press,(void))

void FlxInput_obj::release(){
            	HX_STACKFRAME(&_hx_pos_7361b42badcacfb6_49_release)
HXLINE(  51)		bool _hx_tmp;
HXDLIN(  51)		if ((this->current != 0)) {
HXLINE(  51)			_hx_tmp = (this->current == -1);
            		}
            		else {
HXLINE(  51)			_hx_tmp = true;
            		}
HXDLIN(  51)		if (_hx_tmp) {
HXLINE(  53)			if ((this->current == 0)) {
HXLINE(  53)				this->last = 0;
            			}
HXLINE(  54)			return;
            		}
HXLINE(  56)		this->last = this->current;
HXLINE(  57)		this->current = -1;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxInput_obj,release,(void))

bool FlxInput_obj::setDown(bool down){
            	HX_STACKFRAME(&_hx_pos_7361b42badcacfb6_66_setDown)
HXLINE(  67)		if (down) {
HXLINE(  69)			bool _hx_tmp;
HXDLIN(  69)			if ((this->current != 1)) {
HXLINE(  69)				_hx_tmp = (this->current == 2);
            			}
            			else {
HXLINE(  69)				_hx_tmp = true;
            			}
HXDLIN(  69)			if (_hx_tmp) {
HXLINE(  69)				return false;
            			}
HXLINE(  70)			this->press();
HXLINE(  71)			return true;
            		}
HXLINE(  73)		bool _hx_tmp1;
HXDLIN(  73)		if ((this->current != 0)) {
HXLINE(  73)			_hx_tmp1 = (this->current == -1);
            		}
            		else {
HXLINE(  73)			_hx_tmp1 = true;
            		}
HXDLIN(  73)		if (_hx_tmp1) {
HXLINE(  73)			return false;
            		}
HXLINE(  74)		this->release();
HXLINE(  75)		return true;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxInput_obj,setDown,return )

void FlxInput_obj::update(){
            	HX_STACKFRAME(&_hx_pos_7361b42badcacfb6_79_update)
HXLINE(  82)		this->last = this->current;
HXLINE(  83)		if ((this->current == 2)) {
HXLINE(  85)			this->current = 1;
            		}
            		else {
HXLINE(  87)			if ((this->current == -1)) {
HXLINE(  89)				this->current = 0;
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxInput_obj,update,(void))

void FlxInput_obj::reset(){
            	HX_STACKFRAME(&_hx_pos_7361b42badcacfb6_94_reset)
HXLINE(  95)		this->current = 0;
HXLINE(  96)		this->last = 0;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxInput_obj,reset,(void))

bool FlxInput_obj::hasState(int state){
            	HX_STACKFRAME(&_hx_pos_7361b42badcacfb6_101_hasState)
HXDLIN( 101)		switch((int)(state)){
            			case (int)-1: {
HXLINE( 103)				return (this->current == -1);
            			}
            			break;
            			case (int)0: {
HXLINE( 104)				if ((this->current != 0)) {
HXLINE( 104)					return (this->current == -1);
            				}
            				else {
HXLINE( 104)					return true;
            				}
            			}
            			break;
            			case (int)1: {
HXLINE( 105)				if ((this->current != 1)) {
HXLINE( 105)					return (this->current == 2);
            				}
            				else {
HXLINE( 105)					return true;
            				}
            			}
            			break;
            			case (int)2: {
HXLINE( 106)				return (this->current == 2);
            			}
            			break;
            		}
HXLINE( 101)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxInput_obj,hasState,return )


::hx::ObjectPtr< FlxInput_obj > FlxInput_obj::__new( ::Dynamic ID) {
	::hx::ObjectPtr< FlxInput_obj > __this = new FlxInput_obj();
	__this->__construct(ID);
	return __this;
}

::hx::ObjectPtr< FlxInput_obj > FlxInput_obj::__alloc(::hx::Ctx *_hx_ctx, ::Dynamic ID) {
	FlxInput_obj *__this = (FlxInput_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxInput_obj), true, "gge.framework.flixel.input.FlxInput"));
	*(void **)__this = FlxInput_obj::_hx_vtable;
	__this->__construct(ID);
	return __this;
}

FlxInput_obj::FlxInput_obj()
{
}

void FlxInput_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxInput);
	HX_MARK_MEMBER_NAME(ID,"ID");
	HX_MARK_MEMBER_NAME(current,"current");
	HX_MARK_MEMBER_NAME(last,"last");
	HX_MARK_END_CLASS();
}

void FlxInput_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(ID,"ID");
	HX_VISIT_MEMBER_NAME(current,"current");
	HX_VISIT_MEMBER_NAME(last,"last");
}

::hx::Val FlxInput_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 2:
		if (HX_FIELD_EQ(inName,"ID") ) { return ::hx::Val( ID ); }
		break;
	case 4:
		if (HX_FIELD_EQ(inName,"last") ) { return ::hx::Val( last ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"state") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( get_state() ); }
		if (HX_FIELD_EQ(inName,"press") ) { return ::hx::Val( press_dyn() ); }
		if (HX_FIELD_EQ(inName,"reset") ) { return ::hx::Val( reset_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"current") ) { return ::hx::Val( current ); }
		if (HX_FIELD_EQ(inName,"release") ) { return ::hx::Val( release_dyn() ); }
		if (HX_FIELD_EQ(inName,"setDown") ) { return ::hx::Val( setDown_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"hasState") ) { return ::hx::Val( hasState_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"get_state") ) { return ::hx::Val( get_state_dyn() ); }
		if (HX_FIELD_EQ(inName,"isPressed") ) { return ::hx::Val( isPressed_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"isReleased") ) { return ::hx::Val( isReleased_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"isJustPressed") ) { return ::hx::Val( isJustPressed_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"isJustReleased") ) { return ::hx::Val( isJustReleased_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxInput_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 2:
		if (HX_FIELD_EQ(inName,"ID") ) { ID=inValue.Cast<  ::Dynamic >(); return inValue; }
		break;
	case 4:
		if (HX_FIELD_EQ(inName,"last") ) { last=inValue.Cast< int >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"current") ) { current=inValue.Cast< int >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxInput_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("ID",db,3f,00,00));
	outFields->push(HX_("current",39,9c,e3,cb));
	outFields->push(HX_("last",56,0a,ad,47));
	outFields->push(HX_("state",11,76,0b,84));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxInput_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(FlxInput_obj,ID),HX_("ID",db,3f,00,00)},
	{::hx::fsInt,(int)offsetof(FlxInput_obj,current),HX_("current",39,9c,e3,cb)},
	{::hx::fsInt,(int)offsetof(FlxInput_obj,last),HX_("last",56,0a,ad,47)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxInput_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxInput_obj_sMemberFields[] = {
	HX_("ID",db,3f,00,00),
	HX_("current",39,9c,e3,cb),
	HX_("last",56,0a,ad,47),
	HX_("get_state",68,d2,b4,c7),
	HX_("isPressed",d8,4f,e5,3d),
	HX_("isJustPressed",0c,5e,cb,fb),
	HX_("isJustReleased",13,fa,fc,5c),
	HX_("isReleased",c7,9a,96,f1),
	HX_("press",83,53,88,c8),
	HX_("release",c7,85,ed,58),
	HX_("setDown",24,39,f2,07),
	HX_("update",09,86,05,87),
	HX_("reset",cf,49,c8,e6),
	HX_("hasState",57,c0,63,10),
	::String(null()) };

::hx::Class FlxInput_obj::__mClass;

void FlxInput_obj::__register()
{
	FlxInput_obj _hx_dummy;
	FlxInput_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.input.FlxInput",f5,2e,03,d2);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxInput_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxInput_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxInput_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxInput_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace input
