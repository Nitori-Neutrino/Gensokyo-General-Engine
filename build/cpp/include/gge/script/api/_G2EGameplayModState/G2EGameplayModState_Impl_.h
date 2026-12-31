// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_script_api__G2EGameplayModState_G2EGameplayModState_Impl_
#define INCLUDED_gge_script_api__G2EGameplayModState_G2EGameplayModState_Impl_

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS4(gge,script,api,_G2EGameplayModState,G2EGameplayModState_Impl_)

namespace gge{
namespace script{
namespace api{
namespace _G2EGameplayModState{


class HXCPP_CLASS_ATTRIBUTES G2EGameplayModState_Impl__obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef G2EGameplayModState_Impl__obj OBJ_;
		G2EGameplayModState_Impl__obj();

	public:
		enum { _hx_ClassId = 0x495911cd };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.script.api._G2EGameplayModState.G2EGameplayModState_Impl_")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.script.api._G2EGameplayModState.G2EGameplayModState_Impl_"); }

		inline static ::hx::ObjectPtr< G2EGameplayModState_Impl__obj > __new() {
			::hx::ObjectPtr< G2EGameplayModState_Impl__obj > __this = new G2EGameplayModState_Impl__obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< G2EGameplayModState_Impl__obj > __alloc(::hx::Ctx *_hx_ctx) {
			G2EGameplayModState_Impl__obj *__this = (G2EGameplayModState_Impl__obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(G2EGameplayModState_Impl__obj), false, "gge.script.api._G2EGameplayModState.G2EGameplayModState_Impl_"));
			*(void **)__this = G2EGameplayModState_Impl__obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~G2EGameplayModState_Impl__obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("G2EGameplayModState_Impl_",cf,fa,13,2e); }

		static int fromValue(int value);
		static ::Dynamic fromValue_dyn();

		static bool isValidValue(int value);
		static ::Dynamic isValidValue_dyn();

		static bool isValid(int this1);
		static ::Dynamic isValid_dyn();

		static bool canLoad(int this1);
		static ::Dynamic canLoad_dyn();

		static bool canStart(int this1);
		static ::Dynamic canStart_dyn();

		static bool canUpdate(int this1);
		static ::Dynamic canUpdate_dyn();

		static bool canEmitEvent(int this1);
		static ::Dynamic canEmitEvent_dyn();

		static ::String toString(int this1);
		static ::Dynamic toString_dyn();

};

} // end namespace gge
} // end namespace script
} // end namespace api
} // end namespace _G2EGameplayModState

#endif /* INCLUDED_gge_script_api__G2EGameplayModState_G2EGameplayModState_Impl_ */ 
