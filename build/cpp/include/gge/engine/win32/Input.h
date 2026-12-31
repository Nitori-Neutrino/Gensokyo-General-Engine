// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_engine_win32_Input
#define INCLUDED_gge_engine_win32_Input

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS3(gge,engine,win32,Input)

namespace gge{
namespace engine{
namespace win32{


class HXCPP_CLASS_ATTRIBUTES Input_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef Input_obj OBJ_;
		Input_obj();

	public:
		enum { _hx_ClassId = 0x4199c2d6 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.engine.win32.Input")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.engine.win32.Input"); }

		inline static ::hx::ObjectPtr< Input_obj > __new() {
			::hx::ObjectPtr< Input_obj > __this = new Input_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< Input_obj > __alloc(::hx::Ctx *_hx_ctx) {
			Input_obj *__this = (Input_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Input_obj), false, "gge.engine.win32.Input"));
			*(void **)__this = Input_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Input_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static bool __SetStatic(const ::String &inString, Dynamic &ioValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("Input",ea,33,4b,51); }

		static void __boot();
		static ::cpp::UInt64 cached;
		static ::cpp::UInt64 get_handle();
		static ::Dynamic get_handle_dyn();

		static ::cpp::UInt64 getFrameCounter();
		static ::Dynamic getFrameCounter_dyn();

		static bool isKeyDown(int virtualKey);
		static ::Dynamic isKeyDown_dyn();

		static bool isKeyPressed(int virtualKey);
		static ::Dynamic isKeyPressed_dyn();

		static bool isKeyReleased(int virtualKey);
		static ::Dynamic isKeyReleased_dyn();

		static void copyKeyStates(::cpp::Pointer< unsigned char > down,::cpp::Pointer< unsigned char > pressed,::cpp::Pointer< unsigned char > released);
		static ::Dynamic copyKeyStates_dyn();

		static void copyGamepadStatesNormalized(::cpp::Pointer< unsigned char > connected,::cpp::Pointer< unsigned short > buttons,::cpp::Pointer< float > triggers,::cpp::Pointer< float > axes);
		static ::Dynamic copyGamepadStatesNormalized_dyn();

		static bool isMouseDown(int button);
		static ::Dynamic isMouseDown_dyn();

		static bool isMousePressed(int button);
		static ::Dynamic isMousePressed_dyn();

		static bool isMouseReleased(int button);
		static ::Dynamic isMouseReleased_dyn();

		static void copyMouseState(::cpp::Pointer< int > position,::cpp::Pointer< int > delta,::cpp::Pointer< float > wheel,::cpp::Pointer< unsigned char > down,::cpp::Pointer< unsigned char > pressed,::cpp::Pointer< unsigned char > released);
		static ::Dynamic copyMouseState_dyn();

};

} // end namespace gge
} // end namespace engine
} // end namespace win32

#endif /* INCLUDED_gge_engine_win32_Input */ 
