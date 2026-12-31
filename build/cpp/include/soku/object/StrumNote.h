// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_soku_object_StrumNote
#define INCLUDED_soku_object_StrumNote

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_framework_flixel_FlxSprite
#include <gge/framework/flixel/FlxSprite.h>
#endif
HX_DECLARE_CLASS3(gge,framework,flixel,FlxBasic)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxObject)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxSprite)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)
HX_DECLARE_CLASS2(soku,object,StrumNote)

namespace soku{
namespace object{


class HXCPP_CLASS_ATTRIBUTES StrumNote_obj : public  ::gge::framework::flixel::FlxSprite_obj
{
	public:
		typedef  ::gge::framework::flixel::FlxSprite_obj super;
		typedef StrumNote_obj OBJ_;
		StrumNote_obj();

	public:
		enum { _hx_ClassId = 0x367302b2 };

		void __construct(Float x,Float y,int leData,int player);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="soku.object.StrumNote")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"soku.object.StrumNote"); }
		static ::hx::ObjectPtr< StrumNote_obj > __new(Float x,Float y,int leData,int player);
		static ::hx::ObjectPtr< StrumNote_obj > __alloc(::hx::Ctx *_hx_ctx,Float x,Float y,int leData,int player);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~StrumNote_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("StrumNote",bb,59,01,92); }

		 ::Dynamic rgbShader;
		Float resetAnim;
		int noteData;
		Float direction;
		int player;
		::String texture;
		bool useRGBShader;
		Float initialX;
		::String set_texture(::String value);
		::Dynamic set_texture_dyn();

		void reloadNote();
		::Dynamic reloadNote_dyn();

		void update(Float elapsed);

		void playAnim(::String name,::hx::Null< bool >  force);
		::Dynamic playAnim_dyn();

};

} // end namespace soku
} // end namespace object

#endif /* INCLUDED_soku_object_StrumNote */ 
