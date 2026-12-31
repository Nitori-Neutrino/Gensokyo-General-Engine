// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_engine_graphic_BitmapData
#include <gge/engine/graphic/BitmapData.h>
#endif
#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif
#ifndef INCLUDED_gge_framework_backend_Path
#include <gge/framework/backend/Path.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_graphic_FlxGraphic
#include <gge/framework/flixel/graphic/FlxGraphic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_graphic_frame_FlxAtlasFrames
#include <gge/framework/flixel/graphic/frame/FlxAtlasFrames.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_graphic_frame_FlxFramesCollection
#include <gge/framework/flixel/graphic/frame/FlxFramesCollection.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
#ifndef INCLUDED_haxe_IMap
#include <haxe/IMap.h>
#endif
#ifndef INCLUDED_haxe_ds_StringMap
#include <haxe/ds/StringMap.h>
#endif
#ifndef INCLUDED_haxe_io_Path
#include <haxe/io/Path.h>
#endif
#ifndef INCLUDED_soku_object_NoteSkinAssets
#include <soku/object/NoteSkinAssets.h>
#endif
#ifndef INCLUDED_sys_io_File
#include <sys/io/File.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_5b4b46cc2af94398_24_resolveImagePath,"soku.object.NoteSkinAssets","resolveImagePath",0x97e56ce9,"soku.object.NoteSkinAssets.resolveImagePath","soku/object/NoteSkinAssets.hx",24,0xb3114d05)
HX_LOCAL_STACK_FRAME(_hx_pos_5b4b46cc2af94398_35_acquireGraphic,"soku.object.NoteSkinAssets","acquireGraphic",0x5e8b1107,"soku.object.NoteSkinAssets.acquireGraphic","soku/object/NoteSkinAssets.hx",35,0xb3114d05)
HX_LOCAL_STACK_FRAME(_hx_pos_5b4b46cc2af94398_60_acquireFrames,"soku.object.NoteSkinAssets","acquireFrames",0x488d2a27,"soku.object.NoteSkinAssets.acquireFrames","soku/object/NoteSkinAssets.hx",60,0xb3114d05)
HX_LOCAL_STACK_FRAME(_hx_pos_5b4b46cc2af94398_20_boot,"soku.object.NoteSkinAssets","boot",0x63d33b87,"soku.object.NoteSkinAssets.boot","soku/object/NoteSkinAssets.hx",20,0xb3114d05)
HX_LOCAL_STACK_FRAME(_hx_pos_5b4b46cc2af94398_21_boot,"soku.object.NoteSkinAssets","boot",0x63d33b87,"soku.object.NoteSkinAssets.boot","soku/object/NoteSkinAssets.hx",21,0xb3114d05)
namespace soku{
namespace object{

void NoteSkinAssets_obj::__construct() { }

Dynamic NoteSkinAssets_obj::__CreateEmpty() { return new NoteSkinAssets_obj; }

void *NoteSkinAssets_obj::_hx_vtable = 0;

Dynamic NoteSkinAssets_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< NoteSkinAssets_obj > _hx_result = new NoteSkinAssets_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool NoteSkinAssets_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x090b089f;
}

 ::haxe::ds::StringMap NoteSkinAssets_obj::graphics;

 ::haxe::ds::StringMap NoteSkinAssets_obj::atlases;

::String NoteSkinAssets_obj::resolveImagePath(::String name){
            	HX_STACKFRAME(&_hx_pos_5b4b46cc2af94398_24_resolveImagePath)
HXLINE(  25)		bool _hx_tmp;
HXDLIN(  25)		if (::hx::IsNotNull( name )) {
HXLINE(  25)			_hx_tmp = (name.length == 0);
            		}
            		else {
HXLINE(  25)			_hx_tmp = true;
            		}
HXDLIN(  25)		if (_hx_tmp) {
HXLINE(  25)			return null();
            		}
HXLINE(  27)		{
HXLINE(  27)			{
HXLINE(  28)				::String file;
HXDLIN(  28)				if ((::haxe::io::Path_obj::extension(name).length == 0)) {
HXLINE(  28)					file = (name + HX_(".png",3b,2d,bd,1e));
            				}
            				else {
HXLINE(  28)					file = name;
            				}
HXLINE(  29)				if (::gge::framework::backend::Path_obj::exists(file)) {
HXLINE(  29)					return ::gge::framework::backend::Path_obj::resolve(file);
            				}
            			}
HXLINE(  27)			{
HXLINE(  27)				::String candidate = (HX_("assets/images/",ab,47,cb,9f) + name);
HXLINE(  28)				::String file1;
HXDLIN(  28)				if ((::haxe::io::Path_obj::extension(candidate).length == 0)) {
HXLINE(  28)					file1 = (candidate + HX_(".png",3b,2d,bd,1e));
            				}
            				else {
HXLINE(  28)					file1 = candidate;
            				}
HXLINE(  29)				if (::gge::framework::backend::Path_obj::exists(file1)) {
HXLINE(  29)					return ::gge::framework::backend::Path_obj::resolve(file1);
            				}
            			}
            		}
HXLINE(  31)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(NoteSkinAssets_obj,resolveImagePath,return )

 ::gge::framework::flixel::graphic::FlxGraphic NoteSkinAssets_obj::acquireGraphic(::String name){
            	HX_STACKFRAME(&_hx_pos_5b4b46cc2af94398_35_acquireGraphic)
HXLINE(  36)		bool _hx_tmp;
HXDLIN(  36)		if (::hx::IsNotNull( name )) {
HXLINE(  36)			_hx_tmp = (name.length == 0);
            		}
            		else {
HXLINE(  36)			_hx_tmp = true;
            		}
HXDLIN(  36)		if (_hx_tmp) {
HXLINE(  36)			return null();
            		}
HXLINE(  38)		 ::gge::framework::flixel::graphic::FlxGraphic cached = ( ( ::gge::framework::flixel::graphic::FlxGraphic)(::soku::object::NoteSkinAssets_obj::graphics->get(name)) );
HXLINE(  39)		if (::hx::IsNotNull( cached )) {
HXLINE(  40)			if (::hx::IsNotNull( cached->bitmap )) {
HXLINE(  40)				return cached;
            			}
HXLINE(  41)			::soku::object::NoteSkinAssets_obj::graphics->remove(name);
            		}
HXLINE(  44)		::String imagePath = ::soku::object::NoteSkinAssets_obj::resolveImagePath(name);
HXLINE(  45)		if (::hx::IsNull( imagePath )) {
HXLINE(  45)			return null();
            		}
HXLINE(  48)		 ::gge::framework::flixel::graphic::FlxGraphic graphic = ::gge::framework::flixel::graphic::FlxGraphic_obj::fromFile(imagePath,imagePath,true,false,true);
HXLINE(  49)		if (::hx::IsNull( graphic )) {
HXLINE(  49)			return null();
            		}
HXLINE(  51)		::soku::object::NoteSkinAssets_obj::graphics->set(name,graphic);
HXLINE(  52)		return graphic;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(NoteSkinAssets_obj,acquireGraphic,return )

 ::gge::framework::flixel::graphic::frame::FlxAtlasFrames NoteSkinAssets_obj::acquireFrames(::String name, ::gge::framework::flixel::graphic::FlxGraphic graphic){
            	HX_STACKFRAME(&_hx_pos_5b4b46cc2af94398_60_acquireFrames)
HXLINE(  61)		bool _hx_tmp;
HXDLIN(  61)		bool _hx_tmp1;
HXDLIN(  61)		if (::hx::IsNotNull( name )) {
HXLINE(  61)			_hx_tmp1 = (name.length == 0);
            		}
            		else {
HXLINE(  61)			_hx_tmp1 = true;
            		}
HXDLIN(  61)		if (!(_hx_tmp1)) {
HXLINE(  61)			_hx_tmp = ::hx::IsNull( graphic );
            		}
            		else {
HXLINE(  61)			_hx_tmp = true;
            		}
HXDLIN(  61)		if (_hx_tmp) {
HXLINE(  61)			return null();
            		}
HXLINE(  63)		 ::gge::framework::flixel::graphic::frame::FlxAtlasFrames cached = ( ( ::gge::framework::flixel::graphic::frame::FlxAtlasFrames)(::soku::object::NoteSkinAssets_obj::atlases->get(name)) );
HXLINE(  64)		if (::hx::IsNotNull( cached )) {
HXLINE(  64)			return cached;
            		}
HXLINE(  66)		::String imagePath = ::soku::object::NoteSkinAssets_obj::resolveImagePath(name);
HXLINE(  67)		if (::hx::IsNull( imagePath )) {
HXLINE(  67)			return null();
            		}
HXLINE(  69)		int extension = ::haxe::io::Path_obj::extension(imagePath).length;
HXLINE(  70)		int xmlPath;
HXDLIN(  70)		if ((extension > 0)) {
HXLINE(  70)			xmlPath = 1;
            		}
            		else {
HXLINE(  70)			xmlPath = 0;
            		}
HXDLIN(  70)		::String xmlPath1 = (imagePath.substr(0,((imagePath.length - extension) - xmlPath)) + HX_(".xml",69,3e,c3,1e));
HXLINE(  71)		if (!(::gge::framework::backend::Path_obj::exists(xmlPath1))) {
HXLINE(  71)			return null();
            		}
HXLINE(  73)		 ::gge::framework::flixel::graphic::frame::FlxAtlasFrames frames = ::gge::framework::flixel::graphic::frame::FlxAtlasFrames_obj::fromSparrow(graphic,::sys::io::File_obj::getContent(::gge::framework::backend::Path_obj::resolve(xmlPath1)));
HXLINE(  74)		if (::hx::IsNull( frames )) {
HXLINE(  74)			return null();
            		}
HXLINE(  76)		::soku::object::NoteSkinAssets_obj::atlases->set(name,frames);
HXLINE(  77)		return frames;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(NoteSkinAssets_obj,acquireFrames,return )


NoteSkinAssets_obj::NoteSkinAssets_obj()
{
}

bool NoteSkinAssets_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 7:
		if (HX_FIELD_EQ(inName,"atlases") ) { outValue = ( atlases ); return true; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"graphics") ) { outValue = ( graphics ); return true; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"acquireFrames") ) { outValue = acquireFrames_dyn(); return true; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"acquireGraphic") ) { outValue = acquireGraphic_dyn(); return true; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"resolveImagePath") ) { outValue = resolveImagePath_dyn(); return true; }
	}
	return false;
}

bool NoteSkinAssets_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 7:
		if (HX_FIELD_EQ(inName,"atlases") ) { atlases=ioValue.Cast<  ::haxe::ds::StringMap >(); return true; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"graphics") ) { graphics=ioValue.Cast<  ::haxe::ds::StringMap >(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *NoteSkinAssets_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo NoteSkinAssets_obj_sStaticStorageInfo[] = {
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(void *) &NoteSkinAssets_obj::graphics,HX_("graphics",cb,f8,67,12)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(void *) &NoteSkinAssets_obj::atlases,HX_("atlases",79,ce,c3,92)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static void NoteSkinAssets_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(NoteSkinAssets_obj::graphics,"graphics");
	HX_MARK_MEMBER_NAME(NoteSkinAssets_obj::atlases,"atlases");
};

#ifdef HXCPP_VISIT_ALLOCS
static void NoteSkinAssets_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(NoteSkinAssets_obj::graphics,"graphics");
	HX_VISIT_MEMBER_NAME(NoteSkinAssets_obj::atlases,"atlases");
};

#endif

::hx::Class NoteSkinAssets_obj::__mClass;

static ::String NoteSkinAssets_obj_sStaticFields[] = {
	HX_("graphics",cb,f8,67,12),
	HX_("atlases",79,ce,c3,92),
	HX_("resolveImagePath",14,8a,0d,fc),
	HX_("acquireGraphic",72,fd,8e,48),
	HX_("acquireFrames",1c,f4,b9,e5),
	::String(null())
};

void NoteSkinAssets_obj::__register()
{
	NoteSkinAssets_obj _hx_dummy;
	NoteSkinAssets_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("soku.object.NoteSkinAssets",39,e9,81,77);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &NoteSkinAssets_obj::__GetStatic;
	__mClass->mSetStaticField = &NoteSkinAssets_obj::__SetStatic;
	__mClass->mMarkFunc = NoteSkinAssets_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(NoteSkinAssets_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< NoteSkinAssets_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = NoteSkinAssets_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = NoteSkinAssets_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = NoteSkinAssets_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void NoteSkinAssets_obj::__boot()
{
{
            	HX_GC_STACKFRAME(&_hx_pos_5b4b46cc2af94398_20_boot)
HXDLIN(  20)		graphics =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
            	}
{
            	HX_GC_STACKFRAME(&_hx_pos_5b4b46cc2af94398_21_boot)
HXDLIN(  21)		atlases =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
            	}
}

} // end namespace soku
} // end namespace object
