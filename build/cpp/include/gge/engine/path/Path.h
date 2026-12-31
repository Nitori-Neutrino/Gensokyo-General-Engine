// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_engine_path_Path
#define INCLUDED_gge_engine_path_Path

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS3(gge,engine,path,Path)

namespace gge{
namespace engine{
namespace path{


class HXCPP_CLASS_ATTRIBUTES Path_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef Path_obj OBJ_;
		Path_obj();

	public:
		enum { _hx_ClassId = 0x3549cf4d };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.engine.path.Path")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.engine.path.Path"); }

		inline static ::hx::ObjectPtr< Path_obj > __new() {
			::hx::ObjectPtr< Path_obj > __this = new Path_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< Path_obj > __alloc(::hx::Ctx *_hx_ctx) {
			Path_obj *__this = (Path_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Path_obj), false, "gge.engine.path.Path"));
			*(void **)__this = Path_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Path_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("Path",c5,11,2b,35); }

		static ::String unifySeparators(::String path);
		static ::Dynamic unifySeparators_dyn();

		static ::String normalize(::String path);
		static ::Dynamic normalize_dyn();

		static bool isAbsolute(::String path);
		static ::Dynamic isAbsolute_dyn();

		static ::String join(::Array< ::String > parts);
		static ::Dynamic join_dyn();

		static ::String directory(::String path);
		static ::Dynamic directory_dyn();

		static bool hasTrailingSeparator(::String path);
		static ::Dynamic hasTrailingSeparator_dyn();

};

} // end namespace gge
} // end namespace engine
} // end namespace path

#endif /* INCLUDED_gge_engine_path_Path */ 
