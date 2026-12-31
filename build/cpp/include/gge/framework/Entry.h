// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_Entry
#define INCLUDED_gge_framework_Entry

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(gge,framework,Entry)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxBasic)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxGame)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxState)
HX_DECLARE_CLASS4(gge,framework,flixel,group,FlxTypedContainer)
HX_DECLARE_CLASS4(gge,framework,flixel,group,FlxTypedGroup)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)

namespace gge{
namespace framework{


class HXCPP_CLASS_ATTRIBUTES Entry_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef Entry_obj OBJ_;
		Entry_obj();

	public:
		enum { _hx_ClassId = 0x63ab5459 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.framework.Entry")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.framework.Entry"); }

		inline static ::hx::ObjectPtr< Entry_obj > __new() {
			::hx::ObjectPtr< Entry_obj > __this = new Entry_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< Entry_obj > __alloc(::hx::Ctx *_hx_ctx) {
			Entry_obj *__this = (Entry_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Entry_obj), false, "gge.framework.Entry"));
			*(void **)__this = Entry_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Entry_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static bool __SetStatic(const ::String &inString, Dynamic &ioValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("Entry",52,e8,b3,03); }

		static void __boot();
		static ::String lastError;
		static  ::gge::framework::flixel::FlxGame run( ::gge::framework::flixel::FlxState initialState,::String title,::hx::Null< int >  width,::hx::Null< int >  height, ::Dynamic targetFPS);
		static ::Dynamic run_dyn();

};

} // end namespace gge
} // end namespace framework

#endif /* INCLUDED_gge_framework_Entry */ 
