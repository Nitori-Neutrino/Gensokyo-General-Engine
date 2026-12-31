// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_framework_flixel_FlxGroup
#define INCLUDED_framework_flixel_FlxGroup

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_framework_flixel_FlxBasic
#include <framework/flixel/FlxBasic.h>
#endif
HX_DECLARE_STACK_FRAME(_hx_pos_29575ba8c001220c_10_new)
HX_DECLARE_CLASS2(framework,flixel,FlxBasic)
HX_DECLARE_CLASS2(framework,flixel,FlxGroup)

namespace framework{
namespace flixel{


class HXCPP_CLASS_ATTRIBUTES FlxGroup_obj : public  ::framework::flixel::FlxBasic_obj
{
	public:
		typedef  ::framework::flixel::FlxBasic_obj super;
		typedef FlxGroup_obj OBJ_;
		FlxGroup_obj();

	public:
		enum { _hx_ClassId = 0x3d9a01a7 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="framework.flixel.FlxGroup")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"framework.flixel.FlxGroup"); }

		inline static ::hx::ObjectPtr< FlxGroup_obj > __new() {
			::hx::ObjectPtr< FlxGroup_obj > __this = new FlxGroup_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< FlxGroup_obj > __alloc(::hx::Ctx *_hx_ctx) {
			FlxGroup_obj *__this = (FlxGroup_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxGroup_obj), true, "framework.flixel.FlxGroup"));
			*(void **)__this = FlxGroup_obj::_hx_vtable;
{
            	HX_STACKFRAME(&_hx_pos_29575ba8c001220c_10_new)
HXLINE(  15)		( ( ::framework::flixel::FlxGroup)(__this) )->iterating = false;
HXLINE(  14)		( ( ::framework::flixel::FlxGroup)(__this) )->removedCount = 0;
HXLINE(  12)		( ( ::framework::flixel::FlxGroup)(__this) )->members = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  18)		__this->super::__construct();
            	}
		
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxGroup_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxGroup",8d,bd,ce,56); }

		::Array< ::Dynamic> members;
		int removedCount;
		bool iterating;
		 ::Dynamic add( ::Dynamic object);
		::Dynamic add_dyn();

		void remove( ::framework::flixel::FlxBasic object,::hx::Null< bool >  splice);
		::Dynamic remove_dyn();

		void clear();
		::Dynamic clear_dyn();

		int get_countDead();
		::Dynamic get_countDead_dyn();

		int get_countLiving();
		::Dynamic get_countLiving_dyn();

		void forEach( ::Dynamic callback);
		::Dynamic forEach_dyn();

		 ::framework::flixel::FlxBasic getFirstAlive();
		::Dynamic getFirstAlive_dyn();

		 ::framework::flixel::FlxBasic getFirstDead();
		::Dynamic getFirstDead_dyn();

		virtual void update(Float elapsed);

		virtual void draw();

		void kill();

		void revive();

		virtual void destroy();

		void compact();
		::Dynamic compact_dyn();

};

} // end namespace framework
} // end namespace flixel

#endif /* INCLUDED_framework_flixel_FlxGroup */ 
