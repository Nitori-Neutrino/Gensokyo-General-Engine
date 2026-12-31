// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_script_HaxeScriptPermissions
#define INCLUDED_gge_script_HaxeScriptPermissions

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(gge,script,HaxeScriptPermissions)

namespace gge{
namespace script{


class HXCPP_CLASS_ATTRIBUTES HaxeScriptPermissions_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef HaxeScriptPermissions_obj OBJ_;
		HaxeScriptPermissions_obj();

	public:
		enum { _hx_ClassId = 0x3703c703 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.script.HaxeScriptPermissions")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.script.HaxeScriptPermissions"); }

		inline static ::hx::ObjectPtr< HaxeScriptPermissions_obj > __new() {
			::hx::ObjectPtr< HaxeScriptPermissions_obj > __this = new HaxeScriptPermissions_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< HaxeScriptPermissions_obj > __alloc(::hx::Ctx *_hx_ctx) {
			HaxeScriptPermissions_obj *__this = (HaxeScriptPermissions_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(HaxeScriptPermissions_obj), false, "gge.script.HaxeScriptPermissions"));
			*(void **)__this = HaxeScriptPermissions_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~HaxeScriptPermissions_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("HaxeScriptPermissions",13,ed,b2,53); }

		static ::Array< ::String > defaults();
		static ::Dynamic defaults_dyn();

		static bool isValidName(::String name);
		static ::Dynamic isValidName_dyn();

};

} // end namespace gge
} // end namespace script

#endif /* INCLUDED_gge_script_HaxeScriptPermissions */ 
