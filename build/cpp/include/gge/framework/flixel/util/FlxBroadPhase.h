// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_util_FlxBroadPhase
#define INCLUDED_gge_framework_flixel_util_FlxBroadPhase

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS3(gge,framework,flixel,FlxBasic)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxObject)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)
HX_DECLARE_CLASS4(gge,framework,flixel,util,FlxBroadPhase)
HX_DECLARE_CLASS4(gge,framework,flixel,util,FlxQuadTree)
HX_DECLARE_CLASS4(gge,framework,flixel,util,FlxSpatialHash)
HX_DECLARE_CLASS4(gge,framework,flixel,util,FlxUniformGrid)
HX_DECLARE_CLASS4(gge,framework,flixel,util,IFlxBroadPhase)

namespace gge{
namespace framework{
namespace flixel{
namespace util{


class HXCPP_CLASS_ATTRIBUTES FlxBroadPhase_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxBroadPhase_obj OBJ_;
		FlxBroadPhase_obj();

	public:
		enum { _hx_ClassId = 0x734c5eb4 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.framework.flixel.util.FlxBroadPhase")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.framework.flixel.util.FlxBroadPhase"); }

		inline static ::hx::ObjectPtr< FlxBroadPhase_obj > __new() {
			::hx::ObjectPtr< FlxBroadPhase_obj > __this = new FlxBroadPhase_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< FlxBroadPhase_obj > __alloc(::hx::Ctx *_hx_ctx) {
			FlxBroadPhase_obj *__this = (FlxBroadPhase_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxBroadPhase_obj), false, "gge.framework.flixel.util.FlxBroadPhase"));
			*(void **)__this = FlxBroadPhase_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxBroadPhase_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static bool __SetStatic(const ::String &inString, Dynamic &ioValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxBroadPhase",8b,a8,a2,99); }

		static void __boot();
		static bool crossPairBusy;
		static ::Array< ::Dynamic> crossPairScratch;
		static  ::gge::framework::flixel::util::FlxSpatialHash crossSpatialHash;
		static  ::gge::framework::flixel::util::FlxUniformGrid crossUniformGrid;
		static  ::gge::framework::flixel::util::FlxQuadTree crossQuadTree;
		static ::Dynamic create(int kind, ::Dynamic sceneWidth, ::Dynamic sceneHeight, ::Dynamic cellSize, ::Dynamic originX, ::Dynamic originY, ::Dynamic maxObjects, ::Dynamic maxDepth);
		static ::Dynamic create_dyn();

		static int selectKind(int objectCount, ::Dynamic sceneWidth, ::Dynamic sceneHeight, ::Dynamic preferStatic);
		static ::Dynamic selectKind_dyn();

		static ::Dynamic createForScene(int objectCount, ::Dynamic sceneWidth, ::Dynamic sceneHeight, ::Dynamic cellSize, ::Dynamic originX, ::Dynamic originY);
		static ::Dynamic createForScene_dyn();

		static bool isEligible( ::gge::framework::flixel::FlxObject object);
		static ::Dynamic isEligible_dyn();

		static bool scanCrossPairs(::Array< ::Dynamic> listA,::Array< ::Dynamic> listB, ::Dynamic callback);
		static ::Dynamic scanCrossPairs_dyn();

		static bool forEachCrossPair(::Array< ::Dynamic> listA,::Array< ::Dynamic> listB, ::Dynamic callback, ::Dynamic forceKind);
		static ::Dynamic forEachCrossPair_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace util

#endif /* INCLUDED_gge_framework_flixel_util_FlxBroadPhase */ 
