// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxBasic
#include <gge/framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxObject
#include <gge/framework/flixel/FlxObject.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxSprite
#include <gge/framework/flixel/FlxSprite.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_animation_FlxAnimation
#include <gge/framework/flixel/animation/FlxAnimation.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_animation_FlxAnimationController
#include <gge/framework/flixel/animation/FlxAnimationController.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_animation_FlxFrame
#include <gge/framework/flixel/animation/FlxFrame.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_graphic_FlxGraphic
#include <gge/framework/flixel/graphic/FlxGraphic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_graphic_frame_FlxAtlasFrames
#include <gge/framework/flixel/graphic/frame/FlxAtlasFrames.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_graphic_frame_FlxFramesCollection
#include <gge/framework/flixel/graphic/frame/FlxFramesCollection.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_math_FlxPoint
#include <gge/framework/flixel/math/FlxPoint.h>
#endif
#ifndef INCLUDED_gge_framework_object_Object
#include <gge/framework/object/Object.h>
#endif
#ifndef INCLUDED_gge_framework_object_Sprite
#include <gge/framework/object/Sprite.h>
#endif
#ifndef INCLUDED_soku_object_Note
#include <soku/object/Note.h>
#endif
#ifndef INCLUDED_soku_object_NoteSkinAssets
#include <soku/object/NoteSkinAssets.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_13da5ea7ec7481e8_8_new,"soku.object.Note","new",0x7155566b,"soku.object.Note.new","soku/object/Note.hx",8,0x1828b145)
HX_LOCAL_STACK_FRAME(_hx_pos_13da5ea7ec7481e8_158_set_texture,"soku.object.Note","set_texture",0x769f3909,"soku.object.Note.set_texture","soku/object/Note.hx",158,0x1828b145)
HX_LOCAL_STACK_FRAME(_hx_pos_13da5ea7ec7481e8_202_reloadNote,"soku.object.Note","reloadNote",0x9217d940,"soku.object.Note.reloadNote","soku/object/Note.hx",202,0x1828b145)
HX_LOCAL_STACK_FRAME(_hx_pos_13da5ea7ec7481e8_226_loadNoteAnims,"soku.object.Note","loadNoteAnims",0xf4ca86b5,"soku.object.Note.loadNoteAnims","soku/object/Note.hx",226,0x1828b145)
HX_LOCAL_STACK_FRAME(_hx_pos_13da5ea7ec7481e8_250_attemptToAddAnimationByPrefix,"soku.object.Note","attemptToAddAnimationByPrefix",0xad56ee5f,"soku.object.Note.attemptToAddAnimationByPrefix","soku/object/Note.hx",250,0x1828b145)
HX_LOCAL_STACK_FRAME(_hx_pos_13da5ea7ec7481e8_255_update,"soku.object.Note","update",0x868118de,"soku.object.Note.update","soku/object/Note.hx",255,0x1828b145)
HX_LOCAL_STACK_FRAME(_hx_pos_13da5ea7ec7481e8_312_destroy,"soku.object.Note","destroy",0xb12b1485,"soku.object.Note.destroy","soku/object/Note.hx",312,0x1828b145)
HX_LOCAL_STACK_FRAME(_hx_pos_13da5ea7ec7481e8_319_laneIndex,"soku.object.Note","laneIndex",0xe8d22dd1,"soku.object.Note.laneIndex","soku/object/Note.hx",319,0x1828b145)
HX_LOCAL_STACK_FRAME(_hx_pos_13da5ea7ec7481e8_323_laneName,"soku.object.Note","laneName",0xbd22bc6c,"soku.object.Note.laneName","soku/object/Note.hx",323,0x1828b145)
HX_LOCAL_STACK_FRAME(_hx_pos_13da5ea7ec7481e8_9_boot,"soku.object.Note","boot",0xb16f47c7,"soku.object.Note.boot","soku/object/Note.hx",9,0x1828b145)
static const ::String _hx_array_data_afe144f9_10[] = {
	HX_("purple",3c,f6,89,71),HX_("blue",9a,42,19,41),HX_("green",c3,0e,ed,99),HX_("red",51,d9,56,00),
};
HX_LOCAL_STACK_FRAME(_hx_pos_13da5ea7ec7481e8_11_boot,"soku.object.Note","boot",0xb16f47c7,"soku.object.Note.boot","soku/object/Note.hx",11,0x1828b145)
HX_LOCAL_STACK_FRAME(_hx_pos_13da5ea7ec7481e8_12_boot,"soku.object.Note","boot",0xb16f47c7,"soku.object.Note.boot","soku/object/Note.hx",12,0x1828b145)
HX_LOCAL_STACK_FRAME(_hx_pos_13da5ea7ec7481e8_16_boot,"soku.object.Note","boot",0xb16f47c7,"soku.object.Note.boot","soku/object/Note.hx",16,0x1828b145)
HX_LOCAL_STACK_FRAME(_hx_pos_13da5ea7ec7481e8_17_boot,"soku.object.Note","boot",0xb16f47c7,"soku.object.Note.boot","soku/object/Note.hx",17,0x1828b145)
HX_LOCAL_STACK_FRAME(_hx_pos_13da5ea7ec7481e8_18_boot,"soku.object.Note","boot",0xb16f47c7,"soku.object.Note.boot","soku/object/Note.hx",18,0x1828b145)
namespace soku{
namespace object{

void Note_obj::__construct(Float strumTime,int noteData, ::soku::object::Note prevNote,::hx::Null< bool >  __o_sustainNote,::hx::Null< bool >  __o_inEditor, ::Dynamic createdFrom){
            		bool sustainNote = __o_sustainNote.Default(false);
            		bool inEditor = __o_inEditor.Default(false);
            	HX_STACKFRAME(&_hx_pos_13da5ea7ec7481e8_8_new)
HXLINE(  98)		this->hitsoundDisabled = false;
HXLINE(  97)		this->distance = ((Float)2000);
HXLINE(  86)		this->copyAngle = true;
HXLINE(  81)		this->multAlpha = ((Float)1);
HXLINE(  78)		this->offsetX = ((Float)0);
HXLINE(  75)		this->lateHitMult = ((Float)1);
HXLINE(  74)		this->earlyHitMult = ((Float)1);
HXLINE(  71)		this->inEditor = false;
HXLINE(  64)		this->isSustainNote = false;
HXLINE(  55)		this->ignoreNote = false;
HXLINE(  53)		this->wasGoodHit = false;
HXLINE(  52)		this->tooLate = false;
HXLINE(  51)		this->canBeHit = false;
HXLINE(  50)		this->mustPress = false;
HXLINE(  49)		this->noteData = 0;
HXLINE(  48)		this->strumTime = ((Float)0);
HXLINE( 109)		super::__construct(null(),null(),null());
HXLINE( 110)		Float _hx_tmp;
HXDLIN( 110)		if (inEditor) {
HXLINE( 110)			_hx_tmp = ( (Float)(0) );
            		}
            		else {
HXLINE( 110)			_hx_tmp = ::soku::object::Note_obj::noteOffset;
            		}
HXDLIN( 110)		this->strumTime = (strumTime + _hx_tmp);
HXLINE( 111)		this->noteData = noteData;
HXLINE( 112)		 ::soku::object::Note _hx_tmp1;
HXDLIN( 112)		if (::hx::IsNull( prevNote )) {
HXLINE( 112)			_hx_tmp1 = ::hx::ObjectPtr<OBJ_>(this);
            		}
            		else {
HXLINE( 112)			_hx_tmp1 = prevNote;
            		}
HXDLIN( 112)		this->prevNote = _hx_tmp1;
HXLINE( 113)		this->isSustainNote = sustainNote;
HXLINE( 114)		this->inEditor = inEditor;
HXLINE( 115)		this->parent = this->prevNote;
HXLINE( 116)		this->set_moves(false);
HXLINE( 117)		this->set_x(((::soku::object::Note_obj::swagWidth * ( (Float)(::soku::object::Note_obj::laneIndex(noteData)) )) + this->offsetX));
HXLINE( 118)		this->set_y(-(this->distance));
HXLINE( 120)		if (::hx::IsInstanceNotEq( this->prevNote,::hx::ObjectPtr<OBJ_>(this) )) {
HXLINE( 120)			this->prevNote->nextNote = ::hx::ObjectPtr<OBJ_>(this);
            		}
HXLINE( 121)		bool _hx_tmp2;
HXDLIN( 121)		if (sustainNote) {
HXLINE( 121)			_hx_tmp2 = ::hx::IsInstanceNotEq( this->prevNote,::hx::ObjectPtr<OBJ_>(this) );
            		}
            		else {
HXLINE( 121)			_hx_tmp2 = false;
            		}
HXDLIN( 121)		if (_hx_tmp2) {
HXLINE( 122)			this->set_alpha(((Float)0.6));
HXLINE( 123)			this->multAlpha = ((Float)0.6);
HXLINE( 124)			this->hitsoundDisabled = true;
HXLINE( 125)			this->copyAngle = false;
HXLINE( 126)			if (this->prevNote->isSustainNote) {
HXLINE( 127)				this->prevNote->animation->play((::soku::object::Note_obj::laneName(this->prevNote->noteData) + HX_("hold",3f,c9,12,45)),null(),null(),null());
HXLINE( 128)				 ::gge::framework::flixel::math::FlxPoint fh = this->prevNote->scale;
HXDLIN( 128)				fh->y = (fh->y * ((Float)1.05));
HXLINE( 129)				this->prevNote->updateHitbox();
            			}
HXLINE( 131)			this->earlyHitMult = ( (Float)(0) );
            		}
HXLINE( 134)		if ((noteData >= 0)) {
HXLINE( 135)			this->set_texture(::soku::object::Note_obj::defaultNoteSkin);
HXLINE( 136)			if (!(sustainNote)) {
HXLINE( 136)				this->animation->play((::soku::object::Note_obj::laneName(noteData) + HX_("Scroll",2d,4c,f9,7b)),null(),null(),null());
            			}
            			else {
HXLINE( 137)				if (this->animation->exists((::soku::object::Note_obj::laneName(noteData) + HX_("holdend",fc,4b,02,b8)))) {
HXLINE( 137)					this->animation->play((::soku::object::Note_obj::laneName(noteData) + HX_("holdend",fc,4b,02,b8)),null(),null(),null());
            				}
            			}
            		}
HXLINE( 140)		bool _hx_tmp3;
HXDLIN( 140)		if (sustainNote) {
HXLINE( 140)			_hx_tmp3 = ::hx::IsInstanceNotEq( this->prevNote,::hx::ObjectPtr<OBJ_>(this) );
            		}
            		else {
HXLINE( 140)			_hx_tmp3 = false;
            		}
HXDLIN( 140)		if (_hx_tmp3) {
HXLINE( 140)			Float _hx_tmp4 = this->offsetX;
HXDLIN( 140)			this->offsetX = (_hx_tmp4 + (this->get_width() * ((Float)0.5)));
            		}
HXLINE( 141)		this->set_x((this->positionX + this->offsetX));
            	}

Dynamic Note_obj::__CreateEmpty() { return new Note_obj; }

void *Note_obj::_hx_vtable = 0;

Dynamic Note_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Note_obj > _hx_result = new Note_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2],inArgs[3],inArgs[4],inArgs[5]);
	return _hx_result;
}

bool Note_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x2b0e8871) {
		if (inClassId<=(int)0x12ac3417) {
			return inClassId==(int)0x00000001 || inClassId==(int)0x12ac3417;
		} else {
			return inClassId==(int)0x2b0e8871;
		}
	} else {
		return inClassId==(int)0x2c0acefe || inClassId==(int)0x41bd2b9c;
	}
}

::String Note_obj::set_texture(::String value){
            	HX_STACKFRAME(&_hx_pos_13da5ea7ec7481e8_158_set_texture)
HXLINE( 159)		if ((this->texture != value)) {
HXLINE( 160)			this->texture = value;
HXLINE( 161)			this->reloadNote(value,null());
            		}
HXLINE( 163)		return value;
            	}


HX_DEFINE_DYNAMIC_FUNC1(Note_obj,set_texture,return )

void Note_obj::reloadNote(::String newTexture,::String __o_postfix){
            		::String postfix = __o_postfix;
            		if (::hx::IsNull(__o_postfix)) postfix = HX_("",00,00,00,00);
            	HX_STACKFRAME(&_hx_pos_13da5ea7ec7481e8_202_reloadNote)
HXLINE( 203)		::String skin;
HXDLIN( 203)		bool skin1;
HXDLIN( 203)		if (::hx::IsNotNull( newTexture )) {
HXLINE( 203)			skin1 = (newTexture.length == 0);
            		}
            		else {
HXLINE( 203)			skin1 = true;
            		}
HXDLIN( 203)		if (skin1) {
HXLINE( 203)			skin = ::soku::object::Note_obj::defaultNoteSkin;
            		}
            		else {
HXLINE( 203)			skin = newTexture;
            		}
HXLINE( 204)		::String previousAnimation;
HXDLIN( 204)		if (::hx::IsNull( this->animation->_curAnim )) {
HXLINE( 204)			previousAnimation = null();
            		}
            		else {
HXLINE( 204)			previousAnimation = this->animation->_curAnim->name;
            		}
HXLINE( 207)		::String cacheKey = (skin + postfix);
HXLINE( 208)		 ::gge::framework::flixel::graphic::FlxGraphic graphic = ::soku::object::NoteSkinAssets_obj::acquireGraphic(cacheKey);
HXLINE( 209)		if (::hx::IsNull( graphic )) {
HXLINE( 209)			return;
            		}
HXLINE( 210)		this->loadGraphic(graphic,null(),null(),null(),null(),null());
HXLINE( 212)		 ::gge::framework::flixel::graphic::frame::FlxAtlasFrames atlas = ::soku::object::NoteSkinAssets_obj::acquireFrames(cacheKey,graphic);
HXLINE( 213)		if (::hx::IsNotNull( atlas )) {
HXLINE( 213)			this->set_frames(atlas);
            		}
HXLINE( 215)		this->animation->clearAnimations();
HXLINE( 216)		this->loadNoteAnims();
HXLINE( 217)		if (::hx::IsNotNull( previousAnimation )) {
HXLINE( 217)			this->animation->play(previousAnimation,true,null(),null());
            		}
            		else {
HXLINE( 219)			::String lane = ::soku::object::Note_obj::laneName(this->noteData);
HXLINE( 220)			::String fallback;
HXDLIN( 220)			if (this->isSustainNote) {
HXLINE( 220)				fallback = (lane + HX_("holdend",fc,4b,02,b8));
            			}
            			else {
HXLINE( 220)				fallback = (lane + HX_("Scroll",2d,4c,f9,7b));
            			}
HXLINE( 221)			if (this->animation->exists(fallback)) {
HXLINE( 221)				this->animation->play(fallback,null(),null(),null());
            			}
            		}
HXLINE( 223)		this->updateHitbox();
            	}


HX_DEFINE_DYNAMIC_FUNC2(Note_obj,reloadNote,(void))

void Note_obj::loadNoteAnims(){
            	HX_STACKFRAME(&_hx_pos_13da5ea7ec7481e8_226_loadNoteAnims)
HXLINE( 227)		::String lane = ::soku::object::Note_obj::laneName(this->noteData);
HXLINE( 228)		if (this->isSustainNote) {
HXLINE( 229)			this->attemptToAddAnimationByPrefix((lane + HX_("holdend",fc,4b,02,b8)),(lane + HX_(" hold end",9a,cc,8a,7a)),null(),null());
HXLINE( 230)			this->attemptToAddAnimationByPrefix((lane + HX_("hold",3f,c9,12,45)),(lane + HX_(" hold piece",6d,10,66,9e)),null(),null());
            		}
            		else {
HXLINE( 232)			this->attemptToAddAnimationByPrefix((lane + HX_("Scroll",2d,4c,f9,7b)),(lane + HX_("0",30,00,00,00)),null(),null());
            		}
HXLINE( 234)		int _hx_tmp;
HXDLIN( 234)		if (::hx::IsNull( this->_frames )) {
HXLINE( 234)			_hx_tmp = 0;
            		}
            		else {
HXLINE( 234)			_hx_tmp = this->_frames->frames->length;
            		}
HXDLIN( 234)		if ((_hx_tmp > 0)) {
HXLINE( 234)			this->setGraphicSize((( (Float)(this->get_frameWidth()) ) * ((Float)0.7)),null());
            		}
HXLINE( 235)		this->updateHitbox();
            	}


HX_DEFINE_DYNAMIC_FUNC0(Note_obj,loadNoteAnims,(void))

void Note_obj::attemptToAddAnimationByPrefix(::String name,::String prefix,::hx::Null< Float >  __o_framerate,::hx::Null< bool >  __o_doLoop){
            		Float framerate = __o_framerate.Default(24);
            		bool doLoop = __o_doLoop.Default(true);
            	HX_STACKFRAME(&_hx_pos_13da5ea7ec7481e8_250_attemptToAddAnimationByPrefix)
HXLINE( 251)		bool _hx_tmp;
HXDLIN( 251)		if (::hx::IsNotNull( this->_frames )) {
HXLINE( 251)			_hx_tmp = (this->_frames->frames->length == 0);
            		}
            		else {
HXLINE( 251)			_hx_tmp = true;
            		}
HXDLIN( 251)		if (_hx_tmp) {
HXLINE( 251)			return;
            		}
HXLINE( 252)		this->animation->addByPrefix(name,prefix,framerate,doLoop,null(),null());
            	}


HX_DEFINE_DYNAMIC_FUNC4(Note_obj,attemptToAddAnimationByPrefix,(void))

void Note_obj::update(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_13da5ea7ec7481e8_255_update)
HXLINE( 256)		this->super::update(elapsed);
HXLINE( 257)		if (this->mustPress) {
HXLINE( 258)			bool _hx_tmp;
HXDLIN( 258)			if ((this->strumTime > (::soku::object::Note_obj::songPosition - (::soku::object::Note_obj::safeZoneOffset * this->lateHitMult)))) {
HXLINE( 258)				_hx_tmp = (this->strumTime < (::soku::object::Note_obj::songPosition + (::soku::object::Note_obj::safeZoneOffset * this->earlyHitMult)));
            			}
            			else {
HXLINE( 258)				_hx_tmp = false;
            			}
HXDLIN( 258)			this->canBeHit = _hx_tmp;
HXLINE( 260)			bool _hx_tmp1;
HXDLIN( 260)			if ((this->strumTime < (::soku::object::Note_obj::songPosition - ::soku::object::Note_obj::safeZoneOffset))) {
HXLINE( 260)				_hx_tmp1 = !(this->wasGoodHit);
            			}
            			else {
HXLINE( 260)				_hx_tmp1 = false;
            			}
HXDLIN( 260)			if (_hx_tmp1) {
HXLINE( 260)				this->tooLate = true;
            			}
            		}
            		else {
HXLINE( 262)			this->canBeHit = false;
HXLINE( 263)			bool _hx_tmp2;
HXDLIN( 263)			if (!(this->wasGoodHit)) {
HXLINE( 263)				_hx_tmp2 = (this->strumTime <= ::soku::object::Note_obj::songPosition);
            			}
            			else {
HXLINE( 263)				_hx_tmp2 = false;
            			}
HXDLIN( 263)			if (_hx_tmp2) {
HXLINE( 264)				bool _hx_tmp3;
HXDLIN( 264)				if (this->isSustainNote) {
HXLINE( 264)					bool _hx_tmp4;
HXDLIN( 264)					if (::hx::IsNotNull( this->prevNote )) {
HXLINE( 264)						_hx_tmp4 = this->prevNote->wasGoodHit;
            					}
            					else {
HXLINE( 264)						_hx_tmp4 = false;
            					}
HXDLIN( 264)					if (_hx_tmp4) {
HXLINE( 264)						_hx_tmp3 = !(this->ignoreNote);
            					}
            					else {
HXLINE( 264)						_hx_tmp3 = false;
            					}
            				}
            				else {
HXLINE( 264)					_hx_tmp3 = true;
            				}
HXDLIN( 264)				if (_hx_tmp3) {
HXLINE( 264)					this->wasGoodHit = true;
            				}
            			}
            		}
HXLINE( 267)		bool _hx_tmp5;
HXDLIN( 267)		bool _hx_tmp6;
HXDLIN( 267)		if (this->tooLate) {
HXLINE( 267)			_hx_tmp6 = !(this->inEditor);
            		}
            		else {
HXLINE( 267)			_hx_tmp6 = false;
            		}
HXDLIN( 267)		if (_hx_tmp6) {
HXLINE( 267)			Float _hx_tmp7;
HXDLIN( 267)			if (::hx::IsNull( this->nativeSprite )) {
HXLINE( 267)				_hx_tmp7 = ( (Float)(1) );
            			}
            			else {
HXLINE( 267)				_hx_tmp7 = this->appliedAlpha;
            			}
HXDLIN( 267)			_hx_tmp5 = (_hx_tmp7 > ((Float)0.3));
            		}
            		else {
HXLINE( 267)			_hx_tmp5 = false;
            		}
HXDLIN( 267)		if (_hx_tmp5) {
HXLINE( 267)			this->set_alpha(((Float)0.3));
            		}
            	}


void Note_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_13da5ea7ec7481e8_312_destroy)
HXLINE( 313)		bool _hx_tmp;
HXDLIN( 313)		bool _hx_tmp1;
HXDLIN( 313)		if (::hx::IsNotNull( this->prevNote )) {
HXLINE( 313)			_hx_tmp1 = ::hx::IsInstanceNotEq( this->prevNote,::hx::ObjectPtr<OBJ_>(this) );
            		}
            		else {
HXLINE( 313)			_hx_tmp1 = false;
            		}
HXDLIN( 313)		if (_hx_tmp1) {
HXLINE( 313)			_hx_tmp = ::hx::IsInstanceEq( this->prevNote->nextNote,::hx::ObjectPtr<OBJ_>(this) );
            		}
            		else {
HXLINE( 313)			_hx_tmp = false;
            		}
HXDLIN( 313)		if (_hx_tmp) {
HXLINE( 313)			this->prevNote->nextNote = null();
            		}
HXLINE( 314)		bool _hx_tmp2;
HXDLIN( 314)		if (::hx::IsNotNull( this->nextNote )) {
HXLINE( 314)			_hx_tmp2 = ::hx::IsInstanceEq( this->nextNote->prevNote,::hx::ObjectPtr<OBJ_>(this) );
            		}
            		else {
HXLINE( 314)			_hx_tmp2 = false;
            		}
HXDLIN( 314)		if (_hx_tmp2) {
HXLINE( 314)			this->nextNote->prevNote = null();
            		}
HXLINE( 315)		this->super::destroy();
            	}


::Array< ::String > Note_obj::colArray;

::String Note_obj::defaultNoteSkin;

Float Note_obj::swagWidth;

Float Note_obj::songPosition;

Float Note_obj::safeZoneOffset;

Float Note_obj::noteOffset;

int Note_obj::laneIndex(int data){
            	HX_STACKFRAME(&_hx_pos_13da5ea7ec7481e8_319_laneIndex)
HXDLIN( 319)		return ::hx::Mod((::hx::Mod(data,::soku::object::Note_obj::colArray->length) + ::soku::object::Note_obj::colArray->length),::soku::object::Note_obj::colArray->length);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Note_obj,laneIndex,return )

::String Note_obj::laneName(int data){
            	HX_STACKFRAME(&_hx_pos_13da5ea7ec7481e8_323_laneName)
HXDLIN( 323)		if ((data < 0)) {
HXDLIN( 323)			return HX_("",00,00,00,00);
            		}
            		else {
HXDLIN( 323)			return ::soku::object::Note_obj::colArray->__get(::soku::object::Note_obj::laneIndex(data));
            		}
HXDLIN( 323)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Note_obj,laneName,return )


::hx::ObjectPtr< Note_obj > Note_obj::__new(Float strumTime,int noteData, ::soku::object::Note prevNote,::hx::Null< bool >  __o_sustainNote,::hx::Null< bool >  __o_inEditor, ::Dynamic createdFrom) {
	::hx::ObjectPtr< Note_obj > __this = new Note_obj();
	__this->__construct(strumTime,noteData,prevNote,__o_sustainNote,__o_inEditor,createdFrom);
	return __this;
}

::hx::ObjectPtr< Note_obj > Note_obj::__alloc(::hx::Ctx *_hx_ctx,Float strumTime,int noteData, ::soku::object::Note prevNote,::hx::Null< bool >  __o_sustainNote,::hx::Null< bool >  __o_inEditor, ::Dynamic createdFrom) {
	Note_obj *__this = (Note_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Note_obj), true, "soku.object.Note"));
	*(void **)__this = Note_obj::_hx_vtable;
	__this->__construct(strumTime,noteData,prevNote,__o_sustainNote,__o_inEditor,createdFrom);
	return __this;
}

Note_obj::Note_obj()
{
}

void Note_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(Note);
	HX_MARK_MEMBER_NAME(strumTime,"strumTime");
	HX_MARK_MEMBER_NAME(noteData,"noteData");
	HX_MARK_MEMBER_NAME(mustPress,"mustPress");
	HX_MARK_MEMBER_NAME(canBeHit,"canBeHit");
	HX_MARK_MEMBER_NAME(tooLate,"tooLate");
	HX_MARK_MEMBER_NAME(wasGoodHit,"wasGoodHit");
	HX_MARK_MEMBER_NAME(ignoreNote,"ignoreNote");
	HX_MARK_MEMBER_NAME(prevNote,"prevNote");
	HX_MARK_MEMBER_NAME(nextNote,"nextNote");
	HX_MARK_MEMBER_NAME(parent,"parent");
	HX_MARK_MEMBER_NAME(isSustainNote,"isSustainNote");
	HX_MARK_MEMBER_NAME(inEditor,"inEditor");
	HX_MARK_MEMBER_NAME(earlyHitMult,"earlyHitMult");
	HX_MARK_MEMBER_NAME(lateHitMult,"lateHitMult");
	HX_MARK_MEMBER_NAME(offsetX,"offsetX");
	HX_MARK_MEMBER_NAME(multAlpha,"multAlpha");
	HX_MARK_MEMBER_NAME(copyAngle,"copyAngle");
	HX_MARK_MEMBER_NAME(texture,"texture");
	HX_MARK_MEMBER_NAME(distance,"distance");
	HX_MARK_MEMBER_NAME(hitsoundDisabled,"hitsoundDisabled");
	 ::gge::framework::flixel::FlxSprite_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void Note_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(strumTime,"strumTime");
	HX_VISIT_MEMBER_NAME(noteData,"noteData");
	HX_VISIT_MEMBER_NAME(mustPress,"mustPress");
	HX_VISIT_MEMBER_NAME(canBeHit,"canBeHit");
	HX_VISIT_MEMBER_NAME(tooLate,"tooLate");
	HX_VISIT_MEMBER_NAME(wasGoodHit,"wasGoodHit");
	HX_VISIT_MEMBER_NAME(ignoreNote,"ignoreNote");
	HX_VISIT_MEMBER_NAME(prevNote,"prevNote");
	HX_VISIT_MEMBER_NAME(nextNote,"nextNote");
	HX_VISIT_MEMBER_NAME(parent,"parent");
	HX_VISIT_MEMBER_NAME(isSustainNote,"isSustainNote");
	HX_VISIT_MEMBER_NAME(inEditor,"inEditor");
	HX_VISIT_MEMBER_NAME(earlyHitMult,"earlyHitMult");
	HX_VISIT_MEMBER_NAME(lateHitMult,"lateHitMult");
	HX_VISIT_MEMBER_NAME(offsetX,"offsetX");
	HX_VISIT_MEMBER_NAME(multAlpha,"multAlpha");
	HX_VISIT_MEMBER_NAME(copyAngle,"copyAngle");
	HX_VISIT_MEMBER_NAME(texture,"texture");
	HX_VISIT_MEMBER_NAME(distance,"distance");
	HX_VISIT_MEMBER_NAME(hitsoundDisabled,"hitsoundDisabled");
	 ::gge::framework::flixel::FlxSprite_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val Note_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"parent") ) { return ::hx::Val( parent ); }
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"tooLate") ) { return ::hx::Val( tooLate ); }
		if (HX_FIELD_EQ(inName,"offsetX") ) { return ::hx::Val( offsetX ); }
		if (HX_FIELD_EQ(inName,"texture") ) { return ::hx::Val( texture ); }
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"noteData") ) { return ::hx::Val( noteData ); }
		if (HX_FIELD_EQ(inName,"canBeHit") ) { return ::hx::Val( canBeHit ); }
		if (HX_FIELD_EQ(inName,"prevNote") ) { return ::hx::Val( prevNote ); }
		if (HX_FIELD_EQ(inName,"nextNote") ) { return ::hx::Val( nextNote ); }
		if (HX_FIELD_EQ(inName,"inEditor") ) { return ::hx::Val( inEditor ); }
		if (HX_FIELD_EQ(inName,"distance") ) { return ::hx::Val( distance ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"strumTime") ) { return ::hx::Val( strumTime ); }
		if (HX_FIELD_EQ(inName,"mustPress") ) { return ::hx::Val( mustPress ); }
		if (HX_FIELD_EQ(inName,"multAlpha") ) { return ::hx::Val( multAlpha ); }
		if (HX_FIELD_EQ(inName,"copyAngle") ) { return ::hx::Val( copyAngle ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"wasGoodHit") ) { return ::hx::Val( wasGoodHit ); }
		if (HX_FIELD_EQ(inName,"ignoreNote") ) { return ::hx::Val( ignoreNote ); }
		if (HX_FIELD_EQ(inName,"reloadNote") ) { return ::hx::Val( reloadNote_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"lateHitMult") ) { return ::hx::Val( lateHitMult ); }
		if (HX_FIELD_EQ(inName,"set_texture") ) { return ::hx::Val( set_texture_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"earlyHitMult") ) { return ::hx::Val( earlyHitMult ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"isSustainNote") ) { return ::hx::Val( isSustainNote ); }
		if (HX_FIELD_EQ(inName,"loadNoteAnims") ) { return ::hx::Val( loadNoteAnims_dyn() ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"hitsoundDisabled") ) { return ::hx::Val( hitsoundDisabled ); }
		break;
	case 29:
		if (HX_FIELD_EQ(inName,"attemptToAddAnimationByPrefix") ) { return ::hx::Val( attemptToAddAnimationByPrefix_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

bool Note_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 8:
		if (HX_FIELD_EQ(inName,"colArray") ) { outValue = ( colArray ); return true; }
		if (HX_FIELD_EQ(inName,"laneName") ) { outValue = laneName_dyn(); return true; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"swagWidth") ) { outValue = ( swagWidth ); return true; }
		if (HX_FIELD_EQ(inName,"laneIndex") ) { outValue = laneIndex_dyn(); return true; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"noteOffset") ) { outValue = ( noteOffset ); return true; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"songPosition") ) { outValue = ( songPosition ); return true; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"safeZoneOffset") ) { outValue = ( safeZoneOffset ); return true; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"defaultNoteSkin") ) { outValue = ( defaultNoteSkin ); return true; }
	}
	return false;
}

::hx::Val Note_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"parent") ) { parent=inValue.Cast<  ::soku::object::Note >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"tooLate") ) { tooLate=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"offsetX") ) { offsetX=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"texture") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( set_texture(inValue.Cast< ::String >()) );texture=inValue.Cast< ::String >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"noteData") ) { noteData=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"canBeHit") ) { canBeHit=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"prevNote") ) { prevNote=inValue.Cast<  ::soku::object::Note >(); return inValue; }
		if (HX_FIELD_EQ(inName,"nextNote") ) { nextNote=inValue.Cast<  ::soku::object::Note >(); return inValue; }
		if (HX_FIELD_EQ(inName,"inEditor") ) { inEditor=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"distance") ) { distance=inValue.Cast< Float >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"strumTime") ) { strumTime=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"mustPress") ) { mustPress=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"multAlpha") ) { multAlpha=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"copyAngle") ) { copyAngle=inValue.Cast< bool >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"wasGoodHit") ) { wasGoodHit=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"ignoreNote") ) { ignoreNote=inValue.Cast< bool >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"lateHitMult") ) { lateHitMult=inValue.Cast< Float >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"earlyHitMult") ) { earlyHitMult=inValue.Cast< Float >(); return inValue; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"isSustainNote") ) { isSustainNote=inValue.Cast< bool >(); return inValue; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"hitsoundDisabled") ) { hitsoundDisabled=inValue.Cast< bool >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

bool Note_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 8:
		if (HX_FIELD_EQ(inName,"colArray") ) { colArray=ioValue.Cast< ::Array< ::String > >(); return true; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"swagWidth") ) { swagWidth=ioValue.Cast< Float >(); return true; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"noteOffset") ) { noteOffset=ioValue.Cast< Float >(); return true; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"songPosition") ) { songPosition=ioValue.Cast< Float >(); return true; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"safeZoneOffset") ) { safeZoneOffset=ioValue.Cast< Float >(); return true; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"defaultNoteSkin") ) { defaultNoteSkin=ioValue.Cast< ::String >(); return true; }
	}
	return false;
}

void Note_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("strumTime",f6,2d,21,f4));
	outFields->push(HX_("noteData",3c,7b,96,51));
	outFields->push(HX_("mustPress",ba,d4,17,60));
	outFields->push(HX_("canBeHit",20,a6,d1,1e));
	outFields->push(HX_("tooLate",da,77,57,55));
	outFields->push(HX_("wasGoodHit",ed,7a,9b,17));
	outFields->push(HX_("ignoreNote",24,ee,32,49));
	outFields->push(HX_("prevNote",85,f8,d7,11));
	outFields->push(HX_("nextNote",85,be,d6,f4));
	outFields->push(HX_("parent",2a,05,7e,ed));
	outFields->push(HX_("isSustainNote",6b,1e,77,c3));
	outFields->push(HX_("inEditor",72,8b,5b,c4));
	outFields->push(HX_("earlyHitMult",80,a9,e2,17));
	outFields->push(HX_("lateHitMult",5d,6d,93,0b));
	outFields->push(HX_("offsetX",65,09,65,d7));
	outFields->push(HX_("multAlpha",4e,e9,0f,96));
	outFields->push(HX_("copyAngle",de,67,dd,a8));
	outFields->push(HX_("texture",db,c8,e0,9e));
	outFields->push(HX_("distance",35,93,f9,6b));
	outFields->push(HX_("hitsoundDisabled",38,73,71,56));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo Note_obj_sMemberStorageInfo[] = {
	{::hx::fsFloat,(int)offsetof(Note_obj,strumTime),HX_("strumTime",f6,2d,21,f4)},
	{::hx::fsInt,(int)offsetof(Note_obj,noteData),HX_("noteData",3c,7b,96,51)},
	{::hx::fsBool,(int)offsetof(Note_obj,mustPress),HX_("mustPress",ba,d4,17,60)},
	{::hx::fsBool,(int)offsetof(Note_obj,canBeHit),HX_("canBeHit",20,a6,d1,1e)},
	{::hx::fsBool,(int)offsetof(Note_obj,tooLate),HX_("tooLate",da,77,57,55)},
	{::hx::fsBool,(int)offsetof(Note_obj,wasGoodHit),HX_("wasGoodHit",ed,7a,9b,17)},
	{::hx::fsBool,(int)offsetof(Note_obj,ignoreNote),HX_("ignoreNote",24,ee,32,49)},
	{::hx::fsObject /*  ::soku::object::Note */ ,(int)offsetof(Note_obj,prevNote),HX_("prevNote",85,f8,d7,11)},
	{::hx::fsObject /*  ::soku::object::Note */ ,(int)offsetof(Note_obj,nextNote),HX_("nextNote",85,be,d6,f4)},
	{::hx::fsObject /*  ::soku::object::Note */ ,(int)offsetof(Note_obj,parent),HX_("parent",2a,05,7e,ed)},
	{::hx::fsBool,(int)offsetof(Note_obj,isSustainNote),HX_("isSustainNote",6b,1e,77,c3)},
	{::hx::fsBool,(int)offsetof(Note_obj,inEditor),HX_("inEditor",72,8b,5b,c4)},
	{::hx::fsFloat,(int)offsetof(Note_obj,earlyHitMult),HX_("earlyHitMult",80,a9,e2,17)},
	{::hx::fsFloat,(int)offsetof(Note_obj,lateHitMult),HX_("lateHitMult",5d,6d,93,0b)},
	{::hx::fsFloat,(int)offsetof(Note_obj,offsetX),HX_("offsetX",65,09,65,d7)},
	{::hx::fsFloat,(int)offsetof(Note_obj,multAlpha),HX_("multAlpha",4e,e9,0f,96)},
	{::hx::fsBool,(int)offsetof(Note_obj,copyAngle),HX_("copyAngle",de,67,dd,a8)},
	{::hx::fsString,(int)offsetof(Note_obj,texture),HX_("texture",db,c8,e0,9e)},
	{::hx::fsFloat,(int)offsetof(Note_obj,distance),HX_("distance",35,93,f9,6b)},
	{::hx::fsBool,(int)offsetof(Note_obj,hitsoundDisabled),HX_("hitsoundDisabled",38,73,71,56)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo Note_obj_sStaticStorageInfo[] = {
	{::hx::fsObject /* ::Array< ::String > */ ,(void *) &Note_obj::colArray,HX_("colArray",39,75,98,0d)},
	{::hx::fsString,(void *) &Note_obj::defaultNoteSkin,HX_("defaultNoteSkin",70,f9,95,84)},
	{::hx::fsFloat,(void *) &Note_obj::swagWidth,HX_("swagWidth",1c,87,d9,a6)},
	{::hx::fsFloat,(void *) &Note_obj::songPosition,HX_("songPosition",9e,dd,3b,8d)},
	{::hx::fsFloat,(void *) &Note_obj::safeZoneOffset,HX_("safeZoneOffset",8c,9a,25,8d)},
	{::hx::fsFloat,(void *) &Note_obj::noteOffset,HX_("noteOffset",25,a5,53,fe)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static ::String Note_obj_sMemberFields[] = {
	HX_("strumTime",f6,2d,21,f4),
	HX_("noteData",3c,7b,96,51),
	HX_("mustPress",ba,d4,17,60),
	HX_("canBeHit",20,a6,d1,1e),
	HX_("tooLate",da,77,57,55),
	HX_("wasGoodHit",ed,7a,9b,17),
	HX_("ignoreNote",24,ee,32,49),
	HX_("prevNote",85,f8,d7,11),
	HX_("nextNote",85,be,d6,f4),
	HX_("parent",2a,05,7e,ed),
	HX_("isSustainNote",6b,1e,77,c3),
	HX_("inEditor",72,8b,5b,c4),
	HX_("earlyHitMult",80,a9,e2,17),
	HX_("lateHitMult",5d,6d,93,0b),
	HX_("offsetX",65,09,65,d7),
	HX_("multAlpha",4e,e9,0f,96),
	HX_("copyAngle",de,67,dd,a8),
	HX_("texture",db,c8,e0,9e),
	HX_("distance",35,93,f9,6b),
	HX_("hitsoundDisabled",38,73,71,56),
	HX_("set_texture",fe,2f,48,2f),
	HX_("reloadNote",eb,b7,11,94),
	HX_("loadNoteAnims",ea,e4,d6,e2),
	HX_("attemptToAddAnimationByPrefix",94,c6,f9,16),
	HX_("update",09,86,05,87),
	HX_("destroy",fa,2c,86,24),
	::String(null()) };

static void Note_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(Note_obj::colArray,"colArray");
	HX_MARK_MEMBER_NAME(Note_obj::defaultNoteSkin,"defaultNoteSkin");
	HX_MARK_MEMBER_NAME(Note_obj::swagWidth,"swagWidth");
	HX_MARK_MEMBER_NAME(Note_obj::songPosition,"songPosition");
	HX_MARK_MEMBER_NAME(Note_obj::safeZoneOffset,"safeZoneOffset");
	HX_MARK_MEMBER_NAME(Note_obj::noteOffset,"noteOffset");
};

#ifdef HXCPP_VISIT_ALLOCS
static void Note_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(Note_obj::colArray,"colArray");
	HX_VISIT_MEMBER_NAME(Note_obj::defaultNoteSkin,"defaultNoteSkin");
	HX_VISIT_MEMBER_NAME(Note_obj::swagWidth,"swagWidth");
	HX_VISIT_MEMBER_NAME(Note_obj::songPosition,"songPosition");
	HX_VISIT_MEMBER_NAME(Note_obj::safeZoneOffset,"safeZoneOffset");
	HX_VISIT_MEMBER_NAME(Note_obj::noteOffset,"noteOffset");
};

#endif

::hx::Class Note_obj::__mClass;

static ::String Note_obj_sStaticFields[] = {
	HX_("colArray",39,75,98,0d),
	HX_("defaultNoteSkin",70,f9,95,84),
	HX_("swagWidth",1c,87,d9,a6),
	HX_("songPosition",9e,dd,3b,8d),
	HX_("safeZoneOffset",8c,9a,25,8d),
	HX_("noteOffset",25,a5,53,fe),
	HX_("laneIndex",86,0d,7c,3b),
	HX_("laneName",57,0a,7d,39),
	::String(null())
};

void Note_obj::__register()
{
	Note_obj _hx_dummy;
	Note_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("soku.object.Note",f9,44,e1,af);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &Note_obj::__GetStatic;
	__mClass->mSetStaticField = &Note_obj::__SetStatic;
	__mClass->mMarkFunc = Note_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(Note_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(Note_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< Note_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = Note_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Note_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Note_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void Note_obj::__boot()
{
{
            	HX_STACKFRAME(&_hx_pos_13da5ea7ec7481e8_9_boot)
HXDLIN(   9)		colArray = ::Array_obj< ::String >::fromData( _hx_array_data_afe144f9_10,4);
            	}
{
            	HX_STACKFRAME(&_hx_pos_13da5ea7ec7481e8_11_boot)
HXDLIN(  11)		defaultNoteSkin = HX_("NOTE_assets",70,3c,09,f7);
            	}
{
            	HX_STACKFRAME(&_hx_pos_13da5ea7ec7481e8_12_boot)
HXDLIN(  12)		swagWidth = ((Float)112.);
            	}
{
            	HX_STACKFRAME(&_hx_pos_13da5ea7ec7481e8_16_boot)
HXDLIN(  16)		songPosition = ((Float)0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_13da5ea7ec7481e8_17_boot)
HXDLIN(  17)		safeZoneOffset = ((Float)166);
            	}
{
            	HX_STACKFRAME(&_hx_pos_13da5ea7ec7481e8_18_boot)
HXDLIN(  18)		noteOffset = ((Float)0);
            	}
}

} // end namespace soku
} // end namespace object
