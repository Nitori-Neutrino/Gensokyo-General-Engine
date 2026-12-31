// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_framework_Entry
#define INCLUDED_framework_Entry

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS1(framework,Entry)
HX_DECLARE_CLASS2(framework,flixel,FlxBasic)
HX_DECLARE_CLASS2(framework,flixel,FlxState)
HX_DECLARE_CLASS3(framework,flixel,group,FlxTypedContainer)
HX_DECLARE_CLASS3(framework,flixel,group,FlxTypedGroup)

namespace framework{


class HXCPP_CLASS_ATTRIBUTES Entry_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef Entry_obj OBJ_;
		Entry_obj();

	public:
		enum { _hx_ClassId = 0x7aaed2b4 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="framework.Entry")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"framework.Entry"); }

		inline static ::hx::ObjectPtr< Entry_obj > __new() {
			::hx::ObjectPtr< Entry_obj > __this = new Entry_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< Entry_obj > __alloc(::hx::Ctx *_hx_ctx) {
			Entry_obj *__this = (Entry_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Entry_obj), false, "framework.Entry"));
			*(void **)__this = Entry_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Entry_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("Entry",52,e8,b3,03); }

		static int run( ::framework::flixel::FlxState initialState,::String title,::hx::Null< int >  width,::hx::Null< int >  height, ::Dynamic targetFPS);
		static ::Dynamic run_dyn();

};

} // end namespace framework

#endif /* INCLUDED_framework_Entry */ 
