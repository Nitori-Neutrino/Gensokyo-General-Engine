// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_types_ScriptedTools
#define INCLUDED_hxscript_types_ScriptedTools

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS1(haxe,IMap)
HX_DECLARE_CLASS2(haxe,ds,StringMap)
HX_DECLARE_CLASS1(hxscript,Module)
HX_DECLARE_CLASS2(hxscript,proxy,ICustomClassType)
HX_DECLARE_CLASS2(hxscript,proxy,ICustomReflection)
HX_DECLARE_CLASS2(hxscript,proxy,ICustomType)
HX_DECLARE_CLASS2(hxscript,runtime,Interp)
HX_DECLARE_CLASS2(hxscript,runtime,Variable)
HX_DECLARE_CLASS2(hxscript,syntax,CType)
HX_DECLARE_CLASS2(hxscript,syntax,Expr)
HX_DECLARE_CLASS2(hxscript,types,IScriptedType)
HX_DECLARE_CLASS2(hxscript,types,ScriptedClass)
HX_DECLARE_CLASS2(hxscript,types,ScriptedTools)

namespace hxscript{
namespace types{


class HXCPP_CLASS_ATTRIBUTES ScriptedTools_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef ScriptedTools_obj OBJ_;
		ScriptedTools_obj();

	public:
		enum { _hx_ClassId = 0x5a9e1697 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="hxscript.types.ScriptedTools")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"hxscript.types.ScriptedTools"); }

		inline static ::hx::ObjectPtr< ScriptedTools_obj > __new() {
			::hx::ObjectPtr< ScriptedTools_obj > __this = new ScriptedTools_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< ScriptedTools_obj > __alloc(::hx::Ctx *_hx_ctx) {
			ScriptedTools_obj *__this = (ScriptedTools_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(ScriptedTools_obj), false, "hxscript.types.ScriptedTools"));
			*(void **)__this = ScriptedTools_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~ScriptedTools_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static bool __SetStatic(const ::String &inString, Dynamic &ioValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("ScriptedTools",71,9a,84,8b); }

		static void __boot();
		static bool wantsSlots;
		static  ::Dynamic opensWithSuper( ::hxscript::syntax::Expr body);
		static ::Dynamic opensWithSuper_dyn();

		static  ::hxscript::syntax::Expr withoutSuper( ::hxscript::syntax::Expr body);
		static ::Dynamic withoutSuper_dyn();

		static ::Array< ::Dynamic> slotsFor( ::hxscript::types::ScriptedClass base, ::haxe::ds::StringMap vars);
		static ::Dynamic slotsFor_dyn();

		static  ::haxe::ds::StringMap bridgesByBase;
		static  ::haxe::ds::StringMap get_scriptedClasses();
		static ::Dynamic get_scriptedClasses_dyn();

		static  ::Dynamic resolveType( ::hxscript::syntax::CType t, ::hxscript::Module module, ::hxscript::runtime::Interp interp);
		static ::Dynamic resolveType_dyn();

		static  ::Dynamic resolveInterface( ::hxscript::syntax::CType t, ::hxscript::Module module, ::hxscript::runtime::Interp interp);
		static ::Dynamic resolveInterface_dyn();

		static  ::Dynamic resolve( ::Dynamic t);
		static ::Dynamic resolve_dyn();

};

} // end namespace hxscript
} // end namespace types

#endif /* INCLUDED_hxscript_types_ScriptedTools */ 
