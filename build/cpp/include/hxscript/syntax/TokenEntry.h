// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_syntax_TokenEntry
#define INCLUDED_hxscript_syntax_TokenEntry

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(hxscript,syntax,Token)
HX_DECLARE_CLASS2(hxscript,syntax,TokenEntry)

namespace hxscript{
namespace syntax{


class HXCPP_CLASS_ATTRIBUTES TokenEntry_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef TokenEntry_obj OBJ_;
		TokenEntry_obj();

	public:
		enum { _hx_ClassId = 0x1080695f };

		void __construct( ::hxscript::syntax::Token t,int min,int max);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="hxscript.syntax.TokenEntry")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"hxscript.syntax.TokenEntry"); }
		static ::hx::ObjectPtr< TokenEntry_obj > __new( ::hxscript::syntax::Token t,int min,int max);
		static ::hx::ObjectPtr< TokenEntry_obj > __alloc(::hx::Ctx *_hx_ctx, ::hxscript::syntax::Token t,int min,int max);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~TokenEntry_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("TokenEntry",d9,02,1f,de); }

		 ::hxscript::syntax::Token t;
		int min;
		int max;
};

} // end namespace hxscript
} // end namespace syntax

#endif /* INCLUDED_hxscript_syntax_TokenEntry */ 
