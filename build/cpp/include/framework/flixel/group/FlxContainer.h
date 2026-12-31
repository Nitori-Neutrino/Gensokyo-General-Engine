// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_framework_flixel_group_FlxContainer
#define INCLUDED_framework_flixel_group_FlxContainer

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_framework_flixel_group_FlxTypedContainer
#include <framework/flixel/group/FlxTypedContainer.h>
#endif
HX_DECLARE_STACK_FRAME(_hx_pos_b32c1503515bcb8e_21_new)
HX_DECLARE_CLASS2(framework,flixel,FlxBasic)
HX_DECLARE_CLASS3(framework,flixel,group,FlxContainer)
HX_DECLARE_CLASS3(framework,flixel,group,FlxTypedContainer)

namespace framework{
namespace flixel{
namespace group{


class HXCPP_CLASS_ATTRIBUTES FlxContainer_obj : public  ::framework::flixel::group::FlxTypedContainer_obj
{
	public:
		typedef  ::framework::flixel::group::FlxTypedContainer_obj super;
		typedef FlxContainer_obj OBJ_;
		FlxContainer_obj();

	public:
		enum { _hx_ClassId = 0x4a75b2f4 };

		void __construct( ::Dynamic __o_maxSize);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="framework.flixel.group.FlxContainer")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"framework.flixel.group.FlxContainer"); }

		inline static ::hx::ObjectPtr< FlxContainer_obj > __new( ::Dynamic __o_maxSize) {
			::hx::ObjectPtr< FlxContainer_obj > __this = new FlxContainer_obj();
			__this->__construct(__o_maxSize);
			return __this;
		}

		inline static ::hx::ObjectPtr< FlxContainer_obj > __alloc(::hx::Ctx *_hx_ctx, ::Dynamic __o_maxSize) {
			FlxContainer_obj *__this = (FlxContainer_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxContainer_obj), true, "framework.flixel.group.FlxContainer"));
			*(void **)__this = FlxContainer_obj::_hx_vtable;
{
            		 ::Dynamic maxSize = __o_maxSize;
            		if (::hx::IsNull(__o_maxSize)) maxSize = 0;
            	HX_STACKFRAME(&_hx_pos_b32c1503515bcb8e_21_new)
HXDLIN(  21)		__this->super::__construct(maxSize);
            	}
		
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxContainer_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxContainer",8f,be,5b,dc); }

		void onMemberAdd( ::Dynamic _tmp_member);

		void onMemberRemove( ::Dynamic _tmp_member);

};

} // end namespace framework
} // end namespace flixel
} // end namespace group

#endif /* INCLUDED_framework_flixel_group_FlxContainer */ 
