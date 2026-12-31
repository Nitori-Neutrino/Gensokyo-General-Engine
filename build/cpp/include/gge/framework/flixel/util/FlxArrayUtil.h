// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_util_FlxArrayUtil
#define INCLUDED_gge_framework_flixel_util_FlxArrayUtil

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS4(gge,framework,flixel,util,FlxArrayUtil)

namespace gge{
namespace framework{
namespace flixel{
namespace util{


class HXCPP_CLASS_ATTRIBUTES FlxArrayUtil_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxArrayUtil_obj OBJ_;
		FlxArrayUtil_obj();

	public:
		enum { _hx_ClassId = 0x397593e4 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.framework.flixel.util.FlxArrayUtil")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.framework.flixel.util.FlxArrayUtil"); }

		inline static ::hx::ObjectPtr< FlxArrayUtil_obj > __new() {
			::hx::ObjectPtr< FlxArrayUtil_obj > __this = new FlxArrayUtil_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< FlxArrayUtil_obj > __alloc(::hx::Ctx *_hx_ctx) {
			FlxArrayUtil_obj *__this = (FlxArrayUtil_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxArrayUtil_obj), false, "gge.framework.flixel.util.FlxArrayUtil"));
			*(void **)__this = FlxArrayUtil_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxArrayUtil_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxArrayUtil",89,7b,08,b4); }

		static ::cpp::VirtualArray concat(::Array< ::Dynamic> arrays);
		static ::Dynamic concat_dyn();

		static ::cpp::VirtualArray copy(::cpp::VirtualArray array,::cpp::VirtualArray result);
		static ::Dynamic copy_dyn();

		static int ensureLength(::cpp::VirtualArray array,int minLength, ::Dynamic fill);
		static ::Dynamic ensureLength_dyn();

		static bool equals(::cpp::VirtualArray array1,::cpp::VirtualArray array2,::hx::Null< bool >  recursive);
		static ::Dynamic equals_dyn();

		static ::cpp::VirtualArray filter(::cpp::VirtualArray array, ::Dynamic predicate);
		static ::Dynamic filter_dyn();

		static void insertAt(::cpp::VirtualArray array, ::Dynamic object,int index);
		static ::Dynamic insertAt_dyn();

		static void shuffle(::cpp::VirtualArray array);
		static ::Dynamic shuffle_dyn();

		static void swap(::cpp::VirtualArray array,int index1,int index2);
		static ::Dynamic swap_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace util

#endif /* INCLUDED_gge_framework_flixel_util_FlxArrayUtil */ 
