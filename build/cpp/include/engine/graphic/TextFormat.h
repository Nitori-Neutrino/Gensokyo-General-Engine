// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_engine_graphic_TextFormat
#define INCLUDED_engine_graphic_TextFormat

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(engine,graphic,TextFormat)

namespace engine{
namespace graphic{


class HXCPP_CLASS_ATTRIBUTES TextFormat_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef TextFormat_obj OBJ_;
		TextFormat_obj();

	public:
		enum { _hx_ClassId = 0x7008ecca };

		void __construct(::cpp::UInt64 handle);
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="engine.graphic.TextFormat")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"engine.graphic.TextFormat"); }
		static ::hx::ObjectPtr< TextFormat_obj > __new(::cpp::UInt64 handle);
		static ::hx::ObjectPtr< TextFormat_obj > __alloc(::hx::Ctx *_hx_ctx,::cpp::UInt64 handle);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~TextFormat_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("TextFormat",e4,13,30,2b); }

		::cpp::UInt64 handle;
		bool setAlignment(int alignment);
		::Dynamic setAlignment_dyn();

		void destroy();
		::Dynamic destroy_dyn();

};

} // end namespace engine
} // end namespace graphic

#endif /* INCLUDED_engine_graphic_TextFormat */ 
