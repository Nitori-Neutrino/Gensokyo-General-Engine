// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_framework_flixel_FlxBasic
#include <framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_framework_flixel_FlxObject
#include <framework/flixel/FlxObject.h>
#endif
#ifndef INCLUDED_framework_flixel_FlxSprite
#include <framework/flixel/FlxSprite.h>
#endif
#ifndef INCLUDED_framework_flixel_tween_AngleTween
#include <framework/flixel/tween/AngleTween.h>
#endif
#ifndef INCLUDED_framework_flixel_tween_FlxTween
#include <framework/flixel/tween/FlxTween.h>
#endif
#ifndef INCLUDED_framework_flixel_tween_FlxTweenManager
#include <framework/flixel/tween/FlxTweenManager.h>
#endif
#ifndef INCLUDED_framework_flixel_tween_NumTween
#include <framework/flixel/tween/NumTween.h>
#endif
#ifndef INCLUDED_framework_flixel_tween_VarTween
#include <framework/flixel/tween/VarTween.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_dba0d6553a4987b7_11_new,"framework.flixel.tween.FlxTweenManager","new",0x6cfd4d81,"framework.flixel.tween.FlxTweenManager.new","framework/flixel/tween/FlxTweenManager.hx",11,0x0efd8370)
HX_LOCAL_STACK_FRAME(_hx_pos_dba0d6553a4987b7_29_tween,"framework.flixel.tween.FlxTweenManager","tween",0x214c71cc,"framework.flixel.tween.FlxTweenManager.tween","framework/flixel/tween/FlxTweenManager.hx",29,0x0efd8370)
HX_LOCAL_STACK_FRAME(_hx_pos_dba0d6553a4987b7_37_num,"framework.flixel.tween.FlxTweenManager","num",0x6cfd5b67,"framework.flixel.tween.FlxTweenManager.num","framework/flixel/tween/FlxTweenManager.hx",37,0x0efd8370)
HX_LOCAL_STACK_FRAME(_hx_pos_dba0d6553a4987b7_45_angle,"framework.flixel.tween.FlxTweenManager","angle",0x2abe0b34,"framework.flixel.tween.FlxTweenManager.angle","framework/flixel/tween/FlxTweenManager.hx",45,0x0efd8370)
HX_LOCAL_STACK_FRAME(_hx_pos_dba0d6553a4987b7_54_add,"framework.flixel.tween.FlxTweenManager","add",0x6cf36f42,"framework.flixel.tween.FlxTweenManager.add","framework/flixel/tween/FlxTweenManager.hx",54,0x0efd8370)
HX_LOCAL_STACK_FRAME(_hx_pos_dba0d6553a4987b7_63_remove,"framework.flixel.tween.FlxTweenManager","remove",0xdcfb49c3,"framework.flixel.tween.FlxTweenManager.remove","framework/flixel/tween/FlxTweenManager.hx",63,0x0efd8370)
HX_LOCAL_STACK_FRAME(_hx_pos_dba0d6553a4987b7_75_update,"framework.flixel.tween.FlxTweenManager","update",0x5f783388,"framework.flixel.tween.FlxTweenManager.update","framework/flixel/tween/FlxTweenManager.hx",75,0x0efd8370)
HX_LOCAL_STACK_FRAME(_hx_pos_dba0d6553a4987b7_98_clear,"framework.flixel.tween.FlxTweenManager","clear",0x503738ee,"framework.flixel.tween.FlxTweenManager.clear","framework/flixel/tween/FlxTweenManager.hx",98,0x0efd8370)
namespace framework{
namespace flixel{
namespace tween{

void FlxTweenManager_obj::__construct(){
            	HX_STACKFRAME(&_hx_pos_dba0d6553a4987b7_11_new)
HXLINE(  14)		this->_finishedScratch = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  12)		this->_tweens = ::Array_obj< ::Dynamic>::__new(0);
            	}

Dynamic FlxTweenManager_obj::__CreateEmpty() { return new FlxTweenManager_obj; }

void *FlxTweenManager_obj::_hx_vtable = 0;

Dynamic FlxTweenManager_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxTweenManager_obj > _hx_result = new FlxTweenManager_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxTweenManager_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x62f410df;
}

 ::framework::flixel::tween::VarTween FlxTweenManager_obj::tween( ::Dynamic object, ::Dynamic values,::hx::Null< Float >  __o_duration, ::Dynamic options){
            		Float duration = __o_duration.Default(1);
            	HX_GC_STACKFRAME(&_hx_pos_dba0d6553a4987b7_29_tween)
HXLINE(  30)		 ::framework::flixel::tween::VarTween tween =  ::framework::flixel::tween::VarTween_obj::__alloc( HX_CTX ,options,::hx::ObjectPtr<OBJ_>(this));
HXLINE(  31)		tween->tween(object,values,duration);
HXLINE(  32)		return ( ( ::framework::flixel::tween::VarTween)(this->add(tween,null())) );
            	}


HX_DEFINE_DYNAMIC_FUNC4(FlxTweenManager_obj,tween,return )

 ::framework::flixel::tween::NumTween FlxTweenManager_obj::num(Float fromValue,Float toValue,::hx::Null< Float >  __o_duration, ::Dynamic options, ::Dynamic tweenFunction){
            		Float duration = __o_duration.Default(1);
            	HX_GC_STACKFRAME(&_hx_pos_dba0d6553a4987b7_37_num)
HXLINE(  38)		 ::framework::flixel::tween::NumTween tween =  ::framework::flixel::tween::NumTween_obj::__alloc( HX_CTX ,options,::hx::ObjectPtr<OBJ_>(this));
HXLINE(  39)		tween->tween(fromValue,toValue,duration,tweenFunction);
HXLINE(  40)		return ( ( ::framework::flixel::tween::NumTween)(this->add(tween,null())) );
            	}


HX_DEFINE_DYNAMIC_FUNC5(FlxTweenManager_obj,num,return )

 ::framework::flixel::tween::AngleTween FlxTweenManager_obj::angle( ::framework::flixel::FlxSprite sprite,Float fromAngle,Float toAngle,::hx::Null< Float >  __o_duration, ::Dynamic options){
            		Float duration = __o_duration.Default(1);
            	HX_GC_STACKFRAME(&_hx_pos_dba0d6553a4987b7_45_angle)
HXLINE(  46)		 ::framework::flixel::tween::AngleTween tween =  ::framework::flixel::tween::AngleTween_obj::__alloc( HX_CTX ,options,::hx::ObjectPtr<OBJ_>(this));
HXLINE(  47)		tween->tween(fromAngle,toAngle,duration,sprite);
HXLINE(  48)		return ( ( ::framework::flixel::tween::AngleTween)(this->add(tween,null())) );
            	}


HX_DEFINE_DYNAMIC_FUNC5(FlxTweenManager_obj,angle,return )

 ::Dynamic FlxTweenManager_obj::add( ::Dynamic tween,::hx::Null< bool >  __o_start){
            		bool start = __o_start.Default(false);
            	HX_STACKFRAME(&_hx_pos_dba0d6553a4987b7_54_add)
HXLINE(  55)		if (::hx::IsNull( tween )) {
HXLINE(  55)			return null();
            		}
HXLINE(  57)		this->_tweens->push(tween);
HXLINE(  58)		if (start) {
HXLINE(  58)			( ( ::framework::flixel::tween::FlxTween)(tween) )->start();
            		}
HXLINE(  59)		return tween;
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxTweenManager_obj,add,return )

 ::framework::flixel::tween::FlxTween FlxTweenManager_obj::remove( ::framework::flixel::tween::FlxTween tween,::hx::Null< bool >  __o_destroy){
            		bool destroy = __o_destroy.Default(true);
            	HX_STACKFRAME(&_hx_pos_dba0d6553a4987b7_63_remove)
HXLINE(  64)		if (::hx::IsNull( tween )) {
HXLINE(  64)			return null();
            		}
HXLINE(  66)		tween->set_active(false);
HXLINE(  67)		if (destroy) {
HXLINE(  67)			tween->destroy();
            		}
HXLINE(  69)		int index = this->_tweens->indexOf(tween,null());
HXLINE(  70)		if ((index >= 0)) {
HXLINE(  70)			this->_tweens->removeRange(index,1);
            		}
HXLINE(  71)		return tween;
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxTweenManager_obj,remove,return )

void FlxTweenManager_obj::update(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_dba0d6553a4987b7_75_update)
HXLINE(  76)		if ((this->_tweens->length == 0)) {
HXLINE(  76)			return;
            		}
HXLINE(  78)		::Array< ::Dynamic> finished = this->_finishedScratch;
HXLINE(  79)		finished->resize(0);
HXLINE(  80)		{
HXLINE(  80)			int _g = 0;
HXDLIN(  80)			::Array< ::Dynamic> _g1 = this->_tweens;
HXDLIN(  80)			while((_g < _g1->length)){
HXLINE(  80)				 ::framework::flixel::tween::FlxTween tween = _g1->__get(_g).StaticCast<  ::framework::flixel::tween::FlxTween >();
HXDLIN(  80)				_g = (_g + 1);
HXLINE(  81)				bool _hx_tmp;
HXDLIN(  81)				if (::hx::IsNotNull( tween )) {
HXLINE(  81)					_hx_tmp = !(tween->active);
            				}
            				else {
HXLINE(  81)					_hx_tmp = true;
            				}
HXDLIN(  81)				if (_hx_tmp) {
HXLINE(  81)					continue;
            				}
HXLINE(  83)				tween->update(elapsed);
HXLINE(  84)				if (tween->finished) {
HXLINE(  84)					finished->push(tween);
            				}
            			}
            		}
HXLINE(  88)		if ((finished->length > 0)) {
HXLINE(  89)			int index = 0;
HXLINE(  90)			while((index < finished->length)){
HXLINE(  91)				index = (index + 1);
HXDLIN(  91)				 ::framework::flixel::tween::FlxTween tween1 = finished->__get((index - 1)).StaticCast<  ::framework::flixel::tween::FlxTween >();
HXLINE(  92)				if (::hx::IsNotNull( tween1 )) {
HXLINE(  92)					tween1->finish();
            				}
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTweenManager_obj,update,(void))

void FlxTweenManager_obj::clear(){
            	HX_STACKFRAME(&_hx_pos_dba0d6553a4987b7_98_clear)
HXLINE(  99)		::Array< ::Dynamic> snapshot = this->_tweens->copy();
HXLINE( 100)		this->_tweens->resize(0);
HXLINE( 102)		{
HXLINE( 102)			int _g = 0;
HXDLIN( 102)			while((_g < snapshot->length)){
HXLINE( 102)				 ::framework::flixel::tween::FlxTween tween = snapshot->__get(_g).StaticCast<  ::framework::flixel::tween::FlxTween >();
HXDLIN( 102)				_g = (_g + 1);
HXLINE( 103)				if (::hx::IsNotNull( tween )) {
HXLINE( 104)					tween->set_active(false);
HXLINE( 105)					tween->destroy();
            				}
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTweenManager_obj,clear,(void))


::hx::ObjectPtr< FlxTweenManager_obj > FlxTweenManager_obj::__new() {
	::hx::ObjectPtr< FlxTweenManager_obj > __this = new FlxTweenManager_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< FlxTweenManager_obj > FlxTweenManager_obj::__alloc(::hx::Ctx *_hx_ctx) {
	FlxTweenManager_obj *__this = (FlxTweenManager_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxTweenManager_obj), true, "framework.flixel.tween.FlxTweenManager"));
	*(void **)__this = FlxTweenManager_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

FlxTweenManager_obj::FlxTweenManager_obj()
{
}

void FlxTweenManager_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxTweenManager);
	HX_MARK_MEMBER_NAME(_tweens,"_tweens");
	HX_MARK_MEMBER_NAME(_finishedScratch,"_finishedScratch");
	HX_MARK_END_CLASS();
}

void FlxTweenManager_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(_tweens,"_tweens");
	HX_VISIT_MEMBER_NAME(_finishedScratch,"_finishedScratch");
}

::hx::Val FlxTweenManager_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"num") ) { return ::hx::Val( num_dyn() ); }
		if (HX_FIELD_EQ(inName,"add") ) { return ::hx::Val( add_dyn() ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"tween") ) { return ::hx::Val( tween_dyn() ); }
		if (HX_FIELD_EQ(inName,"angle") ) { return ::hx::Val( angle_dyn() ); }
		if (HX_FIELD_EQ(inName,"clear") ) { return ::hx::Val( clear_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"remove") ) { return ::hx::Val( remove_dyn() ); }
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"_tweens") ) { return ::hx::Val( _tweens ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"_finishedScratch") ) { return ::hx::Val( _finishedScratch ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxTweenManager_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 7:
		if (HX_FIELD_EQ(inName,"_tweens") ) { _tweens=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"_finishedScratch") ) { _finishedScratch=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxTweenManager_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("_tweens",47,85,9b,97));
	outFields->push(HX_("_finishedScratch",69,4a,7e,98));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxTweenManager_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(FlxTweenManager_obj,_tweens),HX_("_tweens",47,85,9b,97)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(FlxTweenManager_obj,_finishedScratch),HX_("_finishedScratch",69,4a,7e,98)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxTweenManager_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxTweenManager_obj_sMemberFields[] = {
	HX_("_tweens",47,85,9b,97),
	HX_("_finishedScratch",69,4a,7e,98),
	HX_("tween",6b,aa,70,19),
	HX_("num",46,de,53,00),
	HX_("angle",d3,43,e2,22),
	HX_("add",21,f2,49,00),
	HX_("remove",44,9c,88,04),
	HX_("update",09,86,05,87),
	HX_("clear",8d,71,5b,48),
	::String(null()) };

::hx::Class FlxTweenManager_obj::__mClass;

void FlxTweenManager_obj::__register()
{
	FlxTweenManager_obj _hx_dummy;
	FlxTweenManager_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("framework.flixel.tween.FlxTweenManager",0f,79,0e,10);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxTweenManager_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxTweenManager_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxTweenManager_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxTweenManager_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace framework
} // end namespace flixel
} // end namespace tween
