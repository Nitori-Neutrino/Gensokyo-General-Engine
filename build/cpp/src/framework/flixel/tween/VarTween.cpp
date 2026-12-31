// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_Reflect
#include <Reflect.h>
#endif
#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_framework_flixel_FlxBasic
#include <framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_framework_flixel_tween_FlxTween
#include <framework/flixel/tween/FlxTween.h>
#endif
#ifndef INCLUDED_framework_flixel_tween_FlxTweenManager
#include <framework/flixel/tween/FlxTweenManager.h>
#endif
#ifndef INCLUDED_framework_flixel_tween_VarTween
#include <framework/flixel/tween/VarTween.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_1616edb7ee0d7717_12_new,"framework.flixel.tween.VarTween","new",0x13c363db,"framework.flixel.tween.VarTween.new","framework/flixel/tween/VarTween.hx",12,0x0a99a774)
HX_LOCAL_STACK_FRAME(_hx_pos_1616edb7ee0d7717_34_tween,"framework.flixel.tween.VarTween","tween",0x968852a6,"framework.flixel.tween.VarTween.tween","framework/flixel/tween/VarTween.hx",34,0x0a99a774)
HX_LOCAL_STACK_FRAME(_hx_pos_1616edb7ee0d7717_87_applyValues,"framework.flixel.tween.VarTween","applyValues",0x1f69ca6b,"framework.flixel.tween.VarTween.applyValues","framework/flixel/tween/VarTween.hx",87,0x0a99a774)
HX_LOCAL_STACK_FRAME(_hx_pos_1616edb7ee0d7717_109_destroy,"framework.flixel.tween.VarTween","destroy",0xd50499f5,"framework.flixel.tween.VarTween.destroy","framework/flixel/tween/VarTween.hx",109,0x0a99a774)
HX_LOCAL_STACK_FRAME(_hx_pos_1616edb7ee0d7717_123_readPath,"framework.flixel.tween.VarTween","readPath",0x306aaec0,"framework.flixel.tween.VarTween.readPath","framework/flixel/tween/VarTween.hx",123,0x0a99a774)
HX_LOCAL_STACK_FRAME(_hx_pos_1616edb7ee0d7717_138_writePath,"framework.flixel.tween.VarTween","writePath",0xf1b5bbdf,"framework.flixel.tween.VarTween.writePath","framework/flixel/tween/VarTween.hx",138,0x0a99a774)
namespace framework{
namespace flixel{
namespace tween{

void VarTween_obj::__construct( ::Dynamic options, ::framework::flixel::tween::FlxTweenManager manager){
            	HX_STACKFRAME(&_hx_pos_1616edb7ee0d7717_12_new)
HXLINE(  21)		this->_fields = ::Array_obj< ::String >::__new(0);
HXLINE(  20)		this->_targets = ::cpp::VirtualArray_obj::__new(0);
HXLINE(  19)		this->_endNums = ::Array_obj< Float >::__new(0);
HXLINE(  18)		this->_startNums = ::Array_obj< Float >::__new(0);
HXLINE(  16)		this->_propertyPaths = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  15)		this->_properties = ::Array_obj< ::String >::__new(0);
HXLINE(  24)		super::__construct(options,manager);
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
	if (inClassId<=(int)0x0e4c9d92) {
		return inClassId==(int)0x00000001 || inClassId==(int)0x0e4c9d92;
	} else {
		return inClassId==(int)0x357d6899;
	}
}

 ::framework::flixel::tween::VarTween VarTween_obj::tween( ::Dynamic object, ::Dynamic values,Float duration){
            	HX_STACKFRAME(&_hx_pos_1616edb7ee0d7717_34_tween)
HXLINE(  35)		this->_object = object;
HXLINE(  36)		this->_values = values;
HXLINE(  37)		this->duration = duration;
HXLINE(  38)		this->_properties->resize(0);
HXLINE(  39)		this->_propertyPaths->resize(0);
HXLINE(  40)		this->_startNums->resize(0);
HXLINE(  41)		this->_endNums->resize(0);
HXLINE(  42)		this->_targets->resize(0);
HXLINE(  43)		this->_fields->resize(0);
HXLINE(  45)		bool hasProperties = false;
HXLINE(  46)		bool _hx_tmp;
HXDLIN(  46)		if (::hx::IsNotNull( object )) {
HXLINE(  46)			_hx_tmp = ::hx::IsNotNull( values );
            		}
            		else {
HXLINE(  46)			_hx_tmp = false;
            		}
HXDLIN(  46)		if (_hx_tmp) {
HXLINE(  47)			int _g = 0;
HXDLIN(  47)			::Array< ::String > _g1 = ::Reflect_obj::fields(values);
HXDLIN(  47)			while((_g < _g1->length)){
HXLINE(  47)				::String property = _g1->__get(_g);
HXDLIN(  47)				_g = (_g + 1);
HXLINE(  48)				Float endValue = ( (Float)(::Reflect_obj::getProperty(values,property)) );
HXLINE(  49)				if (::Reflect_obj::isFunction(endValue)) {
HXLINE(  49)					continue;
            				}
HXLINE(  50)				bool _hx_tmp1;
HXDLIN(  50)				if (!(::Std_obj::isOfType(endValue,::hx::ClassOf< ::Float >()))) {
HXLINE(  50)					_hx_tmp1 = !(::Std_obj::isOfType(endValue,::hx::ClassOf< int >()));
            				}
            				else {
HXLINE(  50)					_hx_tmp1 = false;
            				}
HXDLIN(  50)				if (_hx_tmp1) {
HXLINE(  50)					continue;
            				}
HXLINE(  52)				::Array< ::String > parts = property.split(HX_(".",2e,00,00,00));
HXLINE(  53)				 ::Dynamic startValue = ::framework::flixel::tween::VarTween_obj::readPath(object,parts);
HXLINE(  54)				if (::hx::IsNull( startValue )) {
HXLINE(  54)					continue;
            				}
HXLINE(  55)				bool _hx_tmp2;
HXDLIN(  55)				if (!(::Std_obj::isOfType(startValue,::hx::ClassOf< ::Float >()))) {
HXLINE(  55)					_hx_tmp2 = !(::Std_obj::isOfType(startValue,::hx::ClassOf< int >()));
            				}
            				else {
HXLINE(  55)					_hx_tmp2 = false;
            				}
HXDLIN(  55)				if (_hx_tmp2) {
HXLINE(  55)					continue;
            				}
HXLINE(  59)				 ::Dynamic leaf = null();
HXLINE(  60)				::String field = property;
HXDLIN(  60)				bool _hx_tmp3;
HXDLIN(  60)				if (::Std_obj::isOfType(object,::hx::ClassOf< ::framework::flixel::FlxBasic >())) {
HXLINE(  60)					_hx_tmp3 = (parts->length == 1);
            				}
            				else {
HXLINE(  60)					_hx_tmp3 = false;
            				}
HXDLIN(  60)				if (!(_hx_tmp3)) {
HXLINE(  61)					leaf = object;
HXLINE(  62)					{
HXLINE(  62)						int _g2 = 0;
HXDLIN(  62)						int _g3 = (parts->length - 1);
HXDLIN(  62)						while((_g2 < _g3)){
HXLINE(  62)							_g2 = (_g2 + 1);
HXLINE(  63)							leaf = ::Reflect_obj::getProperty(leaf,parts->__get((_g2 - 1)));
HXLINE(  64)							if (::hx::IsNull( leaf )) {
HXLINE(  64)								goto _hx_goto_2;
            							}
            						}
            						_hx_goto_2:;
            					}
HXLINE(  66)					if (::hx::IsNull( leaf )) {
HXLINE(  66)						continue;
            					}
HXLINE(  67)					field = parts->__get((parts->length - 1));
            				}
HXLINE(  70)				this->_properties->push(property);
HXLINE(  71)				this->_propertyPaths->push(parts);
HXLINE(  72)				this->_startNums->push(startValue);
HXLINE(  73)				this->_endNums->push(endValue);
HXLINE(  74)				this->_targets->push(leaf);
HXLINE(  75)				this->_fields->push(field);
HXLINE(  76)				hasProperties = true;
            			}
            		}
HXLINE(  80)		this->set_active(hasProperties);
HXLINE(  81)		if (!(this->active)) {
HXLINE(  81)			return ::hx::ObjectPtr<OBJ_>(this);
            		}
HXLINE(  83)		this->start();
HXLINE(  84)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC3(VarTween_obj,tween,return )

void VarTween_obj::applyValues(){
            	HX_STACKFRAME(&_hx_pos_1616edb7ee0d7717_87_applyValues)
HXLINE(  88)		bool _hx_tmp;
HXDLIN(  88)		if (this->_running) {
HXLINE(  88)			_hx_tmp = ::hx::IsNull( this->_object );
            		}
            		else {
HXLINE(  88)			_hx_tmp = true;
            		}
HXDLIN(  88)		if (_hx_tmp) {
HXLINE(  88)			return;
            		}
HXLINE(  90)		{
HXLINE(  90)			int _g = 0;
HXDLIN(  90)			int _g1 = this->_properties->length;
HXDLIN(  90)			while((_g < _g1)){
HXLINE(  90)				_g = (_g + 1);
HXDLIN(  90)				int index = (_g - 1);
HXLINE(  91)				Float startValue = this->_startNums->__get(index);
HXLINE(  92)				Float value = (startValue + ((this->_endNums->__get(index) - startValue) * this->scale));
HXLINE(  94)				 ::Dynamic leaf = this->_targets->__get(index);
HXLINE(  95)				if (::hx::IsNotNull( leaf )) {
HXLINE(  96)					::Reflect_obj::setProperty(leaf,this->_fields->__get(index),value);
            				}
            				else {
HXLINE(  98)					::framework::flixel::tween::VarTween_obj::writePath(this->_object,this->_propertyPaths->__get(index).StaticCast< ::Array< ::String > >(),value);
            				}
            			}
            		}
            	}


void VarTween_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_1616edb7ee0d7717_109_destroy)
HXLINE( 110)		this->_object = null();
HXLINE( 111)		this->_values = null();
HXLINE( 112)		this->_properties->resize(0);
HXLINE( 113)		this->_propertyPaths->resize(0);
HXLINE( 114)		this->_startNums->resize(0);
HXLINE( 115)		this->_endNums->resize(0);
HXLINE( 116)		this->_targets->resize(0);
HXLINE( 117)		this->_fields->resize(0);
HXLINE( 118)		this->super::destroy();
            	}


 ::Dynamic VarTween_obj::readPath( ::Dynamic object,::Array< ::String > parts){
            	HX_STACKFRAME(&_hx_pos_1616edb7ee0d7717_123_readPath)
HXLINE( 124)		bool _hx_tmp;
HXDLIN( 124)		if (::Std_obj::isOfType(object,::hx::ClassOf< ::framework::flixel::FlxBasic >())) {
HXLINE( 124)			_hx_tmp = (parts->length == 1);
            		}
            		else {
HXLINE( 124)			_hx_tmp = false;
            		}
HXDLIN( 124)		if (_hx_tmp) {
HXLINE( 125)			 ::Dynamic value = ( ( ::framework::flixel::FlxBasic)(object) )->getTweenProperty(parts->__get(0));
HXLINE( 126)			if (::hx::IsNotNull( value )) {
HXLINE( 126)				return value;
            			}
            		}
HXLINE( 129)		 ::Dynamic target = object;
HXLINE( 130)		{
HXLINE( 130)			int _g = 0;
HXDLIN( 130)			int _g1 = (parts->length - 1);
HXDLIN( 130)			while((_g < _g1)){
HXLINE( 130)				_g = (_g + 1);
HXLINE( 131)				target = ::Reflect_obj::getProperty(target,parts->__get((_g - 1)));
HXLINE( 132)				if (::hx::IsNull( target )) {
HXLINE( 132)					return null();
            				}
            			}
            		}
HXLINE( 135)		return ::Reflect_obj::getProperty(target,parts->__get((parts->length - 1)));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(VarTween_obj,readPath,return )

void VarTween_obj::writePath( ::Dynamic object,::Array< ::String > parts,Float value){
            	HX_STACKFRAME(&_hx_pos_1616edb7ee0d7717_138_writePath)
HXLINE( 139)		bool _hx_tmp;
HXDLIN( 139)		if (::Std_obj::isOfType(object,::hx::ClassOf< ::framework::flixel::FlxBasic >())) {
HXLINE( 139)			_hx_tmp = (parts->length == 1);
            		}
            		else {
HXLINE( 139)			_hx_tmp = false;
            		}
HXDLIN( 139)		if (_hx_tmp) {
HXLINE( 140)			if (( ( ::framework::flixel::FlxBasic)(object) )->setTweenProperty(parts->__get(0),value)) {
HXLINE( 140)				return;
            			}
            		}
HXLINE( 143)		 ::Dynamic target = object;
HXLINE( 144)		{
HXLINE( 144)			int _g = 0;
HXDLIN( 144)			int _g1 = (parts->length - 1);
HXDLIN( 144)			while((_g < _g1)){
HXLINE( 144)				_g = (_g + 1);
HXLINE( 145)				target = ::Reflect_obj::getProperty(target,parts->__get((_g - 1)));
HXLINE( 146)				if (::hx::IsNull( target )) {
HXLINE( 146)					return;
            				}
            			}
            		}
HXLINE( 149)		::Reflect_obj::setProperty(target,parts->__get((parts->length - 1)),value);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(VarTween_obj,writePath,(void))


::hx::ObjectPtr< VarTween_obj > VarTween_obj::__new( ::Dynamic options, ::framework::flixel::tween::FlxTweenManager manager) {
	::hx::ObjectPtr< VarTween_obj > __this = new VarTween_obj();
	__this->__construct(options,manager);
	return __this;
}

::hx::ObjectPtr< VarTween_obj > VarTween_obj::__alloc(::hx::Ctx *_hx_ctx, ::Dynamic options, ::framework::flixel::tween::FlxTweenManager manager) {
	VarTween_obj *__this = (VarTween_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(VarTween_obj), true, "framework.flixel.tween.VarTween"));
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
	 ::framework::flixel::tween::FlxTween_obj::__Mark(HX_MARK_ARG);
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
	 ::framework::flixel::tween::FlxTween_obj::__Visit(HX_VISIT_ARG);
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
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"_endNums") ) { return ::hx::Val( _endNums ); }
		if (HX_FIELD_EQ(inName,"_targets") ) { return ::hx::Val( _targets ); }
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
		if (HX_FIELD_EQ(inName,"writePath") ) { outValue = writePath_dyn(); return true; }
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
	}
	return super::__SetField(inName,inValue,inCallProp);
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
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *VarTween_obj_sStaticStorageInfo = 0;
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
	HX_("tween",6b,aa,70,19),
	HX_("applyValues",f0,c3,b1,8b),
	HX_("destroy",fa,2c,86,24),
	::String(null()) };

::hx::Class VarTween_obj::__mClass;

static ::String VarTween_obj_sStaticFields[] = {
	HX_("readPath",1b,c0,49,72),
	HX_("writePath",24,da,05,53),
	::String(null())
};

void VarTween_obj::__register()
{
	VarTween_obj _hx_dummy;
	VarTween_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("framework.flixel.tween.VarTween",69,da,ff,b9);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &VarTween_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(VarTween_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(VarTween_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< VarTween_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = VarTween_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = VarTween_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace framework
} // end namespace flixel
} // end namespace tween
