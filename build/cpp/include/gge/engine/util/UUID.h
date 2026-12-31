// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_engine_util_UUID
#define INCLUDED_gge_engine_util_UUID

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS3(gge,engine,util,UUID)

namespace gge{
namespace engine{
namespace util{


class HXCPP_CLASS_ATTRIBUTES UUID_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef UUID_obj OBJ_;
		UUID_obj();

	public:
		enum { _hx_ClassId = 0x6140eac4 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.engine.util.UUID")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.engine.util.UUID"); }

		inline static ::hx::ObjectPtr< UUID_obj > __new() {
			::hx::ObjectPtr< UUID_obj > __this = new UUID_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< UUID_obj > __alloc(::hx::Ctx *_hx_ctx) {
			UUID_obj *__this = (UUID_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(UUID_obj), false, "gge.engine.util.UUID"));
			*(void **)__this = UUID_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~UUID_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("UUID",3b,e2,6f,38); }

		static ::String generate();
		static ::Dynamic generate_dyn();

		static bool isValid(::String text);
		static ::Dynamic isValid_dyn();

		static bool isNull(::String text);
		static ::Dynamic isNull_dyn();

		static bool equals(::String left,::String right);
		static ::Dynamic equals_dyn();

		static ::String normalize(::String text);
		static ::Dynamic normalize_dyn();

};

} // end namespace gge
} // end namespace engine
} // end namespace util

#endif /* INCLUDED_gge_engine_util_UUID */ 
