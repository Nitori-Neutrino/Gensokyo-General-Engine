// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_script__HaxeScriptMod_HaxeScriptModState_Impl_
#define INCLUDED_gge_script__HaxeScriptMod_HaxeScriptModState_Impl_

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS3(gge,script,_HaxeScriptMod,HaxeScriptModState_Impl_)

namespace gge{
namespace script{
namespace _HaxeScriptMod{


class HXCPP_CLASS_ATTRIBUTES HaxeScriptModState_Impl__obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef HaxeScriptModState_Impl__obj OBJ_;
		HaxeScriptModState_Impl__obj();

	public:
		enum { _hx_ClassId = 0x75cfca82 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.script._HaxeScriptMod.HaxeScriptModState_Impl_")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.script._HaxeScriptMod.HaxeScriptModState_Impl_"); }

		inline static ::hx::ObjectPtr< HaxeScriptModState_Impl__obj > __new() {
			::hx::ObjectPtr< HaxeScriptModState_Impl__obj > __this = new HaxeScriptModState_Impl__obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< HaxeScriptModState_Impl__obj > __alloc(::hx::Ctx *_hx_ctx) {
			HaxeScriptModState_Impl__obj *__this = (HaxeScriptModState_Impl__obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(HaxeScriptModState_Impl__obj), false, "gge.script._HaxeScriptMod.HaxeScriptModState_Impl_"));
			*(void **)__this = HaxeScriptModState_Impl__obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~HaxeScriptModState_Impl__obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("HaxeScriptModState_Impl_",a0,7c,07,48); }

		static ::String toString(int this1);
		static ::Dynamic toString_dyn();

};

} // end namespace gge
} // end namespace script
} // end namespace _HaxeScriptMod

#endif /* INCLUDED_gge_script__HaxeScriptMod_HaxeScriptModState_Impl_ */ 
