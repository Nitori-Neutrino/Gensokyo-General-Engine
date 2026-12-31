// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_SmokeTest
#define INCLUDED_SmokeTest

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS0(SmokeTest)



class HXCPP_CLASS_ATTRIBUTES SmokeTest_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef SmokeTest_obj OBJ_;
		SmokeTest_obj();

	public:
		enum { _hx_ClassId = 0x60138e9d };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="SmokeTest")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"SmokeTest"); }

		inline static ::hx::ObjectPtr< SmokeTest_obj > __new() {
			::hx::ObjectPtr< SmokeTest_obj > __this = new SmokeTest_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< SmokeTest_obj > __alloc(::hx::Ctx *_hx_ctx) {
			SmokeTest_obj *__this = (SmokeTest_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(SmokeTest_obj), false, "SmokeTest"));
			*(void **)__this = SmokeTest_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~SmokeTest_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static bool __SetStatic(const ::String &inString, Dynamic &ioValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("SmokeTest",41,47,09,ee); }

		static void __boot();
		static int passed;
		static int failed;
		static void abiNoopUpdate(::cpp::UInt64 userData,Float deltaTime);
		static ::Dynamic abiNoopUpdate_dyn();

		static void abiNoopDraw(::cpp::UInt64 userData,::cpp::UInt64 renderer);
		static ::Dynamic abiNoopDraw_dyn();

		static void abiNoopDestroy(::cpp::UInt64 userData);
		static ::Dynamic abiNoopDestroy_dyn();

		static ::cpp::Function< void  (::cpp::UInt64,Float) > abiNoopUpdateCallable;
		static Dynamic abiNoopUpdateCallable_dyn() { return abiNoopUpdateCallable;}
		static ::cpp::Function< void  (::cpp::UInt64,::cpp::UInt64) > abiNoopDrawCallable;
		static Dynamic abiNoopDrawCallable_dyn() { return abiNoopDrawCallable;}
		static ::cpp::Function< void  (::cpp::UInt64) > abiNoopDestroyCallable;
		static Dynamic abiNoopDestroyCallable_dyn() { return abiNoopDestroyCallable;}
		static ::cpp::UInt64 reentrantObjectHandle;
		static int reentrantObjectDestroyCount;
		static bool reentrantObjectDestroyBlocked;
		static void abiReentrantObjectDestroy(::cpp::UInt64 userData);
		static ::Dynamic abiReentrantObjectDestroy_dyn();

		static ::cpp::Function< void  (::cpp::UInt64) > abiReentrantObjectDestroyCallable;
		static Dynamic abiReentrantObjectDestroyCallable_dyn() { return abiReentrantObjectDestroyCallable;}
		static ::cpp::UInt64 reentrantObjectUpdateHandle;
		static bool reentrantObjectUpdateBlocked;
		static void abiReentrantObjectUpdate(::cpp::UInt64 userData,Float deltaTime);
		static ::Dynamic abiReentrantObjectUpdate_dyn();

		static ::cpp::Function< void  (::cpp::UInt64,Float) > abiReentrantObjectUpdateCallable;
		static Dynamic abiReentrantObjectUpdateCallable_dyn() { return abiReentrantObjectUpdateCallable;}
		static ::cpp::UInt64 reentrantStateCallbackHandle;
		static int reentrantStateCallbackCount;
		static bool reentrantStateCallbackBlocked;
		static void abiReentrantStateLifecycle(::cpp::UInt64 userData);
		static ::Dynamic abiReentrantStateLifecycle_dyn();

		static void abiReentrantStateUpdate(::cpp::UInt64 userData,Float deltaTime);
		static ::Dynamic abiReentrantStateUpdate_dyn();

		static ::cpp::Function< void  (::cpp::UInt64) > abiReentrantStateLifecycleCallable;
		static Dynamic abiReentrantStateLifecycleCallable_dyn() { return abiReentrantStateLifecycleCallable;}
		static ::cpp::Function< void  (::cpp::UInt64,Float) > abiReentrantStateUpdateCallable;
		static Dynamic abiReentrantStateUpdateCallable_dyn() { return abiReentrantStateUpdateCallable;}
		static ::cpp::UInt64 reentrantManagerHandle;
		static int reentrantManagerBlocked;
		static void abiReentrantManagerLifecycle(::cpp::UInt64 userData);
		static ::Dynamic abiReentrantManagerLifecycle_dyn();

		static void abiReentrantManagerUpdate(::cpp::UInt64 userData,Float deltaTime);
		static ::Dynamic abiReentrantManagerUpdate_dyn();

		static ::cpp::Function< void  (::cpp::UInt64) > abiReentrantManagerLifecycleCallable;
		static Dynamic abiReentrantManagerLifecycleCallable_dyn() { return abiReentrantManagerLifecycleCallable;}
		static ::cpp::Function< void  (::cpp::UInt64,Float) > abiReentrantManagerUpdateCallable;
		static Dynamic abiReentrantManagerUpdateCallable_dyn() { return abiReentrantManagerUpdateCallable;}
		static int directDestroyCount;
		static void abiCountDestroy(::cpp::UInt64 userData);
		static ::Dynamic abiCountDestroy_dyn();

		static ::cpp::Function< void  (::cpp::UInt64) > abiCountDestroyCallable;
		static Dynamic abiCountDestroyCallable_dyn() { return abiCountDestroyCallable;}
		static ::String makeTestWav();
		static ::Dynamic makeTestWav_dyn();

		static void check(::String name,bool ok,::String detail);
		static ::Dynamic check_dyn();

		static void run();
		static ::Dynamic run_dyn();

};


#endif /* INCLUDED_SmokeTest */ 
