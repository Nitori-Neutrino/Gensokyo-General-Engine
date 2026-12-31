// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_FlxCompatibilitySuite
#define INCLUDED_FlxCompatibilitySuite

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS0(FlxCompatibilitySuite)



class HXCPP_CLASS_ATTRIBUTES FlxCompatibilitySuite_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxCompatibilitySuite_obj OBJ_;
		FlxCompatibilitySuite_obj();

	public:
		enum { _hx_ClassId = 0x1e2cc6d2 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="FlxCompatibilitySuite")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"FlxCompatibilitySuite"); }

		inline static ::hx::ObjectPtr< FlxCompatibilitySuite_obj > __new() {
			::hx::ObjectPtr< FlxCompatibilitySuite_obj > __this = new FlxCompatibilitySuite_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< FlxCompatibilitySuite_obj > __alloc(::hx::Ctx *_hx_ctx) {
			FlxCompatibilitySuite_obj *__this = (FlxCompatibilitySuite_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxCompatibilitySuite_obj), false, "FlxCompatibilitySuite"));
			*(void **)__this = FlxCompatibilitySuite_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxCompatibilitySuite_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxCompatibilitySuite",5a,59,5f,09); }

		static void run( ::Dynamic check);
		static ::Dynamic run_dyn();

		static void runSpriteChain( ::Dynamic check);
		static ::Dynamic runSpriteChain_dyn();

		static void runObjectReset( ::Dynamic check);
		static ::Dynamic runObjectReset_dyn();

		static void runCameraScrollUpdate( ::Dynamic check);
		static ::Dynamic runCameraScrollUpdate_dyn();

};


#endif /* INCLUDED_FlxCompatibilitySuite */ 
