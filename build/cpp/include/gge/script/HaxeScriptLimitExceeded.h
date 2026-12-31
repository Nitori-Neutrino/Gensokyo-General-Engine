// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_script_HaxeScriptLimitExceeded
#define INCLUDED_gge_script_HaxeScriptLimitExceeded

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_haxe_Exception
#include <haxe/Exception.h>
#endif
HX_DECLARE_CLASS2(gge,script,HaxeScriptLimitExceeded)
HX_DECLARE_CLASS1(haxe,Exception)

namespace gge{
namespace script{


class HXCPP_CLASS_ATTRIBUTES HaxeScriptLimitExceeded_obj : public  ::haxe::Exception_obj
{
	public:
		typedef  ::haxe::Exception_obj super;
		typedef HaxeScriptLimitExceeded_obj OBJ_;
		HaxeScriptLimitExceeded_obj();

	public:
		enum { _hx_ClassId = 0x5a3070d1 };

		void __construct(::String kind,int limit,int actual,::String context);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.script.HaxeScriptLimitExceeded")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.script.HaxeScriptLimitExceeded"); }
		static ::hx::ObjectPtr< HaxeScriptLimitExceeded_obj > __new(::String kind,int limit,int actual,::String context);
		static ::hx::ObjectPtr< HaxeScriptLimitExceeded_obj > __alloc(::hx::Ctx *_hx_ctx,::String kind,int limit,int actual,::String context);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~HaxeScriptLimitExceeded_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("HaxeScriptLimitExceeded",7d,c7,a6,ad); }

		::String kind;
		int limit;
		int actual;
};

} // end namespace gge
} // end namespace script

#endif /* INCLUDED_gge_script_HaxeScriptLimitExceeded */ 
