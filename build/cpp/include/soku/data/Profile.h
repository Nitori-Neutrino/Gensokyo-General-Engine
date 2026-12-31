// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_soku_data_Profile
#define INCLUDED_soku_data_Profile

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)
HX_DECLARE_CLASS4(gge,framework,flixel,util,FlxSave)
HX_DECLARE_CLASS2(haxe,io,Bytes)
HX_DECLARE_CLASS2(soku,data,Profile)

namespace soku{
namespace data{


class HXCPP_CLASS_ATTRIBUTES Profile_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef Profile_obj OBJ_;
		Profile_obj();

	public:
		enum { _hx_ClassId = 0x3d7d82d9 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="soku.data.Profile")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"soku.data.Profile"); }

		inline static ::hx::ObjectPtr< Profile_obj > __new() {
			::hx::ObjectPtr< Profile_obj > __this = new Profile_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< Profile_obj > __alloc(::hx::Ctx *_hx_ctx) {
			Profile_obj *__this = (Profile_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Profile_obj), false, "soku.data.Profile"));
			*(void **)__this = Profile_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Profile_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static bool __SetStatic(const ::String &inString, Dynamic &ioValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("Profile",09,71,9a,c0); }

		static void __boot();
		static ::String CurrentId;
		static  ::Dynamic Current;
		static  ::gge::framework::flixel::util::FlxSave currentSave;
		static  ::Dynamic defaults(::String name);
		static ::Dynamic defaults_dyn();

		static ::String sanitizeId(::String id);
		static ::Dynamic sanitizeId_dyn();

		static ::String sanitizeName(::String name);
		static ::Dynamic sanitizeName_dyn();

		static ::String truncateUtf16(::String text,int maxLength);
		static ::Dynamic truncateUtf16_dyn();

		static ::String stripPfExtension(::String name);
		static ::Dynamic stripPfExtension_dyn();

		static ::String cleanProfileId(::String id);
		static ::Dynamic cleanProfileId_dyn();

		static ::String profileDirectory();
		static ::Dynamic profileDirectory_dyn();

		static ::String profilePath(::String id);
		static ::Dynamic profilePath_dyn();

		static ::String pfProfilePath(::String id);
		static ::Dynamic pfProfilePath_dyn();

		static bool exists(::String id);
		static ::Dynamic exists_dyn();

		static ::Array< ::String > list();
		static ::Dynamic list_dyn();

		static bool loadLastSelected();
		static ::Dynamic loadLastSelected_dyn();

		static bool load(::String id);
		static ::Dynamic load_dyn();

		static bool create(::String id,::String name, ::Dynamic select);
		static ::Dynamic create_dyn();

		static bool rename(::String id,::String name);
		static ::Dynamic rename_dyn();

		static bool select(::String id);
		static ::Dynamic select_dyn();

		static bool _hx_delete(::String id);
		static ::Dynamic _hx_delete_dyn();

		static void rememberLast(::String id);
		static ::Dynamic rememberLast_dyn();

		static  ::Dynamic normalizeInPlace( ::Dynamic data,::String defaultName);
		static ::Dynamic normalizeInPlace_dyn();

		static  ::Dynamic defaultPfBindings(::hx::Null< int >  index);
		static ::Dynamic defaultPfBindings_dyn();

		static  ::Dynamic defaultPf();
		static ::Dynamic defaultPf_dyn();

		static  ::Dynamic normalizePf( ::Dynamic raw);
		static ::Dynamic normalizePf_dyn();

		static  ::Dynamic normalizePfBindings( ::Dynamic raw,int index);
		static ::Dynamic normalizePfBindings_dyn();

		static ::Array< int > normalizeDeck( ::Dynamic raw);
		static ::Dynamic normalizeDeck_dyn();

		static  ::Dynamic parsePfBytes( ::haxe::io::Bytes bytes);
		static ::Dynamic parsePfBytes_dyn();

		static  ::haxe::io::Bytes encodePf( ::Dynamic data);
		static ::Dynamic encodePf_dyn();

		static void writePfBindings( ::haxe::io::Bytes bytes,int offset, ::Dynamic binding);
		static ::Dynamic writePfBindings_dyn();

		static  ::Dynamic readPfFile(::String path);
		static ::Dynamic readPfFile_dyn();

		static bool writePfFile(::String path, ::Dynamic data);
		static ::Dynamic writePfFile_dyn();

		static ::String findProfileFile(::String id);
		static ::Dynamic findProfileFile_dyn();

		static  ::Dynamic readProfileData(::String id);
		static ::Dynamic readProfileData_dyn();

		static  ::Dynamic defaultRhythm();
		static ::Dynamic defaultRhythm_dyn();

		static  ::Dynamic normalizeRhythm( ::Dynamic raw);
		static ::Dynamic normalizeRhythm_dyn();

		static  ::Dynamic normalizeRhythmRecord( ::Dynamic raw);
		static ::Dynamic normalizeRhythmRecord_dyn();

		static  ::Dynamic getRhythmSummary( ::Dynamic data);
		static ::Dynamic getRhythmSummary_dyn();

		static ::String normalizeSongKey(::String song);
		static ::Dynamic normalizeSongKey_dyn();

		static ::String normalizeDifficultyKey(::String difficulty);
		static ::Dynamic normalizeDifficultyKey_dyn();

		static ::String rhythmKey(::String song,::String difficulty);
		static ::Dynamic rhythmKey_dyn();

		static bool isBetterRhythmRecord( ::Dynamic candidate, ::Dynamic current);
		static ::Dynamic isBetterRhythmRecord_dyn();

		static int toIntValue( ::Dynamic raw,int fallback);
		static ::Dynamic toIntValue_dyn();

		static bool readBool( ::Dynamic data,::String field,bool fallback);
		static ::Dynamic readBool_dyn();

		static bool isArray( ::Dynamic value);
		static ::Dynamic isArray_dyn();

		static bool isFile(::String path);
		static ::Dynamic isFile_dyn();

		static Float fileModifiedTime(::String path);
		static ::Dynamic fileModifiedTime_dyn();

		static void deleteIfExists(::String path);
		static ::Dynamic deleteIfExists_dyn();

		static int readInt( ::Dynamic data,::String field,int fallback);
		static ::Dynamic readInt_dyn();

		static Float readFloat( ::Dynamic data,::String field,Float fallback);
		static ::Dynamic readFloat_dyn();

		static ::String readString( ::Dynamic data,::String field,::String fallback);
		static ::Dynamic readString_dyn();

		static bool isObject( ::Dynamic value);
		static ::Dynamic isObject_dyn();

};

} // end namespace soku
} // end namespace data

#endif /* INCLUDED_soku_data_Profile */ 
