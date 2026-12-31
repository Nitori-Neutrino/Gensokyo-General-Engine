// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_script_HaxeScriptInterp
#define INCLUDED_gge_script_HaxeScriptInterp

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_hxscript_runtime_Interp
#include <hxscript/runtime/Interp.h>
#endif
HX_DECLARE_CLASS2(gge,script,HaxeScriptInterp)
HX_DECLARE_CLASS1(hxscript,Environment)
HX_DECLARE_CLASS2(hxscript,runtime,Interp)
HX_DECLARE_CLASS2(hxscript,syntax,CType)
HX_DECLARE_CLASS2(hxscript,syntax,Expr)

namespace gge{
namespace script{


class HXCPP_CLASS_ATTRIBUTES HaxeScriptInterp_obj : public  ::hxscript::runtime::Interp_obj
{
	public:
		typedef  ::hxscript::runtime::Interp_obj super;
		typedef HaxeScriptInterp_obj OBJ_;
		HaxeScriptInterp_obj();

	public:
		enum { _hx_ClassId = 0x4d793fb5 };

		void __construct( ::hxscript::Environment environment, ::Dynamic parent);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.script.HaxeScriptInterp")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.script.HaxeScriptInterp"); }
		static ::hx::ObjectPtr< HaxeScriptInterp_obj > __new( ::hxscript::Environment environment, ::Dynamic parent);
		static ::hx::ObjectPtr< HaxeScriptInterp_obj > __alloc(::hx::Ctx *_hx_ctx, ::hxscript::Environment environment, ::Dynamic parent);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~HaxeScriptInterp_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("HaxeScriptInterp",a5,d3,3b,3d); }

		 ::Dynamic expr( ::hxscript::syntax::Expr e, ::hxscript::syntax::CType t,::hx::Null< bool >  _hx_void,::hx::Null< bool >  mapCompr);

};

} // end namespace gge
} // end namespace script

#endif /* INCLUDED_gge_script_HaxeScriptInterp */ 
