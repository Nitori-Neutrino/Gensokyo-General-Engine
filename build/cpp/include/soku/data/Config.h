// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_soku_data_Config
#define INCLUDED_soku_data_Config

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)
HX_DECLARE_CLASS4(gge,framework,flixel,util,FlxSave)
HX_DECLARE_CLASS2(soku,data,Config)

namespace soku{
namespace data{


class HXCPP_CLASS_ATTRIBUTES Config_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef Config_obj OBJ_;
		Config_obj();

	public:
		enum { _hx_ClassId = 0x6140f7da };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="soku.data.Config")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"soku.data.Config"); }

		inline static ::hx::ObjectPtr< Config_obj > __new() {
			::hx::ObjectPtr< Config_obj > __this = new Config_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< Config_obj > __alloc(::hx::Ctx *_hx_ctx) {
			Config_obj *__this = (Config_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Config_obj), false, "soku.data.Config"));
			*(void **)__this = Config_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Config_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static bool __SetStatic(const ::String &inString, Dynamic &ioValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("Config",e2,ca,66,fc); }

		static void __boot();
		static  ::Dynamic CurrentSave;
		static  ::gge::framework::flixel::util::FlxSave boundSave;
		static  ::Dynamic defaults();
		static ::Dynamic defaults_dyn();

		static  ::Dynamic defaultKeyConfig();
		static ::Dynamic defaultKeyConfig_dyn();

		static  ::Dynamic loadAtFirst();
		static ::Dynamic loadAtFirst_dyn();

		static  ::Dynamic load( ::gge::framework::flixel::util::FlxSave save);
		static ::Dynamic load_dyn();

		static bool save();
		static ::Dynamic save_dyn();

		static void apply();
		static ::Dynamic apply_dyn();

		static Float getBGMVolume();
		static ::Dynamic getBGMVolume_dyn();

		static Float getSEVolume();
		static ::Dynamic getSEVolume_dyn();

		static  ::gge::framework::flixel::util::FlxSave resolveSave( ::gge::framework::flixel::util::FlxSave save);
		static ::Dynamic resolveSave_dyn();

		static void normalizeInPlace( ::Dynamic data);
		static ::Dynamic normalizeInPlace_dyn();

		static  ::Dynamic normalizeKeyConfig( ::Dynamic raw, ::Dynamic fallback);
		static ::Dynamic normalizeKeyConfig_dyn();

		static  ::Dynamic normalizePlayerKeys( ::Dynamic raw, ::Dynamic fallback);
		static ::Dynamic normalizePlayerKeys_dyn();

		static int readKey( ::Dynamic data,::String field,int fallback);
		static ::Dynamic readKey_dyn();

		static int readInt( ::Dynamic data,::String field,int fallback);
		static ::Dynamic readInt_dyn();

		static bool readBool( ::Dynamic data,::String field,bool fallback);
		static ::Dynamic readBool_dyn();

		static ::String readString( ::Dynamic data,::String field,::String fallback);
		static ::Dynamic readString_dyn();

		static bool isObject( ::Dynamic value);
		static ::Dynamic isObject_dyn();

};

} // end namespace soku
} // end namespace data

#endif /* INCLUDED_soku_data_Config */ 
