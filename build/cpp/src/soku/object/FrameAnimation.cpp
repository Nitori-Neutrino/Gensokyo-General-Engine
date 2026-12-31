// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_3afad07d617a4567
#define INCLUDED_3afad07d617a4567
#include "abi/graphic/ABIBitmapData.h"
#endif
#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_StringTools
#include <StringTools.h>
#endif
#ifndef INCLUDED_Sys
#include <Sys.h>
#endif
#ifndef INCLUDED_gge_engine_graphic_BitmapData
#include <gge/engine/graphic/BitmapData.h>
#endif
#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif
#ifndef INCLUDED_gge_framework_backend_Path
#include <gge/framework/backend/Path.h>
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
#ifndef INCLUDED_gge_framework_flixel_graphic_FlxGraphic
#include <gge/framework/flixel/graphic/FlxGraphic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_group_FlxTypedSpriteContainer
#include <gge/framework/flixel/group/FlxTypedSpriteContainer.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_group_FlxTypedSpriteGroup
#include <gge/framework/flixel/group/FlxTypedSpriteGroup.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_math_FlxPoint
#include <gge/framework/flixel/math/FlxPoint.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_util_FlxPalette
#include <gge/framework/flixel/util/FlxPalette.h>
#endif
#ifndef INCLUDED_haxe_IMap
#include <haxe/IMap.h>
#endif
#ifndef INCLUDED_haxe_ds_IntMap
#include <haxe/ds/IntMap.h>
#endif
#ifndef INCLUDED_haxe_ds_StringMap
#include <haxe/ds/StringMap.h>
#endif
#ifndef INCLUDED_haxe_format_JsonParser
#include <haxe/format/JsonParser.h>
#endif
#ifndef INCLUDED_haxe_io_Bytes
#include <haxe/io/Bytes.h>
#endif
#ifndef INCLUDED_soku_object_FrameAnimation
#include <soku/object/FrameAnimation.h>
#endif
#ifndef INCLUDED_soku_object__FrameAnimation_FrameTexture
#include <soku/object/_FrameAnimation/FrameTexture.h>
#endif
#ifndef INCLUDED_sys_FileSystem
#include <sys/FileSystem.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_abbdeb26532ffcba_79_new,"soku.object.FrameAnimation","new",0x28552cd0,"soku.object.FrameAnimation.new","soku/object/FrameAnimation.hx",79,0xf36b8680)
HX_DEFINE_STACK_FRAME(_hx_pos_abbdeb26532ffcba_167_new,"soku.object.FrameAnimation","new",0x28552cd0,"soku.object.FrameAnimation.new","soku/object/FrameAnimation.hx",167,0xf36b8680)
HX_LOCAL_STACK_FRAME(_hx_pos_abbdeb26532ffcba_102_set_palette,"soku.object.FrameAnimation","set_palette",0x9926460e,"soku.object.FrameAnimation.set_palette","soku/object/FrameAnimation.hx",102,0xf36b8680)
HX_LOCAL_STACK_FRAME(_hx_pos_abbdeb26532ffcba_177_play,"soku.object.FrameAnimation","play",0x2389b384,"soku.object.FrameAnimation.play","soku/object/FrameAnimation.hx",177,0xf36b8680)
HX_LOCAL_STACK_FRAME(_hx_pos_abbdeb26532ffcba_208_stop,"soku.object.FrameAnimation","stop",0x258b7592,"soku.object.FrameAnimation.stop","soku/object/FrameAnimation.hx",208,0xf36b8680)
HX_LOCAL_STACK_FRAME(_hx_pos_abbdeb26532ffcba_226_applyGroupVisible,"soku.object.FrameAnimation","applyGroupVisible",0x4c2ee1f1,"soku.object.FrameAnimation.applyGroupVisible","soku/object/FrameAnimation.hx",226,0xf36b8680)
HX_LOCAL_STACK_FRAME(_hx_pos_abbdeb26532ffcba_230_hideAllFrames,"soku.object.FrameAnimation","hideAllFrames",0x81d176f5,"soku.object.FrameAnimation.hideAllFrames","soku/object/FrameAnimation.hx",230,0xf36b8680)
HX_LOCAL_STACK_FRAME(_hx_pos_abbdeb26532ffcba_235_hideFrame,"soku.object.FrameAnimation","hideFrame",0xe8b4847b,"soku.object.FrameAnimation.hideFrame","soku/object/FrameAnimation.hx",235,0xf36b8680)
HX_LOCAL_STACK_FRAME(_hx_pos_abbdeb26532ffcba_242_showFrame,"soku.object.FrameAnimation","showFrame",0xbbba2e60,"soku.object.FrameAnimation.showFrame","soku/object/FrameAnimation.hx",242,0xf36b8680)
HX_LOCAL_STACK_FRAME(_hx_pos_abbdeb26532ffcba_253_update,"soku.object.FrameAnimation","update",0xaf4d8f99,"soku.object.FrameAnimation.update","soku/object/FrameAnimation.hx",253,0xf36b8680)
HX_LOCAL_STACK_FRAME(_hx_pos_abbdeb26532ffcba_329_applyPalette,"soku.object.FrameAnimation","applyPalette",0xdf58743d,"soku.object.FrameAnimation.applyPalette","soku/object/FrameAnimation.hx",329,0xf36b8680)
HX_LOCAL_STACK_FRAME(_hx_pos_abbdeb26532ffcba_342_currentFrameTexture,"soku.object.FrameAnimation","currentFrameTexture",0x545c9e77,"soku.object.FrameAnimation.currentFrameTexture","soku/object/FrameAnimation.hx",342,0xf36b8680)
HX_LOCAL_STACK_FRAME(_hx_pos_abbdeb26532ffcba_351_ensureFramePalette,"soku.object.FrameAnimation","ensureFramePalette",0x97ed5a3c,"soku.object.FrameAnimation.ensureFramePalette","soku/object/FrameAnimation.hx",351,0xf36b8680)
HX_LOCAL_STACK_FRAME(_hx_pos_abbdeb26532ffcba_358_loadPalette,"soku.object.FrameAnimation","loadPalette",0xd95c9d65,"soku.object.FrameAnimation.loadPalette","soku/object/FrameAnimation.hx",358,0xf36b8680)
HX_LOCAL_STACK_FRAME(_hx_pos_abbdeb26532ffcba_374_applyFramePalette,"soku.object.FrameAnimation","applyFramePalette",0x42e5d0cc,"soku.object.FrameAnimation.applyFramePalette","soku/object/FrameAnimation.hx",374,0xf36b8680)
HX_LOCAL_STACK_FRAME(_hx_pos_abbdeb26532ffcba_305_loadFromJSON,"soku.object.FrameAnimation","loadFromJSON",0x910c2e68,"soku.object.FrameAnimation.loadFromJSON","soku/object/FrameAnimation.hx",305,0xf36b8680)
namespace soku{
namespace object{

void FrameAnimation_obj::__construct( ::Dynamic _hx_char){
            	HX_GC_STACKFRAME(&_hx_pos_abbdeb26532ffcba_79_new)
HXLINE( 101)		this->palette = ( (signed char)(0) );
HXLINE( 100)		this->Flag_MaxPalette = ( (signed char)(0) );
HXLINE(  98)		this->Palette_Files = null();
HXLINE(  97)		this->Flag_PaletteDirectory = HX_("",00,00,00,00);
HXLINE(  96)		this->Flag_CharacterName = HX_("EMPTY",6d,72,c8,ed);
HXLINE(  95)		this->Flag_AnimationState = null();
HXLINE(  94)		this->Flag_TotalFrame = ( (unsigned short)(0) );
HXLINE(  93)		this->Flag_Flip = null();
HXLINE(  91)		this->fallbackTexture = null();
HXLINE(  89)		this->paletteReady = false;
HXLINE(  88)		this->pendingPalette = 0;
HXLINE(  87)		this->Idx_CurrentAnimation = null();
HXLINE(  86)		this->Idx_FrameTimer = ( (float)(0) );
HXLINE(  85)		this->Idx_CurrentFrame = ( (unsigned short)(0) );
HXLINE(  83)		this->Map_Palette = null();
HXLINE(  82)		this->Map_Texture = null();
HXLINE(  81)		this->Map_Animation = null();
HXLINE(  80)		this->Map_AllFrame = null();
HXLINE( 112)		super::__construct(null(),null(),null());
HXLINE( 113)		this->Flag_CharacterName = ( (::String)(_hx_char->__Field(HX_("Name",6b,9e,d8,33),::hx::paccDynamic)) );
HXLINE( 115)		this->Map_AllFrame =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE( 116)		this->Map_Animation =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE( 117)		this->Map_Texture =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE( 118)		this->Map_Palette =  ::haxe::ds::IntMap_obj::__alloc( HX_CTX );
HXLINE( 120)		 ::haxe::ds::StringMap usedFrames =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE( 121)		{
HXLINE( 121)			int _g = 0;
HXDLIN( 121)			::Array< ::Dynamic> _g1 = ( (::Array< ::Dynamic>)(_hx_char->__Field(HX_("Animation",e4,ce,07,ed),::hx::paccDynamic)) );
HXDLIN( 121)			while((_g < _g1->length)){
HXLINE( 121)				 ::Dynamic anim = _g1->__get(_g);
HXDLIN( 121)				_g = (_g + 1);
HXLINE( 122)				{
HXLINE( 122)					int _g2 = 0;
HXDLIN( 122)					::Array< ::Dynamic> _g3 = ( (::Array< ::Dynamic>)(anim->__Field(HX_("ContainedFrame",1a,4e,1e,c9),::hx::paccDynamic)) );
HXDLIN( 122)					while((_g2 < _g3->length)){
HXLINE( 122)						 ::Dynamic frame = _g3->__get(_g2);
HXDLIN( 122)						_g2 = (_g2 + 1);
HXDLIN( 122)						usedFrames->set(( (::String)(frame->__Field(HX_("Graphic",88,82,58,41),::hx::paccDynamic)) ),true);
            					}
            				}
            			}
            		}
HXLINE( 125)		::String directory = ::gge::framework::backend::Path_obj::resolve(( (::String)((HX_("./assets/image/character/",05,84,59,b3) + _hx_char->__Field(HX_("Name",6b,9e,d8,33),::hx::paccDynamic))) ));
HXLINE( 126)		if (::sys::FileSystem_obj::exists(directory)) {
HXLINE( 127)			int _g4 = 0;
HXDLIN( 127)			::Array< ::String > _g5 = ::sys::FileSystem_obj::readDirectory(directory);
HXDLIN( 127)			while((_g4 < _g5->length)){
HXLINE( 127)				::String spr = _g5->__get(_g4);
HXDLIN( 127)				_g4 = (_g4 + 1);
HXLINE( 128)				if (::sys::FileSystem_obj::isDirectory((((HX_("",00,00,00,00) + directory) + HX_("/",2f,00,00,00)) + spr))) {
HXLINE( 128)					continue;
            				}
HXLINE( 129)				int dotIndex = spr.lastIndexOf(HX_(".",2e,00,00,00),null());
HXLINE( 130)				::String frameName;
HXDLIN( 130)				if ((dotIndex > 0)) {
HXLINE( 130)					frameName = spr.substr(0,dotIndex);
            				}
            				else {
HXLINE( 130)					frameName = spr;
            				}
HXDLIN( 130)				::String frameName1 = ::StringTools_obj::trim(frameName);
HXLINE( 131)				bool _hx_tmp;
HXDLIN( 131)				if (usedFrames->exists(frameName1)) {
HXLINE( 131)					_hx_tmp = this->Map_AllFrame->exists(frameName1);
            				}
            				else {
HXLINE( 131)					_hx_tmp = true;
            				}
HXDLIN( 131)				if (_hx_tmp) {
HXLINE( 131)					continue;
            				}
HXLINE( 133)				::String filePath = (((HX_("",00,00,00,00) + directory) + HX_("/",2f,00,00,00)) + spr);
HXLINE( 134)				 ::gge::engine::graphic::BitmapData source = ::gge::framework::backend::Path_obj::loadBitmap(filePath,null());
HXLINE( 135)				if (::hx::IsNull( source )) {
HXLINE( 135)					continue;
            				}
HXLINE( 139)				int copy;
HXDLIN( 139)				if ((( (int)(source->get_handle()) ) == 0)) {
HXLINE( 139)					copy = 0;
            				}
            				else {
HXLINE( 139)					copy = abiBitmapDataGetWidth(source->get_handle());
            				}
HXDLIN( 139)				int copy1;
HXDLIN( 139)				if ((( (int)(source->get_handle()) ) == 0)) {
HXLINE( 139)					copy1 = 0;
            				}
            				else {
HXLINE( 139)					copy1 = abiBitmapDataGetHeight(source->get_handle());
            				}
HXLINE( 140)				::cpp::UInt64 this1;
HXDLIN( 140)				if ((( (int)(source->get_handle()) ) == 0)) {
HXLINE( 140)					this1 = ( (::cpp::UInt64)(0) );
            				}
            				else {
HXLINE( 140)					this1 = abiBitmapDataGetRowPitch(source->get_handle());
            				}
HXDLIN( 140)				 ::haxe::io::Bytes copy2 = source->copyPixels();
HXDLIN( 140)				int copy3;
HXDLIN( 140)				if ((( (int)(source->get_handle()) ) == 0)) {
HXLINE( 140)					copy3 = 0;
            				}
            				else {
HXLINE( 140)					copy3 = abiBitmapDataGetAlphaMode(source->get_handle());
            				}
HXLINE( 139)				 ::gge::engine::graphic::BitmapData copy4 = ::gge::engine::graphic::BitmapData_obj::createWithPixels(copy,copy1,( (int)(this1) ),copy2,copy3);
HXLINE( 142)				 ::gge::framework::flixel::FlxSprite sprite =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,0,0,::gge::framework::flixel::graphic::FlxGraphic_obj::fromBitmapData(copy4,true,( (::String)((((HX_("",00,00,00,00) + _hx_char->__Field(HX_("Name",6b,9e,d8,33),::hx::paccDynamic)) + HX_("/",2f,00,00,00)) + frameName1)) ),null(),null()));
HXLINE( 143)				{
HXLINE( 143)					 ::gge::framework::flixel::math::FlxPoint _this = sprite->scale;
HXDLIN( 143)					_this->x = ( (Float)(_hx_char->__Field(HX_("Scale",6a,3e,fc,0b),::hx::paccDynamic)) );
HXDLIN( 143)					_this->y = ( (Float)(_hx_char->__Field(HX_("Scale",6a,3e,fc,0b),::hx::paccDynamic)) );
            				}
HXLINE( 144)				sprite->set_visible(false);
HXLINE( 146)				 ::Dynamic indexed = ::gge::framework::flixel::util::FlxPalette_obj::loadIndexedPng(filePath);
HXLINE( 147)				::cpp::UInt64 this2;
HXDLIN( 147)				if ((( (int)(copy4->get_handle()) ) == 0)) {
HXLINE( 147)					this2 = ( (::cpp::UInt64)(0) );
            				}
            				else {
HXLINE( 147)					this2 = abiBitmapDataGetRowPitch(copy4->get_handle());
            				}
HXLINE( 148)				int scratch;
HXDLIN( 148)				if ((( (int)(copy4->get_handle()) ) == 0)) {
HXLINE( 148)					scratch = 0;
            				}
            				else {
HXLINE( 148)					scratch = abiBitmapDataGetHeight(copy4->get_handle());
            				}
HXDLIN( 148)				 ::haxe::io::Bytes scratch1 = ::haxe::io::Bytes_obj::alloc((( (int)(this2) ) * scratch));
HXLINE( 151)				 ::haxe::io::Bytes texture;
HXDLIN( 151)				if (::hx::IsNull( indexed )) {
HXLINE( 151)					texture = copy4->copyPixels();
            				}
            				else {
HXLINE( 151)					texture = null();
            				}
HXLINE( 150)				 ::soku::object::_FrameAnimation::FrameTexture texture1 =  ::soku::object::_FrameAnimation::FrameTexture_obj::__alloc( HX_CTX ,sprite,copy4,indexed,texture,scratch1);
HXLINE( 152)				if (::hx::IsNull( this->fallbackTexture )) {
HXLINE( 152)					this->fallbackTexture = texture1;
            				}
HXLINE( 153)				this->Map_AllFrame->set(frameName1,sprite);
HXLINE( 154)				this->Map_Texture->set(frameName1,texture1);
HXLINE( 155)				this->add(sprite);
            			}
            		}
            		else {
HXLINE( 158)			::Sys_obj::println((HX_("[WARN] Character directory not found: ",4d,fa,4e,12) + directory));
            		}
HXLINE( 161)		this->Flag_PaletteDirectory = ::gge::framework::backend::Path_obj::resolve(( (::String)(((HX_("./assets/image/character/",05,84,59,b3) + _hx_char->__Field(HX_("Name",6b,9e,d8,33),::hx::paccDynamic)) + HX_("/palette",2c,86,a6,ec))) ));
HXLINE( 162)		this->Palette_Files = ::Array_obj< ::String >::__new(0);
HXLINE( 163)		if (::sys::FileSystem_obj::exists(this->Flag_PaletteDirectory)) {
            			HX_BEGIN_LOCAL_FUNC_S0(::hx::LocalFunc,_hx_Closure_0) HXARGC(2)
            			int _hx_run(::String a,::String b){
            				HX_GC_STACKFRAME(&_hx_pos_abbdeb26532ffcba_167_new)
HXLINE( 167)				if ((a < b)) {
HXLINE( 167)					return -1;
            				}
            				else {
HXLINE( 167)					if ((a > b)) {
HXLINE( 167)						return 1;
            					}
            					else {
HXLINE( 167)						return 0;
            					}
            				}
            			}
            			HX_END_LOCAL_FUNC2(return)

HXLINE( 164)			{
HXLINE( 164)				int _g6 = 0;
HXDLIN( 164)				::Array< ::String > _g7 = ::sys::FileSystem_obj::readDirectory(this->Flag_PaletteDirectory);
HXDLIN( 164)				while((_g6 < _g7->length)){
HXLINE( 164)					::String name = _g7->__get(_g6);
HXDLIN( 164)					_g6 = (_g6 + 1);
HXLINE( 165)					if (::StringTools_obj::endsWith(name.toLowerCase(),HX_(".pal",ed,21,bd,1e))) {
HXLINE( 165)						this->Palette_Files->push(name);
            					}
            				}
            			}
HXLINE( 167)			this->Palette_Files->sort( ::Dynamic(new _hx_Closure_0()));
            		}
HXLINE( 169)		this->Flag_MaxPalette = ( (signed char)(this->Palette_Files->length) );
HXLINE( 171)		{
HXLINE( 171)			int _g8 = 0;
HXDLIN( 171)			::Array< ::Dynamic> _g9 = ( (::Array< ::Dynamic>)(_hx_char->__Field(HX_("Animation",e4,ce,07,ed),::hx::paccDynamic)) );
HXDLIN( 171)			while((_g8 < _g9->length)){
HXLINE( 171)				 ::Dynamic anim1 = _g9->__get(_g8);
HXDLIN( 171)				_g8 = (_g8 + 1);
HXDLIN( 171)				this->Map_Animation->set(( (::String)(anim1->__Field(HX_("Name",6b,9e,d8,33),::hx::paccDynamic)) ),anim1);
            			}
            		}
HXLINE( 172)		this->set_palette(( (signed char)(0) ));
HXLINE( 174)		this->hideAllFrames();
            	}

Dynamic FrameAnimation_obj::__CreateEmpty() { return new FrameAnimation_obj; }

void *FrameAnimation_obj::_hx_vtable = 0;

Dynamic FrameAnimation_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FrameAnimation_obj > _hx_result = new FrameAnimation_obj();
	_hx_result->__construct(inArgs[0]);
	return _hx_result;
}

bool FrameAnimation_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x2b0e8871) {
		if (inClassId<=(int)0x201e405e) {
			if (inClassId<=(int)0x0f6f057c) {
				return inClassId==(int)0x00000001 || inClassId==(int)0x0f6f057c;
			} else {
				return inClassId==(int)0x201e405e;
			}
		} else {
			return inClassId==(int)0x2b0e8871;
		}
	} else {
		if (inClassId<=(int)0x337a6bdc) {
			return inClassId==(int)0x2c0acefe || inClassId==(int)0x337a6bdc;
		} else {
			return inClassId==(int)0x41bd2b9c;
		}
	}
}

signed char FrameAnimation_obj::set_palette(signed char v){
            	HX_STACKFRAME(&_hx_pos_abbdeb26532ffcba_102_set_palette)
HXLINE( 103)		if ((this->Flag_MaxPalette > 0)) {
HXLINE( 103)			int max = ( (int)((this->Flag_MaxPalette - ( (signed char)(1) ))) );
HXDLIN( 103)			int lo = 0;
HXDLIN( 103)			int hi = max;
HXDLIN( 103)			if ((max < 0)) {
HXLINE( 103)				lo = max;
HXDLIN( 103)				hi = 0;
            			}
HXDLIN( 103)			Float range = (((( (Float)(hi) ) * ((Float)1.0)) - (( (Float)(lo) ) * ((Float)1.0))) + ((Float)1.0));
HXDLIN( 103)			if (!((range > 0))) {
HXLINE( 103)				v = ( (signed char)(lo) );
            			}
            			else {
HXLINE( 103)				Float result = ((( (Float)(v) ) * ((Float)1.0)) - (( (Float)(lo) ) * ((Float)1.0)));
HXDLIN( 103)				result = ::hx::Mod(result,range);
HXDLIN( 103)				if ((result < 0)) {
HXLINE( 103)					result = (result + range);
            				}
HXDLIN( 103)				v = ( (signed char)(::Std_obj::_hx_int(((( (Float)(lo) ) * ((Float)1.0)) + result))) );
            			}
            		}
HXLINE( 104)		bool _hx_tmp;
HXDLIN( 104)		if (this->paletteReady) {
HXLINE( 104)			_hx_tmp = (this->palette == v);
            		}
            		else {
HXLINE( 104)			_hx_tmp = false;
            		}
HXDLIN( 104)		if (_hx_tmp) {
HXLINE( 104)			return v;
            		}
HXLINE( 105)		this->palette = v;
HXLINE( 106)		this->paletteReady = true;
HXLINE( 107)		this->applyPalette(v);
HXLINE( 108)		return v;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FrameAnimation_obj,set_palette,return )

signed char FrameAnimation_obj::play(::String name,::hx::Null< bool >  __o_force){
            		bool force = __o_force.Default(false);
            	HX_STACKFRAME(&_hx_pos_abbdeb26532ffcba_177_play)
HXLINE( 178)		if (!(this->Map_Animation->exists(name))) {
HXLINE( 179)			::Sys_obj::println((HX_("[WARN] Animation not found: ",1b,a4,27,a9) + name));
HXLINE( 180)			return ( (signed char)(-1) );
            		}
HXLINE( 182)		bool _hx_tmp;
HXDLIN( 182)		if (::hx::IsEq( this->Flag_AnimationState,true )) {
HXLINE( 182)			_hx_tmp = !(force);
            		}
            		else {
HXLINE( 182)			_hx_tmp = false;
            		}
HXDLIN( 182)		if (_hx_tmp) {
HXLINE( 183)			::Sys_obj::println(HX_("[WARN] Animation already in playing, if you want force restart, change the force to 'true' when playing animation.",18,fd,76,44));
HXLINE( 184)			return ( (signed char)(-2) );
            		}
HXLINE( 187)		if (force) {
HXLINE( 187)			this->stop();
            		}
HXLINE( 188)		this->Idx_CurrentAnimation = this->Map_Animation->get(name);
HXLINE( 190)		this->Flag_Flip = null();
HXLINE( 191)		unsigned short _hx_tmp1;
HXDLIN( 191)		if (::hx::IsNull( this->Idx_CurrentAnimation->__Field(HX_("ContainedFrame",1a,4e,1e,c9),::hx::paccDynamic) )) {
HXLINE( 191)			_hx_tmp1 = ( (unsigned short)(0) );
            		}
            		else {
HXLINE( 191)			_hx_tmp1 = ( (unsigned short)(( (::Array< ::Dynamic>)(this->Idx_CurrentAnimation->__Field(HX_("ContainedFrame",1a,4e,1e,c9),::hx::paccDynamic)) )->length) );
            		}
HXDLIN( 191)		this->Flag_TotalFrame = _hx_tmp1;
HXLINE( 192)		if ((this->Flag_TotalFrame == 0)) {
HXLINE( 193)			this->Idx_CurrentAnimation = null();
HXLINE( 194)			this->Flag_AnimationState = null();
HXLINE( 195)			return ( (signed char)(-3) );
            		}
HXLINE( 197)		this->Flag_AnimationState = true;
HXLINE( 198)		unsigned short _hx_tmp2;
HXDLIN( 198)		if (( (bool)(this->Idx_CurrentAnimation->__Field(HX_("InReverse",9d,5b,d1,a2),::hx::paccDynamic)) )) {
HXLINE( 198)			_hx_tmp2 = (this->Flag_TotalFrame - ( (unsigned short)(1) ));
            		}
            		else {
HXLINE( 198)			_hx_tmp2 = ( (unsigned short)(0) );
            		}
HXDLIN( 198)		this->Idx_CurrentFrame = _hx_tmp2;
HXLINE( 199)		this->Idx_FrameTimer = ( (float)(0) );
HXLINE( 202)		this->hideAllFrames();
HXLINE( 203)		this->showFrame( ::Dynamic(this->Idx_CurrentAnimation->__Field(HX_("ContainedFrame",1a,4e,1e,c9),::hx::paccDynamic))->__GetItem(( (int)(this->Idx_CurrentFrame) )));
HXLINE( 205)		return ( (signed char)(0) );
            	}


HX_DEFINE_DYNAMIC_FUNC2(FrameAnimation_obj,play,return )

void FrameAnimation_obj::stop(){
            	HX_STACKFRAME(&_hx_pos_abbdeb26532ffcba_208_stop)
HXLINE( 209)		if (::hx::IsNull( this->Flag_AnimationState )) {
HXLINE( 209)			return;
            		}
HXLINE( 211)		this->Flag_AnimationState = null();
HXLINE( 212)		this->hideAllFrames();
HXLINE( 214)		this->Idx_CurrentAnimation = null();
HXLINE( 215)		this->Flag_Flip = null();
HXLINE( 216)		this->Flag_TotalFrame = ( (unsigned short)(0) );
HXLINE( 217)		this->Idx_CurrentFrame = ( (unsigned short)(0) );
            	}


HX_DEFINE_DYNAMIC_FUNC0(FrameAnimation_obj,stop,(void))

void FrameAnimation_obj::applyGroupVisible(bool value){
            	HX_STACKFRAME(&_hx_pos_abbdeb26532ffcba_226_applyGroupVisible)
            	}


void FrameAnimation_obj::hideAllFrames(){
            	HX_STACKFRAME(&_hx_pos_abbdeb26532ffcba_230_hideAllFrames)
HXDLIN( 230)		::Dynamic this1 = this->Map_AllFrame;
HXDLIN( 230)		 ::Dynamic _g_keys = ::haxe::IMap_obj::keys(this1);
HXDLIN( 230)		while(( (bool)(_g_keys->__Field(HX_("hasNext",6d,a5,46,18),::hx::paccDynamic)()) )){
HXDLIN( 230)			 ::gge::framework::flixel::FlxSprite _g_value = ( ( ::gge::framework::flixel::FlxSprite)(::haxe::IMap_obj::get(this1,_g_keys->__Field(HX_("next",f3,84,02,49),::hx::paccDynamic)())) );
HXLINE( 231)			if (::hx::IsNotNull( _g_value )) {
HXLINE( 231)				_g_value->set_visible(false);
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FrameAnimation_obj,hideAllFrames,(void))

void FrameAnimation_obj::hideFrame( ::Dynamic frame){
            	HX_STACKFRAME(&_hx_pos_abbdeb26532ffcba_235_hideFrame)
HXLINE( 236)		if (::hx::IsNull( frame )) {
HXLINE( 236)			return;
            		}
HXLINE( 237)		 ::gge::framework::flixel::FlxSprite sprite = ( ( ::gge::framework::flixel::FlxSprite)(this->Map_AllFrame->get( ::Dynamic(frame->__Field(HX_("Graphic",88,82,58,41),::hx::paccDynamic)))) );
HXLINE( 238)		if (::hx::IsNotNull( sprite )) {
HXLINE( 238)			sprite->set_visible(false);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(FrameAnimation_obj,hideFrame,(void))

void FrameAnimation_obj::showFrame( ::Dynamic frame){
            	HX_STACKFRAME(&_hx_pos_abbdeb26532ffcba_242_showFrame)
HXLINE( 243)		if (::hx::IsNull( frame )) {
HXLINE( 243)			return;
            		}
HXLINE( 244)		 ::gge::framework::flixel::FlxSprite sprite = ( ( ::gge::framework::flixel::FlxSprite)(this->Map_AllFrame->get( ::Dynamic(frame->__Field(HX_("Graphic",88,82,58,41),::hx::paccDynamic)))) );
HXLINE( 245)		if (::hx::IsNull( sprite )) {
HXLINE( 245)			return;
            		}
HXLINE( 246)		this->ensureFramePalette(( ( ::soku::object::_FrameAnimation::FrameTexture)(this->Map_Texture->get( ::Dynamic(frame->__Field(HX_("Graphic",88,82,58,41),::hx::paccDynamic)))) ));
HXLINE( 247)		{
HXLINE( 247)			 ::gge::framework::flixel::math::FlxPoint _this = sprite->offset;
HXDLIN( 247)			_this->x = ( (Float)(frame->__Field(HX_("OffsetX",45,31,b6,a4),::hx::paccDynamic)) );
HXDLIN( 247)			_this->y = ( (Float)(frame->__Field(HX_("OffsetY",46,31,b6,a4),::hx::paccDynamic)) );
            		}
HXLINE( 248)		bool _hx_tmp;
HXDLIN( 248)		if (::hx::IsNotEq( frame->__Field(HX_("FlipIs",17,8c,fe,71),::hx::paccDynamic),64 )) {
HXLINE( 248)			_hx_tmp = ::hx::IsEq( frame->__Field(HX_("FlipIs",17,8c,fe,71),::hx::paccDynamic),255 );
            		}
            		else {
HXLINE( 248)			_hx_tmp = true;
            		}
HXDLIN( 248)		sprite->set_flipX(_hx_tmp);
HXLINE( 249)		bool _hx_tmp1;
HXDLIN( 249)		if (::hx::IsNotEq( frame->__Field(HX_("FlipIs",17,8c,fe,71),::hx::paccDynamic),128 )) {
HXLINE( 249)			_hx_tmp1 = ::hx::IsEq( frame->__Field(HX_("FlipIs",17,8c,fe,71),::hx::paccDynamic),255 );
            		}
            		else {
HXLINE( 249)			_hx_tmp1 = true;
            		}
HXDLIN( 249)		sprite->set_flipY(_hx_tmp1);
HXLINE( 250)		sprite->set_visible(true);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FrameAnimation_obj,showFrame,(void))

void FrameAnimation_obj::update(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_abbdeb26532ffcba_253_update)
HXLINE( 256)		this->applyPendingScreenCenter();
HXLINE( 257)		this->updateMotion(elapsed);
HXLINE( 259)		bool _hx_tmp;
HXDLIN( 259)		if (::hx::IsNotNull( this->Idx_CurrentAnimation )) {
HXLINE( 259)			_hx_tmp = ::hx::IsEq( this->Flag_AnimationState,true );
            		}
            		else {
HXLINE( 259)			_hx_tmp = false;
            		}
HXDLIN( 259)		if (_hx_tmp) {
HXLINE( 260)			this->Idx_FrameTimer = (this->Idx_FrameTimer + elapsed);
HXLINE( 261)			unsigned char frameRate = ( (unsigned char)(this->Idx_CurrentAnimation->__Field(HX_("Framerate",6d,c5,1e,f0),::hx::paccDynamic)) );
HXLINE( 262)			if ((frameRate > 0)) {
HXLINE( 264)				Float frameDuration = (((Float)1.0) / ( (Float)(frameRate) ));
HXLINE( 265)				while((this->Idx_FrameTimer >= frameDuration)){
HXLINE( 266)					this->Idx_FrameTimer = (this->Idx_FrameTimer - ( (float)(frameDuration) ));
HXLINE( 267)					this->hideFrame( ::Dynamic(this->Idx_CurrentAnimation->__Field(HX_("ContainedFrame",1a,4e,1e,c9),::hx::paccDynamic))->__GetItem(( (int)(this->Idx_CurrentFrame) )));
HXLINE( 269)					if (( (bool)(this->Idx_CurrentAnimation->__Field(HX_("InReverse",9d,5b,d1,a2),::hx::paccDynamic)) )) {
HXLINE( 270)						this->Idx_CurrentFrame--;
HXLINE( 271)						if ((this->Idx_CurrentFrame == 65535)) {
HXLINE( 272)							if (( (bool)(this->Idx_CurrentAnimation->__Field(HX_("InLoop",09,f9,b1,b8),::hx::paccDynamic)) )) {
HXLINE( 272)								this->Idx_CurrentFrame = (this->Flag_TotalFrame - ( (unsigned short)(1) ));
            							}
            							else {
HXLINE( 274)								bool _hx_tmp1;
HXDLIN( 274)								if (::hx::IsNotNull( this->Idx_CurrentAnimation->__Field(HX_("NextAnimation",71,e3,34,a8),::hx::paccDynamic) )) {
HXLINE( 274)									_hx_tmp1 = this->Map_Animation->exists(( (::String)((HX_("",00,00,00,00) + this->Idx_CurrentAnimation->__Field(HX_("NextAnimation",71,e3,34,a8),::hx::paccDynamic))) ));
            								}
            								else {
HXLINE( 274)									_hx_tmp1 = false;
            								}
HXDLIN( 274)								if (_hx_tmp1) {
HXLINE( 275)									this->play(( (::String)(this->Idx_CurrentAnimation->__Field(HX_("NextAnimation",71,e3,34,a8),::hx::paccDynamic)) ),true);
HXLINE( 276)									return;
            								}
HXLINE( 278)								this->stop();
HXLINE( 279)								return;
            							}
            						}
            					}
            					else {
HXLINE( 283)						this->Idx_CurrentFrame++;
HXLINE( 284)						if ((this->Idx_CurrentFrame >= this->Flag_TotalFrame)) {
HXLINE( 285)							if (( (bool)(this->Idx_CurrentAnimation->__Field(HX_("InLoop",09,f9,b1,b8),::hx::paccDynamic)) )) {
HXLINE( 285)								this->Idx_CurrentFrame = ( (unsigned short)(0) );
            							}
            							else {
HXLINE( 287)								bool _hx_tmp2;
HXDLIN( 287)								if (::hx::IsNotNull( this->Idx_CurrentAnimation->__Field(HX_("NextAnimation",71,e3,34,a8),::hx::paccDynamic) )) {
HXLINE( 287)									_hx_tmp2 = this->Map_Animation->exists(( (::String)((HX_("",00,00,00,00) + this->Idx_CurrentAnimation->__Field(HX_("NextAnimation",71,e3,34,a8),::hx::paccDynamic))) ));
            								}
            								else {
HXLINE( 287)									_hx_tmp2 = false;
            								}
HXDLIN( 287)								if (_hx_tmp2) {
HXLINE( 288)									this->play(( (::String)(this->Idx_CurrentAnimation->__Field(HX_("NextAnimation",71,e3,34,a8),::hx::paccDynamic)) ),true);
HXLINE( 289)									return;
            								}
HXLINE( 291)								this->stop();
HXLINE( 292)								return;
            							}
            						}
            					}
HXLINE( 297)					this->showFrame( ::Dynamic(this->Idx_CurrentAnimation->__Field(HX_("ContainedFrame",1a,4e,1e,c9),::hx::paccDynamic))->__GetItem(( (int)(this->Idx_CurrentFrame) )));
            				}
HXLINE( 300)				if ((this->Idx_FrameTimer > frameDuration)) {
HXLINE( 300)					this->Idx_FrameTimer = ( (float)(frameDuration) );
            				}
            			}
            		}
            	}


void FrameAnimation_obj::applyPalette(signed char idx){
            	HX_STACKFRAME(&_hx_pos_abbdeb26532ffcba_329_applyPalette)
HXLINE( 330)		 ::gge::framework::flixel::util::FlxPalette pal = this->loadPalette(( (int)(idx) ));
HXLINE( 331)		if (::hx::IsNull( pal )) {
HXLINE( 332)			::String _hx_tmp = ((HX_("[WARN] Palette not found: ",12,af,e3,1a) + ::Std_obj::string(idx)) + HX_(" (",08,1c,00,00));
HXDLIN( 332)			::Sys_obj::println(((_hx_tmp + this->Flag_CharacterName) + HX_(")",29,00,00,00)));
HXLINE( 333)			return;
            		}
HXLINE( 336)		this->pendingPalette = ( (int)(idx) );
HXLINE( 337)		 ::soku::object::_FrameAnimation::FrameTexture texture = this->currentFrameTexture();
HXLINE( 338)		if (::hx::IsNull( texture )) {
HXLINE( 338)			texture = this->fallbackTexture;
            		}
HXLINE( 339)		if (::hx::IsNotNull( texture )) {
HXLINE( 339)			this->applyFramePalette(texture,pal,( (int)(idx) ));
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(FrameAnimation_obj,applyPalette,(void))

 ::soku::object::_FrameAnimation::FrameTexture FrameAnimation_obj::currentFrameTexture(){
            	HX_STACKFRAME(&_hx_pos_abbdeb26532ffcba_342_currentFrameTexture)
HXLINE( 343)		 ::Dynamic anim = this->Idx_CurrentAnimation;
HXLINE( 344)		bool _hx_tmp;
HXDLIN( 344)		bool _hx_tmp1;
HXDLIN( 344)		if (::hx::IsNotNull( anim )) {
HXLINE( 344)			_hx_tmp1 = ::hx::IsNull( anim->__Field(HX_("ContainedFrame",1a,4e,1e,c9),::hx::paccDynamic) );
            		}
            		else {
HXLINE( 344)			_hx_tmp1 = true;
            		}
HXDLIN( 344)		if (!(_hx_tmp1)) {
HXLINE( 344)			_hx_tmp = (( (::Array< ::Dynamic>)(anim->__Field(HX_("ContainedFrame",1a,4e,1e,c9),::hx::paccDynamic)) )->length == 0);
            		}
            		else {
HXLINE( 344)			_hx_tmp = true;
            		}
HXDLIN( 344)		if (_hx_tmp) {
HXLINE( 344)			return null();
            		}
HXLINE( 345)		if ((this->Idx_CurrentFrame >= ( (::Array< ::Dynamic>)(anim->__Field(HX_("ContainedFrame",1a,4e,1e,c9),::hx::paccDynamic)) )->length)) {
HXLINE( 345)			return null();
            		}
HXLINE( 346)		 ::Dynamic frame =  ::Dynamic(anim->__Field(HX_("ContainedFrame",1a,4e,1e,c9),::hx::paccDynamic))->__GetItem(( (int)(this->Idx_CurrentFrame) ));
HXLINE( 347)		if (::hx::IsNull( frame )) {
HXLINE( 347)			return null();
            		}
            		else {
HXLINE( 347)			return ( ( ::soku::object::_FrameAnimation::FrameTexture)(this->Map_Texture->get( ::Dynamic(frame->__Field(HX_("Graphic",88,82,58,41),::hx::paccDynamic)))) );
            		}
HXDLIN( 347)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC0(FrameAnimation_obj,currentFrameTexture,return )

void FrameAnimation_obj::ensureFramePalette( ::soku::object::_FrameAnimation::FrameTexture texture){
            	HX_STACKFRAME(&_hx_pos_abbdeb26532ffcba_351_ensureFramePalette)
HXLINE( 352)		bool _hx_tmp;
HXDLIN( 352)		if (::hx::IsNotNull( texture )) {
HXLINE( 352)			_hx_tmp = (texture->appliedPalette == this->pendingPalette);
            		}
            		else {
HXLINE( 352)			_hx_tmp = true;
            		}
HXDLIN( 352)		if (_hx_tmp) {
HXLINE( 352)			return;
            		}
HXLINE( 353)		 ::gge::framework::flixel::util::FlxPalette pal = this->loadPalette(this->pendingPalette);
HXLINE( 354)		if (::hx::IsNull( pal )) {
HXLINE( 354)			return;
            		}
HXLINE( 355)		this->applyFramePalette(texture,pal,this->pendingPalette);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FrameAnimation_obj,ensureFramePalette,(void))

 ::gge::framework::flixel::util::FlxPalette FrameAnimation_obj::loadPalette(int idx){
            	HX_STACKFRAME(&_hx_pos_abbdeb26532ffcba_358_loadPalette)
HXLINE( 359)		bool _hx_tmp;
HXDLIN( 359)		if ((idx >= 0)) {
HXLINE( 359)			_hx_tmp = (idx >= this->Palette_Files->length);
            		}
            		else {
HXLINE( 359)			_hx_tmp = true;
            		}
HXDLIN( 359)		if (_hx_tmp) {
HXLINE( 359)			return null();
            		}
HXLINE( 361)		 ::gge::framework::flixel::util::FlxPalette pal = ( ( ::gge::framework::flixel::util::FlxPalette)(this->Map_Palette->get(idx)) );
HXLINE( 362)		if (::hx::IsNotNull( pal )) {
HXLINE( 362)			return pal;
            		}
HXLINE( 364)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 365)			pal = ::gge::framework::flixel::util::FlxPalette_obj::fromFile((((HX_("",00,00,00,00) + this->Flag_PaletteDirectory) + HX_("/",2f,00,00,00)) + this->Palette_Files->__get(idx)));
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 366)				{
HXLINE( 366)					null();
            				}
HXLINE( 367)				::Sys_obj::println((HX_("[WARN] Failed to load palette: ",ed,1c,9f,16) + ::Std_obj::string(_g)));
HXLINE( 368)				pal = null();
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 370)		if (::hx::IsNotNull( pal )) {
HXLINE( 370)			this->Map_Palette->set(idx,pal);
            		}
HXLINE( 371)		return pal;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FrameAnimation_obj,loadPalette,return )

void FrameAnimation_obj::applyFramePalette( ::soku::object::_FrameAnimation::FrameTexture texture, ::gge::framework::flixel::util::FlxPalette pal,int paletteIndex){
            	HX_GC_STACKFRAME(&_hx_pos_abbdeb26532ffcba_374_applyFramePalette)
HXLINE( 375)		if ((texture->appliedPalette == paletteIndex)) {
HXLINE( 375)			return;
            		}
HXLINE( 376)		texture->appliedPalette = paletteIndex;
HXLINE( 378)		if (::hx::IsNotNull( texture->indexed )) {
HXLINE( 379)			if (pal->applyToIndexedBitmap(texture->bitmap,texture->indexed,texture->scratch)) {
HXLINE( 380)				texture->sprite->refreshTexture();
            			}
HXLINE( 381)			return;
            		}
HXLINE( 385)		 ::gge::framework::flixel::util::FlxPalette base = ( ( ::gge::framework::flixel::util::FlxPalette)(this->Map_Palette->get(0)) );
HXLINE( 386)		if (::hx::IsNull( base )) {
HXLINE( 386)			base = this->loadPalette(0);
            		}
HXLINE( 387)		bool _hx_tmp;
HXDLIN( 387)		if (::hx::IsNotNull( base )) {
HXLINE( 387)			_hx_tmp = ::hx::IsNull( texture->basePixels );
            		}
            		else {
HXLINE( 387)			_hx_tmp = true;
            		}
HXDLIN( 387)		if (_hx_tmp) {
HXLINE( 387)			return;
            		}
HXLINE( 389)		int width = texture->width;
HXLINE( 390)		int height = texture->height;
HXLINE( 391)		int pitch = texture->pitch;
HXLINE( 392)		 ::haxe::io::Bytes bytes = texture->scratch;
HXLINE( 393)		bytes->blit(0,texture->basePixels,0,texture->basePixels->length);
HXLINE( 395)		 ::haxe::ds::IntMap lookup =  ::haxe::ds::IntMap_obj::__alloc( HX_CTX );
HXLINE( 396)		int count = ::Std_obj::_hx_int(::Math_obj::min(( (Float)(base->colors->length) ),( (Float)(pal->colors->length) )));
HXLINE( 397)		{
HXLINE( 397)			int _g = 0;
HXDLIN( 397)			while((_g < count)){
HXLINE( 397)				_g = (_g + 1);
HXDLIN( 397)				int i = (_g - 1);
HXLINE( 398)				int fromRgb = (base->colors->__get(i) & 16777215);
HXLINE( 399)				int toColor = pal->colors->__get(i);
HXLINE( 400)				if ((fromRgb != (toColor & 16777215))) {
HXLINE( 400)					lookup->set(fromRgb,toColor);
            				}
            			}
            		}
HXLINE( 402)		if (( (bool)(lookup->keys()->__Field(HX_("hasNext",6d,a5,46,18),::hx::paccDynamic)()) )) {
HXLINE( 403)			int _g1 = 0;
HXDLIN( 403)			while((_g1 < height)){
HXLINE( 403)				_g1 = (_g1 + 1);
HXLINE( 404)				int row = ((_g1 - 1) * pitch);
HXLINE( 405)				{
HXLINE( 405)					int _g2 = 0;
HXDLIN( 405)					while((_g2 < width)){
HXLINE( 405)						_g2 = (_g2 + 1);
HXLINE( 406)						int offset = (row + ((_g2 - 1) * 4));
HXLINE( 407)						int a = ( (int)(bytes->b->__get((offset + 3))) );
HXLINE( 408)						if ((a == 0)) {
HXLINE( 408)							continue;
            						}
HXLINE( 411)						int pb = ( (int)(bytes->b->__get(offset)) );
HXLINE( 412)						int pg = ( (int)(bytes->b->__get((offset + 1))) );
HXLINE( 413)						int pr = ( (int)(bytes->b->__get((offset + 2))) );
HXLINE( 414)						if ((a != 255)) {
HXLINE( 415)							pb = ::Std_obj::_hx_int(::Math_obj::min(( (Float)(255) ),( (Float)(::Std_obj::_hx_int((( (Float)(((pb * 255) + (a >> 1))) ) / ( (Float)(a) )))) )));
HXLINE( 416)							pg = ::Std_obj::_hx_int(::Math_obj::min(( (Float)(255) ),( (Float)(::Std_obj::_hx_int((( (Float)(((pg * 255) + (a >> 1))) ) / ( (Float)(a) )))) )));
HXLINE( 417)							pr = ::Std_obj::_hx_int(::Math_obj::min(( (Float)(255) ),( (Float)(::Std_obj::_hx_int((( (Float)(((pr * 255) + (a >> 1))) ) / ( (Float)(a) )))) )));
            						}
HXLINE( 420)						 ::Dynamic toColor1 = lookup->get((((pr << 16) | (pg << 8)) | pb));
HXLINE( 421)						if (::hx::IsNull( toColor1 )) {
HXLINE( 421)							continue;
            						}
HXLINE( 423)						if ((a == 255)) {
HXLINE( 424)							bytes->b[offset] = ( (unsigned char)((( (int)(toColor1) ) & 255)) );
HXLINE( 425)							bytes->b[(offset + 1)] = ( (unsigned char)(((( (int)(toColor1) ) >> 8) & 255)) );
HXLINE( 426)							bytes->b[(offset + 2)] = ( (unsigned char)(((( (int)(toColor1) ) >> 16) & 255)) );
            						}
            						else {
HXLINE( 428)							{
HXLINE( 428)								int v = ::Std_obj::_hx_int((( (Float)((((( (int)(toColor1) ) & 255) * a) + 127)) ) / ( (Float)(255) )));
HXDLIN( 428)								bytes->b[offset] = ( (unsigned char)(v) );
            							}
HXLINE( 429)							{
HXLINE( 429)								int v1 = ::Std_obj::_hx_int((( (Float)(((((( (int)(toColor1) ) >> 8) & 255) * a) + 127)) ) / ( (Float)(255) )));
HXDLIN( 429)								bytes->b[(offset + 1)] = ( (unsigned char)(v1) );
            							}
HXLINE( 430)							{
HXLINE( 430)								int v2 = ::Std_obj::_hx_int((( (Float)(((((( (int)(toColor1) ) >> 16) & 255) * a) + 127)) ) / ( (Float)(255) )));
HXDLIN( 430)								bytes->b[(offset + 2)] = ( (unsigned char)(v2) );
            							}
            						}
            					}
            				}
            			}
            		}
HXLINE( 436)		if ((texture->bitmap->writePixels(0,0,width,height,bytes,pitch) == ((width * 4) * height))) {
HXLINE( 437)			texture->sprite->refreshTexture();
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC3(FrameAnimation_obj,applyFramePalette,(void))

 ::soku::object::FrameAnimation FrameAnimation_obj::loadFromJSON(::String data){
            	HX_GC_STACKFRAME(&_hx_pos_abbdeb26532ffcba_305_loadFromJSON)
HXLINE( 306)		if (::hx::IsNull( data )) {
HXLINE( 306)			return null();
            		}
HXLINE( 307)		 ::Dynamic dat;
HXDLIN( 307)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 307)			dat =  ::haxe::format::JsonParser_obj::__alloc( HX_CTX ,data)->doParse();
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 307)				{
HXLINE( 307)					null();
            				}
HXLINE( 308)				::Sys_obj::println((HX_("[WARN] Failed to parse character JSON: ",78,88,21,e7) + ::Std_obj::string(_g)));
HXLINE( 309)				return null();
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 311)		bool _hx_tmp;
HXDLIN( 311)		bool _hx_tmp1;
HXDLIN( 311)		if (::hx::IsNotNull( dat )) {
HXLINE( 311)			_hx_tmp1 = ::hx::IsNull( dat->__Field(HX_("Name",6b,9e,d8,33),::hx::paccDynamic) );
            		}
            		else {
HXLINE( 311)			_hx_tmp1 = true;
            		}
HXDLIN( 311)		if (!(_hx_tmp1)) {
HXLINE( 311)			_hx_tmp = ::hx::IsNull( dat->__Field(HX_("Animation",e4,ce,07,ed),::hx::paccDynamic) );
            		}
            		else {
HXLINE( 311)			_hx_tmp = true;
            		}
HXDLIN( 311)		if (_hx_tmp) {
HXLINE( 311)			return null();
            		}
HXLINE( 313)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 314)			 ::soku::object::FrameAnimation ret =  ::soku::object::FrameAnimation_obj::__alloc( HX_CTX ,dat);
HXLINE( 315)			::Sys_obj::println( ::Dynamic(((HX_("[INFO] Character '",a4,93,d0,93) + dat->__Field(HX_("Name",6b,9e,d8,33),::hx::paccDynamic)) + HX_("' was added successfully.",17,a0,8f,77))));
HXLINE( 316)			return ret;
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g1 = _hx_e;
HXLINE( 317)				{
HXLINE( 317)					null();
            				}
HXLINE( 318)				::String _hx_tmp2 = ( (::String)((HX_("[WARN] Failed to build character '",38,46,5d,ee) + dat->__Field(HX_("Name",6b,9e,d8,33),::hx::paccDynamic))) );
HXDLIN( 318)				::Sys_obj::println((_hx_tmp2 + (HX_("': ",8d,ca,1d,00) + ::Std_obj::string(_g1))));
HXLINE( 319)				return null();
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 313)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FrameAnimation_obj,loadFromJSON,return )


::hx::ObjectPtr< FrameAnimation_obj > FrameAnimation_obj::__new( ::Dynamic _hx_char) {
	::hx::ObjectPtr< FrameAnimation_obj > __this = new FrameAnimation_obj();
	__this->__construct(_hx_char);
	return __this;
}

::hx::ObjectPtr< FrameAnimation_obj > FrameAnimation_obj::__alloc(::hx::Ctx *_hx_ctx, ::Dynamic _hx_char) {
	FrameAnimation_obj *__this = (FrameAnimation_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FrameAnimation_obj), true, "soku.object.FrameAnimation"));
	*(void **)__this = FrameAnimation_obj::_hx_vtable;
	__this->__construct(_hx_char);
	return __this;
}

FrameAnimation_obj::FrameAnimation_obj()
{
}

void FrameAnimation_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FrameAnimation);
	HX_MARK_MEMBER_NAME(Map_AllFrame,"Map_AllFrame");
	HX_MARK_MEMBER_NAME(Map_Animation,"Map_Animation");
	HX_MARK_MEMBER_NAME(Map_Texture,"Map_Texture");
	HX_MARK_MEMBER_NAME(Map_Palette,"Map_Palette");
	HX_MARK_MEMBER_NAME(Idx_CurrentFrame,"Idx_CurrentFrame");
	HX_MARK_MEMBER_NAME(Idx_FrameTimer,"Idx_FrameTimer");
	HX_MARK_MEMBER_NAME(Idx_CurrentAnimation,"Idx_CurrentAnimation");
	HX_MARK_MEMBER_NAME(pendingPalette,"pendingPalette");
	HX_MARK_MEMBER_NAME(paletteReady,"paletteReady");
	HX_MARK_MEMBER_NAME(fallbackTexture,"fallbackTexture");
	HX_MARK_MEMBER_NAME(Flag_Flip,"Flag_Flip");
	HX_MARK_MEMBER_NAME(Flag_TotalFrame,"Flag_TotalFrame");
	HX_MARK_MEMBER_NAME(Flag_AnimationState,"Flag_AnimationState");
	HX_MARK_MEMBER_NAME(Flag_CharacterName,"Flag_CharacterName");
	HX_MARK_MEMBER_NAME(Flag_PaletteDirectory,"Flag_PaletteDirectory");
	HX_MARK_MEMBER_NAME(Palette_Files,"Palette_Files");
	HX_MARK_MEMBER_NAME(Flag_MaxPalette,"Flag_MaxPalette");
	HX_MARK_MEMBER_NAME(palette,"palette");
	 ::gge::framework::flixel::group::FlxTypedSpriteGroup_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void FrameAnimation_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(Map_AllFrame,"Map_AllFrame");
	HX_VISIT_MEMBER_NAME(Map_Animation,"Map_Animation");
	HX_VISIT_MEMBER_NAME(Map_Texture,"Map_Texture");
	HX_VISIT_MEMBER_NAME(Map_Palette,"Map_Palette");
	HX_VISIT_MEMBER_NAME(Idx_CurrentFrame,"Idx_CurrentFrame");
	HX_VISIT_MEMBER_NAME(Idx_FrameTimer,"Idx_FrameTimer");
	HX_VISIT_MEMBER_NAME(Idx_CurrentAnimation,"Idx_CurrentAnimation");
	HX_VISIT_MEMBER_NAME(pendingPalette,"pendingPalette");
	HX_VISIT_MEMBER_NAME(paletteReady,"paletteReady");
	HX_VISIT_MEMBER_NAME(fallbackTexture,"fallbackTexture");
	HX_VISIT_MEMBER_NAME(Flag_Flip,"Flag_Flip");
	HX_VISIT_MEMBER_NAME(Flag_TotalFrame,"Flag_TotalFrame");
	HX_VISIT_MEMBER_NAME(Flag_AnimationState,"Flag_AnimationState");
	HX_VISIT_MEMBER_NAME(Flag_CharacterName,"Flag_CharacterName");
	HX_VISIT_MEMBER_NAME(Flag_PaletteDirectory,"Flag_PaletteDirectory");
	HX_VISIT_MEMBER_NAME(Palette_Files,"Palette_Files");
	HX_VISIT_MEMBER_NAME(Flag_MaxPalette,"Flag_MaxPalette");
	HX_VISIT_MEMBER_NAME(palette,"palette");
	 ::gge::framework::flixel::group::FlxTypedSpriteGroup_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val FrameAnimation_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"play") ) { return ::hx::Val( play_dyn() ); }
		if (HX_FIELD_EQ(inName,"stop") ) { return ::hx::Val( stop_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"palette") ) { return ::hx::Val( palette ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"Flag_Flip") ) { return ::hx::Val( Flag_Flip ); }
		if (HX_FIELD_EQ(inName,"hideFrame") ) { return ::hx::Val( hideFrame_dyn() ); }
		if (HX_FIELD_EQ(inName,"showFrame") ) { return ::hx::Val( showFrame_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"Map_Texture") ) { return ::hx::Val( Map_Texture ); }
		if (HX_FIELD_EQ(inName,"Map_Palette") ) { return ::hx::Val( Map_Palette ); }
		if (HX_FIELD_EQ(inName,"set_palette") ) { return ::hx::Val( set_palette_dyn() ); }
		if (HX_FIELD_EQ(inName,"loadPalette") ) { return ::hx::Val( loadPalette_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"Map_AllFrame") ) { return ::hx::Val( Map_AllFrame ); }
		if (HX_FIELD_EQ(inName,"paletteReady") ) { return ::hx::Val( paletteReady ); }
		if (HX_FIELD_EQ(inName,"applyPalette") ) { return ::hx::Val( applyPalette_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"Map_Animation") ) { return ::hx::Val( Map_Animation ); }
		if (HX_FIELD_EQ(inName,"Palette_Files") ) { return ::hx::Val( Palette_Files ); }
		if (HX_FIELD_EQ(inName,"hideAllFrames") ) { return ::hx::Val( hideAllFrames_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"Idx_FrameTimer") ) { return ::hx::Val( Idx_FrameTimer ); }
		if (HX_FIELD_EQ(inName,"pendingPalette") ) { return ::hx::Val( pendingPalette ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"fallbackTexture") ) { return ::hx::Val( fallbackTexture ); }
		if (HX_FIELD_EQ(inName,"Flag_TotalFrame") ) { return ::hx::Val( Flag_TotalFrame ); }
		if (HX_FIELD_EQ(inName,"Flag_MaxPalette") ) { return ::hx::Val( Flag_MaxPalette ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"Idx_CurrentFrame") ) { return ::hx::Val( Idx_CurrentFrame ); }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"applyGroupVisible") ) { return ::hx::Val( applyGroupVisible_dyn() ); }
		if (HX_FIELD_EQ(inName,"applyFramePalette") ) { return ::hx::Val( applyFramePalette_dyn() ); }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"Flag_CharacterName") ) { return ::hx::Val( Flag_CharacterName ); }
		if (HX_FIELD_EQ(inName,"ensureFramePalette") ) { return ::hx::Val( ensureFramePalette_dyn() ); }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"Flag_AnimationState") ) { return ::hx::Val( Flag_AnimationState ); }
		if (HX_FIELD_EQ(inName,"currentFrameTexture") ) { return ::hx::Val( currentFrameTexture_dyn() ); }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"Idx_CurrentAnimation") ) { return ::hx::Val( Idx_CurrentAnimation ); }
		break;
	case 21:
		if (HX_FIELD_EQ(inName,"Flag_PaletteDirectory") ) { return ::hx::Val( Flag_PaletteDirectory ); }
	}
	return super::__Field(inName,inCallProp);
}

bool FrameAnimation_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 12:
		if (HX_FIELD_EQ(inName,"loadFromJSON") ) { outValue = loadFromJSON_dyn(); return true; }
	}
	return false;
}

::hx::Val FrameAnimation_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 7:
		if (HX_FIELD_EQ(inName,"palette") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( set_palette(inValue.Cast< signed char >()) );palette=inValue.Cast< signed char >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"Flag_Flip") ) { Flag_Flip=inValue.Cast<  ::Dynamic >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"Map_Texture") ) { Map_Texture=inValue.Cast<  ::haxe::ds::StringMap >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Map_Palette") ) { Map_Palette=inValue.Cast<  ::haxe::ds::IntMap >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"Map_AllFrame") ) { Map_AllFrame=inValue.Cast<  ::haxe::ds::StringMap >(); return inValue; }
		if (HX_FIELD_EQ(inName,"paletteReady") ) { paletteReady=inValue.Cast< bool >(); return inValue; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"Map_Animation") ) { Map_Animation=inValue.Cast<  ::haxe::ds::StringMap >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Palette_Files") ) { Palette_Files=inValue.Cast< ::Array< ::String > >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"Idx_FrameTimer") ) { Idx_FrameTimer=inValue.Cast< float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"pendingPalette") ) { pendingPalette=inValue.Cast< int >(); return inValue; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"fallbackTexture") ) { fallbackTexture=inValue.Cast<  ::soku::object::_FrameAnimation::FrameTexture >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Flag_TotalFrame") ) { Flag_TotalFrame=inValue.Cast< unsigned short >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Flag_MaxPalette") ) { Flag_MaxPalette=inValue.Cast< signed char >(); return inValue; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"Idx_CurrentFrame") ) { Idx_CurrentFrame=inValue.Cast< unsigned short >(); return inValue; }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"Flag_CharacterName") ) { Flag_CharacterName=inValue.Cast< ::String >(); return inValue; }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"Flag_AnimationState") ) { Flag_AnimationState=inValue.Cast<  ::Dynamic >(); return inValue; }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"Idx_CurrentAnimation") ) { Idx_CurrentAnimation=inValue.Cast<  ::Dynamic >(); return inValue; }
		break;
	case 21:
		if (HX_FIELD_EQ(inName,"Flag_PaletteDirectory") ) { Flag_PaletteDirectory=inValue.Cast< ::String >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FrameAnimation_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("Map_AllFrame",cf,f8,1d,dc));
	outFields->push(HX_("Map_Animation",21,80,67,8e));
	outFields->push(HX_("Map_Texture",b8,e8,a5,8e));
	outFields->push(HX_("Map_Palette",58,b2,28,5c));
	outFields->push(HX_("Idx_CurrentFrame",f6,71,55,38));
	outFields->push(HX_("Idx_FrameTimer",9a,f4,ef,50));
	outFields->push(HX_("Idx_CurrentAnimation",4d,01,82,bb));
	outFields->push(HX_("pendingPalette",e4,ea,2f,07));
	outFields->push(HX_("paletteReady",e8,9f,38,8f));
	outFields->push(HX_("fallbackTexture",d9,28,e5,62));
	outFields->push(HX_("Flag_Flip",60,5f,57,a1));
	outFields->push(HX_("Flag_TotalFrame",bc,c2,40,96));
	outFields->push(HX_("Flag_AnimationState",e0,52,64,6e));
	outFields->push(HX_("Flag_CharacterName",81,07,db,78));
	outFields->push(HX_("Flag_PaletteDirectory",a5,a5,6c,c7));
	outFields->push(HX_("Palette_Files",33,06,cb,68));
	outFields->push(HX_("Flag_MaxPalette",2a,61,a4,5f));
	outFields->push(HX_("palette",7b,92,63,6c));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FrameAnimation_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(int)offsetof(FrameAnimation_obj,Map_AllFrame),HX_("Map_AllFrame",cf,f8,1d,dc)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(int)offsetof(FrameAnimation_obj,Map_Animation),HX_("Map_Animation",21,80,67,8e)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(int)offsetof(FrameAnimation_obj,Map_Texture),HX_("Map_Texture",b8,e8,a5,8e)},
	{::hx::fsObject /*  ::haxe::ds::IntMap */ ,(int)offsetof(FrameAnimation_obj,Map_Palette),HX_("Map_Palette",58,b2,28,5c)},
	{::hx::fsUnknown /* unsigned short */ ,(int)offsetof(FrameAnimation_obj,Idx_CurrentFrame),HX_("Idx_CurrentFrame",f6,71,55,38)},
	{::hx::fsUnknown /* float */ ,(int)offsetof(FrameAnimation_obj,Idx_FrameTimer),HX_("Idx_FrameTimer",9a,f4,ef,50)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(FrameAnimation_obj,Idx_CurrentAnimation),HX_("Idx_CurrentAnimation",4d,01,82,bb)},
	{::hx::fsInt,(int)offsetof(FrameAnimation_obj,pendingPalette),HX_("pendingPalette",e4,ea,2f,07)},
	{::hx::fsBool,(int)offsetof(FrameAnimation_obj,paletteReady),HX_("paletteReady",e8,9f,38,8f)},
	{::hx::fsObject /*  ::soku::object::_FrameAnimation::FrameTexture */ ,(int)offsetof(FrameAnimation_obj,fallbackTexture),HX_("fallbackTexture",d9,28,e5,62)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(FrameAnimation_obj,Flag_Flip),HX_("Flag_Flip",60,5f,57,a1)},
	{::hx::fsUnknown /* unsigned short */ ,(int)offsetof(FrameAnimation_obj,Flag_TotalFrame),HX_("Flag_TotalFrame",bc,c2,40,96)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(FrameAnimation_obj,Flag_AnimationState),HX_("Flag_AnimationState",e0,52,64,6e)},
	{::hx::fsString,(int)offsetof(FrameAnimation_obj,Flag_CharacterName),HX_("Flag_CharacterName",81,07,db,78)},
	{::hx::fsString,(int)offsetof(FrameAnimation_obj,Flag_PaletteDirectory),HX_("Flag_PaletteDirectory",a5,a5,6c,c7)},
	{::hx::fsObject /* ::Array< ::String > */ ,(int)offsetof(FrameAnimation_obj,Palette_Files),HX_("Palette_Files",33,06,cb,68)},
	{::hx::fsUnknown /* signed char */ ,(int)offsetof(FrameAnimation_obj,Flag_MaxPalette),HX_("Flag_MaxPalette",2a,61,a4,5f)},
	{::hx::fsUnknown /* signed char */ ,(int)offsetof(FrameAnimation_obj,palette),HX_("palette",7b,92,63,6c)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FrameAnimation_obj_sStaticStorageInfo = 0;
#endif

static ::String FrameAnimation_obj_sMemberFields[] = {
	HX_("Map_AllFrame",cf,f8,1d,dc),
	HX_("Map_Animation",21,80,67,8e),
	HX_("Map_Texture",b8,e8,a5,8e),
	HX_("Map_Palette",58,b2,28,5c),
	HX_("Idx_CurrentFrame",f6,71,55,38),
	HX_("Idx_FrameTimer",9a,f4,ef,50),
	HX_("Idx_CurrentAnimation",4d,01,82,bb),
	HX_("pendingPalette",e4,ea,2f,07),
	HX_("paletteReady",e8,9f,38,8f),
	HX_("fallbackTexture",d9,28,e5,62),
	HX_("Flag_Flip",60,5f,57,a1),
	HX_("Flag_TotalFrame",bc,c2,40,96),
	HX_("Flag_AnimationState",e0,52,64,6e),
	HX_("Flag_CharacterName",81,07,db,78),
	HX_("Flag_PaletteDirectory",a5,a5,6c,c7),
	HX_("Palette_Files",33,06,cb,68),
	HX_("Flag_MaxPalette",2a,61,a4,5f),
	HX_("palette",7b,92,63,6c),
	HX_("set_palette",9e,f9,ca,fc),
	HX_("play",f4,2d,5a,4a),
	HX_("stop",02,f0,5b,4c),
	HX_("applyGroupVisible",81,a1,ee,e8),
	HX_("hideAllFrames",85,2e,b6,9e),
	HX_("hideFrame",0b,34,e2,61),
	HX_("showFrame",f0,dd,e7,34),
	HX_("update",09,86,05,87),
	HX_("applyPalette",ad,de,d0,ab),
	HX_("currentFrameTexture",07,62,37,70),
	HX_("ensureFramePalette",ac,38,f5,22),
	HX_("loadPalette",f5,50,01,3d),
	HX_("applyFramePalette",5c,90,a5,df),
	::String(null()) };

::hx::Class FrameAnimation_obj::__mClass;

static ::String FrameAnimation_obj_sStaticFields[] = {
	HX_("loadFromJSON",d8,98,84,5d),
	::String(null())
};

void FrameAnimation_obj::__register()
{
	FrameAnimation_obj _hx_dummy;
	FrameAnimation_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("soku.object.FrameAnimation",de,c4,f2,cb);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FrameAnimation_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FrameAnimation_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FrameAnimation_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FrameAnimation_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FrameAnimation_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FrameAnimation_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace soku
} // end namespace object
