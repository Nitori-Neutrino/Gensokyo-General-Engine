// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_engine_win32_Power
#define INCLUDED_gge_engine_win32_Power

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS3(gge,engine,win32,Power)

namespace gge{
namespace engine{
namespace win32{


class HXCPP_CLASS_ATTRIBUTES Power_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef Power_obj OBJ_;
		Power_obj();

	public:
		enum { _hx_ClassId = 0x4a164ad1 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.engine.win32.Power")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.engine.win32.Power"); }

		inline static ::hx::ObjectPtr< Power_obj > __new() {
			::hx::ObjectPtr< Power_obj > __this = new Power_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< Power_obj > __alloc(::hx::Ctx *_hx_ctx) {
			Power_obj *__this = (Power_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Power_obj), false, "gge.engine.win32.Power"));
			*(void **)__this = Power_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Power_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("Power",e5,bb,c7,59); }

		static int getACStatus();
		static ::Dynamic getACStatus_dyn();

		static int getBatteryPercent();
		static ::Dynamic getBatteryPercent_dyn();

		static bool isBatteryLow();
		static ::Dynamic isBatteryLow_dyn();

};

} // end namespace gge
} // end namespace engine
} // end namespace win32

#endif /* INCLUDED_gge_engine_win32_Power */ 
