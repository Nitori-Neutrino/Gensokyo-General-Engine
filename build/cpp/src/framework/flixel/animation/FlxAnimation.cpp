// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_framework_flixel_animation_FlxAnimation
#include <framework/flixel/animation/FlxAnimation.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_75c3a4ebef772c0a_9_new,"framework.flixel.animation.FlxAnimation","new",0xd63197d0,"framework.flixel.animation.FlxAnimation.new","framework/flixel/animation/FlxAnimation.hx",9,0xeb82849f)
HX_LOCAL_STACK_FRAME(_hx_pos_75c3a4ebef772c0a_49_reset,"framework.flixel.animation.FlxAnimation","reset",0x453acd3f,"framework.flixel.animation.FlxAnimation.reset","framework/flixel/animation/FlxAnimation.hx",49,0xeb82849f)
namespace framework{
namespace flixel{
namespace animation{

void FlxAnimation_obj::__construct(::String name,::Array< int > frames,::hx::Null< Float >  __o_frameRate,::hx::Null< bool >  __o_looped){
            		Float frameRate = __o_frameRate.Default(30);
            		bool looped = __o_looped.Default(true);
            	HX_STACKFRAME(&_hx_pos_75c3a4ebef772c0a_9_new)
HXLINE(  33)		this->finished = false;
HXLINE(  30)		this->frameTimer = ((Float)0);
HXLINE(  27)		this->curFrame = 0;
HXLINE(  24)		this->paused = false;
HXLINE(  22)		this->reversed = false;
HXLINE(  36)		this->name = name;
HXLINE(  37)		::Array< int > _hx_tmp;
HXDLIN(  37)		if (::hx::IsNotNull( frames )) {
HXLINE(  37)			_hx_tmp = frames;
            		}
            		else {
HXLINE(  37)			_hx_tmp = ::Array_obj< int >::__new(0);
            		}
HXDLIN(  37)		this->frames = _hx_tmp;
HXLINE(  38)		this->frameRate = frameRate;
HXLINE(  39)		this->looped = looped;
            	}

Dynamic FlxAnimation_obj::__CreateEmpty() { return new FlxAnimation_obj; }

void *FlxAnimation_obj::_hx_vtable = 0;

Dynamic FlxAnimation_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxAnimation_obj > _hx_result = new FlxAnimation_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2],inArgs[3]);
	return _hx_result;
}

bool FlxAnimation_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x08aba23c;
}

void FlxAnimation_obj::reset(::hx::Null< bool >  __o_reversed){
            		bool reversed = __o_reversed.Default(false);
            	HX_STACKFRAME(&_hx_pos_75c3a4ebef772c0a_49_reset)
HXLINE(  50)		this->reversed = reversed;
HXLINE(  51)		int _hx_tmp;
HXDLIN(  51)		bool _hx_tmp1;
HXDLIN(  51)		if (reversed) {
HXLINE(  51)			_hx_tmp1 = (this->frames->length > 0);
            		}
            		else {
HXLINE(  51)			_hx_tmp1 = false;
            		}
HXDLIN(  51)		if (_hx_tmp1) {
HXLINE(  51)			_hx_tmp = (this->frames->length - 1);
            		}
            		else {
HXLINE(  51)			_hx_tmp = 0;
            		}
HXDLIN(  51)		this->curFrame = _hx_tmp;
HXLINE(  52)		this->frameTimer = ( (Float)(0) );
HXLINE(  53)		this->finished = false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxAnimation_obj,reset,(void))


FlxAnimation_obj::FlxAnimation_obj()
{
}

void FlxAnimation_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxAnimation);
	HX_MARK_MEMBER_NAME(name,"name");
	HX_MARK_MEMBER_NAME(frames,"frames");
	HX_MARK_MEMBER_NAME(frameRate,"frameRate");
	HX_MARK_MEMBER_NAME(looped,"looped");
	HX_MARK_MEMBER_NAME(reversed,"reversed");
	HX_MARK_MEMBER_NAME(paused,"paused");
	HX_MARK_MEMBER_NAME(curFrame,"curFrame");
	HX_MARK_MEMBER_NAME(frameTimer,"frameTimer");
	HX_MARK_MEMBER_NAME(finished,"finished");
	HX_MARK_END_CLASS();
}

void FlxAnimation_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(name,"name");
	HX_VISIT_MEMBER_NAME(frames,"frames");
	HX_VISIT_MEMBER_NAME(frameRate,"frameRate");
	HX_VISIT_MEMBER_NAME(looped,"looped");
	HX_VISIT_MEMBER_NAME(reversed,"reversed");
	HX_VISIT_MEMBER_NAME(paused,"paused");
	HX_VISIT_MEMBER_NAME(curFrame,"curFrame");
	HX_VISIT_MEMBER_NAME(frameTimer,"frameTimer");
	HX_VISIT_MEMBER_NAME(finished,"finished");
}

::hx::Val FlxAnimation_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"name") ) { return ::hx::Val( name ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"reset") ) { return ::hx::Val( reset_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"frames") ) { return ::hx::Val( frames ); }
		if (HX_FIELD_EQ(inName,"looped") ) { return ::hx::Val( looped ); }
		if (HX_FIELD_EQ(inName,"paused") ) { return ::hx::Val( paused ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"reversed") ) { return ::hx::Val( reversed ); }
		if (HX_FIELD_EQ(inName,"curFrame") ) { return ::hx::Val( curFrame ); }
		if (HX_FIELD_EQ(inName,"finished") ) { return ::hx::Val( finished ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"frameRate") ) { return ::hx::Val( frameRate ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"frameTimer") ) { return ::hx::Val( frameTimer ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxAnimation_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"name") ) { name=inValue.Cast< ::String >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"frames") ) { frames=inValue.Cast< ::Array< int > >(); return inValue; }
		if (HX_FIELD_EQ(inName,"looped") ) { looped=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"paused") ) { paused=inValue.Cast< bool >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"reversed") ) { reversed=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"curFrame") ) { curFrame=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"finished") ) { finished=inValue.Cast< bool >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"frameRate") ) { frameRate=inValue.Cast< Float >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"frameTimer") ) { frameTimer=inValue.Cast< Float >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxAnimation_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("name",4b,72,ff,48));
	outFields->push(HX_("frames",a6,af,85,ac));
	outFields->push(HX_("frameRate",ad,11,25,39));
	outFields->push(HX_("looped",c3,5f,b9,61));
	outFields->push(HX_("reversed",02,c5,b5,81));
	outFields->push(HX_("paused",ae,40,84,ef));
	outFields->push(HX_("curFrame",8d,72,31,4e));
	outFields->push(HX_("frameTimer",58,f4,5b,f3));
	outFields->push(HX_("finished",72,93,0e,95));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxAnimation_obj_sMemberStorageInfo[] = {
	{::hx::fsString,(int)offsetof(FlxAnimation_obj,name),HX_("name",4b,72,ff,48)},
	{::hx::fsObject /* ::Array< int > */ ,(int)offsetof(FlxAnimation_obj,frames),HX_("frames",a6,af,85,ac)},
	{::hx::fsFloat,(int)offsetof(FlxAnimation_obj,frameRate),HX_("frameRate",ad,11,25,39)},
	{::hx::fsBool,(int)offsetof(FlxAnimation_obj,looped),HX_("looped",c3,5f,b9,61)},
	{::hx::fsBool,(int)offsetof(FlxAnimation_obj,reversed),HX_("reversed",02,c5,b5,81)},
	{::hx::fsBool,(int)offsetof(FlxAnimation_obj,paused),HX_("paused",ae,40,84,ef)},
	{::hx::fsInt,(int)offsetof(FlxAnimation_obj,curFrame),HX_("curFrame",8d,72,31,4e)},
	{::hx::fsFloat,(int)offsetof(FlxAnimation_obj,frameTimer),HX_("frameTimer",58,f4,5b,f3)},
	{::hx::fsBool,(int)offsetof(FlxAnimation_obj,finished),HX_("finished",72,93,0e,95)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxAnimation_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxAnimation_obj_sMemberFields[] = {
	HX_("name",4b,72,ff,48),
	HX_("frames",a6,af,85,ac),
	HX_("frameRate",ad,11,25,39),
	HX_("looped",c3,5f,b9,61),
	HX_("reversed",02,c5,b5,81),
	HX_("paused",ae,40,84,ef),
	HX_("curFrame",8d,72,31,4e),
	HX_("frameTimer",58,f4,5b,f3),
	HX_("finished",72,93,0e,95),
	HX_("reset",cf,49,c8,e6),
	::String(null()) };

::hx::Class FlxAnimation_obj::__mClass;

void FlxAnimation_obj::__register()
{
	FlxAnimation_obj _hx_dummy;
	FlxAnimation_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("framework.flixel.animation.FlxAnimation",de,af,7d,42);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxAnimation_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxAnimation_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxAnimation_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxAnimation_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace framework
} // end namespace flixel
} // end namespace animation
