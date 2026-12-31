// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_script_HaxeScriptLimitException
#define INCLUDED_gge_script_HaxeScriptLimitException

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_haxe_Exception
#include <haxe/Exception.h>
#endif
HX_DECLARE_CLASS2(gge,script,HaxeScriptLimitException)
HX_DECLARE_CLASS1(haxe,Exception)

namespace gge{
namespace script{


class HXCPP_CLASS_ATTRIBUTES HaxeScriptLimitException_obj : public  ::haxe::Exception_obj
{
	public:
		typedef  ::haxe::Exception_obj super;
		typedef HaxeScriptLimitException_obj OBJ_;
		HaxeScriptLimitException_obj();

	public:
		enum { _hx_ClassId = 0x1f7ba8ad };

		void __construct(::String kind,int limit,int actual,::String context);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.script.HaxeScriptLimitException")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.script.HaxeScriptLimitException"); }
		static ::hx::ObjectPtr< HaxeScriptLimitException_obj > __new(::String kind,int limit,int actual,::String context);
		static ::hx::ObjectPtr< HaxeScriptLimitException_obj > __alloc(::hx::Ctx *_hx_ctx,::String kind,int limit,int actual,::String context);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~HaxeScriptLimitException_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("HaxeScriptLimitException",65,a4,46,a4); }

		::String kind;
		int limit;
		int actual;
};

} // end namespace gge
} // end namespace script

#endif /* INCLUDED_gge_script_HaxeScriptLimitException */ 
