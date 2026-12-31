// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_Reflect
#include <Reflect.h>
#endif
#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_Type
#include <Type.h>
#endif
#ifndef INCLUDED_ValueType
#include <ValueType.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxG
#include <gge/framework/flixel/FlxG.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_sound_FlxSoundGroup
#include <gge/framework/flixel/sound/FlxSoundGroup.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_sound_FlxSoundManager
#include <gge/framework/flixel/sound/FlxSoundManager.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_util_FlxSave
#include <gge/framework/flixel/util/FlxSave.h>
#endif
#ifndef INCLUDED_soku_data_Config
#include <soku/data/Config.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_571e70c5d1e77398_60_defaults,"soku.data.Config","defaults",0x8032a582,"soku.data.Config.defaults","soku/data/Config.hx",60,0x259ff3a0)
HX_LOCAL_STACK_FRAME(_hx_pos_571e70c5d1e77398_75_defaultKeyConfig,"soku.data.Config","defaultKeyConfig",0xf8b181b0,"soku.data.Config.defaultKeyConfig","soku/data/Config.hx",75,0x259ff3a0)
HX_LOCAL_STACK_FRAME(_hx_pos_571e70c5d1e77398_102_loadAtFirst,"soku.data.Config","loadAtFirst",0xe5b761c7,"soku.data.Config.loadAtFirst","soku/data/Config.hx",102,0x259ff3a0)
HX_LOCAL_STACK_FRAME(_hx_pos_571e70c5d1e77398_113_load,"soku.data.Config","load",0x02273716,"soku.data.Config.load","soku/data/Config.hx",113,0x259ff3a0)
HX_LOCAL_STACK_FRAME(_hx_pos_571e70c5d1e77398_131_save,"soku.data.Config","save",0x06bd282d,"soku.data.Config.save","soku/data/Config.hx",131,0x259ff3a0)
HX_LOCAL_STACK_FRAME(_hx_pos_571e70c5d1e77398_158_apply,"soku.data.Config","apply",0x8b753a7e,"soku.data.Config.apply","soku/data/Config.hx",158,0x259ff3a0)
HX_LOCAL_STACK_FRAME(_hx_pos_571e70c5d1e77398_174_getBGMVolume,"soku.data.Config","getBGMVolume",0xe258d87c,"soku.data.Config.getBGMVolume","soku/data/Config.hx",174,0x259ff3a0)
HX_LOCAL_STACK_FRAME(_hx_pos_571e70c5d1e77398_179_getSEVolume,"soku.data.Config","getSEVolume",0xff1487b2,"soku.data.Config.getSEVolume","soku/data/Config.hx",179,0x259ff3a0)
HX_LOCAL_STACK_FRAME(_hx_pos_571e70c5d1e77398_182_resolveSave,"soku.data.Config","resolveSave",0x45cf9159,"soku.data.Config.resolveSave","soku/data/Config.hx",182,0x259ff3a0)
HX_LOCAL_STACK_FRAME(_hx_pos_571e70c5d1e77398_194_normalizeInPlace,"soku.data.Config","normalizeInPlace",0xd647bb85,"soku.data.Config.normalizeInPlace","soku/data/Config.hx",194,0x259ff3a0)
HX_LOCAL_STACK_FRAME(_hx_pos_571e70c5d1e77398_233_normalizeKeyConfig,"soku.data.Config","normalizeKeyConfig",0xc29f0564,"soku.data.Config.normalizeKeyConfig","soku/data/Config.hx",233,0x259ff3a0)
HX_LOCAL_STACK_FRAME(_hx_pos_571e70c5d1e77398_241_normalizePlayerKeys,"soku.data.Config","normalizePlayerKeys",0xb38d3cf2,"soku.data.Config.normalizePlayerKeys","soku/data/Config.hx",241,0x259ff3a0)
HX_LOCAL_STACK_FRAME(_hx_pos_571e70c5d1e77398_255_readKey,"soku.data.Config","readKey",0xf3a848f9,"soku.data.Config.readKey","soku/data/Config.hx",255,0x259ff3a0)
HX_LOCAL_STACK_FRAME(_hx_pos_571e70c5d1e77398_260_readInt,"soku.data.Config","readInt",0xf3a6cc49,"soku.data.Config.readInt","soku/data/Config.hx",260,0x259ff3a0)
HX_LOCAL_STACK_FRAME(_hx_pos_571e70c5d1e77398_275_readBool,"soku.data.Config","readBool",0x39ac3390,"soku.data.Config.readBool","soku/data/Config.hx",275,0x259ff3a0)
HX_LOCAL_STACK_FRAME(_hx_pos_571e70c5d1e77398_286_readString,"soku.data.Config","readString",0xd2d7fdb7,"soku.data.Config.readString","soku/data/Config.hx",286,0x259ff3a0)
HX_LOCAL_STACK_FRAME(_hx_pos_571e70c5d1e77398_293_isObject,"soku.data.Config","isObject",0x3e41ef39,"soku.data.Config.isObject","soku/data/Config.hx",293,0x259ff3a0)
HX_LOCAL_STACK_FRAME(_hx_pos_571e70c5d1e77398_55_boot,"soku.data.Config","boot",0xfb8b2122,"soku.data.Config.boot","soku/data/Config.hx",55,0x259ff3a0)
HX_LOCAL_STACK_FRAME(_hx_pos_571e70c5d1e77398_57_boot,"soku.data.Config","boot",0xfb8b2122,"soku.data.Config.boot","soku/data/Config.hx",57,0x259ff3a0)
namespace soku{
namespace data{

void Config_obj::__construct() { }

Dynamic Config_obj::__CreateEmpty() { return new Config_obj; }

void *Config_obj::_hx_vtable = 0;

Dynamic Config_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Config_obj > _hx_result = new Config_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool Config_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x6140f7da;
}

 ::Dynamic Config_obj::CurrentSave;

 ::gge::framework::flixel::util::FlxSave Config_obj::boundSave;

 ::Dynamic Config_obj::defaults(){
            	HX_STACKFRAME(&_hx_pos_571e70c5d1e77398_60_defaults)
HXDLIN(  60)		return  ::Dynamic(::hx::Anon_obj::Create(10)
            			->setFixed(0,HX_("Cl_ShowMemoryUsage",8d,7f,5f,8d),false)
            			->setFixed(1,HX_("Cl_DrawHalfRate",ed,64,76,bd),false)
            			->setFixed(2,HX_("Cl_ShowFramerate",7a,51,6e,c0),false)
            			->setFixed(3,HX_("Cl_KeyConfig",6b,21,3e,f0),::soku::data::Config_obj::defaultKeyConfig())
            			->setFixed(4,HX_("Cl_FullScreen",71,97,a6,f5),false)
            			->setFixed(5,HX_("Cl_ReplaySaveMode",9d,3b,ab,ff),0)
            			->setFixed(6,HX_("Volume_SE",f7,38,80,02),( (signed char)(100) ))
            			->setFixed(7,HX_("Cl_Difficulty",51,37,ec,0e),1)
            			->setFixed(8,HX_("Volume_BGM",e3,ba,a4,2d),( (signed char)(100) ))
            			->setFixed(9,HX_("Cl_LastProfile",9d,07,c3,52),HX_("",00,00,00,00)));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(Config_obj,defaults,return )

 ::Dynamic Config_obj::defaultKeyConfig(){
            	HX_STACKFRAME(&_hx_pos_571e70c5d1e77398_75_defaultKeyConfig)
HXDLIN(  75)		return  ::Dynamic(::hx::Anon_obj::Create(2)
            			->setFixed(0,HX_("P1",e1,45,00,00), ::Dynamic(::hx::Anon_obj::Create(8)
            				->setFixed(0,HX_("Confirm",e0,c4,8a,dd),90)
            				->setFixed(1,HX_("Cancel",9a,61,c8,ec),88)
            				->setFixed(2,HX_("Up",7b,4a,00,00),38)
            				->setFixed(3,HX_("Card",f0,49,93,2c),65)
            				->setFixed(4,HX_("Dash",72,81,3c,2d),67)
            				->setFixed(5,HX_("Down",82,24,47,2d),40)
            				->setFixed(6,HX_("Left",27,34,89,32),37)
            				->setFixed(7,HX_("Right",bc,7b,91,7c),39)))
            			->setFixed(1,HX_("P2",e2,45,00,00), ::Dynamic(::hx::Anon_obj::Create(8)
            				->setFixed(0,HX_("Confirm",e0,c4,8a,dd),97)
            				->setFixed(1,HX_("Cancel",9a,61,c8,ec),99)
            				->setFixed(2,HX_("Up",7b,4a,00,00),104)
            				->setFixed(3,HX_("Card",f0,49,93,2c),96)
            				->setFixed(4,HX_("Dash",72,81,3c,2d),101)
            				->setFixed(5,HX_("Down",82,24,47,2d),98)
            				->setFixed(6,HX_("Left",27,34,89,32),100)
            				->setFixed(7,HX_("Right",bc,7b,91,7c),102))));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(Config_obj,defaultKeyConfig,return )

 ::Dynamic Config_obj::loadAtFirst(){
            	HX_STACKFRAME(&_hx_pos_571e70c5d1e77398_102_loadAtFirst)
HXLINE( 103)		bool _hx_tmp;
HXDLIN( 103)		bool _hx_tmp1;
HXDLIN( 103)		if (::hx::IsNotNull( ::soku::data::Config_obj::CurrentSave )) {
HXLINE( 103)			_hx_tmp1 = ::hx::IsNotNull( ::soku::data::Config_obj::boundSave );
            		}
            		else {
HXLINE( 103)			_hx_tmp1 = false;
            		}
HXDLIN( 103)		if (_hx_tmp1) {
HXLINE( 103)			_hx_tmp = ::soku::data::Config_obj::boundSave->get_isBound();
            		}
            		else {
HXLINE( 103)			_hx_tmp = false;
            		}
HXDLIN( 103)		if (_hx_tmp) {
HXLINE( 105)			if (::hx::IsEq( ::soku::data::Config_obj::boundSave->data,::soku::data::Config_obj::CurrentSave )) {
HXLINE( 105)				return ::soku::data::Config_obj::CurrentSave;
            			}
            		}
HXLINE( 107)		return ::soku::data::Config_obj::load(null());
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(Config_obj,loadAtFirst,return )

 ::Dynamic Config_obj::load( ::gge::framework::flixel::util::FlxSave save){
            	HX_STACKFRAME(&_hx_pos_571e70c5d1e77398_113_load)
HXLINE( 114)		 ::gge::framework::flixel::util::FlxSave target = ::soku::data::Config_obj::resolveSave(save);
HXLINE( 115)		if (::hx::IsNull( target )) {
HXLINE( 116)			::soku::data::Config_obj::boundSave = null();
HXLINE( 117)			::soku::data::Config_obj::CurrentSave = ::soku::data::Config_obj::defaults();
HXLINE( 118)			return ::soku::data::Config_obj::CurrentSave;
            		}
HXLINE( 121)		if (!(::soku::data::Config_obj::isObject(target->data))) {
HXLINE( 121)			target->data =  ::Dynamic(::hx::Anon_obj::Create(0));
            		}
HXLINE( 122)		::soku::data::Config_obj::normalizeInPlace(target->data);
HXLINE( 124)		::soku::data::Config_obj::boundSave = target;
HXLINE( 125)		::soku::data::Config_obj::CurrentSave = target->data;
HXLINE( 126)		::soku::data::Config_obj::apply();
HXLINE( 127)		return ::soku::data::Config_obj::CurrentSave;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Config_obj,load,return )

bool Config_obj::save(){
            	HX_STACKFRAME(&_hx_pos_571e70c5d1e77398_131_save)
HXLINE( 132)		::soku::data::Config_obj::loadAtFirst();
HXLINE( 133)		bool _hx_tmp;
HXDLIN( 133)		if (::hx::IsNotNull( ::soku::data::Config_obj::boundSave )) {
HXLINE( 133)			_hx_tmp = !(::soku::data::Config_obj::boundSave->get_isBound());
            		}
            		else {
HXLINE( 133)			_hx_tmp = true;
            		}
HXDLIN( 133)		if (_hx_tmp) {
HXLINE( 133)			return false;
            		}
HXLINE( 135)		::soku::data::Config_obj::normalizeInPlace(::soku::data::Config_obj::boundSave->data);
HXLINE( 136)		::soku::data::Config_obj::CurrentSave = ::soku::data::Config_obj::boundSave->data;
HXLINE( 137)		::soku::data::Config_obj::apply();
HXLINE( 138)		return ::soku::data::Config_obj::boundSave->flush();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(Config_obj,save,return )

void Config_obj::apply(){
            	HX_STACKFRAME(&_hx_pos_571e70c5d1e77398_158_apply)
HXLINE( 159)		 ::Dynamic cfg;
HXDLIN( 159)		if (::hx::IsNotNull( ::soku::data::Config_obj::CurrentSave )) {
HXLINE( 159)			cfg = ::soku::data::Config_obj::CurrentSave;
            		}
            		else {
HXLINE( 159)			cfg = ::soku::data::Config_obj::loadAtFirst();
            		}
HXLINE( 160)		if (::hx::IsNotNull( ::gge::framework::flixel::FlxG_obj::sound )) {
HXLINE( 161)			int value = ( (int)(cfg->__Field(HX_("Volume_BGM",e3,ba,a4,2d),::hx::paccDynamic)) );
HXDLIN( 161)			int _hx_tmp;
HXDLIN( 161)			if ((value < 0)) {
HXLINE( 161)				_hx_tmp = 0;
            			}
            			else {
HXLINE( 161)				if ((value > 100)) {
HXLINE( 161)					_hx_tmp = 100;
            				}
            				else {
HXLINE( 161)					_hx_tmp = value;
            				}
            			}
HXDLIN( 161)			::gge::framework::flixel::FlxG_obj::sound->defaultMusicGroup->set_volume(::Math_obj::max(( (Float)(0) ),::Math_obj::min(( (Float)(1) ),(( (Float)(_hx_tmp) ) / ( (Float)(100) )))));
            		}
HXLINE( 163)		if (::hx::IsNotEq( ::gge::framework::flixel::FlxG_obj::_fullscreen,cfg->__Field(HX_("Cl_FullScreen",71,97,a6,f5),::hx::paccDynamic) )) {
HXLINE( 164)			::gge::framework::flixel::FlxG_obj::set_fullscreen(( (bool)(cfg->__Field(HX_("Cl_FullScreen",71,97,a6,f5),::hx::paccDynamic)) ));
            		}
HXLINE( 166)		int targetFPS;
HXDLIN( 166)		if (( (bool)(cfg->__Field(HX_("Cl_DrawHalfRate",ed,64,76,bd),::hx::paccDynamic)) )) {
HXLINE( 166)			targetFPS = 30;
            		}
            		else {
HXLINE( 166)			targetFPS = 60;
            		}
HXLINE( 167)		if ((::gge::framework::flixel::FlxG_obj::_drawFramerate != targetFPS)) {
HXLINE( 168)			::gge::framework::flixel::FlxG_obj::set_drawFramerate(targetFPS);
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(Config_obj,apply,(void))

Float Config_obj::getBGMVolume(){
            	HX_STACKFRAME(&_hx_pos_571e70c5d1e77398_174_getBGMVolume)
HXDLIN( 174)		int value = ( (int)(::soku::data::Config_obj::loadAtFirst()->__Field(HX_("Volume_BGM",e3,ba,a4,2d),::hx::paccDynamic)) );
HXDLIN( 174)		int _hx_tmp;
HXDLIN( 174)		if ((value < 0)) {
HXDLIN( 174)			_hx_tmp = 0;
            		}
            		else {
HXDLIN( 174)			if ((value > 100)) {
HXDLIN( 174)				_hx_tmp = 100;
            			}
            			else {
HXDLIN( 174)				_hx_tmp = value;
            			}
            		}
HXDLIN( 174)		return ::Math_obj::max(( (Float)(0) ),::Math_obj::min(( (Float)(1) ),(( (Float)(_hx_tmp) ) / ( (Float)(100) ))));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(Config_obj,getBGMVolume,return )

Float Config_obj::getSEVolume(){
            	HX_STACKFRAME(&_hx_pos_571e70c5d1e77398_179_getSEVolume)
HXDLIN( 179)		int value = ( (int)(::soku::data::Config_obj::loadAtFirst()->__Field(HX_("Volume_SE",f7,38,80,02),::hx::paccDynamic)) );
HXDLIN( 179)		int _hx_tmp;
HXDLIN( 179)		if ((value < 0)) {
HXDLIN( 179)			_hx_tmp = 0;
            		}
            		else {
HXDLIN( 179)			if ((value > 100)) {
HXDLIN( 179)				_hx_tmp = 100;
            			}
            			else {
HXDLIN( 179)				_hx_tmp = value;
            			}
            		}
HXDLIN( 179)		return ::Math_obj::max(( (Float)(0) ),::Math_obj::min(( (Float)(1) ),(( (Float)(_hx_tmp) ) / ( (Float)(100) ))));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(Config_obj,getSEVolume,return )

 ::gge::framework::flixel::util::FlxSave Config_obj::resolveSave( ::gge::framework::flixel::util::FlxSave save){
            	HX_STACKFRAME(&_hx_pos_571e70c5d1e77398_182_resolveSave)
HXLINE( 183)		 ::gge::framework::flixel::util::FlxSave target;
HXDLIN( 183)		if (::hx::IsNotNull( save )) {
HXLINE( 183)			target = save;
            		}
            		else {
HXLINE( 183)			target = ::gge::framework::flixel::FlxG_obj::save;
            		}
HXLINE( 184)		if (::hx::IsNull( target )) {
HXLINE( 185)			::gge::framework::flixel::FlxG_obj::initSave(HX_("config",c2,56,d2,c7),null(),null(),null());
HXLINE( 186)			bool _hx_tmp;
HXDLIN( 186)			if (::hx::IsNotNull( ::gge::framework::flixel::FlxG_obj::save )) {
HXLINE( 186)				_hx_tmp = ::gge::framework::flixel::FlxG_obj::save->get_isBound();
            			}
            			else {
HXLINE( 186)				_hx_tmp = false;
            			}
HXDLIN( 186)			if (_hx_tmp) {
HXLINE( 186)				return ::gge::framework::flixel::FlxG_obj::save;
            			}
            			else {
HXLINE( 186)				return null();
            			}
            		}
HXLINE( 188)		if (!(target->get_isBound())) {
HXLINE( 189)			if (!(target->bind(HX_("config",c2,56,d2,c7),null(),null(),null()))) {
HXLINE( 189)				return null();
            			}
            		}
HXLINE( 191)		if (target->get_isBound()) {
HXLINE( 191)			return target;
            		}
            		else {
HXLINE( 191)			return null();
            		}
HXDLIN( 191)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Config_obj,resolveSave,return )

void Config_obj::normalizeInPlace( ::Dynamic data){
            	HX_STACKFRAME(&_hx_pos_571e70c5d1e77398_194_normalizeInPlace)
HXLINE( 195)		 ::Dynamic def = ::soku::data::Config_obj::defaults();
HXLINE( 197)		int value = ::soku::data::Config_obj::readInt(data,HX_("Volume_BGM",e3,ba,a4,2d),( (int)(def->__Field(HX_("Volume_BGM",e3,ba,a4,2d),::hx::paccDynamic)) ));
HXDLIN( 197)		int bgm;
HXDLIN( 197)		if ((value < 0)) {
HXLINE( 197)			bgm = 0;
            		}
            		else {
HXLINE( 197)			if ((value > 100)) {
HXLINE( 197)				bgm = 100;
            			}
            			else {
HXLINE( 197)				bgm = value;
            			}
            		}
HXLINE( 198)		int value1 = ::soku::data::Config_obj::readInt(data,HX_("Volume_SE",f7,38,80,02),( (int)(def->__Field(HX_("Volume_SE",f7,38,80,02),::hx::paccDynamic)) ));
HXDLIN( 198)		int se;
HXDLIN( 198)		if ((value1 < 0)) {
HXLINE( 198)			se = 0;
            		}
            		else {
HXLINE( 198)			if ((value1 > 100)) {
HXLINE( 198)				se = 100;
            			}
            			else {
HXLINE( 198)				se = value1;
            			}
            		}
HXLINE( 199)		bool showFramerate = ::soku::data::Config_obj::readBool(data,HX_("Cl_ShowFramerate",7a,51,6e,c0),( (bool)(def->__Field(HX_("Cl_ShowFramerate",7a,51,6e,c0),::hx::paccDynamic)) ));
HXLINE( 200)		bool showMemoryUsage = ::soku::data::Config_obj::readBool(data,HX_("Cl_ShowMemoryUsage",8d,7f,5f,8d),( (bool)(def->__Field(HX_("Cl_ShowMemoryUsage",8d,7f,5f,8d),::hx::paccDynamic)) ));
HXLINE( 201)		 ::Dynamic keyConfig = ::Reflect_obj::field(data,HX_("Cl_KeyConfig",6b,21,3e,f0));
HXDLIN( 201)		 ::Dynamic keyConfig1 = ::soku::data::Config_obj::normalizeKeyConfig(keyConfig,def->__Field(HX_("Cl_KeyConfig",6b,21,3e,f0),::hx::paccDynamic));
HXLINE( 202)		::String lastProfile = ::soku::data::Config_obj::readString(data,HX_("Cl_LastProfile",9d,07,c3,52),( (::String)(def->__Field(HX_("Cl_LastProfile",9d,07,c3,52),::hx::paccDynamic)) ));
HXLINE( 203)		int value2 = ::soku::data::Config_obj::readInt(data,HX_("Cl_Difficulty",51,37,ec,0e),( (int)(def->__Field(HX_("Cl_Difficulty",51,37,ec,0e),::hx::paccDynamic)) ));
HXDLIN( 203)		int difficulty;
HXDLIN( 203)		if ((value2 < 0)) {
HXLINE( 203)			difficulty = 0;
            		}
            		else {
HXLINE( 203)			if ((value2 > 3)) {
HXLINE( 203)				difficulty = 3;
            			}
            			else {
HXLINE( 203)				difficulty = value2;
            			}
            		}
HXLINE( 204)		bool fullScreen = ::soku::data::Config_obj::readBool(data,HX_("Cl_FullScreen",71,97,a6,f5),( (bool)(def->__Field(HX_("Cl_FullScreen",71,97,a6,f5),::hx::paccDynamic)) ));
HXLINE( 205)		bool drawHalfRate = ::soku::data::Config_obj::readBool(data,HX_("Cl_DrawHalfRate",ed,64,76,bd),( (bool)(def->__Field(HX_("Cl_DrawHalfRate",ed,64,76,bd),::hx::paccDynamic)) ));
HXLINE( 206)		int value3 = ::soku::data::Config_obj::readInt(data,HX_("Cl_ReplaySaveMode",9d,3b,ab,ff),( (int)(def->__Field(HX_("Cl_ReplaySaveMode",9d,3b,ab,ff),::hx::paccDynamic)) ));
HXDLIN( 206)		int replaySaveMode;
HXDLIN( 206)		if ((value3 < 0)) {
HXLINE( 206)			replaySaveMode = 0;
            		}
            		else {
HXLINE( 206)			if ((value3 > 4)) {
HXLINE( 206)				replaySaveMode = 4;
            			}
            			else {
HXLINE( 206)				replaySaveMode = value3;
            			}
            		}
HXLINE( 208)		::Reflect_obj::setField(data,HX_("Volume_BGM",e3,ba,a4,2d),bgm);
HXLINE( 209)		::Reflect_obj::setField(data,HX_("Volume_SE",f7,38,80,02),se);
HXLINE( 210)		::Reflect_obj::setField(data,HX_("Cl_ShowFramerate",7a,51,6e,c0),showFramerate);
HXLINE( 211)		::Reflect_obj::setField(data,HX_("Cl_ShowMemoryUsage",8d,7f,5f,8d),showMemoryUsage);
HXLINE( 212)		::Reflect_obj::setField(data,HX_("Cl_KeyConfig",6b,21,3e,f0),keyConfig1);
HXLINE( 213)		::Reflect_obj::setField(data,HX_("Cl_LastProfile",9d,07,c3,52),lastProfile);
HXLINE( 214)		::Reflect_obj::setField(data,HX_("Cl_Difficulty",51,37,ec,0e),difficulty);
HXLINE( 215)		::Reflect_obj::setField(data,HX_("Cl_FullScreen",71,97,a6,f5),fullScreen);
HXLINE( 216)		::Reflect_obj::setField(data,HX_("Cl_DrawHalfRate",ed,64,76,bd),drawHalfRate);
HXLINE( 217)		::Reflect_obj::setField(data,HX_("Cl_ReplaySaveMode",9d,3b,ab,ff),replaySaveMode);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Config_obj,normalizeInPlace,(void))

 ::Dynamic Config_obj::normalizeKeyConfig( ::Dynamic raw, ::Dynamic fallback){
            	HX_STACKFRAME(&_hx_pos_571e70c5d1e77398_233_normalizeKeyConfig)
HXLINE( 234)		if (!(::soku::data::Config_obj::isObject(raw))) {
HXLINE( 234)			return fallback;
            		}
HXLINE( 236)		 ::Dynamic _hx_tmp = ::Reflect_obj::field(raw,HX_("P1",e1,45,00,00));
HXDLIN( 236)		 ::Dynamic _hx_tmp1 = ::soku::data::Config_obj::normalizePlayerKeys(_hx_tmp,fallback->__Field(HX_("P1",e1,45,00,00),::hx::paccDynamic));
HXLINE( 237)		 ::Dynamic _hx_tmp2 = ::Reflect_obj::field(raw,HX_("P2",e2,45,00,00));
HXLINE( 235)		return  ::Dynamic(::hx::Anon_obj::Create(2)
            			->setFixed(0,HX_("P1",e1,45,00,00),_hx_tmp1)
            			->setFixed(1,HX_("P2",e2,45,00,00),::soku::data::Config_obj::normalizePlayerKeys(_hx_tmp2,fallback->__Field(HX_("P2",e2,45,00,00),::hx::paccDynamic))));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(Config_obj,normalizeKeyConfig,return )

 ::Dynamic Config_obj::normalizePlayerKeys( ::Dynamic raw, ::Dynamic fallback){
            	HX_STACKFRAME(&_hx_pos_571e70c5d1e77398_241_normalizePlayerKeys)
HXLINE( 242)		if (!(::soku::data::Config_obj::isObject(raw))) {
HXLINE( 242)			return fallback;
            		}
HXLINE( 244)		int _hx_tmp = ::soku::data::Config_obj::readKey(raw,HX_("Up",7b,4a,00,00),( (int)(fallback->__Field(HX_("Up",7b,4a,00,00),::hx::paccDynamic)) ));
HXLINE( 245)		int _hx_tmp1 = ::soku::data::Config_obj::readKey(raw,HX_("Down",82,24,47,2d),( (int)(fallback->__Field(HX_("Down",82,24,47,2d),::hx::paccDynamic)) ));
HXLINE( 246)		int _hx_tmp2 = ::soku::data::Config_obj::readKey(raw,HX_("Left",27,34,89,32),( (int)(fallback->__Field(HX_("Left",27,34,89,32),::hx::paccDynamic)) ));
HXLINE( 247)		int _hx_tmp3 = ::soku::data::Config_obj::readKey(raw,HX_("Right",bc,7b,91,7c),( (int)(fallback->__Field(HX_("Right",bc,7b,91,7c),::hx::paccDynamic)) ));
HXLINE( 248)		int _hx_tmp4 = ::soku::data::Config_obj::readKey(raw,HX_("Confirm",e0,c4,8a,dd),( (int)(fallback->__Field(HX_("Confirm",e0,c4,8a,dd),::hx::paccDynamic)) ));
HXLINE( 249)		int _hx_tmp5 = ::soku::data::Config_obj::readKey(raw,HX_("Cancel",9a,61,c8,ec),( (int)(fallback->__Field(HX_("Cancel",9a,61,c8,ec),::hx::paccDynamic)) ));
HXLINE( 250)		int _hx_tmp6 = ::soku::data::Config_obj::readKey(raw,HX_("Dash",72,81,3c,2d),( (int)(fallback->__Field(HX_("Dash",72,81,3c,2d),::hx::paccDynamic)) ));
HXLINE( 243)		return  ::Dynamic(::hx::Anon_obj::Create(8)
            			->setFixed(0,HX_("Confirm",e0,c4,8a,dd),_hx_tmp4)
            			->setFixed(1,HX_("Cancel",9a,61,c8,ec),_hx_tmp5)
            			->setFixed(2,HX_("Up",7b,4a,00,00),_hx_tmp)
            			->setFixed(3,HX_("Card",f0,49,93,2c),::soku::data::Config_obj::readKey(raw,HX_("Card",f0,49,93,2c),( (int)(fallback->__Field(HX_("Card",f0,49,93,2c),::hx::paccDynamic)) )))
            			->setFixed(4,HX_("Dash",72,81,3c,2d),_hx_tmp6)
            			->setFixed(5,HX_("Down",82,24,47,2d),_hx_tmp1)
            			->setFixed(6,HX_("Left",27,34,89,32),_hx_tmp2)
            			->setFixed(7,HX_("Right",bc,7b,91,7c),_hx_tmp3));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(Config_obj,normalizePlayerKeys,return )

int Config_obj::readKey( ::Dynamic data,::String field,int fallback){
            	HX_STACKFRAME(&_hx_pos_571e70c5d1e77398_255_readKey)
HXLINE( 256)		int value = ::soku::data::Config_obj::readInt(data,field,fallback);
HXLINE( 257)		bool _hx_tmp;
HXDLIN( 257)		if ((value >= 0)) {
HXLINE( 257)			_hx_tmp = (value <= 255);
            		}
            		else {
HXLINE( 257)			_hx_tmp = false;
            		}
HXDLIN( 257)		if (_hx_tmp) {
HXLINE( 257)			return value;
            		}
            		else {
HXLINE( 257)			return fallback;
            		}
HXDLIN( 257)		return 0;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(Config_obj,readKey,return )

int Config_obj::readInt( ::Dynamic data,::String field,int fallback){
            	HX_STACKFRAME(&_hx_pos_571e70c5d1e77398_260_readInt)
HXLINE( 261)		if (!(::soku::data::Config_obj::isObject(data))) {
HXLINE( 261)			return fallback;
            		}
HXLINE( 262)		 ::Dynamic raw = ::Reflect_obj::field(data,field);
HXLINE( 263)		switch((int)(::Type_obj::_hx_typeof(raw)->_hx_getIndex())){
            			case (int)1: {
HXLINE( 266)				return ( (int)(raw) );
            			}
            			break;
            			case (int)2: {
HXLINE( 268)				Float value = ( (Float)(raw) );
HXLINE( 269)				bool _hx_tmp;
HXDLIN( 269)				bool _hx_tmp1;
HXDLIN( 269)				if (::Math_obj::isFinite(value)) {
HXLINE( 269)					_hx_tmp1 = (value >= ((Float)-2147483648.0));
            				}
            				else {
HXLINE( 269)					_hx_tmp1 = false;
            				}
HXDLIN( 269)				if (_hx_tmp1) {
HXLINE( 269)					_hx_tmp = (value <= ((Float)2147483647.0));
            				}
            				else {
HXLINE( 269)					_hx_tmp = false;
            				}
HXDLIN( 269)				if (_hx_tmp) {
HXLINE( 270)					return ::Std_obj::_hx_int(value);
            				}
            				else {
HXLINE( 270)					return fallback;
            				}
            			}
            			break;
            			default:{
HXLINE( 271)				return fallback;
            			}
            		}
HXLINE( 263)		return 0;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(Config_obj,readInt,return )

bool Config_obj::readBool( ::Dynamic data,::String field,bool fallback){
            	HX_STACKFRAME(&_hx_pos_571e70c5d1e77398_275_readBool)
HXLINE( 276)		if (!(::soku::data::Config_obj::isObject(data))) {
HXLINE( 276)			return fallback;
            		}
HXLINE( 277)		 ::Dynamic raw = ::Reflect_obj::field(data,field);
HXLINE( 278)		if ((::Type_obj::_hx_typeof(raw)->_hx_getIndex() == 3)) {
HXLINE( 281)			return ( (bool)(raw) );
            		}
            		else {
HXLINE( 282)			return fallback;
            		}
HXLINE( 278)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(Config_obj,readBool,return )

::String Config_obj::readString( ::Dynamic data,::String field,::String fallback){
            	HX_STACKFRAME(&_hx_pos_571e70c5d1e77398_286_readString)
HXLINE( 287)		if (!(::soku::data::Config_obj::isObject(data))) {
HXLINE( 287)			return fallback;
            		}
HXLINE( 288)		 ::Dynamic raw = ::Reflect_obj::field(data,field);
HXLINE( 289)		if (::Std_obj::isOfType(raw,::hx::ClassOf< ::String >())) {
HXLINE( 289)			return ( (::String)(raw) );
            		}
            		else {
HXLINE( 289)			return fallback;
            		}
HXDLIN( 289)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(Config_obj,readString,return )

bool Config_obj::isObject( ::Dynamic value){
            	HX_STACKFRAME(&_hx_pos_571e70c5d1e77398_293_isObject)
HXDLIN( 293)		if ((::Type_obj::_hx_typeof(value)->_hx_getIndex() == 4)) {
HXLINE( 294)			return true;
            		}
            		else {
HXLINE( 295)			return false;
            		}
HXLINE( 293)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Config_obj,isObject,return )


Config_obj::Config_obj()
{
}

bool Config_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"load") ) { outValue = load_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"save") ) { outValue = save_dyn(); return true; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"apply") ) { outValue = apply_dyn(); return true; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"readKey") ) { outValue = readKey_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"readInt") ) { outValue = readInt_dyn(); return true; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"defaults") ) { outValue = defaults_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"readBool") ) { outValue = readBool_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"isObject") ) { outValue = isObject_dyn(); return true; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"boundSave") ) { outValue = ( boundSave ); return true; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"readString") ) { outValue = readString_dyn(); return true; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"CurrentSave") ) { outValue = ( CurrentSave ); return true; }
		if (HX_FIELD_EQ(inName,"loadAtFirst") ) { outValue = loadAtFirst_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"getSEVolume") ) { outValue = getSEVolume_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"resolveSave") ) { outValue = resolveSave_dyn(); return true; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"getBGMVolume") ) { outValue = getBGMVolume_dyn(); return true; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"defaultKeyConfig") ) { outValue = defaultKeyConfig_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"normalizeInPlace") ) { outValue = normalizeInPlace_dyn(); return true; }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"normalizeKeyConfig") ) { outValue = normalizeKeyConfig_dyn(); return true; }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"normalizePlayerKeys") ) { outValue = normalizePlayerKeys_dyn(); return true; }
	}
	return false;
}

bool Config_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 9:
		if (HX_FIELD_EQ(inName,"boundSave") ) { boundSave=ioValue.Cast<  ::gge::framework::flixel::util::FlxSave >(); return true; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"CurrentSave") ) { CurrentSave=ioValue.Cast<  ::Dynamic >(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *Config_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo Config_obj_sStaticStorageInfo[] = {
	{::hx::fsObject /*  ::Dynamic */ ,(void *) &Config_obj::CurrentSave,HX_("CurrentSave",f6,fb,11,69)},
	{::hx::fsObject /*  ::gge::framework::flixel::util::FlxSave */ ,(void *) &Config_obj::boundSave,HX_("boundSave",9b,5e,13,55)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static void Config_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(Config_obj::CurrentSave,"CurrentSave");
	HX_MARK_MEMBER_NAME(Config_obj::boundSave,"boundSave");
};

#ifdef HXCPP_VISIT_ALLOCS
static void Config_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(Config_obj::CurrentSave,"CurrentSave");
	HX_VISIT_MEMBER_NAME(Config_obj::boundSave,"boundSave");
};

#endif

::hx::Class Config_obj::__mClass;

static ::String Config_obj_sStaticFields[] = {
	HX_("CurrentSave",f6,fb,11,69),
	HX_("boundSave",9b,5e,13,55),
	HX_("defaults",92,d0,99,af),
	HX_("defaultKeyConfig",c0,3c,d2,22),
	HX_("loadAtFirst",b7,80,70,87),
	HX_("load",26,9a,b7,47),
	HX_("save",3d,8b,4d,4c),
	HX_("apply",6e,85,3b,24),
	HX_("getBGMVolume",8c,cb,9a,c2),
	HX_("getSEVolume",a2,a6,cd,a0),
	HX_("resolveSave",49,b0,88,e7),
	HX_("normalizeInPlace",95,76,68,00),
	HX_("normalizeKeyConfig",74,a4,b0,42),
	HX_("normalizePlayerKeys",e2,cb,e6,42),
	HX_("readKey",e9,2f,cb,02),
	HX_("readInt",39,b3,c9,02),
	HX_("readBool",a0,5e,13,69),
	HX_("readString",c7,0c,ac,0a),
	HX_("isObject",49,1a,a9,6d),
	::String(null())
};

void Config_obj::__register()
{
	Config_obj _hx_dummy;
	Config_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("soku.data.Config",7e,e9,69,0d);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &Config_obj::__GetStatic;
	__mClass->mSetStaticField = &Config_obj::__SetStatic;
	__mClass->mMarkFunc = Config_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(Config_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< Config_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = Config_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Config_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Config_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void Config_obj::__boot()
{
{
            	HX_STACKFRAME(&_hx_pos_571e70c5d1e77398_55_boot)
HXDLIN(  55)		CurrentSave = null();
            	}
{
            	HX_STACKFRAME(&_hx_pos_571e70c5d1e77398_57_boot)
HXDLIN(  57)		boundSave = null();
            	}
}

} // end namespace soku
} // end namespace data
