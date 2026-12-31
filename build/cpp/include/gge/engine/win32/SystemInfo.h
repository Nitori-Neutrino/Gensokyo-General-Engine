// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_engine_win32_SystemInfo
#define INCLUDED_gge_engine_win32_SystemInfo

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS3(gge,engine,win32,SystemInfo)

namespace gge{
namespace engine{
namespace win32{


class HXCPP_CLASS_ATTRIBUTES SystemInfo_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef SystemInfo_obj OBJ_;
		SystemInfo_obj();

	public:
		enum { _hx_ClassId = 0x29577cb1 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.engine.win32.SystemInfo")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.engine.win32.SystemInfo"); }

		inline static ::hx::ObjectPtr< SystemInfo_obj > __new() {
			::hx::ObjectPtr< SystemInfo_obj > __this = new SystemInfo_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< SystemInfo_obj > __alloc(::hx::Ctx *_hx_ctx) {
			SystemInfo_obj *__this = (SystemInfo_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(SystemInfo_obj), false, "gge.engine.win32.SystemInfo"));
			*(void **)__this = SystemInfo_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~SystemInfo_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("SystemInfo",1d,a3,ef,ea); }

		static bool enableUtf8Locale();
		static ::Dynamic enableUtf8Locale_dyn();

};

} // end namespace gge
} // end namespace engine
} // end namespace win32

#endif /* INCLUDED_gge_engine_win32_SystemInfo */ 
