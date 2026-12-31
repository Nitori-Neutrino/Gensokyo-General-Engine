// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_backend__Path_BitmapCacheNode
#define INCLUDED_gge_framework_backend__Path_BitmapCacheNode

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_STACK_FRAME(_hx_pos_4174ddd81f54dc65_350_new)
HX_DECLARE_CLASS4(gge,framework,backend,_Path,BitmapCacheNode)

namespace gge{
namespace framework{
namespace backend{
namespace _Path{


class HXCPP_CLASS_ATTRIBUTES BitmapCacheNode_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef BitmapCacheNode_obj OBJ_;
		BitmapCacheNode_obj();

	public:
		enum { _hx_ClassId = 0x55168d28 };

		void __construct(::String key);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.backend._Path.BitmapCacheNode")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.backend._Path.BitmapCacheNode"); }

		inline static ::hx::ObjectPtr< BitmapCacheNode_obj > __new(::String key) {
			::hx::ObjectPtr< BitmapCacheNode_obj > __this = new BitmapCacheNode_obj();
			__this->__construct(key);
			return __this;
		}

		inline static ::hx::ObjectPtr< BitmapCacheNode_obj > __alloc(::hx::Ctx *_hx_ctx,::String key) {
			BitmapCacheNode_obj *__this = (BitmapCacheNode_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(BitmapCacheNode_obj), true, "gge.framework.backend._Path.BitmapCacheNode"));
			*(void **)__this = BitmapCacheNode_obj::_hx_vtable;
{
            	HX_STACKFRAME(&_hx_pos_4174ddd81f54dc65_350_new)
HXLINE( 353)		( ( ::gge::framework::backend::_Path::BitmapCacheNode)(__this) )->next = null();
HXLINE( 352)		( ( ::gge::framework::backend::_Path::BitmapCacheNode)(__this) )->prev = null();
HXLINE( 356)		( ( ::gge::framework::backend::_Path::BitmapCacheNode)(__this) )->key = key;
            	}
		
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~BitmapCacheNode_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("BitmapCacheNode",55,fb,1d,b7); }

		::String key;
		 ::gge::framework::backend::_Path::BitmapCacheNode prev;
		 ::gge::framework::backend::_Path::BitmapCacheNode next;
};

} // end namespace gge
} // end namespace framework
} // end namespace backend
} // end namespace _Path

#endif /* INCLUDED_gge_framework_backend__Path_BitmapCacheNode */ 
