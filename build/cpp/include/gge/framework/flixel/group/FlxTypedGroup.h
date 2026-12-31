// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_group_FlxTypedGroup
#define INCLUDED_gge_framework_flixel_group_FlxTypedGroup

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_framework_flixel_FlxBasic
#include <gge/framework/flixel/FlxBasic.h>
#endif
HX_DECLARE_CLASS3(gge,framework,flixel,FlxBasic)
HX_DECLARE_CLASS4(gge,framework,flixel,group,FlxTypedGroup)
HX_DECLARE_CLASS4(gge,framework,flixel,group,FlxTypedGroupIterator)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)
HX_DECLARE_CLASS1(haxe,IMap)
HX_DECLARE_CLASS2(haxe,ds,ObjectMap)

namespace gge{
namespace framework{
namespace flixel{
namespace group{


class HXCPP_CLASS_ATTRIBUTES FlxTypedGroup_obj : public  ::gge::framework::flixel::FlxBasic_obj
{
	public:
		typedef  ::gge::framework::flixel::FlxBasic_obj super;
		typedef FlxTypedGroup_obj OBJ_;
		FlxTypedGroup_obj();

	public:
		enum { _hx_ClassId = 0x763b3231 };

		void __construct( ::Dynamic __o_maxSize);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.group.FlxTypedGroup")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.group.FlxTypedGroup"); }
		static ::hx::ObjectPtr< FlxTypedGroup_obj > __new( ::Dynamic __o_maxSize);
		static ::hx::ObjectPtr< FlxTypedGroup_obj > __alloc(::hx::Ctx *_hx_ctx, ::Dynamic __o_maxSize);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxTypedGroup_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxTypedGroup",67,cd,0c,9b); }

		::cpp::VirtualArray members;
		int maxSize;
		int removedCount;
		int iterationDepth;
		int marker;
		int availableCursor;
		::cpp::VirtualArray pendingAddObjects;
		::Array< int > pendingAddPositions;
		bool pendingMaxSizeTrim;
		bool clearing;
		bool destroyingMembers;
		bool purgingDestroyed;
		::Array< int > freeSlots;
		bool freeSlotsDirty;
		 ::haxe::ds::ObjectMap memberLookup;
		bool lookupDirty;
		::cpp::VirtualArray destroyScratch;
		bool destroyScratchInUse;
		int get_length();
		::Dynamic get_length_dyn();

		int set_maxSize(int value);
		::Dynamic set_maxSize_dyn();

		void trimToMaxSize();
		::Dynamic trimToMaxSize_dyn();

		 ::Dynamic add( ::Dynamic object);
		::Dynamic add_dyn();

		 ::Dynamic insert(int position, ::Dynamic object);
		::Dynamic insert_dyn();

		 ::Dynamic remove( ::Dynamic object,::hx::Null< bool >  splice);
		::Dynamic remove_dyn();

		bool contains( ::Dynamic object);
		::Dynamic contains_dyn();

		void clear();
		::Dynamic clear_dyn();

		void destroyMembers();
		::Dynamic destroyMembers_dyn();

		void destroyMembersNow();
		::Dynamic destroyMembersNow_dyn();

		 ::gge::framework::flixel::group::FlxTypedGroupIterator iterator( ::Dynamic filter);
		::Dynamic iterator_dyn();

		virtual void update(Float elapsed);

		virtual void draw();

		virtual void destroy();

		virtual void onMemberAdd( ::Dynamic member);
		::Dynamic onMemberAdd_dyn();

		virtual void onMemberRemove( ::Dynamic member);
		::Dynamic onMemberRemove_dyn();

		virtual void onPendingAddQueued( ::Dynamic member);
		::Dynamic onPendingAddQueued_dyn();

		virtual void onPendingAddDiscarded( ::Dynamic member);
		::Dynamic onPendingAddDiscarded_dyn();

		bool hasPendingAdd( ::Dynamic object);
		::Dynamic hasPendingAdd_dyn();

		void beginIteration();
		::Dynamic beginIteration_dyn();

		void endIteration();
		::Dynamic endIteration_dyn();

		void flushIteration();
		::Dynamic flushIteration_dyn();

		bool discardSlot(int slot, ::Dynamic member);
		::Dynamic discardSlot_dyn();

		int purgeDestroyed();
		::Dynamic purgeDestroyed_dyn();

		void compact();
		::Dynamic compact_dyn();

		void rebuildFreeSlots();
		::Dynamic rebuildFreeSlots_dyn();

		void rebuildLookup();
		::Dynamic rebuildLookup_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace group

#endif /* INCLUDED_gge_framework_flixel_group_FlxTypedGroup */ 
