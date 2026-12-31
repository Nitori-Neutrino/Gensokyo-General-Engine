// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_engine_graphic_BitmapData
#include <gge/engine/graphic/BitmapData.h>
#endif
#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_graphic_FlxGraphic
#include <gge/framework/flixel/graphic/FlxGraphic.h>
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
#ifndef INCLUDED_haxe_ds_ObjectMap
#include <haxe/ds/ObjectMap.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_833180c78dca3446_16_new,"gge.framework.flixel.graphic.FlxGraphic","new",0xcf0cb827,"gge.framework.flixel.graphic.FlxGraphic.new","gge/framework/flixel/graphic/FlxGraphic.hx",16,0x90fed129)
HX_LOCAL_STACK_FRAME(_hx_pos_833180c78dca3446_87_setFrames,"gge.framework.flixel.graphic.FlxGraphic","setFrames",0xe63c9bef,"gge.framework.flixel.graphic.FlxGraphic.setFrames","gge/framework/flixel/graphic/FlxGraphic.hx",87,0x90fed129)
HX_LOCAL_STACK_FRAME(_hx_pos_833180c78dca3446_90_destroy,"gge.framework.flixel.graphic.FlxGraphic","destroy",0xd3fc0441,"gge.framework.flixel.graphic.FlxGraphic.destroy","gge/framework/flixel/graphic/FlxGraphic.hx",90,0x90fed129)
HX_LOCAL_STACK_FRAME(_hx_pos_833180c78dca3446_115_fromBitmapData,"gge.framework.flixel.graphic.FlxGraphic","fromBitmapData",0xbfedb75c,"gge.framework.flixel.graphic.FlxGraphic.fromBitmapData","gge/framework/flixel/graphic/FlxGraphic.hx",115,0x90fed129)
HX_LOCAL_STACK_FRAME(_hx_pos_833180c78dca3446_144_onPathEvicted,"gge.framework.flixel.graphic.FlxGraphic","onPathEvicted",0xd0f868ab,"gge.framework.flixel.graphic.FlxGraphic.onPathEvicted","gge/framework/flixel/graphic/FlxGraphic.hx",144,0x90fed129)
HX_LOCAL_STACK_FRAME(_hx_pos_833180c78dca3446_17_boot,"gge.framework.flixel.graphic.FlxGraphic","boot",0x542d6a8b,"gge.framework.flixel.graphic.FlxGraphic.boot","gge/framework/flixel/graphic/FlxGraphic.hx",17,0x90fed129)
HX_LOCAL_STACK_FRAME(_hx_pos_833180c78dca3446_18_boot,"gge.framework.flixel.graphic.FlxGraphic","boot",0x542d6a8b,"gge.framework.flixel.graphic.FlxGraphic.boot","gge/framework/flixel/graphic/FlxGraphic.hx",18,0x90fed129)
namespace gge{
namespace framework{
namespace flixel{
namespace graphic{

void FlxGraphic_obj::__construct( ::gge::engine::graphic::BitmapData bitmap,::String key){
            	HX_STACKFRAME(&_hx_pos_833180c78dca3446_16_new)
HXLINE(  72)		this->destroyed = false;
HXLINE(  34)		this->cachePersist = false;
HXLINE(  33)		this->persist = false;
HXLINE(  32)		this->destroyOnNoUse = true;
HXLINE(  30)		this->useCount = 0;
HXLINE(  41)		this->bitmap = bitmap;
HXLINE(  42)		::String _hx_tmp;
HXDLIN(  42)		if (::hx::IsNotNull( key )) {
HXLINE(  42)			_hx_tmp = key;
            		}
            		else {
HXLINE(  42)			_hx_tmp = (HX_("graphic",a8,5a,07,74) + ::gge::framework::flixel::graphic::FlxGraphic_obj::nextId++);
            		}
HXDLIN(  42)		this->key = _hx_tmp;
HXLINE(  43)		if (::hx::IsNotNull( bitmap )) {
HXLINE(  43)			::gge::framework::flixel::graphic::FlxGraphic_obj::graphicsByBitmap->set(bitmap,::hx::ObjectPtr<OBJ_>(this));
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
	return inClassId==(int)0x00000001 || inClassId==(int)0x0b1b15a5;
}

static ::gge::framework::flixel::interfaces::IFlxDestroyable_obj _hx_gge_framework_flixel_graphic_FlxGraphic__hx_gge_framework_flixel_interfaces_IFlxDestroyable= {
};

void *FlxGraphic_obj::_hx_getInterface(int inHash) {
	switch(inHash) {
		case (int)0x2b08723c: return &_hx_gge_framework_flixel_graphic_FlxGraphic__hx_gge_framework_flixel_interfaces_IFlxDestroyable;
	}
	#ifdef HXCPP_SCRIPTABLE
	return super::_hx_getInterface(inHash);
	#else
	return 0;
	#endif
}

void FlxGraphic_obj::setFrames( ::gge::framework::flixel::graphic::frame::FlxFramesCollection value){
            	HX_STACKFRAME(&_hx_pos_833180c78dca3446_87_setFrames)
HXDLIN(  87)		this->frames = value;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxGraphic_obj,setFrames,(void))

void FlxGraphic_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_833180c78dca3446_90_destroy)
HXLINE(  91)		if (this->destroyed) {
HXLINE(  91)			return;
            		}
HXLINE(  92)		this->destroyed = true;
HXLINE(  93)		if (::hx::IsNotNull( this->bitmap )) {
HXLINE(  94)			::gge::framework::flixel::graphic::FlxGraphic_obj::graphicsByBitmap->remove(this->bitmap);
HXLINE(  95)			this->bitmap->destroy();
HXLINE(  96)			this->bitmap = null();
            		}
HXLINE(  98)		 ::gge::framework::flixel::graphic::frame::FlxFramesCollection oldFrames = this->frames;
HXLINE(  99)		this->frames = null();
HXLINE( 100)		if (::hx::IsNotNull( oldFrames )) {
HXLINE( 100)			oldFrames->destroy();
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxGraphic_obj,destroy,(void))

int FlxGraphic_obj::nextId;

 ::haxe::ds::ObjectMap FlxGraphic_obj::graphicsByBitmap;

 ::gge::framework::flixel::graphic::FlxGraphic FlxGraphic_obj::fromBitmapData( ::gge::engine::graphic::BitmapData bitmap,::hx::Null< bool >  __o_destroyOnNoUse,::String key,::hx::Null< bool >  __o_persist,::hx::Null< bool >  __o_cachePersist){
            		bool destroyOnNoUse = __o_destroyOnNoUse.Default(true);
            		bool persist = __o_persist.Default(false);
            		bool cachePersist = __o_cachePersist.Default(false);
            	HX_GC_STACKFRAME(&_hx_pos_833180c78dca3446_115_fromBitmapData)
HXLINE( 116)		bool _hx_tmp;
HXDLIN( 116)		if (::hx::IsNotNull( bitmap )) {
HXLINE( 116)			_hx_tmp = !(bitmap->get_isValid());
            		}
            		else {
HXLINE( 116)			_hx_tmp = true;
            		}
HXDLIN( 116)		if (_hx_tmp) {
HXLINE( 116)			return null();
            		}
HXLINE( 118)		 ::gge::framework::flixel::graphic::FlxGraphic existing = ( ( ::gge::framework::flixel::graphic::FlxGraphic)(::gge::framework::flixel::graphic::FlxGraphic_obj::graphicsByBitmap->get(bitmap)) );
HXLINE( 119)		if (::hx::IsNotNull( existing )) {
HXLINE( 120)			if (::hx::IsNull( existing->bitmap )) {
HXLINE( 121)				::gge::framework::flixel::graphic::FlxGraphic_obj::graphicsByBitmap->remove(bitmap);
            			}
            			else {
HXLINE( 125)				bool _hx_tmp1;
HXDLIN( 125)				if (!(bitmap->cacheManaged)) {
HXLINE( 125)					_hx_tmp1 = !(destroyOnNoUse);
            				}
            				else {
HXLINE( 125)					_hx_tmp1 = true;
            				}
HXDLIN( 125)				if (_hx_tmp1) {
HXLINE( 125)					existing->destroyOnNoUse = false;
            				}
HXLINE( 126)				if (persist) {
HXLINE( 126)					existing->persist = true;
            				}
HXLINE( 127)				if (cachePersist) {
HXLINE( 127)					existing->cachePersist = true;
            				}
HXLINE( 128)				return existing;
            			}
            		}
HXLINE( 132)		 ::gge::framework::flixel::graphic::FlxGraphic graphic =  ::gge::framework::flixel::graphic::FlxGraphic_obj::__alloc( HX_CTX ,bitmap,key);
HXLINE( 134)		bool _hx_tmp2;
HXDLIN( 134)		if (destroyOnNoUse) {
HXLINE( 134)			_hx_tmp2 = !(bitmap->cacheManaged);
            		}
            		else {
HXLINE( 134)			_hx_tmp2 = false;
            		}
HXDLIN( 134)		graphic->destroyOnNoUse = _hx_tmp2;
HXLINE( 135)		graphic->persist = persist;
HXLINE( 136)		graphic->cachePersist = cachePersist;
HXLINE( 137)		return graphic;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC5(FlxGraphic_obj,fromBitmapData,return )

void FlxGraphic_obj::onPathEvicted( ::gge::engine::graphic::BitmapData bitmap){
            	HX_STACKFRAME(&_hx_pos_833180c78dca3446_144_onPathEvicted)
HXLINE( 145)		if (::hx::IsNull( bitmap )) {
HXLINE( 145)			return;
            		}
HXLINE( 146)		bitmap->cacheManaged = false;
HXLINE( 147)		 ::gge::framework::flixel::graphic::FlxGraphic graphic = ( ( ::gge::framework::flixel::graphic::FlxGraphic)(::gge::framework::flixel::graphic::FlxGraphic_obj::graphicsByBitmap->get(bitmap)) );
HXLINE( 148)		if (::hx::IsNull( graphic )) {
HXLINE( 149)			if (bitmap->get_isValid()) {
HXLINE( 149)				bitmap->destroy();
            			}
HXLINE( 150)			return;
            		}
HXLINE( 152)		graphic->destroyOnNoUse = true;
HXLINE( 153)		bool _hx_tmp;
HXDLIN( 153)		if ((graphic->useCount <= 0)) {
HXLINE( 153)			_hx_tmp = !(graphic->persist);
            		}
            		else {
HXLINE( 153)			_hx_tmp = false;
            		}
HXDLIN( 153)		if (_hx_tmp) {
HXLINE( 154)			::gge::framework::flixel::graphic::FlxGraphic_obj::graphicsByBitmap->remove(bitmap);
HXLINE( 155)			graphic->destroy();
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxGraphic_obj,onPathEvicted,(void))


::hx::ObjectPtr< FlxGraphic_obj > FlxGraphic_obj::__new( ::gge::engine::graphic::BitmapData bitmap,::String key) {
	::hx::ObjectPtr< FlxGraphic_obj > __this = new FlxGraphic_obj();
	__this->__construct(bitmap,key);
	return __this;
}

::hx::ObjectPtr< FlxGraphic_obj > FlxGraphic_obj::__alloc(::hx::Ctx *_hx_ctx, ::gge::engine::graphic::BitmapData bitmap,::String key) {
	FlxGraphic_obj *__this = (FlxGraphic_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxGraphic_obj), true, "gge.framework.flixel.graphic.FlxGraphic"));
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
	HX_MARK_MEMBER_NAME(destroyed,"destroyed");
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
	HX_VISIT_MEMBER_NAME(destroyed,"destroyed");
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
		if (HX_FIELD_EQ(inName,"destroyed") ) { return ::hx::Val( destroyed ); }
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
		if (HX_FIELD_EQ(inName,"frames") ) { frames=inValue.Cast<  ::gge::framework::flixel::graphic::frame::FlxFramesCollection >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"persist") ) { persist=inValue.Cast< bool >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"useCount") ) { useCount=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"cacheKey") ) { cacheKey=inValue.Cast< ::String >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"destroyed") ) { destroyed=inValue.Cast< bool >(); return inValue; }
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
	outFields->push(HX_("destroyed",d9,37,27,f4));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxGraphic_obj_sMemberStorageInfo[] = {
	{::hx::fsString,(int)offsetof(FlxGraphic_obj,key),HX_("key",9f,89,51,00)},
	{::hx::fsObject /*  ::gge::engine::graphic::BitmapData */ ,(int)offsetof(FlxGraphic_obj,bitmap),HX_("bitmap",ef,0f,0c,f1)},
	{::hx::fsObject /*  ::gge::framework::flixel::graphic::frame::FlxFramesCollection */ ,(int)offsetof(FlxGraphic_obj,frames),HX_("frames",a6,af,85,ac)},
	{::hx::fsInt,(int)offsetof(FlxGraphic_obj,useCount),HX_("useCount",08,a7,ce,11)},
	{::hx::fsBool,(int)offsetof(FlxGraphic_obj,destroyOnNoUse),HX_("destroyOnNoUse",0d,ef,5c,a2)},
	{::hx::fsBool,(int)offsetof(FlxGraphic_obj,persist),HX_("persist",14,22,71,83)},
	{::hx::fsBool,(int)offsetof(FlxGraphic_obj,cachePersist),HX_("cachePersist",f2,5b,d6,31)},
	{::hx::fsString,(int)offsetof(FlxGraphic_obj,cacheKey),HX_("cacheKey",7d,fc,20,9a)},
	{::hx::fsBool,(int)offsetof(FlxGraphic_obj,destroyed),HX_("destroyed",d9,37,27,f4)},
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
	HX_("destroyed",d9,37,27,f4),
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
	::String(null())
};

void FlxGraphic_obj::__register()
{
	FlxGraphic_obj _hx_dummy;
	FlxGraphic_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.graphic.FlxGraphic",b5,18,de,93);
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
            	HX_STACKFRAME(&_hx_pos_833180c78dca3446_17_boot)
HXDLIN(  17)		nextId = 0;
            	}
{
            	HX_GC_STACKFRAME(&_hx_pos_833180c78dca3446_18_boot)
HXDLIN(  18)		graphicsByBitmap =  ::haxe::ds::ObjectMap_obj::__alloc( HX_CTX );
            	}
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace graphic
