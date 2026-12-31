// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_openfl_Lib
#define INCLUDED_openfl_Lib

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(lime,app,Application)
HX_DECLARE_CLASS1(openfl,Lib)
HX_DECLARE_CLASS2(openfl,display,DisplayObject)
HX_DECLARE_CLASS2(openfl,display,DisplayObjectContainer)
HX_DECLARE_CLASS2(openfl,display,Stage)
HX_DECLARE_CLASS2(openfl,events,EventDispatcher)

namespace openfl{


class HXCPP_CLASS_ATTRIBUTES Lib_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef Lib_obj OBJ_;
		Lib_obj();

	public:
		enum { _hx_ClassId = 0x0758d9a1 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="openfl.Lib")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"openfl.Lib"); }

		inline static ::hx::ObjectPtr< Lib_obj > __new() {
			::hx::ObjectPtr< Lib_obj > __this = new Lib_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< Lib_obj > __alloc(::hx::Ctx *_hx_ctx) {
			Lib_obj *__this = (Lib_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Lib_obj), false, "openfl.Lib"));
			*(void **)__this = Lib_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Lib_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static bool __SetStatic(const ::String &inString, Dynamic &ioValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("Lib",25,07,3a,00); }

		static void __boot();
		static bool init;
		static  ::openfl::display::Stage _current;
		static Float start;
		static  ::openfl::display::Stage get_current();
		static ::Dynamic get_current_dyn();

		static  ::lime::app::Application get_application();
		static ::Dynamic get_application_dyn();

		static int getTimer();
		static ::Dynamic getTimer_dyn();

		static  ::Dynamic as( ::Dynamic v,::hx::Class c);
		static ::Dynamic as_dyn();

		static  ::Dynamic notImplemented( ::Dynamic pos);
		static ::Dynamic notImplemented_dyn();

		static void exit(::hx::Null< int >  code);
		static ::Dynamic exit_dyn();

		static void close();
		static ::Dynamic close_dyn();

		static void trace( ::Dynamic v, ::Dynamic pos);
		static ::Dynamic trace_dyn();

};

} // end namespace openfl

#endif /* INCLUDED_openfl_Lib */ 
