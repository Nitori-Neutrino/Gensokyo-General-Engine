// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_graphic__FlxGraphicAsset_FlxGraphicAsset_Impl_
#define INCLUDED_gge_framework_flixel_graphic__FlxGraphicAsset_FlxGraphicAsset_Impl_

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS4(gge,framework,flixel,graphic,FlxGraphic)
HX_DECLARE_CLASS5(gge,framework,flixel,graphic,_FlxGraphicAsset,FlxGraphicAsset_Impl_)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)

namespace gge{
namespace framework{
namespace flixel{
namespace graphic{
namespace _FlxGraphicAsset{


class HXCPP_CLASS_ATTRIBUTES FlxGraphicAsset_Impl__obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxGraphicAsset_Impl__obj OBJ_;
		FlxGraphicAsset_Impl__obj();

	public:
		enum { _hx_ClassId = 0x7f7b1ca4 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.framework.flixel.graphic._FlxGraphicAsset.FlxGraphicAsset_Impl_")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.framework.flixel.graphic._FlxGraphicAsset.FlxGraphicAsset_Impl_"); }

		inline static ::hx::ObjectPtr< FlxGraphicAsset_Impl__obj > __new() {
			::hx::ObjectPtr< FlxGraphicAsset_Impl__obj > __this = new FlxGraphicAsset_Impl__obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< FlxGraphicAsset_Impl__obj > __alloc(::hx::Ctx *_hx_ctx) {
			FlxGraphicAsset_Impl__obj *__this = (FlxGraphicAsset_Impl__obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxGraphicAsset_Impl__obj), false, "gge.framework.flixel.graphic._FlxGraphicAsset.FlxGraphicAsset_Impl_"));
			*(void **)__this = FlxGraphicAsset_Impl__obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxGraphicAsset_Impl__obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxGraphicAsset_Impl_",ba,45,03,e8); }

		static  ::gge::framework::flixel::graphic::FlxGraphic resolve( ::Dynamic asset);
		static ::Dynamic resolve_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace graphic
} // end namespace _FlxGraphicAsset

#endif /* INCLUDED_gge_framework_flixel_graphic__FlxGraphicAsset_FlxGraphicAsset_Impl_ */ 
