// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_framework_flixel_FlxBasic
#include <gge/framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxCamera
#include <gge/framework/flixel/FlxCamera.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxG
#include <gge/framework/flixel/FlxG.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_group_FlxTypedContainer
#include <gge/framework/flixel/group/FlxTypedContainer.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_group_FlxTypedGroup
#include <gge/framework/flixel/group/FlxTypedGroup.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_system_frontEnds_CameraFrontEnd
#include <gge/framework/flixel/system/frontEnds/CameraFrontEnd.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_tween_FlxTween
#include <gge/framework/flixel/tween/FlxTween.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_2b3478fb7e09589c_30_new,"gge.framework.flixel.FlxBasic","new",0xab608b67,"gge.framework.flixel.FlxBasic.new","gge/framework/flixel/FlxBasic.hx",30,0x09f1ef4a)
HX_LOCAL_STACK_FRAME(_hx_pos_2b3478fb7e09589c_75_retainGroupMembership,"gge.framework.flixel.FlxBasic","retainGroupMembership",0x7856e9b7,"gge.framework.flixel.FlxBasic.retainGroupMembership","gge/framework/flixel/FlxBasic.hx",75,0x09f1ef4a)
HX_LOCAL_STACK_FRAME(_hx_pos_2b3478fb7e09589c_80_releaseGroupMembership,"gge.framework.flixel.FlxBasic","releaseGroupMembership",0x29928287,"gge.framework.flixel.FlxBasic.releaseGroupMembership","gge/framework/flixel/FlxBasic.hx",80,0x09f1ef4a)
HX_LOCAL_STACK_FRAME(_hx_pos_2b3478fb7e09589c_94_get_camera,"gge.framework.flixel.FlxBasic","get_camera",0x20457a47,"gge.framework.flixel.FlxBasic.get_camera","gge/framework/flixel/FlxBasic.hx",94,0x09f1ef4a)
HX_LOCAL_STACK_FRAME(_hx_pos_2b3478fb7e09589c_146_set_exists,"gge.framework.flixel.FlxBasic","set_exists",0x2c16eff2,"gge.framework.flixel.FlxBasic.set_exists","gge/framework/flixel/FlxBasic.hx",146,0x09f1ef4a)
HX_LOCAL_STACK_FRAME(_hx_pos_2b3478fb7e09589c_154_set_active,"gge.framework.flixel.FlxBasic","set_active",0x827d13dc,"gge.framework.flixel.FlxBasic.set_active","gge/framework/flixel/FlxBasic.hx",154,0x09f1ef4a)
HX_LOCAL_STACK_FRAME(_hx_pos_2b3478fb7e09589c_162_set_visible,"gge.framework.flixel.FlxBasic","set_visible",0xe6e5799c,"gge.framework.flixel.FlxBasic.set_visible","gge/framework/flixel/FlxBasic.hx",162,0x09f1ef4a)
HX_LOCAL_STACK_FRAME(_hx_pos_2b3478fb7e09589c_195_update,"gge.framework.flixel.FlxBasic","update",0xeb002962,"gge.framework.flixel.FlxBasic.update","gge/framework/flixel/FlxBasic.hx",195,0x09f1ef4a)
HX_LOCAL_STACK_FRAME(_hx_pos_2b3478fb7e09589c_205_getTweenProperty,"gge.framework.flixel.FlxBasic","getTweenProperty",0xc033e803,"gge.framework.flixel.FlxBasic.getTweenProperty","gge/framework/flixel/FlxBasic.hx",205,0x09f1ef4a)
HX_LOCAL_STACK_FRAME(_hx_pos_2b3478fb7e09589c_210_setTweenProperty,"gge.framework.flixel.FlxBasic","setTweenProperty",0x1675d577,"gge.framework.flixel.FlxBasic.setTweenProperty","gge/framework/flixel/FlxBasic.hx",210,0x09f1ef4a)
HX_LOCAL_STACK_FRAME(_hx_pos_2b3478fb7e09589c_214_draw,"gge.framework.flixel.FlxBasic","draw",0x4287171d,"gge.framework.flixel.FlxBasic.draw","gge/framework/flixel/FlxBasic.hx",214,0x09f1ef4a)
HX_LOCAL_STACK_FRAME(_hx_pos_2b3478fb7e09589c_222_destroy,"gge.framework.flixel.FlxBasic","destroy",0x3bda7781,"gge.framework.flixel.FlxBasic.destroy","gge/framework/flixel/FlxBasic.hx",222,0x09f1ef4a)
HX_LOCAL_STACK_FRAME(_hx_pos_2b3478fb7e09589c_31_boot,"gge.framework.flixel.FlxBasic","boot",0x41326f4b,"gge.framework.flixel.FlxBasic.boot","gge/framework/flixel/FlxBasic.hx",31,0x09f1ef4a)
namespace gge{
namespace framework{
namespace flixel{

void FlxBasic_obj::__construct(){
            	HX_STACKFRAME(&_hx_pos_2b3478fb7e09589c_30_new)
HXLINE(  71)		this->groupMembershipCount = 0;
HXLINE(  66)		this->_visible = true;
HXLINE(  65)		this->_active = true;
HXLINE(  64)		this->_exists = true;
HXLINE(  46)		this->destroyed = false;
HXLINE(  91)		this->ID = ::gge::framework::flixel::FlxBasic_obj::nextID++;
            	}

Dynamic FlxBasic_obj::__CreateEmpty() { return new FlxBasic_obj; }

void *FlxBasic_obj::_hx_vtable = 0;

Dynamic FlxBasic_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxBasic_obj > _hx_result = new FlxBasic_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxBasic_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x2b0e8871;
}

static ::gge::framework::flixel::interfaces::IFlxDestroyable_obj _hx_gge_framework_flixel_FlxBasic__hx_gge_framework_flixel_interfaces_IFlxDestroyable= {
};

void *FlxBasic_obj::_hx_getInterface(int inHash) {
	switch(inHash) {
		case (int)0x2b08723c: return &_hx_gge_framework_flixel_FlxBasic__hx_gge_framework_flixel_interfaces_IFlxDestroyable;
	}
	#ifdef HXCPP_SCRIPTABLE
	return super::_hx_getInterface(inHash);
	#else
	return 0;
	#endif
}

void FlxBasic_obj::retainGroupMembership(){
            	HX_STACKFRAME(&_hx_pos_2b3478fb7e09589c_75_retainGroupMembership)
HXDLIN(  75)		this->groupMembershipCount++;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxBasic_obj,retainGroupMembership,(void))

void FlxBasic_obj::releaseGroupMembership(){
            	HX_STACKFRAME(&_hx_pos_2b3478fb7e09589c_80_releaseGroupMembership)
HXDLIN(  80)		if ((this->groupMembershipCount > 0)) {
HXDLIN(  80)			this->groupMembershipCount--;
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxBasic_obj,releaseGroupMembership,(void))

 ::gge::framework::flixel::FlxCamera FlxBasic_obj::get_camera(){
            	HX_STACKFRAME(&_hx_pos_2b3478fb7e09589c_94_get_camera)
HXLINE(  95)		if (::hx::IsNotNull( this->_cameras )) {
HXLINE(  96)			int _g = 0;
HXDLIN(  96)			::Array< ::Dynamic> _g1 = this->_cameras;
HXDLIN(  96)			while((_g < _g1->length)){
HXLINE(  96)				 ::gge::framework::flixel::FlxCamera camera = _g1->__get(_g).StaticCast<  ::gge::framework::flixel::FlxCamera >();
HXDLIN(  96)				_g = (_g + 1);
HXLINE(  97)				if (::hx::IsNotNull( camera )) {
HXLINE(  97)					return camera;
            				}
            			}
            		}
HXLINE( 100)		return ::gge::framework::flixel::FlxG_obj::cameras->firstAliveCamera();
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxBasic_obj,get_camera,return )

bool FlxBasic_obj::set_exists(bool value){
            	HX_STACKFRAME(&_hx_pos_2b3478fb7e09589c_146_set_exists)
HXDLIN( 146)		return (this->_exists = value);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxBasic_obj,set_exists,return )

bool FlxBasic_obj::set_active(bool value){
            	HX_STACKFRAME(&_hx_pos_2b3478fb7e09589c_154_set_active)
HXDLIN( 154)		return (this->_active = value);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxBasic_obj,set_active,return )

bool FlxBasic_obj::set_visible(bool value){
            	HX_STACKFRAME(&_hx_pos_2b3478fb7e09589c_162_set_visible)
HXDLIN( 162)		return (this->_visible = value);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxBasic_obj,set_visible,return )

void FlxBasic_obj::update(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_2b3478fb7e09589c_195_update)
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxBasic_obj,update,(void))

 ::Dynamic FlxBasic_obj::getTweenProperty(::String name){
            	HX_STACKFRAME(&_hx_pos_2b3478fb7e09589c_205_getTweenProperty)
HXDLIN( 205)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxBasic_obj,getTweenProperty,return )

bool FlxBasic_obj::setTweenProperty(::String name,Float value){
            	HX_STACKFRAME(&_hx_pos_2b3478fb7e09589c_210_setTweenProperty)
HXDLIN( 210)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxBasic_obj,setTweenProperty,return )

void FlxBasic_obj::draw(){
            	HX_STACKFRAME(&_hx_pos_2b3478fb7e09589c_214_draw)
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxBasic_obj,draw,(void))

void FlxBasic_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_2b3478fb7e09589c_222_destroy)
HXLINE( 223)		if (this->destroyed) {
HXLINE( 223)			return;
            		}
HXLINE( 226)		::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(::hx::ObjectPtr<OBJ_>(this),null());
HXLINE( 229)		this->destroyed = true;
HXLINE( 230)		this->set_exists(false);
HXLINE( 232)		 ::gge::framework::flixel::group::FlxTypedContainer parent = this->container;
HXLINE( 233)		if (::hx::IsNotNull( parent )) {
HXLINE( 234)			parent->remove(::hx::ObjectPtr<OBJ_>(this),null()).StaticCast<  ::gge::framework::flixel::FlxBasic >();
HXLINE( 235)			this->container = null();
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxBasic_obj,destroy,(void))

int FlxBasic_obj::nextID;


::hx::ObjectPtr< FlxBasic_obj > FlxBasic_obj::__new() {
	::hx::ObjectPtr< FlxBasic_obj > __this = new FlxBasic_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< FlxBasic_obj > FlxBasic_obj::__alloc(::hx::Ctx *_hx_ctx) {
	FlxBasic_obj *__this = (FlxBasic_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxBasic_obj), true, "gge.framework.flixel.FlxBasic"));
	*(void **)__this = FlxBasic_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

FlxBasic_obj::FlxBasic_obj()
{
}

void FlxBasic_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxBasic);
	HX_MARK_MEMBER_NAME(ID,"ID");
	HX_MARK_MEMBER_NAME(destroyed,"destroyed");
	HX_MARK_MEMBER_NAME(container,"container");
	HX_MARK_MEMBER_NAME(_exists,"_exists");
	HX_MARK_MEMBER_NAME(_active,"_active");
	HX_MARK_MEMBER_NAME(_visible,"_visible");
	HX_MARK_MEMBER_NAME(_cameras,"_cameras");
	HX_MARK_MEMBER_NAME(groupMembershipCount,"groupMembershipCount");
	HX_MARK_END_CLASS();
}

void FlxBasic_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(ID,"ID");
	HX_VISIT_MEMBER_NAME(destroyed,"destroyed");
	HX_VISIT_MEMBER_NAME(container,"container");
	HX_VISIT_MEMBER_NAME(_exists,"_exists");
	HX_VISIT_MEMBER_NAME(_active,"_active");
	HX_VISIT_MEMBER_NAME(_visible,"_visible");
	HX_VISIT_MEMBER_NAME(_cameras,"_cameras");
	HX_VISIT_MEMBER_NAME(groupMembershipCount,"groupMembershipCount");
}

::hx::Val FlxBasic_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 2:
		if (HX_FIELD_EQ(inName,"ID") ) { return ::hx::Val( ID ); }
		break;
	case 4:
		if (HX_FIELD_EQ(inName,"draw") ) { return ::hx::Val( draw_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"camera") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( get_camera() ); }
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"_exists") ) { return ::hx::Val( _exists ); }
		if (HX_FIELD_EQ(inName,"_active") ) { return ::hx::Val( _active ); }
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"_visible") ) { return ::hx::Val( _visible ); }
		if (HX_FIELD_EQ(inName,"_cameras") ) { return ::hx::Val( _cameras ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"destroyed") ) { return ::hx::Val( destroyed ); }
		if (HX_FIELD_EQ(inName,"container") ) { return ::hx::Val( container ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"get_camera") ) { return ::hx::Val( get_camera_dyn() ); }
		if (HX_FIELD_EQ(inName,"set_exists") ) { return ::hx::Val( set_exists_dyn() ); }
		if (HX_FIELD_EQ(inName,"set_active") ) { return ::hx::Val( set_active_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"set_visible") ) { return ::hx::Val( set_visible_dyn() ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"getTweenProperty") ) { return ::hx::Val( getTweenProperty_dyn() ); }
		if (HX_FIELD_EQ(inName,"setTweenProperty") ) { return ::hx::Val( setTweenProperty_dyn() ); }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"groupMembershipCount") ) { return ::hx::Val( groupMembershipCount ); }
		break;
	case 21:
		if (HX_FIELD_EQ(inName,"retainGroupMembership") ) { return ::hx::Val( retainGroupMembership_dyn() ); }
		break;
	case 22:
		if (HX_FIELD_EQ(inName,"releaseGroupMembership") ) { return ::hx::Val( releaseGroupMembership_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

bool FlxBasic_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"nextID") ) { outValue = ( nextID ); return true; }
	}
	return false;
}

::hx::Val FlxBasic_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 2:
		if (HX_FIELD_EQ(inName,"ID") ) { ID=inValue.Cast< int >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"_exists") ) { _exists=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_active") ) { _active=inValue.Cast< bool >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"_visible") ) { _visible=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_cameras") ) { _cameras=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"destroyed") ) { destroyed=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"container") ) { container=inValue.Cast<  ::gge::framework::flixel::group::FlxTypedContainer >(); return inValue; }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"groupMembershipCount") ) { groupMembershipCount=inValue.Cast< int >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

bool FlxBasic_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"nextID") ) { nextID=ioValue.Cast< int >(); return true; }
	}
	return false;
}

void FlxBasic_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("ID",db,3f,00,00));
	outFields->push(HX_("destroyed",d9,37,27,f4));
	outFields->push(HX_("container",41,75,73,bf));
	outFields->push(HX_("camera",a5,46,8c,b7));
	outFields->push(HX_("_exists",7b,2f,57,2e));
	outFields->push(HX_("_active",65,53,bd,84));
	outFields->push(HX_("_visible",f3,d1,dc,dc));
	outFields->push(HX_("_cameras",af,e3,e9,1c));
	outFields->push(HX_("groupMembershipCount",5a,31,26,12));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxBasic_obj_sMemberStorageInfo[] = {
	{::hx::fsInt,(int)offsetof(FlxBasic_obj,ID),HX_("ID",db,3f,00,00)},
	{::hx::fsBool,(int)offsetof(FlxBasic_obj,destroyed),HX_("destroyed",d9,37,27,f4)},
	{::hx::fsObject /*  ::gge::framework::flixel::group::FlxTypedContainer */ ,(int)offsetof(FlxBasic_obj,container),HX_("container",41,75,73,bf)},
	{::hx::fsBool,(int)offsetof(FlxBasic_obj,_exists),HX_("_exists",7b,2f,57,2e)},
	{::hx::fsBool,(int)offsetof(FlxBasic_obj,_active),HX_("_active",65,53,bd,84)},
	{::hx::fsBool,(int)offsetof(FlxBasic_obj,_visible),HX_("_visible",f3,d1,dc,dc)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(FlxBasic_obj,_cameras),HX_("_cameras",af,e3,e9,1c)},
	{::hx::fsInt,(int)offsetof(FlxBasic_obj,groupMembershipCount),HX_("groupMembershipCount",5a,31,26,12)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo FlxBasic_obj_sStaticStorageInfo[] = {
	{::hx::fsInt,(void *) &FlxBasic_obj::nextID,HX_("nextID",8e,27,64,72)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static ::String FlxBasic_obj_sMemberFields[] = {
	HX_("ID",db,3f,00,00),
	HX_("destroyed",d9,37,27,f4),
	HX_("container",41,75,73,bf),
	HX_("_exists",7b,2f,57,2e),
	HX_("_active",65,53,bd,84),
	HX_("_visible",f3,d1,dc,dc),
	HX_("_cameras",af,e3,e9,1c),
	HX_("groupMembershipCount",5a,31,26,12),
	HX_("retainGroupMembership",f0,e0,23,69),
	HX_("releaseGroupMembership",2e,dd,1d,ec),
	HX_("get_camera",6e,b6,13,a8),
	HX_("set_exists",19,2c,e5,b3),
	HX_("set_active",03,50,4b,0a),
	HX_("set_visible",95,df,8b,33),
	HX_("update",09,86,05,87),
	HX_("getTweenProperty",6a,3b,1c,74),
	HX_("setTweenProperty",de,28,5e,ca),
	HX_("draw",04,2c,70,42),
	HX_("destroy",fa,2c,86,24),
	::String(null()) };

static void FlxBasic_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(FlxBasic_obj::nextID,"nextID");
};

#ifdef HXCPP_VISIT_ALLOCS
static void FlxBasic_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(FlxBasic_obj::nextID,"nextID");
};

#endif

::hx::Class FlxBasic_obj::__mClass;

static ::String FlxBasic_obj_sStaticFields[] = {
	HX_("nextID",8e,27,64,72),
	::String(null())
};

void FlxBasic_obj::__register()
{
	FlxBasic_obj _hx_dummy;
	FlxBasic_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.FlxBasic",f5,4b,77,66);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FlxBasic_obj::__GetStatic;
	__mClass->mSetStaticField = &FlxBasic_obj::__SetStatic;
	__mClass->mMarkFunc = FlxBasic_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FlxBasic_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxBasic_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxBasic_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = FlxBasic_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxBasic_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxBasic_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void FlxBasic_obj::__boot()
{
{
            	HX_STACKFRAME(&_hx_pos_2b3478fb7e09589c_31_boot)
HXDLIN(  31)		nextID = 1;
            	}
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
