// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_util_FlxUniformGrid
#define INCLUDED_gge_framework_flixel_util_FlxUniformGrid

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
HX_DECLARE_CLASS4(gge,framework,flixel,util,FlxUniformGrid)
HX_DECLARE_CLASS4(gge,framework,flixel,util,IFlxBroadPhase)
HX_DECLARE_CLASS1(haxe,IMap)
HX_DECLARE_CLASS2(haxe,ds,IntMap)

namespace gge{
namespace framework{
namespace flixel{
namespace util{


class HXCPP_CLASS_ATTRIBUTES FlxUniformGrid_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxUniformGrid_obj OBJ_;
		FlxUniformGrid_obj();

	public:
		enum { _hx_ClassId = 0x5c91549f };

		void __construct(::hx::Null< Float >  __o_width,::hx::Null< Float >  __o_height,::hx::Null< Float >  __o_cellSize,::hx::Null< Float >  __o_originX,::hx::Null< Float >  __o_originY);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.util.FlxUniformGrid")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.util.FlxUniformGrid"); }
		static ::hx::ObjectPtr< FlxUniformGrid_obj > __new(::hx::Null< Float >  __o_width,::hx::Null< Float >  __o_height,::hx::Null< Float >  __o_cellSize,::hx::Null< Float >  __o_originX,::hx::Null< Float >  __o_originY);
		static ::hx::ObjectPtr< FlxUniformGrid_obj > __alloc(::hx::Ctx *_hx_ctx,::hx::Null< Float >  __o_width,::hx::Null< Float >  __o_height,::hx::Null< Float >  __o_cellSize,::hx::Null< Float >  __o_originX,::hx::Null< Float >  __o_originY);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxUniformGrid_obj();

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
		::String __ToString() const { return HX_("FlxUniformGrid",e8,a6,bb,c1); }

		static Float sanitizeCellSize(Float value,Float width,Float height);
		static ::Dynamic sanitizeCellSize_dyn();

		static bool isValidBounds( ::gge::framework::flixel::FlxObject object);
		static ::Dynamic isValidBounds_dyn();

		static bool isEligible( ::gge::framework::flixel::FlxObject object);
		static ::Dynamic isEligible_dyn();

		static int clamp(int value,int min,int max);
		static ::Dynamic clamp_dyn();

		Float originX;
		Float originY;
		Float gridWidth;
		Float gridHeight;
		Float cellSize;
		int columns;
		int rows;
		int queryCount;
		int candidateCount;
		int pairCount;
		::Array< ::Dynamic> buckets;
		bool layoutReady;
		bool updatingLayout;
		bool rebuildingLayout;
		::Array< ::Dynamic> members;
		 ::haxe::ds::IntMap memberOrder;
		 ::haxe::ds::IntMap objectCells;
		::Array< ::Dynamic> overflow;
		 ::haxe::ds::IntMap queryStamps;
		int stamp;
		int activeBucketCount;
		int totalEntries;
		::Array< ::Dynamic> pairScratch;
		bool pairScratchBusy;
		::Array< ::Dynamic> circleScratch;
		bool circleScratchBusy;
		int get_memberCount();
		::Dynamic get_memberCount_dyn();

		int get_kind();
		::Dynamic get_kind_dyn();

		void markLayoutChanged();
		::Dynamic markLayoutChanged_dyn();

		Float set_originX(Float value);
		::Dynamic set_originX_dyn();

		Float set_originY(Float value);
		::Dynamic set_originY_dyn();

		Float set_gridWidth(Float value);
		::Dynamic set_gridWidth_dyn();

		Float set_gridHeight(Float value);
		::Dynamic set_gridHeight_dyn();

		Float set_cellSize(Float value);
		::Dynamic set_cellSize_dyn();

		 ::gge::framework::flixel::util::FlxUniformGrid setBounds(Float originX,Float originY,Float width,Float height);
		::Dynamic setBounds_dyn();

		void rebuildLayout();
		::Dynamic rebuildLayout_dyn();

		void clear();
		::Dynamic clear_dyn();

		void resetStats();
		::Dynamic resetStats_dyn();

		int cellXOf(Float value);
		::Dynamic cellXOf_dyn();

		int cellYOf(Float value);
		::Dynamic cellYOf_dyn();

		void addMember( ::gge::framework::flixel::FlxObject object);
		::Dynamic addMember_dyn();

		void removeMember( ::gge::framework::flixel::FlxObject object);
		::Dynamic removeMember_dyn();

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

		void tryCandidate( ::gge::framework::flixel::FlxObject object,int currentStamp,Float x,Float y,Float width,Float height,::Array< ::Dynamic> out);
		::Dynamic tryCandidate_dyn();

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

#endif /* INCLUDED_gge_framework_flixel_util_FlxUniformGrid */ 
