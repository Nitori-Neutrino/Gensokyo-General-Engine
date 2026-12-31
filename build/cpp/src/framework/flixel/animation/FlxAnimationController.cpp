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
#ifndef INCLUDED_framework_flixel_animation_FlxAnimation
#include <framework/flixel/animation/FlxAnimation.h>
#endif
#ifndef INCLUDED_framework_flixel_animation_FlxAnimationController
#include <framework/flixel/animation/FlxAnimationController.h>
#endif
#ifndef INCLUDED_haxe_IMap
#include <haxe/IMap.h>
#endif
#ifndef INCLUDED_haxe_ds_StringMap
#include <haxe/ds/StringMap.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_1a0d02c5cc40cdeb_20_new,"framework.flixel.animation.FlxAnimationController","new",0xb724c40c,"framework.flixel.animation.FlxAnimationController.new","framework/flixel/animation/FlxAnimationController.hx",20,0x627808a3)
HX_LOCAL_STACK_FRAME(_hx_pos_1a0d02c5cc40cdeb_48_add,"framework.flixel.animation.FlxAnimationController","add",0xb71ae5cd,"framework.flixel.animation.FlxAnimationController.add","framework/flixel/animation/FlxAnimationController.hx",48,0x627808a3)
HX_LOCAL_STACK_FRAME(_hx_pos_1a0d02c5cc40cdeb_72_play,"framework.flixel.animation.FlxAnimationController","play",0x8a5e70c8,"framework.flixel.animation.FlxAnimationController.play","framework/flixel/animation/FlxAnimationController.hx",72,0x627808a3)
HX_LOCAL_STACK_FRAME(_hx_pos_1a0d02c5cc40cdeb_85_stop,"framework.flixel.animation.FlxAnimationController","stop",0x8c6032d6,"framework.flixel.animation.FlxAnimationController.stop","framework/flixel/animation/FlxAnimationController.hx",85,0x627808a3)
HX_LOCAL_STACK_FRAME(_hx_pos_1a0d02c5cc40cdeb_96_destroyAnimations,"framework.flixel.animation.FlxAnimationController","destroyAnimations",0xc9faab35,"framework.flixel.animation.FlxAnimationController.destroyAnimations","framework/flixel/animation/FlxAnimationController.hx",96,0x627808a3)
HX_LOCAL_STACK_FRAME(_hx_pos_1a0d02c5cc40cdeb_102_update,"framework.flixel.animation.FlxAnimationController","update",0x02bf25dd,"framework.flixel.animation.FlxAnimationController.update","framework/flixel/animation/FlxAnimationController.hx",102,0x627808a3)
namespace framework{
namespace flixel{
namespace animation{

void FlxAnimationController_obj::__construct( ::framework::flixel::FlxSprite sprite){
            	HX_GC_STACKFRAME(&_hx_pos_1a0d02c5cc40cdeb_20_new)
HXLINE(  33)		this->lookup =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE(  24)		this->paused = false;
HXLINE(  36)		if (::hx::IsNull( sprite )) {
HXLINE(  36)			HX_STACK_DO_THROW(HX_W(u"FlxAnimationController: sprite \u4e0d\u80fd\u4e3a\u7a7a",faa2,7fc9));
            		}
HXLINE(  38)		this->sprite = sprite;
            	}

Dynamic FlxAnimationController_obj::__CreateEmpty() { return new FlxAnimationController_obj; }

void *FlxAnimationController_obj::_hx_vtable = 0;

Dynamic FlxAnimationController_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxAnimationController_obj > _hx_result = new FlxAnimationController_obj();
	_hx_result->__construct(inArgs[0]);
	return _hx_result;
}

bool FlxAnimationController_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x00b7d8c0;
}

 ::framework::flixel::animation::FlxAnimation FlxAnimationController_obj::add(::String name,::Array< int > frames,::hx::Null< Float >  __o_frameRate,::hx::Null< bool >  __o_looped){
            		Float frameRate = __o_frameRate.Default(30);
            		bool looped = __o_looped.Default(true);
            	HX_GC_STACKFRAME(&_hx_pos_1a0d02c5cc40cdeb_48_add)
HXLINE(  49)		bool _hx_tmp;
HXDLIN(  49)		if (::hx::IsNotNull( name )) {
HXLINE(  49)			_hx_tmp = (name.length == 0);
            		}
            		else {
HXLINE(  49)			_hx_tmp = true;
            		}
HXDLIN(  49)		if (_hx_tmp) {
HXLINE(  49)			HX_STACK_DO_THROW(HX_W(u"FlxAnimationController.add: \u52a8\u753b\u540d\u4e0d\u80fd\u4e3a\u7a7a",29ab,bc79));
            		}
HXLINE(  51)		 ::framework::flixel::animation::FlxAnimation animation =  ::framework::flixel::animation::FlxAnimation_obj::__alloc( HX_CTX ,name,frames,frameRate,looped);
HXLINE(  52)		this->lookup->set(name,animation);
HXLINE(  53)		return animation;
            	}


HX_DEFINE_DYNAMIC_FUNC4(FlxAnimationController_obj,add,return )

void FlxAnimationController_obj::play(::String name,::hx::Null< bool >  __o_force,::hx::Null< bool >  __o_reversed){
            		bool force = __o_force.Default(false);
            		bool reversed = __o_reversed.Default(false);
            	HX_STACKFRAME(&_hx_pos_1a0d02c5cc40cdeb_72_play)
HXLINE(  73)		 ::framework::flixel::animation::FlxAnimation next = ( ( ::framework::flixel::animation::FlxAnimation)(this->lookup->get(name)) );
HXLINE(  74)		bool _hx_tmp;
HXDLIN(  74)		if (::hx::IsNotNull( next )) {
HXLINE(  74)			_hx_tmp = (next->frames->length == 0);
            		}
            		else {
HXLINE(  74)			_hx_tmp = true;
            		}
HXDLIN(  74)		if (_hx_tmp) {
HXLINE(  74)			return;
            		}
HXLINE(  75)		bool _hx_tmp1;
HXDLIN(  75)		if (::hx::IsInstanceEq( this->curAnim,next )) {
HXLINE(  75)			_hx_tmp1 = !(force);
            		}
            		else {
HXLINE(  75)			_hx_tmp1 = false;
            		}
HXDLIN(  75)		if (_hx_tmp1) {
HXLINE(  75)			return;
            		}
HXLINE(  77)		this->curAnim = next;
HXLINE(  78)		next->paused = false;
HXLINE(  79)		next->reset(reversed);
HXLINE(  80)		this->sprite->set_frame(next->frames->__get(next->curFrame));
            	}


HX_DEFINE_DYNAMIC_FUNC3(FlxAnimationController_obj,play,(void))

void FlxAnimationController_obj::stop(){
            	HX_STACKFRAME(&_hx_pos_1a0d02c5cc40cdeb_85_stop)
HXDLIN(  85)		this->curAnim = null();
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxAnimationController_obj,stop,(void))

void FlxAnimationController_obj::destroyAnimations(){
            	HX_STACKFRAME(&_hx_pos_1a0d02c5cc40cdeb_96_destroyAnimations)
HXLINE(  97)		this->lookup->clear();
HXLINE(  98)		this->curAnim = null();
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxAnimationController_obj,destroyAnimations,(void))

void FlxAnimationController_obj::update(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_1a0d02c5cc40cdeb_102_update)
HXLINE( 103)		 ::framework::flixel::animation::FlxAnimation anim = this->curAnim;
HXLINE( 104)		bool _hx_tmp;
HXDLIN( 104)		bool _hx_tmp1;
HXDLIN( 104)		bool _hx_tmp2;
HXDLIN( 104)		bool _hx_tmp3;
HXDLIN( 104)		if (!(this->paused)) {
HXLINE( 104)			_hx_tmp3 = ::hx::IsNull( anim );
            		}
            		else {
HXLINE( 104)			_hx_tmp3 = true;
            		}
HXDLIN( 104)		if (!(_hx_tmp3)) {
HXLINE( 104)			_hx_tmp2 = anim->paused;
            		}
            		else {
HXLINE( 104)			_hx_tmp2 = true;
            		}
HXDLIN( 104)		if (!(_hx_tmp2)) {
HXLINE( 104)			_hx_tmp1 = anim->finished;
            		}
            		else {
HXLINE( 104)			_hx_tmp1 = true;
            		}
HXDLIN( 104)		if (!(_hx_tmp1)) {
HXLINE( 104)			_hx_tmp = (anim->frames->length == 0);
            		}
            		else {
HXLINE( 104)			_hx_tmp = true;
            		}
HXDLIN( 104)		if (_hx_tmp) {
HXLINE( 104)			return;
            		}
HXLINE( 105)		bool _hx_tmp4;
HXDLIN( 105)		if ((anim->frameRate > 0)) {
HXLINE( 105)			_hx_tmp4 = !((elapsed > 0));
            		}
            		else {
HXLINE( 105)			_hx_tmp4 = true;
            		}
HXDLIN( 105)		if (_hx_tmp4) {
HXLINE( 105)			return;
            		}
HXLINE( 107)		Float frameDuration = (( (Float)(1) ) / anim->frameRate);
HXLINE( 108)		anim->frameTimer = (anim->frameTimer + elapsed);
HXLINE( 110)		while(true){
HXLINE( 110)			bool _hx_tmp5;
HXDLIN( 110)			if ((anim->frameTimer >= frameDuration)) {
HXLINE( 110)				_hx_tmp5 = !(anim->finished);
            			}
            			else {
HXLINE( 110)				_hx_tmp5 = false;
            			}
HXDLIN( 110)			if (!(_hx_tmp5)) {
HXLINE( 110)				goto _hx_goto_5;
            			}
HXLINE( 111)			anim->frameTimer = (anim->frameTimer - frameDuration);
HXLINE( 113)			int step;
HXDLIN( 113)			if (anim->reversed) {
HXLINE( 113)				step = -1;
            			}
            			else {
HXLINE( 113)				step = 1;
            			}
HXLINE( 114)			int next = (anim->curFrame + step);
HXLINE( 115)			bool _hx_tmp6;
HXDLIN( 115)			if ((next >= 0)) {
HXLINE( 115)				_hx_tmp6 = (next >= anim->frames->length);
            			}
            			else {
HXLINE( 115)				_hx_tmp6 = true;
            			}
HXDLIN( 115)			if (_hx_tmp6) {
HXLINE( 116)				if (anim->looped) {
HXLINE( 117)					if (anim->reversed) {
HXLINE( 117)						next = (anim->frames->length - 1);
            					}
            					else {
HXLINE( 117)						next = 0;
            					}
            				}
            				else {
HXLINE( 120)					if (anim->reversed) {
HXLINE( 120)						next = 0;
            					}
            					else {
HXLINE( 120)						next = (anim->frames->length - 1);
            					}
HXLINE( 121)					anim->finished = true;
            				}
            			}
HXLINE( 125)			anim->curFrame = next;
HXLINE( 126)			this->sprite->set_frame(anim->frames->__get(next));
            		}
            		_hx_goto_5:;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxAnimationController_obj,update,(void))


::hx::ObjectPtr< FlxAnimationController_obj > FlxAnimationController_obj::__new( ::framework::flixel::FlxSprite sprite) {
	::hx::ObjectPtr< FlxAnimationController_obj > __this = new FlxAnimationController_obj();
	__this->__construct(sprite);
	return __this;
}

::hx::ObjectPtr< FlxAnimationController_obj > FlxAnimationController_obj::__alloc(::hx::Ctx *_hx_ctx, ::framework::flixel::FlxSprite sprite) {
	FlxAnimationController_obj *__this = (FlxAnimationController_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxAnimationController_obj), true, "framework.flixel.animation.FlxAnimationController"));
	*(void **)__this = FlxAnimationController_obj::_hx_vtable;
	__this->__construct(sprite);
	return __this;
}

FlxAnimationController_obj::FlxAnimationController_obj()
{
}

void FlxAnimationController_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxAnimationController);
	HX_MARK_MEMBER_NAME(curAnim,"curAnim");
	HX_MARK_MEMBER_NAME(paused,"paused");
	HX_MARK_MEMBER_NAME(sprite,"sprite");
	HX_MARK_MEMBER_NAME(lookup,"lookup");
	HX_MARK_END_CLASS();
}

void FlxAnimationController_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(curAnim,"curAnim");
	HX_VISIT_MEMBER_NAME(paused,"paused");
	HX_VISIT_MEMBER_NAME(sprite,"sprite");
	HX_VISIT_MEMBER_NAME(lookup,"lookup");
}

::hx::Val FlxAnimationController_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"add") ) { return ::hx::Val( add_dyn() ); }
		break;
	case 4:
		if (HX_FIELD_EQ(inName,"play") ) { return ::hx::Val( play_dyn() ); }
		if (HX_FIELD_EQ(inName,"stop") ) { return ::hx::Val( stop_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"paused") ) { return ::hx::Val( paused ); }
		if (HX_FIELD_EQ(inName,"sprite") ) { return ::hx::Val( sprite ); }
		if (HX_FIELD_EQ(inName,"lookup") ) { return ::hx::Val( lookup ); }
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"curAnim") ) { return ::hx::Val( curAnim ); }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"destroyAnimations") ) { return ::hx::Val( destroyAnimations_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxAnimationController_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"paused") ) { paused=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"sprite") ) { sprite=inValue.Cast<  ::framework::flixel::FlxSprite >(); return inValue; }
		if (HX_FIELD_EQ(inName,"lookup") ) { lookup=inValue.Cast<  ::haxe::ds::StringMap >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"curAnim") ) { curAnim=inValue.Cast<  ::framework::flixel::animation::FlxAnimation >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxAnimationController_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("curAnim",b1,f7,86,ab));
	outFields->push(HX_("paused",ae,40,84,ef));
	outFields->push(HX_("sprite",05,dc,95,c3));
	outFields->push(HX_("lookup",7a,a2,b5,61));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxAnimationController_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::framework::flixel::animation::FlxAnimation */ ,(int)offsetof(FlxAnimationController_obj,curAnim),HX_("curAnim",b1,f7,86,ab)},
	{::hx::fsBool,(int)offsetof(FlxAnimationController_obj,paused),HX_("paused",ae,40,84,ef)},
	{::hx::fsObject /*  ::framework::flixel::FlxSprite */ ,(int)offsetof(FlxAnimationController_obj,sprite),HX_("sprite",05,dc,95,c3)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(int)offsetof(FlxAnimationController_obj,lookup),HX_("lookup",7a,a2,b5,61)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxAnimationController_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxAnimationController_obj_sMemberFields[] = {
	HX_("curAnim",b1,f7,86,ab),
	HX_("paused",ae,40,84,ef),
	HX_("sprite",05,dc,95,c3),
	HX_("lookup",7a,a2,b5,61),
	HX_("add",21,f2,49,00),
	HX_("play",f4,2d,5a,4a),
	HX_("stop",02,f0,5b,4c),
	HX_("destroyAnimations",89,22,77,d5),
	HX_("update",09,86,05,87),
	::String(null()) };

::hx::Class FlxAnimationController_obj::__mClass;

void FlxAnimationController_obj::__register()
{
	FlxAnimationController_obj _hx_dummy;
	FlxAnimationController_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("framework.flixel.animation.FlxAnimationController",1a,0e,5f,e8);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxAnimationController_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxAnimationController_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxAnimationController_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxAnimationController_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace framework
} // end namespace flixel
} // end namespace animation
