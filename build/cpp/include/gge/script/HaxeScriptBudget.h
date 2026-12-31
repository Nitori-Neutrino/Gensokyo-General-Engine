// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_script_HaxeScriptBudget
#define INCLUDED_gge_script_HaxeScriptBudget

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(gge,script,HaxeScriptBudget)
HX_DECLARE_CLASS2(gge,script,HaxeScriptLimits)

namespace gge{
namespace script{


class HXCPP_CLASS_ATTRIBUTES HaxeScriptBudget_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef HaxeScriptBudget_obj OBJ_;
		HaxeScriptBudget_obj();

	public:
		enum { _hx_ClassId = 0x7e35d7e6 };

		void __construct( ::gge::script::HaxeScriptLimits limits);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.script.HaxeScriptBudget")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.script.HaxeScriptBudget"); }
		static ::hx::ObjectPtr< HaxeScriptBudget_obj > __new( ::gge::script::HaxeScriptLimits limits);
		static ::hx::ObjectPtr< HaxeScriptBudget_obj > __alloc(::hx::Ctx *_hx_ctx, ::gge::script::HaxeScriptLimits limits);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~HaxeScriptBudget_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		static bool __SetStatic(const ::String &inString, Dynamic &ioValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("HaxeScriptBudget",d6,6b,f8,6d); }

		static void __boot();
		static int lastSteps;
		static Float lastElapsedMs;
		static ::Array< ::Dynamic> active;
		static  ::Dynamic run( ::gge::script::HaxeScriptLimits limits,::String scope, ::Dynamic task);
		static ::Dynamic run_dyn();

		 ::gge::script::HaxeScriptLimits limits;
		int steps;
		::String scope;
		Float startTime;
		void step();
		::Dynamic step_dyn();

		void checkWallTime();
		::Dynamic checkWallTime_dyn();

		void throwLimit(::String kind,int limit,int actual);
		::Dynamic throwLimit_dyn();

};

} // end namespace gge
} // end namespace script

#endif /* INCLUDED_gge_script_HaxeScriptBudget */ 
