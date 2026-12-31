// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_script_api__G2ELogLevel_G2ELogLevel_Impl_
#define INCLUDED_gge_script_api__G2ELogLevel_G2ELogLevel_Impl_

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS4(gge,script,api,_G2ELogLevel,G2ELogLevel_Impl_)

namespace gge{
namespace script{
namespace api{
namespace _G2ELogLevel{


class HXCPP_CLASS_ATTRIBUTES G2ELogLevel_Impl__obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef G2ELogLevel_Impl__obj OBJ_;
		G2ELogLevel_Impl__obj();

	public:
		enum { _hx_ClassId = 0x67c7dfed };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.script.api._G2ELogLevel.G2ELogLevel_Impl_")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.script.api._G2ELogLevel.G2ELogLevel_Impl_"); }

		inline static ::hx::ObjectPtr< G2ELogLevel_Impl__obj > __new() {
			::hx::ObjectPtr< G2ELogLevel_Impl__obj > __this = new G2ELogLevel_Impl__obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< G2ELogLevel_Impl__obj > __alloc(::hx::Ctx *_hx_ctx) {
			G2ELogLevel_Impl__obj *__this = (G2ELogLevel_Impl__obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(G2ELogLevel_Impl__obj), false, "gge.script.api._G2ELogLevel.G2ELogLevel_Impl_"));
			*(void **)__this = G2ELogLevel_Impl__obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~G2ELogLevel_Impl__obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("G2ELogLevel_Impl_",7a,80,f7,a1); }

		static int fromValue(int value);
		static ::Dynamic fromValue_dyn();

		static  ::Dynamic fromName(::String name);
		static ::Dynamic fromName_dyn();

		static int parse( ::Dynamic value);
		static ::Dynamic parse_dyn();

		static ::String toName(int this1);
		static ::Dynamic toName_dyn();

};

} // end namespace gge
} // end namespace script
} // end namespace api
} // end namespace _G2ELogLevel

#endif /* INCLUDED_gge_script_api__G2ELogLevel_G2ELogLevel_Impl_ */ 
