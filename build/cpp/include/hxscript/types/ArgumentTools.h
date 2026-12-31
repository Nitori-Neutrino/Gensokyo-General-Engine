// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_types_ArgumentTools
#define INCLUDED_hxscript_types_ArgumentTools

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS1(haxe,IMap)
HX_DECLARE_CLASS2(haxe,ds,StringMap)
HX_DECLARE_CLASS2(hxscript,types,ArgumentTools)
HX_DECLARE_CLASS3(hxscript,types,_ArgumentTools,Shape)

namespace hxscript{
namespace types{


class HXCPP_CLASS_ATTRIBUTES ArgumentTools_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef ArgumentTools_obj OBJ_;
		ArgumentTools_obj();

	public:
		enum { _hx_ClassId = 0x075daa00 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="hxscript.types.ArgumentTools")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"hxscript.types.ArgumentTools"); }

		inline static ::hx::ObjectPtr< ArgumentTools_obj > __new() {
			::hx::ObjectPtr< ArgumentTools_obj > __this = new ArgumentTools_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< ArgumentTools_obj > __alloc(::hx::Ctx *_hx_ctx) {
			ArgumentTools_obj *__this = (ArgumentTools_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(ArgumentTools_obj), false, "hxscript.types.ArgumentTools"));
			*(void **)__this = ArgumentTools_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~ArgumentTools_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static bool __SetStatic(const ::String &inString, Dynamic &ioValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("ArgumentTools",3e,3e,50,01); }

		static void __boot();
		static  ::haxe::ds::StringMap shapes;
		static  ::haxe::ds::StringMap tested;
		static  ::haxe::ds::StringMap missing;
		static ::cpp::VirtualArray forConstructor( ::Dynamic cl,::cpp::VirtualArray args);
		static ::Dynamic forConstructor_dyn();

		static ::cpp::VirtualArray fit( ::hxscript::types::_ArgumentTools::Shape shape,::cpp::VirtualArray args);
		static ::Dynamic fit_dyn();

		static bool accepts(::String key, ::Dynamic v);
		static ::Dynamic accepts_dyn();

		static  ::hxscript::types::_ArgumentTools::Shape shapeOf(::String name);
		static ::Dynamic shapeOf_dyn();

		static  ::hxscript::types::_ArgumentTools::Shape parse(::String name);
		static ::Dynamic parse_dyn();

};

} // end namespace hxscript
} // end namespace types

#endif /* INCLUDED_hxscript_types_ArgumentTools */ 
