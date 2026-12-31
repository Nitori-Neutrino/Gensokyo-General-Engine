// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_framework_flixel_group_FlxTypedGroupIterator
#include <framework/flixel/group/FlxTypedGroupIterator.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_569e00ba83633675_766_new,"framework.flixel.group.FlxTypedGroupIterator","new",0x6d586dd6,"framework.flixel.group.FlxTypedGroupIterator.new","framework/flixel/group/FlxTypedGroup.hx",766,0x82bac9c9)
HX_LOCAL_STACK_FRAME(_hx_pos_569e00ba83633675_773_hasNext,"framework.flixel.group.FlxTypedGroupIterator","hasNext",0x31a635e3,"framework.flixel.group.FlxTypedGroupIterator.hasNext","framework/flixel/group/FlxTypedGroup.hx",773,0x82bac9c9)
HX_LOCAL_STACK_FRAME(_hx_pos_569e00ba83633675_781_next,"framework.flixel.group.FlxTypedGroupIterator","next",0x4007aebd,"framework.flixel.group.FlxTypedGroupIterator.next","framework/flixel/group/FlxTypedGroup.hx",781,0x82bac9c9)
namespace framework{
namespace flixel{
namespace group{

void FlxTypedGroupIterator_obj::__construct(::cpp::VirtualArray groupMembers, ::Dynamic filter){
            	HX_STACKFRAME(&_hx_pos_569e00ba83633675_766_new)
HXLINE( 767)		this->groupMembers = groupMembers;
HXLINE( 768)		this->filter = filter;
HXLINE( 769)		this->cursor = 0;
HXLINE( 770)		this->length = groupMembers->get_length();
            	}

Dynamic FlxTypedGroupIterator_obj::__CreateEmpty() { return new FlxTypedGroupIterator_obj; }

void *FlxTypedGroupIterator_obj::_hx_vtable = 0;

Dynamic FlxTypedGroupIterator_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxTypedGroupIterator_obj > _hx_result = new FlxTypedGroupIterator_obj();
	_hx_result->__construct(inArgs[0],inArgs[1]);
	return _hx_result;
}

bool FlxTypedGroupIterator_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x3a63288c;
}

bool FlxTypedGroupIterator_obj::hasNext(){
            	HX_STACKFRAME(&_hx_pos_569e00ba83633675_773_hasNext)
HXLINE( 774)		while(true){
HXLINE( 774)			bool _hx_tmp;
HXDLIN( 774)			if ((this->cursor < this->length)) {
HXLINE( 774)				if (::hx::IsNotNull( this->groupMembers->__get(this->cursor) )) {
HXLINE( 774)					if (::hx::IsNotNull( this->filter )) {
HXLINE( 774)						_hx_tmp = !(( (bool)(this->filter(this->groupMembers->__get(this->cursor))) ));
            					}
            					else {
HXLINE( 774)						_hx_tmp = false;
            					}
            				}
            				else {
HXLINE( 774)					_hx_tmp = true;
            				}
            			}
            			else {
HXLINE( 774)				_hx_tmp = false;
            			}
HXDLIN( 774)			if (!(_hx_tmp)) {
HXLINE( 774)				goto _hx_goto_1;
            			}
HXLINE( 775)			this->cursor++;
            		}
            		_hx_goto_1:;
HXLINE( 777)		return (this->cursor < this->length);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypedGroupIterator_obj,hasNext,return )

 ::Dynamic FlxTypedGroupIterator_obj::next(){
            	HX_STACKFRAME(&_hx_pos_569e00ba83633675_781_next)
HXDLIN( 781)		while(true){
HXDLIN( 781)			bool _hx_tmp;
HXDLIN( 781)			if ((this->cursor < this->length)) {
HXDLIN( 781)				if (::hx::IsNotNull( this->groupMembers->__get(this->cursor) )) {
HXDLIN( 781)					if (::hx::IsNotNull( this->filter )) {
HXDLIN( 781)						_hx_tmp = !(( (bool)(this->filter(this->groupMembers->__get(this->cursor))) ));
            					}
            					else {
HXDLIN( 781)						_hx_tmp = false;
            					}
            				}
            				else {
HXDLIN( 781)					_hx_tmp = true;
            				}
            			}
            			else {
HXDLIN( 781)				_hx_tmp = false;
            			}
HXDLIN( 781)			if (!(_hx_tmp)) {
HXDLIN( 781)				goto _hx_goto_3;
            			}
HXDLIN( 781)			this->cursor++;
            		}
            		_hx_goto_3:;
HXDLIN( 781)		if ((this->cursor < this->length)) {
HXDLIN( 781)			return this->groupMembers->__get(this->cursor++);
            		}
            		else {
HXDLIN( 781)			return null();
            		}
HXDLIN( 781)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypedGroupIterator_obj,next,return )


FlxTypedGroupIterator_obj::FlxTypedGroupIterator_obj()
{
}

void FlxTypedGroupIterator_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxTypedGroupIterator);
	HX_MARK_MEMBER_NAME(groupMembers,"groupMembers");
	HX_MARK_MEMBER_NAME(filter,"filter");
	HX_MARK_MEMBER_NAME(cursor,"cursor");
	HX_MARK_MEMBER_NAME(length,"length");
	HX_MARK_END_CLASS();
}

void FlxTypedGroupIterator_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(groupMembers,"groupMembers");
	HX_VISIT_MEMBER_NAME(filter,"filter");
	HX_VISIT_MEMBER_NAME(cursor,"cursor");
	HX_VISIT_MEMBER_NAME(length,"length");
}

::hx::Val FlxTypedGroupIterator_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"next") ) { return ::hx::Val( next_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"filter") ) { return ::hx::Val( filter ); }
		if (HX_FIELD_EQ(inName,"cursor") ) { return ::hx::Val( cursor ); }
		if (HX_FIELD_EQ(inName,"length") ) { return ::hx::Val( length ); }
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
	case 6:
		if (HX_FIELD_EQ(inName,"filter") ) { filter=inValue.Cast<  ::Dynamic >(); return inValue; }
		if (HX_FIELD_EQ(inName,"cursor") ) { cursor=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"length") ) { length=inValue.Cast< int >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"groupMembers") ) { groupMembers=inValue.Cast< ::cpp::VirtualArray >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxTypedGroupIterator_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("groupMembers",5a,17,83,8d));
	outFields->push(HX_("cursor",d6,8e,e8,3e));
	outFields->push(HX_("length",e6,94,07,9f));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxTypedGroupIterator_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /* ::cpp::VirtualArray */ ,(int)offsetof(FlxTypedGroupIterator_obj,groupMembers),HX_("groupMembers",5a,17,83,8d)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(FlxTypedGroupIterator_obj,filter),HX_("filter",b8,1f,35,85)},
	{::hx::fsInt,(int)offsetof(FlxTypedGroupIterator_obj,cursor),HX_("cursor",d6,8e,e8,3e)},
	{::hx::fsInt,(int)offsetof(FlxTypedGroupIterator_obj,length),HX_("length",e6,94,07,9f)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxTypedGroupIterator_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxTypedGroupIterator_obj_sMemberFields[] = {
	HX_("groupMembers",5a,17,83,8d),
	HX_("filter",b8,1f,35,85),
	HX_("cursor",d6,8e,e8,3e),
	HX_("length",e6,94,07,9f),
	HX_("hasNext",6d,a5,46,18),
	HX_("next",f3,84,02,49),
	::String(null()) };

::hx::Class FlxTypedGroupIterator_obj::__mClass;

void FlxTypedGroupIterator_obj::__register()
{
	FlxTypedGroupIterator_obj _hx_dummy;
	FlxTypedGroupIterator_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("framework.flixel.group.FlxTypedGroupIterator",e4,8a,b3,65);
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

} // end namespace framework
} // end namespace flixel
} // end namespace group
