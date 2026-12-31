// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_object_Sprite
#define INCLUDED_gge_framework_object_Sprite

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_framework_object_Object
#include <gge/framework/object/Object.h>
#endif
HX_DECLARE_CLASS3(gge,engine,internal,NativeHandle)
HX_DECLARE_CLASS3(gge,framework,object,Object)
HX_DECLARE_CLASS3(gge,framework,object,Sprite)

namespace gge{
namespace framework{
namespace object{


class HXCPP_CLASS_ATTRIBUTES Sprite_obj : public  ::gge::framework::object::Object_obj
{
	public:
		typedef  ::gge::framework::object::Object_obj super;
		typedef Sprite_obj OBJ_;
		Sprite_obj();

	public:
		enum { _hx_ClassId = 0x58505421 };

		void __construct(::cpp::UInt64 handle,::hx::Null< bool >  __o_owned);
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.framework.object.Sprite")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.framework.object.Sprite"); }
		static ::hx::ObjectPtr< Sprite_obj > __new(::cpp::UInt64 handle,::hx::Null< bool >  __o_owned);
		static ::hx::ObjectPtr< Sprite_obj > __alloc(::hx::Ctx *_hx_ctx,::cpp::UInt64 handle,::hx::Null< bool >  __o_owned);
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

		static  ::gge::framework::object::Sprite create();
		static ::Dynamic create_dyn();

		bool isNativeHandleValid(::cpp::UInt64 handle);

		void releaseNative(::cpp::UInt64 handle);

		void setFrame(Float x,Float y,Float width,Float height);
		::Dynamic setFrame_dyn();

		void resetFrame();
		::Dynamic resetFrame_dyn();

		void setOrigin(Float x,Float y);
		::Dynamic setOrigin_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace object

#endif /* INCLUDED_gge_framework_object_Sprite */ 
