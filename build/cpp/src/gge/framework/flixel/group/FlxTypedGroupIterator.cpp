// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_framework_flixel_FlxBasic
#include <gge/framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_group_FlxTypedGroup
#include <gge/framework/flixel/group/FlxTypedGroup.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_group_FlxTypedGroupIterator
#include <gge/framework/flixel/group/FlxTypedGroupIterator.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_5a5fb6819c8f0aee_1197_new,"gge.framework.flixel.group.FlxTypedGroupIterator","new",0xb2b88e1f,"gge.framework.flixel.group.FlxTypedGroupIterator.new","gge/framework/flixel/group/FlxTypedGroup.hx",1197,0x53e724bf)
HX_LOCAL_STACK_FRAME(_hx_pos_5a5fb6819c8f0aee_1204_hasNext,"gge.framework.flixel.group.FlxTypedGroupIterator","hasNext",0x81d6aeac,"gge.framework.flixel.group.FlxTypedGroupIterator.hasNext","gge/framework/flixel/group/FlxTypedGroup.hx",1204,0x53e724bf)
HX_LOCAL_STACK_FRAME(_hx_pos_5a5fb6819c8f0aee_1232_next,"gge.framework.flixel.group.FlxTypedGroupIterator","next",0xaec3ce54,"gge.framework.flixel.group.FlxTypedGroupIterator.next","gge/framework/flixel/group/FlxTypedGroup.hx",1232,0x53e724bf)
namespace gge{
namespace framework{
namespace flixel{
namespace group{

void FlxTypedGroupIterator_obj::__construct(::cpp::VirtualArray groupMembers, ::Dynamic filter, ::gge::framework::flixel::group::FlxTypedGroup owner){
            	HX_STACKFRAME(&_hx_pos_5a5fb6819c8f0aee_1197_new)
HXLINE(1198)		this->groupMembers = groupMembers;
HXLINE(1199)		this->filter = filter;
HXLINE(1200)		this->owner = owner;
HXLINE(1201)		this->cursor = 0;
            	}

Dynamic FlxTypedGroupIterator_obj::__CreateEmpty() { return new FlxTypedGroupIterator_obj; }

void *FlxTypedGroupIterator_obj::_hx_vtable = 0;

Dynamic FlxTypedGroupIterator_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxTypedGroupIterator_obj > _hx_result = new FlxTypedGroupIterator_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2]);
	return _hx_result;
}

bool FlxTypedGroupIterator_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x05f2df13;
}

bool FlxTypedGroupIterator_obj::hasNext(){
            	HX_STACKFRAME(&_hx_pos_5a5fb6819c8f0aee_1204_hasNext)
HXLINE(1205)		if (::hx::IsNull( this->groupMembers )) {
HXLINE(1205)			return false;
            		}
HXLINE(1207)		while((this->cursor < this->groupMembers->get_length())){
HXLINE(1208)			 ::Dynamic member = this->groupMembers->__get(this->cursor);
HXLINE(1209)			if (::hx::IsNull( member )) {
HXLINE(1210)				this->cursor++;
HXLINE(1211)				continue;
            			}
HXLINE(1213)			 ::gge::framework::flixel::FlxBasic basic = ( ( ::gge::framework::flixel::FlxBasic)(member) );
HXLINE(1214)			if (basic->destroyed) {
HXLINE(1215)				this->cursor++;
HXLINE(1216)				continue;
            			}
HXLINE(1219)			bool _hx_tmp;
HXDLIN(1219)			if (::hx::IsNotNull( this->owner )) {
HXLINE(1219)				_hx_tmp = !(this->owner->contains(basic));
            			}
            			else {
HXLINE(1219)				_hx_tmp = false;
            			}
HXDLIN(1219)			if (_hx_tmp) {
HXLINE(1220)				this->cursor++;
HXLINE(1221)				continue;
            			}
HXLINE(1223)			bool _hx_tmp1;
HXDLIN(1223)			if (::hx::IsNotNull( this->filter )) {
HXLINE(1223)				_hx_tmp1 = !(( (bool)(this->filter(member)) ));
            			}
            			else {
HXLINE(1223)				_hx_tmp1 = false;
            			}
HXDLIN(1223)			if (_hx_tmp1) {
HXLINE(1224)				this->cursor++;
HXLINE(1225)				continue;
            			}
HXLINE(1227)			return true;
            		}
HXLINE(1229)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypedGroupIterator_obj,hasNext,return )

 ::Dynamic FlxTypedGroupIterator_obj::next(){
            	HX_STACKFRAME(&_hx_pos_5a5fb6819c8f0aee_1232_next)
HXLINE(1233)		if (!(this->hasNext())) {
HXLINE(1233)			return null();
            		}
HXLINE(1234)		return this->groupMembers->__get(this->cursor++);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypedGroupIterator_obj,next,return )


::hx::ObjectPtr< FlxTypedGroupIterator_obj > FlxTypedGroupIterator_obj::__new(::cpp::VirtualArray groupMembers, ::Dynamic filter, ::gge::framework::flixel::group::FlxTypedGroup owner) {
	::hx::ObjectPtr< FlxTypedGroupIterator_obj > __this = new FlxTypedGroupIterator_obj();
	__this->__construct(groupMembers,filter,owner);
	return __this;
}

::hx::ObjectPtr< FlxTypedGroupIterator_obj > FlxTypedGroupIterator_obj::__alloc(::hx::Ctx *_hx_ctx,::cpp::VirtualArray groupMembers, ::Dynamic filter, ::gge::framework::flixel::group::FlxTypedGroup owner) {
	FlxTypedGroupIterator_obj *__this = (FlxTypedGroupIterator_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxTypedGroupIterator_obj), true, "gge.framework.flixel.group.FlxTypedGroupIterator"));
	*(void **)__this = FlxTypedGroupIterator_obj::_hx_vtable;
	__this->__construct(groupMembers,filter,owner);
	return __this;
}

FlxTypedGroupIterator_obj::FlxTypedGroupIterator_obj()
{
}

void FlxTypedGroupIterator_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxTypedGroupIterator);
	HX_MARK_MEMBER_NAME(groupMembers,"groupMembers");
	HX_MARK_MEMBER_NAME(filter,"filter");
	HX_MARK_MEMBER_NAME(owner,"owner");
	HX_MARK_MEMBER_NAME(cursor,"cursor");
	HX_MARK_END_CLASS();
}

void FlxTypedGroupIterator_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(groupMembers,"groupMembers");
	HX_VISIT_MEMBER_NAME(filter,"filter");
	HX_VISIT_MEMBER_NAME(owner,"owner");
	HX_VISIT_MEMBER_NAME(cursor,"cursor");
}

::hx::Val FlxTypedGroupIterator_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"next") ) { return ::hx::Val( next_dyn() ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"owner") ) { return ::hx::Val( owner ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"filter") ) { return ::hx::Val( filter ); }
		if (HX_FIELD_EQ(inName,"cursor") ) { return ::hx::Val( cursor ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"hasNext") ) { return ::hx::Val( hasNext_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"groupMembers") ) { return ::hx::Val( groupMembers ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxTypedGroupIterator_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"owner") ) { owner=inValue.Cast<  ::gge::framework::flixel::group::FlxTypedGroup >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"filter") ) { filter=inValue.Cast<  ::Dynamic >(); return inValue; }
		if (HX_FIELD_EQ(inName,"cursor") ) { cursor=inValue.Cast< int >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"groupMembers") ) { groupMembers=inValue.Cast< ::cpp::VirtualArray >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxTypedGroupIterator_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("groupMembers",5a,17,83,8d));
	outFields->push(HX_("owner",33,98,76,38));
	outFields->push(HX_("cursor",d6,8e,e8,3e));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxTypedGroupIterator_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /* ::cpp::VirtualArray */ ,(int)offsetof(FlxTypedGroupIterator_obj,groupMembers),HX_("groupMembers",5a,17,83,8d)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(FlxTypedGroupIterator_obj,filter),HX_("filter",b8,1f,35,85)},
	{::hx::fsObject /*  ::gge::framework::flixel::group::FlxTypedGroup */ ,(int)offsetof(FlxTypedGroupIterator_obj,owner),HX_("owner",33,98,76,38)},
	{::hx::fsInt,(int)offsetof(FlxTypedGroupIterator_obj,cursor),HX_("cursor",d6,8e,e8,3e)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxTypedGroupIterator_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxTypedGroupIterator_obj_sMemberFields[] = {
	HX_("groupMembers",5a,17,83,8d),
	HX_("filter",b8,1f,35,85),
	HX_("owner",33,98,76,38),
	HX_("cursor",d6,8e,e8,3e),
	HX_("hasNext",6d,a5,46,18),
	HX_("next",f3,84,02,49),
	::String(null()) };

::hx::Class FlxTypedGroupIterator_obj::__mClass;

void FlxTypedGroupIterator_obj::__register()
{
	FlxTypedGroupIterator_obj _hx_dummy;
	FlxTypedGroupIterator_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.group.FlxTypedGroupIterator",ad,92,79,46);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxTypedGroupIterator_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxTypedGroupIterator_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxTypedGroupIterator_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxTypedGroupIterator_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace group
