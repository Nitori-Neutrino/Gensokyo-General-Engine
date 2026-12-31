// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_framework_flixel_math_FlxPoint
#include <gge/framework/flixel/math/FlxPoint.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_util_FlxPool
#include <gge/framework/flixel/util/FlxPool.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_125dc3be0f373d35_20_new,"gge.framework.flixel.math.FlxPoint","new",0xe0b996dd,"gge.framework.flixel.math.FlxPoint.new","gge/framework/flixel/math/FlxPoint.hx",20,0xdefbafd1)
HX_LOCAL_STACK_FRAME(_hx_pos_125dc3be0f373d35_238_put,"gge.framework.flixel.math.FlxPoint","put",0xe0bb294c,"gge.framework.flixel.math.FlxPoint.put","gge/framework/flixel/math/FlxPoint.hx",238,0xdefbafd1)
HX_LOCAL_STACK_FRAME(_hx_pos_125dc3be0f373d35_228_weak,"gge.framework.flixel.math.FlxPoint","weak",0xc79d435b,"gge.framework.flixel.math.FlxPoint.weak","gge/framework/flixel/math/FlxPoint.hx",228,0xdefbafd1)
HX_LOCAL_STACK_FRAME(_hx_pos_125dc3be0f373d35_210_boot,"gge.framework.flixel.math.FlxPoint","boot",0xb9c36b15,"gge.framework.flixel.math.FlxPoint.boot","gge/framework/flixel/math/FlxPoint.hx",210,0xdefbafd1)
HX_LOCAL_STACK_FRAME(_hx_pos_125dc3be0f373d35_216_boot,"gge.framework.flixel.math.FlxPoint","boot",0xb9c36b15,"gge.framework.flixel.math.FlxPoint.boot","gge/framework/flixel/math/FlxPoint.hx",216,0xdefbafd1)
namespace gge{
namespace framework{
namespace flixel{
namespace math{

void FlxPoint_obj::__construct(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y){
            		Float x = __o_x.Default(0);
            		Float y = __o_y.Default(0);
            	HX_STACKFRAME(&_hx_pos_125dc3be0f373d35_20_new)
HXLINE(  21)		this->x = x;
HXLINE(  22)		this->y = y;
            	}

Dynamic FlxPoint_obj::__CreateEmpty() { return new FlxPoint_obj; }

void *FlxPoint_obj::_hx_vtable = 0;

Dynamic FlxPoint_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxPoint_obj > _hx_result = new FlxPoint_obj();
	_hx_result->__construct(inArgs[0],inArgs[1]);
	return _hx_result;
}

bool FlxPoint_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x2499d65b;
}

void FlxPoint_obj::put(){
            	HX_STACKFRAME(&_hx_pos_125dc3be0f373d35_238_put)
HXDLIN( 238)		::gge::framework::flixel::math::FlxPoint_obj::pool->put(::hx::ObjectPtr<OBJ_>(this));
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxPoint_obj,put,(void))

int FlxPoint_obj::DEFAULT_POOL_SIZE;

 ::gge::framework::flixel::util::FlxPool FlxPoint_obj::pool;

 ::gge::framework::flixel::math::FlxPoint FlxPoint_obj::weak(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y){
            		Float x = __o_x.Default(0);
            		Float y = __o_y.Default(0);
            	HX_GC_STACKFRAME(&_hx_pos_125dc3be0f373d35_228_weak)
HXDLIN( 228)		return  ::gge::framework::flixel::math::FlxPoint_obj::__alloc( HX_CTX ,x,y);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(FlxPoint_obj,weak,return )


::hx::ObjectPtr< FlxPoint_obj > FlxPoint_obj::__new(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y) {
	::hx::ObjectPtr< FlxPoint_obj > __this = new FlxPoint_obj();
	__this->__construct(__o_x,__o_y);
	return __this;
}

::hx::ObjectPtr< FlxPoint_obj > FlxPoint_obj::__alloc(::hx::Ctx *_hx_ctx,::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y) {
	FlxPoint_obj *__this = (FlxPoint_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxPoint_obj), false, "gge.framework.flixel.math.FlxPoint"));
	*(void **)__this = FlxPoint_obj::_hx_vtable;
	__this->__construct(__o_x,__o_y);
	return __this;
}

FlxPoint_obj::FlxPoint_obj()
{
}

::hx::Val FlxPoint_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 1:
		if (HX_FIELD_EQ(inName,"x") ) { return ::hx::Val( x ); }
		if (HX_FIELD_EQ(inName,"y") ) { return ::hx::Val( y ); }
		break;
	case 3:
		if (HX_FIELD_EQ(inName,"put") ) { return ::hx::Val( put_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

bool FlxPoint_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"pool") ) { outValue = ( pool ); return true; }
		if (HX_FIELD_EQ(inName,"weak") ) { outValue = weak_dyn(); return true; }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"DEFAULT_POOL_SIZE") ) { outValue = ( DEFAULT_POOL_SIZE ); return true; }
	}
	return false;
}

::hx::Val FlxPoint_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 1:
		if (HX_FIELD_EQ(inName,"x") ) { x=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"y") ) { y=inValue.Cast< Float >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

bool FlxPoint_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"pool") ) { pool=ioValue.Cast<  ::gge::framework::flixel::util::FlxPool >(); return true; }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"DEFAULT_POOL_SIZE") ) { DEFAULT_POOL_SIZE=ioValue.Cast< int >(); return true; }
	}
	return false;
}

void FlxPoint_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("x",78,00,00,00));
	outFields->push(HX_("y",79,00,00,00));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxPoint_obj_sMemberStorageInfo[] = {
	{::hx::fsFloat,(int)offsetof(FlxPoint_obj,x),HX_("x",78,00,00,00)},
	{::hx::fsFloat,(int)offsetof(FlxPoint_obj,y),HX_("y",79,00,00,00)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo FlxPoint_obj_sStaticStorageInfo[] = {
	{::hx::fsInt,(void *) &FlxPoint_obj::DEFAULT_POOL_SIZE,HX_("DEFAULT_POOL_SIZE",e6,39,51,aa)},
	{::hx::fsObject /*  ::gge::framework::flixel::util::FlxPool */ ,(void *) &FlxPoint_obj::pool,HX_("pool",dc,80,5c,4a)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static ::String FlxPoint_obj_sMemberFields[] = {
	HX_("x",78,00,00,00),
	HX_("y",79,00,00,00),
	HX_("put",cf,62,55,00),
	::String(null()) };

static void FlxPoint_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(FlxPoint_obj::DEFAULT_POOL_SIZE,"DEFAULT_POOL_SIZE");
	HX_MARK_MEMBER_NAME(FlxPoint_obj::pool,"pool");
};

#ifdef HXCPP_VISIT_ALLOCS
static void FlxPoint_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(FlxPoint_obj::DEFAULT_POOL_SIZE,"DEFAULT_POOL_SIZE");
	HX_VISIT_MEMBER_NAME(FlxPoint_obj::pool,"pool");
};

#endif

::hx::Class FlxPoint_obj::__mClass;

static ::String FlxPoint_obj_sStaticFields[] = {
	HX_("DEFAULT_POOL_SIZE",e6,39,51,aa),
	HX_("pool",dc,80,5c,4a),
	HX_("weak",78,5c,f5,4e),
	::String(null())
};

void FlxPoint_obj::__register()
{
	FlxPoint_obj _hx_dummy;
	FlxPoint_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.math.FlxPoint",6b,e4,5b,00);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FlxPoint_obj::__GetStatic;
	__mClass->mSetStaticField = &FlxPoint_obj::__SetStatic;
	__mClass->mMarkFunc = FlxPoint_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FlxPoint_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxPoint_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxPoint_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = FlxPoint_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxPoint_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxPoint_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void FlxPoint_obj::__boot()
{
{
            	HX_STACKFRAME(&_hx_pos_125dc3be0f373d35_210_boot)
HXDLIN( 210)		DEFAULT_POOL_SIZE = 256;
            	}
{
            		HX_BEGIN_LOCAL_FUNC_S0(::hx::LocalFunc,_hx_Closure_0) HXARGC(0)
            		 ::gge::framework::flixel::math::FlxPoint _hx_run(){
            			HX_GC_STACKFRAME(&_hx_pos_125dc3be0f373d35_216_boot)
HXDLIN( 216)			return  ::gge::framework::flixel::math::FlxPoint_obj::__alloc( HX_CTX ,null(),null());
            		}
            		HX_END_LOCAL_FUNC0(return)

            	HX_GC_STACKFRAME(&_hx_pos_125dc3be0f373d35_216_boot)
HXDLIN( 216)		pool =  ::gge::framework::flixel::util::FlxPool_obj::__alloc( HX_CTX , ::Dynamic(new _hx_Closure_0()),::gge::framework::flixel::math::FlxPoint_obj::DEFAULT_POOL_SIZE);
            	}
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace math
