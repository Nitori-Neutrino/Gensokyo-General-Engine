// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_runtime_StackItem
#define INCLUDED_hxscript_runtime_StackItem

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(hxscript,runtime,StackItem)
namespace hxscript{
namespace runtime{


class StackItem_obj : public ::hx::EnumBase_obj
{
	typedef ::hx::EnumBase_obj super;
		typedef StackItem_obj OBJ_;

	public:
		StackItem_obj() {};
		HX_DO_ENUM_RTTI;
		static void __boot();
		static void __register();
		static bool __GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::String GetEnumName( ) const { return HX_("hxscript.runtime.StackItem",32,dd,e3,49); }
		::String __ToString() const { return HX_("StackItem.",73,53,dc,cb) + _hx_tag; }

		static ::hxscript::runtime::StackItem SFilePos( ::hxscript::runtime::StackItem s,::String file,int line, ::Dynamic column);
		static ::Dynamic SFilePos_dyn();
		static ::hxscript::runtime::StackItem SLocalFunction( ::Dynamic v);
		static ::Dynamic SLocalFunction_dyn();
		static ::hxscript::runtime::StackItem SMethod(::String classname,::String method);
		static ::Dynamic SMethod_dyn();
		static ::hxscript::runtime::StackItem SModule(::String m);
		static ::Dynamic SModule_dyn();
		static ::hxscript::runtime::StackItem SScript(::String s);
		static ::Dynamic SScript_dyn();
};

} // end namespace hxscript
} // end namespace runtime

#endif /* INCLUDED_hxscript_runtime_StackItem */ 
