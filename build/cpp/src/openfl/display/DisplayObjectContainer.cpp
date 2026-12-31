// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_openfl_display_DisplayObject
#include <openfl/display/DisplayObject.h>
#endif
#ifndef INCLUDED_openfl_display_DisplayObjectContainer
#include <openfl/display/DisplayObjectContainer.h>
#endif
#ifndef INCLUDED_openfl_display_Stage
#include <openfl/display/Stage.h>
#endif
#ifndef INCLUDED_openfl_events_EventDispatcher
#include <openfl/events/EventDispatcher.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_d11618aadd936e00_8_new,"openfl.display.DisplayObjectContainer","new",0x4362e03c,"openfl.display.DisplayObjectContainer.new","openfl/display/DisplayObjectContainer.hx",8,0x5f4d3d72)
HX_LOCAL_STACK_FRAME(_hx_pos_d11618aadd936e00_85___enterFrame,"openfl.display.DisplayObjectContainer","__enterFrame",0x3af993b9,"openfl.display.DisplayObjectContainer.__enterFrame","openfl/display/DisplayObjectContainer.hx",85,0x5f4d3d72)
HX_LOCAL_STACK_FRAME(_hx_pos_d11618aadd936e00_98___setStage,"openfl.display.DisplayObjectContainer","__setStage",0x1e532a80,"openfl.display.DisplayObjectContainer.__setStage","openfl/display/DisplayObjectContainer.hx",98,0x5f4d3d72)
HX_LOCAL_STACK_FRAME(_hx_pos_d11618aadd936e00_103___propagateStage,"openfl.display.DisplayObjectContainer","__propagateStage",0x3ff69759,"openfl.display.DisplayObjectContainer.__propagateStage","openfl/display/DisplayObjectContainer.hx",103,0x5f4d3d72)
namespace openfl{
namespace display{

void DisplayObjectContainer_obj::__construct(){
            	HX_STACKFRAME(&_hx_pos_d11618aadd936e00_8_new)
HXLINE(  11)		this->children = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  14)		super::__construct();
            	}

Dynamic DisplayObjectContainer_obj::__CreateEmpty() { return new DisplayObjectContainer_obj; }

void *DisplayObjectContainer_obj::_hx_vtable = 0;

Dynamic DisplayObjectContainer_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< DisplayObjectContainer_obj > _hx_result = new DisplayObjectContainer_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool DisplayObjectContainer_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x4af7dd8e) {
		if (inClassId<=(int)0x0c89e854) {
			return inClassId==(int)0x00000001 || inClassId==(int)0x0c89e854;
		} else {
			return inClassId==(int)0x4af7dd8e;
		}
	} else {
		return inClassId==(int)0x6b353933;
	}
}

void DisplayObjectContainer_obj::_hx___enterFrame(Float deltaTime){
            	HX_STACKFRAME(&_hx_pos_d11618aadd936e00_85___enterFrame)
HXLINE(  86)		this->super::_hx___enterFrame(deltaTime);
HXLINE(  88)		{
HXLINE(  88)			int _g = 0;
HXDLIN(  88)			::Array< ::Dynamic> _g1 = this->children->copy();
HXDLIN(  88)			while((_g < _g1->length)){
HXLINE(  88)				 ::openfl::display::DisplayObject child = _g1->__get(_g).StaticCast<  ::openfl::display::DisplayObject >();
HXDLIN(  88)				_g = (_g + 1);
HXDLIN(  88)				child->_hx___enterFrame(deltaTime);
            			}
            		}
            	}


void DisplayObjectContainer_obj::_hx___setStage( ::openfl::display::Stage value){
            	HX_STACKFRAME(&_hx_pos_d11618aadd936e00_98___setStage)
HXLINE(  99)		this->super::_hx___setStage(value);
HXLINE( 100)		{
HXLINE( 100)			int _g = 0;
HXDLIN( 100)			::Array< ::Dynamic> _g1 = this->children;
HXDLIN( 100)			while((_g < _g1->length)){
HXLINE( 100)				 ::openfl::display::DisplayObject child = _g1->__get(_g).StaticCast<  ::openfl::display::DisplayObject >();
HXDLIN( 100)				_g = (_g + 1);
HXDLIN( 100)				this->_hx___propagateStage(child);
            			}
            		}
            	}


void DisplayObjectContainer_obj::_hx___propagateStage( ::openfl::display::DisplayObject child){
            	HX_STACKFRAME(&_hx_pos_d11618aadd936e00_103___propagateStage)
HXLINE( 104)		 ::openfl::display::Stage target;
HXDLIN( 104)		if (::hx::IsNotNull( this->stage )) {
HXLINE( 104)			target = this->stage;
            		}
            		else {
HXLINE( 104)			if (::Std_obj::isOfType(::hx::ObjectPtr<OBJ_>(this),::hx::ClassOf< ::openfl::display::Stage >())) {
HXLINE( 104)				target = ( ( ::openfl::display::Stage)(::hx::ObjectPtr<OBJ_>(this)) );
            			}
            			else {
HXLINE( 104)				target = null();
            			}
            		}
HXLINE( 105)		child->_hx___setStage(target);
HXLINE( 106)		if (::Std_obj::isOfType(child,::hx::ClassOf< ::openfl::display::DisplayObjectContainer >())) {
HXLINE( 107)			int _g = 0;
HXDLIN( 107)			::Array< ::Dynamic> _g1 = ( ( ::openfl::display::DisplayObjectContainer)(child) )->children;
HXDLIN( 107)			while((_g < _g1->length)){
HXLINE( 107)				 ::openfl::display::DisplayObject grandChild = _g1->__get(_g).StaticCast<  ::openfl::display::DisplayObject >();
HXDLIN( 107)				_g = (_g + 1);
HXLINE( 108)				( ( ::openfl::display::DisplayObjectContainer)(child) )->_hx___propagateStage(grandChild);
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(DisplayObjectContainer_obj,_hx___propagateStage,(void))


::hx::ObjectPtr< DisplayObjectContainer_obj > DisplayObjectContainer_obj::__new() {
	::hx::ObjectPtr< DisplayObjectContainer_obj > __this = new DisplayObjectContainer_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< DisplayObjectContainer_obj > DisplayObjectContainer_obj::__alloc(::hx::Ctx *_hx_ctx) {
	DisplayObjectContainer_obj *__this = (DisplayObjectContainer_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(DisplayObjectContainer_obj), true, "openfl.display.DisplayObjectContainer"));
	*(void **)__this = DisplayObjectContainer_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

DisplayObjectContainer_obj::DisplayObjectContainer_obj()
{
}

void DisplayObjectContainer_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(DisplayObjectContainer);
	HX_MARK_MEMBER_NAME(children,"children");
	 ::openfl::display::DisplayObject_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void DisplayObjectContainer_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(children,"children");
	 ::openfl::display::DisplayObject_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val DisplayObjectContainer_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 8:
		if (HX_FIELD_EQ(inName,"children") ) { return ::hx::Val( children ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"__setStage") ) { return ::hx::Val( _hx___setStage_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"__enterFrame") ) { return ::hx::Val( _hx___enterFrame_dyn() ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"__propagateStage") ) { return ::hx::Val( _hx___propagateStage_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val DisplayObjectContainer_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 8:
		if (HX_FIELD_EQ(inName,"children") ) { children=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void DisplayObjectContainer_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("children",3f,19,6a,70));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo DisplayObjectContainer_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(DisplayObjectContainer_obj,children),HX_("children",3f,19,6a,70)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *DisplayObjectContainer_obj_sStaticStorageInfo = 0;
#endif

static ::String DisplayObjectContainer_obj_sMemberFields[] = {
	HX_("children",3f,19,6a,70),
	HX_("__enterFrame",15,7f,e3,3a),
	HX_("__setStage",dc,46,78,35),
	HX_("__propagateStage",b5,60,8f,0b),
	::String(null()) };

::hx::Class DisplayObjectContainer_obj::__mClass;

void DisplayObjectContainer_obj::__register()
{
	DisplayObjectContainer_obj _hx_dummy;
	DisplayObjectContainer_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("openfl.display.DisplayObjectContainer",4a,52,ef,89);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(DisplayObjectContainer_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< DisplayObjectContainer_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = DisplayObjectContainer_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = DisplayObjectContainer_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace openfl
} // end namespace display
