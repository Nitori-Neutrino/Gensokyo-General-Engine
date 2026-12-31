// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_util_FlxQuadTree
#define INCLUDED_gge_framework_flixel_util_FlxQuadTree

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_framework_flixel_util_IFlxBroadPhase
#include <gge/framework/flixel/util/IFlxBroadPhase.h>
#endif
HX_DECLARE_CLASS3(gge,framework,flixel,FlxBasic)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxCamera)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxObject)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)
HX_DECLARE_CLASS4(gge,framework,flixel,math,FlxRect)
HX_DECLARE_CLASS4(gge,framework,flixel,util,FlxQuadTree)
HX_DECLARE_CLASS4(gge,framework,flixel,util,IFlxBroadPhase)
HX_DECLARE_CLASS5(gge,framework,flixel,util,_FlxQuadTree,QuadTreeNode)
HX_DECLARE_CLASS1(haxe,IMap)
HX_DECLARE_CLASS2(haxe,ds,IntMap)

namespace gge{
namespace framework{
namespace flixel{
namespace util{


class HXCPP_CLASS_ATTRIBUTES FlxQuadTree_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxQuadTree_obj OBJ_;
		FlxQuadTree_obj();

	public:
		enum { _hx_ClassId = 0x5df3f220 };

		void __construct( ::gge::framework::flixel::math::FlxRect bounds,::hx::Null< int >  __o_maxObjects,::hx::Null< int >  __o_maxDepth);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.util.FlxQuadTree")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.util.FlxQuadTree"); }
		static ::hx::ObjectPtr< FlxQuadTree_obj > __new( ::gge::framework::flixel::math::FlxRect bounds,::hx::Null< int >  __o_maxObjects,::hx::Null< int >  __o_maxDepth);
		static ::hx::ObjectPtr< FlxQuadTree_obj > __alloc(::hx::Ctx *_hx_ctx, ::gge::framework::flixel::math::FlxRect bounds,::hx::Null< int >  __o_maxObjects,::hx::Null< int >  __o_maxDepth);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxQuadTree_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		void *_hx_getInterface(int inHash);
		::String __ToString() const { return HX_("FlxQuadTree",37,48,37,ec); }

		static bool isValidBounds( ::gge::framework::flixel::FlxObject object);
		static ::Dynamic isValidBounds_dyn();

		static bool isEligible( ::gge::framework::flixel::FlxObject object);
		static ::Dynamic isEligible_dyn();

		 ::gge::framework::flixel::math::FlxRect bounds;
		int maxObjects;
		int maxDepth;
		int queryCount;
		int candidateCount;
		int pairCount;
		 ::gge::framework::flixel::util::_FlxQuadTree::QuadTreeNode root;
		int _nodeCount;
		::Array< ::Dynamic> members;
		 ::haxe::ds::IntMap memberOrder;
		 ::haxe::ds::IntMap nodeOf;
		::Array< ::Dynamic> pairScratch;
		bool pairScratchBusy;
		::Array< ::Dynamic> circleScratch;
		bool circleScratchBusy;
		int get_memberCount();
		::Dynamic get_memberCount_dyn();

		int get_kind();
		::Dynamic get_kind_dyn();

		bool setBounds( ::gge::framework::flixel::math::FlxRect newBounds);
		::Dynamic setBounds_dyn();

		void clear();
		::Dynamic clear_dyn();

		void resetStats();
		::Dynamic resetStats_dyn();

		void addMember( ::gge::framework::flixel::FlxObject object);
		::Dynamic addMember_dyn();

		void removeMember( ::gge::framework::flixel::FlxObject object);
		::Dynamic removeMember_dyn();

		void subdivide( ::gge::framework::flixel::util::_FlxQuadTree::QuadTreeNode node);
		::Dynamic subdivide_dyn();

		void pruneEmptySubtree( ::gge::framework::flixel::util::_FlxQuadTree::QuadTreeNode node);
		::Dynamic pruneEmptySubtree_dyn();

		void pruneEmpty( ::gge::framework::flixel::util::_FlxQuadTree::QuadTreeNode current);
		::Dynamic pruneEmpty_dyn();

		int childForBounds( ::gge::framework::flixel::util::_FlxQuadTree::QuadTreeNode node, ::gge::framework::flixel::FlxObject object);
		::Dynamic childForBounds_dyn();

		void insertIntoNode( ::gge::framework::flixel::util::_FlxQuadTree::QuadTreeNode node, ::gge::framework::flixel::FlxObject object);
		::Dynamic insertIntoNode_dyn();

		bool insert( ::gge::framework::flixel::FlxObject object);
		::Dynamic insert_dyn();

		bool remove( ::gge::framework::flixel::FlxObject object);
		::Dynamic remove_dyn();

		bool contains( ::gge::framework::flixel::FlxObject object);
		::Dynamic contains_dyn();

		bool update( ::gge::framework::flixel::FlxObject object);
		::Dynamic update_dyn();

		void rebuild(::Array< ::Dynamic> objects);
		::Dynamic rebuild_dyn();

		::Array< ::Dynamic> queryRect(Float x,Float y,Float width,Float height,::Array< ::Dynamic> result);
		::Dynamic queryRect_dyn();

		void queryNode( ::gge::framework::flixel::util::_FlxQuadTree::QuadTreeNode node,Float x,Float y,Float width,Float height,::Array< ::Dynamic> out);
		::Dynamic queryNode_dyn();

		::Array< ::Dynamic> queryCamera( ::gge::framework::flixel::FlxCamera camera,::Array< ::Dynamic> result);
		::Dynamic queryCamera_dyn();

		::Array< ::Dynamic> queryCircle(Float cx,Float cy,Float radius,::Array< ::Dynamic> result);
		::Dynamic queryCircle_dyn();

		int forEachPair( ::Dynamic callback);
		::Dynamic forEachPair_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace util

#endif /* INCLUDED_gge_framework_flixel_util_FlxQuadTree */ 
