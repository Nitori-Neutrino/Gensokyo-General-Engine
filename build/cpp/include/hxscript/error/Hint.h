// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_error_Hint
#define INCLUDED_hxscript_error_Hint

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS1(haxe,IMap)
HX_DECLARE_CLASS2(haxe,ds,StringMap)
HX_DECLARE_CLASS2(hxscript,error,ErrorKind)
HX_DECLARE_CLASS2(hxscript,error,Hint)

namespace hxscript{
namespace error{


class HXCPP_CLASS_ATTRIBUTES Hint_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef Hint_obj OBJ_;
		Hint_obj();

	public:
		enum { _hx_ClassId = 0x3dc1d6ec };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="hxscript.error.Hint")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"hxscript.error.Hint"); }

		inline static ::hx::ObjectPtr< Hint_obj > __new() {
			::hx::ObjectPtr< Hint_obj > __this = new Hint_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< Hint_obj > __alloc(::hx::Ctx *_hx_ctx) {
			Hint_obj *__this = (Hint_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Hint_obj), false, "hxscript.error.Hint"));
			*(void **)__this = Hint_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Hint_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static bool __SetStatic(const ::String &inString, Dynamic &ioValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("Hint",a7,69,e7,2f); }

		static void __boot();
		static int suggestions;
		static  ::haxe::ds::StringMap byName;
		static ::String forKind( ::hxscript::error::ErrorKind kind);
		static ::Dynamic forKind_dyn();

		static ::String unknownName(::String name);
		static ::Dynamic unknownName_dyn();

		static ::String missingType(::String path);
		static ::Dynamic missingType_dyn();

		static ::String unknownField( ::Dynamic o,::String field);
		static ::Dynamic unknownField_dyn();

		static ::String custom(::String message);
		static ::Dynamic custom_dyn();

		static ::Array< ::String > membersOf(::String owner);
		static ::Dynamic membersOf_dyn();

		static ::Array< ::String > matching(::String name);
		static ::Dynamic matching_dyn();

		static ::Array< ::String > nearest(::String name,::Array< ::String > candidates);
		static ::Dynamic nearest_dyn();

		static int editDistance(::String a,::String b,int limit);
		static ::Dynamic editDistance_dyn();

		static ::String typeName( ::Dynamic o);
		static ::Dynamic typeName_dyn();

		static ::Array< ::String > membersOfValue( ::Dynamic o);
		static ::Dynamic membersOfValue_dyn();

		static ::String quoted(::Array< ::String > names);
		static ::Dynamic quoted_dyn();

};

} // end namespace hxscript
} // end namespace error

#endif /* INCLUDED_hxscript_error_Hint */ 
