// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_framework_flixel_input_FlxInputAction
#include <gge/framework/flixel/input/FlxInputAction.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_input_FlxInputSnapshot
#include <gge/framework/flixel/input/FlxInputSnapshot.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_input__FlxInputSource_FlxInputSource_Impl_
#include <gge/framework/flixel/input/_FlxInputSource/FlxInputSource_Impl_.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_47fc92010ed2d0cd_21_new,"gge.framework.flixel.input.FlxInputAction","new",0x15bf46fd,"gge.framework.flixel.input.FlxInputAction.new","gge/framework/flixel/input/FlxInputAction.hx",21,0x4ffc34d3)
HX_LOCAL_STACK_FRAME(_hx_pos_47fc92010ed2d0cd_51_setBindings,"gge.framework.flixel.input.FlxInputAction","setBindings",0x95ebf6ed,"gge.framework.flixel.input.FlxInputAction.setBindings","gge/framework/flixel/input/FlxInputAction.hx",51,0x4ffc34d3)
HX_LOCAL_STACK_FRAME(_hx_pos_47fc92010ed2d0cd_59_addBinding,"gge.framework.flixel.input.FlxInputAction","addBinding",0x7936fe27,"gge.framework.flixel.input.FlxInputAction.addBinding","gge/framework/flixel/input/FlxInputAction.hx",59,0x4ffc34d3)
HX_LOCAL_STACK_FRAME(_hx_pos_47fc92010ed2d0cd_77_hasBinding,"gge.framework.flixel.input.FlxInputAction","hasBinding",0x9c60ba0e,"gge.framework.flixel.input.FlxInputAction.hasBinding","gge/framework/flixel/input/FlxInputAction.hx",77,0x4ffc34d3)
HX_LOCAL_STACK_FRAME(_hx_pos_47fc92010ed2d0cd_112_isPressedIn,"gge.framework.flixel.input.FlxInputAction","isPressedIn",0x1a9a117a,"gge.framework.flixel.input.FlxInputAction.isPressedIn","gge/framework/flixel/input/FlxInputAction.hx",112,0x4ffc34d3)
HX_LOCAL_STACK_FRAME(_hx_pos_47fc92010ed2d0cd_126_isJustPressedIn,"gge.framework.flixel.input.FlxInputAction","isJustPressedIn",0x96b9a72e,"gge.framework.flixel.input.FlxInputAction.isJustPressedIn","gge/framework/flixel/input/FlxInputAction.hx",126,0x4ffc34d3)
HX_LOCAL_STACK_FRAME(_hx_pos_47fc92010ed2d0cd_143_isJustReleasedIn,"gge.framework.flixel.input.FlxInputAction","isJustReleasedIn",0x3e2d101b,"gge.framework.flixel.input.FlxInputAction.isJustReleasedIn","gge/framework/flixel/input/FlxInputAction.hx",143,0x4ffc34d3)
HX_LOCAL_STACK_FRAME(_hx_pos_47fc92010ed2d0cd_154_isReleasedIn,"gge.framework.flixel.input.FlxInputAction","isReleasedIn",0x1ea9a84f,"gge.framework.flixel.input.FlxInputAction.isReleasedIn","gge/framework/flixel/input/FlxInputAction.hx",154,0x4ffc34d3)
HX_LOCAL_STACK_FRAME(_hx_pos_47fc92010ed2d0cd_158_getValueIn,"gge.framework.flixel.input.FlxInputAction","getValueIn",0x524d0ac3,"gge.framework.flixel.input.FlxInputAction.getValueIn","gge/framework/flixel/input/FlxInputAction.hx",158,0x4ffc34d3)
HX_LOCAL_STACK_FRAME(_hx_pos_47fc92010ed2d0cd_23_boot,"gge.framework.flixel.input.FlxInputAction","boot",0xe9b7d6f5,"gge.framework.flixel.input.FlxInputAction.boot","gge/framework/flixel/input/FlxInputAction.hx",23,0x4ffc34d3)
namespace gge{
namespace framework{
namespace flixel{
namespace input{

void FlxInputAction_obj::__construct(::String name,::Array< int > sources, ::Dynamic mode){
            	HX_STACKFRAME(&_hx_pos_47fc92010ed2d0cd_21_new)
HXLINE(  36)		this->bindings = ::Array_obj< int >::__new(0);
HXLINE(  29)		this->_enabled = true;
HXLINE(  45)		this->name = name;
HXLINE(  46)		int _hx_tmp;
HXDLIN(  46)		if (::hx::IsNull( mode )) {
HXLINE(  46)			_hx_tmp = 0;
            		}
            		else {
HXLINE(  46)			_hx_tmp = ( (int)(mode) );
            		}
HXDLIN(  46)		this->_mode = _hx_tmp;
HXLINE(  47)		this->setBindings(sources);
            	}

Dynamic FlxInputAction_obj::__CreateEmpty() { return new FlxInputAction_obj; }

void *FlxInputAction_obj::_hx_vtable = 0;

Dynamic FlxInputAction_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxInputAction_obj > _hx_result = new FlxInputAction_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2]);
	return _hx_result;
}

bool FlxInputAction_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x066032b7;
}

void FlxInputAction_obj::setBindings(::Array< int > sources){
            	HX_STACKFRAME(&_hx_pos_47fc92010ed2d0cd_51_setBindings)
HXLINE(  52)		::Array< int > incoming;
HXDLIN(  52)		if (::hx::IsNull( sources )) {
HXLINE(  52)			incoming = ::Array_obj< int >::__new(0);
            		}
            		else {
HXLINE(  52)			incoming = sources->copy();
            		}
HXLINE(  53)		this->bindings->resize(0);
HXLINE(  54)		{
HXLINE(  54)			int _g = 0;
HXDLIN(  54)			while((_g < incoming->length)){
HXLINE(  54)				int source = incoming->__get(_g);
HXDLIN(  54)				_g = (_g + 1);
HXDLIN(  54)				this->addBinding(source);
            			}
            		}
HXLINE(  55)		::gge::framework::flixel::input::FlxInputAction_obj::stateRevision++;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxInputAction_obj,setBindings,(void))

bool FlxInputAction_obj::addBinding(int source){
            	HX_STACKFRAME(&_hx_pos_47fc92010ed2d0cd_59_addBinding)
HXLINE(  60)		if (!(::gge::framework::flixel::input::_FlxInputSource::FlxInputSource_Impl__obj::get_valid(source))) {
HXLINE(  60)			return false;
            		}
HXLINE(  61)		if (this->hasBinding(source)) {
HXLINE(  61)			return false;
            		}
HXLINE(  62)		this->bindings->push(source);
HXLINE(  63)		::gge::framework::flixel::input::FlxInputAction_obj::stateRevision++;
HXLINE(  64)		return true;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxInputAction_obj,addBinding,return )

bool FlxInputAction_obj::hasBinding(int source){
            	HX_STACKFRAME(&_hx_pos_47fc92010ed2d0cd_77_hasBinding)
HXDLIN(  77)		return (this->bindings->indexOf(source,null()) >= 0);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxInputAction_obj,hasBinding,return )

bool FlxInputAction_obj::isPressedIn( ::gge::framework::flixel::input::FlxInputSnapshot snapshot){
            	HX_STACKFRAME(&_hx_pos_47fc92010ed2d0cd_112_isPressedIn)
HXLINE( 113)		bool _hx_tmp;
HXDLIN( 113)		bool _hx_tmp1;
HXDLIN( 113)		if (this->_enabled) {
HXLINE( 113)			_hx_tmp1 = ::hx::IsNull( snapshot );
            		}
            		else {
HXLINE( 113)			_hx_tmp1 = true;
            		}
HXDLIN( 113)		if (!(_hx_tmp1)) {
HXLINE( 113)			_hx_tmp = (this->bindings->length == 0);
            		}
            		else {
HXLINE( 113)			_hx_tmp = true;
            		}
HXDLIN( 113)		if (_hx_tmp) {
HXLINE( 113)			return false;
            		}
HXLINE( 114)		if ((this->_mode == 1)) {
HXLINE( 115)			{
HXLINE( 115)				int _g = 0;
HXDLIN( 115)				::Array< int > _g1 = this->bindings;
HXDLIN( 115)				while((_g < _g1->length)){
HXLINE( 115)					int binding = _g1->__get(_g);
HXDLIN( 115)					_g = (_g + 1);
HXLINE( 116)					if (!(::gge::framework::flixel::input::_FlxInputSource::FlxInputSource_Impl__obj::isPressedIn(binding,snapshot))) {
HXLINE( 116)						return false;
            					}
            				}
            			}
HXLINE( 118)			return true;
            		}
HXLINE( 120)		{
HXLINE( 120)			int _g2 = 0;
HXDLIN( 120)			::Array< int > _g3 = this->bindings;
HXDLIN( 120)			while((_g2 < _g3->length)){
HXLINE( 120)				int binding1 = _g3->__get(_g2);
HXDLIN( 120)				_g2 = (_g2 + 1);
HXLINE( 121)				if (::gge::framework::flixel::input::_FlxInputSource::FlxInputSource_Impl__obj::isPressedIn(binding1,snapshot)) {
HXLINE( 121)					return true;
            				}
            			}
            		}
HXLINE( 123)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxInputAction_obj,isPressedIn,return )

bool FlxInputAction_obj::isJustPressedIn( ::gge::framework::flixel::input::FlxInputSnapshot snapshot){
            	HX_STACKFRAME(&_hx_pos_47fc92010ed2d0cd_126_isJustPressedIn)
HXLINE( 127)		bool _hx_tmp;
HXDLIN( 127)		bool _hx_tmp1;
HXDLIN( 127)		if (this->_enabled) {
HXLINE( 127)			_hx_tmp1 = ::hx::IsNull( snapshot );
            		}
            		else {
HXLINE( 127)			_hx_tmp1 = true;
            		}
HXDLIN( 127)		if (!(_hx_tmp1)) {
HXLINE( 127)			_hx_tmp = (this->bindings->length == 0);
            		}
            		else {
HXLINE( 127)			_hx_tmp = true;
            		}
HXDLIN( 127)		if (_hx_tmp) {
HXLINE( 127)			return false;
            		}
HXLINE( 128)		if ((this->_mode == 1)) {
HXLINE( 130)			bool anyEdge = false;
HXLINE( 131)			{
HXLINE( 131)				int _g = 0;
HXDLIN( 131)				::Array< int > _g1 = this->bindings;
HXDLIN( 131)				while((_g < _g1->length)){
HXLINE( 131)					int binding = _g1->__get(_g);
HXDLIN( 131)					_g = (_g + 1);
HXLINE( 132)					if (!(::gge::framework::flixel::input::_FlxInputSource::FlxInputSource_Impl__obj::isPressedIn(binding,snapshot))) {
HXLINE( 132)						return false;
            					}
HXLINE( 133)					if (::gge::framework::flixel::input::_FlxInputSource::FlxInputSource_Impl__obj::isJustPressedIn(binding,snapshot)) {
HXLINE( 133)						anyEdge = true;
            					}
            				}
            			}
HXLINE( 135)			return anyEdge;
            		}
HXLINE( 137)		{
HXLINE( 137)			int _g2 = 0;
HXDLIN( 137)			::Array< int > _g3 = this->bindings;
HXDLIN( 137)			while((_g2 < _g3->length)){
HXLINE( 137)				int binding1 = _g3->__get(_g2);
HXDLIN( 137)				_g2 = (_g2 + 1);
HXLINE( 138)				if (::gge::framework::flixel::input::_FlxInputSource::FlxInputSource_Impl__obj::isJustPressedIn(binding1,snapshot)) {
HXLINE( 138)					return true;
            				}
            			}
            		}
HXLINE( 140)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxInputAction_obj,isJustPressedIn,return )

bool FlxInputAction_obj::isJustReleasedIn( ::gge::framework::flixel::input::FlxInputSnapshot snapshot){
            	HX_STACKFRAME(&_hx_pos_47fc92010ed2d0cd_143_isJustReleasedIn)
HXLINE( 144)		bool _hx_tmp;
HXDLIN( 144)		bool _hx_tmp1;
HXDLIN( 144)		if (this->_enabled) {
HXLINE( 144)			_hx_tmp1 = ::hx::IsNull( snapshot );
            		}
            		else {
HXLINE( 144)			_hx_tmp1 = true;
            		}
HXDLIN( 144)		if (!(_hx_tmp1)) {
HXLINE( 144)			_hx_tmp = (this->bindings->length == 0);
            		}
            		else {
HXLINE( 144)			_hx_tmp = true;
            		}
HXDLIN( 144)		if (_hx_tmp) {
HXLINE( 144)			return false;
            		}
HXLINE( 146)		if (this->isPressedIn(snapshot)) {
HXLINE( 146)			return false;
            		}
HXLINE( 147)		{
HXLINE( 147)			int _g = 0;
HXDLIN( 147)			::Array< int > _g1 = this->bindings;
HXDLIN( 147)			while((_g < _g1->length)){
HXLINE( 147)				int binding = _g1->__get(_g);
HXDLIN( 147)				_g = (_g + 1);
HXLINE( 148)				if (::gge::framework::flixel::input::_FlxInputSource::FlxInputSource_Impl__obj::isJustReleasedIn(binding,snapshot)) {
HXLINE( 148)					return true;
            				}
            			}
            		}
HXLINE( 150)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxInputAction_obj,isJustReleasedIn,return )

bool FlxInputAction_obj::isReleasedIn( ::gge::framework::flixel::input::FlxInputSnapshot snapshot){
            	HX_STACKFRAME(&_hx_pos_47fc92010ed2d0cd_154_isReleasedIn)
HXDLIN( 154)		bool _hx_tmp;
HXDLIN( 154)		bool _hx_tmp1;
HXDLIN( 154)		if (this->_enabled) {
HXDLIN( 154)			_hx_tmp1 = ::hx::IsNotNull( snapshot );
            		}
            		else {
HXDLIN( 154)			_hx_tmp1 = false;
            		}
HXDLIN( 154)		if (_hx_tmp1) {
HXDLIN( 154)			_hx_tmp = (this->bindings->length > 0);
            		}
            		else {
HXDLIN( 154)			_hx_tmp = false;
            		}
HXDLIN( 154)		if (_hx_tmp) {
HXDLIN( 154)			return !(this->isPressedIn(snapshot));
            		}
            		else {
HXDLIN( 154)			return false;
            		}
HXDLIN( 154)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxInputAction_obj,isReleasedIn,return )

Float FlxInputAction_obj::getValueIn( ::gge::framework::flixel::input::FlxInputSnapshot snapshot){
            	HX_STACKFRAME(&_hx_pos_47fc92010ed2d0cd_158_getValueIn)
HXLINE( 159)		bool _hx_tmp;
HXDLIN( 159)		bool _hx_tmp1;
HXDLIN( 159)		if (this->_enabled) {
HXLINE( 159)			_hx_tmp1 = ::hx::IsNull( snapshot );
            		}
            		else {
HXLINE( 159)			_hx_tmp1 = true;
            		}
HXDLIN( 159)		if (!(_hx_tmp1)) {
HXLINE( 159)			_hx_tmp = (this->bindings->length == 0);
            		}
            		else {
HXLINE( 159)			_hx_tmp = true;
            		}
HXDLIN( 159)		if (_hx_tmp) {
HXLINE( 159)			return ( (Float)(0) );
            		}
HXLINE( 160)		if ((this->_mode == 1)) {
HXLINE( 161)			Float result = ((Float)1.0);
HXLINE( 162)			{
HXLINE( 162)				int _g = 0;
HXDLIN( 162)				::Array< int > _g1 = this->bindings;
HXDLIN( 162)				while((_g < _g1->length)){
HXLINE( 162)					int binding = _g1->__get(_g);
HXDLIN( 162)					_g = (_g + 1);
HXLINE( 163)					Float value = ::gge::framework::flixel::input::_FlxInputSource::FlxInputSource_Impl__obj::getValueIn(binding,snapshot);
HXLINE( 164)					if ((value < result)) {
HXLINE( 164)						result = value;
            					}
HXLINE( 165)					if ((result <= 0)) {
HXLINE( 165)						return ( (Float)(0) );
            					}
            				}
            			}
HXLINE( 167)			return result;
            		}
HXLINE( 169)		Float result1 = ((Float)0.0);
HXLINE( 170)		{
HXLINE( 170)			int _g2 = 0;
HXDLIN( 170)			::Array< int > _g3 = this->bindings;
HXDLIN( 170)			while((_g2 < _g3->length)){
HXLINE( 170)				int binding1 = _g3->__get(_g2);
HXDLIN( 170)				_g2 = (_g2 + 1);
HXLINE( 171)				Float value1 = ::gge::framework::flixel::input::_FlxInputSource::FlxInputSource_Impl__obj::getValueIn(binding1,snapshot);
HXLINE( 172)				if ((value1 > result1)) {
HXLINE( 172)					result1 = value1;
            				}
            			}
            		}
HXLINE( 174)		return result1;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxInputAction_obj,getValueIn,return )

int FlxInputAction_obj::stateRevision;


::hx::ObjectPtr< FlxInputAction_obj > FlxInputAction_obj::__new(::String name,::Array< int > sources, ::Dynamic mode) {
	::hx::ObjectPtr< FlxInputAction_obj > __this = new FlxInputAction_obj();
	__this->__construct(name,sources,mode);
	return __this;
}

::hx::ObjectPtr< FlxInputAction_obj > FlxInputAction_obj::__alloc(::hx::Ctx *_hx_ctx,::String name,::Array< int > sources, ::Dynamic mode) {
	FlxInputAction_obj *__this = (FlxInputAction_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxInputAction_obj), true, "gge.framework.flixel.input.FlxInputAction"));
	*(void **)__this = FlxInputAction_obj::_hx_vtable;
	__this->__construct(name,sources,mode);
	return __this;
}

FlxInputAction_obj::FlxInputAction_obj()
{
}

void FlxInputAction_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxInputAction);
	HX_MARK_MEMBER_NAME(name,"name");
	HX_MARK_MEMBER_NAME(_enabled,"_enabled");
	HX_MARK_MEMBER_NAME(_mode,"_mode");
	HX_MARK_MEMBER_NAME(bindings,"bindings");
	HX_MARK_END_CLASS();
}

void FlxInputAction_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(name,"name");
	HX_VISIT_MEMBER_NAME(_enabled,"_enabled");
	HX_VISIT_MEMBER_NAME(_mode,"_mode");
	HX_VISIT_MEMBER_NAME(bindings,"bindings");
}

::hx::Val FlxInputAction_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"name") ) { return ::hx::Val( name ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"_mode") ) { return ::hx::Val( _mode ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"_enabled") ) { return ::hx::Val( _enabled ); }
		if (HX_FIELD_EQ(inName,"bindings") ) { return ::hx::Val( bindings ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"addBinding") ) { return ::hx::Val( addBinding_dyn() ); }
		if (HX_FIELD_EQ(inName,"hasBinding") ) { return ::hx::Val( hasBinding_dyn() ); }
		if (HX_FIELD_EQ(inName,"getValueIn") ) { return ::hx::Val( getValueIn_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"setBindings") ) { return ::hx::Val( setBindings_dyn() ); }
		if (HX_FIELD_EQ(inName,"isPressedIn") ) { return ::hx::Val( isPressedIn_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"isReleasedIn") ) { return ::hx::Val( isReleasedIn_dyn() ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"isJustPressedIn") ) { return ::hx::Val( isJustPressedIn_dyn() ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"isJustReleasedIn") ) { return ::hx::Val( isJustReleasedIn_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

bool FlxInputAction_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 13:
		if (HX_FIELD_EQ(inName,"stateRevision") ) { outValue = ( stateRevision ); return true; }
	}
	return false;
}

::hx::Val FlxInputAction_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"name") ) { name=inValue.Cast< ::String >(); return inValue; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"_mode") ) { _mode=inValue.Cast< int >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"_enabled") ) { _enabled=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"bindings") ) { bindings=inValue.Cast< ::Array< int > >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

bool FlxInputAction_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 13:
		if (HX_FIELD_EQ(inName,"stateRevision") ) { stateRevision=ioValue.Cast< int >(); return true; }
	}
	return false;
}

void FlxInputAction_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("name",4b,72,ff,48));
	outFields->push(HX_("_enabled",02,5e,e9,b7));
	outFields->push(HX_("_mode",42,ef,71,fb));
	outFields->push(HX_("bindings",8e,51,ac,c8));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxInputAction_obj_sMemberStorageInfo[] = {
	{::hx::fsString,(int)offsetof(FlxInputAction_obj,name),HX_("name",4b,72,ff,48)},
	{::hx::fsBool,(int)offsetof(FlxInputAction_obj,_enabled),HX_("_enabled",02,5e,e9,b7)},
	{::hx::fsInt,(int)offsetof(FlxInputAction_obj,_mode),HX_("_mode",42,ef,71,fb)},
	{::hx::fsObject /* ::Array< int > */ ,(int)offsetof(FlxInputAction_obj,bindings),HX_("bindings",8e,51,ac,c8)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo FlxInputAction_obj_sStaticStorageInfo[] = {
	{::hx::fsInt,(void *) &FlxInputAction_obj::stateRevision,HX_("stateRevision",0c,eb,1c,f9)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static ::String FlxInputAction_obj_sMemberFields[] = {
	HX_("name",4b,72,ff,48),
	HX_("_enabled",02,5e,e9,b7),
	HX_("_mode",42,ef,71,fb),
	HX_("bindings",8e,51,ac,c8),
	HX_("setBindings",50,1b,0d,f9),
	HX_("addBinding",24,b7,b7,e6),
	HX_("hasBinding",0b,73,e1,09),
	HX_("isPressedIn",dd,35,bb,7d),
	HX_("isJustPressedIn",11,39,e8,0b),
	HX_("isJustReleasedIn",d8,24,be,51),
	HX_("isReleasedIn",8c,5a,88,78),
	HX_("getValueIn",c0,c3,cd,bf),
	::String(null()) };

static void FlxInputAction_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(FlxInputAction_obj::stateRevision,"stateRevision");
};

#ifdef HXCPP_VISIT_ALLOCS
static void FlxInputAction_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(FlxInputAction_obj::stateRevision,"stateRevision");
};

#endif

::hx::Class FlxInputAction_obj::__mClass;

static ::String FlxInputAction_obj_sStaticFields[] = {
	HX_("stateRevision",0c,eb,1c,f9),
	::String(null())
};

void FlxInputAction_obj::__register()
{
	FlxInputAction_obj _hx_dummy;
	FlxInputAction_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.input.FlxInputAction",8b,04,7f,a8);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FlxInputAction_obj::__GetStatic;
	__mClass->mSetStaticField = &FlxInputAction_obj::__SetStatic;
	__mClass->mMarkFunc = FlxInputAction_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FlxInputAction_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxInputAction_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxInputAction_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = FlxInputAction_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxInputAction_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxInputAction_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void FlxInputAction_obj::__boot()
{
{
            	HX_STACKFRAME(&_hx_pos_47fc92010ed2d0cd_23_boot)
HXDLIN(  23)		stateRevision = 0;
            	}
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace input
