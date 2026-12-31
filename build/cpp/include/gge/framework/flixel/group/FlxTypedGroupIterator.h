// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_group_FlxTypedGroupIterator
#define INCLUDED_gge_framework_flixel_group_FlxTypedGroupIterator

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS3(gge,framework,flixel,FlxBasic)
HX_DECLARE_CLASS4(gge,framework,flixel,group,FlxTypedGroup)
HX_DECLARE_CLASS4(gge,framework,flixel,group,FlxTypedGroupIterator)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)

namespace gge{
namespace framework{
namespace flixel{
namespace group{


class HXCPP_CLASS_ATTRIBUTES FlxTypedGroupIterator_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxTypedGroupIterator_obj OBJ_;
		FlxTypedGroupIterator_obj();

	public:
		enum { _hx_ClassId = 0x05f2df13 };

		void __construct(::cpp::VirtualArray groupMembers, ::Dynamic filter, ::gge::framework::flixel::group::FlxTypedGroup owner);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.group.FlxTypedGroupIterator")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.group.FlxTypedGroupIterator"); }
		static ::hx::ObjectPtr< FlxTypedGroupIterator_obj > __new(::cpp::VirtualArray groupMembers, ::Dynamic filter, ::gge::framework::flixel::group::FlxTypedGroup owner);
		static ::hx::ObjectPtr< FlxTypedGroupIterator_obj > __alloc(::hx::Ctx *_hx_ctx,::cpp::VirtualArray groupMembers, ::Dynamic filter, ::gge::framework::flixel::group::FlxTypedGroup owner);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxTypedGroupIterator_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxTypedGroupIterator",75,12,8f,24); }

		::cpp::VirtualArray groupMembers;
		 ::Dynamic filter;
		Dynamic filter_dyn() { return filter;}
		 ::gge::framework::flixel::group::FlxTypedGroup owner;
		int cursor;
		bool hasNext();
		::Dynamic hasNext_dyn();

		 ::Dynamic next();
		::Dynamic next_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace group

#endif /* INCLUDED_gge_framework_flixel_group_FlxTypedGroupIterator */ 
