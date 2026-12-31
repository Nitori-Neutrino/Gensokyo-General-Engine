// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_util_FlxStringUtil
#define INCLUDED_gge_framework_flixel_util_FlxStringUtil

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS4(gge,framework,flixel,util,FlxStringUtil)

namespace gge{
namespace framework{
namespace flixel{
namespace util{


class HXCPP_CLASS_ATTRIBUTES FlxStringUtil_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxStringUtil_obj OBJ_;
		FlxStringUtil_obj();

	public:
		enum { _hx_ClassId = 0x07ac7a8e };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.framework.flixel.util.FlxStringUtil")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.framework.flixel.util.FlxStringUtil"); }

		inline static ::hx::ObjectPtr< FlxStringUtil_obj > __new() {
			::hx::ObjectPtr< FlxStringUtil_obj > __this = new FlxStringUtil_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< FlxStringUtil_obj > __alloc(::hx::Ctx *_hx_ctx) {
			FlxStringUtil_obj *__this = (FlxStringUtil_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxStringUtil_obj), false, "gge.framework.flixel.util.FlxStringUtil"));
			*(void **)__this = FlxStringUtil_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxStringUtil_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static bool __SetStatic(const ::String &inString, Dynamic &ioValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxStringUtil",65,c4,02,2e); }

		static void __boot();
		static ::String formatArray(::cpp::VirtualArray array,::hx::Null< int >  arrayLength);
		static ::Dynamic formatArray_dyn();

		static ::String formatTime(Float seconds,::hx::Null< bool >  showMs);
		static ::Dynamic formatTime_dyn();

		static ::String formatMoney(Float amount,::hx::Null< bool >  showDecimal,::hx::Null< bool >  englishStyle);
		static ::Dynamic formatMoney_dyn();

		static ::String wholeDigits(Float whole);
		static ::Dynamic wholeDigits_dyn();

		static ::Array< int > toIntArray(::String integer,::hx::Null< int >  base,::hx::Null< int >  minLength,::hx::Null< int >  maxLength);
		static ::Dynamic toIntArray_dyn();

		static ::Array< bool > toBoolArray(::String boolString);
		static ::Dynamic toBoolArray_dyn();

		static ::String removeWhitespace(::String string);
		static ::Dynamic removeWhitespace_dyn();

		static ::String filterDigits(::String string);
		static ::Dynamic filterDigits_dyn();

		static bool sameClassName( ::Dynamic object1, ::Dynamic object2,::hx::Null< bool >  matchSuperclass);
		static ::Dynamic sameClassName_dyn();

		static ::String ZERO_PADDING;
		static ::String pad(int value,int length);
		static ::Dynamic pad_dyn();

		static ::hx::Class classOf( ::Dynamic object);
		static ::Dynamic classOf_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace util

#endif /* INCLUDED_gge_framework_flixel_util_FlxStringUtil */ 
