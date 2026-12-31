// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_framework_flixel_FlxAnimation
#include <framework/flixel/FlxAnimation.h>
#endif
#ifndef INCLUDED_framework_flixel_FlxAnimationController
#include <framework/flixel/FlxAnimationController.h>
#endif
#ifndef INCLUDED_framework_flixel_FlxBasic
#include <framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_framework_flixel_FlxObject
#include <framework/flixel/FlxObject.h>
#endif
#ifndef INCLUDED_framework_flixel_FlxSprite
#include <framework/flixel/FlxSprite.h>
#endif
#ifndef INCLUDED_haxe_IMap
#include <haxe/IMap.h>
#endif
#ifndef INCLUDED_haxe_ds_StringMap
#include <haxe/ds/StringMap.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_3c1525838970604a_18_new,"framework.flixel.FlxAnimationController","new",0xe1ba3462,"framework.flixel.FlxAnimationController.new","framework/flixel/FlxAnimationController.hx",18,0x3471f72e)
HX_LOCAL_STACK_FRAME(_hx_pos_3c1525838970604a_46_add,"framework.flixel.FlxAnimationController","add",0xe1b05623,"framework.flixel.FlxAnimationController.add","framework/flixel/FlxAnimationController.hx",46,0x3471f72e)
HX_LOCAL_STACK_FRAME(_hx_pos_3c1525838970604a_70_play,"framework.flixel.FlxAnimationController","play",0xa28b4bb2,"framework.flixel.FlxAnimationController.play","framework/flixel/FlxAnimationController.hx",70,0x3471f72e)
HX_LOCAL_STACK_FRAME(_hx_pos_3c1525838970604a_83_stop,"framework.flixel.FlxAnimationController","stop",0xa48d0dc0,"framework.flixel.FlxAnimationController.stop","framework/flixel/FlxAnimationController.hx",83,0x3471f72e)
HX_LOCAL_STACK_FRAME(_hx_pos_3c1525838970604a_94_destroyAnimations,"framework.flixel.FlxAnimationController","destroyAnimations",0x91bbc60b,"framework.flixel.FlxAnimationController.destroyAnimations","framework/flixel/FlxAnimationController.hx",94,0x3471f72e)
HX_LOCAL_STACK_FRAME(_hx_pos_3c1525838970604a_100_update,"framework.flixel.FlxAnimationController","update",0x24080f47,"framework.flixel.FlxAnimationController.update","framework/flixel/FlxAnimationController.hx",100,0x3471f72e)
namespace framework{
namespace flixel{

void FlxAnimationController_obj::__construct( ::framework::flixel::FlxSprite sprite){
            	HX_GC_STACKFRAME(&_hx_pos_3c1525838970604a_18_new)
HXLINE(  31)		this->lookup =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE(  22)		this->paused = false;
HXLINE(  34)		if (::hx::IsNull( sprite )) {
HXLINE(  34)			HX_STACK_DO_THROW(HX_W(u"FlxAnimationController: sprite \u4e0d\u80fd\u4e3a\u7a7a",faa2,7fc9));
            		}
HXLINE(  36)		this->sprite = sprite;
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
	return inClassId==(int)0x00000001 || inClassId==(int)0x249e6f44;
}

 ::framework::flixel::FlxAnimation FlxAnimationController_obj::add(::String name,::Array< int > frames,::hx::Null< Float >  __o_frameRate,::hx::Null< bool >  __o_looped){
            		Float frameRate = __o_frameRate.Default(30);
            		bool looped = __o_looped.Default(true);
            	HX_GC_STACKFRAME(&_hx_pos_3c1525838970604a_46_add)
HXLINE(  47)		bool _hx_tmp;
HXDLIN(  47)		if (::hx::IsNotNull( name )) {
HXLINE(  47)			_hx_tmp = (name.length == 0);
            		}
            		else {
HXLINE(  47)			_hx_tmp = true;
            		}
HXDLIN(  47)		if (_hx_tmp) {
HXLINE(  47)			HX_STACK_DO_THROW(HX_W(u"FlxAnimationController.add: \u52a8\u753b\u540d\u4e0d\u80fd\u4e3a\u7a7a",29ab,bc79));
            		}
HXLINE(  49)		 ::framework::flixel::FlxAnimation animation =  ::framework::flixel::FlxAnimation_obj::__alloc( HX_CTX ,name,frames,frameRate,looped);
HXLINE(  50)		this->lookup->set(name,animation);
HXLINE(  51)		return animation;
            	}


HX_DEFINE_DYNAMIC_FUNC4(FlxAnimationController_obj,add,return )

void FlxAnimationController_obj::play(::String name,::hx::Null< bool >  __o_force,::hx::Null< bool >  __o_reversed){
            		bool force = __o_force.Default(false);
            		bool reversed = __o_reversed.Default(false);
            	HX_STACKFRAME(&_hx_pos_3c1525838970604a_70_play)
HXLINE(  71)		 ::framework::flixel::FlxAnimation next = ( ( ::framework::flixel::FlxAnimation)(this->lookup->get(name)) );
HXLINE(  72)		bool _hx_tmp;
HXDLIN(  72)		if (::hx::IsNotNull( next )) {
HXLINE(  72)			_hx_tmp = (next->frames->length == 0);
            		}
            		else {
HXLINE(  72)			_hx_tmp = true;
            		}
HXDLIN(  72)		if (_hx_tmp) {
HXLINE(  72)			return;
            		}
HXLINE(  73)		bool _hx_tmp1;
HXDLIN(  73)		if (::hx::IsInstanceEq( this->curAnim,next )) {
HXLINE(  73)			_hx_tmp1 = !(force);
            		}
            		else {
HXLINE(  73)			_hx_tmp1 = false;
            		}
HXDLIN(  73)		if (_hx_tmp1) {
HXLINE(  73)			return;
            		}
HXLINE(  75)		this->curAnim = next;
HXLINE(  76)		next->paused = false;
HXLINE(  77)		next->reset(reversed);
HXLINE(  78)		this->sprite->set_frame(next->frames->__get(next->curFrame));
            	}


HX_DEFINE_DYNAMIC_FUNC3(FlxAnimationController_obj,play,(void))

void FlxAnimationController_obj::stop(){
            	HX_STACKFRAME(&_hx_pos_3c1525838970604a_83_stop)
HXDLIN(  83)		this->curAnim = null();
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxAnimationController_obj,stop,(void))

void FlxAnimationController_obj::destroyAnimations(){
            	HX_STACKFRAME(&_hx_pos_3c1525838970604a_94_destroyAnimations)
HXLINE(  95)		this->lookup->clear();
HXLINE(  96)		this->curAnim = null();
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxAnimationController_obj,destroyAnimations,(void))

void FlxAnimationController_obj::update(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_3c1525838970604a_100_update)
HXLINE( 101)		 ::framework::flixel::FlxAnimation anim = this->curAnim;
HXLINE( 102)		bool _hx_tmp;
HXDLIN( 102)		bool _hx_tmp1;
HXDLIN( 102)		bool _hx_tmp2;
HXDLIN( 102)		bool _hx_tmp3;
HXDLIN( 102)		if (!(this->paused)) {
HXLINE( 102)			_hx_tmp3 = ::hx::IsNull( anim );
            		}
            		else {
HXLINE( 102)			_hx_tmp3 = true;
            		}
HXDLIN( 102)		if (!(_hx_tmp3)) {
HXLINE( 102)			_hx_tmp2 = anim->paused;
            		}
            		else {
HXLINE( 102)			_hx_tmp2 = true;
            		}
HXDLIN( 102)		if (!(_hx_tmp2)) {
HXLINE( 102)			_hx_tmp1 = anim->finished;
            		}
            		else {
HXLINE( 102)			_hx_tmp1 = true;
            		}
HXDLIN( 102)		if (!(_hx_tmp1)) {
HXLINE( 102)			_hx_tmp = (anim->frames->length == 0);
            		}
            		else {
HXLINE( 102)			_hx_tmp = true;
            		}
HXDLIN( 102)		if (_hx_tmp) {
HXLINE( 102)			return;
            		}
HXLINE( 103)		bool _hx_tmp4;
HXDLIN( 103)		if ((anim->frameRate > 0)) {
HXLINE( 103)			_hx_tmp4 = !((elapsed > 0));
            		}
            		else {
HXLINE( 103)			_hx_tmp4 = true;
            		}
HXDLIN( 103)		if (_hx_tmp4) {
HXLINE( 103)			return;
            		}
HXLINE( 105)		Float frameDuration = (( (Float)(1) ) / anim->frameRate);
HXLINE( 106)		anim->frameTimer = (anim->frameTimer + elapsed);
HXLINE( 108)		while(true){
HXLINE( 108)			bool _hx_tmp5;
HXDLIN( 108)			if ((anim->frameTimer >= frameDuration)) {
HXLINE( 108)				_hx_tmp5 = !(anim->finished);
            			}
            			else {
HXLINE( 108)				_hx_tmp5 = false;
            			}
HXDLIN( 108)			if (!(_hx_tmp5)) {
HXLINE( 108)				goto _hx_goto_5;
            			}
HXLINE( 109)			anim->frameTimer = (anim->frameTimer - frameDuration);
HXLINE( 111)			int step;
HXDLIN( 111)			if (anim->reversed) {
HXLINE( 111)				step = -1;
            			}
            			else {
HXLINE( 111)				step = 1;
            			}
HXLINE( 112)			int next = (anim->curFrame + step);
HXLINE( 113)			bool _hx_tmp6;
HXDLIN( 113)			if ((next >= 0)) {
HXLINE( 113)				_hx_tmp6 = (next >= anim->frames->length);
            			}
            			else {
HXLINE( 113)				_hx_tmp6 = true;
            			}
HXDLIN( 113)			if (_hx_tmp6) {
HXLINE( 114)				if (anim->looped) {
HXLINE( 115)					if (anim->reversed) {
HXLINE( 115)						next = (anim->frames->length - 1);
            					}
            					else {
HXLINE( 115)						next = 0;
            					}
            				}
            				else {
HXLINE( 118)					if (anim->reversed) {
HXLINE( 118)						next = 0;
            					}
            					else {
HXLINE( 118)						next = (anim->frames->length - 1);
            					}
HXLINE( 119)					anim->finished = true;
            				}
            			}
HXLINE( 123)			anim->curFrame = next;
HXLINE( 124)			this->sprite->set_frame(anim->frames->__get(next));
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
	FlxAnimationController_obj *__this = (FlxAnimationController_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxAnimationController_obj), true, "framework.flixel.FlxAnimationController"));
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
		if (HX_FIELD_EQ(inName,"curAnim") ) { curAnim=inValue.Cast<  ::framework::flixel::FlxAnimation >(); return inValue; }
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
	{::hx::fsObject /*  ::framework::flixel::FlxAnimation */ ,(int)offsetof(FlxAnimationController_obj,curAnim),HX_("curAnim",b1,f7,86,ab)},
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
	__mClass->mName = HX_("framework.flixel.FlxAnimationController",70,1b,74,2a);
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
