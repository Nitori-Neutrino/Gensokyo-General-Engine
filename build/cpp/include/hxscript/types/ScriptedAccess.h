// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_types_ScriptedAccess
#define INCLUDED_hxscript_types_ScriptedAccess

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(hxscript,proxy,ICustomClassType)
HX_DECLARE_CLASS2(hxscript,proxy,ICustomReflection)
HX_DECLARE_CLASS2(hxscript,proxy,ICustomType)
HX_DECLARE_CLASS2(hxscript,types,IScriptedType)
HX_DECLARE_CLASS2(hxscript,types,ScriptedAccess)
HX_DECLARE_CLASS2(hxscript,types,ScriptedClass)

namespace hxscript{
namespace types{


class HXCPP_CLASS_ATTRIBUTES ScriptedAccess_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef ScriptedAccess_obj OBJ_;
		ScriptedAccess_obj();

	public:
		enum { _hx_ClassId = 0x44a8b68c };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="hxscript.types.ScriptedAccess")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"hxscript.types.ScriptedAccess"); }

		inline static ::hx::ObjectPtr< ScriptedAccess_obj > __new() {
			::hx::ObjectPtr< ScriptedAccess_obj > __this = new ScriptedAccess_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< ScriptedAccess_obj > __alloc(::hx::Ctx *_hx_ctx) {
			ScriptedAccess_obj *__this = (ScriptedAccess_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(ScriptedAccess_obj), false, "hxscript.types.ScriptedAccess"));
			*(void **)__this = ScriptedAccess_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~ScriptedAccess_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("ScriptedAccess",8e,d8,f7,fe); }

		static  ::hxscript::types::ScriptedClass declaringClass( ::Dynamic o);
		static ::Dynamic declaringClass_dyn();

};

} // end namespace hxscript
} // end namespace types

#endif /* INCLUDED_hxscript_types_ScriptedAccess */ 
