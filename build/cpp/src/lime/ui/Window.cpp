// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_a312841b038358f4
#define INCLUDED_a312841b038358f4
#include "abi/win32/ABIWindow.h"
#endif
#ifndef INCLUDED_Reflect
#include <Reflect.h>
#endif
#ifndef INCLUDED_gge_engine_win32_Window
#include <gge/engine/win32/Window.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxG
#include <gge/framework/flixel/FlxG.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxGame
#include <gge/framework/flixel/FlxGame.h>
#endif
#ifndef INCLUDED_lime_ui_Window
#include <lime/ui/Window.h>
#endif
#ifndef INCLUDED_lime_ui_WindowEvent
#include <lime/ui/WindowEvent.h>
#endif
#ifndef INCLUDED_openfl_display_DisplayObject
#include <openfl/display/DisplayObject.h>
#endif
#ifndef INCLUDED_openfl_display_DisplayObjectContainer
#include <openfl/display/DisplayObjectContainer.h>
#endif
#ifndef INCLUDED_openfl_display_Sprite
#include <openfl/display/Sprite.h>
#endif
#ifndef INCLUDED_openfl_events_EventDispatcher
#include <openfl/events/EventDispatcher.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_ee84c8bd7ccb9d8c_36_new,"lime.ui.Window","new",0xbff4f5c3,"lime.ui.Window.new","lime/ui/Window.hx",36,0x6ac7286d)
HX_LOCAL_STACK_FRAME(_hx_pos_ee84c8bd7ccb9d8c_74_set_title,"lime.ui.Window","set_title",0x948d2f9e,"lime.ui.Window.set_title","lime/ui/Window.hx",74,0x6ac7286d)
HX_LOCAL_STACK_FRAME(_hx_pos_ee84c8bd7ccb9d8c_80_set_fullscreen,"lime.ui.Window","set_fullscreen",0x39a80a75,"lime.ui.Window.set_fullscreen","lime/ui/Window.hx",80,0x6ac7286d)
HX_LOCAL_STACK_FRAME(_hx_pos_ee84c8bd7ccb9d8c_88_set_borderless,"lime.ui.Window","set_borderless",0x5765167f,"lime.ui.Window.set_borderless","lime/ui/Window.hx",88,0x6ac7286d)
HX_LOCAL_STACK_FRAME(_hx_pos_ee84c8bd7ccb9d8c_96_set_width,"lime.ui.Window","set_width",0x4eb4d00c,"lime.ui.Window.set_width","lime/ui/Window.hx",96,0x6ac7286d)
HX_LOCAL_STACK_FRAME(_hx_pos_ee84c8bd7ccb9d8c_103_set_height,"lime.ui.Window","set_height",0x45d0b321,"lime.ui.Window.set_height","lime/ui/Window.hx",103,0x6ac7286d)
namespace lime{
namespace ui{

void Window_obj::__construct( ::Dynamic config){
            	HX_GC_STACKFRAME(&_hx_pos_ee84c8bd7ccb9d8c_36_new)
HXLINE(  37)		this->onClose =  ::lime::ui::WindowEvent_obj::__alloc( HX_CTX );
HXLINE(  38)		this->onResize =  ::lime::ui::WindowEvent_obj::__alloc( HX_CTX );
HXLINE(  43)		 ::gge::engine::win32::Window native;
HXDLIN(  43)		if (::hx::IsNull( ::gge::framework::flixel::FlxG_obj::game )) {
HXLINE(  43)			native = null();
            		}
            		else {
HXLINE(  43)			native = ::gge::framework::flixel::FlxG_obj::game->window;
            		}
HXLINE(  44)		int fallback;
HXDLIN(  44)		if (::hx::IsNotNull( native )) {
HXLINE(  44)			fallback = abiWindowGetClientWidth(native->handle);
            		}
            		else {
HXLINE(  44)			fallback = 1280;
            		}
HXDLIN(  44)		int _hx_tmp;
HXDLIN(  44)		bool _hx_tmp1;
HXDLIN(  44)		if (::hx::IsNotNull( config )) {
HXLINE(  44)			_hx_tmp1 = ::Reflect_obj::hasField(config,HX_("width",06,b6,62,ca));
            		}
            		else {
HXLINE(  44)			_hx_tmp1 = false;
            		}
HXDLIN(  44)		if (_hx_tmp1) {
HXLINE(  44)			_hx_tmp = ( (int)(::Reflect_obj::getProperty(config,HX_("width",06,b6,62,ca))) );
            		}
            		else {
HXLINE(  44)			_hx_tmp = fallback;
            		}
HXDLIN(  44)		this->set_width(_hx_tmp);
HXLINE(  45)		int fallback1;
HXDLIN(  45)		if (::hx::IsNotNull( native )) {
HXLINE(  45)			fallback1 = abiWindowGetClientHeight(native->handle);
            		}
            		else {
HXLINE(  45)			fallback1 = 720;
            		}
HXDLIN(  45)		int _hx_tmp2;
HXDLIN(  45)		bool _hx_tmp3;
HXDLIN(  45)		if (::hx::IsNotNull( config )) {
HXLINE(  45)			_hx_tmp3 = ::Reflect_obj::hasField(config,HX_("height",e7,07,4c,02));
            		}
            		else {
HXLINE(  45)			_hx_tmp3 = false;
            		}
HXDLIN(  45)		if (_hx_tmp3) {
HXLINE(  45)			_hx_tmp2 = ( (int)(::Reflect_obj::getProperty(config,HX_("height",e7,07,4c,02))) );
            		}
            		else {
HXLINE(  45)			_hx_tmp2 = fallback1;
            		}
HXDLIN(  45)		this->set_height(_hx_tmp2);
HXLINE(  46)		::String fallback2;
HXDLIN(  46)		if (::hx::IsNotNull( native )) {
HXLINE(  46)			fallback2 = native->title;
            		}
            		else {
HXLINE(  46)			fallback2 = HX_("G2E",da,0b,36,00);
            		}
HXDLIN(  46)		::String _hx_tmp4;
HXDLIN(  46)		bool _hx_tmp5;
HXDLIN(  46)		if (::hx::IsNotNull( config )) {
HXLINE(  46)			_hx_tmp5 = ::Reflect_obj::hasField(config,HX_("title",98,15,3b,10));
            		}
            		else {
HXLINE(  46)			_hx_tmp5 = false;
            		}
HXDLIN(  46)		if (_hx_tmp5) {
HXLINE(  46)			_hx_tmp4 = ( (::String)(::Reflect_obj::getProperty(config,HX_("title",98,15,3b,10))) );
            		}
            		else {
HXLINE(  46)			_hx_tmp4 = fallback2;
            		}
HXDLIN(  46)		this->set_title(_hx_tmp4);
HXLINE(  47)		bool _hx_tmp6;
HXDLIN(  47)		bool _hx_tmp7;
HXDLIN(  47)		if (::hx::IsNotNull( config )) {
HXLINE(  47)			_hx_tmp7 = ::Reflect_obj::hasField(config,HX_("fullscreen",3b,3a,b4,f9));
            		}
            		else {
HXLINE(  47)			_hx_tmp7 = false;
            		}
HXDLIN(  47)		if (_hx_tmp7) {
HXLINE(  47)			_hx_tmp6 = ( (bool)(::Reflect_obj::getProperty(config,HX_("fullscreen",3b,3a,b4,f9))) );
            		}
            		else {
HXLINE(  47)			_hx_tmp6 = false;
            		}
HXDLIN(  47)		this->set_fullscreen(_hx_tmp6);
HXLINE(  48)		bool _hx_tmp8;
HXDLIN(  48)		bool _hx_tmp9;
HXDLIN(  48)		if (::hx::IsNotNull( config )) {
HXLINE(  48)			_hx_tmp9 = ::Reflect_obj::hasField(config,HX_("resizable",6b,37,50,a9));
            		}
            		else {
HXLINE(  48)			_hx_tmp9 = false;
            		}
HXDLIN(  48)		if (_hx_tmp9) {
HXLINE(  48)			_hx_tmp8 = ( (bool)(::Reflect_obj::getProperty(config,HX_("resizable",6b,37,50,a9))) );
            		}
            		else {
HXLINE(  48)			_hx_tmp8 = true;
            		}
HXDLIN(  48)		this->resizable = _hx_tmp8;
HXLINE(  49)		bool _hx_tmp10;
HXDLIN(  49)		bool _hx_tmp11;
HXDLIN(  49)		if (::hx::IsNotNull( config )) {
HXLINE(  49)			_hx_tmp11 = ::Reflect_obj::hasField(config,HX_("borderless",45,46,71,17));
            		}
            		else {
HXLINE(  49)			_hx_tmp11 = false;
            		}
HXDLIN(  49)		if (_hx_tmp11) {
HXLINE(  49)			_hx_tmp10 = ( (bool)(::Reflect_obj::getProperty(config,HX_("borderless",45,46,71,17))) );
            		}
            		else {
HXLINE(  49)			_hx_tmp10 = false;
            		}
HXDLIN(  49)		this->set_borderless(_hx_tmp10);
HXLINE(  50)		int _hx_tmp12;
HXDLIN(  50)		bool _hx_tmp13;
HXDLIN(  50)		if (::hx::IsNotNull( config )) {
HXLINE(  50)			_hx_tmp13 = ::Reflect_obj::hasField(config,HX_("x",78,00,00,00));
            		}
            		else {
HXLINE(  50)			_hx_tmp13 = false;
            		}
HXDLIN(  50)		if (_hx_tmp13) {
HXLINE(  50)			_hx_tmp12 = ( (int)(::Reflect_obj::getProperty(config,HX_("x",78,00,00,00))) );
            		}
            		else {
HXLINE(  50)			_hx_tmp12 = 0;
            		}
HXDLIN(  50)		this->x = _hx_tmp12;
HXLINE(  51)		int _hx_tmp14;
HXDLIN(  51)		bool _hx_tmp15;
HXDLIN(  51)		if (::hx::IsNotNull( config )) {
HXLINE(  51)			_hx_tmp15 = ::Reflect_obj::hasField(config,HX_("y",79,00,00,00));
            		}
            		else {
HXLINE(  51)			_hx_tmp15 = false;
            		}
HXDLIN(  51)		if (_hx_tmp15) {
HXLINE(  51)			_hx_tmp14 = ( (int)(::Reflect_obj::getProperty(config,HX_("y",79,00,00,00))) );
            		}
            		else {
HXLINE(  51)			_hx_tmp14 = 0;
            		}
HXDLIN(  51)		this->y = _hx_tmp14;
HXLINE(  52)		this->context =  ::Dynamic(::hx::Anon_obj::Create(0));
HXLINE(  54)		if (::hx::IsNotNull( native )) {
HXLINE(  55)			native->setTitle(this->title);
HXLINE(  56)			this->set_width(abiWindowGetClientWidth(native->handle));
HXLINE(  57)			this->set_height(abiWindowGetClientHeight(native->handle));
HXLINE(  58)			if (this->fullscreen) {
HXLINE(  58)				this->set_fullscreen(true);
            			}
            		}
            	}

Dynamic Window_obj::__CreateEmpty() { return new Window_obj; }

void *Window_obj::_hx_vtable = 0;

Dynamic Window_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Window_obj > _hx_result = new Window_obj();
	_hx_result->__construct(inArgs[0]);
	return _hx_result;
}

bool Window_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x7d946485;
}

::String Window_obj::set_title(::String value){
            	HX_STACKFRAME(&_hx_pos_ee84c8bd7ccb9d8c_74_set_title)
HXLINE(  75)		::String _hx_tmp;
HXDLIN(  75)		if (::hx::IsNull( value )) {
HXLINE(  75)			_hx_tmp = HX_("",00,00,00,00);
            		}
            		else {
HXLINE(  75)			_hx_tmp = value;
            		}
HXDLIN(  75)		this->title = _hx_tmp;
HXLINE(  76)		 ::gge::engine::win32::Window _hx_tmp1;
HXDLIN(  76)		if (::hx::IsNull( ::gge::framework::flixel::FlxG_obj::game )) {
HXLINE(  76)			_hx_tmp1 = null();
            		}
            		else {
HXLINE(  76)			_hx_tmp1 = ::gge::framework::flixel::FlxG_obj::game->window;
            		}
HXDLIN(  76)		if (::hx::IsNotNull( _hx_tmp1 )) {
HXLINE(  76)			 ::gge::engine::win32::Window _hx_tmp2;
HXDLIN(  76)			if (::hx::IsNull( ::gge::framework::flixel::FlxG_obj::game )) {
HXLINE(  76)				_hx_tmp2 = null();
            			}
            			else {
HXLINE(  76)				_hx_tmp2 = ::gge::framework::flixel::FlxG_obj::game->window;
            			}
HXDLIN(  76)			_hx_tmp2->setTitle(this->title);
            		}
HXLINE(  77)		return this->title;
            	}


HX_DEFINE_DYNAMIC_FUNC1(Window_obj,set_title,return )

bool Window_obj::set_fullscreen(bool value){
            	HX_STACKFRAME(&_hx_pos_ee84c8bd7ccb9d8c_80_set_fullscreen)
HXLINE(  81)		this->fullscreen = value;
HXLINE(  82)		 ::gge::engine::win32::Window _hx_tmp;
HXDLIN(  82)		if (::hx::IsNull( ::gge::framework::flixel::FlxG_obj::game )) {
HXLINE(  82)			_hx_tmp = null();
            		}
            		else {
HXLINE(  82)			_hx_tmp = ::gge::framework::flixel::FlxG_obj::game->window;
            		}
HXDLIN(  82)		if (::hx::IsNotNull( _hx_tmp )) {
HXLINE(  83)			 ::gge::engine::win32::Window _hx_tmp1;
HXDLIN(  83)			if (::hx::IsNull( ::gge::framework::flixel::FlxG_obj::game )) {
HXLINE(  83)				_hx_tmp1 = null();
            			}
            			else {
HXLINE(  83)				_hx_tmp1 = ::gge::framework::flixel::FlxG_obj::game->window;
            			}
HXDLIN(  83)			int _hx_tmp2;
HXDLIN(  83)			if (value) {
HXLINE(  83)				_hx_tmp2 = 3;
            			}
            			else {
HXLINE(  83)				_hx_tmp2 = 0;
            			}
HXDLIN(  83)			_hx_tmp1->setWindowMode(_hx_tmp2);
            		}
HXLINE(  85)		return this->fullscreen;
            	}


HX_DEFINE_DYNAMIC_FUNC1(Window_obj,set_fullscreen,return )

bool Window_obj::set_borderless(bool value){
            	HX_STACKFRAME(&_hx_pos_ee84c8bd7ccb9d8c_88_set_borderless)
HXLINE(  89)		this->borderless = value;
HXLINE(  90)		 ::gge::engine::win32::Window _hx_tmp;
HXDLIN(  90)		if (::hx::IsNull( ::gge::framework::flixel::FlxG_obj::game )) {
HXLINE(  90)			_hx_tmp = null();
            		}
            		else {
HXLINE(  90)			_hx_tmp = ::gge::framework::flixel::FlxG_obj::game->window;
            		}
HXDLIN(  90)		if (::hx::IsNotNull( _hx_tmp )) {
HXLINE(  91)			 ::gge::engine::win32::Window _hx_tmp1;
HXDLIN(  91)			if (::hx::IsNull( ::gge::framework::flixel::FlxG_obj::game )) {
HXLINE(  91)				_hx_tmp1 = null();
            			}
            			else {
HXLINE(  91)				_hx_tmp1 = ::gge::framework::flixel::FlxG_obj::game->window;
            			}
HXDLIN(  91)			int _hx_tmp2;
HXDLIN(  91)			if (value) {
HXLINE(  91)				_hx_tmp2 = 1;
            			}
            			else {
HXLINE(  91)				_hx_tmp2 = 0;
            			}
HXDLIN(  91)			_hx_tmp1->setWindowMode(_hx_tmp2);
            		}
HXLINE(  93)		return this->borderless;
            	}


HX_DEFINE_DYNAMIC_FUNC1(Window_obj,set_borderless,return )

int Window_obj::set_width(int value){
            	HX_STACKFRAME(&_hx_pos_ee84c8bd7ccb9d8c_96_set_width)
HXLINE(  97)		this->width = value;
HXLINE(  98)		bool _hx_tmp;
HXDLIN(  98)		 ::gge::engine::win32::Window _hx_tmp1;
HXDLIN(  98)		if (::hx::IsNull( ::gge::framework::flixel::FlxG_obj::game )) {
HXLINE(  98)			_hx_tmp1 = null();
            		}
            		else {
HXLINE(  98)			_hx_tmp1 = ::gge::framework::flixel::FlxG_obj::game->window;
            		}
HXDLIN(  98)		if (::hx::IsNotNull( _hx_tmp1 )) {
HXLINE(  98)			_hx_tmp = (this->height > 0);
            		}
            		else {
HXLINE(  98)			_hx_tmp = false;
            		}
HXDLIN(  98)		if (_hx_tmp) {
HXLINE(  98)			 ::gge::engine::win32::Window _hx_tmp2;
HXDLIN(  98)			if (::hx::IsNull( ::gge::framework::flixel::FlxG_obj::game )) {
HXLINE(  98)				_hx_tmp2 = null();
            			}
            			else {
HXLINE(  98)				_hx_tmp2 = ::gge::framework::flixel::FlxG_obj::game->window;
            			}
HXDLIN(  98)			_hx_tmp2->setResolution(value,this->height);
            		}
HXLINE(  99)		this->onResize->dispatch(::cpp::VirtualArray_obj::__new(1)->init(0,::hx::ObjectPtr<OBJ_>(this)));
HXLINE( 100)		return value;
            	}


HX_DEFINE_DYNAMIC_FUNC1(Window_obj,set_width,return )

int Window_obj::set_height(int value){
            	HX_STACKFRAME(&_hx_pos_ee84c8bd7ccb9d8c_103_set_height)
HXLINE( 104)		this->height = value;
HXLINE( 105)		bool _hx_tmp;
HXDLIN( 105)		 ::gge::engine::win32::Window _hx_tmp1;
HXDLIN( 105)		if (::hx::IsNull( ::gge::framework::flixel::FlxG_obj::game )) {
HXLINE( 105)			_hx_tmp1 = null();
            		}
            		else {
HXLINE( 105)			_hx_tmp1 = ::gge::framework::flixel::FlxG_obj::game->window;
            		}
HXDLIN( 105)		if (::hx::IsNotNull( _hx_tmp1 )) {
HXLINE( 105)			_hx_tmp = (this->width > 0);
            		}
            		else {
HXLINE( 105)			_hx_tmp = false;
            		}
HXDLIN( 105)		if (_hx_tmp) {
HXLINE( 105)			 ::gge::engine::win32::Window _hx_tmp2;
HXDLIN( 105)			if (::hx::IsNull( ::gge::framework::flixel::FlxG_obj::game )) {
HXLINE( 105)				_hx_tmp2 = null();
            			}
            			else {
HXLINE( 105)				_hx_tmp2 = ::gge::framework::flixel::FlxG_obj::game->window;
            			}
HXDLIN( 105)			_hx_tmp2->setResolution(this->width,value);
            		}
HXLINE( 106)		this->onResize->dispatch(::cpp::VirtualArray_obj::__new(1)->init(0,::hx::ObjectPtr<OBJ_>(this)));
HXLINE( 107)		return value;
            	}


HX_DEFINE_DYNAMIC_FUNC1(Window_obj,set_height,return )


::hx::ObjectPtr< Window_obj > Window_obj::__new( ::Dynamic config) {
	::hx::ObjectPtr< Window_obj > __this = new Window_obj();
	__this->__construct(config);
	return __this;
}

::hx::ObjectPtr< Window_obj > Window_obj::__alloc(::hx::Ctx *_hx_ctx, ::Dynamic config) {
	Window_obj *__this = (Window_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Window_obj), true, "lime.ui.Window"));
	*(void **)__this = Window_obj::_hx_vtable;
	__this->__construct(config);
	return __this;
}

Window_obj::Window_obj()
{
}

void Window_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(Window);
	HX_MARK_MEMBER_NAME(width,"width");
	HX_MARK_MEMBER_NAME(height,"height");
	HX_MARK_MEMBER_NAME(title,"title");
	HX_MARK_MEMBER_NAME(fullscreen,"fullscreen");
	HX_MARK_MEMBER_NAME(resizable,"resizable");
	HX_MARK_MEMBER_NAME(borderless,"borderless");
	HX_MARK_MEMBER_NAME(x,"x");
	HX_MARK_MEMBER_NAME(y,"y");
	HX_MARK_MEMBER_NAME(context,"context");
	HX_MARK_MEMBER_NAME(onClose,"onClose");
	HX_MARK_MEMBER_NAME(onResize,"onResize");
	HX_MARK_END_CLASS();
}

void Window_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(width,"width");
	HX_VISIT_MEMBER_NAME(height,"height");
	HX_VISIT_MEMBER_NAME(title,"title");
	HX_VISIT_MEMBER_NAME(fullscreen,"fullscreen");
	HX_VISIT_MEMBER_NAME(resizable,"resizable");
	HX_VISIT_MEMBER_NAME(borderless,"borderless");
	HX_VISIT_MEMBER_NAME(x,"x");
	HX_VISIT_MEMBER_NAME(y,"y");
	HX_VISIT_MEMBER_NAME(context,"context");
	HX_VISIT_MEMBER_NAME(onClose,"onClose");
	HX_VISIT_MEMBER_NAME(onResize,"onResize");
}

::hx::Val Window_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 1:
		if (HX_FIELD_EQ(inName,"x") ) { return ::hx::Val( x ); }
		if (HX_FIELD_EQ(inName,"y") ) { return ::hx::Val( y ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"width") ) { return ::hx::Val( width ); }
		if (HX_FIELD_EQ(inName,"title") ) { return ::hx::Val( title ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"height") ) { return ::hx::Val( height ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"context") ) { return ::hx::Val( context ); }
		if (HX_FIELD_EQ(inName,"onClose") ) { return ::hx::Val( onClose ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"onResize") ) { return ::hx::Val( onResize ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"resizable") ) { return ::hx::Val( resizable ); }
		if (HX_FIELD_EQ(inName,"set_title") ) { return ::hx::Val( set_title_dyn() ); }
		if (HX_FIELD_EQ(inName,"set_width") ) { return ::hx::Val( set_width_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"fullscreen") ) { return ::hx::Val( fullscreen ); }
		if (HX_FIELD_EQ(inName,"borderless") ) { return ::hx::Val( borderless ); }
		if (HX_FIELD_EQ(inName,"set_height") ) { return ::hx::Val( set_height_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"set_fullscreen") ) { return ::hx::Val( set_fullscreen_dyn() ); }
		if (HX_FIELD_EQ(inName,"set_borderless") ) { return ::hx::Val( set_borderless_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val Window_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 1:
		if (HX_FIELD_EQ(inName,"x") ) { x=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"y") ) { y=inValue.Cast< int >(); return inValue; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"width") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( set_width(inValue.Cast< int >()) );width=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"title") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( set_title(inValue.Cast< ::String >()) );title=inValue.Cast< ::String >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"height") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( set_height(inValue.Cast< int >()) );height=inValue.Cast< int >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"context") ) { context=inValue.Cast<  ::Dynamic >(); return inValue; }
		if (HX_FIELD_EQ(inName,"onClose") ) { onClose=inValue.Cast<  ::lime::ui::WindowEvent >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"onResize") ) { onResize=inValue.Cast<  ::lime::ui::WindowEvent >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"resizable") ) { resizable=inValue.Cast< bool >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"fullscreen") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( set_fullscreen(inValue.Cast< bool >()) );fullscreen=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"borderless") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( set_borderless(inValue.Cast< bool >()) );borderless=inValue.Cast< bool >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void Window_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("width",06,b6,62,ca));
	outFields->push(HX_("height",e7,07,4c,02));
	outFields->push(HX_("title",98,15,3b,10));
	outFields->push(HX_("fullscreen",3b,3a,b4,f9));
	outFields->push(HX_("resizable",6b,37,50,a9));
	outFields->push(HX_("borderless",45,46,71,17));
	outFields->push(HX_("x",78,00,00,00));
	outFields->push(HX_("y",79,00,00,00));
	outFields->push(HX_("context",ef,95,77,19));
	outFields->push(HX_("onClose",19,b6,a0,de));
	outFields->push(HX_("onResize",73,50,28,e8));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo Window_obj_sMemberStorageInfo[] = {
	{::hx::fsInt,(int)offsetof(Window_obj,width),HX_("width",06,b6,62,ca)},
	{::hx::fsInt,(int)offsetof(Window_obj,height),HX_("height",e7,07,4c,02)},
	{::hx::fsString,(int)offsetof(Window_obj,title),HX_("title",98,15,3b,10)},
	{::hx::fsBool,(int)offsetof(Window_obj,fullscreen),HX_("fullscreen",3b,3a,b4,f9)},
	{::hx::fsBool,(int)offsetof(Window_obj,resizable),HX_("resizable",6b,37,50,a9)},
	{::hx::fsBool,(int)offsetof(Window_obj,borderless),HX_("borderless",45,46,71,17)},
	{::hx::fsInt,(int)offsetof(Window_obj,x),HX_("x",78,00,00,00)},
	{::hx::fsInt,(int)offsetof(Window_obj,y),HX_("y",79,00,00,00)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(Window_obj,context),HX_("context",ef,95,77,19)},
	{::hx::fsObject /*  ::lime::ui::WindowEvent */ ,(int)offsetof(Window_obj,onClose),HX_("onClose",19,b6,a0,de)},
	{::hx::fsObject /*  ::lime::ui::WindowEvent */ ,(int)offsetof(Window_obj,onResize),HX_("onResize",73,50,28,e8)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *Window_obj_sStaticStorageInfo = 0;
#endif

static ::String Window_obj_sMemberFields[] = {
	HX_("width",06,b6,62,ca),
	HX_("height",e7,07,4c,02),
	HX_("title",98,15,3b,10),
	HX_("fullscreen",3b,3a,b4,f9),
	HX_("resizable",6b,37,50,a9),
	HX_("borderless",45,46,71,17),
	HX_("x",78,00,00,00),
	HX_("y",79,00,00,00),
	HX_("context",ef,95,77,19),
	HX_("onClose",19,b6,a0,de),
	HX_("onResize",73,50,28,e8),
	HX_("set_title",fb,5d,35,37),
	HX_("set_fullscreen",f8,aa,c9,8f),
	HX_("set_borderless",02,b7,86,ad),
	HX_("set_width",69,fe,5c,f1),
	HX_("set_height",24,16,51,f6),
	::String(null()) };

::hx::Class Window_obj::__mClass;

void Window_obj::__register()
{
	Window_obj _hx_dummy;
	Window_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("lime.ui.Window",51,58,b8,fe);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(Window_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< Window_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Window_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Window_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace lime
} // end namespace ui
