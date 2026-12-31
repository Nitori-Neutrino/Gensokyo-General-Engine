// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxBasic
#include <gge/framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxObject
#include <gge/framework/flixel/FlxObject.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_math_FlxPoint
#include <gge/framework/flixel/math/FlxPoint.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_tween_FlxTween
#include <gge/framework/flixel/tween/FlxTween.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_tween_FlxTweenManager
#include <gge/framework/flixel/tween/FlxTweenManager.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_tween_QuadPathTween
#include <gge/framework/flixel/tween/QuadPathTween.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_f0e3caf2f21b2586_17_new,"gge.framework.flixel.tween.QuadPathTween","new",0x4896d775,"gge.framework.flixel.tween.QuadPathTween.new","gge/framework/flixel/tween/QuadPathTween.hx",17,0xf4b1b7db)
HX_LOCAL_STACK_FRAME(_hx_pos_f0e3caf2f21b2586_77_releaseNodes,"gge.framework.flixel.tween.QuadPathTween","releaseNodes",0x4da13f35,"gge.framework.flixel.tween.QuadPathTween.releaseNodes","gge/framework/flixel/tween/QuadPathTween.hx",77,0xf4b1b7db)
HX_LOCAL_STACK_FRAME(_hx_pos_f0e3caf2f21b2586_121_getPointAt,"gge.framework.flixel.tween.QuadPathTween","getPointAt",0x48e25cf8,"gge.framework.flixel.tween.QuadPathTween.getPointAt","gge/framework/flixel/tween/QuadPathTween.hx",121,0xf4b1b7db)
HX_LOCAL_STACK_FRAME(_hx_pos_f0e3caf2f21b2586_147_applyValues,"gge.framework.flixel.tween.QuadPathTween","applyValues",0x36a16805,"gge.framework.flixel.tween.QuadPathTween.applyValues","gge/framework/flixel/tween/QuadPathTween.hx",147,0xf4b1b7db)
HX_LOCAL_STACK_FRAME(_hx_pos_f0e3caf2f21b2586_157_isTweenOf,"gge.framework.flixel.tween.QuadPathTween","isTweenOf",0xb6c4226d,"gge.framework.flixel.tween.QuadPathTween.isTweenOf","gge/framework/flixel/tween/QuadPathTween.hx",157,0xf4b1b7db)
HX_LOCAL_STACK_FRAME(_hx_pos_f0e3caf2f21b2586_162_clearTargetState,"gge.framework.flixel.tween.QuadPathTween","clearTargetState",0x9d49e43e,"gge.framework.flixel.tween.QuadPathTween.clearTargetState","gge/framework/flixel/tween/QuadPathTween.hx",162,0xf4b1b7db)
namespace gge{
namespace framework{
namespace flixel{
namespace tween{

void QuadPathTween_obj::__construct( ::Dynamic options, ::gge::framework::flixel::tween::FlxTweenManager manager){
            	HX_GC_STACKFRAME(&_hx_pos_f0e3caf2f21b2586_17_new)
HXLINE(  32)		this->_totalLength = ((Float)0);
HXLINE(  31)		this->_cumulative = ::Array_obj< Float >::__new(0);
HXLINE(  30)		this->_nodes = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  26)		this->y = ((Float)0);
HXLINE(  24)		this->x = ((Float)0);
HXLINE(  22)		this->point =  ::gge::framework::flixel::math::FlxPoint_obj::__alloc( HX_CTX ,null(),null());
HXLINE(  19)		this->points = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  35)		super::__construct(options,manager);
            	}

Dynamic QuadPathTween_obj::__CreateEmpty() { return new QuadPathTween_obj; }

void *QuadPathTween_obj::_hx_vtable = 0;

Dynamic QuadPathTween_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< QuadPathTween_obj > _hx_result = new QuadPathTween_obj();
	_hx_result->__construct(inArgs[0],inArgs[1]);
	return _hx_result;
}

bool QuadPathTween_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x294fdacf) {
		return inClassId==(int)0x00000001 || inClassId==(int)0x294fdacf;
	} else {
		return inClassId==(int)0x72cd23bd;
	}
}

void QuadPathTween_obj::releaseNodes(){
            	HX_STACKFRAME(&_hx_pos_f0e3caf2f21b2586_77_releaseNodes)
HXLINE(  78)		{
HXLINE(  78)			int _g = 0;
HXDLIN(  78)			::Array< ::Dynamic> _g1 = this->_nodes;
HXDLIN(  78)			while((_g < _g1->length)){
HXLINE(  78)				 ::gge::framework::flixel::math::FlxPoint p = _g1->__get(_g).StaticCast<  ::gge::framework::flixel::math::FlxPoint >();
HXDLIN(  78)				_g = (_g + 1);
HXLINE(  79)				if (::hx::IsNotNull( p )) {
HXLINE(  79)					p->put();
            				}
            			}
            		}
HXLINE(  81)		this->_nodes->resize(0);
HXLINE(  82)		this->_cumulative->resize(0);
HXLINE(  83)		this->_totalLength = ( (Float)(0) );
            	}


HX_DEFINE_DYNAMIC_FUNC0(QuadPathTween_obj,releaseNodes,(void))

 ::gge::framework::flixel::math::FlxPoint QuadPathTween_obj::getPointAt(Float t, ::gge::framework::flixel::math::FlxPoint result){
            	HX_GC_STACKFRAME(&_hx_pos_f0e3caf2f21b2586_121_getPointAt)
HXLINE( 122)		 ::gge::framework::flixel::math::FlxPoint out;
HXDLIN( 122)		if (::hx::IsNotNull( result )) {
HXLINE( 122)			out = result;
            		}
            		else {
HXLINE( 122)			out =  ::gge::framework::flixel::math::FlxPoint_obj::__alloc( HX_CTX ,null(),null());
            		}
HXLINE( 123)		if ((this->_nodes->length == 0)) {
HXLINE( 123)			out->x = ( (Float)(0) );
HXDLIN( 123)			out->y = ( (Float)(0) );
HXDLIN( 123)			return out;
            		}
HXLINE( 125)		bool _hx_tmp;
HXDLIN( 125)		bool _hx_tmp1;
HXDLIN( 125)		if ((this->_nodes->length != 1)) {
HXLINE( 125)			_hx_tmp1 = (this->_totalLength <= 0);
            		}
            		else {
HXLINE( 125)			_hx_tmp1 = true;
            		}
HXDLIN( 125)		if (!(_hx_tmp1)) {
HXLINE( 125)			_hx_tmp = !(::Math_obj::isFinite(this->_totalLength));
            		}
            		else {
HXLINE( 125)			_hx_tmp = true;
            		}
HXDLIN( 125)		if (_hx_tmp) {
HXLINE( 125)			 ::gge::framework::flixel::math::FlxPoint point = this->_nodes->__get(0).StaticCast<  ::gge::framework::flixel::math::FlxPoint >();
HXDLIN( 125)			if (::hx::IsNotNull( point )) {
HXLINE( 125)				out->x = point->x;
HXDLIN( 125)				out->y = point->y;
            			}
HXDLIN( 125)			return out;
            		}
HXLINE( 127)		Float tt = t;
HXLINE( 128)		if (!(::Math_obj::isFinite(t))) {
HXLINE( 128)			if ((t > 0)) {
HXLINE( 128)				tt = ( (Float)(1) );
            			}
            			else {
HXLINE( 128)				tt = ( (Float)(0) );
            			}
            		}
            		else {
HXLINE( 129)			if ((t <= 0)) {
HXLINE( 129)				tt = ( (Float)(0) );
            			}
            			else {
HXLINE( 130)				if ((t >= 1)) {
HXLINE( 130)					tt = ( (Float)(1) );
            				}
            			}
            		}
HXLINE( 132)		Float distance = (tt * this->_totalLength);
HXLINE( 133)		int index = 1;
HXLINE( 134)		while(true){
HXLINE( 134)			bool _hx_tmp2;
HXDLIN( 134)			if ((index < (this->_cumulative->length - 1))) {
HXLINE( 134)				_hx_tmp2 = (this->_cumulative->__get(index) < distance);
            			}
            			else {
HXLINE( 134)				_hx_tmp2 = false;
            			}
HXDLIN( 134)			if (!(_hx_tmp2)) {
HXLINE( 134)				goto _hx_goto_3;
            			}
HXDLIN( 134)			index = (index + 1);
            		}
            		_hx_goto_3:;
HXLINE( 136)		Float segmentStart = this->_cumulative->__get((index - 1));
HXLINE( 137)		Float segmentLength = (this->_cumulative->__get(index) - segmentStart);
HXLINE( 138)		Float local;
HXDLIN( 138)		if ((segmentLength <= 0)) {
HXLINE( 138)			local = ( (Float)(0) );
            		}
            		else {
HXLINE( 138)			local = ::Math_obj::max(( (Float)(0) ),::Math_obj::min(( (Float)(1) ),((distance - segmentStart) / segmentLength)));
            		}
HXLINE( 140)		 ::gge::framework::flixel::math::FlxPoint a = this->_nodes->__get((index - 1)).StaticCast<  ::gge::framework::flixel::math::FlxPoint >();
HXLINE( 141)		 ::gge::framework::flixel::math::FlxPoint b = this->_nodes->__get(index).StaticCast<  ::gge::framework::flixel::math::FlxPoint >();
HXLINE( 142)		Float value = (a->x + ((b->x - a->x) * local));
HXDLIN( 142)		Float fx;
HXDLIN( 142)		if (::Math_obj::isFinite(value)) {
HXLINE( 142)			fx = value;
            		}
            		else {
HXLINE( 142)			fx = a->x;
            		}
HXLINE( 143)		Float value1 = (a->y + ((b->y - a->y) * local));
HXDLIN( 143)		Float fy;
HXDLIN( 143)		if (::Math_obj::isFinite(value1)) {
HXLINE( 143)			fy = value1;
            		}
            		else {
HXLINE( 143)			fy = a->y;
            		}
HXLINE( 144)		out->x = fx;
HXDLIN( 144)		out->y = fy;
HXDLIN( 144)		return out;
            	}


HX_DEFINE_DYNAMIC_FUNC2(QuadPathTween_obj,getPointAt,return )

void QuadPathTween_obj::applyValues(){
            	HX_STACKFRAME(&_hx_pos_f0e3caf2f21b2586_147_applyValues)
HXLINE( 148)		bool _hx_tmp;
HXDLIN( 148)		bool _hx_tmp1;
HXDLIN( 148)		if (this->_running) {
HXLINE( 148)			_hx_tmp1 = ::hx::IsNull( this->_object );
            		}
            		else {
HXLINE( 148)			_hx_tmp1 = true;
            		}
HXDLIN( 148)		if (!(_hx_tmp1)) {
HXLINE( 148)			_hx_tmp = this->_object->destroyed;
            		}
            		else {
HXLINE( 148)			_hx_tmp = true;
            		}
HXDLIN( 148)		if (_hx_tmp) {
HXLINE( 148)			return;
            		}
HXLINE( 150)		this->getPointAt(this->scale,this->point);
HXLINE( 151)		this->x = this->point->x;
HXLINE( 152)		this->y = this->point->y;
HXLINE( 153)		this->_object->set_x(this->point->x);
HXLINE( 154)		this->_object->set_y(this->point->y);
            	}


bool QuadPathTween_obj::isTweenOf( ::Dynamic object,::String field){
            	HX_STACKFRAME(&_hx_pos_f0e3caf2f21b2586_157_isTweenOf)
HXLINE( 158)		bool _hx_tmp;
HXDLIN( 158)		if (::hx::IsNotNull( object )) {
HXLINE( 158)			_hx_tmp = ::hx::IsInstanceNotEq( this->_object,object );
            		}
            		else {
HXLINE( 158)			_hx_tmp = true;
            		}
HXDLIN( 158)		if (_hx_tmp) {
HXLINE( 158)			return false;
            		}
HXLINE( 159)		bool _hx_tmp1;
HXDLIN( 159)		bool _hx_tmp2;
HXDLIN( 159)		if (::hx::IsNotNull( field )) {
HXLINE( 159)			_hx_tmp2 = (field.length == 0);
            		}
            		else {
HXLINE( 159)			_hx_tmp2 = true;
            		}
HXDLIN( 159)		if (!(_hx_tmp2)) {
HXLINE( 159)			_hx_tmp1 = (field == HX_("x",78,00,00,00));
            		}
            		else {
HXLINE( 159)			_hx_tmp1 = true;
            		}
HXDLIN( 159)		if (!(_hx_tmp1)) {
HXLINE( 159)			return (field == HX_("y",79,00,00,00));
            		}
            		else {
HXLINE( 159)			return true;
            		}
HXDLIN( 159)		return false;
            	}


void QuadPathTween_obj::clearTargetState(){
            	HX_STACKFRAME(&_hx_pos_f0e3caf2f21b2586_162_clearTargetState)
HXLINE( 163)		this->_object = null();
HXLINE( 164)		this->points->resize(0);
HXLINE( 165)		this->releaseNodes();
HXLINE( 166)		{
HXLINE( 166)			 ::gge::framework::flixel::math::FlxPoint _this = this->point;
HXDLIN( 166)			_this->x = ( (Float)(0) );
HXDLIN( 166)			_this->y = ( (Float)(0) );
            		}
HXLINE( 167)		this->x = ( (Float)(0) );
HXLINE( 168)		this->y = ( (Float)(0) );
            	}



::hx::ObjectPtr< QuadPathTween_obj > QuadPathTween_obj::__new( ::Dynamic options, ::gge::framework::flixel::tween::FlxTweenManager manager) {
	::hx::ObjectPtr< QuadPathTween_obj > __this = new QuadPathTween_obj();
	__this->__construct(options,manager);
	return __this;
}

::hx::ObjectPtr< QuadPathTween_obj > QuadPathTween_obj::__alloc(::hx::Ctx *_hx_ctx, ::Dynamic options, ::gge::framework::flixel::tween::FlxTweenManager manager) {
	QuadPathTween_obj *__this = (QuadPathTween_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(QuadPathTween_obj), true, "gge.framework.flixel.tween.QuadPathTween"));
	*(void **)__this = QuadPathTween_obj::_hx_vtable;
	__this->__construct(options,manager);
	return __this;
}

QuadPathTween_obj::QuadPathTween_obj()
{
}

void QuadPathTween_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(QuadPathTween);
	HX_MARK_MEMBER_NAME(points,"points");
	HX_MARK_MEMBER_NAME(point,"point");
	HX_MARK_MEMBER_NAME(x,"x");
	HX_MARK_MEMBER_NAME(y,"y");
	HX_MARK_MEMBER_NAME(_object,"_object");
	HX_MARK_MEMBER_NAME(_nodes,"_nodes");
	HX_MARK_MEMBER_NAME(_cumulative,"_cumulative");
	HX_MARK_MEMBER_NAME(_totalLength,"_totalLength");
	 ::gge::framework::flixel::tween::FlxTween_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void QuadPathTween_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(points,"points");
	HX_VISIT_MEMBER_NAME(point,"point");
	HX_VISIT_MEMBER_NAME(x,"x");
	HX_VISIT_MEMBER_NAME(y,"y");
	HX_VISIT_MEMBER_NAME(_object,"_object");
	HX_VISIT_MEMBER_NAME(_nodes,"_nodes");
	HX_VISIT_MEMBER_NAME(_cumulative,"_cumulative");
	HX_VISIT_MEMBER_NAME(_totalLength,"_totalLength");
	 ::gge::framework::flixel::tween::FlxTween_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val QuadPathTween_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 1:
		if (HX_FIELD_EQ(inName,"x") ) { return ::hx::Val( x ); }
		if (HX_FIELD_EQ(inName,"y") ) { return ::hx::Val( y ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"point") ) { return ::hx::Val( point ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"points") ) { return ::hx::Val( points ); }
		if (HX_FIELD_EQ(inName,"_nodes") ) { return ::hx::Val( _nodes ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"_object") ) { return ::hx::Val( _object ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"isTweenOf") ) { return ::hx::Val( isTweenOf_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"getPointAt") ) { return ::hx::Val( getPointAt_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"_cumulative") ) { return ::hx::Val( _cumulative ); }
		if (HX_FIELD_EQ(inName,"applyValues") ) { return ::hx::Val( applyValues_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"_totalLength") ) { return ::hx::Val( _totalLength ); }
		if (HX_FIELD_EQ(inName,"releaseNodes") ) { return ::hx::Val( releaseNodes_dyn() ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"clearTargetState") ) { return ::hx::Val( clearTargetState_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val QuadPathTween_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 1:
		if (HX_FIELD_EQ(inName,"x") ) { x=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"y") ) { y=inValue.Cast< Float >(); return inValue; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"point") ) { point=inValue.Cast<  ::gge::framework::flixel::math::FlxPoint >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"points") ) { points=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_nodes") ) { _nodes=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"_object") ) { _object=inValue.Cast<  ::gge::framework::flixel::FlxObject >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"_cumulative") ) { _cumulative=inValue.Cast< ::Array< Float > >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"_totalLength") ) { _totalLength=inValue.Cast< Float >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void QuadPathTween_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("points",23,12,2e,f7));
	outFields->push(HX_("point",50,b4,8f,c6));
	outFields->push(HX_("x",78,00,00,00));
	outFields->push(HX_("y",79,00,00,00));
	outFields->push(HX_("_object",5e,90,b6,83));
	outFields->push(HX_("_nodes",72,ff,a5,9b));
	outFields->push(HX_("_cumulative",12,14,db,48));
	outFields->push(HX_("_totalLength",cb,35,47,cb));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo QuadPathTween_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(QuadPathTween_obj,points),HX_("points",23,12,2e,f7)},
	{::hx::fsObject /*  ::gge::framework::flixel::math::FlxPoint */ ,(int)offsetof(QuadPathTween_obj,point),HX_("point",50,b4,8f,c6)},
	{::hx::fsFloat,(int)offsetof(QuadPathTween_obj,x),HX_("x",78,00,00,00)},
	{::hx::fsFloat,(int)offsetof(QuadPathTween_obj,y),HX_("y",79,00,00,00)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxObject */ ,(int)offsetof(QuadPathTween_obj,_object),HX_("_object",5e,90,b6,83)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(QuadPathTween_obj,_nodes),HX_("_nodes",72,ff,a5,9b)},
	{::hx::fsObject /* ::Array< Float > */ ,(int)offsetof(QuadPathTween_obj,_cumulative),HX_("_cumulative",12,14,db,48)},
	{::hx::fsFloat,(int)offsetof(QuadPathTween_obj,_totalLength),HX_("_totalLength",cb,35,47,cb)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *QuadPathTween_obj_sStaticStorageInfo = 0;
#endif

static ::String QuadPathTween_obj_sMemberFields[] = {
	HX_("points",23,12,2e,f7),
	HX_("point",50,b4,8f,c6),
	HX_("x",78,00,00,00),
	HX_("y",79,00,00,00),
	HX_("_object",5e,90,b6,83),
	HX_("_nodes",72,ff,a5,9b),
	HX_("_cumulative",12,14,db,48),
	HX_("_totalLength",cb,35,47,cb),
	HX_("releaseNodes",ea,50,e1,66),
	HX_("getPointAt",6d,27,83,a0),
	HX_("applyValues",f0,c3,b1,8b),
	HX_("isTweenOf",98,1d,bf,da),
	HX_("clearTargetState",73,74,ed,5d),
	::String(null()) };

::hx::Class QuadPathTween_obj::__mClass;

void QuadPathTween_obj::__register()
{
	QuadPathTween_obj _hx_dummy;
	QuadPathTween_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.tween.QuadPathTween",03,f9,36,56);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(QuadPathTween_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< QuadPathTween_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = QuadPathTween_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = QuadPathTween_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace tween
