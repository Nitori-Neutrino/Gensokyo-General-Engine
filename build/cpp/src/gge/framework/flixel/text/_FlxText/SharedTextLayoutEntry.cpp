// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_engine_graphic_TextLayout
#include <gge/engine/graphic/TextLayout.h>
#endif
#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_text__FlxText_SharedTextLayoutEntry
#include <gge/framework/flixel/text/_FlxText/SharedTextLayoutEntry.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_5ce30bb09a92dd3d_1132_new,"gge.framework.flixel.text._FlxText.SharedTextLayoutEntry","new",0x26ac6662,"gge.framework.flixel.text._FlxText.SharedTextLayoutEntry.new","gge/framework/flixel/text/FlxText.hx",1132,0x77f65369)
namespace gge{
namespace framework{
namespace flixel{
namespace text{
namespace _FlxText{

void SharedTextLayoutEntry_obj::__construct(::String key, ::gge::engine::graphic::TextLayout layout){
            	HX_STACKFRAME(&_hx_pos_5ce30bb09a92dd3d_1132_new)
HXLINE(1136)		this->stamp = 0;
HXLINE(1135)		this->refs = 0;
HXLINE(1139)		this->key = key;
HXLINE(1140)		this->layout = layout;
            	}

Dynamic SharedTextLayoutEntry_obj::__CreateEmpty() { return new SharedTextLayoutEntry_obj; }

void *SharedTextLayoutEntry_obj::_hx_vtable = 0;

Dynamic SharedTextLayoutEntry_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< SharedTextLayoutEntry_obj > _hx_result = new SharedTextLayoutEntry_obj();
	_hx_result->__construct(inArgs[0],inArgs[1]);
	return _hx_result;
}

bool SharedTextLayoutEntry_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x4b8b3f74;
}


::hx::ObjectPtr< SharedTextLayoutEntry_obj > SharedTextLayoutEntry_obj::__new(::String key, ::gge::engine::graphic::TextLayout layout) {
	::hx::ObjectPtr< SharedTextLayoutEntry_obj > __this = new SharedTextLayoutEntry_obj();
	__this->__construct(key,layout);
	return __this;
}

::hx::ObjectPtr< SharedTextLayoutEntry_obj > SharedTextLayoutEntry_obj::__alloc(::hx::Ctx *_hx_ctx,::String key, ::gge::engine::graphic::TextLayout layout) {
	SharedTextLayoutEntry_obj *__this = (SharedTextLayoutEntry_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(SharedTextLayoutEntry_obj), true, "gge.framework.flixel.text._FlxText.SharedTextLayoutEntry"));
	*(void **)__this = SharedTextLayoutEntry_obj::_hx_vtable;
	__this->__construct(key,layout);
	return __this;
}

SharedTextLayoutEntry_obj::SharedTextLayoutEntry_obj()
{
}

void SharedTextLayoutEntry_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(SharedTextLayoutEntry);
	HX_MARK_MEMBER_NAME(key,"key");
	HX_MARK_MEMBER_NAME(layout,"layout");
	HX_MARK_MEMBER_NAME(refs,"refs");
	HX_MARK_MEMBER_NAME(stamp,"stamp");
	HX_MARK_END_CLASS();
}

void SharedTextLayoutEntry_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(key,"key");
	HX_VISIT_MEMBER_NAME(layout,"layout");
	HX_VISIT_MEMBER_NAME(refs,"refs");
	HX_VISIT_MEMBER_NAME(stamp,"stamp");
}

::hx::Val SharedTextLayoutEntry_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"key") ) { return ::hx::Val( key ); }
		break;
	case 4:
		if (HX_FIELD_EQ(inName,"refs") ) { return ::hx::Val( refs ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"stamp") ) { return ::hx::Val( stamp ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"layout") ) { return ::hx::Val( layout ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val SharedTextLayoutEntry_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"key") ) { key=inValue.Cast< ::String >(); return inValue; }
		break;
	case 4:
		if (HX_FIELD_EQ(inName,"refs") ) { refs=inValue.Cast< int >(); return inValue; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"stamp") ) { stamp=inValue.Cast< int >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"layout") ) { layout=inValue.Cast<  ::gge::engine::graphic::TextLayout >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void SharedTextLayoutEntry_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("key",9f,89,51,00));
	outFields->push(HX_("layout",aa,ae,b8,58));
	outFields->push(HX_("refs",c0,4f,a7,4b));
	outFields->push(HX_("stamp",03,70,0b,84));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo SharedTextLayoutEntry_obj_sMemberStorageInfo[] = {
	{::hx::fsString,(int)offsetof(SharedTextLayoutEntry_obj,key),HX_("key",9f,89,51,00)},
	{::hx::fsObject /*  ::gge::engine::graphic::TextLayout */ ,(int)offsetof(SharedTextLayoutEntry_obj,layout),HX_("layout",aa,ae,b8,58)},
	{::hx::fsInt,(int)offsetof(SharedTextLayoutEntry_obj,refs),HX_("refs",c0,4f,a7,4b)},
	{::hx::fsInt,(int)offsetof(SharedTextLayoutEntry_obj,stamp),HX_("stamp",03,70,0b,84)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *SharedTextLayoutEntry_obj_sStaticStorageInfo = 0;
#endif

static ::String SharedTextLayoutEntry_obj_sMemberFields[] = {
	HX_("key",9f,89,51,00),
	HX_("layout",aa,ae,b8,58),
	HX_("refs",c0,4f,a7,4b),
	HX_("stamp",03,70,0b,84),
	::String(null()) };

::hx::Class SharedTextLayoutEntry_obj::__mClass;

void SharedTextLayoutEntry_obj::__register()
{
	SharedTextLayoutEntry_obj _hx_dummy;
	SharedTextLayoutEntry_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.text._FlxText.SharedTextLayoutEntry",70,4d,e5,59);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(SharedTextLayoutEntry_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< SharedTextLayoutEntry_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = SharedTextLayoutEntry_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = SharedTextLayoutEntry_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace text
} // end namespace _FlxText
