// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_display_FlxRuntimeShader
#define INCLUDED_gge_framework_flixel_display_FlxRuntimeShader

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS4(gge,framework,flixel,display,FlxRuntimeShader)
HX_DECLARE_CLASS1(haxe,IMap)
HX_DECLARE_CLASS2(haxe,ds,StringMap)

namespace gge{
namespace framework{
namespace flixel{
namespace display{


class HXCPP_CLASS_ATTRIBUTES FlxRuntimeShader_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxRuntimeShader_obj OBJ_;
		FlxRuntimeShader_obj();

	public:
		enum { _hx_ClassId = 0x6c036ef4 };

		void __construct(::String fragmentSource,::String vertexSource);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.display.FlxRuntimeShader")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.display.FlxRuntimeShader"); }
		static ::hx::ObjectPtr< FlxRuntimeShader_obj > __new(::String fragmentSource,::String vertexSource);
		static ::hx::ObjectPtr< FlxRuntimeShader_obj > __alloc(::hx::Ctx *_hx_ctx,::String fragmentSource,::String vertexSource);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxRuntimeShader_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxRuntimeShader",6b,22,33,11); }

		static ::String validateSource(::String source);
		static ::Dynamic validateSource_dyn();

		::String glFragmentSource;
		::String glVertexSource;
		 ::haxe::ds::StringMap data;
		::String compileError;
		::Array< ::String > fragmentUniforms;
		::Array< ::String > vertexUniforms;
		void setFragmentSource(::String source);
		::Dynamic setFragmentSource_dyn();

		::Array< ::String > _hx___processGLData(::String source,::String declaration);
		::Dynamic _hx___processGLData_dyn();

		void revalidate();
		::Dynamic revalidate_dyn();

		bool hasUniform(::String name);
		::Dynamic hasUniform_dyn();

		::Array< ::String > getUniformNames();
		::Dynamic getUniformNames_dyn();

		void removeUniform(::String name);
		::Dynamic removeUniform_dyn();

		void setShaderFloat(::String name,Float value);
		::Dynamic setShaderFloat_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace display

#endif /* INCLUDED_gge_framework_flixel_display_FlxRuntimeShader */ 
