// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_util_FlxSave
#define INCLUDED_gge_framework_flixel_util_FlxSave

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)
HX_DECLARE_CLASS4(gge,framework,flixel,util,FlxSave)
HX_DECLARE_CLASS4(gge,framework,flixel,util,FlxSaveStatus)

namespace gge{
namespace framework{
namespace flixel{
namespace util{


class HXCPP_CLASS_ATTRIBUTES FlxSave_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxSave_obj OBJ_;
		FlxSave_obj();

	public:
		enum { _hx_ClassId = 0x1e658a34 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.util.FlxSave")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.util.FlxSave"); }
		static ::hx::ObjectPtr< FlxSave_obj > __new();
		static ::hx::ObjectPtr< FlxSave_obj > __alloc(::hx::Ctx *_hx_ctx);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxSave_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		static bool __SetStatic(const ::String &inString, Dynamic &ioValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		void *_hx_getInterface(int inHash);
		::String __ToString() const { return HX_("FlxSave",af,c4,a5,dc); }

		static void __boot();
		static ::String rootCache;
		static ::String validate(::String file);
		static ::Dynamic validate_dyn();

		static ::String validatePath(::String dir);
		static ::Dynamic validatePath_dyn();

		static ::String saveRoot();
		static ::Dynamic saveRoot_dyn();

		static bool isInvalidFileChar(int code);
		static ::Dynamic isInvalidFileChar_dyn();

		static bool isReservedDeviceName(::String name);
		static ::Dynamic isReservedDeviceName_dyn();

		static bool isDirectoryWritable(::String directory);
		static ::Dynamic isDirectoryWritable_dyn();

		static ::String fallbackSaveRoot();
		static ::Dynamic fallbackSaveRoot_dyn();

		static ::String resolvePath(::String saveName,::String saveDir);
		static ::Dynamic resolvePath_dyn();

		static ::String resolveLegacyFlatPath(::String saveName,::String saveDir);
		static ::Dynamic resolveLegacyFlatPath_dyn();

		static ::String resolveLegacySolPath(::String saveName,::String saveDir);
		static ::Dynamic resolveLegacySolPath_dyn();

		static  ::Dynamic readSaveFile(::String filePath);
		static ::Dynamic readSaveFile_dyn();

		static  ::Dynamic requireObject( ::Dynamic value);
		static ::Dynamic requireObject_dyn();

		static ::String serializeData( ::Dynamic value);
		static ::Dynamic serializeData_dyn();

		static void ensureDirectory(::String directory);
		static ::Dynamic ensureDirectory_dyn();

		static void removeIfExists(::String filePath);
		static ::Dynamic removeIfExists_dyn();

		static void cleanupTempFile(::String mainPath);
		static ::Dynamic cleanupTempFile_dyn();

		static void quarantineCorruptFile(::String src,::String suffix);
		static ::Dynamic quarantineCorruptFile_dyn();

		static void removeCorruptVariants(::String mainPath);
		static ::Dynamic removeCorruptVariants_dyn();

		::String name;
		::String dir;
		::String path;
		 ::Dynamic data;
		 ::Dynamic onComplete;
		Dynamic onComplete_dyn() { return onComplete;}
		 ::Dynamic onFlush;
		Dynamic onFlush_dyn() { return onFlush;}
		 ::gge::framework::flixel::util::FlxSaveStatus status;
		bool loadFailed;
		bool recoveredFromBackup;
		::String lastError;
		bool destroyed;
		::String legacyPath;
		bool get_isBound();
		::Dynamic get_isBound_dyn();

		bool bind(::String Name,::String Dir, ::Dynamic OnComplete, ::Dynamic OnFlush);
		::Dynamic bind_dyn();

		bool flush();
		::Dynamic flush_dyn();

		bool erase();
		::Dynamic erase_dyn();

		bool isEmpty();
		::Dynamic isEmpty_dyn();

		void destroy();
		::Dynamic destroy_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace util

#endif /* INCLUDED_gge_framework_flixel_util_FlxSave */ 
