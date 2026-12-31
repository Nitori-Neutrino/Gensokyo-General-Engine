// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_ThirdPartyBuild
#define INCLUDED_gge_framework_ThirdPartyBuild

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(gge,framework,ThirdPartyBuild)

namespace gge{
namespace framework{


class HXCPP_CLASS_ATTRIBUTES ThirdPartyBuild_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef ThirdPartyBuild_obj OBJ_;
		ThirdPartyBuild_obj();

	public:
		enum { _hx_ClassId = 0x2d4fa916 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.framework.ThirdPartyBuild")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.framework.ThirdPartyBuild"); }

		inline static ::hx::ObjectPtr< ThirdPartyBuild_obj > __new() {
			::hx::ObjectPtr< ThirdPartyBuild_obj > __this = new ThirdPartyBuild_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< ThirdPartyBuild_obj > __alloc(::hx::Ctx *_hx_ctx) {
			ThirdPartyBuild_obj *__this = (ThirdPartyBuild_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(ThirdPartyBuild_obj), false, "gge.framework.ThirdPartyBuild"));
			*(void **)__this = ThirdPartyBuild_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~ThirdPartyBuild_obj();

		HX_DO_RTTI_ALL;
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("ThirdPartyBuild",4f,4e,44,37); }

};

} // end namespace gge
} // end namespace framework

#endif /* INCLUDED_gge_framework_ThirdPartyBuild */ 
