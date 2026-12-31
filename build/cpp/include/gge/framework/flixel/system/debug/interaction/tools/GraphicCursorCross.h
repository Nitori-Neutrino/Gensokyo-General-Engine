// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_system_debug_interaction_tools_GraphicCursorCross
#define INCLUDED_gge_framework_flixel_system_debug_interaction_tools_GraphicCursorCross

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_engine_graphic_BitmapData
#include <gge/engine/graphic/BitmapData.h>
#endif
HX_DECLARE_CLASS3(gge,engine,graphic,BitmapData)
HX_DECLARE_CLASS3(gge,engine,internal,NativeHandle)
HX_DECLARE_CLASS7(gge,framework,flixel,_hx_system,debug,interaction,tools,GraphicCursorCross)

namespace gge{
namespace framework{
namespace flixel{
namespace _hx_system{
namespace debug{
namespace interaction{
namespace tools{


class HXCPP_CLASS_ATTRIBUTES GraphicCursorCross_obj : public  ::gge::engine::graphic::BitmapData_obj
{
	public:
		typedef  ::gge::engine::graphic::BitmapData_obj super;
		typedef GraphicCursorCross_obj OBJ_;
		GraphicCursorCross_obj();

	public:
		enum { _hx_ClassId = 0x63419cda };

		void __construct(::hx::Null< int >  __o_width,::hx::Null< int >  __o_height);
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.framework.flixel.system.debug.interaction.tools.GraphicCursorCross")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.framework.flixel.system.debug.interaction.tools.GraphicCursorCross"); }
		static ::hx::ObjectPtr< GraphicCursorCross_obj > __new(::hx::Null< int >  __o_width,::hx::Null< int >  __o_height);
		static ::hx::ObjectPtr< GraphicCursorCross_obj > __alloc(::hx::Ctx *_hx_ctx,::hx::Null< int >  __o_width,::hx::Null< int >  __o_height);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~GraphicCursorCross_obj();

		HX_DO_RTTI_ALL;
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("GraphicCursorCross",22,4b,73,ea); }

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace system
} // end namespace debug
} // end namespace interaction
} // end namespace tools

#endif /* INCLUDED_gge_framework_flixel_system_debug_interaction_tools_GraphicCursorCross */ 
