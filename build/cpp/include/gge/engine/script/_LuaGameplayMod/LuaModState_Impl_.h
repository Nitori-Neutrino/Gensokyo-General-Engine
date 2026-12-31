// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_engine_script__LuaGameplayMod_LuaModState_Impl_
#define INCLUDED_gge_engine_script__LuaGameplayMod_LuaModState_Impl_

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS4(gge,engine,script,_LuaGameplayMod,LuaModState_Impl_)

namespace gge{
namespace engine{
namespace script{
namespace _LuaGameplayMod{


class HXCPP_CLASS_ATTRIBUTES LuaModState_Impl__obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef LuaModState_Impl__obj OBJ_;
		LuaModState_Impl__obj();

	public:
		enum { _hx_ClassId = 0x0c847f2a };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.engine.script._LuaGameplayMod.LuaModState_Impl_")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.engine.script._LuaGameplayMod.LuaModState_Impl_"); }

		inline static ::hx::ObjectPtr< LuaModState_Impl__obj > __new() {
			::hx::ObjectPtr< LuaModState_Impl__obj > __this = new LuaModState_Impl__obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< LuaModState_Impl__obj > __alloc(::hx::Ctx *_hx_ctx) {
			LuaModState_Impl__obj *__this = (LuaModState_Impl__obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(LuaModState_Impl__obj), false, "gge.engine.script._LuaGameplayMod.LuaModState_Impl_"));
			*(void **)__this = LuaModState_Impl__obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~LuaModState_Impl__obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("LuaModState_Impl_",87,a9,cc,4e); }

		static int fromValue(int value);
		static ::Dynamic fromValue_dyn();

		static ::String toString(int this1);
		static ::Dynamic toString_dyn();

};

} // end namespace gge
} // end namespace engine
} // end namespace script
} // end namespace _LuaGameplayMod

#endif /* INCLUDED_gge_engine_script__LuaGameplayMod_LuaModState_Impl_ */ 
