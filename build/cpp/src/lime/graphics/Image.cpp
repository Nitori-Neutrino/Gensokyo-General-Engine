// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_engine_graphic_BitmapData
#include <gge/engine/graphic/BitmapData.h>
#endif
#ifndef INCLUDED_lime_graphics_Image
#include <lime/graphics/Image.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_ef8f6e7e24e3b831_11_new,"lime.graphics.Image","new",0x344ae603,"lime.graphics.Image.new","lime/graphics/Image.hx",11,0xc7b862ad)
HX_LOCAL_STACK_FRAME(_hx_pos_ef8f6e7e24e3b831_73_dispose,"lime.graphics.Image","dispose",0xfb42a3c2,"lime.graphics.Image.dispose","lime/graphics/Image.hx",73,0xc7b862ad)
namespace lime{
namespace graphics{

void Image_obj::__construct( ::gge::engine::graphic::BitmapData native,::hx::Null< bool >  __o_premultiplied){
            		bool premultiplied = __o_premultiplied.Default(true);
            	HX_STACKFRAME(&_hx_pos_ef8f6e7e24e3b831_11_new)
HXLINE(  21)		this->version = 0;
HXLINE(  18)		this->premultiplied = true;
HXLINE(  24)		this->_hx___native = native;
HXLINE(  25)		this->premultiplied = premultiplied;
            	}

Dynamic Image_obj::__CreateEmpty() { return new Image_obj; }

void *Image_obj::_hx_vtable = 0;

Dynamic Image_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Image_obj > _hx_result = new Image_obj();
	_hx_result->__construct(inArgs[0],inArgs[1]);
	return _hx_result;
}

bool Image_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x33f052f7;
}

void Image_obj::dispose(){
            	HX_STACKFRAME(&_hx_pos_ef8f6e7e24e3b831_73_dispose)
HXLINE(  74)		if (::hx::IsNotNull( this->_hx___native )) {
HXLINE(  74)			this->_hx___native->destroy();
            		}
HXLINE(  75)		this->_hx___native = null();
            	}


HX_DEFINE_DYNAMIC_FUNC0(Image_obj,dispose,(void))


::hx::ObjectPtr< Image_obj > Image_obj::__new( ::gge::engine::graphic::BitmapData native,::hx::Null< bool >  __o_premultiplied) {
	::hx::ObjectPtr< Image_obj > __this = new Image_obj();
	__this->__construct(native,__o_premultiplied);
	return __this;
}

::hx::ObjectPtr< Image_obj > Image_obj::__alloc(::hx::Ctx *_hx_ctx, ::gge::engine::graphic::BitmapData native,::hx::Null< bool >  __o_premultiplied) {
	Image_obj *__this = (Image_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Image_obj), true, "lime.graphics.Image"));
	*(void **)__this = Image_obj::_hx_vtable;
	__this->__construct(native,__o_premultiplied);
	return __this;
}

Image_obj::Image_obj()
{
}

void Image_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(Image);
	HX_MARK_MEMBER_NAME(_hx___native,"__native");
	HX_MARK_MEMBER_NAME(premultiplied,"premultiplied");
	HX_MARK_MEMBER_NAME(version,"version");
	HX_MARK_END_CLASS();
}

void Image_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(_hx___native,"__native");
	HX_VISIT_MEMBER_NAME(premultiplied,"premultiplied");
	HX_VISIT_MEMBER_NAME(version,"version");
}

::hx::Val Image_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 7:
		if (HX_FIELD_EQ(inName,"version") ) { return ::hx::Val( version ); }
		if (HX_FIELD_EQ(inName,"dispose") ) { return ::hx::Val( dispose_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"__native") ) { return ::hx::Val( _hx___native ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"premultiplied") ) { return ::hx::Val( premultiplied ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val Image_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 7:
		if (HX_FIELD_EQ(inName,"version") ) { version=inValue.Cast< int >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"__native") ) { _hx___native=inValue.Cast<  ::gge::engine::graphic::BitmapData >(); return inValue; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"premultiplied") ) { premultiplied=inValue.Cast< bool >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void Image_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("__native",b7,34,4c,ca));
	outFields->push(HX_("premultiplied",56,f1,4e,a4));
	outFields->push(HX_("version",18,e7,f1,7c));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo Image_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::gge::engine::graphic::BitmapData */ ,(int)offsetof(Image_obj,_hx___native),HX_("__native",b7,34,4c,ca)},
	{::hx::fsBool,(int)offsetof(Image_obj,premultiplied),HX_("premultiplied",56,f1,4e,a4)},
	{::hx::fsInt,(int)offsetof(Image_obj,version),HX_("version",18,e7,f1,7c)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *Image_obj_sStaticStorageInfo = 0;
#endif

static ::String Image_obj_sMemberFields[] = {
	HX_("__native",b7,34,4c,ca),
	HX_("premultiplied",56,f1,4e,a4),
	HX_("version",18,e7,f1,7c),
	HX_("dispose",9f,80,4c,bb),
	::String(null()) };

::hx::Class Image_obj::__mClass;

void Image_obj::__register()
{
	Image_obj _hx_dummy;
	Image_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("lime.graphics.Image",91,28,c1,9c);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(Image_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< Image_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Image_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Image_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace lime
} // end namespace graphics
