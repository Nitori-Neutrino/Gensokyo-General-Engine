// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_framework_flixel_group_FlxTypedGroup
#define INCLUDED_framework_flixel_group_FlxTypedGroup

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_framework_flixel_FlxBasic
#include <framework/flixel/FlxBasic.h>
#endif
HX_DECLARE_CLASS2(framework,flixel,FlxBasic)
HX_DECLARE_CLASS3(framework,flixel,group,FlxTypedGroup)
HX_DECLARE_CLASS3(framework,flixel,group,FlxTypedGroupIterator)
HX_DECLARE_CLASS1(haxe,IMap)
HX_DECLARE_CLASS2(haxe,ds,ObjectMap)

namespace framework{
namespace flixel{
namespace group{


class HXCPP_CLASS_ATTRIBUTES FlxTypedGroup_obj : public  ::framework::flixel::FlxBasic_obj
{
	public:
		typedef  ::framework::flixel::FlxBasic_obj super;
		typedef FlxTypedGroup_obj OBJ_;
		FlxTypedGroup_obj();

	public:
		enum { _hx_ClassId = 0x77ba379a };

		void __construct( ::Dynamic __o_maxSize);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="framework.flixel.group.FlxTypedGroup")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"framework.flixel.group.FlxTypedGroup"); }
		static ::hx::ObjectPtr< FlxTypedGroup_obj > __new( ::Dynamic __o_maxSize);
		static ::hx::ObjectPtr< FlxTypedGroup_obj > __alloc(::hx::Ctx *_hx_ctx, ::Dynamic __o_maxSize);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxTypedGroup_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxTypedGroup",67,cd,0c,9b); }

		static  ::framework::flixel::group::FlxTypedGroup resolveGroup( ::framework::flixel::FlxBasic basic);
		static ::Dynamic resolveGroup_dyn();

		::cpp::VirtualArray members;
		int maxSize;
		int removedCount;
		bool iterating;
		int marker;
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

		 ::Dynamic add( ::Dynamic object);
		::Dynamic add_dyn();

		 ::Dynamic insert(int position, ::Dynamic object);
		::Dynamic insert_dyn();

		 ::Dynamic remove( ::Dynamic object,::hx::Null< bool >  splice);
		::Dynamic remove_dyn();

		 ::Dynamic replace( ::Dynamic oldObject, ::Dynamic newObject);
		::Dynamic replace_dyn();

		void clear();
		::Dynamic clear_dyn();

		void destroyMembers();
		::Dynamic destroyMembers_dyn();

		void destroyMembersNow();
		::Dynamic destroyMembersNow_dyn();

		 ::Dynamic recycle(::hx::Class objectClass, ::Dynamic objectFactory,::hx::Null< bool >  force,::hx::Null< bool >  revive);
		::Dynamic recycle_dyn();

		void sort( ::Dynamic func,::hx::Null< int >  order);
		::Dynamic sort_dyn();

		void forEach( ::Dynamic func,::hx::Null< bool >  recurse);
		::Dynamic forEach_dyn();

		 ::framework::flixel::group::FlxTypedGroupIterator iterator( ::Dynamic filter);
		::Dynamic iterator_dyn();

		 ::Dynamic getFirstHelper( ::Dynamic func);
		::Dynamic getFirstHelper_dyn();

		 ::Dynamic getFirstAvailable(::hx::Class objectClass,::hx::Null< bool >  force);
		::Dynamic getFirstAvailable_dyn();

		 ::Dynamic getFirstAlive();
		::Dynamic getFirstAlive_dyn();

		 ::Dynamic getFirstDead();
		::Dynamic getFirstDead_dyn();

		int get_countLiving();
		::Dynamic get_countLiving_dyn();

		int get_countDead();
		::Dynamic get_countDead_dyn();

		int get_countExisting();
		::Dynamic get_countExisting_dyn();

		virtual void update(Float elapsed);

		virtual void draw();

		void killMembers();
		::Dynamic killMembers_dyn();

		void reviveMembers();
		::Dynamic reviveMembers_dyn();

		virtual void kill();

		void revive();

		virtual void destroy();

		virtual void onMemberAdd( ::Dynamic member);
		::Dynamic onMemberAdd_dyn();

		virtual void onMemberRemove( ::Dynamic member);
		::Dynamic onMemberRemove_dyn();

		void compact();
		::Dynamic compact_dyn();

		void rebuildFreeSlots();
		::Dynamic rebuildFreeSlots_dyn();

		void rebuildLookup();
		::Dynamic rebuildLookup_dyn();

};

} // end namespace framework
} // end namespace flixel
} // end namespace group

#endif /* INCLUDED_framework_flixel_group_FlxTypedGroup */ 
