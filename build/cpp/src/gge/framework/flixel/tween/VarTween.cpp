// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_Reflect
#include <Reflect.h>
#endif
#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxBasic
#include <gge/framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_tween_FlxTween
#include <gge/framework/flixel/tween/FlxTween.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_tween_FlxTweenManager
#include <gge/framework/flixel/tween/FlxTweenManager.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_tween_VarTween
#include <gge/framework/flixel/tween/VarTween.h>
#endif
#ifndef INCLUDED_haxe_IMap
#include <haxe/IMap.h>
#endif
#ifndef INCLUDED_haxe_ds_StringMap
#include <haxe/ds/StringMap.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_729cb83d631fca05_12_new,"gge.framework.flixel.tween.VarTween","new",0xa4617932,"gge.framework.flixel.tween.VarTween.new","gge/framework/flixel/tween/VarTween.hx",12,0x0577303e)
HX_LOCAL_STACK_FRAME(_hx_pos_729cb83d631fca05_58_tween,"gge.framework.flixel.tween.VarTween","tween",0x1ad7abbd,"gge.framework.flixel.tween.VarTween.tween","gge/framework/flixel/tween/VarTween.hx",58,0x0577303e)
HX_LOCAL_STACK_FRAME(_hx_pos_729cb83d631fca05_122_applyValues,"gge.framework.flixel.tween.VarTween","applyValues",0xfbaf8ec2,"gge.framework.flixel.tween.VarTween.applyValues","gge/framework/flixel/tween/VarTween.hx",122,0x0577303e)
HX_LOCAL_STACK_FRAME(_hx_pos_729cb83d631fca05_147_isTweenOf,"gge.framework.flixel.tween.VarTween","isTweenOf",0xb9162fea,"gge.framework.flixel.tween.VarTween.isTweenOf","gge/framework/flixel/tween/VarTween.hx",147,0x0577303e)
HX_LOCAL_STACK_FRAME(_hx_pos_729cb83d631fca05_153_clearTargetState,"gge.framework.flixel.tween.VarTween","clearTargetState",0xe6a53061,"gge.framework.flixel.tween.VarTween.clearTargetState","gge/framework/flixel/tween/VarTween.hx",153,0x0577303e)
HX_LOCAL_STACK_FRAME(_hx_pos_729cb83d631fca05_33_parsePath,"gge.framework.flixel.tween.VarTween","parsePath",0xb04f49ca,"gge.framework.flixel.tween.VarTween.parsePath","gge/framework/flixel/tween/VarTween.hx",33,0x0577303e)
HX_LOCAL_STACK_FRAME(_hx_pos_729cb83d631fca05_167_readPath,"gge.framework.flixel.tween.VarTween","readPath",0xeaacde09,"gge.framework.flixel.tween.VarTween.readPath","gge/framework/flixel/tween/VarTween.hx",167,0x0577303e)
HX_LOCAL_STACK_FRAME(_hx_pos_729cb83d631fca05_182_writePath,"gge.framework.flixel.tween.VarTween","writePath",0x315cec76,"gge.framework.flixel.tween.VarTween.writePath","gge/framework/flixel/tween/VarTween.hx",182,0x0577303e)
HX_LOCAL_STACK_FRAME(_hx_pos_729cb83d631fca05_14_boot,"gge.framework.flixel.tween.VarTween","boot",0x29019320,"gge.framework.flixel.tween.VarTween.boot","gge/framework/flixel/tween/VarTween.hx",14,0x0577303e)
HX_LOCAL_STACK_FRAME(_hx_pos_729cb83d631fca05_15_boot,"gge.framework.flixel.tween.VarTween","boot",0x29019320,"gge.framework.flixel.tween.VarTween.boot","gge/framework/flixel/tween/VarTween.hx",15,0x0577303e)
namespace gge{
namespace framework{
namespace flixel{
namespace tween{

void VarTween_obj::__construct( ::Dynamic options, ::gge::framework::flixel::tween::FlxTweenManager manager){
            	HX_STACKFRAME(&_hx_pos_729cb83d631fca05_12_new)
HXLINE(  27)		this->_useBasicSetter = ::Array_obj< bool >::__new(0);
HXLINE(  26)		this->_fields = ::Array_obj< ::String >::__new(0);
HXLINE(  25)		this->_targets = ::cpp::VirtualArray_obj::__new(0);
HXLINE(  24)		this->_endNums = ::Array_obj< Float >::__new(0);
HXLINE(  23)		this->_startNums = ::Array_obj< Float >::__new(0);
HXLINE(  21)		this->_propertyPaths = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  20)		this->_properties = ::Array_obj< ::String >::__new(0);
HXLINE(  30)		super::__construct(options,manager);
            	}

Dynamic VarTween_obj::__CreateEmpty() { return new VarTween_obj; }

void *VarTween_obj::_hx_vtable = 0;

Dynamic VarTween_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< VarTween_obj > _hx_result = new VarTween_obj();
	_hx_result->__construct(inArgs[0],inArgs[1]);
	return _hx_result;
}

bool VarTween_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x06ef7b56) {
		return inClassId==(int)0x00000001 || inClassId==(int)0x06ef7b56;
	} else {
		return inClassId==(int)0x294fdacf;
	}
}

 ::gge::framework::flixel::tween::VarTween VarTween_obj::tween( ::Dynamic object, ::Dynamic values,Float duration){
            	HX_STACKFRAME(&_hx_pos_729cb83d631fca05_58_tween)
HXLINE(  59)		this->_object = object;
HXLINE(  60)		this->_values = values;
HXLINE(  61)		this->duration = duration;
HXLINE(  62)		this->_properties->resize(0);
HXLINE(  63)		this->_propertyPaths->resize(0);
HXLINE(  64)		this->_startNums->resize(0);
HXLINE(  65)		this->_endNums->resize(0);
HXLINE(  66)		this->_targets->resize(0);
HXLINE(  67)		this->_fields->resize(0);
HXLINE(  68)		this->_useBasicSetter->resize(0);
HXLINE(  70)		bool hasProperties = false;
HXLINE(  71)		bool _hx_tmp;
HXDLIN(  71)		if (::hx::IsNotNull( object )) {
HXLINE(  71)			_hx_tmp = ::hx::IsNotNull( values );
            		}
            		else {
HXLINE(  71)			_hx_tmp = false;
            		}
HXDLIN(  71)		if (_hx_tmp) {
HXLINE(  72)			int _g = 0;
HXDLIN(  72)			::Array< ::String > _g1 = ::Reflect_obj::fields(values);
HXDLIN(  72)			while((_g < _g1->length)){
HXLINE(  72)				::String property = _g1->__get(_g);
HXDLIN(  72)				_g = (_g + 1);
HXLINE(  73)				 ::Dynamic endValue = ::Reflect_obj::getProperty(values,property);
HXLINE(  74)				if (::Reflect_obj::isFunction(endValue)) {
HXLINE(  74)					continue;
            				}
HXLINE(  75)				bool _hx_tmp1;
HXDLIN(  75)				if (!(::Std_obj::isOfType(endValue,::hx::ClassOf< ::Float >()))) {
HXLINE(  75)					_hx_tmp1 = !(::Std_obj::isOfType(endValue,::hx::ClassOf< int >()));
            				}
            				else {
HXLINE(  75)					_hx_tmp1 = false;
            				}
HXDLIN(  75)				if (_hx_tmp1) {
HXLINE(  75)					continue;
            				}
HXLINE(  76)				Float endNum = ( (Float)(endValue) );
HXLINE(  77)				if (!(::Math_obj::isFinite(endNum))) {
HXLINE(  77)					continue;
            				}
HXLINE(  79)				::Array< ::String > parts = ::gge::framework::flixel::tween::VarTween_obj::parsePath(property);
HXLINE(  80)				if ((parts->length == 0)) {
HXLINE(  80)					continue;
            				}
HXLINE(  81)				 ::Dynamic startValue = ::gge::framework::flixel::tween::VarTween_obj::readPath(object,parts);
HXLINE(  82)				if (::hx::IsNull( startValue )) {
HXLINE(  82)					continue;
            				}
HXLINE(  83)				bool _hx_tmp2;
HXDLIN(  83)				if (!(::Std_obj::isOfType(startValue,::hx::ClassOf< ::Float >()))) {
HXLINE(  83)					_hx_tmp2 = !(::Std_obj::isOfType(startValue,::hx::ClassOf< int >()));
            				}
            				else {
HXLINE(  83)					_hx_tmp2 = false;
            				}
HXDLIN(  83)				if (_hx_tmp2) {
HXLINE(  83)					continue;
            				}
HXLINE(  84)				Float startNum = ( (Float)(startValue) );
HXLINE(  85)				if (!(::Math_obj::isFinite(startNum))) {
HXLINE(  85)					continue;
            				}
HXLINE(  89)				 ::Dynamic leaf = null();
HXLINE(  90)				::String field = property;
HXLINE(  91)				bool basicSetter;
HXDLIN(  91)				if (::Std_obj::isOfType(object,::hx::ClassOf< ::gge::framework::flixel::FlxBasic >())) {
HXLINE(  91)					basicSetter = (parts->length == 1);
            				}
            				else {
HXLINE(  91)					basicSetter = false;
            				}
HXLINE(  92)				if (!(basicSetter)) {
HXLINE(  93)					leaf = object;
HXLINE(  94)					{
HXLINE(  94)						int _g2 = 0;
HXDLIN(  94)						int _g3 = (parts->length - 1);
HXDLIN(  94)						while((_g2 < _g3)){
HXLINE(  94)							_g2 = (_g2 + 1);
HXLINE(  95)							leaf = ::Reflect_obj::getProperty(leaf,parts->__get((_g2 - 1)));
HXLINE(  96)							if (::hx::IsNull( leaf )) {
HXLINE(  96)								goto _hx_goto_2;
            							}
            						}
            						_hx_goto_2:;
            					}
HXLINE(  98)					if (::hx::IsNull( leaf )) {
HXLINE(  98)						continue;
            					}
HXLINE(  99)					field = parts->__get((parts->length - 1));
            				}
            				else {
HXLINE( 101)					field = parts->__get(0);
            				}
HXLINE( 104)				this->_properties->push(property);
HXLINE( 105)				this->_propertyPaths->push(parts);
HXLINE( 106)				this->_startNums->push(startNum);
HXLINE( 107)				this->_endNums->push(endNum);
HXLINE( 108)				this->_targets->push(leaf);
HXLINE( 109)				this->_fields->push(field);
HXLINE( 110)				this->_useBasicSetter->push(basicSetter);
HXLINE( 111)				hasProperties = true;
            			}
            		}
HXLINE( 115)		this->set_active(hasProperties);
HXLINE( 116)		if (!(this->active)) {
HXLINE( 116)			return ::hx::ObjectPtr<OBJ_>(this);
            		}
HXLINE( 118)		this->start();
HXLINE( 119)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC3(VarTween_obj,tween,return )

void VarTween_obj::applyValues(){
            	HX_STACKFRAME(&_hx_pos_729cb83d631fca05_122_applyValues)
HXLINE( 123)		bool _hx_tmp;
HXDLIN( 123)		if (this->_running) {
HXLINE( 123)			_hx_tmp = ::hx::IsNull( this->_object );
            		}
            		else {
HXLINE( 123)			_hx_tmp = true;
            		}
HXDLIN( 123)		if (_hx_tmp) {
HXLINE( 123)			return;
            		}
HXLINE( 125)		Float s;
HXDLIN( 125)		if (::Math_obj::isFinite(this->scale)) {
HXLINE( 125)			s = this->scale;
            		}
            		else {
HXLINE( 125)			s = ( (Float)(0) );
            		}
HXLINE( 126)		{
HXLINE( 126)			int _g = 0;
HXDLIN( 126)			int _g1 = this->_properties->length;
HXDLIN( 126)			while((_g < _g1)){
HXLINE( 126)				_g = (_g + 1);
HXDLIN( 126)				int index = (_g - 1);
HXLINE( 127)				Float startValue = this->_startNums->__get(index);
HXLINE( 128)				Float value = (startValue + ((this->_endNums->__get(index) - startValue) * s));
HXLINE( 129)				if (!(::Math_obj::isFinite(value))) {
HXLINE( 129)					continue;
            				}
HXLINE( 131)				if (this->_useBasicSetter->__get(index)) {
HXLINE( 133)					if (!(( ( ::gge::framework::flixel::FlxBasic)(this->_object) )->setTweenProperty(this->_fields->__get(index),value))) {
HXLINE( 134)						::gge::framework::flixel::tween::VarTween_obj::writePath(this->_object,this->_propertyPaths->__get(index).StaticCast< ::Array< ::String > >(),value);
            					}
HXLINE( 136)					continue;
            				}
HXLINE( 138)				 ::Dynamic leaf = this->_targets->__get(index);
HXLINE( 139)				if (::hx::IsNotNull( leaf )) {
HXLINE( 140)					::Reflect_obj::setProperty(leaf,this->_fields->__get(index),value);
            				}
            				else {
HXLINE( 142)					::gge::framework::flixel::tween::VarTween_obj::writePath(this->_object,this->_propertyPaths->__get(index).StaticCast< ::Array< ::String > >(),value);
            				}
            			}
            		}
            	}


bool VarTween_obj::isTweenOf( ::Dynamic object,::String field){
            	HX_STACKFRAME(&_hx_pos_729cb83d631fca05_147_isTweenOf)
HXLINE( 148)		bool _hx_tmp;
HXDLIN( 148)		if (::hx::IsNotNull( object )) {
HXLINE( 148)			_hx_tmp = ::hx::IsNotEq( this->_object,object );
            		}
            		else {
HXLINE( 148)			_hx_tmp = true;
            		}
HXDLIN( 148)		if (_hx_tmp) {
HXLINE( 148)			return false;
            		}
HXLINE( 149)		bool _hx_tmp1;
HXDLIN( 149)		if (::hx::IsNotNull( field )) {
HXLINE( 149)			_hx_tmp1 = (field.length == 0);
            		}
            		else {
HXLINE( 149)			_hx_tmp1 = true;
            		}
HXDLIN( 149)		if (_hx_tmp1) {
HXLINE( 149)			return true;
            		}
HXLINE( 150)		return (this->_properties->indexOf(field,null()) >= 0);
            	}


void VarTween_obj::clearTargetState(){
            	HX_STACKFRAME(&_hx_pos_729cb83d631fca05_153_clearTargetState)
HXLINE( 154)		this->_object = null();
HXLINE( 155)		this->_values = null();
HXLINE( 156)		this->_properties->resize(0);
HXLINE( 157)		this->_propertyPaths->resize(0);
HXLINE( 158)		this->_startNums->resize(0);
HXLINE( 159)		this->_endNums->resize(0);
HXLINE( 160)		this->_targets->resize(0);
HXLINE( 161)		this->_fields->resize(0);
HXLINE( 162)		this->_useBasicSetter->resize(0);
            	}


 ::haxe::ds::StringMap VarTween_obj::_pathCache;

int VarTween_obj::_pathCacheCount;

::Array< ::String > VarTween_obj::parsePath(::String property){
            	HX_STACKFRAME(&_hx_pos_729cb83d631fca05_33_parsePath)
HXLINE(  34)		bool _hx_tmp;
HXDLIN(  34)		if (::hx::IsNotNull( property )) {
HXLINE(  34)			_hx_tmp = (property.length == 0);
            		}
            		else {
HXLINE(  34)			_hx_tmp = true;
            		}
HXDLIN(  34)		if (_hx_tmp) {
HXLINE(  34)			return ::Array_obj< ::String >::__new(0);
            		}
HXLINE(  35)		::Array< ::String > cached = ( (::Array< ::String >)(::gge::framework::flixel::tween::VarTween_obj::_pathCache->get(property)) );
HXLINE(  36)		if (::hx::IsNotNull( cached )) {
HXLINE(  36)			return cached;
            		}
HXLINE(  37)		::Array< ::String > parts = property.split(HX_(".",2e,00,00,00));
HXLINE(  38)		if ((::gge::framework::flixel::tween::VarTween_obj::_pathCacheCount < 512)) {
HXLINE(  39)			::gge::framework::flixel::tween::VarTween_obj::_pathCache->set(property,parts);
HXLINE(  40)			::gge::framework::flixel::tween::VarTween_obj::_pathCacheCount++;
            		}
HXLINE(  42)		return parts;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(VarTween_obj,parsePath,return )

 ::Dynamic VarTween_obj::readPath( ::Dynamic object,::Array< ::String > parts){
            	HX_STACKFRAME(&_hx_pos_729cb83d631fca05_167_readPath)
HXLINE( 168)		bool _hx_tmp;
HXDLIN( 168)		if (::Std_obj::isOfType(object,::hx::ClassOf< ::gge::framework::flixel::FlxBasic >())) {
HXLINE( 168)			_hx_tmp = (parts->length == 1);
            		}
            		else {
HXLINE( 168)			_hx_tmp = false;
            		}
HXDLIN( 168)		if (_hx_tmp) {
HXLINE( 169)			 ::Dynamic value = ( ( ::gge::framework::flixel::FlxBasic)(object) )->getTweenProperty(parts->__get(0));
HXLINE( 170)			if (::hx::IsNotNull( value )) {
HXLINE( 170)				return value;
            			}
            		}
HXLINE( 173)		 ::Dynamic target = object;
HXLINE( 174)		{
HXLINE( 174)			int _g = 0;
HXDLIN( 174)			int _g1 = (parts->length - 1);
HXDLIN( 174)			while((_g < _g1)){
HXLINE( 174)				_g = (_g + 1);
HXLINE( 175)				target = ::Reflect_obj::getProperty(target,parts->__get((_g - 1)));
HXLINE( 176)				if (::hx::IsNull( target )) {
HXLINE( 176)					return null();
            				}
            			}
            		}
HXLINE( 179)		return ::Reflect_obj::getProperty(target,parts->__get((parts->length - 1)));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(VarTween_obj,readPath,return )

void VarTween_obj::writePath( ::Dynamic object,::Array< ::String > parts,Float value){
            	HX_STACKFRAME(&_hx_pos_729cb83d631fca05_182_writePath)
HXLINE( 183)		bool _hx_tmp;
HXDLIN( 183)		if (::Std_obj::isOfType(object,::hx::ClassOf< ::gge::framework::flixel::FlxBasic >())) {
HXLINE( 183)			_hx_tmp = (parts->length == 1);
            		}
            		else {
HXLINE( 183)			_hx_tmp = false;
            		}
HXDLIN( 183)		if (_hx_tmp) {
HXLINE( 184)			if (( ( ::gge::framework::flixel::FlxBasic)(object) )->setTweenProperty(parts->__get(0),value)) {
HXLINE( 184)				return;
            			}
            		}
HXLINE( 187)		 ::Dynamic target = object;
HXLINE( 188)		{
HXLINE( 188)			int _g = 0;
HXDLIN( 188)			int _g1 = (parts->length - 1);
HXDLIN( 188)			while((_g < _g1)){
HXLINE( 188)				_g = (_g + 1);
HXLINE( 189)				target = ::Reflect_obj::getProperty(target,parts->__get((_g - 1)));
HXLINE( 190)				if (::hx::IsNull( target )) {
HXLINE( 190)					return;
            				}
            			}
            		}
HXLINE( 193)		::Reflect_obj::setProperty(target,parts->__get((parts->length - 1)),value);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(VarTween_obj,writePath,(void))


::hx::ObjectPtr< VarTween_obj > VarTween_obj::__new( ::Dynamic options, ::gge::framework::flixel::tween::FlxTweenManager manager) {
	::hx::ObjectPtr< VarTween_obj > __this = new VarTween_obj();
	__this->__construct(options,manager);
	return __this;
}

::hx::ObjectPtr< VarTween_obj > VarTween_obj::__alloc(::hx::Ctx *_hx_ctx, ::Dynamic options, ::gge::framework::flixel::tween::FlxTweenManager manager) {
	VarTween_obj *__this = (VarTween_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(VarTween_obj), true, "gge.framework.flixel.tween.VarTween"));
	*(void **)__this = VarTween_obj::_hx_vtable;
	__this->__construct(options,manager);
	return __this;
}

VarTween_obj::VarTween_obj()
{
}

void VarTween_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(VarTween);
	HX_MARK_MEMBER_NAME(_object,"_object");
	HX_MARK_MEMBER_NAME(_values,"_values");
	HX_MARK_MEMBER_NAME(_properties,"_properties");
	HX_MARK_MEMBER_NAME(_propertyPaths,"_propertyPaths");
	HX_MARK_MEMBER_NAME(_startNums,"_startNums");
	HX_MARK_MEMBER_NAME(_endNums,"_endNums");
	HX_MARK_MEMBER_NAME(_targets,"_targets");
	HX_MARK_MEMBER_NAME(_fields,"_fields");
	HX_MARK_MEMBER_NAME(_useBasicSetter,"_useBasicSetter");
	 ::gge::framework::flixel::tween::FlxTween_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void VarTween_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(_object,"_object");
	HX_VISIT_MEMBER_NAME(_values,"_values");
	HX_VISIT_MEMBER_NAME(_properties,"_properties");
	HX_VISIT_MEMBER_NAME(_propertyPaths,"_propertyPaths");
	HX_VISIT_MEMBER_NAME(_startNums,"_startNums");
	HX_VISIT_MEMBER_NAME(_endNums,"_endNums");
	HX_VISIT_MEMBER_NAME(_targets,"_targets");
	HX_VISIT_MEMBER_NAME(_fields,"_fields");
	HX_VISIT_MEMBER_NAME(_useBasicSetter,"_useBasicSetter");
	 ::gge::framework::flixel::tween::FlxTween_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val VarTween_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"tween") ) { return ::hx::Val( tween_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"_object") ) { return ::hx::Val( _object ); }
		if (HX_FIELD_EQ(inName,"_values") ) { return ::hx::Val( _values ); }
		if (HX_FIELD_EQ(inName,"_fields") ) { return ::hx::Val( _fields ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"_endNums") ) { return ::hx::Val( _endNums ); }
		if (HX_FIELD_EQ(inName,"_targets") ) { return ::hx::Val( _targets ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"isTweenOf") ) { return ::hx::Val( isTweenOf_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"_startNums") ) { return ::hx::Val( _startNums ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"_properties") ) { return ::hx::Val( _properties ); }
		if (HX_FIELD_EQ(inName,"applyValues") ) { return ::hx::Val( applyValues_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"_propertyPaths") ) { return ::hx::Val( _propertyPaths ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"_useBasicSetter") ) { return ::hx::Val( _useBasicSetter ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"clearTargetState") ) { return ::hx::Val( clearTargetState_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

bool VarTween_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 8:
		if (HX_FIELD_EQ(inName,"readPath") ) { outValue = readPath_dyn(); return true; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"parsePath") ) { outValue = parsePath_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"writePath") ) { outValue = writePath_dyn(); return true; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"_pathCache") ) { outValue = ( _pathCache ); return true; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"_pathCacheCount") ) { outValue = ( _pathCacheCount ); return true; }
	}
	return false;
}

::hx::Val VarTween_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 7:
		if (HX_FIELD_EQ(inName,"_object") ) { _object=inValue.Cast<  ::Dynamic >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_values") ) { _values=inValue.Cast<  ::Dynamic >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_fields") ) { _fields=inValue.Cast< ::Array< ::String > >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"_endNums") ) { _endNums=inValue.Cast< ::Array< Float > >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_targets") ) { _targets=inValue.Cast< ::cpp::VirtualArray >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"_startNums") ) { _startNums=inValue.Cast< ::Array< Float > >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"_properties") ) { _properties=inValue.Cast< ::Array< ::String > >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"_propertyPaths") ) { _propertyPaths=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"_useBasicSetter") ) { _useBasicSetter=inValue.Cast< ::Array< bool > >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

bool VarTween_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 10:
		if (HX_FIELD_EQ(inName,"_pathCache") ) { _pathCache=ioValue.Cast<  ::haxe::ds::StringMap >(); return true; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"_pathCacheCount") ) { _pathCacheCount=ioValue.Cast< int >(); return true; }
	}
	return false;
}

void VarTween_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("_object",5e,90,b6,83));
	outFields->push(HX_("_values",81,15,2e,be));
	outFields->push(HX_("_properties",12,c9,98,33));
	outFields->push(HX_("_propertyPaths",da,ce,ee,45));
	outFields->push(HX_("_startNums",b0,94,a4,5d));
	outFields->push(HX_("_endNums",69,b2,eb,64));
	outFields->push(HX_("_targets",83,4d,20,c2));
	outFields->push(HX_("_fields",18,a0,05,ef));
	outFields->push(HX_("_useBasicSetter",65,a4,31,8f));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo VarTween_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(VarTween_obj,_object),HX_("_object",5e,90,b6,83)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(VarTween_obj,_values),HX_("_values",81,15,2e,be)},
	{::hx::fsObject /* ::Array< ::String > */ ,(int)offsetof(VarTween_obj,_properties),HX_("_properties",12,c9,98,33)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(VarTween_obj,_propertyPaths),HX_("_propertyPaths",da,ce,ee,45)},
	{::hx::fsObject /* ::Array< Float > */ ,(int)offsetof(VarTween_obj,_startNums),HX_("_startNums",b0,94,a4,5d)},
	{::hx::fsObject /* ::Array< Float > */ ,(int)offsetof(VarTween_obj,_endNums),HX_("_endNums",69,b2,eb,64)},
	{::hx::fsObject /* ::cpp::VirtualArray */ ,(int)offsetof(VarTween_obj,_targets),HX_("_targets",83,4d,20,c2)},
	{::hx::fsObject /* ::Array< ::String > */ ,(int)offsetof(VarTween_obj,_fields),HX_("_fields",18,a0,05,ef)},
	{::hx::fsObject /* ::Array< bool > */ ,(int)offsetof(VarTween_obj,_useBasicSetter),HX_("_useBasicSetter",65,a4,31,8f)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo VarTween_obj_sStaticStorageInfo[] = {
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(void *) &VarTween_obj::_pathCache,HX_("_pathCache",1e,0a,77,92)},
	{::hx::fsInt,(void *) &VarTween_obj::_pathCacheCount,HX_("_pathCacheCount",d1,3d,0a,8c)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static ::String VarTween_obj_sMemberFields[] = {
	HX_("_object",5e,90,b6,83),
	HX_("_values",81,15,2e,be),
	HX_("_properties",12,c9,98,33),
	HX_("_propertyPaths",da,ce,ee,45),
	HX_("_startNums",b0,94,a4,5d),
	HX_("_endNums",69,b2,eb,64),
	HX_("_targets",83,4d,20,c2),
	HX_("_fields",18,a0,05,ef),
	HX_("_useBasicSetter",65,a4,31,8f),
	HX_("tween",6b,aa,70,19),
	HX_("applyValues",f0,c3,b1,8b),
	HX_("isTweenOf",98,1d,bf,da),
	HX_("clearTargetState",73,74,ed,5d),
	::String(null()) };

static void VarTween_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(VarTween_obj::_pathCache,"_pathCache");
	HX_MARK_MEMBER_NAME(VarTween_obj::_pathCacheCount,"_pathCacheCount");
};

#ifdef HXCPP_VISIT_ALLOCS
static void VarTween_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(VarTween_obj::_pathCache,"_pathCache");
	HX_VISIT_MEMBER_NAME(VarTween_obj::_pathCacheCount,"_pathCacheCount");
};

#endif

::hx::Class VarTween_obj::__mClass;

static ::String VarTween_obj_sStaticFields[] = {
	HX_("_pathCache",1e,0a,77,92),
	HX_("_pathCacheCount",d1,3d,0a,8c),
	HX_("parsePath",78,37,f8,d1),
	HX_("readPath",1b,c0,49,72),
	HX_("writePath",24,da,05,53),
	::String(null())
};

void VarTween_obj::__register()
{
	VarTween_obj _hx_dummy;
	VarTween_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.tween.VarTween",40,b8,44,ff);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &VarTween_obj::__GetStatic;
	__mClass->mSetStaticField = &VarTween_obj::__SetStatic;
	__mClass->mMarkFunc = VarTween_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(VarTween_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(VarTween_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< VarTween_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = VarTween_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = VarTween_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = VarTween_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void VarTween_obj::__boot()
{
{
            	HX_GC_STACKFRAME(&_hx_pos_729cb83d631fca05_14_boot)
HXDLIN(  14)		_pathCache =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
            	}
{
            	HX_STACKFRAME(&_hx_pos_729cb83d631fca05_15_boot)
HXDLIN(  15)		_pathCacheCount = 0;
            	}
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace tween
