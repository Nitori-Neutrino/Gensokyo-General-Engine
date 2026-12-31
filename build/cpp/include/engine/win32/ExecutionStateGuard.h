// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_engine_win32_ExecutionStateGuard
#define INCLUDED_engine_win32_ExecutionStateGuard

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(engine,win32,ExecutionStateGuard)

namespace engine{
namespace win32{


class HXCPP_CLASS_ATTRIBUTES ExecutionStateGuard_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef ExecutionStateGuard_obj OBJ_;
		ExecutionStateGuard_obj();

	public:
		enum { _hx_ClassId = 0x6e511893 };

		void __construct(bool keepDisplayOn,bool keepSystemAwake);
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="engine.win32.ExecutionStateGuard")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"engine.win32.ExecutionStateGuard"); }
		static ::hx::ObjectPtr< ExecutionStateGuard_obj > __new(bool keepDisplayOn,bool keepSystemAwake);
		static ::hx::ObjectPtr< ExecutionStateGuard_obj > __alloc(::hx::Ctx *_hx_ctx,bool keepDisplayOn,bool keepSystemAwake);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~ExecutionStateGuard_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("ExecutionStateGuard",ac,26,be,7a); }

		::cpp::UInt64 handle;
		void destroy();
		::Dynamic destroy_dyn();

};

} // end namespace engine
} // end namespace win32

#endif /* INCLUDED_engine_win32_ExecutionStateGuard */ 
