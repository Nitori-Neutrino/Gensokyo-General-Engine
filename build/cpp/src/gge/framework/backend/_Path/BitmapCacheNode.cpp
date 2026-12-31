// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_framework_backend__Path_BitmapCacheNode
#include <gge/framework/backend/_Path/BitmapCacheNode.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_4174ddd81f54dc65_350_new,"gge.framework.backend._Path.BitmapCacheNode","new",0x20d3868a,"gge.framework.backend._Path.BitmapCacheNode.new","gge/framework/backend/Path.hx",350,0x4c36f383)
namespace gge{
namespace framework{
namespace backend{
namespace _Path{

void BitmapCacheNode_obj::__construct(::String key){
            	HX_STACKFRAME(&_hx_pos_4174ddd81f54dc65_350_new)
HXLINE( 353)		this->next = null();
HXLINE( 352)		this->prev = null();
HXLINE( 356)		this->key = key;
            	}

Dynamic BitmapCacheNode_obj::__CreateEmpty() { return new BitmapCacheNode_obj; }

void *BitmapCacheNode_obj::_hx_vtable = 0;

Dynamic BitmapCacheNode_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< BitmapCacheNode_obj > _hx_result = new BitmapCacheNode_obj();
	_hx_result->__construct(inArgs[0]);
	return _hx_result;
}

bool BitmapCacheNode_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x55168d28;
}


BitmapCacheNode_obj::BitmapCacheNode_obj()
{
}

void BitmapCacheNode_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(BitmapCacheNode);
	HX_MARK_MEMBER_NAME(key,"key");
	HX_MARK_MEMBER_NAME(prev,"prev");
	HX_MARK_MEMBER_NAME(next,"next");
	HX_MARK_END_CLASS();
}

void BitmapCacheNode_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(key,"key");
	HX_VISIT_MEMBER_NAME(prev,"prev");
	HX_VISIT_MEMBER_NAME(next,"next");
}

::hx::Val BitmapCacheNode_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"key") ) { return ::hx::Val( key ); }
		break;
	case 4:
		if (HX_FIELD_EQ(inName,"prev") ) { return ::hx::Val( prev ); }
		if (HX_FIELD_EQ(inName,"next") ) { return ::hx::Val( next ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val BitmapCacheNode_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"key") ) { key=inValue.Cast< ::String >(); return inValue; }
		break;
	case 4:
		if (HX_FIELD_EQ(inName,"prev") ) { prev=inValue.Cast<  ::gge::framework::backend::_Path::BitmapCacheNode >(); return inValue; }
		if (HX_FIELD_EQ(inName,"next") ) { next=inValue.Cast<  ::gge::framework::backend::_Path::BitmapCacheNode >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void BitmapCacheNode_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("key",9f,89,51,00));
	outFields->push(HX_("prev",f3,be,5e,4a));
	outFields->push(HX_("next",f3,84,02,49));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo BitmapCacheNode_obj_sMemberStorageInfo[] = {
	{::hx::fsString,(int)offsetof(BitmapCacheNode_obj,key),HX_("key",9f,89,51,00)},
	{::hx::fsObject /*  ::gge::framework::backend::_Path::BitmapCacheNode */ ,(int)offsetof(BitmapCacheNode_obj,prev),HX_("prev",f3,be,5e,4a)},
	{::hx::fsObject /*  ::gge::framework::backend::_Path::BitmapCacheNode */ ,(int)offsetof(BitmapCacheNode_obj,next),HX_("next",f3,84,02,49)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *BitmapCacheNode_obj_sStaticStorageInfo = 0;
#endif

static ::String BitmapCacheNode_obj_sMemberFields[] = {
	HX_("key",9f,89,51,00),
	HX_("prev",f3,be,5e,4a),
	HX_("next",f3,84,02,49),
	::String(null()) };

::hx::Class BitmapCacheNode_obj::__mClass;

void BitmapCacheNode_obj::__register()
{
	BitmapCacheNode_obj _hx_dummy;
	BitmapCacheNode_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.backend._Path.BitmapCacheNode",98,39,9f,6a);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(BitmapCacheNode_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< BitmapCacheNode_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = BitmapCacheNode_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = BitmapCacheNode_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace backend
} // end namespace _Path
