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
#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_system_debug_interaction_tools_GraphicCursorCross
#include <gge/framework/flixel/system/debug/interaction/tools/GraphicCursorCross.h>
#endif
#ifndef INCLUDED_haxe_io_Bytes
#include <haxe/io/Bytes.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_c0ddc4caddac52f4_128_new,"gge.framework.flixel.system.debug.interaction.tools.GraphicCursorCross","new",0xa2522ca4,"gge.framework.flixel.system.debug.interaction.tools.GraphicCursorCross.new","gge/framework/flixel/system/debug/interaction/tools/Pointer.hx",128,0xe886e7f6)
namespace gge{
namespace framework{
namespace flixel{
namespace _hx_system{
namespace debug{
namespace interaction{
namespace tools{

void GraphicCursorCross_obj::__construct(::hx::Null< int >  __o_width,::hx::Null< int >  __o_height){
            		int width = __o_width.Default(16);
            		int height = __o_height.Default(16);
            	HX_STACKFRAME(&_hx_pos_c0ddc4caddac52f4_128_new)
HXLINE( 129)		int w;
HXDLIN( 129)		if ((width > 0)) {
HXLINE( 129)			w = width;
            		}
            		else {
HXLINE( 129)			w = 1;
            		}
HXLINE( 130)		int h;
HXDLIN( 130)		if ((height > 0)) {
HXLINE( 130)			h = height;
            		}
            		else {
HXLINE( 130)			h = 1;
            		}
HXLINE( 131)		 ::haxe::io::Bytes pixels = ::haxe::io::Bytes_obj::alloc(((w * h) * 4));
HXLINE( 132)		int midX = ::Std_obj::_hx_int((( (Float)(w) ) * ((Float)0.5)));
HXLINE( 133)		int midY = ::Std_obj::_hx_int((( (Float)(h) ) * ((Float)0.5)));
HXLINE( 136)		{
HXLINE( 136)			int _g = 0;
HXDLIN( 136)			int _g1 = w;
HXDLIN( 136)			while((_g < _g1)){
HXLINE( 136)				_g = (_g + 1);
HXDLIN( 136)				{
HXLINE( 136)					int offset = (((midY * w) + (_g - 1)) * 4);
HXDLIN( 136)					pixels->b[offset] = ( (unsigned char)(255) );
HXDLIN( 136)					pixels->b[(offset + 1)] = ( (unsigned char)(255) );
HXDLIN( 136)					pixels->b[(offset + 2)] = ( (unsigned char)(255) );
HXDLIN( 136)					pixels->b[(offset + 3)] = ( (unsigned char)(255) );
            				}
            			}
            		}
HXLINE( 137)		{
HXLINE( 137)			int _g2 = 0;
HXDLIN( 137)			int _g3 = h;
HXDLIN( 137)			while((_g2 < _g3)){
HXLINE( 137)				_g2 = (_g2 + 1);
HXDLIN( 137)				{
HXLINE( 137)					int offset1 = ((((_g2 - 1) * w) + midX) * 4);
HXDLIN( 137)					pixels->b[offset1] = ( (unsigned char)(255) );
HXDLIN( 137)					pixels->b[(offset1 + 1)] = ( (unsigned char)(255) );
HXDLIN( 137)					pixels->b[(offset1 + 2)] = ( (unsigned char)(255) );
HXDLIN( 137)					pixels->b[(offset1 + 3)] = ( (unsigned char)(255) );
            				}
            			}
            		}
HXLINE( 139)		::cpp::Pointer< unsigned char > tmp = ( (::cpp::Pointer< unsigned char >)(::cpp::Pointer_obj::arrayElem(pixels->b,0)) );
HXDLIN( 139)		::cpp::UInt64 handle = abiBitmapDataCreateWithPixels(w,h,( (::cpp::UInt64)((w * 4)) ),tmp,( (::cpp::UInt64)(pixels->length) ),1);
HXLINE( 141)		super::__construct(handle,true);
HXLINE( 143)		if ((( (int)(handle) ) == 0)) {
HXLINE( 143)			HX_STACK_DO_THROW(((((HX_W(u"GraphicCursorCross: \u521b\u5efa\u4f4d\u56fe\u5931\u8d25 (",8bd7,769e) + w) + HX_(" x ",c8,b0,18,00)) + h) + HX_(")",29,00,00,00)));
            		}
            	}

Dynamic GraphicCursorCross_obj::__CreateEmpty() { return new GraphicCursorCross_obj; }

void *GraphicCursorCross_obj::_hx_vtable = 0;

Dynamic GraphicCursorCross_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< GraphicCursorCross_obj > _hx_result = new GraphicCursorCross_obj();
	_hx_result->__construct(inArgs[0],inArgs[1]);
	return _hx_result;
}

bool GraphicCursorCross_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x48f9a21a) {
		if (inClassId<=(int)0x262dec7b) {
			return inClassId==(int)0x00000001 || inClassId==(int)0x262dec7b;
		} else {
			return inClassId==(int)0x48f9a21a;
		}
	} else {
		return inClassId==(int)0x63419cda;
	}
}


::hx::ObjectPtr< GraphicCursorCross_obj > GraphicCursorCross_obj::__new(::hx::Null< int >  __o_width,::hx::Null< int >  __o_height) {
	::hx::ObjectPtr< GraphicCursorCross_obj > __this = new GraphicCursorCross_obj();
	__this->__construct(__o_width,__o_height);
	return __this;
}

::hx::ObjectPtr< GraphicCursorCross_obj > GraphicCursorCross_obj::__alloc(::hx::Ctx *_hx_ctx,::hx::Null< int >  __o_width,::hx::Null< int >  __o_height) {
	GraphicCursorCross_obj *__this = (GraphicCursorCross_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(GraphicCursorCross_obj), false, "gge.framework.flixel.system.debug.interaction.tools.GraphicCursorCross"));
	*(void **)__this = GraphicCursorCross_obj::_hx_vtable;
	__this->__construct(__o_width,__o_height);
	return __this;
}

GraphicCursorCross_obj::GraphicCursorCross_obj()
{
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *GraphicCursorCross_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *GraphicCursorCross_obj_sStaticStorageInfo = 0;
#endif

::hx::Class GraphicCursorCross_obj::__mClass;

void GraphicCursorCross_obj::__register()
{
	GraphicCursorCross_obj _hx_dummy;
	GraphicCursorCross_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.system.debug.interaction.tools.GraphicCursorCross",b2,4a,56,7c);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< GraphicCursorCross_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = GraphicCursorCross_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = GraphicCursorCross_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace system
} // end namespace debug
} // end namespace interaction
} // end namespace tools
