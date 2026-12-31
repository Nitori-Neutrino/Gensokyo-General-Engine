// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_script_HaxeScriptApiVersion
#define INCLUDED_gge_script_HaxeScriptApiVersion

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(gge,script,HaxeScriptApiVersion)

namespace gge{
namespace script{


class HXCPP_CLASS_ATTRIBUTES HaxeScriptApiVersion_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef HaxeScriptApiVersion_obj OBJ_;
		HaxeScriptApiVersion_obj();

	public:
		enum { _hx_ClassId = 0x732b03ff };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.script.HaxeScriptApiVersion")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.script.HaxeScriptApiVersion"); }

		inline static ::hx::ObjectPtr< HaxeScriptApiVersion_obj > __new() {
			::hx::ObjectPtr< HaxeScriptApiVersion_obj > __this = new HaxeScriptApiVersion_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< HaxeScriptApiVersion_obj > __alloc(::hx::Ctx *_hx_ctx) {
			HaxeScriptApiVersion_obj *__this = (HaxeScriptApiVersion_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(HaxeScriptApiVersion_obj), false, "gge.script.HaxeScriptApiVersion"));
			*(void **)__this = HaxeScriptApiVersion_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~HaxeScriptApiVersion_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("HaxeScriptApiVersion",ef,4f,5e,83); }

		static ::String normalize(::String version);
		static ::Dynamic normalize_dyn();

		static bool isCompatible(::String required,::String hostVersion);
		static ::Dynamic isCompatible_dyn();

};

} // end namespace gge
} // end namespace script

#endif /* INCLUDED_gge_script_HaxeScriptApiVersion */ 
