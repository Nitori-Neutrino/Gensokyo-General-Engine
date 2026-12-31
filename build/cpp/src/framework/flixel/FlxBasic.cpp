// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_framework_flixel_FlxBasic
#include <framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_framework_flixel_group_FlxTypedContainer
#include <framework/flixel/group/FlxTypedContainer.h>
#endif
#ifndef INCLUDED_framework_flixel_group_FlxTypedGroup
#include <framework/flixel/group/FlxTypedGroup.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_85810298c5693065_22_new,"framework.flixel.FlxBasic","new",0x08bba150,"framework.flixel.FlxBasic.new","framework/flixel/FlxBasic.hx",22,0x1fce7a00)
HX_LOCAL_STACK_FRAME(_hx_pos_85810298c5693065_61_set_exists,"framework.flixel.FlxBasic","set_exists",0x32625929,"framework.flixel.FlxBasic.set_exists","framework/flixel/FlxBasic.hx",61,0x1fce7a00)
HX_LOCAL_STACK_FRAME(_hx_pos_85810298c5693065_77_set_visible,"framework.flixel.FlxBasic","set_visible",0x62962085,"framework.flixel.FlxBasic.set_visible","framework/flixel/FlxBasic.hx",77,0x1fce7a00)
HX_LOCAL_STACK_FRAME(_hx_pos_85810298c5693065_101_kill,"framework.flixel.FlxBasic","kill",0x9978e0ae,"framework.flixel.FlxBasic.kill","framework/flixel/FlxBasic.hx",101,0x1fce7a00)
HX_LOCAL_STACK_FRAME(_hx_pos_85810298c5693065_106_revive,"framework.flixel.FlxBasic","revive",0x17745f65,"framework.flixel.FlxBasic.revive","framework/flixel/FlxBasic.hx",106,0x1fce7a00)
HX_LOCAL_STACK_FRAME(_hx_pos_85810298c5693065_110_update,"framework.flixel.FlxBasic","update",0x9402eb19,"framework.flixel.FlxBasic.update","framework/flixel/FlxBasic.hx",110,0x1fce7a00)
HX_LOCAL_STACK_FRAME(_hx_pos_85810298c5693065_120_getTweenProperty,"framework.flixel.FlxBasic","getTweenProperty",0x4d90947a,"framework.flixel.FlxBasic.getTweenProperty","framework/flixel/FlxBasic.hx",120,0x1fce7a00)
HX_LOCAL_STACK_FRAME(_hx_pos_85810298c5693065_125_setTweenProperty,"framework.flixel.FlxBasic","setTweenProperty",0xa3d281ee,"framework.flixel.FlxBasic.setTweenProperty","framework/flixel/FlxBasic.hx",125,0x1fce7a00)
HX_LOCAL_STACK_FRAME(_hx_pos_85810298c5693065_129_draw,"framework.flixel.FlxBasic","draw",0x94df2d14,"framework.flixel.FlxBasic.draw","framework/flixel/FlxBasic.hx",129,0x1fce7a00)
HX_LOCAL_STACK_FRAME(_hx_pos_85810298c5693065_132_destroy,"framework.flixel.FlxBasic","destroy",0x754135ea,"framework.flixel.FlxBasic.destroy","framework/flixel/FlxBasic.hx",132,0x1fce7a00)
HX_LOCAL_STACK_FRAME(_hx_pos_85810298c5693065_23_boot,"framework.flixel.FlxBasic","boot",0x938a8542,"framework.flixel.FlxBasic.boot","framework/flixel/FlxBasic.hx",23,0x1fce7a00)
namespace framework{
namespace flixel{

void FlxBasic_obj::__construct(){
            	HX_STACKFRAME(&_hx_pos_85810298c5693065_22_new)
HXLINE(  49)		this->_visible = true;
HXLINE(  48)		this->_active = true;
HXLINE(  47)		this->_exists = true;
HXLINE(  38)		this->destroyed = false;
HXLINE(  52)		this->ID = ::framework::flixel::FlxBasic_obj::nextID++;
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
	return inClassId==(int)0x00000001 || inClassId==(int)0x515f7916;
}

bool FlxBasic_obj::set_exists(bool value){
            	HX_STACKFRAME(&_hx_pos_85810298c5693065_61_set_exists)
HXDLIN(  61)		return (this->_exists = value);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxBasic_obj,set_exists,return )

bool FlxBasic_obj::set_visible(bool value){
            	HX_STACKFRAME(&_hx_pos_85810298c5693065_77_set_visible)
HXDLIN(  77)		return (this->_visible = value);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxBasic_obj,set_visible,return )

void FlxBasic_obj::kill(){
            	HX_STACKFRAME(&_hx_pos_85810298c5693065_101_kill)
HXDLIN( 101)		this->set_exists(false);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxBasic_obj,kill,(void))

void FlxBasic_obj::revive(){
            	HX_STACKFRAME(&_hx_pos_85810298c5693065_106_revive)
HXDLIN( 106)		if (!(this->destroyed)) {
HXDLIN( 106)			this->set_exists(true);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxBasic_obj,revive,(void))

void FlxBasic_obj::update(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_85810298c5693065_110_update)
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxBasic_obj,update,(void))

 ::Dynamic FlxBasic_obj::getTweenProperty(::String name){
            	HX_STACKFRAME(&_hx_pos_85810298c5693065_120_getTweenProperty)
HXDLIN( 120)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxBasic_obj,getTweenProperty,return )

bool FlxBasic_obj::setTweenProperty(::String name,Float value){
            	HX_STACKFRAME(&_hx_pos_85810298c5693065_125_setTweenProperty)
HXDLIN( 125)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxBasic_obj,setTweenProperty,return )

void FlxBasic_obj::draw(){
            	HX_STACKFRAME(&_hx_pos_85810298c5693065_129_draw)
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxBasic_obj,draw,(void))

void FlxBasic_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_85810298c5693065_132_destroy)
HXLINE( 133)		if (this->destroyed) {
HXLINE( 133)			return;
            		}
HXLINE( 135)		 ::framework::flixel::group::FlxTypedContainer parent = this->container;
HXLINE( 136)		if (::hx::IsNotNull( parent )) {
HXLINE( 137)			parent->remove(::hx::ObjectPtr<OBJ_>(this),null()).StaticCast<  ::framework::flixel::FlxBasic >();
HXLINE( 138)			this->container = null();
            		}
HXLINE( 141)		this->destroyed = true;
HXLINE( 142)		this->set_exists(false);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxBasic_obj,destroy,(void))

int FlxBasic_obj::nextID;


::hx::ObjectPtr< FlxBasic_obj > FlxBasic_obj::__new() {
	::hx::ObjectPtr< FlxBasic_obj > __this = new FlxBasic_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< FlxBasic_obj > FlxBasic_obj::__alloc(::hx::Ctx *_hx_ctx) {
	FlxBasic_obj *__this = (FlxBasic_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxBasic_obj), true, "framework.flixel.FlxBasic"));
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
}

::hx::Val FlxBasic_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 2:
		if (HX_FIELD_EQ(inName,"ID") ) { return ::hx::Val( ID ); }
		break;
	case 4:
		if (HX_FIELD_EQ(inName,"kill") ) { return ::hx::Val( kill_dyn() ); }
		if (HX_FIELD_EQ(inName,"draw") ) { return ::hx::Val( draw_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"revive") ) { return ::hx::Val( revive_dyn() ); }
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"_exists") ) { return ::hx::Val( _exists ); }
		if (HX_FIELD_EQ(inName,"_active") ) { return ::hx::Val( _active ); }
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"_visible") ) { return ::hx::Val( _visible ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"destroyed") ) { return ::hx::Val( destroyed ); }
		if (HX_FIELD_EQ(inName,"container") ) { return ::hx::Val( container ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"set_exists") ) { return ::hx::Val( set_exists_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"set_visible") ) { return ::hx::Val( set_visible_dyn() ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"getTweenProperty") ) { return ::hx::Val( getTweenProperty_dyn() ); }
		if (HX_FIELD_EQ(inName,"setTweenProperty") ) { return ::hx::Val( setTweenProperty_dyn() ); }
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
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"destroyed") ) { destroyed=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"container") ) { container=inValue.Cast<  ::framework::flixel::group::FlxTypedContainer >(); return inValue; }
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
	outFields->push(HX_("_exists",7b,2f,57,2e));
	outFields->push(HX_("_active",65,53,bd,84));
	outFields->push(HX_("_visible",f3,d1,dc,dc));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxBasic_obj_sMemberStorageInfo[] = {
	{::hx::fsInt,(int)offsetof(FlxBasic_obj,ID),HX_("ID",db,3f,00,00)},
	{::hx::fsBool,(int)offsetof(FlxBasic_obj,destroyed),HX_("destroyed",d9,37,27,f4)},
	{::hx::fsObject /*  ::framework::flixel::group::FlxTypedContainer */ ,(int)offsetof(FlxBasic_obj,container),HX_("container",41,75,73,bf)},
	{::hx::fsBool,(int)offsetof(FlxBasic_obj,_exists),HX_("_exists",7b,2f,57,2e)},
	{::hx::fsBool,(int)offsetof(FlxBasic_obj,_active),HX_("_active",65,53,bd,84)},
	{::hx::fsBool,(int)offsetof(FlxBasic_obj,_visible),HX_("_visible",f3,d1,dc,dc)},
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
	HX_("set_exists",19,2c,e5,b3),
	HX_("set_visible",95,df,8b,33),
	HX_("kill",9e,df,09,47),
	HX_("revive",55,fa,76,0a),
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
	__mClass->mName = HX_("framework.flixel.FlxBasic",5e,f9,e4,41);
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
            	HX_STACKFRAME(&_hx_pos_85810298c5693065_23_boot)
HXDLIN(  23)		nextID = 1;
            	}
}

} // end namespace framework
} // end namespace flixel
