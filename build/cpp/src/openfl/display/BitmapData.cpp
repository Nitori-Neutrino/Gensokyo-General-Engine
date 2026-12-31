// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_3afad07d617a4567
#define INCLUDED_3afad07d617a4567
#include "abi/graphic/ABIBitmapData.h"
#endif
#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_gge_engine_graphic_BitmapData
#include <gge/engine/graphic/BitmapData.h>
#endif
#ifndef INCLUDED_gge_framework_backend_Path
#include <gge/framework/backend/Path.h>
#endif
#ifndef INCLUDED_lime_graphics_Image
#include <lime/graphics/Image.h>
#endif
#ifndef INCLUDED_openfl_display_BitmapData
#include <openfl/display/BitmapData.h>
#endif
#ifndef INCLUDED_openfl_geom_ColorTransform
#include <openfl/geom/ColorTransform.h>
#endif
#ifndef INCLUDED_openfl_geom_Rectangle
#include <openfl/geom/Rectangle.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_e7567b6ca69cedca_57_new,"openfl.display.BitmapData","new",0x7e3e4115,"openfl.display.BitmapData.new","openfl/display/BitmapData.hx",57,0xdd12d5b9)
HX_LOCAL_STACK_FRAME(_hx_pos_e7567b6ca69cedca_123_fillRect,"openfl.display.BitmapData","fillRect",0x95912472,"openfl.display.BitmapData.fillRect","openfl/display/BitmapData.hx",123,0xdd12d5b9)
HX_LOCAL_STACK_FRAME(_hx_pos_e7567b6ca69cedca_265_dispose,"openfl.display.BitmapData","dispose",0x8eb5efd4,"openfl.display.BitmapData.dispose","openfl/display/BitmapData.hx",265,0xdd12d5b9)
HX_LOCAL_STACK_FRAME(_hx_pos_e7567b6ca69cedca_274_fromFile,"openfl.display.BitmapData","fromFile",0xca5f7c31,"openfl.display.BitmapData.fromFile","openfl/display/BitmapData.hx",274,0xdd12d5b9)
HX_LOCAL_STACK_FRAME(_hx_pos_e7567b6ca69cedca_287_wrapNative,"openfl.display.BitmapData","wrapNative",0x7c3f2aec,"openfl.display.BitmapData.wrapNative","openfl/display/BitmapData.hx",287,0xdd12d5b9)
namespace openfl{
namespace display{

void BitmapData_obj::__construct(int width,int height,::hx::Null< bool >  __o_transparent,::hx::Null< int >  __o_fillColor){
            		bool transparent = __o_transparent.Default(true);
            		int fillColor = __o_fillColor.Default(-1);
            	HX_GC_STACKFRAME(&_hx_pos_e7567b6ca69cedca_57_new)
HXLINE(  58)		int _hx_tmp;
HXDLIN(  58)		if ((width > 0)) {
HXLINE(  58)			_hx_tmp = width;
            		}
            		else {
HXLINE(  58)			_hx_tmp = 1;
            		}
HXDLIN(  58)		this->width = _hx_tmp;
HXLINE(  59)		int _hx_tmp1;
HXDLIN(  59)		if ((height > 0)) {
HXLINE(  59)			_hx_tmp1 = height;
            		}
            		else {
HXLINE(  59)			_hx_tmp1 = 1;
            		}
HXDLIN(  59)		this->height = _hx_tmp1;
HXLINE(  60)		this->transparent = transparent;
HXLINE(  63)		this->image =  ::lime::graphics::Image_obj::__alloc( HX_CTX ,::gge::engine::graphic::BitmapData_obj::create(this->width,this->height,2),true);
HXLINE(  64)		this->colorTransform =  ::openfl::geom::ColorTransform_obj::__alloc( HX_CTX ,null(),null(),null(),null(),null(),null(),null(),null());
HXLINE(  65)		this->frame =  ::openfl::geom::Rectangle_obj::__alloc( HX_CTX ,0,0,this->width,this->height);
HXLINE(  67)		bool _hx_tmp2;
HXDLIN(  67)		if ((fillColor != 0)) {
HXLINE(  67)			if (transparent) {
HXLINE(  67)				_hx_tmp2 = (::hx::UShr(fillColor,24) != 0);
            			}
            			else {
HXLINE(  67)				_hx_tmp2 = true;
            			}
            		}
            		else {
HXLINE(  67)			_hx_tmp2 = false;
            		}
HXDLIN(  67)		if (_hx_tmp2) {
HXLINE(  67)			this->fillRect( ::openfl::geom::Rectangle_obj::__alloc( HX_CTX ,0,0,this->width,this->height),fillColor);
            		}
            	}

Dynamic BitmapData_obj::__CreateEmpty() { return new BitmapData_obj; }

void *BitmapData_obj::_hx_vtable = 0;

Dynamic BitmapData_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< BitmapData_obj > _hx_result = new BitmapData_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2],inArgs[3]);
	return _hx_result;
}

bool BitmapData_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x073e5103;
}

void BitmapData_obj::fillRect( ::openfl::geom::Rectangle rect,int color){
            	HX_STACKFRAME(&_hx_pos_e7567b6ca69cedca_123_fillRect)
HXLINE( 124)		 ::gge::engine::graphic::BitmapData native;
HXDLIN( 124)		if (::hx::IsNull( this->image )) {
HXLINE( 124)			native = null();
            		}
            		else {
HXLINE( 124)			native = this->image->_hx___native;
            		}
HXLINE( 125)		bool _hx_tmp;
HXDLIN( 125)		if (::hx::IsNotNull( native )) {
HXLINE( 125)			_hx_tmp = ::hx::IsNull( rect );
            		}
            		else {
HXLINE( 125)			_hx_tmp = true;
            		}
HXDLIN( 125)		if (_hx_tmp) {
HXLINE( 125)			return;
            		}
HXLINE( 127)		int alpha = (::hx::UShr(color,24) & 255);
HXLINE( 131)		int _hx_tmp1 = ::Std_obj::_hx_int(rect->x);
HXDLIN( 131)		int _hx_tmp2 = ::Std_obj::_hx_int(rect->y);
HXDLIN( 131)		int _hx_tmp3 = ::Std_obj::_hx_int(rect->width);
HXDLIN( 131)		int _hx_tmp4 = ::Std_obj::_hx_int(rect->height);
HXLINE( 132)		int _hx_tmp5 = ::Std_obj::_hx_int((( (Float)(((color & 255) * alpha)) ) / ( (Float)(255) )));
HXDLIN( 132)		int _hx_tmp6 = ::Std_obj::_hx_int((( (Float)((((color >> 8) & 255) * alpha)) ) / ( (Float)(255) )));
HXLINE( 131)		native->fillRect(_hx_tmp1,_hx_tmp2,_hx_tmp3,_hx_tmp4,_hx_tmp5,_hx_tmp6,::Std_obj::_hx_int((( (Float)((((color >> 16) & 255) * alpha)) ) / ( (Float)(255) ))),alpha);
HXLINE( 133)		this->image->version++;
            	}


HX_DEFINE_DYNAMIC_FUNC2(BitmapData_obj,fillRect,(void))

void BitmapData_obj::dispose(){
            	HX_STACKFRAME(&_hx_pos_e7567b6ca69cedca_265_dispose)
HXDLIN( 265)		if (::hx::IsNotNull( this->image )) {
HXDLIN( 265)			this->image->dispose();
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(BitmapData_obj,dispose,(void))

 ::openfl::display::BitmapData BitmapData_obj::fromFile(::String path){
            	HX_STACKFRAME(&_hx_pos_e7567b6ca69cedca_274_fromFile)
HXDLIN( 274)		return ::openfl::display::BitmapData_obj::wrapNative(::gge::engine::graphic::BitmapData_obj::fromPngFile(::gge::framework::backend::Path_obj::resolve(path)));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(BitmapData_obj,fromFile,return )

 ::openfl::display::BitmapData BitmapData_obj::wrapNative( ::gge::engine::graphic::BitmapData native){
            	HX_GC_STACKFRAME(&_hx_pos_e7567b6ca69cedca_287_wrapNative)
HXLINE( 288)		if (::hx::IsNull( native )) {
HXLINE( 288)			return null();
            		}
HXLINE( 290)		int bitmap = abiBitmapDataGetWidth(native->rawHandle);
HXDLIN( 290)		 ::openfl::display::BitmapData bitmap1 =  ::openfl::display::BitmapData_obj::__alloc( HX_CTX ,bitmap,abiBitmapDataGetHeight(native->rawHandle),true,0);
HXLINE( 291)		bitmap1->image->dispose();
HXLINE( 292)		bitmap1->image =  ::lime::graphics::Image_obj::__alloc( HX_CTX ,native,true);
HXLINE( 293)		return bitmap1;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(BitmapData_obj,wrapNative,return )


::hx::ObjectPtr< BitmapData_obj > BitmapData_obj::__new(int width,int height,::hx::Null< bool >  __o_transparent,::hx::Null< int >  __o_fillColor) {
	::hx::ObjectPtr< BitmapData_obj > __this = new BitmapData_obj();
	__this->__construct(width,height,__o_transparent,__o_fillColor);
	return __this;
}

::hx::ObjectPtr< BitmapData_obj > BitmapData_obj::__alloc(::hx::Ctx *_hx_ctx,int width,int height,::hx::Null< bool >  __o_transparent,::hx::Null< int >  __o_fillColor) {
	BitmapData_obj *__this = (BitmapData_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(BitmapData_obj), true, "openfl.display.BitmapData"));
	*(void **)__this = BitmapData_obj::_hx_vtable;
	__this->__construct(width,height,__o_transparent,__o_fillColor);
	return __this;
}

BitmapData_obj::BitmapData_obj()
{
}

void BitmapData_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(BitmapData);
	HX_MARK_MEMBER_NAME(_hx___graphic,"__graphic");
	HX_MARK_MEMBER_NAME(image,"image");
	HX_MARK_MEMBER_NAME(width,"width");
	HX_MARK_MEMBER_NAME(height,"height");
	HX_MARK_MEMBER_NAME(transparent,"transparent");
	HX_MARK_MEMBER_NAME(colorTransform,"colorTransform");
	HX_MARK_MEMBER_NAME(frame,"frame");
	HX_MARK_END_CLASS();
}

void BitmapData_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(_hx___graphic,"__graphic");
	HX_VISIT_MEMBER_NAME(image,"image");
	HX_VISIT_MEMBER_NAME(width,"width");
	HX_VISIT_MEMBER_NAME(height,"height");
	HX_VISIT_MEMBER_NAME(transparent,"transparent");
	HX_VISIT_MEMBER_NAME(colorTransform,"colorTransform");
	HX_VISIT_MEMBER_NAME(frame,"frame");
}

::hx::Val BitmapData_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"image") ) { return ::hx::Val( image ); }
		if (HX_FIELD_EQ(inName,"width") ) { return ::hx::Val( width ); }
		if (HX_FIELD_EQ(inName,"frame") ) { return ::hx::Val( frame ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"height") ) { return ::hx::Val( height ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"dispose") ) { return ::hx::Val( dispose_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"fillRect") ) { return ::hx::Val( fillRect_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"__graphic") ) { return ::hx::Val( _hx___graphic ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"transparent") ) { return ::hx::Val( transparent ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"colorTransform") ) { return ::hx::Val( colorTransform ); }
	}
	return super::__Field(inName,inCallProp);
}

bool BitmapData_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 8:
		if (HX_FIELD_EQ(inName,"fromFile") ) { outValue = fromFile_dyn(); return true; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"wrapNative") ) { outValue = wrapNative_dyn(); return true; }
	}
	return false;
}

::hx::Val BitmapData_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"image") ) { image=inValue.Cast<  ::lime::graphics::Image >(); return inValue; }
		if (HX_FIELD_EQ(inName,"width") ) { width=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"frame") ) { frame=inValue.Cast<  ::openfl::geom::Rectangle >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"height") ) { height=inValue.Cast< int >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"__graphic") ) { _hx___graphic=inValue.Cast<  ::Dynamic >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"transparent") ) { transparent=inValue.Cast< bool >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"colorTransform") ) { colorTransform=inValue.Cast<  ::openfl::geom::ColorTransform >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void BitmapData_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("__graphic",88,ab,55,f5));
	outFields->push(HX_("image",5b,1f,69,bd));
	outFields->push(HX_("width",06,b6,62,ca));
	outFields->push(HX_("height",e7,07,4c,02));
	outFields->push(HX_("transparent",52,2b,ba,22));
	outFields->push(HX_("colorTransform",89,d7,3f,ad));
	outFields->push(HX_("frame",2d,78,83,06));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo BitmapData_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(BitmapData_obj,_hx___graphic),HX_("__graphic",88,ab,55,f5)},
	{::hx::fsObject /*  ::lime::graphics::Image */ ,(int)offsetof(BitmapData_obj,image),HX_("image",5b,1f,69,bd)},
	{::hx::fsInt,(int)offsetof(BitmapData_obj,width),HX_("width",06,b6,62,ca)},
	{::hx::fsInt,(int)offsetof(BitmapData_obj,height),HX_("height",e7,07,4c,02)},
	{::hx::fsBool,(int)offsetof(BitmapData_obj,transparent),HX_("transparent",52,2b,ba,22)},
	{::hx::fsObject /*  ::openfl::geom::ColorTransform */ ,(int)offsetof(BitmapData_obj,colorTransform),HX_("colorTransform",89,d7,3f,ad)},
	{::hx::fsObject /*  ::openfl::geom::Rectangle */ ,(int)offsetof(BitmapData_obj,frame),HX_("frame",2d,78,83,06)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *BitmapData_obj_sStaticStorageInfo = 0;
#endif

static ::String BitmapData_obj_sMemberFields[] = {
	HX_("__graphic",88,ab,55,f5),
	HX_("image",5b,1f,69,bd),
	HX_("width",06,b6,62,ca),
	HX_("height",e7,07,4c,02),
	HX_("transparent",52,2b,ba,22),
	HX_("colorTransform",89,d7,3f,ad),
	HX_("frame",2d,78,83,06),
	HX_("fillRect",47,45,b9,6c),
	HX_("dispose",9f,80,4c,bb),
	::String(null()) };

::hx::Class BitmapData_obj::__mClass;

static ::String BitmapData_obj_sStaticFields[] = {
	HX_("fromFile",06,9d,87,a1),
	HX_("wrapNative",01,eb,50,86),
	::String(null())
};

void BitmapData_obj::__register()
{
	BitmapData_obj _hx_dummy;
	BitmapData_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("openfl.display.BitmapData",a3,12,41,9a);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &BitmapData_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(BitmapData_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(BitmapData_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< BitmapData_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = BitmapData_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = BitmapData_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace openfl
} // end namespace display
