// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework__IntroState_PreloadShared
#define INCLUDED_gge_framework__IntroState_PreloadShared

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_STACK_FRAME(_hx_pos_e87aa8e27982a148_37_new)
HX_DECLARE_CLASS3(gge,framework,_IntroState,PreloadShared)

namespace gge{
namespace framework{
namespace _IntroState{


class HXCPP_CLASS_ATTRIBUTES PreloadShared_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef PreloadShared_obj OBJ_;
		PreloadShared_obj();

	public:
		enum { _hx_ClassId = 0x14b116a7 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework._IntroState.PreloadShared")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework._IntroState.PreloadShared"); }

		inline static ::hx::ObjectPtr< PreloadShared_obj > __new() {
			::hx::ObjectPtr< PreloadShared_obj > __this = new PreloadShared_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< PreloadShared_obj > __alloc(::hx::Ctx *_hx_ctx) {
			PreloadShared_obj *__this = (PreloadShared_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(PreloadShared_obj), true, "gge.framework._IntroState.PreloadShared"));
			*(void **)__this = PreloadShared_obj::_hx_vtable;
{
            	HX_STACKFRAME(&_hx_pos_e87aa8e27982a148_37_new)
HXLINE(  43)		( ( ::gge::framework::_IntroState::PreloadShared)(__this) )->cancelled = false;
HXLINE(  42)		( ( ::gge::framework::_IntroState::PreloadShared)(__this) )->finished = false;
HXLINE(  41)		( ( ::gge::framework::_IntroState::PreloadShared)(__this) )->results = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  40)		( ( ::gge::framework::_IntroState::PreloadShared)(__this) )->activeWorkers = 0;
HXLINE(  39)		( ( ::gge::framework::_IntroState::PreloadShared)(__this) )->nextJob = 0;
HXLINE(  38)		( ( ::gge::framework::_IntroState::PreloadShared)(__this) )->queue = null();
            	}
		
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~PreloadShared_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("PreloadShared",2e,e7,7c,bd); }

		::Array< ::Dynamic> queue;
		int nextJob;
		int activeWorkers;
		::Array< ::Dynamic> results;
		bool finished;
		bool cancelled;
};

} // end namespace gge
} // end namespace framework
} // end namespace _IntroState

#endif /* INCLUDED_gge_framework__IntroState_PreloadShared */ 
