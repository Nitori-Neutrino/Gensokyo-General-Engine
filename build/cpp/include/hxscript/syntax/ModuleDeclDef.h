// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_syntax_ModuleDeclDef
#define INCLUDED_hxscript_syntax_ModuleDeclDef

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(hxscript,syntax,ImportMode)
HX_DECLARE_CLASS2(hxscript,syntax,ModuleDeclDef)
namespace hxscript{
namespace syntax{


class ModuleDeclDef_obj : public ::hx::EnumBase_obj
{
	typedef ::hx::EnumBase_obj super;
		typedef ModuleDeclDef_obj OBJ_;

	public:
		ModuleDeclDef_obj() {};
		HX_DO_ENUM_RTTI;
		static void __boot();
		static void __register();
		static bool __GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::String GetEnumName( ) const { return HX_("hxscript.syntax.ModuleDeclDef",f7,42,cb,87); }
		::String __ToString() const { return HX_("ModuleDeclDef.",3f,5d,e8,44) + _hx_tag; }

		static ::hxscript::syntax::ModuleDeclDef DAbstract( ::Dynamic a);
		static ::Dynamic DAbstract_dyn();
		static ::hxscript::syntax::ModuleDeclDef DClass( ::Dynamic c);
		static ::Dynamic DClass_dyn();
		static ::hxscript::syntax::ModuleDeclDef DEnum( ::Dynamic c);
		static ::Dynamic DEnum_dyn();
		static ::hxscript::syntax::ModuleDeclDef DField( ::Dynamic c);
		static ::Dynamic DField_dyn();
		static ::hxscript::syntax::ModuleDeclDef DImport(::Array< ::String > path, ::hxscript::syntax::ImportMode mode);
		static ::Dynamic DImport_dyn();
		static ::hxscript::syntax::ModuleDeclDef DInterface( ::Dynamic c);
		static ::Dynamic DInterface_dyn();
		static ::hxscript::syntax::ModuleDeclDef DPackage(::Array< ::String > path);
		static ::Dynamic DPackage_dyn();
		static ::hxscript::syntax::ModuleDeclDef DTypedef( ::Dynamic c);
		static ::Dynamic DTypedef_dyn();
		static ::hxscript::syntax::ModuleDeclDef DUsing(::Array< ::String > path);
		static ::Dynamic DUsing_dyn();
};

} // end namespace hxscript
} // end namespace syntax

#endif /* INCLUDED_hxscript_syntax_ModuleDeclDef */ 
