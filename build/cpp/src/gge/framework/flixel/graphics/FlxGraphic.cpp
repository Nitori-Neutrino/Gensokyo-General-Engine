// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_engine_graphic_BitmapData
#include <gge/engine/graphic/BitmapData.h>
#endif
#ifndef INCLUDED_gge_framework_backend_Path
#include <gge/framework/backend/Path.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_graphics_FlxGraphic
#include <gge/framework/flixel/graphics/FlxGraphic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_graphics_frames_FlxFramesCollection
#include <gge/framework/flixel/graphics/frames/FlxFramesCollection.h>
#endif
#ifndef INCLUDED_haxe_IMap
#include <haxe/IMap.h>
#endif
#ifndef INCLUDED_haxe_ds_ObjectMap
#include <haxe/ds/ObjectMap.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_dd1c1a7d07dc3ae3_15_new,"gge.framework.flixel.graphics.FlxGraphic","new",0xa2e529d2,"gge.framework.flixel.graphics.FlxGraphic.new","gge/framework/flixel/graphics/FlxGraphic.hx",15,0x7768217c)
HX_LOCAL_STACK_FRAME(_hx_pos_dd1c1a7d07dc3ae3_81_setFrames,"gge.framework.flixel.graphics.FlxGraphic","setFrames",0xec561fda,"gge.framework.flixel.graphics.FlxGraphic.setFrames","gge/framework/flixel/graphics/FlxGraphic.hx",81,0x7768217c)
HX_LOCAL_STACK_FRAME(_hx_pos_dd1c1a7d07dc3ae3_84_destroy,"gge.framework.flixel.graphics.FlxGraphic","destroy",0x30e6276c,"gge.framework.flixel.graphics.FlxGraphic.destroy","gge/framework/flixel/graphics/FlxGraphic.hx",84,0x7768217c)
HX_LOCAL_STACK_FRAME(_hx_pos_dd1c1a7d07dc3ae3_105_fromBitmapData,"gge.framework.flixel.graphics.FlxGraphic","fromBitmapData",0xb5571f91,"gge.framework.flixel.graphics.FlxGraphic.fromBitmapData","gge/framework/flixel/graphics/FlxGraphic.hx",105,0x7768217c)
HX_LOCAL_STACK_FRAME(_hx_pos_dd1c1a7d07dc3ae3_128_onPathEvicted,"gge.framework.flixel.graphics.FlxGraphic","onPathEvicted",0x24b9be16,"gge.framework.flixel.graphics.FlxGraphic.onPathEvicted","gge/framework/flixel/graphics/FlxGraphic.hx",128,0x7768217c)
HX_LOCAL_STACK_FRAME(_hx_pos_dd1c1a7d07dc3ae3_163_fromFile,"gge.framework.flixel.graphics.FlxGraphic","fromFile",0x6922c654,"gge.framework.flixel.graphics.FlxGraphic.fromFile","gge/framework/flixel/graphics/FlxGraphic.hx",163,0x7768217c)
HX_LOCAL_STACK_FRAME(_hx_pos_dd1c1a7d07dc3ae3_16_boot,"gge.framework.flixel.graphics.FlxGraphic","boot",0xddb86e80,"gge.framework.flixel.graphics.FlxGraphic.boot","gge/framework/flixel/graphics/FlxGraphic.hx",16,0x7768217c)
HX_LOCAL_STACK_FRAME(_hx_pos_dd1c1a7d07dc3ae3_17_boot,"gge.framework.flixel.graphics.FlxGraphic","boot",0xddb86e80,"gge.framework.flixel.graphics.FlxGraphic.boot","gge/framework/flixel/graphics/FlxGraphic.hx",17,0x7768217c)
namespace gge{
namespace framework{
namespace flixel{
namespace graphics{

void FlxGraphic_obj::__construct( ::gge::engine::graphic::BitmapData bitmap,::String key){
            	HX_STACKFRAME(&_hx_pos_dd1c1a7d07dc3ae3_15_new)
HXLINE(  33)		this->cachePersist = false;
HXLINE(  32)		this->persist = false;
HXLINE(  31)		this->destroyOnNoUse = true;
HXLINE(  29)		this->useCount = 0;
HXLINE(  40)		this->bitmap = bitmap;
HXLINE(  41)		::String _hx_tmp;
HXDLIN(  41)		if (::hx::IsNotNull( key )) {
HXLINE(  41)			_hx_tmp = key;
            		}
            		else {
HXLINE(  41)			_hx_tmp = (HX_("graphic",a8,5a,07,74) + ::gge::framework::flixel::graphics::FlxGraphic_obj::nextId++);
            		}
HXDLIN(  41)		this->key = _hx_tmp;
HXLINE(  42)		if (::hx::IsNotNull( bitmap )) {
HXLINE(  42)			::gge::framework::flixel::graphics::FlxGraphic_obj::graphicsByBitmap->set(bitmap,::hx::ObjectPtr<OBJ_>(this));
            		}
            	}

Dynamic FlxGraphic_obj::__CreateEmpty() { return new FlxGraphic_obj; }

void *FlxGraphic_obj::_hx_vtable = 0;

Dynamic FlxGraphic_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxGraphic_obj > _hx_result = new FlxGraphic_obj();
	_hx_result->__construct(inArgs[0],inArgs[1]);
	return _hx_result;
}

bool FlxGraphic_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x732015fa;
}

void FlxGraphic_obj::setFrames( ::gge::framework::flixel::graphics::frames::FlxFramesCollection value){
            	HX_STACKFRAME(&_hx_pos_dd1c1a7d07dc3ae3_81_setFrames)
HXDLIN(  81)		this->frames = value;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxGraphic_obj,setFrames,(void))

void FlxGraphic_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_dd1c1a7d07dc3ae3_84_destroy)
HXLINE(  85)		if (::hx::IsNotNull( this->bitmap )) {
HXLINE(  86)			::gge::framework::flixel::graphics::FlxGraphic_obj::graphicsByBitmap->remove(this->bitmap);
HXLINE(  87)			this->bitmap->destroy();
HXLINE(  88)			this->bitmap = null();
            		}
HXLINE(  90)		this->frames = null();
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxGraphic_obj,destroy,(void))

int FlxGraphic_obj::nextId;

 ::haxe::ds::ObjectMap FlxGraphic_obj::graphicsByBitmap;

 ::gge::framework::flixel::graphics::FlxGraphic FlxGraphic_obj::fromBitmapData( ::gge::engine::graphic::BitmapData bitmap,::hx::Null< bool >  __o_destroyOnNoUse,::String key,::hx::Null< bool >  __o_persist,::hx::Null< bool >  __o_cachePersist){
            		bool destroyOnNoUse = __o_destroyOnNoUse.Default(true);
            		bool persist = __o_persist.Default(false);
            		bool cachePersist = __o_cachePersist.Default(false);
            	HX_GC_STACKFRAME(&_hx_pos_dd1c1a7d07dc3ae3_105_fromBitmapData)
HXLINE( 106)		if (::hx::IsNull( bitmap )) {
HXLINE( 106)			return null();
            		}
HXLINE( 108)		 ::gge::framework::flixel::graphics::FlxGraphic existing = ( ( ::gge::framework::flixel::graphics::FlxGraphic)(::gge::framework::flixel::graphics::FlxGraphic_obj::graphicsByBitmap->get(bitmap)) );
HXLINE( 109)		if (::hx::IsNotNull( existing )) {
HXLINE( 112)			bool _hx_tmp;
HXDLIN( 112)			if (!(bitmap->cacheManaged)) {
HXLINE( 112)				_hx_tmp = !(destroyOnNoUse);
            			}
            			else {
HXLINE( 112)				_hx_tmp = true;
            			}
HXDLIN( 112)			if (_hx_tmp) {
HXLINE( 112)				existing->destroyOnNoUse = false;
            			}
HXLINE( 113)			return existing;
            		}
HXLINE( 116)		 ::gge::framework::flixel::graphics::FlxGraphic graphic =  ::gge::framework::flixel::graphics::FlxGraphic_obj::__alloc( HX_CTX ,bitmap,key);
HXLINE( 118)		bool _hx_tmp1;
HXDLIN( 118)		if (destroyOnNoUse) {
HXLINE( 118)			_hx_tmp1 = !(bitmap->cacheManaged);
            		}
            		else {
HXLINE( 118)			_hx_tmp1 = false;
            		}
HXDLIN( 118)		graphic->destroyOnNoUse = _hx_tmp1;
HXLINE( 119)		graphic->persist = persist;
HXLINE( 120)		graphic->cachePersist = cachePersist;
HXLINE( 121)		return graphic;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC5(FlxGraphic_obj,fromBitmapData,return )

void FlxGraphic_obj::onPathEvicted( ::gge::engine::graphic::BitmapData bitmap){
            	HX_STACKFRAME(&_hx_pos_dd1c1a7d07dc3ae3_128_onPathEvicted)
HXLINE( 129)		if (::hx::IsNull( bitmap )) {
HXLINE( 129)			return;
            		}
HXLINE( 130)		bitmap->cacheManaged = false;
HXLINE( 131)		 ::gge::framework::flixel::graphics::FlxGraphic graphic = ( ( ::gge::framework::flixel::graphics::FlxGraphic)(::gge::framework::flixel::graphics::FlxGraphic_obj::graphicsByBitmap->get(bitmap)) );
HXLINE( 132)		if (::hx::IsNull( graphic )) {
HXLINE( 133)			bitmap->destroy();
HXLINE( 134)			return;
            		}
HXLINE( 136)		graphic->destroyOnNoUse = true;
HXLINE( 137)		bool _hx_tmp;
HXDLIN( 137)		if ((graphic->useCount <= 0)) {
HXLINE( 137)			_hx_tmp = !(graphic->persist);
            		}
            		else {
HXLINE( 137)			_hx_tmp = false;
            		}
HXDLIN( 137)		if (_hx_tmp) {
HXLINE( 138)			::gge::framework::flixel::graphics::FlxGraphic_obj::graphicsByBitmap->remove(bitmap);
HXLINE( 139)			graphic->destroy();
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxGraphic_obj,onPathEvicted,(void))

 ::gge::framework::flixel::graphics::FlxGraphic FlxGraphic_obj::fromFile(::String path,::String key,::hx::Null< bool >  __o_destroyOnNoUse,::hx::Null< bool >  __o_cachePersist,::hx::Null< bool >  __o_persist){
            		bool destroyOnNoUse = __o_destroyOnNoUse.Default(true);
            		bool cachePersist = __o_cachePersist.Default(false);
            		bool persist = __o_persist.Default(false);
            	HX_STACKFRAME(&_hx_pos_dd1c1a7d07dc3ae3_163_fromFile)
HXLINE( 164)		bool _hx_tmp;
HXDLIN( 164)		if (::hx::IsNotNull( path )) {
HXLINE( 164)			_hx_tmp = (path.length == 0);
            		}
            		else {
HXLINE( 164)			_hx_tmp = true;
            		}
HXDLIN( 164)		if (_hx_tmp) {
HXLINE( 164)			return null();
            		}
HXLINE( 167)		 ::gge::engine::graphic::BitmapData bitmap = ::gge::framework::backend::Path_obj::loadBitmap(path,null());
HXLINE( 168)		if (::hx::IsNull( bitmap )) {
HXLINE( 168)			return null();
            		}
HXLINE( 170)		::String _hx_tmp1;
HXDLIN( 170)		if (::hx::IsNotNull( key )) {
HXLINE( 170)			_hx_tmp1 = key;
            		}
            		else {
HXLINE( 170)			_hx_tmp1 = path;
            		}
HXDLIN( 170)		return ::gge::framework::flixel::graphics::FlxGraphic_obj::fromBitmapData(bitmap,destroyOnNoUse,_hx_tmp1,persist,cachePersist);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC5(FlxGraphic_obj,fromFile,return )


::hx::ObjectPtr< FlxGraphic_obj > FlxGraphic_obj::__new( ::gge::engine::graphic::BitmapData bitmap,::String key) {
	::hx::ObjectPtr< FlxGraphic_obj > __this = new FlxGraphic_obj();
	__this->__construct(bitmap,key);
	return __this;
}

::hx::ObjectPtr< FlxGraphic_obj > FlxGraphic_obj::__alloc(::hx::Ctx *_hx_ctx, ::gge::engine::graphic::BitmapData bitmap,::String key) {
	FlxGraphic_obj *__this = (FlxGraphic_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxGraphic_obj), true, "gge.framework.flixel.graphics.FlxGraphic"));
	*(void **)__this = FlxGraphic_obj::_hx_vtable;
	__this->__construct(bitmap,key);
	return __this;
}

FlxGraphic_obj::FlxGraphic_obj()
{
}

void FlxGraphic_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxGraphic);
	HX_MARK_MEMBER_NAME(key,"key");
	HX_MARK_MEMBER_NAME(bitmap,"bitmap");
	HX_MARK_MEMBER_NAME(frames,"frames");
	HX_MARK_MEMBER_NAME(useCount,"useCount");
	HX_MARK_MEMBER_NAME(destroyOnNoUse,"destroyOnNoUse");
	HX_MARK_MEMBER_NAME(persist,"persist");
	HX_MARK_MEMBER_NAME(cachePersist,"cachePersist");
	HX_MARK_MEMBER_NAME(cacheKey,"cacheKey");
	HX_MARK_END_CLASS();
}

void FlxGraphic_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(key,"key");
	HX_VISIT_MEMBER_NAME(bitmap,"bitmap");
	HX_VISIT_MEMBER_NAME(frames,"frames");
	HX_VISIT_MEMBER_NAME(useCount,"useCount");
	HX_VISIT_MEMBER_NAME(destroyOnNoUse,"destroyOnNoUse");
	HX_VISIT_MEMBER_NAME(persist,"persist");
	HX_VISIT_MEMBER_NAME(cachePersist,"cachePersist");
	HX_VISIT_MEMBER_NAME(cacheKey,"cacheKey");
}

::hx::Val FlxGraphic_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"key") ) { return ::hx::Val( key ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"bitmap") ) { return ::hx::Val( bitmap ); }
		if (HX_FIELD_EQ(inName,"frames") ) { return ::hx::Val( frames ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"persist") ) { return ::hx::Val( persist ); }
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"useCount") ) { return ::hx::Val( useCount ); }
		if (HX_FIELD_EQ(inName,"cacheKey") ) { return ::hx::Val( cacheKey ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"setFrames") ) { return ::hx::Val( setFrames_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"cachePersist") ) { return ::hx::Val( cachePersist ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"destroyOnNoUse") ) { return ::hx::Val( destroyOnNoUse ); }
	}
	return super::__Field(inName,inCallProp);
}

bool FlxGraphic_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"nextId") ) { outValue = ( nextId ); return true; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"fromFile") ) { outValue = fromFile_dyn(); return true; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"onPathEvicted") ) { outValue = onPathEvicted_dyn(); return true; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"fromBitmapData") ) { outValue = fromBitmapData_dyn(); return true; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"graphicsByBitmap") ) { outValue = ( graphicsByBitmap ); return true; }
	}
	return false;
}

::hx::Val FlxGraphic_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"key") ) { key=inValue.Cast< ::String >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"bitmap") ) { bitmap=inValue.Cast<  ::gge::engine::graphic::BitmapData >(); return inValue; }
		if (HX_FIELD_EQ(inName,"frames") ) { frames=inValue.Cast<  ::gge::framework::flixel::graphics::frames::FlxFramesCollection >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"persist") ) { persist=inValue.Cast< bool >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"useCount") ) { useCount=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"cacheKey") ) { cacheKey=inValue.Cast< ::String >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"cachePersist") ) { cachePersist=inValue.Cast< bool >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"destroyOnNoUse") ) { destroyOnNoUse=inValue.Cast< bool >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

bool FlxGraphic_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"nextId") ) { nextId=ioValue.Cast< int >(); return true; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"graphicsByBitmap") ) { graphicsByBitmap=ioValue.Cast<  ::haxe::ds::ObjectMap >(); return true; }
	}
	return false;
}

void FlxGraphic_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("key",9f,89,51,00));
	outFields->push(HX_("bitmap",ef,0f,0c,f1));
	outFields->push(HX_("frames",a6,af,85,ac));
	outFields->push(HX_("useCount",08,a7,ce,11));
	outFields->push(HX_("destroyOnNoUse",0d,ef,5c,a2));
	outFields->push(HX_("persist",14,22,71,83));
	outFields->push(HX_("cachePersist",f2,5b,d6,31));
	outFields->push(HX_("cacheKey",7d,fc,20,9a));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxGraphic_obj_sMemberStorageInfo[] = {
	{::hx::fsString,(int)offsetof(FlxGraphic_obj,key),HX_("key",9f,89,51,00)},
	{::hx::fsObject /*  ::gge::engine::graphic::BitmapData */ ,(int)offsetof(FlxGraphic_obj,bitmap),HX_("bitmap",ef,0f,0c,f1)},
	{::hx::fsObject /*  ::gge::framework::flixel::graphics::frames::FlxFramesCollection */ ,(int)offsetof(FlxGraphic_obj,frames),HX_("frames",a6,af,85,ac)},
	{::hx::fsInt,(int)offsetof(FlxGraphic_obj,useCount),HX_("useCount",08,a7,ce,11)},
	{::hx::fsBool,(int)offsetof(FlxGraphic_obj,destroyOnNoUse),HX_("destroyOnNoUse",0d,ef,5c,a2)},
	{::hx::fsBool,(int)offsetof(FlxGraphic_obj,persist),HX_("persist",14,22,71,83)},
	{::hx::fsBool,(int)offsetof(FlxGraphic_obj,cachePersist),HX_("cachePersist",f2,5b,d6,31)},
	{::hx::fsString,(int)offsetof(FlxGraphic_obj,cacheKey),HX_("cacheKey",7d,fc,20,9a)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo FlxGraphic_obj_sStaticStorageInfo[] = {
	{::hx::fsInt,(void *) &FlxGraphic_obj::nextId,HX_("nextId",ae,27,64,72)},
	{::hx::fsObject /*  ::haxe::ds::ObjectMap */ ,(void *) &FlxGraphic_obj::graphicsByBitmap,HX_("graphicsByBitmap",11,4d,d5,00)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static ::String FlxGraphic_obj_sMemberFields[] = {
	HX_("key",9f,89,51,00),
	HX_("bitmap",ef,0f,0c,f1),
	HX_("frames",a6,af,85,ac),
	HX_("useCount",08,a7,ce,11),
	HX_("destroyOnNoUse",0d,ef,5c,a2),
	HX_("persist",14,22,71,83),
	HX_("cachePersist",f2,5b,d6,31),
	HX_("cacheKey",7d,fc,20,9a),
	HX_("setFrames",e8,24,2d,0c),
	HX_("destroy",fa,2c,86,24),
	::String(null()) };

static void FlxGraphic_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(FlxGraphic_obj::nextId,"nextId");
	HX_MARK_MEMBER_NAME(FlxGraphic_obj::graphicsByBitmap,"graphicsByBitmap");
};

#ifdef HXCPP_VISIT_ALLOCS
static void FlxGraphic_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(FlxGraphic_obj::nextId,"nextId");
	HX_VISIT_MEMBER_NAME(FlxGraphic_obj::graphicsByBitmap,"graphicsByBitmap");
};

#endif

::hx::Class FlxGraphic_obj::__mClass;

static ::String FlxGraphic_obj_sStaticFields[] = {
	HX_("nextId",ae,27,64,72),
	HX_("graphicsByBitmap",11,4d,d5,00),
	HX_("fromBitmapData",c3,07,ed,2b),
	HX_("onPathEvicted",24,62,93,8c),
	HX_("fromFile",06,9d,87,a1),
	::String(null())
};

void FlxGraphic_obj::__register()
{
	FlxGraphic_obj _hx_dummy;
	FlxGraphic_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.graphics.FlxGraphic",e0,98,bb,28);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FlxGraphic_obj::__GetStatic;
	__mClass->mSetStaticField = &FlxGraphic_obj::__SetStatic;
	__mClass->mMarkFunc = FlxGraphic_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FlxGraphic_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxGraphic_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxGraphic_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = FlxGraphic_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxGraphic_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxGraphic_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void FlxGraphic_obj::__boot()
{
{
            	HX_STACKFRAME(&_hx_pos_dd1c1a7d07dc3ae3_16_boot)
HXDLIN(  16)		nextId = 0;
            	}
{
            	HX_GC_STACKFRAME(&_hx_pos_dd1c1a7d07dc3ae3_17_boot)
HXDLIN(  17)		graphicsByBitmap =  ::haxe::ds::ObjectMap_obj::__alloc( HX_CTX );
            	}
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace graphics
