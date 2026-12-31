// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_util_FlxPool
#define INCLUDED_gge_framework_flixel_util_FlxPool

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_STACK_FRAME(_hx_pos_e969ef6f3d865fe8_31_new)
HX_DECLARE_CLASS4(gge,framework,flixel,util,FlxPool)

namespace gge{
namespace framework{
namespace flixel{
namespace util{


class HXCPP_CLASS_ATTRIBUTES FlxPool_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxPool_obj OBJ_;
		FlxPool_obj();

	public:
		enum { _hx_ClassId = 0x1c747fd3 };

		void __construct( ::Dynamic factory,::hx::Null< int >  __o_maxSize);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.util.FlxPool")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.util.FlxPool"); }

		inline static ::hx::ObjectPtr< FlxPool_obj > __new( ::Dynamic factory,::hx::Null< int >  __o_maxSize) {
			::hx::ObjectPtr< FlxPool_obj > __this = new FlxPool_obj();
			__this->__construct(factory,__o_maxSize);
			return __this;
		}

		inline static ::hx::ObjectPtr< FlxPool_obj > __alloc(::hx::Ctx *_hx_ctx, ::Dynamic factory,::hx::Null< int >  __o_maxSize) {
			FlxPool_obj *__this = (FlxPool_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxPool_obj), true, "gge.framework.flixel.util.FlxPool"));
			*(void **)__this = FlxPool_obj::_hx_vtable;
{
            		int maxSize = __o_maxSize.Default(0);
            	HX_STACKFRAME(&_hx_pos_e969ef6f3d865fe8_31_new)
HXLINE(  57)		( ( ::gge::framework::flixel::util::FlxPool)(__this) )->_pool = ::cpp::VirtualArray_obj::__new(0);
HXLINE(  55)		( ( ::gge::framework::flixel::util::FlxPool)(__this) )->peakPoolSize = 0;
HXLINE(  53)		( ( ::gge::framework::flixel::util::FlxPool)(__this) )->duplicatePutCount = 0;
HXLINE(  51)		( ( ::gge::framework::flixel::util::FlxPool)(__this) )->discardCount = 0;
HXLINE(  49)		( ( ::gge::framework::flixel::util::FlxPool)(__this) )->totalPuts = 0;
HXLINE(  47)		( ( ::gge::framework::flixel::util::FlxPool)(__this) )->createCount = 0;
HXLINE(  45)		( ( ::gge::framework::flixel::util::FlxPool)(__this) )->reuseCount = 0;
HXLINE(  43)		( ( ::gge::framework::flixel::util::FlxPool)(__this) )->totalGets = 0;
HXLINE(  33)		( ( ::gge::framework::flixel::util::FlxPool)(__this) )->maxSize = 0;
HXLINE(  61)		( ( ::gge::framework::flixel::util::FlxPool)(__this) )->_factory = factory;
HXLINE(  62)		( ( ::gge::framework::flixel::util::FlxPool)(__this) )->set_maxSize(maxSize);
            	}
		
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxPool_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxPool",4e,ba,b4,da); }

		int maxSize;
		int totalGets;
		int reuseCount;
		int createCount;
		int totalPuts;
		int discardCount;
		int duplicatePutCount;
		int peakPoolSize;
		::cpp::VirtualArray _pool;
		 ::Dynamic _factory;
		Dynamic _factory_dyn() { return _factory;}
		int set_maxSize(int value);
		::Dynamic set_maxSize_dyn();

		 ::Dynamic get();
		::Dynamic get_dyn();

		bool put( ::Dynamic obj);
		::Dynamic put_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace util

#endif /* INCLUDED_gge_framework_flixel_util_FlxPool */ 
