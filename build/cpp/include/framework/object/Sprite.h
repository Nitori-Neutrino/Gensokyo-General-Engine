// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_framework_object_Sprite
#define INCLUDED_framework_object_Sprite

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_framework_object_Object
#include <framework/object/Object.h>
#endif
HX_DECLARE_CLASS2(framework,object,Object)
HX_DECLARE_CLASS2(framework,object,Sprite)

namespace framework{
namespace object{


class HXCPP_CLASS_ATTRIBUTES Sprite_obj : public  ::framework::object::Object_obj
{
	public:
		typedef  ::framework::object::Object_obj super;
		typedef Sprite_obj OBJ_;
		Sprite_obj();

	public:
		enum { _hx_ClassId = 0x6316e55a };

		void __construct(::cpp::UInt64 handle);
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="framework.object.Sprite")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"framework.object.Sprite"); }
		static ::hx::ObjectPtr< Sprite_obj > __new(::cpp::UInt64 handle);
		static ::hx::ObjectPtr< Sprite_obj > __alloc(::hx::Ctx *_hx_ctx,::cpp::UInt64 handle);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Sprite_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("Sprite",25,50,2a,f8); }

		static  ::framework::object::Sprite create();
		static ::Dynamic create_dyn();

		bool setTexture(::cpp::UInt64 bitmap);
		::Dynamic setTexture_dyn();

		void setFrame(Float x,Float y,Float width,Float height);
		::Dynamic setFrame_dyn();

		void setScale(Float scaleX,Float scaleY);
		::Dynamic setScale_dyn();

		void setOrigin(Float x,Float y);
		::Dynamic setOrigin_dyn();

		void destroy();

};

} // end namespace framework
} // end namespace object

#endif /* INCLUDED_framework_object_Sprite */ 
