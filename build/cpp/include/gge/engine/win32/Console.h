// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_engine_win32_Console
#define INCLUDED_gge_engine_win32_Console

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS3(gge,engine,win32,Console)

namespace gge{
namespace engine{
namespace win32{


class HXCPP_CLASS_ATTRIBUTES Console_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef Console_obj OBJ_;
		Console_obj();

	public:
		enum { _hx_ClassId = 0x72683523 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.engine.win32.Console")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.engine.win32.Console"); }

		inline static ::hx::ObjectPtr< Console_obj > __new() {
			::hx::ObjectPtr< Console_obj > __this = new Console_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< Console_obj > __alloc(::hx::Ctx *_hx_ctx) {
			Console_obj *__this = (Console_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Console_obj), false, "gge.engine.win32.Console"));
			*(void **)__this = Console_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Console_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static bool __SetStatic(const ::String &inString, Dynamic &ioValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("Console",37,13,27,e6); }

		static void __boot();
		static bool initialized;
		static bool enabled;
		static bool hasShowOutputArg(::Array< ::String > args);
		static ::Dynamic hasShowOutputArg_dyn();

		static bool initFromArgs(::Array< ::String > args);
		static ::Dynamic initFromArgs_dyn();

};

} // end namespace gge
} // end namespace engine
} // end namespace win32

#endif /* INCLUDED_gge_engine_win32_Console */ 
