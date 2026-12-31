// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_ReleaseTuning
#define INCLUDED_gge_framework_ReleaseTuning

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(gge,framework,ReleaseTuning)

namespace gge{
namespace framework{


class HXCPP_CLASS_ATTRIBUTES ReleaseTuning_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef ReleaseTuning_obj OBJ_;
		ReleaseTuning_obj();

	public:
		enum { _hx_ClassId = 0x133de343 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.framework.ReleaseTuning")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.framework.ReleaseTuning"); }

		inline static ::hx::ObjectPtr< ReleaseTuning_obj > __new() {
			::hx::ObjectPtr< ReleaseTuning_obj > __this = new ReleaseTuning_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< ReleaseTuning_obj > __alloc(::hx::Ctx *_hx_ctx) {
			ReleaseTuning_obj *__this = (ReleaseTuning_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(ReleaseTuning_obj), false, "gge.framework.ReleaseTuning"));
			*(void **)__this = ReleaseTuning_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~ReleaseTuning_obj();

		HX_DO_RTTI_ALL;
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("ReleaseTuning",3c,98,60,c7); }

};

} // end namespace gge
} // end namespace framework

#endif /* INCLUDED_gge_framework_ReleaseTuning */ 
