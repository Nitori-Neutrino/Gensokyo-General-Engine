// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_soku_object_NoteSkinAssets
#define INCLUDED_soku_object_NoteSkinAssets

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS4(gge,framework,flixel,graphic,FlxGraphic)
HX_DECLARE_CLASS5(gge,framework,flixel,graphic,frame,FlxAtlasFrames)
HX_DECLARE_CLASS5(gge,framework,flixel,graphic,frame,FlxFramesCollection)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)
HX_DECLARE_CLASS1(haxe,IMap)
HX_DECLARE_CLASS2(haxe,ds,StringMap)
HX_DECLARE_CLASS2(soku,object,NoteSkinAssets)

namespace soku{
namespace object{


class HXCPP_CLASS_ATTRIBUTES NoteSkinAssets_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef NoteSkinAssets_obj OBJ_;
		NoteSkinAssets_obj();

	public:
		enum { _hx_ClassId = 0x090b089f };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="soku.object.NoteSkinAssets")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"soku.object.NoteSkinAssets"); }

		inline static ::hx::ObjectPtr< NoteSkinAssets_obj > __new() {
			::hx::ObjectPtr< NoteSkinAssets_obj > __this = new NoteSkinAssets_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< NoteSkinAssets_obj > __alloc(::hx::Ctx *_hx_ctx) {
			NoteSkinAssets_obj *__this = (NoteSkinAssets_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(NoteSkinAssets_obj), false, "soku.object.NoteSkinAssets"));
			*(void **)__this = NoteSkinAssets_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~NoteSkinAssets_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static bool __SetStatic(const ::String &inString, Dynamic &ioValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("NoteSkinAssets",92,21,51,89); }

		static void __boot();
		static  ::haxe::ds::StringMap graphics;
		static  ::haxe::ds::StringMap atlases;
		static ::String resolveImagePath(::String name);
		static ::Dynamic resolveImagePath_dyn();

		static  ::gge::framework::flixel::graphic::FlxGraphic acquireGraphic(::String name);
		static ::Dynamic acquireGraphic_dyn();

		static  ::gge::framework::flixel::graphic::frame::FlxAtlasFrames acquireFrames(::String name, ::gge::framework::flixel::graphic::FlxGraphic graphic);
		static ::Dynamic acquireFrames_dyn();

};

} // end namespace soku
} // end namespace object

#endif /* INCLUDED_soku_object_NoteSkinAssets */ 
