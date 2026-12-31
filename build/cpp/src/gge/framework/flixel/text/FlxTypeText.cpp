// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxBasic
#include <gge/framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxG
#include <gge/framework/flixel/FlxG.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxObject
#include <gge/framework/flixel/FlxObject.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxSprite
#include <gge/framework/flixel/FlxSprite.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_input_FlxKeys
#include <gge/framework/flixel/input/FlxKeys.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_sound_FlxSound
#include <gge/framework/flixel/sound/FlxSound.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_text_FlxText
#include <gge/framework/flixel/text/FlxText.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_text_FlxTypeText
#include <gge/framework/flixel/text/FlxTypeText.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_c47c47f14b527e08_26_new,"gge.framework.flixel.text.FlxTypeText","new",0xc19eff23,"gge.framework.flixel.text.FlxTypeText.new","gge/framework/flixel/text/FlxTypeText.hx",26,0xbc6dafcf)
HX_LOCAL_STACK_FRAME(_hx_pos_c47c47f14b527e08_118_typeText,"gge.framework.flixel.text.FlxTypeText","typeText",0xcaca3ee4,"gge.framework.flixel.text.FlxTypeText.typeText","gge/framework/flixel/text/FlxTypeText.hx",118,0xbc6dafcf)
HX_LOCAL_STACK_FRAME(_hx_pos_c47c47f14b527e08_145_eraseText,"gge.framework.flixel.text.FlxTypeText","eraseText",0xa1686fb6,"gge.framework.flixel.text.FlxTypeText.eraseText","gge/framework/flixel/text/FlxTypeText.hx",145,0xbc6dafcf)
HX_LOCAL_STACK_FRAME(_hx_pos_c47c47f14b527e08_163_resetText,"gge.framework.flixel.text.FlxTypeText","resetText",0x66a0f91f,"gge.framework.flixel.text.FlxTypeText.resetText","gge/framework/flixel/text/FlxTypeText.hx",163,0xbc6dafcf)
HX_LOCAL_STACK_FRAME(_hx_pos_c47c47f14b527e08_181_skip,"gge.framework.flixel.text.FlxTypeText","skip",0xacd2d25c,"gge.framework.flixel.text.FlxTypeText.skip","gge/framework/flixel/text/FlxTypeText.hx",181,0xbc6dafcf)
HX_LOCAL_STACK_FRAME(_hx_pos_c47c47f14b527e08_190_update,"gge.framework.flixel.text.FlxTypeText","update",0x4f4fb326,"gge.framework.flixel.text.FlxTypeText.update","gge/framework/flixel/text/FlxTypeText.hx",190,0xbc6dafcf)
HX_LOCAL_STACK_FRAME(_hx_pos_c47c47f14b527e08_221_updateTyping,"gge.framework.flixel.text.FlxTypeText","updateTyping",0x6e96063d,"gge.framework.flixel.text.FlxTypeText.updateTyping","gge/framework/flixel/text/FlxTypeText.hx",221,0xbc6dafcf)
HX_LOCAL_STACK_FRAME(_hx_pos_c47c47f14b527e08_247_updateErasing,"gge.framework.flixel.text.FlxTypeText","updateErasing",0x7c039d1d,"gge.framework.flixel.text.FlxTypeText.updateErasing","gge/framework/flixel/text/FlxTypeText.hx",247,0xbc6dafcf)
HX_LOCAL_STACK_FRAME(_hx_pos_c47c47f14b527e08_270_finishTyping,"gge.framework.flixel.text.FlxTypeText","finishTyping",0x6c4b9407,"gge.framework.flixel.text.FlxTypeText.finishTyping","gge/framework/flixel/text/FlxTypeText.hx",270,0xbc6dafcf)
HX_LOCAL_STACK_FRAME(_hx_pos_c47c47f14b527e08_283_finishErasing,"gge.framework.flixel.text.FlxTypeText","finishErasing",0x7d2a2013,"gge.framework.flixel.text.FlxTypeText.finishErasing","gge/framework/flixel/text/FlxTypeText.hx",283,0xbc6dafcf)
HX_LOCAL_STACK_FRAME(_hx_pos_c47c47f14b527e08_289_fireTypingCallback,"gge.framework.flixel.text.FlxTypeText","fireTypingCallback",0xa060424f,"gge.framework.flixel.text.FlxTypeText.fireTypingCallback","gge/framework/flixel/text/FlxTypeText.hx",289,0xbc6dafcf)
HX_LOCAL_STACK_FRAME(_hx_pos_c47c47f14b527e08_295_fireEraseCallback,"gge.framework.flixel.text.FlxTypeText","fireEraseCallback",0xe311d538,"gge.framework.flixel.text.FlxTypeText.fireEraseCallback","gge/framework/flixel/text/FlxTypeText.hx",295,0xbc6dafcf)
HX_LOCAL_STACK_FRAME(_hx_pos_c47c47f14b527e08_301_updateCursor,"gge.framework.flixel.text.FlxTypeText","updateCursor",0x5644969c,"gge.framework.flixel.text.FlxTypeText.updateCursor","gge/framework/flixel/text/FlxTypeText.hx",301,0xbc6dafcf)
HX_LOCAL_STACK_FRAME(_hx_pos_c47c47f14b527e08_315_playStepSound,"gge.framework.flixel.text.FlxTypeText","playStepSound",0x1939d5d2,"gge.framework.flixel.text.FlxTypeText.playStepSound","gge/framework/flixel/text/FlxTypeText.hx",315,0xbc6dafcf)
HX_LOCAL_STACK_FRAME(_hx_pos_c47c47f14b527e08_324_visibleText,"gge.framework.flixel.text.FlxTypeText","visibleText",0x894dbc02,"gge.framework.flixel.text.FlxTypeText.visibleText","gge/framework/flixel/text/FlxTypeText.hx",324,0xbc6dafcf)
HX_LOCAL_STACK_FRAME(_hx_pos_c47c47f14b527e08_340_invalidateTextCaches,"gge.framework.flixel.text.FlxTypeText","invalidateTextCaches",0x72f4cbb6,"gge.framework.flixel.text.FlxTypeText.invalidateTextCaches","gge/framework/flixel/text/FlxTypeText.hx",340,0xbc6dafcf)
HX_LOCAL_STACK_FRAME(_hx_pos_c47c47f14b527e08_348_refreshText,"gge.framework.flixel.text.FlxTypeText","refreshText",0xd4a185eb,"gge.framework.flixel.text.FlxTypeText.refreshText","gge/framework/flixel/text/FlxTypeText.hx",348,0xbc6dafcf)
HX_LOCAL_STACK_FRAME(_hx_pos_c47c47f14b527e08_389_set_letterDelay,"gge.framework.flixel.text.FlxTypeText","set_letterDelay",0x9d1614a3,"gge.framework.flixel.text.FlxTypeText.set_letterDelay","gge/framework/flixel/text/FlxTypeText.hx",389,0xbc6dafcf)
HX_LOCAL_STACK_FRAME(_hx_pos_c47c47f14b527e08_399_destroy,"gge.framework.flixel.text.FlxTypeText","destroy",0x9d23793d,"gge.framework.flixel.text.FlxTypeText.destroy","gge/framework/flixel/text/FlxTypeText.hx",399,0xbc6dafcf)
namespace gge{
namespace framework{
namespace flixel{
namespace text{

void FlxTypeText_obj::__construct(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y, ::Dynamic __o_fieldWidth,::String __o_text, ::Dynamic __o_size){
            		Float x = __o_x.Default(0);
            		Float y = __o_y.Default(0);
            		 ::Dynamic fieldWidth = __o_fieldWidth;
            		if (::hx::IsNull(__o_fieldWidth)) fieldWidth = 0;
            		::String text = __o_text;
            		if (::hx::IsNull(__o_text)) text = HX_("",00,00,00,00);
            		 ::Dynamic size = __o_size;
            		if (::hx::IsNull(__o_size)) size = ((Float)12);
            	HX_STACKFRAME(&_hx_pos_c47c47f14b527e08_26_new)
HXLINE( 103)		this->textRefreshCount = 0;
HXLINE( 100)		this->_baseCacheValid = false;
HXLINE(  99)		this->_baseCacheText = HX_("",00,00,00,00);
HXLINE(  98)		this->_baseCacheLength = -1;
HXLINE(  97)		this->_baseCacheFull = null();
HXLINE(  96)		this->_baseCacheInsertion = null();
HXLINE(  95)		this->_baseCachePrefix = null();
HXLINE(  94)		this->_visibleCache = HX_("",00,00,00,00);
HXLINE(  93)		this->_visibleCacheLength = -1;
HXLINE(  92)		this->_visibleCacheFull = null();
HXLINE(  89)		this->_eraseDelay = ((Float)0.05);
HXLINE(  86)		this->_cursorOn = true;
HXLINE(  85)		this->_cursorTimer = ((Float)0);
HXLINE(  84)		this->_soundTimer = ((Float)0);
HXLINE(  83)		this->_startTimer = ((Float)0);
HXLINE(  82)		this->_stepTimer = ((Float)0);
HXLINE(  81)		this->_isErasing = false;
HXLINE(  80)		this->_isTyping = false;
HXLINE(  79)		this->_typedLength = 0;
HXLINE(  78)		this->_fullText = HX_("",00,00,00,00);
HXLINE(  64)		this->insertion = HX_("",00,00,00,00);
HXLINE(  61)		this->prefix = HX_("",00,00,00,00);
HXLINE(  58)		this->skipKeys = null();
HXLINE(  55)		this->cursorBlinkSpeed = ((Float)0.5);
HXLINE(  52)		this->cursorCharacter = HX_("|",7c,00,00,00);
HXLINE(  49)		this->showCursor = false;
HXLINE(  43)		this->useDefaultSound = false;
HXLINE(  40)		this->soundDelay = ((Float)0);
HXLINE(  31)		this->letterDelay = ((Float)0.05);
HXLINE(  28)		this->autoErase = false;
HXLINE( 106)		super::__construct(x,y,fieldWidth,HX_("",00,00,00,00),size);
            	}

Dynamic FlxTypeText_obj::__CreateEmpty() { return new FlxTypeText_obj; }

void *FlxTypeText_obj::_hx_vtable = 0;

Dynamic FlxTypeText_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxTypeText_obj > _hx_result = new FlxTypeText_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2],inArgs[3],inArgs[4]);
	return _hx_result;
}

bool FlxTypeText_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x2c0acefe) {
		if (inClassId<=(int)0x2b0e8871) {
			if (inClassId<=(int)0x2424958f) {
				return inClassId==(int)0x00000001 || inClassId==(int)0x2424958f;
			} else {
				return inClassId==(int)0x2b0e8871;
			}
		} else {
			return inClassId==(int)0x2c0acefe;
		}
	} else {
		return inClassId==(int)0x41bd2b9c || inClassId==(int)0x5f2b657d;
	}
}

void FlxTypeText_obj::typeText(::String Text, ::gge::framework::flixel::sound::FlxSound Sound, ::Dynamic Callback, ::Dynamic __o_StartDelay, ::Dynamic __o_LetterDelay){
            		 ::Dynamic StartDelay = __o_StartDelay;
            		if (::hx::IsNull(__o_StartDelay)) StartDelay = 0;
            		 ::Dynamic LetterDelay = __o_LetterDelay;
            		if (::hx::IsNull(__o_LetterDelay)) LetterDelay = 0;
            	HX_STACKFRAME(&_hx_pos_c47c47f14b527e08_118_typeText)
HXLINE( 119)		this->resetText();
HXLINE( 121)		::String _hx_tmp;
HXDLIN( 121)		if (::hx::IsNotNull( Text )) {
HXLINE( 121)			_hx_tmp = Text;
            		}
            		else {
HXLINE( 121)			_hx_tmp = HX_("",00,00,00,00);
            		}
HXDLIN( 121)		this->_fullText = _hx_tmp;
HXLINE( 122)		this->_isTyping = (this->_fullText.length > 0);
HXLINE( 123)		this->_isErasing = false;
HXLINE( 124)		this->_typedLength = 0;
HXLINE( 125)		Float _hx_tmp1;
HXDLIN( 125)		bool _hx_tmp2;
HXDLIN( 125)		if (::hx::IsGreater( StartDelay,0 )) {
HXLINE( 125)			_hx_tmp2 = ::Math_obj::isFinite(( (Float)(StartDelay) ));
            		}
            		else {
HXLINE( 125)			_hx_tmp2 = false;
            		}
HXDLIN( 125)		if (_hx_tmp2) {
HXLINE( 125)			_hx_tmp1 = ( (Float)(StartDelay) );
            		}
            		else {
HXLINE( 125)			_hx_tmp1 = ( (Float)(0) );
            		}
HXDLIN( 125)		this->_startTimer = _hx_tmp1;
HXLINE( 126)		this->_stepTimer = ( (Float)(0) );
HXLINE( 127)		this->_soundTimer = ( (Float)(0) );
HXLINE( 128)		this->_typingCallback = Callback;
HXLINE( 129)		this->_eraseCallback = null();
HXLINE( 130)		if (::hx::IsNotNull( Sound )) {
HXLINE( 130)			this->sound = Sound;
            		}
HXLINE( 131)		bool _hx_tmp3;
HXDLIN( 131)		if (::hx::IsGreater( LetterDelay,0 )) {
HXLINE( 131)			_hx_tmp3 = ::Math_obj::isFinite(( (Float)(LetterDelay) ));
            		}
            		else {
HXLINE( 131)			_hx_tmp3 = false;
            		}
HXDLIN( 131)		if (_hx_tmp3) {
HXLINE( 131)			this->set_letterDelay(( (Float)(LetterDelay) ));
            		}
HXLINE( 132)		this->invalidateTextCaches();
HXLINE( 134)		this->refreshText();
HXLINE( 135)		bool _hx_tmp4;
HXDLIN( 135)		if (!(this->_isTyping)) {
HXLINE( 135)			_hx_tmp4 = ::hx::IsNotNull( this->_typingCallback );
            		}
            		else {
HXLINE( 135)			_hx_tmp4 = false;
            		}
HXDLIN( 135)		if (_hx_tmp4) {
HXLINE( 135)			this->fireTypingCallback();
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC5(FlxTypeText_obj,typeText,(void))

void FlxTypeText_obj::eraseText( ::Dynamic __o_LetterDelay, ::Dynamic __o_StartDelay, ::Dynamic Callback){
            		 ::Dynamic LetterDelay = __o_LetterDelay;
            		if (::hx::IsNull(__o_LetterDelay)) LetterDelay = ((Float)0.05);
            		 ::Dynamic StartDelay = __o_StartDelay;
            		if (::hx::IsNull(__o_StartDelay)) StartDelay = 0;
            	HX_STACKFRAME(&_hx_pos_c47c47f14b527e08_145_eraseText)
HXLINE( 146)		this->_fullText = this->visibleText();
HXLINE( 147)		this->_isTyping = false;
HXLINE( 148)		this->_isErasing = (this->_fullText.length > 0);
HXLINE( 149)		this->_typedLength = this->_fullText.length;
HXLINE( 150)		Float _hx_tmp;
HXDLIN( 150)		bool _hx_tmp1;
HXDLIN( 150)		if (::hx::IsGreater( LetterDelay,0 )) {
HXLINE( 150)			_hx_tmp1 = ::Math_obj::isFinite(( (Float)(LetterDelay) ));
            		}
            		else {
HXLINE( 150)			_hx_tmp1 = false;
            		}
HXDLIN( 150)		if (_hx_tmp1) {
HXLINE( 150)			_hx_tmp = ( (Float)(LetterDelay) );
            		}
            		else {
HXLINE( 150)			_hx_tmp = ((Float)0.05);
            		}
HXDLIN( 150)		this->_eraseDelay = _hx_tmp;
HXLINE( 151)		Float _hx_tmp2;
HXDLIN( 151)		bool _hx_tmp3;
HXDLIN( 151)		if (::hx::IsGreater( StartDelay,0 )) {
HXLINE( 151)			_hx_tmp3 = ::Math_obj::isFinite(( (Float)(StartDelay) ));
            		}
            		else {
HXLINE( 151)			_hx_tmp3 = false;
            		}
HXDLIN( 151)		if (_hx_tmp3) {
HXLINE( 151)			_hx_tmp2 = ( (Float)(StartDelay) );
            		}
            		else {
HXLINE( 151)			_hx_tmp2 = ( (Float)(0) );
            		}
HXDLIN( 151)		this->_startTimer = _hx_tmp2;
HXLINE( 152)		this->_stepTimer = ( (Float)(0) );
HXLINE( 153)		this->_soundTimer = ( (Float)(0) );
HXLINE( 154)		this->_eraseCallback = Callback;
HXLINE( 155)		this->_typingCallback = null();
HXLINE( 156)		this->invalidateTextCaches();
HXLINE( 158)		this->refreshText();
HXLINE( 159)		bool _hx_tmp4;
HXDLIN( 159)		if (!(this->_isErasing)) {
HXLINE( 159)			_hx_tmp4 = ::hx::IsNotNull( this->_eraseCallback );
            		}
            		else {
HXLINE( 159)			_hx_tmp4 = false;
            		}
HXDLIN( 159)		if (_hx_tmp4) {
HXLINE( 159)			this->fireEraseCallback();
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC3(FlxTypeText_obj,eraseText,(void))

void FlxTypeText_obj::resetText(){
            	HX_STACKFRAME(&_hx_pos_c47c47f14b527e08_163_resetText)
HXLINE( 164)		this->_fullText = HX_("",00,00,00,00);
HXLINE( 165)		this->_typedLength = 0;
HXLINE( 166)		this->_isTyping = false;
HXLINE( 167)		this->_isErasing = false;
HXLINE( 168)		this->_stepTimer = ( (Float)(0) );
HXLINE( 169)		this->_startTimer = ( (Float)(0) );
HXLINE( 170)		this->_soundTimer = ( (Float)(0) );
HXLINE( 171)		this->_cursorTimer = ( (Float)(0) );
HXLINE( 172)		this->_cursorOn = true;
HXLINE( 173)		this->_typingCallback = null();
HXLINE( 174)		this->_eraseCallback = null();
HXLINE( 175)		this->invalidateTextCaches();
HXLINE( 176)		this->set_text(this->prefix);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypeText_obj,resetText,(void))

void FlxTypeText_obj::skip(){
            	HX_STACKFRAME(&_hx_pos_c47c47f14b527e08_181_skip)
HXDLIN( 181)		if (this->_isTyping) {
HXLINE( 182)			this->_typedLength = this->_fullText.length;
HXLINE( 183)			this->finishTyping();
            		}
            		else {
HXLINE( 184)			if (this->_isErasing) {
HXLINE( 185)				this->_typedLength = 0;
HXLINE( 186)				this->finishErasing();
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypeText_obj,skip,(void))

void FlxTypeText_obj::update(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_c47c47f14b527e08_190_update)
HXLINE( 191)		bool _hx_tmp;
HXDLIN( 191)		if (::Math_obj::isFinite(elapsed)) {
HXLINE( 191)			_hx_tmp = (elapsed < 0);
            		}
            		else {
HXLINE( 191)			_hx_tmp = true;
            		}
HXDLIN( 191)		if (_hx_tmp) {
HXLINE( 191)			elapsed = ( (Float)(0) );
            		}
HXLINE( 192)		this->super::update(elapsed);
HXLINE( 194)		if (this->showCursor) {
HXLINE( 194)			this->updateCursor(elapsed);
            		}
HXLINE( 196)		bool _hx_tmp1;
HXDLIN( 196)		if (!(this->_isTyping)) {
HXLINE( 196)			_hx_tmp1 = !(this->_isErasing);
            		}
            		else {
HXLINE( 196)			_hx_tmp1 = false;
            		}
HXDLIN( 196)		if (_hx_tmp1) {
HXLINE( 196)			return;
            		}
HXLINE( 198)		bool _hx_tmp2;
HXDLIN( 198)		bool _hx_tmp3;
HXDLIN( 198)		if (::hx::IsNotNull( this->skipKeys )) {
HXLINE( 198)			_hx_tmp3 = (this->skipKeys->length > 0);
            		}
            		else {
HXLINE( 198)			_hx_tmp3 = false;
            		}
HXDLIN( 198)		if (_hx_tmp3) {
HXLINE( 198)			_hx_tmp2 = ::gge::framework::flixel::FlxG_obj::keys->anyJustPressed(this->skipKeys);
            		}
            		else {
HXLINE( 198)			_hx_tmp2 = false;
            		}
HXDLIN( 198)		if (_hx_tmp2) {
HXLINE( 199)			this->skip();
HXLINE( 200)			return;
            		}
HXLINE( 203)		if ((this->_startTimer > 0)) {
HXLINE( 204)			this->_startTimer = (this->_startTimer - elapsed);
HXLINE( 205)			if ((this->_startTimer > 0)) {
HXLINE( 205)				return;
            			}
HXLINE( 207)			elapsed = -(this->_startTimer);
HXLINE( 208)			this->_startTimer = ( (Float)(0) );
            		}
HXLINE( 211)		if ((this->_soundTimer > 0)) {
HXLINE( 212)			this->_soundTimer = (this->_soundTimer - elapsed);
HXLINE( 213)			if ((this->_soundTimer < 0)) {
HXLINE( 213)				this->_soundTimer = ( (Float)(0) );
            			}
            		}
HXLINE( 216)		if (this->_isTyping) {
HXLINE( 216)			this->updateTyping(elapsed);
            		}
            		else {
HXLINE( 216)			this->updateErasing(elapsed);
            		}
            	}


void FlxTypeText_obj::updateTyping(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_c47c47f14b527e08_221_updateTyping)
HXLINE( 222)		this->_stepTimer = (this->_stepTimer + elapsed);
HXLINE( 223)		Float delay;
HXDLIN( 223)		bool delay1;
HXDLIN( 223)		if ((this->letterDelay > 0)) {
HXLINE( 223)			delay1 = ::Math_obj::isFinite(this->letterDelay);
            		}
            		else {
HXLINE( 223)			delay1 = false;
            		}
HXDLIN( 223)		if (delay1) {
HXLINE( 223)			delay = this->letterDelay;
            		}
            		else {
HXLINE( 223)			delay = ((Float)0.05);
            		}
HXLINE( 224)		int remaining = (this->_fullText.length - this->_typedLength);
HXLINE( 225)		if ((remaining <= 0)) {
HXLINE( 226)			this->finishTyping();
HXLINE( 227)			return;
            		}
HXLINE( 229)		if ((this->_stepTimer < delay)) {
HXLINE( 229)			return;
            		}
HXLINE( 232)		Float total = this->_stepTimer;
HXLINE( 233)		int stepsFloat = ::Math_obj::floor((total / delay));
HXLINE( 234)		int steps;
HXDLIN( 234)		if ((stepsFloat >= remaining)) {
HXLINE( 234)			steps = remaining;
            		}
            		else {
HXLINE( 234)			if ((stepsFloat < 1)) {
HXLINE( 234)				steps = 1;
            			}
            			else {
HXLINE( 234)				steps = ::Std_obj::_hx_int(( (Float)(stepsFloat) ));
            			}
            		}
HXLINE( 235)		this->_stepTimer = (total - (( (Float)(steps) ) * delay));
HXLINE( 236)		if ((this->_stepTimer < 0)) {
HXLINE( 236)			this->_stepTimer = ( (Float)(0) );
            		}
HXLINE( 237)		this->_typedLength = (this->_typedLength + steps);
HXLINE( 239)		this->playStepSound();
HXLINE( 240)		if ((this->_typedLength >= this->_fullText.length)) {
HXLINE( 241)			this->finishTyping();
HXLINE( 242)			return;
            		}
HXLINE( 244)		this->refreshText();
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTypeText_obj,updateTyping,(void))

void FlxTypeText_obj::updateErasing(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_c47c47f14b527e08_247_updateErasing)
HXLINE( 248)		this->_stepTimer = (this->_stepTimer + elapsed);
HXLINE( 249)		Float delay;
HXDLIN( 249)		bool delay1;
HXDLIN( 249)		if ((this->_eraseDelay > 0)) {
HXLINE( 249)			delay1 = ::Math_obj::isFinite(this->_eraseDelay);
            		}
            		else {
HXLINE( 249)			delay1 = false;
            		}
HXDLIN( 249)		if (delay1) {
HXLINE( 249)			delay = this->_eraseDelay;
            		}
            		else {
HXLINE( 249)			delay = ((Float)0.05);
            		}
HXLINE( 250)		if ((this->_typedLength <= 0)) {
HXLINE( 251)			this->finishErasing();
HXLINE( 252)			return;
            		}
HXLINE( 254)		if ((this->_stepTimer < delay)) {
HXLINE( 254)			return;
            		}
HXLINE( 256)		Float total = this->_stepTimer;
HXLINE( 257)		int stepsFloat = ::Math_obj::floor((total / delay));
HXLINE( 258)		int steps;
HXDLIN( 258)		if ((stepsFloat >= this->_typedLength)) {
HXLINE( 258)			steps = this->_typedLength;
            		}
            		else {
HXLINE( 258)			if ((stepsFloat < 1)) {
HXLINE( 258)				steps = 1;
            			}
            			else {
HXLINE( 258)				steps = ::Std_obj::_hx_int(( (Float)(stepsFloat) ));
            			}
            		}
HXLINE( 259)		this->_stepTimer = (total - (( (Float)(steps) ) * delay));
HXLINE( 260)		if ((this->_stepTimer < 0)) {
HXLINE( 260)			this->_stepTimer = ( (Float)(0) );
            		}
HXLINE( 261)		this->_typedLength = (this->_typedLength - steps);
HXLINE( 263)		if ((this->_typedLength <= 0)) {
HXLINE( 264)			this->finishErasing();
HXLINE( 265)			return;
            		}
HXLINE( 267)		this->refreshText();
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTypeText_obj,updateErasing,(void))

void FlxTypeText_obj::finishTyping(){
            	HX_STACKFRAME(&_hx_pos_c47c47f14b527e08_270_finishTyping)
HXLINE( 271)		this->_isTyping = false;
HXLINE( 272)		this->refreshText();
HXLINE( 273)		if (this->autoErase) {
HXLINE( 274)			 ::Dynamic callback = this->_typingCallback;
HXLINE( 275)			this->_typingCallback = null();
HXLINE( 276)			this->eraseText(this->_eraseDelay,null(),null());
HXLINE( 277)			if (::hx::IsNotNull( callback )) {
HXLINE( 277)				callback();
            			}
            		}
            		else {
HXLINE( 279)			this->fireTypingCallback();
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypeText_obj,finishTyping,(void))

void FlxTypeText_obj::finishErasing(){
            	HX_STACKFRAME(&_hx_pos_c47c47f14b527e08_283_finishErasing)
HXLINE( 284)		this->_isErasing = false;
HXLINE( 285)		this->refreshText();
HXLINE( 286)		this->fireEraseCallback();
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypeText_obj,finishErasing,(void))

void FlxTypeText_obj::fireTypingCallback(){
            	HX_STACKFRAME(&_hx_pos_c47c47f14b527e08_289_fireTypingCallback)
HXLINE( 290)		 ::Dynamic callback = this->_typingCallback;
HXLINE( 291)		this->_typingCallback = null();
HXLINE( 292)		if (::hx::IsNotNull( callback )) {
HXLINE( 292)			callback();
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypeText_obj,fireTypingCallback,(void))

void FlxTypeText_obj::fireEraseCallback(){
            	HX_STACKFRAME(&_hx_pos_c47c47f14b527e08_295_fireEraseCallback)
HXLINE( 296)		 ::Dynamic callback = this->_eraseCallback;
HXLINE( 297)		this->_eraseCallback = null();
HXLINE( 298)		if (::hx::IsNotNull( callback )) {
HXLINE( 298)			callback();
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypeText_obj,fireEraseCallback,(void))

void FlxTypeText_obj::updateCursor(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_c47c47f14b527e08_301_updateCursor)
HXLINE( 302)		bool _hx_tmp;
HXDLIN( 302)		if (!((this->cursorBlinkSpeed <= 0))) {
HXLINE( 302)			_hx_tmp = !(::Math_obj::isFinite(this->cursorBlinkSpeed));
            		}
            		else {
HXLINE( 302)			_hx_tmp = true;
            		}
HXDLIN( 302)		if (_hx_tmp) {
HXLINE( 302)			return;
            		}
HXLINE( 303)		this->_cursorTimer = (this->_cursorTimer + elapsed);
HXLINE( 304)		if ((this->_cursorTimer < this->cursorBlinkSpeed)) {
HXLINE( 304)			return;
            		}
HXLINE( 306)		int periods = ::Std_obj::_hx_int(( (Float)(::Math_obj::floor((this->_cursorTimer / this->cursorBlinkSpeed))) ));
HXLINE( 307)		this->_cursorTimer = (this->_cursorTimer - (( (Float)(periods) ) * this->cursorBlinkSpeed));
HXLINE( 308)		if ((this->_cursorTimer < 0)) {
HXLINE( 308)			this->_cursorTimer = ( (Float)(0) );
            		}
HXLINE( 309)		if (((periods & 1) == 0)) {
HXLINE( 309)			return;
            		}
HXLINE( 311)		this->_cursorOn = !(this->_cursorOn);
HXLINE( 312)		this->refreshText();
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTypeText_obj,updateCursor,(void))

void FlxTypeText_obj::playStepSound(){
            	HX_STACKFRAME(&_hx_pos_c47c47f14b527e08_315_playStepSound)
HXLINE( 316)		 ::gge::framework::flixel::sound::FlxSound clip;
HXDLIN( 316)		if (::hx::IsNotNull( this->sound )) {
HXLINE( 316)			clip = this->sound;
            		}
            		else {
HXLINE( 316)			if (this->useDefaultSound) {
HXLINE( 316)				clip = this->defaultSound;
            			}
            			else {
HXLINE( 316)				clip = null();
            			}
            		}
HXLINE( 317)		bool _hx_tmp;
HXDLIN( 317)		if (::hx::IsNotNull( clip )) {
HXLINE( 317)			if ((this->soundDelay > 0)) {
HXLINE( 317)				_hx_tmp = (this->_soundTimer > 0);
            			}
            			else {
HXLINE( 317)				_hx_tmp = false;
            			}
            		}
            		else {
HXLINE( 317)			_hx_tmp = true;
            		}
HXDLIN( 317)		if (_hx_tmp) {
HXLINE( 317)			return;
            		}
HXLINE( 319)		clip->play(null(),null(),null());
HXLINE( 320)		this->_soundTimer = this->soundDelay;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypeText_obj,playStepSound,(void))

::String FlxTypeText_obj::visibleText(){
            	HX_STACKFRAME(&_hx_pos_c47c47f14b527e08_324_visibleText)
HXLINE( 325)		bool _hx_tmp;
HXDLIN( 325)		if ((this->_visibleCacheFull == this->_fullText)) {
HXLINE( 325)			_hx_tmp = (this->_visibleCacheLength == this->_typedLength);
            		}
            		else {
HXLINE( 325)			_hx_tmp = false;
            		}
HXDLIN( 325)		if (_hx_tmp) {
HXLINE( 326)			return this->_visibleCache;
            		}
HXLINE( 328)		this->_visibleCacheFull = this->_fullText;
HXLINE( 329)		this->_visibleCacheLength = this->_typedLength;
HXLINE( 330)		if ((this->_typedLength <= 0)) {
HXLINE( 331)			this->_visibleCache = HX_("",00,00,00,00);
            		}
            		else {
HXLINE( 332)			if ((this->_typedLength >= this->_fullText.length)) {
HXLINE( 333)				this->_visibleCache = this->_fullText;
            			}
            			else {
HXLINE( 335)				this->_visibleCache = this->_fullText.substr(0,this->_typedLength);
            			}
            		}
HXLINE( 337)		return this->_visibleCache;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypeText_obj,visibleText,return )

void FlxTypeText_obj::invalidateTextCaches(){
            	HX_STACKFRAME(&_hx_pos_c47c47f14b527e08_340_invalidateTextCaches)
HXLINE( 341)		this->_visibleCacheFull = null();
HXLINE( 342)		this->_visibleCacheLength = -1;
HXLINE( 343)		this->_visibleCache = HX_("",00,00,00,00);
HXLINE( 344)		this->_baseCacheValid = false;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypeText_obj,invalidateTextCaches,(void))

void FlxTypeText_obj::refreshText(){
            	HX_STACKFRAME(&_hx_pos_c47c47f14b527e08_348_refreshText)
HXLINE( 349)		::String base;
HXLINE( 350)		bool _hx_tmp;
HXDLIN( 350)		bool _hx_tmp1;
HXDLIN( 350)		bool _hx_tmp2;
HXDLIN( 350)		bool _hx_tmp3;
HXDLIN( 350)		if (this->_baseCacheValid) {
HXLINE( 350)			_hx_tmp3 = (this->_baseCachePrefix == this->prefix);
            		}
            		else {
HXLINE( 350)			_hx_tmp3 = false;
            		}
HXDLIN( 350)		if (_hx_tmp3) {
HXLINE( 350)			_hx_tmp2 = (this->_baseCacheInsertion == this->insertion);
            		}
            		else {
HXLINE( 350)			_hx_tmp2 = false;
            		}
HXDLIN( 350)		if (_hx_tmp2) {
HXLINE( 350)			_hx_tmp1 = (this->_baseCacheFull == this->_fullText);
            		}
            		else {
HXLINE( 350)			_hx_tmp1 = false;
            		}
HXDLIN( 350)		if (_hx_tmp1) {
HXLINE( 350)			_hx_tmp = (this->_baseCacheLength == this->_typedLength);
            		}
            		else {
HXLINE( 350)			_hx_tmp = false;
            		}
HXDLIN( 350)		if (_hx_tmp) {
HXLINE( 352)			base = this->_baseCacheText;
            		}
            		else {
HXLINE( 354)			::String base1 = this->prefix;
HXDLIN( 354)			::String base2 = (base1 + this->visibleText());
HXDLIN( 354)			base = (base2 + this->insertion);
HXLINE( 355)			this->_baseCachePrefix = this->prefix;
HXLINE( 356)			this->_baseCacheInsertion = this->insertion;
HXLINE( 357)			this->_baseCacheFull = this->_fullText;
HXLINE( 358)			this->_baseCacheLength = this->_typedLength;
HXLINE( 359)			this->_baseCacheText = base;
HXLINE( 360)			this->_baseCacheValid = true;
            		}
HXLINE( 363)		::String cursor;
HXDLIN( 363)		bool cursor1;
HXDLIN( 363)		bool cursor2;
HXDLIN( 363)		if (this->showCursor) {
HXLINE( 363)			cursor2 = this->_cursorOn;
            		}
            		else {
HXLINE( 363)			cursor2 = false;
            		}
HXDLIN( 363)		if (cursor2) {
HXLINE( 363)			cursor1 = ::hx::IsNotNull( this->cursorCharacter );
            		}
            		else {
HXLINE( 363)			cursor1 = false;
            		}
HXDLIN( 363)		if (cursor1) {
HXLINE( 363)			cursor = this->cursorCharacter;
            		}
            		else {
HXLINE( 363)			cursor = HX_("",00,00,00,00);
            		}
HXLINE( 364)		::String next;
HXDLIN( 364)		if ((cursor.length > 0)) {
HXLINE( 364)			next = (base + cursor);
            		}
            		else {
HXLINE( 364)			next = base;
            		}
HXLINE( 365)		if ((this->text != next)) {
HXLINE( 366)			this->set_text(next);
HXLINE( 367)			this->textRefreshCount++;
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypeText_obj,refreshText,(void))

Float FlxTypeText_obj::set_letterDelay(Float value){
            	HX_STACKFRAME(&_hx_pos_c47c47f14b527e08_389_set_letterDelay)
HXLINE( 390)		Float _hx_tmp;
HXDLIN( 390)		bool _hx_tmp1;
HXDLIN( 390)		if ((value > ((Float)0.005))) {
HXLINE( 390)			_hx_tmp1 = ::Math_obj::isFinite(value);
            		}
            		else {
HXLINE( 390)			_hx_tmp1 = false;
            		}
HXDLIN( 390)		if (_hx_tmp1) {
HXLINE( 390)			_hx_tmp = value;
            		}
            		else {
HXLINE( 390)			_hx_tmp = ((Float)0.005);
            		}
HXDLIN( 390)		this->letterDelay = _hx_tmp;
HXLINE( 391)		return this->letterDelay;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTypeText_obj,set_letterDelay,return )

void FlxTypeText_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_c47c47f14b527e08_399_destroy)
HXLINE( 400)		this->sound = null();
HXLINE( 401)		this->defaultSound = null();
HXLINE( 402)		this->_typingCallback = null();
HXLINE( 403)		this->_eraseCallback = null();
HXLINE( 404)		this->super::destroy();
            	}



::hx::ObjectPtr< FlxTypeText_obj > FlxTypeText_obj::__new(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y, ::Dynamic __o_fieldWidth,::String __o_text, ::Dynamic __o_size) {
	::hx::ObjectPtr< FlxTypeText_obj > __this = new FlxTypeText_obj();
	__this->__construct(__o_x,__o_y,__o_fieldWidth,__o_text,__o_size);
	return __this;
}

::hx::ObjectPtr< FlxTypeText_obj > FlxTypeText_obj::__alloc(::hx::Ctx *_hx_ctx,::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y, ::Dynamic __o_fieldWidth,::String __o_text, ::Dynamic __o_size) {
	FlxTypeText_obj *__this = (FlxTypeText_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxTypeText_obj), true, "gge.framework.flixel.text.FlxTypeText"));
	*(void **)__this = FlxTypeText_obj::_hx_vtable;
	__this->__construct(__o_x,__o_y,__o_fieldWidth,__o_text,__o_size);
	return __this;
}

FlxTypeText_obj::FlxTypeText_obj()
{
}

void FlxTypeText_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxTypeText);
	HX_MARK_MEMBER_NAME(autoErase,"autoErase");
	HX_MARK_MEMBER_NAME(letterDelay,"letterDelay");
	HX_MARK_MEMBER_NAME(sound,"sound");
	HX_MARK_MEMBER_NAME(soundDelay,"soundDelay");
	HX_MARK_MEMBER_NAME(useDefaultSound,"useDefaultSound");
	HX_MARK_MEMBER_NAME(defaultSound,"defaultSound");
	HX_MARK_MEMBER_NAME(showCursor,"showCursor");
	HX_MARK_MEMBER_NAME(cursorCharacter,"cursorCharacter");
	HX_MARK_MEMBER_NAME(cursorBlinkSpeed,"cursorBlinkSpeed");
	HX_MARK_MEMBER_NAME(skipKeys,"skipKeys");
	HX_MARK_MEMBER_NAME(prefix,"prefix");
	HX_MARK_MEMBER_NAME(insertion,"insertion");
	HX_MARK_MEMBER_NAME(_fullText,"_fullText");
	HX_MARK_MEMBER_NAME(_typedLength,"_typedLength");
	HX_MARK_MEMBER_NAME(_isTyping,"_isTyping");
	HX_MARK_MEMBER_NAME(_isErasing,"_isErasing");
	HX_MARK_MEMBER_NAME(_stepTimer,"_stepTimer");
	HX_MARK_MEMBER_NAME(_startTimer,"_startTimer");
	HX_MARK_MEMBER_NAME(_soundTimer,"_soundTimer");
	HX_MARK_MEMBER_NAME(_cursorTimer,"_cursorTimer");
	HX_MARK_MEMBER_NAME(_cursorOn,"_cursorOn");
	HX_MARK_MEMBER_NAME(_typingCallback,"_typingCallback");
	HX_MARK_MEMBER_NAME(_eraseCallback,"_eraseCallback");
	HX_MARK_MEMBER_NAME(_eraseDelay,"_eraseDelay");
	HX_MARK_MEMBER_NAME(_visibleCacheFull,"_visibleCacheFull");
	HX_MARK_MEMBER_NAME(_visibleCacheLength,"_visibleCacheLength");
	HX_MARK_MEMBER_NAME(_visibleCache,"_visibleCache");
	HX_MARK_MEMBER_NAME(_baseCachePrefix,"_baseCachePrefix");
	HX_MARK_MEMBER_NAME(_baseCacheInsertion,"_baseCacheInsertion");
	HX_MARK_MEMBER_NAME(_baseCacheFull,"_baseCacheFull");
	HX_MARK_MEMBER_NAME(_baseCacheLength,"_baseCacheLength");
	HX_MARK_MEMBER_NAME(_baseCacheText,"_baseCacheText");
	HX_MARK_MEMBER_NAME(_baseCacheValid,"_baseCacheValid");
	HX_MARK_MEMBER_NAME(textRefreshCount,"textRefreshCount");
	 ::gge::framework::flixel::text::FlxText_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void FlxTypeText_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(autoErase,"autoErase");
	HX_VISIT_MEMBER_NAME(letterDelay,"letterDelay");
	HX_VISIT_MEMBER_NAME(sound,"sound");
	HX_VISIT_MEMBER_NAME(soundDelay,"soundDelay");
	HX_VISIT_MEMBER_NAME(useDefaultSound,"useDefaultSound");
	HX_VISIT_MEMBER_NAME(defaultSound,"defaultSound");
	HX_VISIT_MEMBER_NAME(showCursor,"showCursor");
	HX_VISIT_MEMBER_NAME(cursorCharacter,"cursorCharacter");
	HX_VISIT_MEMBER_NAME(cursorBlinkSpeed,"cursorBlinkSpeed");
	HX_VISIT_MEMBER_NAME(skipKeys,"skipKeys");
	HX_VISIT_MEMBER_NAME(prefix,"prefix");
	HX_VISIT_MEMBER_NAME(insertion,"insertion");
	HX_VISIT_MEMBER_NAME(_fullText,"_fullText");
	HX_VISIT_MEMBER_NAME(_typedLength,"_typedLength");
	HX_VISIT_MEMBER_NAME(_isTyping,"_isTyping");
	HX_VISIT_MEMBER_NAME(_isErasing,"_isErasing");
	HX_VISIT_MEMBER_NAME(_stepTimer,"_stepTimer");
	HX_VISIT_MEMBER_NAME(_startTimer,"_startTimer");
	HX_VISIT_MEMBER_NAME(_soundTimer,"_soundTimer");
	HX_VISIT_MEMBER_NAME(_cursorTimer,"_cursorTimer");
	HX_VISIT_MEMBER_NAME(_cursorOn,"_cursorOn");
	HX_VISIT_MEMBER_NAME(_typingCallback,"_typingCallback");
	HX_VISIT_MEMBER_NAME(_eraseCallback,"_eraseCallback");
	HX_VISIT_MEMBER_NAME(_eraseDelay,"_eraseDelay");
	HX_VISIT_MEMBER_NAME(_visibleCacheFull,"_visibleCacheFull");
	HX_VISIT_MEMBER_NAME(_visibleCacheLength,"_visibleCacheLength");
	HX_VISIT_MEMBER_NAME(_visibleCache,"_visibleCache");
	HX_VISIT_MEMBER_NAME(_baseCachePrefix,"_baseCachePrefix");
	HX_VISIT_MEMBER_NAME(_baseCacheInsertion,"_baseCacheInsertion");
	HX_VISIT_MEMBER_NAME(_baseCacheFull,"_baseCacheFull");
	HX_VISIT_MEMBER_NAME(_baseCacheLength,"_baseCacheLength");
	HX_VISIT_MEMBER_NAME(_baseCacheText,"_baseCacheText");
	HX_VISIT_MEMBER_NAME(_baseCacheValid,"_baseCacheValid");
	HX_VISIT_MEMBER_NAME(textRefreshCount,"textRefreshCount");
	 ::gge::framework::flixel::text::FlxText_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val FlxTypeText_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"skip") ) { return ::hx::Val( skip_dyn() ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"sound") ) { return ::hx::Val( sound ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"prefix") ) { return ::hx::Val( prefix ); }
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"skipKeys") ) { return ::hx::Val( skipKeys ); }
		if (HX_FIELD_EQ(inName,"typeText") ) { return ::hx::Val( typeText_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"autoErase") ) { return ::hx::Val( autoErase ); }
		if (HX_FIELD_EQ(inName,"insertion") ) { return ::hx::Val( insertion ); }
		if (HX_FIELD_EQ(inName,"_fullText") ) { return ::hx::Val( _fullText ); }
		if (HX_FIELD_EQ(inName,"_isTyping") ) { return ::hx::Val( _isTyping ); }
		if (HX_FIELD_EQ(inName,"_cursorOn") ) { return ::hx::Val( _cursorOn ); }
		if (HX_FIELD_EQ(inName,"eraseText") ) { return ::hx::Val( eraseText_dyn() ); }
		if (HX_FIELD_EQ(inName,"resetText") ) { return ::hx::Val( resetText_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"soundDelay") ) { return ::hx::Val( soundDelay ); }
		if (HX_FIELD_EQ(inName,"showCursor") ) { return ::hx::Val( showCursor ); }
		if (HX_FIELD_EQ(inName,"_isErasing") ) { return ::hx::Val( _isErasing ); }
		if (HX_FIELD_EQ(inName,"_stepTimer") ) { return ::hx::Val( _stepTimer ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"letterDelay") ) { return ::hx::Val( letterDelay ); }
		if (HX_FIELD_EQ(inName,"_startTimer") ) { return ::hx::Val( _startTimer ); }
		if (HX_FIELD_EQ(inName,"_soundTimer") ) { return ::hx::Val( _soundTimer ); }
		if (HX_FIELD_EQ(inName,"_eraseDelay") ) { return ::hx::Val( _eraseDelay ); }
		if (HX_FIELD_EQ(inName,"visibleText") ) { return ::hx::Val( visibleText_dyn() ); }
		if (HX_FIELD_EQ(inName,"refreshText") ) { return ::hx::Val( refreshText_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"defaultSound") ) { return ::hx::Val( defaultSound ); }
		if (HX_FIELD_EQ(inName,"_typedLength") ) { return ::hx::Val( _typedLength ); }
		if (HX_FIELD_EQ(inName,"_cursorTimer") ) { return ::hx::Val( _cursorTimer ); }
		if (HX_FIELD_EQ(inName,"updateTyping") ) { return ::hx::Val( updateTyping_dyn() ); }
		if (HX_FIELD_EQ(inName,"finishTyping") ) { return ::hx::Val( finishTyping_dyn() ); }
		if (HX_FIELD_EQ(inName,"updateCursor") ) { return ::hx::Val( updateCursor_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"_visibleCache") ) { return ::hx::Val( _visibleCache ); }
		if (HX_FIELD_EQ(inName,"updateErasing") ) { return ::hx::Val( updateErasing_dyn() ); }
		if (HX_FIELD_EQ(inName,"finishErasing") ) { return ::hx::Val( finishErasing_dyn() ); }
		if (HX_FIELD_EQ(inName,"playStepSound") ) { return ::hx::Val( playStepSound_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"_eraseCallback") ) { return ::hx::Val( _eraseCallback ); }
		if (HX_FIELD_EQ(inName,"_baseCacheFull") ) { return ::hx::Val( _baseCacheFull ); }
		if (HX_FIELD_EQ(inName,"_baseCacheText") ) { return ::hx::Val( _baseCacheText ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"useDefaultSound") ) { return ::hx::Val( useDefaultSound ); }
		if (HX_FIELD_EQ(inName,"cursorCharacter") ) { return ::hx::Val( cursorCharacter ); }
		if (HX_FIELD_EQ(inName,"_typingCallback") ) { return ::hx::Val( _typingCallback ); }
		if (HX_FIELD_EQ(inName,"_baseCacheValid") ) { return ::hx::Val( _baseCacheValid ); }
		if (HX_FIELD_EQ(inName,"set_letterDelay") ) { return ::hx::Val( set_letterDelay_dyn() ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"cursorBlinkSpeed") ) { return ::hx::Val( cursorBlinkSpeed ); }
		if (HX_FIELD_EQ(inName,"_baseCachePrefix") ) { return ::hx::Val( _baseCachePrefix ); }
		if (HX_FIELD_EQ(inName,"_baseCacheLength") ) { return ::hx::Val( _baseCacheLength ); }
		if (HX_FIELD_EQ(inName,"textRefreshCount") ) { return ::hx::Val( textRefreshCount ); }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"_visibleCacheFull") ) { return ::hx::Val( _visibleCacheFull ); }
		if (HX_FIELD_EQ(inName,"fireEraseCallback") ) { return ::hx::Val( fireEraseCallback_dyn() ); }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"fireTypingCallback") ) { return ::hx::Val( fireTypingCallback_dyn() ); }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"_visibleCacheLength") ) { return ::hx::Val( _visibleCacheLength ); }
		if (HX_FIELD_EQ(inName,"_baseCacheInsertion") ) { return ::hx::Val( _baseCacheInsertion ); }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"invalidateTextCaches") ) { return ::hx::Val( invalidateTextCaches_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxTypeText_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"sound") ) { sound=inValue.Cast<  ::gge::framework::flixel::sound::FlxSound >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"prefix") ) { prefix=inValue.Cast< ::String >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"skipKeys") ) { skipKeys=inValue.Cast< ::Array< int > >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"autoErase") ) { autoErase=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"insertion") ) { insertion=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_fullText") ) { _fullText=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_isTyping") ) { _isTyping=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_cursorOn") ) { _cursorOn=inValue.Cast< bool >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"soundDelay") ) { soundDelay=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"showCursor") ) { showCursor=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_isErasing") ) { _isErasing=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_stepTimer") ) { _stepTimer=inValue.Cast< Float >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"letterDelay") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( set_letterDelay(inValue.Cast< Float >()) );letterDelay=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_startTimer") ) { _startTimer=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_soundTimer") ) { _soundTimer=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_eraseDelay") ) { _eraseDelay=inValue.Cast< Float >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"defaultSound") ) { defaultSound=inValue.Cast<  ::gge::framework::flixel::sound::FlxSound >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_typedLength") ) { _typedLength=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_cursorTimer") ) { _cursorTimer=inValue.Cast< Float >(); return inValue; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"_visibleCache") ) { _visibleCache=inValue.Cast< ::String >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"_eraseCallback") ) { _eraseCallback=inValue.Cast<  ::Dynamic >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_baseCacheFull") ) { _baseCacheFull=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_baseCacheText") ) { _baseCacheText=inValue.Cast< ::String >(); return inValue; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"useDefaultSound") ) { useDefaultSound=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"cursorCharacter") ) { cursorCharacter=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_typingCallback") ) { _typingCallback=inValue.Cast<  ::Dynamic >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_baseCacheValid") ) { _baseCacheValid=inValue.Cast< bool >(); return inValue; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"cursorBlinkSpeed") ) { cursorBlinkSpeed=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_baseCachePrefix") ) { _baseCachePrefix=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_baseCacheLength") ) { _baseCacheLength=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"textRefreshCount") ) { textRefreshCount=inValue.Cast< int >(); return inValue; }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"_visibleCacheFull") ) { _visibleCacheFull=inValue.Cast< ::String >(); return inValue; }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"_visibleCacheLength") ) { _visibleCacheLength=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_baseCacheInsertion") ) { _baseCacheInsertion=inValue.Cast< ::String >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxTypeText_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("autoErase",f7,26,28,51));
	outFields->push(HX_("letterDelay",bd,18,71,22));
	outFields->push(HX_("sound",cf,8c,cc,80));
	outFields->push(HX_("soundDelay",34,ec,6b,40));
	outFields->push(HX_("useDefaultSound",35,0f,08,0e));
	outFields->push(HX_("defaultSound",4e,c8,27,36));
	outFields->push(HX_("showCursor",b3,33,5d,a8));
	outFields->push(HX_("cursorCharacter",f3,a1,7a,94));
	outFields->push(HX_("cursorBlinkSpeed",01,63,0f,cc));
	outFields->push(HX_("skipKeys",13,d0,5b,bd));
	outFields->push(HX_("prefix",92,d9,b6,ae));
	outFields->push(HX_("insertion",2f,d4,8b,19));
	outFields->push(HX_("_fullText",3b,4d,a3,a8));
	outFields->push(HX_("_typedLength",f1,52,88,9a));
	outFields->push(HX_("_isTyping",60,91,39,f7));
	outFields->push(HX_("_isErasing",9a,d0,79,82));
	outFields->push(HX_("_stepTimer",9a,d0,43,dc));
	outFields->push(HX_("_startTimer",22,65,d6,fe));
	outFields->push(HX_("_soundTimer",95,a1,04,4c));
	outFields->push(HX_("_cursorTimer",10,c7,20,ff));
	outFields->push(HX_("_cursorOn",f4,ac,e0,7c));
	outFields->push(HX_("_eraseDelay",dc,29,0d,c6));
	outFields->push(HX_("_visibleCacheFull",7e,b0,7d,db));
	outFields->push(HX_("_visibleCacheLength",95,35,b3,2b));
	outFields->push(HX_("_visibleCache",4f,47,08,99));
	outFields->push(HX_("_baseCachePrefix",64,3f,68,ae));
	outFields->push(HX_("_baseCacheInsertion",9d,5d,d6,8b));
	outFields->push(HX_("_baseCacheFull",e1,d6,22,7e));
	outFields->push(HX_("_baseCacheLength",b8,fa,b8,9e));
	outFields->push(HX_("_baseCacheText",ff,b9,57,87));
	outFields->push(HX_("_baseCacheValid",6a,2f,8a,09));
	outFields->push(HX_("textRefreshCount",41,29,88,0b));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxTypeText_obj_sMemberStorageInfo[] = {
	{::hx::fsBool,(int)offsetof(FlxTypeText_obj,autoErase),HX_("autoErase",f7,26,28,51)},
	{::hx::fsFloat,(int)offsetof(FlxTypeText_obj,letterDelay),HX_("letterDelay",bd,18,71,22)},
	{::hx::fsObject /*  ::gge::framework::flixel::sound::FlxSound */ ,(int)offsetof(FlxTypeText_obj,sound),HX_("sound",cf,8c,cc,80)},
	{::hx::fsFloat,(int)offsetof(FlxTypeText_obj,soundDelay),HX_("soundDelay",34,ec,6b,40)},
	{::hx::fsBool,(int)offsetof(FlxTypeText_obj,useDefaultSound),HX_("useDefaultSound",35,0f,08,0e)},
	{::hx::fsObject /*  ::gge::framework::flixel::sound::FlxSound */ ,(int)offsetof(FlxTypeText_obj,defaultSound),HX_("defaultSound",4e,c8,27,36)},
	{::hx::fsBool,(int)offsetof(FlxTypeText_obj,showCursor),HX_("showCursor",b3,33,5d,a8)},
	{::hx::fsString,(int)offsetof(FlxTypeText_obj,cursorCharacter),HX_("cursorCharacter",f3,a1,7a,94)},
	{::hx::fsFloat,(int)offsetof(FlxTypeText_obj,cursorBlinkSpeed),HX_("cursorBlinkSpeed",01,63,0f,cc)},
	{::hx::fsObject /* ::Array< int > */ ,(int)offsetof(FlxTypeText_obj,skipKeys),HX_("skipKeys",13,d0,5b,bd)},
	{::hx::fsString,(int)offsetof(FlxTypeText_obj,prefix),HX_("prefix",92,d9,b6,ae)},
	{::hx::fsString,(int)offsetof(FlxTypeText_obj,insertion),HX_("insertion",2f,d4,8b,19)},
	{::hx::fsString,(int)offsetof(FlxTypeText_obj,_fullText),HX_("_fullText",3b,4d,a3,a8)},
	{::hx::fsInt,(int)offsetof(FlxTypeText_obj,_typedLength),HX_("_typedLength",f1,52,88,9a)},
	{::hx::fsBool,(int)offsetof(FlxTypeText_obj,_isTyping),HX_("_isTyping",60,91,39,f7)},
	{::hx::fsBool,(int)offsetof(FlxTypeText_obj,_isErasing),HX_("_isErasing",9a,d0,79,82)},
	{::hx::fsFloat,(int)offsetof(FlxTypeText_obj,_stepTimer),HX_("_stepTimer",9a,d0,43,dc)},
	{::hx::fsFloat,(int)offsetof(FlxTypeText_obj,_startTimer),HX_("_startTimer",22,65,d6,fe)},
	{::hx::fsFloat,(int)offsetof(FlxTypeText_obj,_soundTimer),HX_("_soundTimer",95,a1,04,4c)},
	{::hx::fsFloat,(int)offsetof(FlxTypeText_obj,_cursorTimer),HX_("_cursorTimer",10,c7,20,ff)},
	{::hx::fsBool,(int)offsetof(FlxTypeText_obj,_cursorOn),HX_("_cursorOn",f4,ac,e0,7c)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(FlxTypeText_obj,_typingCallback),HX_("_typingCallback",fb,6b,b8,ee)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(FlxTypeText_obj,_eraseCallback),HX_("_eraseCallback",0c,85,33,d2)},
	{::hx::fsFloat,(int)offsetof(FlxTypeText_obj,_eraseDelay),HX_("_eraseDelay",dc,29,0d,c6)},
	{::hx::fsString,(int)offsetof(FlxTypeText_obj,_visibleCacheFull),HX_("_visibleCacheFull",7e,b0,7d,db)},
	{::hx::fsInt,(int)offsetof(FlxTypeText_obj,_visibleCacheLength),HX_("_visibleCacheLength",95,35,b3,2b)},
	{::hx::fsString,(int)offsetof(FlxTypeText_obj,_visibleCache),HX_("_visibleCache",4f,47,08,99)},
	{::hx::fsString,(int)offsetof(FlxTypeText_obj,_baseCachePrefix),HX_("_baseCachePrefix",64,3f,68,ae)},
	{::hx::fsString,(int)offsetof(FlxTypeText_obj,_baseCacheInsertion),HX_("_baseCacheInsertion",9d,5d,d6,8b)},
	{::hx::fsString,(int)offsetof(FlxTypeText_obj,_baseCacheFull),HX_("_baseCacheFull",e1,d6,22,7e)},
	{::hx::fsInt,(int)offsetof(FlxTypeText_obj,_baseCacheLength),HX_("_baseCacheLength",b8,fa,b8,9e)},
	{::hx::fsString,(int)offsetof(FlxTypeText_obj,_baseCacheText),HX_("_baseCacheText",ff,b9,57,87)},
	{::hx::fsBool,(int)offsetof(FlxTypeText_obj,_baseCacheValid),HX_("_baseCacheValid",6a,2f,8a,09)},
	{::hx::fsInt,(int)offsetof(FlxTypeText_obj,textRefreshCount),HX_("textRefreshCount",41,29,88,0b)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxTypeText_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxTypeText_obj_sMemberFields[] = {
	HX_("autoErase",f7,26,28,51),
	HX_("letterDelay",bd,18,71,22),
	HX_("sound",cf,8c,cc,80),
	HX_("soundDelay",34,ec,6b,40),
	HX_("useDefaultSound",35,0f,08,0e),
	HX_("defaultSound",4e,c8,27,36),
	HX_("showCursor",b3,33,5d,a8),
	HX_("cursorCharacter",f3,a1,7a,94),
	HX_("cursorBlinkSpeed",01,63,0f,cc),
	HX_("skipKeys",13,d0,5b,bd),
	HX_("prefix",92,d9,b6,ae),
	HX_("insertion",2f,d4,8b,19),
	HX_("_fullText",3b,4d,a3,a8),
	HX_("_typedLength",f1,52,88,9a),
	HX_("_isTyping",60,91,39,f7),
	HX_("_isErasing",9a,d0,79,82),
	HX_("_stepTimer",9a,d0,43,dc),
	HX_("_startTimer",22,65,d6,fe),
	HX_("_soundTimer",95,a1,04,4c),
	HX_("_cursorTimer",10,c7,20,ff),
	HX_("_cursorOn",f4,ac,e0,7c),
	HX_("_typingCallback",fb,6b,b8,ee),
	HX_("_eraseCallback",0c,85,33,d2),
	HX_("_eraseDelay",dc,29,0d,c6),
	HX_("_visibleCacheFull",7e,b0,7d,db),
	HX_("_visibleCacheLength",95,35,b3,2b),
	HX_("_visibleCache",4f,47,08,99),
	HX_("_baseCachePrefix",64,3f,68,ae),
	HX_("_baseCacheInsertion",9d,5d,d6,8b),
	HX_("_baseCacheFull",e1,d6,22,7e),
	HX_("_baseCacheLength",b8,fa,b8,9e),
	HX_("_baseCacheText",ff,b9,57,87),
	HX_("_baseCacheValid",6a,2f,8a,09),
	HX_("textRefreshCount",41,29,88,0b),
	HX_("typeText",87,d0,c4,b9),
	HX_("eraseText",b3,4c,ad,cd),
	HX_("resetText",1c,d6,e5,92),
	HX_("skip",7f,16,55,4c),
	HX_("update",09,86,05,87),
	HX_("updateTyping",60,a5,fd,56),
	HX_("updateErasing",9a,3c,47,ee),
	HX_("finishTyping",2a,33,b3,54),
	HX_("finishErasing",90,bf,6d,ef),
	HX_("fireTypingCallback",b2,5d,38,d4),
	HX_("fireEraseCallback",35,77,27,e2),
	HX_("updateCursor",bf,35,ac,3e),
	HX_("playStepSound",4f,75,7d,8b),
	HX_("visibleText",3f,92,41,f6),
	HX_("invalidateTextCaches",d9,c5,94,61),
	HX_("refreshText",28,5c,95,41),
	HX_("set_letterDelay",60,4d,1e,df),
	HX_("destroy",fa,2c,86,24),
	::String(null()) };

::hx::Class FlxTypeText_obj::__mClass;

void FlxTypeText_obj::__register()
{
	FlxTypeText_obj _hx_dummy;
	FlxTypeText_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.text.FlxTypeText",b1,31,8a,89);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxTypeText_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxTypeText_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxTypeText_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxTypeText_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace text
