// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_engine_win32_Input
#include <gge/engine/win32/Input.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxG
#include <gge/framework/flixel/FlxG.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_input_FlxInputManager
#include <gge/framework/flixel/input/FlxInputManager.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_input_FlxKeyState
#include <gge/framework/flixel/input/FlxKeyState.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_input_FlxKeys
#include <gge/framework/flixel/input/FlxKeys.h>
#endif
#ifndef INCLUDED_haxe_IMap
#include <haxe/IMap.h>
#endif
#ifndef INCLUDED_haxe_ds_IntMap
#include <haxe/ds/IntMap.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_871df8512ecd3490_22_new,"gge.framework.flixel.input.FlxKeys","new",0x5c3a86db,"gge.framework.flixel.input.FlxKeys.new","gge/framework/flixel/input/FlxKeys.hx",22,0x5b804735)
HX_LOCAL_STACK_FRAME(_hx_pos_871df8512ecd3490_95_updateSnapshot,"gge.framework.flixel.input.FlxKeys","updateSnapshot",0x07a0c0d2,"gge.framework.flixel.input.FlxKeys.updateSnapshot","gge/framework/flixel/input/FlxKeys.hx",95,0x5b804735)
HX_LOCAL_STACK_FRAME(_hx_pos_871df8512ecd3490_108_loadNativeSnapshot,"gge.framework.flixel.input.FlxKeys","loadNativeSnapshot",0x5952bda6,"gge.framework.flixel.input.FlxKeys.loadNativeSnapshot","gge/framework/flixel/input/FlxKeys.hx",108,0x5b804735)
HX_LOCAL_STACK_FRAME(_hx_pos_871df8512ecd3490_122_applyNativeFrame,"gge.framework.flixel.input.FlxKeys","applyNativeFrame",0x1471e0ed,"gge.framework.flixel.input.FlxKeys.applyNativeFrame","gge/framework/flixel/input/FlxKeys.hx",122,0x5b804735)
HX_LOCAL_STACK_FRAME(_hx_pos_871df8512ecd3490_145_copyState,"gge.framework.flixel.input.FlxKeys","copyState",0x93a9ded7,"gge.framework.flixel.input.FlxKeys.copyState","gge/framework/flixel/input/FlxKeys.hx",145,0x5b804735)
HX_LOCAL_STACK_FRAME(_hx_pos_871df8512ecd3490_231_beginUpdate,"gge.framework.flixel.input.FlxKeys","beginUpdate",0xcdb5928d,"gge.framework.flixel.input.FlxKeys.beginUpdate","gge/framework/flixel/input/FlxKeys.hx",231,0x5b804735)
HX_LOCAL_STACK_FRAME(_hx_pos_871df8512ecd3490_264_beginRenderUpdate,"gge.framework.flixel.input.FlxKeys","beginRenderUpdate",0xd3add183,"gge.framework.flixel.input.FlxKeys.beginRenderUpdate","gge/framework/flixel/input/FlxKeys.hx",264,0x5b804735)
HX_LOCAL_STACK_FRAME(_hx_pos_871df8512ecd3490_278_endRenderUpdate,"gge.framework.flixel.input.FlxKeys","endRenderUpdate",0x64fab975,"gge.framework.flixel.input.FlxKeys.endRenderUpdate","gge/framework/flixel/input/FlxKeys.hx",278,0x5b804735)
HX_LOCAL_STACK_FRAME(_hx_pos_871df8512ecd3490_291_clearRenderEdges,"gge.framework.flixel.input.FlxKeys","clearRenderEdges",0xee025a78,"gge.framework.flixel.input.FlxKeys.clearRenderEdges","gge/framework/flixel/input/FlxKeys.hx",291,0x5b804735)
namespace gge{
namespace framework{
namespace flixel{
namespace input{

void FlxKeys_obj::__construct(){
            	HX_GC_STACKFRAME(&_hx_pos_871df8512ecd3490_22_new)
HXLINE(  46)		this->renderInputSwapped = false;
HXLINE(  45)		this->renderEdgesActive = false;
HXLINE(  36)		this->revision = 0;
HXLINE(  33)		this->injectedFrame = -1;
HXLINE(  31)		this->updateFrame = -1;
HXLINE(  29)		this->snapshotFrame = -1;
HXLINE(  68)		this->snapshot = ::Array_obj< unsigned char >::__new(768);
HXLINE(  69)		this->snapshot->zero(null(),null());
HXLINE(  70)		this->renderPressed = ::Array_obj< unsigned char >::__new(256);
HXLINE(  71)		this->renderReleased = ::Array_obj< unsigned char >::__new(256);
HXLINE(  72)		this->renderSavedPressed = ::Array_obj< unsigned char >::__new(256);
HXLINE(  73)		this->renderSavedReleased = ::Array_obj< unsigned char >::__new(256);
HXLINE(  74)		this->renderPressed->zero(null(),null());
HXLINE(  75)		this->renderReleased->zero(null(),null());
HXLINE(  76)		this->renderSavedPressed->zero(null(),null());
HXLINE(  77)		this->renderSavedReleased->zero(null(),null());
HXLINE(  78)		this->pressed =  ::gge::framework::flixel::input::FlxKeyState_obj::__alloc( HX_CTX ,this->snapshot,0,::hx::ObjectPtr<OBJ_>(this));
HXLINE(  79)		this->justPressed =  ::gge::framework::flixel::input::FlxKeyState_obj::__alloc( HX_CTX ,this->snapshot,256,::hx::ObjectPtr<OBJ_>(this));
HXLINE(  80)		this->justReleased =  ::gge::framework::flixel::input::FlxKeyState_obj::__alloc( HX_CTX ,this->snapshot,512,::hx::ObjectPtr<OBJ_>(this));
HXLINE(  82)		this->_keyListMap =  ::haxe::ds::IntMap_obj::__alloc( HX_CTX );
HXLINE(  83)		{
HXLINE(  83)			int _g = 0;
HXDLIN(  83)			while((_g < 256)){
HXLINE(  83)				_g = (_g + 1);
HXDLIN(  83)				int code = (_g - 1);
HXLINE(  84)				this->_keyListMap->set(code,code);
            			}
            		}
            	}

Dynamic FlxKeys_obj::__CreateEmpty() { return new FlxKeys_obj; }

void *FlxKeys_obj::_hx_vtable = 0;

Dynamic FlxKeys_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxKeys_obj > _hx_result = new FlxKeys_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxKeys_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x033b0491;
}

void FlxKeys_obj::updateSnapshot(){
            	HX_STACKFRAME(&_hx_pos_871df8512ecd3490_95_updateSnapshot)
HXLINE(  96)		int frame = ( (int)(::gge::engine::win32::Input_obj::getFrameCounter()) );
HXLINE(  97)		if ((frame == this->snapshotFrame)) {
HXLINE(  97)			return;
            		}
HXLINE( 101)		bool _hx_tmp;
HXDLIN( 101)		bool _hx_tmp1;
HXDLIN( 101)		if (::hx::IsInstanceEq( ::hx::ObjectPtr<OBJ_>(this),::gge::framework::flixel::FlxG_obj::keys )) {
HXLINE( 101)			_hx_tmp1 = ::hx::IsNotNull( ::gge::framework::flixel::FlxG_obj::inputs );
            		}
            		else {
HXLINE( 101)			_hx_tmp1 = false;
            		}
HXDLIN( 101)		if (_hx_tmp1) {
HXLINE( 101)			_hx_tmp = ::gge::framework::flixel::FlxG_obj::inputs->pumpNativeFrame(frame);
            		}
            		else {
HXLINE( 101)			_hx_tmp = false;
            		}
HXDLIN( 101)		if (_hx_tmp) {
HXLINE( 102)			if ((frame == this->snapshotFrame)) {
HXLINE( 102)				return;
            			}
            		}
HXLINE( 105)		this->loadNativeSnapshot(frame);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxKeys_obj,updateSnapshot,(void))

void FlxKeys_obj::loadNativeSnapshot(int frame){
            	HX_STACKFRAME(&_hx_pos_871df8512ecd3490_108_loadNativeSnapshot)
HXLINE( 109)		this->snapshotFrame = frame;
HXLINE( 110)		this->injectedFrame = -1;
HXLINE( 112)		::cpp::Pointer< unsigned char > tmp = ( (::cpp::Pointer< unsigned char >)(::cpp::Pointer_obj::arrayElem(this->snapshot,0)) );
HXLINE( 113)		::cpp::Pointer< unsigned char > tmp1 = ( (::cpp::Pointer< unsigned char >)(::cpp::Pointer_obj::arrayElem(this->snapshot,256)) );
HXLINE( 114)		::cpp::Pointer< unsigned char > tmp2 = ( (::cpp::Pointer< unsigned char >)(::cpp::Pointer_obj::arrayElem(this->snapshot,512)) );
HXLINE( 111)		::gge::engine::win32::Input_obj::copyKeyStates(tmp,tmp1,tmp2);
HXLINE( 116)		this->revision++;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxKeys_obj,loadNativeSnapshot,(void))

void FlxKeys_obj::applyNativeFrame(int frame,::Array< unsigned char > down,::Array< unsigned char > pressed,::Array< unsigned char > released){
            	HX_STACKFRAME(&_hx_pos_871df8512ecd3490_122_applyNativeFrame)
HXLINE( 123)		this->snapshotFrame = frame;
HXLINE( 124)		this->injectedFrame = -1;
HXLINE( 125)		bool _hx_tmp;
HXDLIN( 125)		bool _hx_tmp1;
HXDLIN( 125)		if (::hx::IsNotNull( down )) {
HXLINE( 125)			_hx_tmp1 = ::hx::IsNull( pressed );
            		}
            		else {
HXLINE( 125)			_hx_tmp1 = true;
            		}
HXDLIN( 125)		if (!(_hx_tmp1)) {
HXLINE( 125)			_hx_tmp = ::hx::IsNull( released );
            		}
            		else {
HXLINE( 125)			_hx_tmp = true;
            		}
HXDLIN( 125)		if (_hx_tmp) {
HXLINE( 125)			return;
            		}
HXLINE( 126)		{
HXLINE( 126)			int _g = 0;
HXDLIN( 126)			while((_g < 256)){
HXLINE( 126)				_g = (_g + 1);
HXDLIN( 126)				int code = (_g - 1);
HXLINE( 127)				{
HXLINE( 127)					::Array< unsigned char > ioDestArray = this->snapshot;
HXDLIN( 127)					unsigned char inValue = ( (unsigned char)(_hx_array_unsafe_get(down,code)) );
HXDLIN( 127)					ioDestArray->__unsafe_set(code,inValue);
            				}
HXLINE( 128)				{
HXLINE( 128)					::Array< unsigned char > ioDestArray1 = this->snapshot;
HXDLIN( 128)					unsigned char inValue1 = ( (unsigned char)(_hx_array_unsafe_get(pressed,code)) );
HXDLIN( 128)					ioDestArray1->__unsafe_set((256 + code),inValue1);
            				}
HXLINE( 129)				{
HXLINE( 129)					::Array< unsigned char > ioDestArray2 = this->snapshot;
HXDLIN( 129)					unsigned char inValue2 = ( (unsigned char)(_hx_array_unsafe_get(released,code)) );
HXDLIN( 129)					ioDestArray2->__unsafe_set((512 + code),inValue2);
            				}
            			}
            		}
HXLINE( 131)		this->revision++;
            	}


HX_DEFINE_DYNAMIC_FUNC4(FlxKeys_obj,applyNativeFrame,(void))

void FlxKeys_obj::copyState(::Array< bool > down,::Array< bool > justPressedStates,::Array< bool > justReleasedStates){
            	HX_STACKFRAME(&_hx_pos_871df8512ecd3490_145_copyState)
HXLINE( 146)		this->updateSnapshot();
HXLINE( 147)		{
HXLINE( 147)			int _g = 0;
HXDLIN( 147)			while((_g < 256)){
HXLINE( 147)				_g = (_g + 1);
HXDLIN( 147)				int code = (_g - 1);
HXLINE( 148)				bool _hx_tmp;
HXDLIN( 148)				if (::hx::IsNotNull( down )) {
HXLINE( 148)					_hx_tmp = (code < down->length);
            				}
            				else {
HXLINE( 148)					_hx_tmp = false;
            				}
HXDLIN( 148)				if (_hx_tmp) {
HXLINE( 148)					down[code] = ::hx::IsNotEq( _hx_array_unsafe_get(this->snapshot,code),0 );
            				}
HXLINE( 149)				bool _hx_tmp1;
HXDLIN( 149)				if (::hx::IsNotNull( justPressedStates )) {
HXLINE( 149)					_hx_tmp1 = (code < justPressedStates->length);
            				}
            				else {
HXLINE( 149)					_hx_tmp1 = false;
            				}
HXDLIN( 149)				if (_hx_tmp1) {
HXLINE( 150)					justPressedStates[code] = ::hx::IsNotEq( _hx_array_unsafe_get(this->snapshot,(256 + code)),0 );
            				}
HXLINE( 151)				bool _hx_tmp2;
HXDLIN( 151)				if (::hx::IsNotNull( justReleasedStates )) {
HXLINE( 151)					_hx_tmp2 = (code < justReleasedStates->length);
            				}
            				else {
HXLINE( 151)					_hx_tmp2 = false;
            				}
HXDLIN( 151)				if (_hx_tmp2) {
HXLINE( 152)					justReleasedStates[code] = ::hx::IsNotEq( _hx_array_unsafe_get(this->snapshot,(512 + code)),0 );
            				}
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC3(FlxKeys_obj,copyState,(void))

void FlxKeys_obj::beginUpdate(){
            	HX_STACKFRAME(&_hx_pos_871df8512ecd3490_231_beginUpdate)
HXLINE( 232)		int frame = ( (int)(::gge::engine::win32::Input_obj::getFrameCounter()) );
HXLINE( 233)		this->updateSnapshot();
HXLINE( 235)		bool isNewFrame = (frame != this->updateFrame);
HXLINE( 236)		if (!(isNewFrame)) {
HXLINE( 237)			bool changed = false;
HXLINE( 238)			{
HXLINE( 238)				int _g = 0;
HXDLIN( 238)				while((_g < 256)){
HXLINE( 238)					_g = (_g + 1);
HXDLIN( 238)					int code = (_g - 1);
HXLINE( 239)					bool _hx_tmp;
HXDLIN( 239)					if (::hx::IsEq( _hx_array_unsafe_get(this->snapshot,(256 + code)),0 )) {
HXLINE( 239)						_hx_tmp = ::hx::IsNotEq( _hx_array_unsafe_get(this->snapshot,(512 + code)),0 );
            					}
            					else {
HXLINE( 239)						_hx_tmp = true;
            					}
HXDLIN( 239)					if (_hx_tmp) {
HXLINE( 240)						changed = true;
            					}
HXLINE( 241)					this->snapshot->__unsafe_set((256 + code),0);
HXLINE( 242)					this->snapshot->__unsafe_set((512 + code),0);
            				}
            			}
HXLINE( 244)			if (changed) {
HXLINE( 244)				this->revision++;
            			}
            		}
HXLINE( 246)		this->updateFrame = frame;
HXLINE( 249)		if (isNewFrame) {
HXLINE( 250)			int _g1 = 0;
HXDLIN( 250)			while((_g1 < 256)){
HXLINE( 250)				_g1 = (_g1 + 1);
HXDLIN( 250)				int code1 = (_g1 - 1);
HXLINE( 251)				if (::hx::IsNotEq( _hx_array_unsafe_get(this->snapshot,(256 + code1)),0 )) {
HXLINE( 252)					this->renderPressed->__unsafe_set(code1,1);
HXLINE( 253)					this->renderEdgesActive = true;
            				}
HXLINE( 255)				if (::hx::IsNotEq( _hx_array_unsafe_get(this->snapshot,(512 + code1)),0 )) {
HXLINE( 256)					this->renderReleased->__unsafe_set(code1,1);
HXLINE( 257)					this->renderEdgesActive = true;
            				}
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxKeys_obj,beginUpdate,(void))

void FlxKeys_obj::beginRenderUpdate(){
            	HX_STACKFRAME(&_hx_pos_871df8512ecd3490_264_beginRenderUpdate)
HXLINE( 265)		if (this->renderInputSwapped) {
HXLINE( 265)			return;
            		}
HXLINE( 267)		{
HXLINE( 267)			int _g = 0;
HXDLIN( 267)			while((_g < 256)){
HXLINE( 267)				_g = (_g + 1);
HXDLIN( 267)				int code = (_g - 1);
HXLINE( 268)				{
HXLINE( 268)					::Array< unsigned char > ioDestArray = this->renderSavedPressed;
HXDLIN( 268)					unsigned char inValue = ( (unsigned char)(_hx_array_unsafe_get(this->snapshot,(256 + code))) );
HXDLIN( 268)					ioDestArray->__unsafe_set(code,inValue);
            				}
HXLINE( 269)				{
HXLINE( 269)					::Array< unsigned char > ioDestArray1 = this->renderSavedReleased;
HXDLIN( 269)					unsigned char inValue1 = ( (unsigned char)(_hx_array_unsafe_get(this->snapshot,(512 + code))) );
HXDLIN( 269)					ioDestArray1->__unsafe_set(code,inValue1);
            				}
HXLINE( 270)				{
HXLINE( 270)					::Array< unsigned char > ioDestArray2 = this->snapshot;
HXDLIN( 270)					unsigned char inValue2 = ( (unsigned char)(_hx_array_unsafe_get(this->renderPressed,code)) );
HXDLIN( 270)					ioDestArray2->__unsafe_set((256 + code),inValue2);
            				}
HXLINE( 271)				{
HXLINE( 271)					::Array< unsigned char > ioDestArray3 = this->snapshot;
HXDLIN( 271)					unsigned char inValue3 = ( (unsigned char)(_hx_array_unsafe_get(this->renderReleased,code)) );
HXDLIN( 271)					ioDestArray3->__unsafe_set((512 + code),inValue3);
            				}
            			}
            		}
HXLINE( 273)		this->renderInputSwapped = true;
HXLINE( 274)		this->revision++;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxKeys_obj,beginRenderUpdate,(void))

void FlxKeys_obj::endRenderUpdate(){
            	HX_STACKFRAME(&_hx_pos_871df8512ecd3490_278_endRenderUpdate)
HXLINE( 279)		if (!(this->renderInputSwapped)) {
HXLINE( 279)			return;
            		}
HXLINE( 281)		{
HXLINE( 281)			int _g = 0;
HXDLIN( 281)			while((_g < 256)){
HXLINE( 281)				_g = (_g + 1);
HXDLIN( 281)				int code = (_g - 1);
HXLINE( 282)				{
HXLINE( 282)					::Array< unsigned char > ioDestArray = this->snapshot;
HXDLIN( 282)					unsigned char inValue = ( (unsigned char)(_hx_array_unsafe_get(this->renderSavedPressed,code)) );
HXDLIN( 282)					ioDestArray->__unsafe_set((256 + code),inValue);
            				}
HXLINE( 283)				{
HXLINE( 283)					::Array< unsigned char > ioDestArray1 = this->snapshot;
HXDLIN( 283)					unsigned char inValue1 = ( (unsigned char)(_hx_array_unsafe_get(this->renderSavedReleased,code)) );
HXDLIN( 283)					ioDestArray1->__unsafe_set((512 + code),inValue1);
            				}
            			}
            		}
HXLINE( 285)		this->renderInputSwapped = false;
HXLINE( 286)		this->revision++;
HXLINE( 287)		this->clearRenderEdges();
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxKeys_obj,endRenderUpdate,(void))

void FlxKeys_obj::clearRenderEdges(){
            	HX_STACKFRAME(&_hx_pos_871df8512ecd3490_291_clearRenderEdges)
HXLINE( 292)		if (!(this->renderEdgesActive)) {
HXLINE( 292)			return;
            		}
HXLINE( 294)		this->renderEdgesActive = false;
HXLINE( 295)		{
HXLINE( 295)			int _g = 0;
HXDLIN( 295)			while((_g < 256)){
HXLINE( 295)				_g = (_g + 1);
HXDLIN( 295)				int code = (_g - 1);
HXLINE( 296)				this->renderPressed->__unsafe_set(code,0);
HXLINE( 297)				this->renderReleased->__unsafe_set(code,0);
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxKeys_obj,clearRenderEdges,(void))


::hx::ObjectPtr< FlxKeys_obj > FlxKeys_obj::__new() {
	::hx::ObjectPtr< FlxKeys_obj > __this = new FlxKeys_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< FlxKeys_obj > FlxKeys_obj::__alloc(::hx::Ctx *_hx_ctx) {
	FlxKeys_obj *__this = (FlxKeys_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxKeys_obj), true, "gge.framework.flixel.input.FlxKeys"));
	*(void **)__this = FlxKeys_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

FlxKeys_obj::FlxKeys_obj()
{
}

void FlxKeys_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxKeys);
	HX_MARK_MEMBER_NAME(snapshot,"snapshot");
	HX_MARK_MEMBER_NAME(snapshotFrame,"snapshotFrame");
	HX_MARK_MEMBER_NAME(updateFrame,"updateFrame");
	HX_MARK_MEMBER_NAME(injectedFrame,"injectedFrame");
	HX_MARK_MEMBER_NAME(revision,"revision");
	HX_MARK_MEMBER_NAME(renderPressed,"renderPressed");
	HX_MARK_MEMBER_NAME(renderReleased,"renderReleased");
	HX_MARK_MEMBER_NAME(renderSavedPressed,"renderSavedPressed");
	HX_MARK_MEMBER_NAME(renderSavedReleased,"renderSavedReleased");
	HX_MARK_MEMBER_NAME(renderEdgesActive,"renderEdgesActive");
	HX_MARK_MEMBER_NAME(renderInputSwapped,"renderInputSwapped");
	HX_MARK_MEMBER_NAME(pressed,"pressed");
	HX_MARK_MEMBER_NAME(justPressed,"justPressed");
	HX_MARK_MEMBER_NAME(justReleased,"justReleased");
	HX_MARK_MEMBER_NAME(_keyListMap,"_keyListMap");
	HX_MARK_END_CLASS();
}

void FlxKeys_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(snapshot,"snapshot");
	HX_VISIT_MEMBER_NAME(snapshotFrame,"snapshotFrame");
	HX_VISIT_MEMBER_NAME(updateFrame,"updateFrame");
	HX_VISIT_MEMBER_NAME(injectedFrame,"injectedFrame");
	HX_VISIT_MEMBER_NAME(revision,"revision");
	HX_VISIT_MEMBER_NAME(renderPressed,"renderPressed");
	HX_VISIT_MEMBER_NAME(renderReleased,"renderReleased");
	HX_VISIT_MEMBER_NAME(renderSavedPressed,"renderSavedPressed");
	HX_VISIT_MEMBER_NAME(renderSavedReleased,"renderSavedReleased");
	HX_VISIT_MEMBER_NAME(renderEdgesActive,"renderEdgesActive");
	HX_VISIT_MEMBER_NAME(renderInputSwapped,"renderInputSwapped");
	HX_VISIT_MEMBER_NAME(pressed,"pressed");
	HX_VISIT_MEMBER_NAME(justPressed,"justPressed");
	HX_VISIT_MEMBER_NAME(justReleased,"justReleased");
	HX_VISIT_MEMBER_NAME(_keyListMap,"_keyListMap");
}

::hx::Val FlxKeys_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 7:
		if (HX_FIELD_EQ(inName,"pressed") ) { return ::hx::Val( pressed ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"snapshot") ) { return ::hx::Val( snapshot ); }
		if (HX_FIELD_EQ(inName,"revision") ) { return ::hx::Val( revision ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"copyState") ) { return ::hx::Val( copyState_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"updateFrame") ) { return ::hx::Val( updateFrame ); }
		if (HX_FIELD_EQ(inName,"justPressed") ) { return ::hx::Val( justPressed ); }
		if (HX_FIELD_EQ(inName,"_keyListMap") ) { return ::hx::Val( _keyListMap ); }
		if (HX_FIELD_EQ(inName,"beginUpdate") ) { return ::hx::Val( beginUpdate_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"justReleased") ) { return ::hx::Val( justReleased ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"snapshotFrame") ) { return ::hx::Val( snapshotFrame ); }
		if (HX_FIELD_EQ(inName,"injectedFrame") ) { return ::hx::Val( injectedFrame ); }
		if (HX_FIELD_EQ(inName,"renderPressed") ) { return ::hx::Val( renderPressed ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"renderReleased") ) { return ::hx::Val( renderReleased ); }
		if (HX_FIELD_EQ(inName,"updateSnapshot") ) { return ::hx::Val( updateSnapshot_dyn() ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"endRenderUpdate") ) { return ::hx::Val( endRenderUpdate_dyn() ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"applyNativeFrame") ) { return ::hx::Val( applyNativeFrame_dyn() ); }
		if (HX_FIELD_EQ(inName,"clearRenderEdges") ) { return ::hx::Val( clearRenderEdges_dyn() ); }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"renderEdgesActive") ) { return ::hx::Val( renderEdgesActive ); }
		if (HX_FIELD_EQ(inName,"beginRenderUpdate") ) { return ::hx::Val( beginRenderUpdate_dyn() ); }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"renderSavedPressed") ) { return ::hx::Val( renderSavedPressed ); }
		if (HX_FIELD_EQ(inName,"renderInputSwapped") ) { return ::hx::Val( renderInputSwapped ); }
		if (HX_FIELD_EQ(inName,"loadNativeSnapshot") ) { return ::hx::Val( loadNativeSnapshot_dyn() ); }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"renderSavedReleased") ) { return ::hx::Val( renderSavedReleased ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxKeys_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 7:
		if (HX_FIELD_EQ(inName,"pressed") ) { pressed=inValue.Cast<  ::gge::framework::flixel::input::FlxKeyState >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"snapshot") ) { snapshot=inValue.Cast< ::Array< unsigned char > >(); return inValue; }
		if (HX_FIELD_EQ(inName,"revision") ) { revision=inValue.Cast< int >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"updateFrame") ) { updateFrame=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"justPressed") ) { justPressed=inValue.Cast<  ::gge::framework::flixel::input::FlxKeyState >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_keyListMap") ) { _keyListMap=inValue.Cast<  ::haxe::ds::IntMap >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"justReleased") ) { justReleased=inValue.Cast<  ::gge::framework::flixel::input::FlxKeyState >(); return inValue; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"snapshotFrame") ) { snapshotFrame=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"injectedFrame") ) { injectedFrame=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"renderPressed") ) { renderPressed=inValue.Cast< ::Array< unsigned char > >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"renderReleased") ) { renderReleased=inValue.Cast< ::Array< unsigned char > >(); return inValue; }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"renderEdgesActive") ) { renderEdgesActive=inValue.Cast< bool >(); return inValue; }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"renderSavedPressed") ) { renderSavedPressed=inValue.Cast< ::Array< unsigned char > >(); return inValue; }
		if (HX_FIELD_EQ(inName,"renderInputSwapped") ) { renderInputSwapped=inValue.Cast< bool >(); return inValue; }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"renderSavedReleased") ) { renderSavedReleased=inValue.Cast< ::Array< unsigned char > >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxKeys_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("snapshot",44,18,b4,21));
	outFields->push(HX_("snapshotFrame",49,59,6a,8c));
	outFields->push(HX_("updateFrame",64,e1,1b,ec));
	outFields->push(HX_("injectedFrame",dd,70,3e,91));
	outFields->push(HX_("revision",db,bf,f1,cf));
	outFields->push(HX_("renderPressed",ec,45,d4,35));
	outFields->push(HX_("renderReleased",33,f6,be,ea));
	outFields->push(HX_("renderSavedPressed",51,7f,9d,e1));
	outFields->push(HX_("renderSavedReleased",2e,f5,07,8f));
	outFields->push(HX_("renderEdgesActive",46,58,a8,04));
	outFields->push(HX_("renderInputSwapped",a8,81,de,48));
	outFields->push(HX_("pressed",a2,d2,e6,39));
	outFields->push(HX_("justPressed",d6,0d,a7,f2));
	outFields->push(HX_("justReleased",09,1b,5b,66));
	outFields->push(HX_("_keyListMap",1e,a2,94,4b));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxKeys_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /* ::Array< unsigned char > */ ,(int)offsetof(FlxKeys_obj,snapshot),HX_("snapshot",44,18,b4,21)},
	{::hx::fsInt,(int)offsetof(FlxKeys_obj,snapshotFrame),HX_("snapshotFrame",49,59,6a,8c)},
	{::hx::fsInt,(int)offsetof(FlxKeys_obj,updateFrame),HX_("updateFrame",64,e1,1b,ec)},
	{::hx::fsInt,(int)offsetof(FlxKeys_obj,injectedFrame),HX_("injectedFrame",dd,70,3e,91)},
	{::hx::fsInt,(int)offsetof(FlxKeys_obj,revision),HX_("revision",db,bf,f1,cf)},
	{::hx::fsObject /* ::Array< unsigned char > */ ,(int)offsetof(FlxKeys_obj,renderPressed),HX_("renderPressed",ec,45,d4,35)},
	{::hx::fsObject /* ::Array< unsigned char > */ ,(int)offsetof(FlxKeys_obj,renderReleased),HX_("renderReleased",33,f6,be,ea)},
	{::hx::fsObject /* ::Array< unsigned char > */ ,(int)offsetof(FlxKeys_obj,renderSavedPressed),HX_("renderSavedPressed",51,7f,9d,e1)},
	{::hx::fsObject /* ::Array< unsigned char > */ ,(int)offsetof(FlxKeys_obj,renderSavedReleased),HX_("renderSavedReleased",2e,f5,07,8f)},
	{::hx::fsBool,(int)offsetof(FlxKeys_obj,renderEdgesActive),HX_("renderEdgesActive",46,58,a8,04)},
	{::hx::fsBool,(int)offsetof(FlxKeys_obj,renderInputSwapped),HX_("renderInputSwapped",a8,81,de,48)},
	{::hx::fsObject /*  ::gge::framework::flixel::input::FlxKeyState */ ,(int)offsetof(FlxKeys_obj,pressed),HX_("pressed",a2,d2,e6,39)},
	{::hx::fsObject /*  ::gge::framework::flixel::input::FlxKeyState */ ,(int)offsetof(FlxKeys_obj,justPressed),HX_("justPressed",d6,0d,a7,f2)},
	{::hx::fsObject /*  ::gge::framework::flixel::input::FlxKeyState */ ,(int)offsetof(FlxKeys_obj,justReleased),HX_("justReleased",09,1b,5b,66)},
	{::hx::fsObject /*  ::haxe::ds::IntMap */ ,(int)offsetof(FlxKeys_obj,_keyListMap),HX_("_keyListMap",1e,a2,94,4b)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxKeys_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxKeys_obj_sMemberFields[] = {
	HX_("snapshot",44,18,b4,21),
	HX_("snapshotFrame",49,59,6a,8c),
	HX_("updateFrame",64,e1,1b,ec),
	HX_("injectedFrame",dd,70,3e,91),
	HX_("revision",db,bf,f1,cf),
	HX_("renderPressed",ec,45,d4,35),
	HX_("renderReleased",33,f6,be,ea),
	HX_("renderSavedPressed",51,7f,9d,e1),
	HX_("renderSavedReleased",2e,f5,07,8f),
	HX_("renderEdgesActive",46,58,a8,04),
	HX_("renderInputSwapped",a8,81,de,48),
	HX_("pressed",a2,d2,e6,39),
	HX_("justPressed",d6,0d,a7,f2),
	HX_("justReleased",09,1b,5b,66),
	HX_("_keyListMap",1e,a2,94,4b),
	HX_("updateSnapshot",6d,0b,de,56),
	HX_("loadNativeSnapshot",c1,f1,18,71),
	HX_("applyNativeFrame",48,48,8b,a5),
	HX_("copyState",1c,9a,06,0a),
	HX_("beginUpdate",12,69,2b,21),
	HX_("beginRenderUpdate",c8,d9,ce,38),
	HX_("endRenderUpdate",7a,b6,5e,6b),
	HX_("clearRenderEdges",d3,c1,1b,7f),
	::String(null()) };

::hx::Class FlxKeys_obj::__mClass;

void FlxKeys_obj::__register()
{
	FlxKeys_obj _hx_dummy;
	FlxKeys_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.input.FlxKeys",69,7d,69,49);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxKeys_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxKeys_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxKeys_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxKeys_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace input
