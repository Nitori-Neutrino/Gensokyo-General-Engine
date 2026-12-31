// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_framework_flixel_animation_FlxFrame
#include <gge/framework/flixel/animation/FlxFrame.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_math_FlxPoint
#include <gge/framework/flixel/math/FlxPoint.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_util_FlxPool
#include <gge/framework/flixel/util/FlxPool.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_75e1cab3cbb85feb_17_new,"gge.framework.flixel.animation.FlxFrame","new",0xd2550150,"gge.framework.flixel.animation.FlxFrame.new","gge/framework/flixel/animation/FlxFrame.hx",17,0x7bfdba60)
HX_LOCAL_STACK_FRAME(_hx_pos_75e1cab3cbb85feb_156_reset,"gge.framework.flixel.animation.FlxFrame","reset",0x202b96bf,"gge.framework.flixel.animation.FlxFrame.reset","gge/framework/flixel/animation/FlxFrame.hx",156,0x7bfdba60)
HX_LOCAL_STACK_FRAME(_hx_pos_75e1cab3cbb85feb_129_acquire,"gge.framework.flixel.animation.FlxFrame","acquire",0x8768b4c6,"gge.framework.flixel.animation.FlxFrame.acquire","gge/framework/flixel/animation/FlxFrame.hx",129,0x7bfdba60)
HX_LOCAL_STACK_FRAME(_hx_pos_75e1cab3cbb85feb_142_release,"gge.framework.flixel.animation.FlxFrame","release",0x2b71eeb7,"gge.framework.flixel.animation.FlxFrame.release","gge/framework/flixel/animation/FlxFrame.hx",142,0x7bfdba60)
HX_LOCAL_STACK_FRAME(_hx_pos_75e1cab3cbb85feb_21_boot,"gge.framework.flixel.animation.FlxFrame","boot",0x30252542,"gge.framework.flixel.animation.FlxFrame.boot","gge/framework/flixel/animation/FlxFrame.hx",21,0x7bfdba60)
namespace gge{
namespace framework{
namespace flixel{
namespace animation{

void FlxFrame_obj::__construct(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y,::hx::Null< Float >  __o_width,::hx::Null< Float >  __o_height){
            		Float x = __o_x.Default(0);
            		Float y = __o_y.Default(0);
            		Float width = __o_width.Default(0);
            		Float height = __o_height.Default(0);
            	HX_GC_STACKFRAME(&_hx_pos_75e1cab3cbb85feb_17_new)
HXLINE( 115)		this->_pooled = false;
HXLINE( 113)		this->shared = false;
HXLINE( 110)		this->duration = ((Float)0);
HXLINE( 107)		this->flipY = false;
HXLINE( 105)		this->flipX = false;
HXLINE( 102)		this->angle = ((Float)0);
HXLINE(  99)		this->index = 0;
HXLINE(  96)		this->sourceSize =  ::gge::framework::flixel::math::FlxPoint_obj::__alloc( HX_CTX ,null(),null());
HXLINE(  93)		this->offset =  ::gge::framework::flixel::math::FlxPoint_obj::__alloc( HX_CTX ,null(),null());
HXLINE(  90)		this->name = HX_("",00,00,00,00);
HXLINE( 118)		this->x = x;
HXLINE( 119)		this->y = y;
HXLINE( 120)		this->width = width;
HXLINE( 121)		this->height = height;
HXLINE( 122)		{
HXLINE( 122)			 ::gge::framework::flixel::math::FlxPoint _this = this->sourceSize;
HXDLIN( 122)			_this->x = width;
HXDLIN( 122)			_this->y = height;
            		}
            	}

Dynamic FlxFrame_obj::__CreateEmpty() { return new FlxFrame_obj; }

void *FlxFrame_obj::_hx_vtable = 0;

Dynamic FlxFrame_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxFrame_obj > _hx_result = new FlxFrame_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2],inArgs[3]);
	return _hx_result;
}

bool FlxFrame_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x378b77ea;
}

 ::gge::framework::flixel::animation::FlxFrame FlxFrame_obj::reset(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y,::hx::Null< Float >  __o_width,::hx::Null< Float >  __o_height){
            		Float x = __o_x.Default(0);
            		Float y = __o_y.Default(0);
            		Float width = __o_width.Default(0);
            		Float height = __o_height.Default(0);
            	HX_STACKFRAME(&_hx_pos_75e1cab3cbb85feb_156_reset)
HXLINE( 157)		this->x = x;
HXLINE( 158)		this->y = y;
HXLINE( 159)		this->width = width;
HXLINE( 160)		this->height = height;
HXLINE( 161)		this->name = HX_("",00,00,00,00);
HXLINE( 162)		{
HXLINE( 162)			 ::gge::framework::flixel::math::FlxPoint _this = this->offset;
HXDLIN( 162)			_this->x = ( (Float)(0) );
HXDLIN( 162)			_this->y = ( (Float)(0) );
            		}
HXLINE( 163)		{
HXLINE( 163)			 ::gge::framework::flixel::math::FlxPoint _this1 = this->sourceSize;
HXDLIN( 163)			_this1->x = width;
HXDLIN( 163)			_this1->y = height;
            		}
HXLINE( 164)		this->index = 0;
HXLINE( 165)		this->angle = ( (Float)(0) );
HXLINE( 166)		this->flipX = false;
HXLINE( 167)		this->flipY = false;
HXLINE( 168)		this->duration = ( (Float)(0) );
HXLINE( 169)		this->shared = false;
HXLINE( 170)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC4(FlxFrame_obj,reset,return )

 ::gge::framework::flixel::util::FlxPool FlxFrame_obj::framePool;

 ::gge::framework::flixel::animation::FlxFrame FlxFrame_obj::acquire(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y,::hx::Null< Float >  __o_width,::hx::Null< Float >  __o_height){
            		Float x = __o_x.Default(0);
            		Float y = __o_y.Default(0);
            		Float width = __o_width.Default(0);
            		Float height = __o_height.Default(0);
            	HX_GC_STACKFRAME(&_hx_pos_75e1cab3cbb85feb_129_acquire)
HXLINE( 130)		 ::gge::framework::flixel::animation::FlxFrame frame = ::gge::framework::flixel::animation::FlxFrame_obj::framePool->get().StaticCast<  ::gge::framework::flixel::animation::FlxFrame >();
HXLINE( 131)		if (::hx::IsNull( frame )) {
HXLINE( 131)			return  ::gge::framework::flixel::animation::FlxFrame_obj::__alloc( HX_CTX ,x,y,width,height);
            		}
HXLINE( 132)		frame->_pooled = false;
HXLINE( 133)		frame->reset(x,y,width,height);
HXLINE( 134)		return frame;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC4(FlxFrame_obj,acquire,return )

bool FlxFrame_obj::release( ::gge::framework::flixel::animation::FlxFrame frame){
            	HX_STACKFRAME(&_hx_pos_75e1cab3cbb85feb_142_release)
HXLINE( 143)		if (::hx::IsNull( frame )) {
HXLINE( 143)			return false;
            		}
HXLINE( 144)		if (frame->_pooled) {
HXLINE( 146)			return ::gge::framework::flixel::animation::FlxFrame_obj::framePool->put(frame);
            		}
HXLINE( 148)		frame->reset(0,0,0,0);
HXLINE( 149)		frame->_pooled = true;
HXLINE( 150)		bool accepted = ::gge::framework::flixel::animation::FlxFrame_obj::framePool->put(frame);
HXLINE( 151)		if (!(accepted)) {
HXLINE( 151)			frame->_pooled = false;
            		}
HXLINE( 152)		return accepted;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxFrame_obj,release,return )


::hx::ObjectPtr< FlxFrame_obj > FlxFrame_obj::__new(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y,::hx::Null< Float >  __o_width,::hx::Null< Float >  __o_height) {
	::hx::ObjectPtr< FlxFrame_obj > __this = new FlxFrame_obj();
	__this->__construct(__o_x,__o_y,__o_width,__o_height);
	return __this;
}

::hx::ObjectPtr< FlxFrame_obj > FlxFrame_obj::__alloc(::hx::Ctx *_hx_ctx,::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y,::hx::Null< Float >  __o_width,::hx::Null< Float >  __o_height) {
	FlxFrame_obj *__this = (FlxFrame_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxFrame_obj), true, "gge.framework.flixel.animation.FlxFrame"));
	*(void **)__this = FlxFrame_obj::_hx_vtable;
	__this->__construct(__o_x,__o_y,__o_width,__o_height);
	return __this;
}

FlxFrame_obj::FlxFrame_obj()
{
}

void FlxFrame_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxFrame);
	HX_MARK_MEMBER_NAME(x,"x");
	HX_MARK_MEMBER_NAME(y,"y");
	HX_MARK_MEMBER_NAME(width,"width");
	HX_MARK_MEMBER_NAME(height,"height");
	HX_MARK_MEMBER_NAME(name,"name");
	HX_MARK_MEMBER_NAME(offset,"offset");
	HX_MARK_MEMBER_NAME(sourceSize,"sourceSize");
	HX_MARK_MEMBER_NAME(index,"index");
	HX_MARK_MEMBER_NAME(angle,"angle");
	HX_MARK_MEMBER_NAME(flipX,"flipX");
	HX_MARK_MEMBER_NAME(flipY,"flipY");
	HX_MARK_MEMBER_NAME(duration,"duration");
	HX_MARK_MEMBER_NAME(shared,"shared");
	HX_MARK_MEMBER_NAME(_pooled,"_pooled");
	HX_MARK_END_CLASS();
}

void FlxFrame_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(x,"x");
	HX_VISIT_MEMBER_NAME(y,"y");
	HX_VISIT_MEMBER_NAME(width,"width");
	HX_VISIT_MEMBER_NAME(height,"height");
	HX_VISIT_MEMBER_NAME(name,"name");
	HX_VISIT_MEMBER_NAME(offset,"offset");
	HX_VISIT_MEMBER_NAME(sourceSize,"sourceSize");
	HX_VISIT_MEMBER_NAME(index,"index");
	HX_VISIT_MEMBER_NAME(angle,"angle");
	HX_VISIT_MEMBER_NAME(flipX,"flipX");
	HX_VISIT_MEMBER_NAME(flipY,"flipY");
	HX_VISIT_MEMBER_NAME(duration,"duration");
	HX_VISIT_MEMBER_NAME(shared,"shared");
	HX_VISIT_MEMBER_NAME(_pooled,"_pooled");
}

::hx::Val FlxFrame_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 1:
		if (HX_FIELD_EQ(inName,"x") ) { return ::hx::Val( x ); }
		if (HX_FIELD_EQ(inName,"y") ) { return ::hx::Val( y ); }
		break;
	case 4:
		if (HX_FIELD_EQ(inName,"name") ) { return ::hx::Val( name ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"width") ) { return ::hx::Val( width ); }
		if (HX_FIELD_EQ(inName,"index") ) { return ::hx::Val( index ); }
		if (HX_FIELD_EQ(inName,"angle") ) { return ::hx::Val( angle ); }
		if (HX_FIELD_EQ(inName,"flipX") ) { return ::hx::Val( flipX ); }
		if (HX_FIELD_EQ(inName,"flipY") ) { return ::hx::Val( flipY ); }
		if (HX_FIELD_EQ(inName,"reset") ) { return ::hx::Val( reset_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"height") ) { return ::hx::Val( height ); }
		if (HX_FIELD_EQ(inName,"offset") ) { return ::hx::Val( offset ); }
		if (HX_FIELD_EQ(inName,"shared") ) { return ::hx::Val( shared ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"_pooled") ) { return ::hx::Val( _pooled ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"duration") ) { return ::hx::Val( duration ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"sourceSize") ) { return ::hx::Val( sourceSize ); }
	}
	return super::__Field(inName,inCallProp);
}

bool FlxFrame_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 7:
		if (HX_FIELD_EQ(inName,"acquire") ) { outValue = acquire_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"release") ) { outValue = release_dyn(); return true; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"framePool") ) { outValue = ( framePool ); return true; }
	}
	return false;
}

::hx::Val FlxFrame_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 1:
		if (HX_FIELD_EQ(inName,"x") ) { x=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"y") ) { y=inValue.Cast< Float >(); return inValue; }
		break;
	case 4:
		if (HX_FIELD_EQ(inName,"name") ) { name=inValue.Cast< ::String >(); return inValue; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"width") ) { width=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"index") ) { index=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"angle") ) { angle=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"flipX") ) { flipX=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"flipY") ) { flipY=inValue.Cast< bool >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"height") ) { height=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"offset") ) { offset=inValue.Cast<  ::gge::framework::flixel::math::FlxPoint >(); return inValue; }
		if (HX_FIELD_EQ(inName,"shared") ) { shared=inValue.Cast< bool >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"_pooled") ) { _pooled=inValue.Cast< bool >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"duration") ) { duration=inValue.Cast< Float >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"sourceSize") ) { sourceSize=inValue.Cast<  ::gge::framework::flixel::math::FlxPoint >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

bool FlxFrame_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 9:
		if (HX_FIELD_EQ(inName,"framePool") ) { framePool=ioValue.Cast<  ::gge::framework::flixel::util::FlxPool >(); return true; }
	}
	return false;
}

void FlxFrame_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("x",78,00,00,00));
	outFields->push(HX_("y",79,00,00,00));
	outFields->push(HX_("width",06,b6,62,ca));
	outFields->push(HX_("height",e7,07,4c,02));
	outFields->push(HX_("name",4b,72,ff,48));
	outFields->push(HX_("offset",93,97,3f,60));
	outFields->push(HX_("sourceSize",3c,87,b7,74));
	outFields->push(HX_("index",12,9b,14,be));
	outFields->push(HX_("angle",d3,43,e2,22));
	outFields->push(HX_("flipX",0b,45,92,02));
	outFields->push(HX_("flipY",0c,45,92,02));
	outFields->push(HX_("duration",54,0f,8e,14));
	outFields->push(HX_("shared",a5,5e,2b,1d));
	outFields->push(HX_("_pooled",da,d9,9a,69));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxFrame_obj_sMemberStorageInfo[] = {
	{::hx::fsFloat,(int)offsetof(FlxFrame_obj,x),HX_("x",78,00,00,00)},
	{::hx::fsFloat,(int)offsetof(FlxFrame_obj,y),HX_("y",79,00,00,00)},
	{::hx::fsFloat,(int)offsetof(FlxFrame_obj,width),HX_("width",06,b6,62,ca)},
	{::hx::fsFloat,(int)offsetof(FlxFrame_obj,height),HX_("height",e7,07,4c,02)},
	{::hx::fsString,(int)offsetof(FlxFrame_obj,name),HX_("name",4b,72,ff,48)},
	{::hx::fsObject /*  ::gge::framework::flixel::math::FlxPoint */ ,(int)offsetof(FlxFrame_obj,offset),HX_("offset",93,97,3f,60)},
	{::hx::fsObject /*  ::gge::framework::flixel::math::FlxPoint */ ,(int)offsetof(FlxFrame_obj,sourceSize),HX_("sourceSize",3c,87,b7,74)},
	{::hx::fsInt,(int)offsetof(FlxFrame_obj,index),HX_("index",12,9b,14,be)},
	{::hx::fsFloat,(int)offsetof(FlxFrame_obj,angle),HX_("angle",d3,43,e2,22)},
	{::hx::fsBool,(int)offsetof(FlxFrame_obj,flipX),HX_("flipX",0b,45,92,02)},
	{::hx::fsBool,(int)offsetof(FlxFrame_obj,flipY),HX_("flipY",0c,45,92,02)},
	{::hx::fsFloat,(int)offsetof(FlxFrame_obj,duration),HX_("duration",54,0f,8e,14)},
	{::hx::fsBool,(int)offsetof(FlxFrame_obj,shared),HX_("shared",a5,5e,2b,1d)},
	{::hx::fsBool,(int)offsetof(FlxFrame_obj,_pooled),HX_("_pooled",da,d9,9a,69)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo FlxFrame_obj_sStaticStorageInfo[] = {
	{::hx::fsObject /*  ::gge::framework::flixel::util::FlxPool */ ,(void *) &FlxFrame_obj::framePool,HX_("framePool",a9,3f,dd,37)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static ::String FlxFrame_obj_sMemberFields[] = {
	HX_("x",78,00,00,00),
	HX_("y",79,00,00,00),
	HX_("width",06,b6,62,ca),
	HX_("height",e7,07,4c,02),
	HX_("name",4b,72,ff,48),
	HX_("offset",93,97,3f,60),
	HX_("sourceSize",3c,87,b7,74),
	HX_("index",12,9b,14,be),
	HX_("angle",d3,43,e2,22),
	HX_("flipX",0b,45,92,02),
	HX_("flipY",0c,45,92,02),
	HX_("duration",54,0f,8e,14),
	HX_("shared",a5,5e,2b,1d),
	HX_("_pooled",da,d9,9a,69),
	HX_("reset",cf,49,c8,e6),
	::String(null()) };

static void FlxFrame_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(FlxFrame_obj::framePool,"framePool");
};

#ifdef HXCPP_VISIT_ALLOCS
static void FlxFrame_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(FlxFrame_obj::framePool,"framePool");
};

#endif

::hx::Class FlxFrame_obj::__mClass;

static ::String FlxFrame_obj_sStaticFields[] = {
	HX_("framePool",a9,3f,dd,37),
	HX_("acquire",d6,4b,e4,b4),
	HX_("release",c7,85,ed,58),
	::String(null())
};

void FlxFrame_obj::__register()
{
	FlxFrame_obj _hx_dummy;
	FlxFrame_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.animation.FlxFrame",5e,59,4e,2b);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FlxFrame_obj::__GetStatic;
	__mClass->mSetStaticField = &FlxFrame_obj::__SetStatic;
	__mClass->mMarkFunc = FlxFrame_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FlxFrame_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxFrame_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxFrame_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = FlxFrame_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxFrame_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxFrame_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void FlxFrame_obj::__boot()
{
{
            		HX_BEGIN_LOCAL_FUNC_S0(::hx::LocalFunc,_hx_Closure_0) HXARGC(0)
            		 ::gge::framework::flixel::animation::FlxFrame _hx_run(){
            			HX_GC_STACKFRAME(&_hx_pos_75e1cab3cbb85feb_21_boot)
HXDLIN(  21)			return  ::gge::framework::flixel::animation::FlxFrame_obj::__alloc( HX_CTX ,null(),null(),null(),null());
            		}
            		HX_END_LOCAL_FUNC0(return)

            	HX_GC_STACKFRAME(&_hx_pos_75e1cab3cbb85feb_21_boot)
HXDLIN(  21)		framePool =  ::gge::framework::flixel::util::FlxPool_obj::__alloc( HX_CTX , ::Dynamic(new _hx_Closure_0()),512);
            	}
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace animation
