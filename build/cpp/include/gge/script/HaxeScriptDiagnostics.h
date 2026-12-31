// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_script_HaxeScriptDiagnostics
#define INCLUDED_gge_script_HaxeScriptDiagnostics

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(gge,script,HaxeScriptDiagnostic)
HX_DECLARE_CLASS2(gge,script,HaxeScriptDiagnostics)
HX_DECLARE_CLASS2(hxscript,error,Phase)

namespace gge{
namespace script{


class HXCPP_CLASS_ATTRIBUTES HaxeScriptDiagnostics_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef HaxeScriptDiagnostics_obj OBJ_;
		HaxeScriptDiagnostics_obj();

	public:
		enum { _hx_ClassId = 0x12489bab };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.script.HaxeScriptDiagnostics")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.script.HaxeScriptDiagnostics"); }

		inline static ::hx::ObjectPtr< HaxeScriptDiagnostics_obj > __new() {
			::hx::ObjectPtr< HaxeScriptDiagnostics_obj > __this = new HaxeScriptDiagnostics_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< HaxeScriptDiagnostics_obj > __alloc(::hx::Ctx *_hx_ctx) {
			HaxeScriptDiagnostics_obj *__this = (HaxeScriptDiagnostics_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(HaxeScriptDiagnostics_obj), false, "gge.script.HaxeScriptDiagnostics"));
			*(void **)__this = HaxeScriptDiagnostics_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~HaxeScriptDiagnostics_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("HaxeScriptDiagnostics",bb,c1,f7,2e); }

		static  ::gge::script::HaxeScriptDiagnostic fromCaught( ::Dynamic error, ::hxscript::error::Phase phase,::String context,::String scriptId);
		static ::Dynamic fromCaught_dyn();

		static ::String errorMessage( ::Dynamic error);
		static ::Dynamic errorMessage_dyn();

};

} // end namespace gge
} // end namespace script

#endif /* INCLUDED_gge_script_HaxeScriptDiagnostics */ 
