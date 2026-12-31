// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_script_HaxeScriptDiagnostic
#define INCLUDED_gge_script_HaxeScriptDiagnostic

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(gge,script,HaxeScriptDiagnostic)
HX_DECLARE_CLASS2(hxscript,error,Diagnostic)
HX_DECLARE_CLASS2(hxscript,error,Phase)

namespace gge{
namespace script{


class HXCPP_CLASS_ATTRIBUTES HaxeScriptDiagnostic_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef HaxeScriptDiagnostic_obj OBJ_;
		HaxeScriptDiagnostic_obj();

	public:
		enum { _hx_ClassId = 0x03cbf9e4 };

		void __construct(::String phase,::String message,::String origin,::hx::Null< int >  __o_line,::hx::Null< int >  __o_column,::hx::Null< bool >  __o_fatal,::String hint,::String stack,::String excerpt,::String code,::String scriptId);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.script.HaxeScriptDiagnostic")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.script.HaxeScriptDiagnostic"); }
		static ::hx::ObjectPtr< HaxeScriptDiagnostic_obj > __new(::String phase,::String message,::String origin,::hx::Null< int >  __o_line,::hx::Null< int >  __o_column,::hx::Null< bool >  __o_fatal,::String hint,::String stack,::String excerpt,::String code,::String scriptId);
		static ::hx::ObjectPtr< HaxeScriptDiagnostic_obj > __alloc(::hx::Ctx *_hx_ctx,::String phase,::String message,::String origin,::hx::Null< int >  __o_line,::hx::Null< int >  __o_column,::hx::Null< bool >  __o_fatal,::String hint,::String stack,::String excerpt,::String code,::String scriptId);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~HaxeScriptDiagnostic_obj();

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
		::String __ToString() const { return HX_("HaxeScriptDiagnostic",b8,ff,07,d8); }

		static void __boot();
		static void ensureSinkCaptured();
		static ::Dynamic ensureSinkCaptured_dyn();

		static bool sinkCaptured;
		static  ::gge::script::HaxeScriptDiagnostic fromHxscript( ::hxscript::error::Diagnostic diagnostic,::String scriptId);
		static ::Dynamic fromHxscript_dyn();

		static  ::gge::script::HaxeScriptDiagnostic fromCaught( ::Dynamic error, ::hxscript::error::Phase phase,::String context,::String scriptId);
		static ::Dynamic fromCaught_dyn();

		static  ::gge::script::HaxeScriptDiagnostic fromLimit(::String kind,int limit,int actual,::String scriptId,::String context);
		static ::Dynamic fromLimit_dyn();

		static  ::gge::script::HaxeScriptDiagnostic fromLimitMessage(::String message,::String scriptId,::String context);
		static ::Dynamic fromLimitMessage_dyn();

		static  ::gge::script::HaxeScriptDiagnostic fromPermissionDenied(::String permission,::String action,::String scriptId,::String origin);
		static ::Dynamic fromPermissionDenied_dyn();

		static  ::gge::script::HaxeScriptDiagnostic fromPermissionMessage(::String message,::String scriptId);
		static ::Dynamic fromPermissionMessage_dyn();

		::String phase;
		::String message;
		::String origin;
		int line;
		int column;
		bool fatal;
		::String hint;
		::String stack;
		::String excerpt;
		::String code;
		::String scriptId;
		virtual ::String toString();
		::Dynamic toString_dyn();

};

} // end namespace gge
} // end namespace script

#endif /* INCLUDED_gge_script_HaxeScriptDiagnostic */ 
