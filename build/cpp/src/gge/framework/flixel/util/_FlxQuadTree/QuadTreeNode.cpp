// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_framework_flixel_FlxBasic
#include <gge/framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxObject
#include <gge/framework/flixel/FlxObject.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_util__FlxQuadTree_QuadTreeNode
#include <gge/framework/flixel/util/_FlxQuadTree/QuadTreeNode.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_0b87275b635b3885_423_new,"gge.framework.flixel.util._FlxQuadTree.QuadTreeNode","new",0x195692bc,"gge.framework.flixel.util._FlxQuadTree.QuadTreeNode.new","gge/framework/flixel/util/FlxQuadTree.hx",423,0x0e8ae99c)
namespace gge{
namespace framework{
namespace flixel{
namespace util{
namespace _FlxQuadTree{

void QuadTreeNode_obj::__construct(Float x,Float y,Float width,Float height,int depth){
            	HX_STACKFRAME(&_hx_pos_0b87275b635b3885_423_new)
HXLINE( 431)		this->children = ::Array_obj< ::Dynamic>::__new(0);
HXLINE( 430)		this->objects = ::Array_obj< ::Dynamic>::__new(0);
HXLINE( 434)		this->x = x;
HXLINE( 435)		this->y = y;
HXLINE( 436)		this->width = width;
HXLINE( 437)		this->height = height;
HXLINE( 438)		this->depth = depth;
            	}

Dynamic QuadTreeNode_obj::__CreateEmpty() { return new QuadTreeNode_obj; }

void *QuadTreeNode_obj::_hx_vtable = 0;

Dynamic QuadTreeNode_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< QuadTreeNode_obj > _hx_result = new QuadTreeNode_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2],inArgs[3],inArgs[4]);
	return _hx_result;
}

bool QuadTreeNode_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x01af55b6;
}


::hx::ObjectPtr< QuadTreeNode_obj > QuadTreeNode_obj::__new(Float x,Float y,Float width,Float height,int depth) {
	::hx::ObjectPtr< QuadTreeNode_obj > __this = new QuadTreeNode_obj();
	__this->__construct(x,y,width,height,depth);
	return __this;
}

::hx::ObjectPtr< QuadTreeNode_obj > QuadTreeNode_obj::__alloc(::hx::Ctx *_hx_ctx,Float x,Float y,Float width,Float height,int depth) {
	QuadTreeNode_obj *__this = (QuadTreeNode_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(QuadTreeNode_obj), true, "gge.framework.flixel.util._FlxQuadTree.QuadTreeNode"));
	*(void **)__this = QuadTreeNode_obj::_hx_vtable;
	__this->__construct(x,y,width,height,depth);
	return __this;
}

QuadTreeNode_obj::QuadTreeNode_obj()
{
}

void QuadTreeNode_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(QuadTreeNode);
	HX_MARK_MEMBER_NAME(x,"x");
	HX_MARK_MEMBER_NAME(y,"y");
	HX_MARK_MEMBER_NAME(width,"width");
	HX_MARK_MEMBER_NAME(height,"height");
	HX_MARK_MEMBER_NAME(depth,"depth");
	HX_MARK_MEMBER_NAME(parent,"parent");
	HX_MARK_MEMBER_NAME(objects,"objects");
	HX_MARK_MEMBER_NAME(children,"children");
	HX_MARK_END_CLASS();
}

void QuadTreeNode_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(x,"x");
	HX_VISIT_MEMBER_NAME(y,"y");
	HX_VISIT_MEMBER_NAME(width,"width");
	HX_VISIT_MEMBER_NAME(height,"height");
	HX_VISIT_MEMBER_NAME(depth,"depth");
	HX_VISIT_MEMBER_NAME(parent,"parent");
	HX_VISIT_MEMBER_NAME(objects,"objects");
	HX_VISIT_MEMBER_NAME(children,"children");
}

::hx::Val QuadTreeNode_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 1:
		if (HX_FIELD_EQ(inName,"x") ) { return ::hx::Val( x ); }
		if (HX_FIELD_EQ(inName,"y") ) { return ::hx::Val( y ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"width") ) { return ::hx::Val( width ); }
		if (HX_FIELD_EQ(inName,"depth") ) { return ::hx::Val( depth ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"height") ) { return ::hx::Val( height ); }
		if (HX_FIELD_EQ(inName,"parent") ) { return ::hx::Val( parent ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"objects") ) { return ::hx::Val( objects ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"children") ) { return ::hx::Val( children ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val QuadTreeNode_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 1:
		if (HX_FIELD_EQ(inName,"x") ) { x=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"y") ) { y=inValue.Cast< Float >(); return inValue; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"width") ) { width=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"depth") ) { depth=inValue.Cast< int >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"height") ) { height=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"parent") ) { parent=inValue.Cast<  ::gge::framework::flixel::util::_FlxQuadTree::QuadTreeNode >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"objects") ) { objects=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"children") ) { children=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void QuadTreeNode_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("x",78,00,00,00));
	outFields->push(HX_("y",79,00,00,00));
	outFields->push(HX_("width",06,b6,62,ca));
	outFields->push(HX_("height",e7,07,4c,02));
	outFields->push(HX_("depth",03,f1,29,d7));
	outFields->push(HX_("parent",2a,05,7e,ed));
	outFields->push(HX_("objects",d4,68,4f,82));
	outFields->push(HX_("children",3f,19,6a,70));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo QuadTreeNode_obj_sMemberStorageInfo[] = {
	{::hx::fsFloat,(int)offsetof(QuadTreeNode_obj,x),HX_("x",78,00,00,00)},
	{::hx::fsFloat,(int)offsetof(QuadTreeNode_obj,y),HX_("y",79,00,00,00)},
	{::hx::fsFloat,(int)offsetof(QuadTreeNode_obj,width),HX_("width",06,b6,62,ca)},
	{::hx::fsFloat,(int)offsetof(QuadTreeNode_obj,height),HX_("height",e7,07,4c,02)},
	{::hx::fsInt,(int)offsetof(QuadTreeNode_obj,depth),HX_("depth",03,f1,29,d7)},
	{::hx::fsObject /*  ::gge::framework::flixel::util::_FlxQuadTree::QuadTreeNode */ ,(int)offsetof(QuadTreeNode_obj,parent),HX_("parent",2a,05,7e,ed)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(QuadTreeNode_obj,objects),HX_("objects",d4,68,4f,82)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(QuadTreeNode_obj,children),HX_("children",3f,19,6a,70)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *QuadTreeNode_obj_sStaticStorageInfo = 0;
#endif

static ::String QuadTreeNode_obj_sMemberFields[] = {
	HX_("x",78,00,00,00),
	HX_("y",79,00,00,00),
	HX_("width",06,b6,62,ca),
	HX_("height",e7,07,4c,02),
	HX_("depth",03,f1,29,d7),
	HX_("parent",2a,05,7e,ed),
	HX_("objects",d4,68,4f,82),
	HX_("children",3f,19,6a,70),
	::String(null()) };

::hx::Class QuadTreeNode_obj::__mClass;

void QuadTreeNode_obj::__register()
{
	QuadTreeNode_obj _hx_dummy;
	QuadTreeNode_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.util._FlxQuadTree.QuadTreeNode",ca,c4,77,1a);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(QuadTreeNode_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< QuadTreeNode_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = QuadTreeNode_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = QuadTreeNode_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace util
} // end namespace _FlxQuadTree
