// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxCamera
#include <gge/framework/flixel/FlxCamera.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxG
#include <gge/framework/flixel/FlxG.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_system_frontEnds_CameraFrontEnd
#include <gge/framework/flixel/system/frontEnds/CameraFrontEnd.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_3ea7cbdefce325b1_29_new,"gge.framework.flixel.system.frontEnds.CameraFrontEnd","new",0xf32f005c,"gge.framework.flixel.system.frontEnds.CameraFrontEnd.new","gge/framework/flixel/system/frontEnds/CameraFrontEnd.hx",29,0x2d0043d1)
HX_LOCAL_STACK_FRAME(_hx_pos_3ea7cbdefce325b1_38_reset,"gge.framework.flixel.system.frontEnds.CameraFrontEnd","reset",0xaacc70cb,"gge.framework.flixel.system.frontEnds.CameraFrontEnd.reset","gge/framework/flixel/system/frontEnds/CameraFrontEnd.hx",38,0x2d0043d1)
HX_LOCAL_STACK_FRAME(_hx_pos_3ea7cbdefce325b1_144_destroy,"gge.framework.flixel.system.frontEnds.CameraFrontEnd","destroy",0x0f1f0af6,"gge.framework.flixel.system.frontEnds.CameraFrontEnd.destroy","gge/framework/flixel/system/frontEnds/CameraFrontEnd.hx",144,0x2d0043d1)
HX_LOCAL_STACK_FRAME(_hx_pos_3ea7cbdefce325b1_156_makeActive,"gge.framework.flixel.system.frontEnds.CameraFrontEnd","makeActive",0xe7371dd8,"gge.framework.flixel.system.frontEnds.CameraFrontEnd.makeActive","gge/framework/flixel/system/frontEnds/CameraFrontEnd.hx",156,0x2d0043d1)
HX_LOCAL_STACK_FRAME(_hx_pos_3ea7cbdefce325b1_167_syncCameraSize,"gge.framework.flixel.system.frontEnds.CameraFrontEnd","syncCameraSize",0x1dd441c5,"gge.framework.flixel.system.frontEnds.CameraFrontEnd.syncCameraSize","gge/framework/flixel/system/frontEnds/CameraFrontEnd.hx",167,0x2d0043d1)
HX_LOCAL_STACK_FRAME(_hx_pos_3ea7cbdefce325b1_172_firstAliveCamera,"gge.framework.flixel.system.frontEnds.CameraFrontEnd","firstAliveCamera",0xed3ca686,"gge.framework.flixel.system.frontEnds.CameraFrontEnd.firstAliveCamera","gge/framework/flixel/system/frontEnds/CameraFrontEnd.hx",172,0x2d0043d1)
namespace gge{
namespace framework{
namespace flixel{
namespace _hx_system{
namespace frontEnds{

void CameraFrontEnd_obj::__construct(){
            	HX_STACKFRAME(&_hx_pos_3ea7cbdefce325b1_29_new)
HXDLIN(  29)		this->_cameras = ::Array_obj< ::Dynamic>::__new(0);
            	}

Dynamic CameraFrontEnd_obj::__CreateEmpty() { return new CameraFrontEnd_obj; }

void *CameraFrontEnd_obj::_hx_vtable = 0;

Dynamic CameraFrontEnd_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< CameraFrontEnd_obj > _hx_result = new CameraFrontEnd_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool CameraFrontEnd_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x1e9c6dac;
}

void CameraFrontEnd_obj::reset( ::gge::framework::flixel::FlxCamera camera){
            	HX_GC_STACKFRAME(&_hx_pos_3ea7cbdefce325b1_38_reset)
HXLINE(  39)		::Array< ::Dynamic> previous = this->_cameras->copy();
HXLINE(  40)		this->_cameras->resize(0);
HXLINE(  41)		::gge::framework::flixel::FlxG_obj::camera = null();
HXLINE(  43)		bool _hx_tmp;
HXDLIN(  43)		if (::hx::IsNotNull( camera )) {
HXLINE(  43)			_hx_tmp = camera->destroyed;
            		}
            		else {
HXLINE(  43)			_hx_tmp = true;
            		}
HXDLIN(  43)		if (_hx_tmp) {
HXLINE(  43)			camera =  ::gge::framework::flixel::FlxCamera_obj::__alloc( HX_CTX );
            		}
HXLINE(  44)		{
HXLINE(  44)			int _g = 0;
HXDLIN(  44)			while((_g < previous->length)){
HXLINE(  44)				 ::gge::framework::flixel::FlxCamera old = previous->__get(_g).StaticCast<  ::gge::framework::flixel::FlxCamera >();
HXDLIN(  44)				_g = (_g + 1);
HXLINE(  45)				bool _hx_tmp1;
HXDLIN(  45)				bool _hx_tmp2;
HXDLIN(  45)				if (::hx::IsNotNull( old )) {
HXLINE(  45)					_hx_tmp2 = ::hx::IsInstanceNotEq( old,camera );
            				}
            				else {
HXLINE(  45)					_hx_tmp2 = false;
            				}
HXDLIN(  45)				if (_hx_tmp2) {
HXLINE(  45)					_hx_tmp1 = !(old->destroyed);
            				}
            				else {
HXLINE(  45)					_hx_tmp1 = false;
            				}
HXDLIN(  45)				if (_hx_tmp1) {
HXLINE(  45)					old->destroy();
            				}
            			}
            		}
HXLINE(  48)		this->_cameras->push(camera);
HXLINE(  49)		this->makeActive(camera,null());
            	}


HX_DEFINE_DYNAMIC_FUNC1(CameraFrontEnd_obj,reset,(void))

void CameraFrontEnd_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_3ea7cbdefce325b1_144_destroy)
HXLINE( 145)		::Array< ::Dynamic> previous = this->_cameras->copy();
HXLINE( 146)		this->_cameras->resize(0);
HXLINE( 148)		bool _hx_tmp;
HXDLIN( 148)		if (::hx::IsNotNull( ::gge::framework::flixel::FlxG_obj::camera )) {
HXLINE( 148)			_hx_tmp = (previous->indexOf(::gge::framework::flixel::FlxG_obj::camera,null()) != -1);
            		}
            		else {
HXLINE( 148)			_hx_tmp = false;
            		}
HXDLIN( 148)		if (_hx_tmp) {
HXLINE( 149)			::gge::framework::flixel::FlxG_obj::camera = null();
            		}
HXLINE( 151)		{
HXLINE( 151)			int _g = 0;
HXDLIN( 151)			while((_g < previous->length)){
HXLINE( 151)				 ::gge::framework::flixel::FlxCamera camera = previous->__get(_g).StaticCast<  ::gge::framework::flixel::FlxCamera >();
HXDLIN( 151)				_g = (_g + 1);
HXLINE( 152)				bool _hx_tmp1;
HXDLIN( 152)				if (::hx::IsNotNull( camera )) {
HXLINE( 152)					_hx_tmp1 = !(camera->destroyed);
            				}
            				else {
HXLINE( 152)					_hx_tmp1 = false;
            				}
HXDLIN( 152)				if (_hx_tmp1) {
HXLINE( 152)					camera->destroy();
            				}
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(CameraFrontEnd_obj,destroy,(void))

void CameraFrontEnd_obj::makeActive( ::gge::framework::flixel::FlxCamera camera, ::Dynamic backgroundColor){
            	HX_STACKFRAME(&_hx_pos_3ea7cbdefce325b1_156_makeActive)
HXLINE( 157)		bool _hx_tmp;
HXDLIN( 157)		if (::hx::IsNotNull( camera )) {
HXLINE( 157)			_hx_tmp = camera->destroyed;
            		}
            		else {
HXLINE( 157)			_hx_tmp = true;
            		}
HXDLIN( 157)		if (_hx_tmp) {
HXLINE( 157)			return;
            		}
HXLINE( 159)		::gge::framework::flixel::FlxG_obj::camera = camera;
HXLINE( 160)		this->syncCameraSize(camera);
HXLINE( 162)		bool _hx_tmp1;
HXDLIN( 162)		if (::hx::IsNotNull( backgroundColor )) {
HXLINE( 162)			_hx_tmp1 = ::Std_obj::isOfType(backgroundColor,::hx::ClassOf< int >());
            		}
            		else {
HXLINE( 162)			_hx_tmp1 = false;
            		}
HXDLIN( 162)		if (_hx_tmp1) {
HXLINE( 163)			::gge::framework::flixel::FlxG_obj::backgroundColor = ( (int)(backgroundColor) );
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC2(CameraFrontEnd_obj,makeActive,(void))

void CameraFrontEnd_obj::syncCameraSize( ::gge::framework::flixel::FlxCamera camera){
            	HX_STACKFRAME(&_hx_pos_3ea7cbdefce325b1_167_syncCameraSize)
HXLINE( 168)		bool _hx_tmp;
HXDLIN( 168)		if (::hx::IsNotNull( camera )) {
HXLINE( 168)			_hx_tmp = camera->destroyed;
            		}
            		else {
HXLINE( 168)			_hx_tmp = true;
            		}
HXDLIN( 168)		if (_hx_tmp) {
HXLINE( 168)			return;
            		}
HXLINE( 169)		bool _hx_tmp1;
HXDLIN( 169)		if ((::gge::framework::flixel::FlxG_obj::width > 0)) {
HXLINE( 169)			_hx_tmp1 = (::gge::framework::flixel::FlxG_obj::height > 0);
            		}
            		else {
HXLINE( 169)			_hx_tmp1 = false;
            		}
HXDLIN( 169)		if (_hx_tmp1) {
HXLINE( 169)			camera->resize(::gge::framework::flixel::FlxG_obj::width,::gge::framework::flixel::FlxG_obj::height);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(CameraFrontEnd_obj,syncCameraSize,(void))

 ::gge::framework::flixel::FlxCamera CameraFrontEnd_obj::firstAliveCamera(){
            	HX_STACKFRAME(&_hx_pos_3ea7cbdefce325b1_172_firstAliveCamera)
HXLINE( 173)		{
HXLINE( 173)			int _g = 0;
HXDLIN( 173)			::Array< ::Dynamic> _g1 = this->_cameras;
HXDLIN( 173)			while((_g < _g1->length)){
HXLINE( 173)				 ::gge::framework::flixel::FlxCamera camera = _g1->__get(_g).StaticCast<  ::gge::framework::flixel::FlxCamera >();
HXDLIN( 173)				_g = (_g + 1);
HXLINE( 174)				bool _hx_tmp;
HXDLIN( 174)				if (::hx::IsNotNull( camera )) {
HXLINE( 174)					_hx_tmp = !(camera->destroyed);
            				}
            				else {
HXLINE( 174)					_hx_tmp = false;
            				}
HXDLIN( 174)				if (_hx_tmp) {
HXLINE( 174)					return camera;
            				}
            			}
            		}
HXLINE( 176)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC0(CameraFrontEnd_obj,firstAliveCamera,return )


::hx::ObjectPtr< CameraFrontEnd_obj > CameraFrontEnd_obj::__new() {
	::hx::ObjectPtr< CameraFrontEnd_obj > __this = new CameraFrontEnd_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< CameraFrontEnd_obj > CameraFrontEnd_obj::__alloc(::hx::Ctx *_hx_ctx) {
	CameraFrontEnd_obj *__this = (CameraFrontEnd_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(CameraFrontEnd_obj), true, "gge.framework.flixel.system.frontEnds.CameraFrontEnd"));
	*(void **)__this = CameraFrontEnd_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

CameraFrontEnd_obj::CameraFrontEnd_obj()
{
}

void CameraFrontEnd_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(CameraFrontEnd);
	HX_MARK_MEMBER_NAME(_cameras,"_cameras");
	HX_MARK_END_CLASS();
}

void CameraFrontEnd_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(_cameras,"_cameras");
}

::hx::Val CameraFrontEnd_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"reset") ) { return ::hx::Val( reset_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"_cameras") ) { return ::hx::Val( _cameras ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"makeActive") ) { return ::hx::Val( makeActive_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"syncCameraSize") ) { return ::hx::Val( syncCameraSize_dyn() ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"firstAliveCamera") ) { return ::hx::Val( firstAliveCamera_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val CameraFrontEnd_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 8:
		if (HX_FIELD_EQ(inName,"_cameras") ) { _cameras=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void CameraFrontEnd_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("_cameras",af,e3,e9,1c));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo CameraFrontEnd_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(CameraFrontEnd_obj,_cameras),HX_("_cameras",af,e3,e9,1c)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *CameraFrontEnd_obj_sStaticStorageInfo = 0;
#endif

static ::String CameraFrontEnd_obj_sMemberFields[] = {
	HX_("_cameras",af,e3,e9,1c),
	HX_("reset",cf,49,c8,e6),
	HX_("destroy",fa,2c,86,24),
	HX_("makeActive",54,16,16,68),
	HX_("syncCameraSize",41,28,3f,2b),
	HX_("firstAliveCamera",02,24,0b,58),
	::String(null()) };

::hx::Class CameraFrontEnd_obj::__mClass;

void CameraFrontEnd_obj::__register()
{
	CameraFrontEnd_obj _hx_dummy;
	CameraFrontEnd_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.system.frontEnds.CameraFrontEnd",6a,e2,e0,4c);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(CameraFrontEnd_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< CameraFrontEnd_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = CameraFrontEnd_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = CameraFrontEnd_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace system
} // end namespace frontEnds
