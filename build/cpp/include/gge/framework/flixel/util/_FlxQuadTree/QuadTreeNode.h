// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_util__FlxQuadTree_QuadTreeNode
#define INCLUDED_gge_framework_flixel_util__FlxQuadTree_QuadTreeNode

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS3(gge,framework,flixel,FlxBasic)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxObject)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)
HX_DECLARE_CLASS5(gge,framework,flixel,util,_FlxQuadTree,QuadTreeNode)

namespace gge{
namespace framework{
namespace flixel{
namespace util{
namespace _FlxQuadTree{


class HXCPP_CLASS_ATTRIBUTES QuadTreeNode_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef QuadTreeNode_obj OBJ_;
		QuadTreeNode_obj();

	public:
		enum { _hx_ClassId = 0x01af55b6 };

		void __construct(Float x,Float y,Float width,Float height,int depth);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.util._FlxQuadTree.QuadTreeNode")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.util._FlxQuadTree.QuadTreeNode"); }
		static ::hx::ObjectPtr< QuadTreeNode_obj > __new(Float x,Float y,Float width,Float height,int depth);
		static ::hx::ObjectPtr< QuadTreeNode_obj > __alloc(::hx::Ctx *_hx_ctx,Float x,Float y,Float width,Float height,int depth);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~QuadTreeNode_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("QuadTreeNode",87,b6,40,fc); }

		Float x;
		Float y;
		Float width;
		Float height;
		int depth;
		 ::gge::framework::flixel::util::_FlxQuadTree::QuadTreeNode parent;
		::Array< ::Dynamic> objects;
		::Array< ::Dynamic> children;
};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace util
} // end namespace _FlxQuadTree

#endif /* INCLUDED_gge_framework_flixel_util__FlxQuadTree_QuadTreeNode */ 
