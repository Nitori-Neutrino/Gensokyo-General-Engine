// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_group_FlxTypedContainer
#define INCLUDED_gge_framework_flixel_group_FlxTypedContainer

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_framework_flixel_group_FlxTypedGroup
#include <gge/framework/flixel/group/FlxTypedGroup.h>
#endif
HX_DECLARE_CLASS3(gge,framework,flixel,FlxBasic)
HX_DECLARE_CLASS4(gge,framework,flixel,group,FlxTypedContainer)
HX_DECLARE_CLASS4(gge,framework,flixel,group,FlxTypedGroup)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)

namespace gge{
namespace framework{
namespace flixel{
namespace group{


class HXCPP_CLASS_ATTRIBUTES FlxTypedContainer_obj : public  ::gge::framework::flixel::group::FlxTypedGroup_obj
{
	public:
		typedef  ::gge::framework::flixel::group::FlxTypedGroup_obj super;
		typedef FlxTypedContainer_obj OBJ_;
		FlxTypedContainer_obj();

	public:
		enum { _hx_ClassId = 0x2aad763f };

		void __construct( ::Dynamic __o_maxSize);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.group.FlxTypedContainer")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.group.FlxTypedContainer"); }
		static ::hx::ObjectPtr< FlxTypedContainer_obj > __new( ::Dynamic __o_maxSize);
		static ::hx::ObjectPtr< FlxTypedContainer_obj > __alloc(::hx::Ctx *_hx_ctx, ::Dynamic __o_maxSize);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxTypedContainer_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxTypedContainer",69,c3,a7,9f); }

		virtual void onMemberAdd( ::Dynamic member);

		virtual void onMemberRemove( ::Dynamic member);

		void onPendingAddQueued( ::Dynamic member);

		void onPendingAddDiscarded( ::Dynamic member);

		virtual  ::Dynamic removeForTransfer( ::Dynamic member);
		::Dynamic removeForTransfer_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace group

#endif /* INCLUDED_gge_framework_flixel_group_FlxTypedContainer */ 
