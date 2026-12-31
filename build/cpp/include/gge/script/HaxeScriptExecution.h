// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_script_HaxeScriptExecution
#define INCLUDED_gge_script_HaxeScriptExecution

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(gge,script,HaxeScriptExecution)

namespace gge{
namespace script{


class HXCPP_CLASS_ATTRIBUTES HaxeScriptExecution_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef HaxeScriptExecution_obj OBJ_;
		HaxeScriptExecution_obj();

	public:
		enum { _hx_ClassId = 0x311e8857 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.script.HaxeScriptExecution")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.script.HaxeScriptExecution"); }

		inline static ::hx::ObjectPtr< HaxeScriptExecution_obj > __new() {
			::hx::ObjectPtr< HaxeScriptExecution_obj > __this = new HaxeScriptExecution_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< HaxeScriptExecution_obj > __alloc(::hx::Ctx *_hx_ctx) {
			HaxeScriptExecution_obj *__this = (HaxeScriptExecution_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(HaxeScriptExecution_obj), false, "gge.script.HaxeScriptExecution"));
			*(void **)__this = HaxeScriptExecution_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~HaxeScriptExecution_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static bool __SetStatic(const ::String &inString, Dynamic &ioValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("HaxeScriptExecution",67,0a,9d,cf); }

		static void __boot();
		static bool interpInstalled;
		static void ensureInterpreterInstalled();
		static ::Dynamic ensureInterpreterInstalled_dyn();

};

} // end namespace gge
} // end namespace script

#endif /* INCLUDED_gge_script_HaxeScriptExecution */ 
