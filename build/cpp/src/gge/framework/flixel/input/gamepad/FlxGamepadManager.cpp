// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_engine_win32_Input
#include <gge/engine/win32/Input.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_input_gamepad_FlxGamepad
#include <gge/framework/flixel/input/gamepad/FlxGamepad.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_input_gamepad_FlxGamepadManager
#include <gge/framework/flixel/input/gamepad/FlxGamepadManager.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_util_FlxSignal
#include <gge/framework/flixel/util/FlxSignal.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_edc209436d762270_15_new,"gge.framework.flixel.input.gamepad.FlxGamepadManager","new",0x315aee66,"gge.framework.flixel.input.gamepad.FlxGamepadManager.new","gge/framework/flixel/input/gamepad/FlxGamepadManager.hx",15,0x7fa7508b)
HX_LOCAL_STACK_FRAME(_hx_pos_edc209436d762270_108_getByID,"gge.framework.flixel.input.gamepad.FlxGamepadManager","getByID",0x4dfb422e,"gge.framework.flixel.input.gamepad.FlxGamepadManager.getByID","gge/framework/flixel/input/gamepad/FlxGamepadManager.hx",108,0x7fa7508b)
HX_LOCAL_STACK_FRAME(_hx_pos_edc209436d762270_128_getSlotGamepad,"gge.framework.flixel.input.gamepad.FlxGamepadManager","getSlotGamepad",0xab008d07,"gge.framework.flixel.input.gamepad.FlxGamepadManager.getSlotGamepad","gge/framework/flixel/input/gamepad/FlxGamepadManager.hx",128,0x7fa7508b)
HX_LOCAL_STACK_FRAME(_hx_pos_edc209436d762270_226_update,"gge.framework.flixel.input.gamepad.FlxGamepadManager","update",0x4cbc6fc3,"gge.framework.flixel.input.gamepad.FlxGamepadManager.update","gge/framework/flixel/input/gamepad/FlxGamepadManager.hx",226,0x7fa7508b)
HX_LOCAL_STACK_FRAME(_hx_pos_edc209436d762270_312_applyNativeSlot,"gge.framework.flixel.input.gamepad.FlxGamepadManager","applyNativeSlot",0x241bd949,"gge.framework.flixel.input.gamepad.FlxGamepadManager.applyNativeSlot","gge/framework/flixel/input/gamepad/FlxGamepadManager.hx",312,0x7fa7508b)
HX_LOCAL_STACK_FRAME(_hx_pos_edc209436d762270_324_beginRenderUpdate,"gge.framework.flixel.input.gamepad.FlxGamepadManager","beginRenderUpdate",0x82b4364e,"gge.framework.flixel.input.gamepad.FlxGamepadManager.beginRenderUpdate","gge/framework/flixel/input/gamepad/FlxGamepadManager.hx",324,0x7fa7508b)
HX_LOCAL_STACK_FRAME(_hx_pos_edc209436d762270_332_endRenderUpdate,"gge.framework.flixel.input.gamepad.FlxGamepadManager","endRenderUpdate",0xbc1dc580,"gge.framework.flixel.input.gamepad.FlxGamepadManager.endRenderUpdate","gge/framework/flixel/input/gamepad/FlxGamepadManager.hx",332,0x7fa7508b)
HX_LOCAL_STACK_FRAME(_hx_pos_edc209436d762270_340_clearRenderEdges,"gge.framework.flixel.input.gamepad.FlxGamepadManager","clearRenderEdges",0xd589d80d,"gge.framework.flixel.input.gamepad.FlxGamepadManager.clearRenderEdges","gge/framework/flixel/input/gamepad/FlxGamepadManager.hx",340,0x7fa7508b)
HX_LOCAL_STACK_FRAME(_hx_pos_edc209436d762270_376_sortList,"gge.framework.flixel.input.gamepad.FlxGamepadManager","sortList",0x1bbec316,"gge.framework.flixel.input.gamepad.FlxGamepadManager.sortList","gge/framework/flixel/input/gamepad/FlxGamepadManager.hx",376,0x7fa7508b)
HX_LOCAL_STACK_FRAME(_hx_pos_edc209436d762270_374_sortList,"gge.framework.flixel.input.gamepad.FlxGamepadManager","sortList",0x1bbec316,"gge.framework.flixel.input.gamepad.FlxGamepadManager.sortList","gge/framework/flixel/input/gamepad/FlxGamepadManager.hx",374,0x7fa7508b)
namespace gge{
namespace framework{
namespace flixel{
namespace input{
namespace gamepad{

void FlxGamepadManager_obj::__construct(){
            	HX_GC_STACKFRAME(&_hx_pos_edc209436d762270_15_new)
HXLINE(  51)		this->nativeFrame = -1;
HXLINE(  45)		this->slotFrame = ::Array_obj< int >::__new(0);
HXLINE(  44)		this->manualSlots = ::Array_obj< bool >::__new(0);
HXLINE(  43)		this->slots = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  41)		this->revision = 0;
HXLINE(  38)		this->disconnectCount = 0;
HXLINE(  37)		this->connectCount = 0;
HXLINE(  16)		this->list = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  54)		this->gamepadConnected =  ::gge::framework::flixel::util::FlxSignal_obj::__alloc( HX_CTX );
HXLINE(  55)		this->gamepadDisconnected =  ::gge::framework::flixel::util::FlxSignal_obj::__alloc( HX_CTX );
HXLINE(  56)		this->onGamepadConnected = this->gamepadConnected;
HXLINE(  57)		this->onGamepadDisconnected = this->gamepadDisconnected;
HXLINE(  58)		this->onConnect = this->gamepadConnected;
HXLINE(  59)		this->onDisconnect = this->gamepadDisconnected;
HXLINE(  61)		this->nativeConnected = ::Array_obj< unsigned char >::__new(4);
HXLINE(  62)		this->nativeButtons = ::Array_obj< unsigned short >::__new(4);
HXLINE(  63)		this->nativeTriggers = ::Array_obj< float >::__new(8);
HXLINE(  64)		this->nativeAxes = ::Array_obj< float >::__new(16);
HXLINE(  65)		this->nativeConnected->zero(null(),null());
HXLINE(  66)		this->nativeButtons->zero(null(),null());
HXLINE(  67)		this->nativeTriggers->zero(null(),null());
HXLINE(  68)		this->nativeAxes->zero(null(),null());
            	}

Dynamic FlxGamepadManager_obj::__CreateEmpty() { return new FlxGamepadManager_obj; }

void *FlxGamepadManager_obj::_hx_vtable = 0;

Dynamic FlxGamepadManager_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxGamepadManager_obj > _hx_result = new FlxGamepadManager_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxGamepadManager_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x0e3950ce;
}

 ::gge::framework::flixel::input::gamepad::FlxGamepad FlxGamepadManager_obj::getByID(int id){
            	HX_STACKFRAME(&_hx_pos_edc209436d762270_108_getByID)
HXLINE( 109)		if (::hx::IsNull( this->list )) {
HXLINE( 109)			return null();
            		}
HXLINE( 110)		{
HXLINE( 110)			int _g = 0;
HXDLIN( 110)			::Array< ::Dynamic> _g1 = this->list;
HXDLIN( 110)			while((_g < _g1->length)){
HXLINE( 110)				 ::gge::framework::flixel::input::gamepad::FlxGamepad gamepad = _g1->__get(_g).StaticCast<  ::gge::framework::flixel::input::gamepad::FlxGamepad >();
HXDLIN( 110)				_g = (_g + 1);
HXLINE( 111)				bool _hx_tmp;
HXDLIN( 111)				bool _hx_tmp1;
HXDLIN( 111)				if (::hx::IsNotNull( gamepad )) {
HXLINE( 111)					_hx_tmp1 = !(gamepad->destroyed);
            				}
            				else {
HXLINE( 111)					_hx_tmp1 = false;
            				}
HXDLIN( 111)				if (_hx_tmp1) {
HXLINE( 111)					_hx_tmp = (gamepad->id == id);
            				}
            				else {
HXLINE( 111)					_hx_tmp = false;
            				}
HXDLIN( 111)				if (_hx_tmp) {
HXLINE( 111)					return gamepad;
            				}
            			}
            		}
HXLINE( 113)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxGamepadManager_obj,getByID,return )

 ::gge::framework::flixel::input::gamepad::FlxGamepad FlxGamepadManager_obj::getSlotGamepad(int id){
            	HX_STACKFRAME(&_hx_pos_edc209436d762270_128_getSlotGamepad)
HXDLIN( 128)		bool _hx_tmp;
HXDLIN( 128)		bool _hx_tmp1;
HXDLIN( 128)		if (::hx::IsNotNull( this->slots )) {
HXDLIN( 128)			_hx_tmp1 = (id >= 0);
            		}
            		else {
HXDLIN( 128)			_hx_tmp1 = false;
            		}
HXDLIN( 128)		if (_hx_tmp1) {
HXDLIN( 128)			_hx_tmp = (id < this->slots->length);
            		}
            		else {
HXDLIN( 128)			_hx_tmp = false;
            		}
HXDLIN( 128)		if (_hx_tmp) {
HXDLIN( 128)			return this->slots->__get(id).StaticCast<  ::gge::framework::flixel::input::gamepad::FlxGamepad >();
            		}
            		else {
HXDLIN( 128)			return null();
            		}
HXDLIN( 128)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxGamepadManager_obj,getSlotGamepad,return )

void FlxGamepadManager_obj::update(){
            	HX_GC_STACKFRAME(&_hx_pos_edc209436d762270_226_update)
HXLINE( 227)		if (::hx::IsNull( this->list )) {
HXLINE( 227)			return;
            		}
HXLINE( 229)		int frame = ( (int)(::gge::engine::win32::Input_obj::getFrameCounter()) );
HXLINE( 230)		if ((frame != this->nativeFrame)) {
HXLINE( 231)			this->nativeFrame = frame;
HXLINE( 234)			::cpp::Pointer< unsigned char > tmp = ( (::cpp::Pointer< unsigned char >)(::cpp::Pointer_obj::arrayElem(this->nativeConnected,0)) );
HXLINE( 235)			::cpp::Pointer< unsigned short > tmp1 = ( (::cpp::Pointer< unsigned short >)(::cpp::Pointer_obj::arrayElem(this->nativeButtons,0)) );
HXLINE( 236)			::cpp::Pointer< float > tmp2 = ( (::cpp::Pointer< float >)(::cpp::Pointer_obj::arrayElem(this->nativeTriggers,0)) );
HXLINE( 237)			::cpp::Pointer< float > tmp3 = ( (::cpp::Pointer< float >)(::cpp::Pointer_obj::arrayElem(this->nativeAxes,0)) );
HXLINE( 233)			::gge::engine::win32::Input_obj::copyGamepadStatesNormalized(tmp,tmp1,tmp2,tmp3);
            		}
HXLINE( 241)		::Array< ::Dynamic> connectedEvents = ::Array_obj< ::Dynamic>::__new(0);
HXLINE( 242)		::Array< ::Dynamic> disconnectedEvents = ::Array_obj< ::Dynamic>::__new(0);
HXLINE( 244)		{
HXLINE( 244)			int _g = 0;
HXDLIN( 244)			while((_g < 4)){
HXLINE( 244)				_g = (_g + 1);
HXDLIN( 244)				int id = (_g - 1);
HXLINE( 245)				 ::gge::framework::flixel::input::gamepad::FlxGamepad gamepad;
HXDLIN( 245)				if ((id < this->slots->length)) {
HXLINE( 245)					gamepad = this->slots->__get(id).StaticCast<  ::gge::framework::flixel::input::gamepad::FlxGamepad >();
            				}
            				else {
HXLINE( 245)					gamepad = null();
            				}
HXLINE( 247)				bool _hx_tmp;
HXDLIN( 247)				bool _hx_tmp1;
HXDLIN( 247)				bool _hx_tmp2;
HXDLIN( 247)				if (::hx::IsNotNull( gamepad )) {
HXLINE( 247)					_hx_tmp2 = gamepad->destroyed;
            				}
            				else {
HXLINE( 247)					_hx_tmp2 = false;
            				}
HXDLIN( 247)				if (_hx_tmp2) {
HXLINE( 247)					_hx_tmp1 = (id < this->manualSlots->length);
            				}
            				else {
HXLINE( 247)					_hx_tmp1 = false;
            				}
HXDLIN( 247)				if (_hx_tmp1) {
HXLINE( 247)					_hx_tmp = this->manualSlots->__get(id);
            				}
            				else {
HXLINE( 247)					_hx_tmp = false;
            				}
HXDLIN( 247)				if (_hx_tmp) {
HXLINE( 248)					if (this->list->remove(gamepad)) {
HXLINE( 249)						this->disconnectCount++;
HXLINE( 250)						disconnectedEvents->push(gamepad);
            					}
HXLINE( 252)					this->slots[id] = null();
HXLINE( 253)					this->manualSlots[id] = false;
HXLINE( 254)					if ((id < this->slotFrame->length)) {
HXLINE( 254)						this->slotFrame[id] = -1;
            					}
HXLINE( 255)					gamepad = null();
HXLINE( 256)					this->revision++;
            				}
HXLINE( 258)				if (::hx::IsNull( gamepad )) {
HXLINE( 259)					gamepad =  ::gge::framework::flixel::input::gamepad::FlxGamepad_obj::__alloc( HX_CTX ,id);
HXLINE( 260)					if ((this->slots->length <= id)) {
HXLINE( 260)						this->slots->resize((id + 1));
            					}
HXLINE( 261)					if ((this->manualSlots->length <= id)) {
HXLINE( 261)						this->manualSlots->resize((id + 1));
            					}
HXLINE( 262)					if ((this->slotFrame->length <= id)) {
HXLINE( 262)						this->slotFrame->resize((id + 1));
            					}
HXLINE( 263)					this->slots[id] = gamepad;
HXLINE( 264)					this->manualSlots[id] = false;
HXLINE( 265)					this->slotFrame[id] = -1;
HXLINE( 266)					this->revision++;
            				}
HXLINE( 269)				bool manual;
HXDLIN( 269)				if ((id < this->manualSlots->length)) {
HXLINE( 269)					manual = this->manualSlots->__get(id);
            				}
            				else {
HXLINE( 269)					manual = false;
            				}
HXLINE( 270)				bool wasConnected = gamepad->connected;
HXLINE( 271)				bool wasListed = (this->list->indexOf(gamepad,null()) >= 0);
HXLINE( 273)				bool _hx_tmp3;
HXDLIN( 273)				if (!(manual)) {
HXLINE( 273)					_hx_tmp3 = !(gamepad->destroyed);
            				}
            				else {
HXLINE( 273)					_hx_tmp3 = false;
            				}
HXDLIN( 273)				if (_hx_tmp3) {
HXLINE( 274)					if ((this->slotFrame->__get(id) != frame)) {
HXLINE( 275)						this->applyNativeSlot(gamepad,id);
HXLINE( 276)						this->slotFrame[id] = frame;
            					}
            					else {
HXLINE( 279)						gamepad->clearConnectionFlags();
HXLINE( 280)						gamepad->clearStepEdges();
            					}
            				}
            				else {
HXLINE( 282)					bool _hx_tmp4;
HXDLIN( 282)					if (!(manual)) {
HXLINE( 282)						_hx_tmp4 = gamepad->destroyed;
            					}
            					else {
HXLINE( 282)						_hx_tmp4 = false;
            					}
HXDLIN( 282)					if (_hx_tmp4) {
HXLINE( 283)						this->slotFrame[id] = frame;
            					}
            				}
HXLINE( 286)				bool nowConnected;
HXDLIN( 286)				if (gamepad->connected) {
HXLINE( 286)					nowConnected = !(gamepad->destroyed);
            				}
            				else {
HXLINE( 286)					nowConnected = false;
            				}
HXLINE( 287)				if (nowConnected) {
HXLINE( 288)					if (!(wasListed)) {
HXLINE( 288)						this->list->push(gamepad);
            					}
HXLINE( 289)					bool _hx_tmp5;
HXDLIN( 289)					if (wasConnected) {
HXLINE( 289)						_hx_tmp5 = !(wasListed);
            					}
            					else {
HXLINE( 289)						_hx_tmp5 = true;
            					}
HXDLIN( 289)					if (_hx_tmp5) {
HXLINE( 290)						this->connectCount++;
HXLINE( 291)						connectedEvents->push(gamepad);
            					}
            				}
            				else {
HXLINE( 294)					if (wasListed) {
HXLINE( 294)						this->list->remove(gamepad);
            					}
HXLINE( 295)					bool _hx_tmp6;
HXDLIN( 295)					if (!(wasConnected)) {
HXLINE( 295)						_hx_tmp6 = wasListed;
            					}
            					else {
HXLINE( 295)						_hx_tmp6 = true;
            					}
HXDLIN( 295)					if (_hx_tmp6) {
HXLINE( 296)						this->disconnectCount++;
HXLINE( 297)						disconnectedEvents->push(gamepad);
            					}
            				}
            			}
            		}
HXLINE( 302)		this->sortList();
HXLINE( 304)		{
HXLINE( 304)			int _g1 = 0;
HXDLIN( 304)			while((_g1 < disconnectedEvents->length)){
HXLINE( 304)				 ::gge::framework::flixel::input::gamepad::FlxGamepad gamepad1 = disconnectedEvents->__get(_g1).StaticCast<  ::gge::framework::flixel::input::gamepad::FlxGamepad >();
HXDLIN( 304)				_g1 = (_g1 + 1);
HXLINE( 305)				if (::hx::IsNotNull( this->gamepadDisconnected )) {
HXLINE( 305)					this->gamepadDisconnected->dispatch(gamepad1,null());
            				}
            			}
            		}
HXLINE( 307)		{
HXLINE( 307)			int _g2 = 0;
HXDLIN( 307)			while((_g2 < connectedEvents->length)){
HXLINE( 307)				 ::gge::framework::flixel::input::gamepad::FlxGamepad gamepad2 = connectedEvents->__get(_g2).StaticCast<  ::gge::framework::flixel::input::gamepad::FlxGamepad >();
HXDLIN( 307)				_g2 = (_g2 + 1);
HXLINE( 308)				if (::hx::IsNotNull( this->gamepadConnected )) {
HXLINE( 308)					this->gamepadConnected->dispatch(gamepad2,null());
            				}
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxGamepadManager_obj,update,(void))

void FlxGamepadManager_obj::applyNativeSlot( ::gge::framework::flixel::input::gamepad::FlxGamepad gamepad,int slot){
            	HX_STACKFRAME(&_hx_pos_edc209436d762270_312_applyNativeSlot)
HXLINE( 313)		if ((this->nativeConnected->__get(slot) == 0)) {
HXLINE( 314)			gamepad->applySnapshot(false,0,null(),null(),null(),null(),null(),null());
HXLINE( 315)			return;
            		}
HXLINE( 317)		gamepad->applySnapshot(true,this->nativeButtons->__get(slot),this->nativeTriggers->__get((slot * 2)),this->nativeTriggers->__get(((slot * 2) + 1)),this->nativeAxes->__get((slot * 4)),this->nativeAxes->__get(((slot * 4) + 1)),this->nativeAxes->__get(((slot * 4) + 2)),this->nativeAxes->__get(((slot * 4) + 3)));
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxGamepadManager_obj,applyNativeSlot,(void))

void FlxGamepadManager_obj::beginRenderUpdate(){
            	HX_STACKFRAME(&_hx_pos_edc209436d762270_324_beginRenderUpdate)
HXLINE( 325)		if (::hx::IsNull( this->slots )) {
HXLINE( 325)			return;
            		}
HXLINE( 326)		{
HXLINE( 326)			int _g = 0;
HXDLIN( 326)			::Array< ::Dynamic> _g1 = this->slots;
HXDLIN( 326)			while((_g < _g1->length)){
HXLINE( 326)				 ::gge::framework::flixel::input::gamepad::FlxGamepad gamepad = _g1->__get(_g).StaticCast<  ::gge::framework::flixel::input::gamepad::FlxGamepad >();
HXDLIN( 326)				_g = (_g + 1);
HXLINE( 327)				bool _hx_tmp;
HXDLIN( 327)				if (::hx::IsNotNull( gamepad )) {
HXLINE( 327)					_hx_tmp = !(gamepad->destroyed);
            				}
            				else {
HXLINE( 327)					_hx_tmp = false;
            				}
HXDLIN( 327)				if (_hx_tmp) {
HXLINE( 327)					gamepad->beginRenderUpdate();
            				}
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxGamepadManager_obj,beginRenderUpdate,(void))

void FlxGamepadManager_obj::endRenderUpdate(){
            	HX_STACKFRAME(&_hx_pos_edc209436d762270_332_endRenderUpdate)
HXLINE( 333)		if (::hx::IsNull( this->slots )) {
HXLINE( 333)			return;
            		}
HXLINE( 334)		{
HXLINE( 334)			int _g = 0;
HXDLIN( 334)			::Array< ::Dynamic> _g1 = this->slots;
HXDLIN( 334)			while((_g < _g1->length)){
HXLINE( 334)				 ::gge::framework::flixel::input::gamepad::FlxGamepad gamepad = _g1->__get(_g).StaticCast<  ::gge::framework::flixel::input::gamepad::FlxGamepad >();
HXDLIN( 334)				_g = (_g + 1);
HXLINE( 335)				bool _hx_tmp;
HXDLIN( 335)				if (::hx::IsNotNull( gamepad )) {
HXLINE( 335)					_hx_tmp = !(gamepad->destroyed);
            				}
            				else {
HXLINE( 335)					_hx_tmp = false;
            				}
HXDLIN( 335)				if (_hx_tmp) {
HXLINE( 335)					gamepad->endRenderUpdate();
            				}
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxGamepadManager_obj,endRenderUpdate,(void))

void FlxGamepadManager_obj::clearRenderEdges(){
            	HX_STACKFRAME(&_hx_pos_edc209436d762270_340_clearRenderEdges)
HXLINE( 341)		if (::hx::IsNull( this->slots )) {
HXLINE( 341)			return;
            		}
HXLINE( 342)		{
HXLINE( 342)			int _g = 0;
HXDLIN( 342)			::Array< ::Dynamic> _g1 = this->slots;
HXDLIN( 342)			while((_g < _g1->length)){
HXLINE( 342)				 ::gge::framework::flixel::input::gamepad::FlxGamepad gamepad = _g1->__get(_g).StaticCast<  ::gge::framework::flixel::input::gamepad::FlxGamepad >();
HXDLIN( 342)				_g = (_g + 1);
HXLINE( 343)				bool _hx_tmp;
HXDLIN( 343)				if (::hx::IsNotNull( gamepad )) {
HXLINE( 343)					_hx_tmp = !(gamepad->destroyed);
            				}
            				else {
HXLINE( 343)					_hx_tmp = false;
            				}
HXDLIN( 343)				if (_hx_tmp) {
HXLINE( 343)					gamepad->clearRenderEdges();
            				}
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxGamepadManager_obj,clearRenderEdges,(void))

void FlxGamepadManager_obj::sortList(){
            		HX_BEGIN_LOCAL_FUNC_S0(::hx::LocalFunc,_hx_Closure_0) HXARGC(2)
            		int _hx_run( ::gge::framework::flixel::input::gamepad::FlxGamepad a, ::gge::framework::flixel::input::gamepad::FlxGamepad b){
            			HX_STACKFRAME(&_hx_pos_edc209436d762270_376_sortList)
HXLINE( 376)			if ((a->id < b->id)) {
HXLINE( 376)				return -1;
            			}
            			else {
HXLINE( 376)				if ((a->id > b->id)) {
HXLINE( 376)					return 1;
            				}
            				else {
HXLINE( 376)					return 0;
            				}
            			}
HXDLIN( 376)			return 0;
            		}
            		HX_END_LOCAL_FUNC2(return)

            	HX_STACKFRAME(&_hx_pos_edc209436d762270_374_sortList)
HXLINE( 375)		bool _hx_tmp;
HXDLIN( 375)		if (::hx::IsNotNull( this->list )) {
HXLINE( 375)			_hx_tmp = (this->list->length <= 1);
            		}
            		else {
HXLINE( 375)			_hx_tmp = true;
            		}
HXDLIN( 375)		if (_hx_tmp) {
HXLINE( 375)			return;
            		}
HXLINE( 376)		this->list->sort( ::Dynamic(new _hx_Closure_0()));
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxGamepadManager_obj,sortList,(void))


::hx::ObjectPtr< FlxGamepadManager_obj > FlxGamepadManager_obj::__new() {
	::hx::ObjectPtr< FlxGamepadManager_obj > __this = new FlxGamepadManager_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< FlxGamepadManager_obj > FlxGamepadManager_obj::__alloc(::hx::Ctx *_hx_ctx) {
	FlxGamepadManager_obj *__this = (FlxGamepadManager_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxGamepadManager_obj), true, "gge.framework.flixel.input.gamepad.FlxGamepadManager"));
	*(void **)__this = FlxGamepadManager_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

FlxGamepadManager_obj::FlxGamepadManager_obj()
{
}

void FlxGamepadManager_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxGamepadManager);
	HX_MARK_MEMBER_NAME(list,"list");
	HX_MARK_MEMBER_NAME(gamepadConnected,"gamepadConnected");
	HX_MARK_MEMBER_NAME(gamepadDisconnected,"gamepadDisconnected");
	HX_MARK_MEMBER_NAME(onGamepadConnected,"onGamepadConnected");
	HX_MARK_MEMBER_NAME(onGamepadDisconnected,"onGamepadDisconnected");
	HX_MARK_MEMBER_NAME(onConnect,"onConnect");
	HX_MARK_MEMBER_NAME(onDisconnect,"onDisconnect");
	HX_MARK_MEMBER_NAME(connectCount,"connectCount");
	HX_MARK_MEMBER_NAME(disconnectCount,"disconnectCount");
	HX_MARK_MEMBER_NAME(revision,"revision");
	HX_MARK_MEMBER_NAME(slots,"slots");
	HX_MARK_MEMBER_NAME(manualSlots,"manualSlots");
	HX_MARK_MEMBER_NAME(slotFrame,"slotFrame");
	HX_MARK_MEMBER_NAME(nativeConnected,"nativeConnected");
	HX_MARK_MEMBER_NAME(nativeButtons,"nativeButtons");
	HX_MARK_MEMBER_NAME(nativeTriggers,"nativeTriggers");
	HX_MARK_MEMBER_NAME(nativeAxes,"nativeAxes");
	HX_MARK_MEMBER_NAME(nativeFrame,"nativeFrame");
	HX_MARK_END_CLASS();
}

void FlxGamepadManager_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(list,"list");
	HX_VISIT_MEMBER_NAME(gamepadConnected,"gamepadConnected");
	HX_VISIT_MEMBER_NAME(gamepadDisconnected,"gamepadDisconnected");
	HX_VISIT_MEMBER_NAME(onGamepadConnected,"onGamepadConnected");
	HX_VISIT_MEMBER_NAME(onGamepadDisconnected,"onGamepadDisconnected");
	HX_VISIT_MEMBER_NAME(onConnect,"onConnect");
	HX_VISIT_MEMBER_NAME(onDisconnect,"onDisconnect");
	HX_VISIT_MEMBER_NAME(connectCount,"connectCount");
	HX_VISIT_MEMBER_NAME(disconnectCount,"disconnectCount");
	HX_VISIT_MEMBER_NAME(revision,"revision");
	HX_VISIT_MEMBER_NAME(slots,"slots");
	HX_VISIT_MEMBER_NAME(manualSlots,"manualSlots");
	HX_VISIT_MEMBER_NAME(slotFrame,"slotFrame");
	HX_VISIT_MEMBER_NAME(nativeConnected,"nativeConnected");
	HX_VISIT_MEMBER_NAME(nativeButtons,"nativeButtons");
	HX_VISIT_MEMBER_NAME(nativeTriggers,"nativeTriggers");
	HX_VISIT_MEMBER_NAME(nativeAxes,"nativeAxes");
	HX_VISIT_MEMBER_NAME(nativeFrame,"nativeFrame");
}

::hx::Val FlxGamepadManager_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"list") ) { return ::hx::Val( list ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"slots") ) { return ::hx::Val( slots ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"getByID") ) { return ::hx::Val( getByID_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"revision") ) { return ::hx::Val( revision ); }
		if (HX_FIELD_EQ(inName,"sortList") ) { return ::hx::Val( sortList_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"onConnect") ) { return ::hx::Val( onConnect ); }
		if (HX_FIELD_EQ(inName,"slotFrame") ) { return ::hx::Val( slotFrame ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"nativeAxes") ) { return ::hx::Val( nativeAxes ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"manualSlots") ) { return ::hx::Val( manualSlots ); }
		if (HX_FIELD_EQ(inName,"nativeFrame") ) { return ::hx::Val( nativeFrame ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"onDisconnect") ) { return ::hx::Val( onDisconnect ); }
		if (HX_FIELD_EQ(inName,"connectCount") ) { return ::hx::Val( connectCount ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"nativeButtons") ) { return ::hx::Val( nativeButtons ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"nativeTriggers") ) { return ::hx::Val( nativeTriggers ); }
		if (HX_FIELD_EQ(inName,"getSlotGamepad") ) { return ::hx::Val( getSlotGamepad_dyn() ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"disconnectCount") ) { return ::hx::Val( disconnectCount ); }
		if (HX_FIELD_EQ(inName,"nativeConnected") ) { return ::hx::Val( nativeConnected ); }
		if (HX_FIELD_EQ(inName,"applyNativeSlot") ) { return ::hx::Val( applyNativeSlot_dyn() ); }
		if (HX_FIELD_EQ(inName,"endRenderUpdate") ) { return ::hx::Val( endRenderUpdate_dyn() ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"gamepadConnected") ) { return ::hx::Val( gamepadConnected ); }
		if (HX_FIELD_EQ(inName,"clearRenderEdges") ) { return ::hx::Val( clearRenderEdges_dyn() ); }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"beginRenderUpdate") ) { return ::hx::Val( beginRenderUpdate_dyn() ); }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"onGamepadConnected") ) { return ::hx::Val( onGamepadConnected ); }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"gamepadDisconnected") ) { return ::hx::Val( gamepadDisconnected ); }
		break;
	case 21:
		if (HX_FIELD_EQ(inName,"onGamepadDisconnected") ) { return ::hx::Val( onGamepadDisconnected ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxGamepadManager_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"list") ) { list=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"slots") ) { slots=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"revision") ) { revision=inValue.Cast< int >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"onConnect") ) { onConnect=inValue.Cast<  ::gge::framework::flixel::util::FlxSignal >(); return inValue; }
		if (HX_FIELD_EQ(inName,"slotFrame") ) { slotFrame=inValue.Cast< ::Array< int > >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"nativeAxes") ) { nativeAxes=inValue.Cast< ::Array< float > >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"manualSlots") ) { manualSlots=inValue.Cast< ::Array< bool > >(); return inValue; }
		if (HX_FIELD_EQ(inName,"nativeFrame") ) { nativeFrame=inValue.Cast< int >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"onDisconnect") ) { onDisconnect=inValue.Cast<  ::gge::framework::flixel::util::FlxSignal >(); return inValue; }
		if (HX_FIELD_EQ(inName,"connectCount") ) { connectCount=inValue.Cast< int >(); return inValue; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"nativeButtons") ) { nativeButtons=inValue.Cast< ::Array< unsigned short > >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"nativeTriggers") ) { nativeTriggers=inValue.Cast< ::Array< float > >(); return inValue; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"disconnectCount") ) { disconnectCount=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"nativeConnected") ) { nativeConnected=inValue.Cast< ::Array< unsigned char > >(); return inValue; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"gamepadConnected") ) { gamepadConnected=inValue.Cast<  ::gge::framework::flixel::util::FlxSignal >(); return inValue; }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"onGamepadConnected") ) { onGamepadConnected=inValue.Cast<  ::gge::framework::flixel::util::FlxSignal >(); return inValue; }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"gamepadDisconnected") ) { gamepadDisconnected=inValue.Cast<  ::gge::framework::flixel::util::FlxSignal >(); return inValue; }
		break;
	case 21:
		if (HX_FIELD_EQ(inName,"onGamepadDisconnected") ) { onGamepadDisconnected=inValue.Cast<  ::gge::framework::flixel::util::FlxSignal >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxGamepadManager_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("list",5e,1c,b3,47));
	outFields->push(HX_("gamepadConnected",e8,45,5d,fa));
	outFields->push(HX_("gamepadDisconnected",fc,a5,62,df));
	outFields->push(HX_("onGamepadConnected",27,f1,70,52));
	outFields->push(HX_("onGamepadDisconnected",1d,4c,50,c6));
	outFields->push(HX_("onConnect",8b,f4,2a,ed));
	outFields->push(HX_("onDisconnect",5b,06,88,41));
	outFields->push(HX_("connectCount",85,08,dd,75));
	outFields->push(HX_("disconnectCount",d3,02,b7,d6));
	outFields->push(HX_("revision",db,bf,f1,cf));
	outFields->push(HX_("slots",b5,60,cc,7e));
	outFields->push(HX_("manualSlots",8f,24,db,84));
	outFields->push(HX_("slotFrame",4f,91,9f,e6));
	outFields->push(HX_("nativeConnected",32,8e,38,e3));
	outFields->push(HX_("nativeButtons",6a,21,86,89));
	outFields->push(HX_("nativeTriggers",f2,b0,2f,6d));
	outFields->push(HX_("nativeAxes",5c,26,89,07));
	outFields->push(HX_("nativeFrame",16,fb,7e,6d));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxGamepadManager_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(FlxGamepadManager_obj,list),HX_("list",5e,1c,b3,47)},
	{::hx::fsObject /*  ::gge::framework::flixel::util::FlxSignal */ ,(int)offsetof(FlxGamepadManager_obj,gamepadConnected),HX_("gamepadConnected",e8,45,5d,fa)},
	{::hx::fsObject /*  ::gge::framework::flixel::util::FlxSignal */ ,(int)offsetof(FlxGamepadManager_obj,gamepadDisconnected),HX_("gamepadDisconnected",fc,a5,62,df)},
	{::hx::fsObject /*  ::gge::framework::flixel::util::FlxSignal */ ,(int)offsetof(FlxGamepadManager_obj,onGamepadConnected),HX_("onGamepadConnected",27,f1,70,52)},
	{::hx::fsObject /*  ::gge::framework::flixel::util::FlxSignal */ ,(int)offsetof(FlxGamepadManager_obj,onGamepadDisconnected),HX_("onGamepadDisconnected",1d,4c,50,c6)},
	{::hx::fsObject /*  ::gge::framework::flixel::util::FlxSignal */ ,(int)offsetof(FlxGamepadManager_obj,onConnect),HX_("onConnect",8b,f4,2a,ed)},
	{::hx::fsObject /*  ::gge::framework::flixel::util::FlxSignal */ ,(int)offsetof(FlxGamepadManager_obj,onDisconnect),HX_("onDisconnect",5b,06,88,41)},
	{::hx::fsInt,(int)offsetof(FlxGamepadManager_obj,connectCount),HX_("connectCount",85,08,dd,75)},
	{::hx::fsInt,(int)offsetof(FlxGamepadManager_obj,disconnectCount),HX_("disconnectCount",d3,02,b7,d6)},
	{::hx::fsInt,(int)offsetof(FlxGamepadManager_obj,revision),HX_("revision",db,bf,f1,cf)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(FlxGamepadManager_obj,slots),HX_("slots",b5,60,cc,7e)},
	{::hx::fsObject /* ::Array< bool > */ ,(int)offsetof(FlxGamepadManager_obj,manualSlots),HX_("manualSlots",8f,24,db,84)},
	{::hx::fsObject /* ::Array< int > */ ,(int)offsetof(FlxGamepadManager_obj,slotFrame),HX_("slotFrame",4f,91,9f,e6)},
	{::hx::fsObject /* ::Array< unsigned char > */ ,(int)offsetof(FlxGamepadManager_obj,nativeConnected),HX_("nativeConnected",32,8e,38,e3)},
	{::hx::fsObject /* ::Array< unsigned short > */ ,(int)offsetof(FlxGamepadManager_obj,nativeButtons),HX_("nativeButtons",6a,21,86,89)},
	{::hx::fsObject /* ::Array< float > */ ,(int)offsetof(FlxGamepadManager_obj,nativeTriggers),HX_("nativeTriggers",f2,b0,2f,6d)},
	{::hx::fsObject /* ::Array< float > */ ,(int)offsetof(FlxGamepadManager_obj,nativeAxes),HX_("nativeAxes",5c,26,89,07)},
	{::hx::fsInt,(int)offsetof(FlxGamepadManager_obj,nativeFrame),HX_("nativeFrame",16,fb,7e,6d)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxGamepadManager_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxGamepadManager_obj_sMemberFields[] = {
	HX_("list",5e,1c,b3,47),
	HX_("gamepadConnected",e8,45,5d,fa),
	HX_("gamepadDisconnected",fc,a5,62,df),
	HX_("onGamepadConnected",27,f1,70,52),
	HX_("onGamepadDisconnected",1d,4c,50,c6),
	HX_("onConnect",8b,f4,2a,ed),
	HX_("onDisconnect",5b,06,88,41),
	HX_("connectCount",85,08,dd,75),
	HX_("disconnectCount",d3,02,b7,d6),
	HX_("revision",db,bf,f1,cf),
	HX_("slots",b5,60,cc,7e),
	HX_("manualSlots",8f,24,db,84),
	HX_("slotFrame",4f,91,9f,e6),
	HX_("nativeConnected",32,8e,38,e3),
	HX_("nativeButtons",6a,21,86,89),
	HX_("nativeTriggers",f2,b0,2f,6d),
	HX_("nativeAxes",5c,26,89,07),
	HX_("nativeFrame",16,fb,7e,6d),
	HX_("getByID",28,a9,a5,13),
	HX_("getSlotGamepad",4d,59,52,43),
	HX_("update",09,86,05,87),
	HX_("applyNativeSlot",43,ca,5c,d3),
	HX_("beginRenderUpdate",c8,d9,ce,38),
	HX_("endRenderUpdate",7a,b6,5e,6b),
	HX_("clearRenderEdges",d3,c1,1b,7f),
	HX_("sortList",dc,76,2e,4b),
	::String(null()) };

::hx::Class FlxGamepadManager_obj::__mClass;

void FlxGamepadManager_obj::__register()
{
	FlxGamepadManager_obj _hx_dummy;
	FlxGamepadManager_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.input.gamepad.FlxGamepadManager",74,83,26,3f);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxGamepadManager_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxGamepadManager_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxGamepadManager_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxGamepadManager_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace input
} // end namespace gamepad
