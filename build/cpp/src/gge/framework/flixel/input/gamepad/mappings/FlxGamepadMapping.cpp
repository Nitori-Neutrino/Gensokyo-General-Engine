// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_framework_flixel_input_gamepad_mappings_FlxGamepadMapping
#include <gge/framework/flixel/input/gamepad/mappings/FlxGamepadMapping.h>
#endif
#ifndef INCLUDED_haxe_IMap
#include <haxe/IMap.h>
#endif
#ifndef INCLUDED_haxe_ds_IntMap
#include <haxe/ds/IntMap.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_610e6108dffe2830_18_new,"gge.framework.flixel.input.gamepad.mappings.FlxGamepadMapping","new",0x49a871d2,"gge.framework.flixel.input.gamepad.mappings.FlxGamepadMapping.new","gge/framework/flixel/input/gamepad/mappings/FlxGamepadMapping.hx",18,0x63cc037e)
HX_LOCAL_STACK_FRAME(_hx_pos_610e6108dffe2830_88_setModel,"gge.framework.flixel.input.gamepad.mappings.FlxGamepadMapping","setModel",0x8a7f6df5,"gge.framework.flixel.input.gamepad.mappings.FlxGamepadMapping.setModel","gge/framework/flixel/input/gamepad/mappings/FlxGamepadMapping.hx",88,0x63cc037e)
HX_LOCAL_STACK_FRAME(_hx_pos_610e6108dffe2830_166_getButtonMask,"gge.framework.flixel.input.gamepad.mappings.FlxGamepadMapping","getButtonMask",0x0d92b026,"gge.framework.flixel.input.gamepad.mappings.FlxGamepadMapping.getButtonMask","gge/framework/flixel/input/gamepad/mappings/FlxGamepadMapping.hx",166,0x63cc037e)
HX_LOCAL_STACK_FRAME(_hx_pos_610e6108dffe2830_63_forModel,"gge.framework.flixel.input.gamepad.mappings.FlxGamepadMapping","forModel",0x760f8d2e,"gge.framework.flixel.input.gamepad.mappings.FlxGamepadMapping.forModel","gge/framework/flixel/input/gamepad/mappings/FlxGamepadMapping.hx",63,0x63cc037e)
HX_LOCAL_STACK_FRAME(_hx_pos_610e6108dffe2830_225_canonical,"gge.framework.flixel.input.gamepad.mappings.FlxGamepadMapping","canonical",0x9fa7dae6,"gge.framework.flixel.input.gamepad.mappings.FlxGamepadMapping.canonical","gge/framework/flixel/input/gamepad/mappings/FlxGamepadMapping.hx",225,0x63cc037e)
namespace gge{
namespace framework{
namespace flixel{
namespace input{
namespace gamepad{
namespace mappings{

void FlxGamepadMapping_obj::__construct(::hx::Null< int >  __o_model){
            		int model = __o_model.Default(0);
            	HX_GC_STACKFRAME(&_hx_pos_610e6108dffe2830_18_new)
HXLINE(  55)		this->axisIndices =  ::haxe::ds::IntMap_obj::__alloc( HX_CTX );
HXLINE(  54)		this->buttonMasks =  ::haxe::ds::IntMap_obj::__alloc( HX_CTX );
HXLINE(  53)		this->logicalToRaw =  ::haxe::ds::IntMap_obj::__alloc( HX_CTX );
HXLINE(  52)		this->rawToLogical =  ::haxe::ds::IntMap_obj::__alloc( HX_CTX );
HXLINE(  50)		this->_axisThreshold = ((Float)0.25);
HXLINE(  46)		this->_triggerThreshold = ((Float)0.11764705882352941);
HXLINE(  42)		this->_stickDeadzone = ((Float)0.24);
HXLINE(  38)		this->model = 0;
HXLINE(  35)		this->name = HX_("Unknown Gamepad",cb,11,aa,e9);
HXLINE(  58)		this->setModel(model);
            	}

Dynamic FlxGamepadMapping_obj::__CreateEmpty() { return new FlxGamepadMapping_obj; }

void *FlxGamepadMapping_obj::_hx_vtable = 0;

Dynamic FlxGamepadMapping_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxGamepadMapping_obj > _hx_result = new FlxGamepadMapping_obj();
	_hx_result->__construct(inArgs[0]);
	return _hx_result;
}

bool FlxGamepadMapping_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x4d23770e;
}

void FlxGamepadMapping_obj::setModel(int value){
            	HX_STACKFRAME(&_hx_pos_610e6108dffe2830_88_setModel)
HXLINE(  89)		int next;
HXDLIN(  89)		int code = value;
HXDLIN(  89)		bool next1;
HXDLIN(  89)		if ((code >= 0)) {
HXLINE(  89)			next1 = (code <= 13);
            		}
            		else {
HXLINE(  89)			next1 = false;
            		}
HXDLIN(  89)		if (next1) {
HXLINE(  89)			next = value;
            		}
            		else {
HXLINE(  89)			next = 0;
            		}
HXLINE(  90)		this->model = next;
HXLINE(  91)		::String _hx_tmp;
HXDLIN(  91)		switch((int)(next)){
            			case (int)1: {
HXLINE(  91)				_hx_tmp = HX_("XInput Gamepad",f3,22,9a,65);
            			}
            			break;
            			case (int)2: {
HXLINE(  91)				_hx_tmp = HX_("PlayStation 3 Gamepad",34,62,09,be);
            			}
            			break;
            			case (int)3: {
HXLINE(  91)				_hx_tmp = HX_("PlayStation 4 Gamepad",35,cb,fa,90);
            			}
            			break;
            			case (int)4: {
HXLINE(  91)				_hx_tmp = HX_("PlayStation 5 Gamepad",36,34,ec,63);
            			}
            			break;
            			case (int)5: {
HXLINE(  91)				_hx_tmp = HX_("Switch Pro Controller",7b,ae,6e,c9);
            			}
            			break;
            			case (int)6: {
HXLINE(  91)				_hx_tmp = HX_("Joy-Con (L)",ee,0c,a2,11);
            			}
            			break;
            			case (int)7: {
HXLINE(  91)				_hx_tmp = HX_("Joy-Con (R)",28,12,a2,11);
            			}
            			break;
            			case (int)8: {
HXLINE(  91)				_hx_tmp = HX_("Ouya Controller",0e,47,9e,eb);
            			}
            			break;
            			case (int)9: {
HXLINE(  91)				_hx_tmp = HX_("Mayflash Controller",b1,29,89,7f);
            			}
            			break;
            			case (int)10: {
HXLINE(  91)				_hx_tmp = HX_("NVIDIA Shield Controller",4e,1a,66,7c);
            			}
            			break;
            			case (int)11: {
HXLINE(  91)				_hx_tmp = HX_("Amazon Fire Controller",0a,8a,b7,83);
            			}
            			break;
            			case (int)12: {
HXLINE(  91)				_hx_tmp = HX_("Logitech Controller",61,50,e9,f2);
            			}
            			break;
            			case (int)13: {
HXLINE(  91)				_hx_tmp = HX_("Wii Remote",af,83,cf,bf);
            			}
            			break;
            			default:{
HXLINE(  91)				_hx_tmp = HX_("Unknown Gamepad",cb,11,aa,e9);
            			}
            		}
HXDLIN(  91)		this->name = _hx_tmp;
HXLINE( 107)		this->rawToLogical->clear();
HXLINE( 108)		this->logicalToRaw->clear();
HXLINE( 109)		this->buttonMasks->clear();
HXLINE( 110)		this->axisIndices->clear();
HXLINE( 111)		this->_stickDeadzone = ((Float)0.24);
HXLINE( 112)		this->_triggerThreshold = ((Float)0.11764705882352941);
HXLINE( 113)		this->_axisThreshold = ((Float)0.25);
HXLINE( 117)		if ((next != 0)) {
HXLINE( 118)			this->axisIndices->set(19,0);
HXLINE( 119)			this->axisIndices->set(20,2);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxGamepadMapping_obj,setModel,(void))

int FlxGamepadMapping_obj::getButtonMask(int inputID){
            	HX_STACKFRAME(&_hx_pos_610e6108dffe2830_166_getButtonMask)
HXLINE( 167)		int canonicalID = ::gge::framework::flixel::input::gamepad::mappings::FlxGamepadMapping_obj::canonical(inputID);
HXLINE( 168)		int key = canonicalID;
HXLINE( 169)		if (this->buttonMasks->exists(key)) {
HXLINE( 169)			return this->buttonMasks->get_int(key);
            		}
HXLINE( 170)		switch((int)(canonicalID)){
            			case (int)2: {
HXLINE( 171)				return 4096;
            			}
            			break;
            			case (int)3: {
HXLINE( 172)				return 8192;
            			}
            			break;
            			case (int)4: {
HXLINE( 173)				return 16384;
            			}
            			break;
            			case (int)5: {
HXLINE( 174)				return 32768;
            			}
            			break;
            			case (int)6: {
HXLINE( 176)				return 32;
            			}
            			break;
            			case (int)8: {
HXLINE( 175)				return 16;
            			}
            			break;
            			case (int)9: {
HXLINE( 177)				return 64;
            			}
            			break;
            			case (int)10: {
HXLINE( 178)				return 128;
            			}
            			break;
            			case (int)11: {
HXLINE( 179)				return 256;
            			}
            			break;
            			case (int)12: {
HXLINE( 180)				return 512;
            			}
            			break;
            			case (int)13: {
HXLINE( 181)				return 1;
            			}
            			break;
            			case (int)14: {
HXLINE( 182)				return 2;
            			}
            			break;
            			case (int)15: {
HXLINE( 183)				return 4;
            			}
            			break;
            			case (int)16: {
HXLINE( 184)				return 8;
            			}
            			break;
            			default:{
HXLINE( 185)				return 0;
            			}
            		}
HXLINE( 170)		return 0;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxGamepadMapping_obj,getButtonMask,return )

 ::gge::framework::flixel::input::gamepad::mappings::FlxGamepadMapping FlxGamepadMapping_obj::forModel(int model){
            	HX_GC_STACKFRAME(&_hx_pos_610e6108dffe2830_63_forModel)
HXDLIN(  63)		return  ::gge::framework::flixel::input::gamepad::mappings::FlxGamepadMapping_obj::__alloc( HX_CTX ,model);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxGamepadMapping_obj,forModel,return )

int FlxGamepadMapping_obj::canonical(int inputID){
            	HX_STACKFRAME(&_hx_pos_610e6108dffe2830_225_canonical)
HXDLIN( 225)		switch((int)(inputID)){
            			case (int)29: {
HXLINE( 226)				return 9;
            			}
            			break;
            			case (int)30: {
HXLINE( 227)				return 10;
            			}
            			break;
            			case (int)31: {
HXLINE( 228)				return 17;
            			}
            			break;
            			case (int)32: {
HXLINE( 229)				return 18;
            			}
            			break;
            			default:{
HXLINE( 230)				return inputID;
            			}
            		}
HXLINE( 225)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxGamepadMapping_obj,canonical,return )


::hx::ObjectPtr< FlxGamepadMapping_obj > FlxGamepadMapping_obj::__new(::hx::Null< int >  __o_model) {
	::hx::ObjectPtr< FlxGamepadMapping_obj > __this = new FlxGamepadMapping_obj();
	__this->__construct(__o_model);
	return __this;
}

::hx::ObjectPtr< FlxGamepadMapping_obj > FlxGamepadMapping_obj::__alloc(::hx::Ctx *_hx_ctx,::hx::Null< int >  __o_model) {
	FlxGamepadMapping_obj *__this = (FlxGamepadMapping_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxGamepadMapping_obj), true, "gge.framework.flixel.input.gamepad.mappings.FlxGamepadMapping"));
	*(void **)__this = FlxGamepadMapping_obj::_hx_vtable;
	__this->__construct(__o_model);
	return __this;
}

FlxGamepadMapping_obj::FlxGamepadMapping_obj()
{
}

void FlxGamepadMapping_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxGamepadMapping);
	HX_MARK_MEMBER_NAME(name,"name");
	HX_MARK_MEMBER_NAME(model,"model");
	HX_MARK_MEMBER_NAME(_stickDeadzone,"_stickDeadzone");
	HX_MARK_MEMBER_NAME(_triggerThreshold,"_triggerThreshold");
	HX_MARK_MEMBER_NAME(_axisThreshold,"_axisThreshold");
	HX_MARK_MEMBER_NAME(rawToLogical,"rawToLogical");
	HX_MARK_MEMBER_NAME(logicalToRaw,"logicalToRaw");
	HX_MARK_MEMBER_NAME(buttonMasks,"buttonMasks");
	HX_MARK_MEMBER_NAME(axisIndices,"axisIndices");
	HX_MARK_END_CLASS();
}

void FlxGamepadMapping_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(name,"name");
	HX_VISIT_MEMBER_NAME(model,"model");
	HX_VISIT_MEMBER_NAME(_stickDeadzone,"_stickDeadzone");
	HX_VISIT_MEMBER_NAME(_triggerThreshold,"_triggerThreshold");
	HX_VISIT_MEMBER_NAME(_axisThreshold,"_axisThreshold");
	HX_VISIT_MEMBER_NAME(rawToLogical,"rawToLogical");
	HX_VISIT_MEMBER_NAME(logicalToRaw,"logicalToRaw");
	HX_VISIT_MEMBER_NAME(buttonMasks,"buttonMasks");
	HX_VISIT_MEMBER_NAME(axisIndices,"axisIndices");
}

::hx::Val FlxGamepadMapping_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"name") ) { return ::hx::Val( name ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"model") ) { return ::hx::Val( model ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"setModel") ) { return ::hx::Val( setModel_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"buttonMasks") ) { return ::hx::Val( buttonMasks ); }
		if (HX_FIELD_EQ(inName,"axisIndices") ) { return ::hx::Val( axisIndices ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"rawToLogical") ) { return ::hx::Val( rawToLogical ); }
		if (HX_FIELD_EQ(inName,"logicalToRaw") ) { return ::hx::Val( logicalToRaw ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"getButtonMask") ) { return ::hx::Val( getButtonMask_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"_stickDeadzone") ) { return ::hx::Val( _stickDeadzone ); }
		if (HX_FIELD_EQ(inName,"_axisThreshold") ) { return ::hx::Val( _axisThreshold ); }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"_triggerThreshold") ) { return ::hx::Val( _triggerThreshold ); }
	}
	return super::__Field(inName,inCallProp);
}

bool FlxGamepadMapping_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 8:
		if (HX_FIELD_EQ(inName,"forModel") ) { outValue = forModel_dyn(); return true; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"canonical") ) { outValue = canonical_dyn(); return true; }
	}
	return false;
}

::hx::Val FlxGamepadMapping_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"name") ) { name=inValue.Cast< ::String >(); return inValue; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"model") ) { model=inValue.Cast< int >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"buttonMasks") ) { buttonMasks=inValue.Cast<  ::haxe::ds::IntMap >(); return inValue; }
		if (HX_FIELD_EQ(inName,"axisIndices") ) { axisIndices=inValue.Cast<  ::haxe::ds::IntMap >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"rawToLogical") ) { rawToLogical=inValue.Cast<  ::haxe::ds::IntMap >(); return inValue; }
		if (HX_FIELD_EQ(inName,"logicalToRaw") ) { logicalToRaw=inValue.Cast<  ::haxe::ds::IntMap >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"_stickDeadzone") ) { _stickDeadzone=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_axisThreshold") ) { _axisThreshold=inValue.Cast< Float >(); return inValue; }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"_triggerThreshold") ) { _triggerThreshold=inValue.Cast< Float >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxGamepadMapping_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("name",4b,72,ff,48));
	outFields->push(HX_("model",a9,23,58,0c));
	outFields->push(HX_("_stickDeadzone",81,08,7c,08));
	outFields->push(HX_("_triggerThreshold",b2,d5,49,df));
	outFields->push(HX_("_axisThreshold",0b,5b,21,91));
	outFields->push(HX_("rawToLogical",86,06,2e,d0));
	outFields->push(HX_("logicalToRaw",a4,1c,22,36));
	outFields->push(HX_("buttonMasks",b5,4e,cd,50));
	outFields->push(HX_("axisIndices",86,98,81,de));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxGamepadMapping_obj_sMemberStorageInfo[] = {
	{::hx::fsString,(int)offsetof(FlxGamepadMapping_obj,name),HX_("name",4b,72,ff,48)},
	{::hx::fsInt,(int)offsetof(FlxGamepadMapping_obj,model),HX_("model",a9,23,58,0c)},
	{::hx::fsFloat,(int)offsetof(FlxGamepadMapping_obj,_stickDeadzone),HX_("_stickDeadzone",81,08,7c,08)},
	{::hx::fsFloat,(int)offsetof(FlxGamepadMapping_obj,_triggerThreshold),HX_("_triggerThreshold",b2,d5,49,df)},
	{::hx::fsFloat,(int)offsetof(FlxGamepadMapping_obj,_axisThreshold),HX_("_axisThreshold",0b,5b,21,91)},
	{::hx::fsObject /*  ::haxe::ds::IntMap */ ,(int)offsetof(FlxGamepadMapping_obj,rawToLogical),HX_("rawToLogical",86,06,2e,d0)},
	{::hx::fsObject /*  ::haxe::ds::IntMap */ ,(int)offsetof(FlxGamepadMapping_obj,logicalToRaw),HX_("logicalToRaw",a4,1c,22,36)},
	{::hx::fsObject /*  ::haxe::ds::IntMap */ ,(int)offsetof(FlxGamepadMapping_obj,buttonMasks),HX_("buttonMasks",b5,4e,cd,50)},
	{::hx::fsObject /*  ::haxe::ds::IntMap */ ,(int)offsetof(FlxGamepadMapping_obj,axisIndices),HX_("axisIndices",86,98,81,de)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxGamepadMapping_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxGamepadMapping_obj_sMemberFields[] = {
	HX_("name",4b,72,ff,48),
	HX_("model",a9,23,58,0c),
	HX_("_stickDeadzone",81,08,7c,08),
	HX_("_triggerThreshold",b2,d5,49,df),
	HX_("_axisThreshold",0b,5b,21,91),
	HX_("rawToLogical",86,06,2e,d0),
	HX_("logicalToRaw",a4,1c,22,36),
	HX_("buttonMasks",b5,4e,cd,50),
	HX_("axisIndices",86,98,81,de),
	HX_("setModel",a7,8c,8c,1a),
	HX_("getButtonMask",34,0c,bf,0e),
	::String(null()) };

::hx::Class FlxGamepadMapping_obj::__mClass;

static ::String FlxGamepadMapping_obj_sStaticFields[] = {
	HX_("forModel",e0,ab,1c,06),
	HX_("canonical",f4,97,15,1b),
	::String(null())
};

void FlxGamepadMapping_obj::__register()
{
	FlxGamepadMapping_obj _hx_dummy;
	FlxGamepadMapping_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.input.gamepad.mappings.FlxGamepadMapping",e0,e0,3a,ca);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FlxGamepadMapping_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FlxGamepadMapping_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxGamepadMapping_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxGamepadMapping_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxGamepadMapping_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxGamepadMapping_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace input
} // end namespace gamepad
} // end namespace mappings
