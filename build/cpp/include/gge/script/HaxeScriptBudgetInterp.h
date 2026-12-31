// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_script_HaxeScriptBudgetInterp
#define INCLUDED_gge_script_HaxeScriptBudgetInterp

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_hxscript_runtime_Interp
#include <hxscript/runtime/Interp.h>
#endif
HX_DECLARE_CLASS2(gge,script,HaxeScriptBudgetInterp)
HX_DECLARE_CLASS1(hxscript,Environment)
HX_DECLARE_CLASS2(hxscript,runtime,Interp)
HX_DECLARE_CLASS2(hxscript,syntax,CType)
HX_DECLARE_CLASS2(hxscript,syntax,Expr)

namespace gge{
namespace script{


class HXCPP_CLASS_ATTRIBUTES HaxeScriptBudgetInterp_obj : public  ::hxscript::runtime::Interp_obj
{
	public:
		typedef  ::hxscript::runtime::Interp_obj super;
		typedef HaxeScriptBudgetInterp_obj OBJ_;
		HaxeScriptBudgetInterp_obj();

	public:
		enum { _hx_ClassId = 0x4a14b65a };

		void __construct( ::hxscript::Environment environment, ::Dynamic parent);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.script.HaxeScriptBudgetInterp")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.script.HaxeScriptBudgetInterp"); }
		static ::hx::ObjectPtr< HaxeScriptBudgetInterp_obj > __new( ::hxscript::Environment environment, ::Dynamic parent);
		static ::hx::ObjectPtr< HaxeScriptBudgetInterp_obj > __alloc(::hx::Ctx *_hx_ctx, ::hxscript::Environment environment, ::Dynamic parent);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~HaxeScriptBudgetInterp_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("HaxeScriptBudgetInterp",4a,de,a6,46); }

		 ::Dynamic expr( ::hxscript::syntax::Expr e, ::hxscript::syntax::CType t,::hx::Null< bool >  _hx_void,::hx::Null< bool >  mapCompr);

};

} // end namespace gge
} // end namespace script

#endif /* INCLUDED_gge_script_HaxeScriptBudgetInterp */ 
