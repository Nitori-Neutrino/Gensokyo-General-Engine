// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_Date
#include <Date.h>
#endif
#ifndef INCLUDED_Reflect
#include <Reflect.h>
#endif
#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_StringTools
#include <StringTools.h>
#endif
#ifndef INCLUDED_Type
#include <Type.h>
#endif
#ifndef INCLUDED_ValueType
#include <ValueType.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_util_FlxSave
#include <gge/framework/flixel/util/FlxSave.h>
#endif
#ifndef INCLUDED_haxe_IMap
#include <haxe/IMap.h>
#endif
#ifndef INCLUDED_haxe_ds_StringMap
#include <haxe/ds/StringMap.h>
#endif
#ifndef INCLUDED_haxe_io_Bytes
#include <haxe/io/Bytes.h>
#endif
#ifndef INCLUDED_haxe_io_Path
#include <haxe/io/Path.h>
#endif
#ifndef INCLUDED_soku_data_Config
#include <soku/data/Config.h>
#endif
#ifndef INCLUDED_soku_data_Profile
#include <soku/data/Profile.h>
#endif
#ifndef INCLUDED_sys_FileSystem
#include <sys/FileSystem.h>
#endif
#ifndef INCLUDED_sys_io_File
#include <sys/io/File.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_d8ce510d2faf91c6_145_defaults,"soku.data.Profile","defaults",0xbf864e33,"soku.data.Profile.defaults","soku/data/Profile.hx",145,0x41538e51)
HX_LOCAL_STACK_FRAME(_hx_pos_d8ce510d2faf91c6_164_sanitizeId,"soku.data.Profile","sanitizeId",0x5a90f845,"soku.data.Profile.sanitizeId","soku/data/Profile.hx",164,0x41538e51)
HX_LOCAL_STACK_FRAME(_hx_pos_d8ce510d2faf91c6_169_sanitizeName,"soku.data.Profile","sanitizeName",0xde3f7d35,"soku.data.Profile.sanitizeName","soku/data/Profile.hx",169,0x41538e51)
HX_LOCAL_STACK_FRAME(_hx_pos_d8ce510d2faf91c6_179_truncateUtf16,"soku.data.Profile","truncateUtf16",0xd3896a45,"soku.data.Profile.truncateUtf16","soku/data/Profile.hx",179,0x41538e51)
HX_LOCAL_STACK_FRAME(_hx_pos_d8ce510d2faf91c6_190_stripPfExtension,"soku.data.Profile","stripPfExtension",0xdd9ead52,"soku.data.Profile.stripPfExtension","soku/data/Profile.hx",190,0x41538e51)
HX_LOCAL_STACK_FRAME(_hx_pos_d8ce510d2faf91c6_200_cleanProfileId,"soku.data.Profile","cleanProfileId",0xf6d046fc,"soku.data.Profile.cleanProfileId","soku/data/Profile.hx",200,0x41538e51)
HX_LOCAL_STACK_FRAME(_hx_pos_d8ce510d2faf91c6_205_profileDirectory,"soku.data.Profile","profileDirectory",0xfbcf22a5,"soku.data.Profile.profileDirectory","soku/data/Profile.hx",205,0x41538e51)
HX_LOCAL_STACK_FRAME(_hx_pos_d8ce510d2faf91c6_209_profilePath,"soku.data.Profile","profilePath",0x9265a06d,"soku.data.Profile.profilePath","soku/data/Profile.hx",209,0x41538e51)
HX_LOCAL_STACK_FRAME(_hx_pos_d8ce510d2faf91c6_216_pfProfilePath,"soku.data.Profile","pfProfilePath",0x2b8d4bd7,"soku.data.Profile.pfProfilePath","soku/data/Profile.hx",216,0x41538e51)
HX_LOCAL_STACK_FRAME(_hx_pos_d8ce510d2faf91c6_222_exists,"soku.data.Profile","exists",0x87f4413d,"soku.data.Profile.exists","soku/data/Profile.hx",222,0x41538e51)
HX_LOCAL_STACK_FRAME(_hx_pos_d8ce510d2faf91c6_244_list,"soku.data.Profile","list",0x9285f57f,"soku.data.Profile.list","soku/data/Profile.hx",244,0x41538e51)
HX_LOCAL_STACK_FRAME(_hx_pos_d8ce510d2faf91c6_229_list,"soku.data.Profile","list",0x9285f57f,"soku.data.Profile.list","soku/data/Profile.hx",229,0x41538e51)
HX_LOCAL_STACK_FRAME(_hx_pos_d8ce510d2faf91c6_294_loadLastSelected,"soku.data.Profile","loadLastSelected",0xe55f44b8,"soku.data.Profile.loadLastSelected","soku/data/Profile.hx",294,0x41538e51)
HX_LOCAL_STACK_FRAME(_hx_pos_d8ce510d2faf91c6_320_load,"soku.data.Profile","load",0x928a7347,"soku.data.Profile.load","soku/data/Profile.hx",320,0x41538e51)
HX_LOCAL_STACK_FRAME(_hx_pos_d8ce510d2faf91c6_375_create,"soku.data.Profile","create",0x44238a5d,"soku.data.Profile.create","soku/data/Profile.hx",375,0x41538e51)
HX_LOCAL_STACK_FRAME(_hx_pos_d8ce510d2faf91c6_416_rename,"soku.data.Profile","rename",0xcd3b4edf,"soku.data.Profile.rename","soku/data/Profile.hx",416,0x41538e51)
HX_LOCAL_STACK_FRAME(_hx_pos_d8ce510d2faf91c6_449_select,"soku.data.Profile","select",0x32473e5d,"soku.data.Profile.select","soku/data/Profile.hx",449,0x41538e51)
HX_LOCAL_STACK_FRAME(_hx_pos_d8ce510d2faf91c6_468_delete,"soku.data.Profile","delete",0x32ece38c,"soku.data.Profile.delete","soku/data/Profile.hx",468,0x41538e51)
HX_LOCAL_STACK_FRAME(_hx_pos_d8ce510d2faf91c6_509_rememberLast,"soku.data.Profile","rememberLast",0xf5d6d164,"soku.data.Profile.rememberLast","soku/data/Profile.hx",509,0x41538e51)
HX_LOCAL_STACK_FRAME(_hx_pos_d8ce510d2faf91c6_517_normalizeInPlace,"soku.data.Profile","normalizeInPlace",0x666cfd36,"soku.data.Profile.normalizeInPlace","soku/data/Profile.hx",517,0x41538e51)
HX_LOCAL_STACK_FRAME(_hx_pos_d8ce510d2faf91c6_559_defaultPfBindings,"soku.data.Profile","defaultPfBindings",0x83755404,"soku.data.Profile.defaultPfBindings","soku/data/Profile.hx",559,0x41538e51)
static const int _hx_array_data_92521aed_23[] = {
	(int)44,(int)45,(int)46,(int)30,(int)31,(int)32,(int)16,(int)0,
};
static const int _hx_array_data_92521aed_24[] = {
	(int)0,(int)1,(int)2,(int)3,(int)4,(int)5,(int)6,(int)0,
};
HX_LOCAL_STACK_FRAME(_hx_pos_d8ce510d2faf91c6_581_defaultPf,"soku.data.Profile","defaultPf",0xd5fe0056,"soku.data.Profile.defaultPf","soku/data/Profile.hx",581,0x41538e51)
HX_LOCAL_STACK_FRAME(_hx_pos_d8ce510d2faf91c6_598_normalizePf,"soku.data.Profile","normalizePf",0x75b337e2,"soku.data.Profile.normalizePf","soku/data/Profile.hx",598,0x41538e51)
HX_LOCAL_STACK_FRAME(_hx_pos_d8ce510d2faf91c6_630_normalizePfBindings,"soku.data.Profile","normalizePfBindings",0x99bef790,"soku.data.Profile.normalizePfBindings","soku/data/Profile.hx",630,0x41538e51)
HX_LOCAL_STACK_FRAME(_hx_pos_d8ce510d2faf91c6_659_normalizeDeck,"soku.data.Profile","normalizeDeck",0xaaeb7955,"soku.data.Profile.normalizeDeck","soku/data/Profile.hx",659,0x41538e51)
HX_LOCAL_STACK_FRAME(_hx_pos_d8ce510d2faf91c6_676_parsePfBytes,"soku.data.Profile","parsePfBytes",0xe45cf0c3,"soku.data.Profile.parsePfBytes","soku/data/Profile.hx",676,0x41538e51)
HX_LOCAL_STACK_FRAME(_hx_pos_d8ce510d2faf91c6_716_encodePf,"soku.data.Profile","encodePf",0x4041e74d,"soku.data.Profile.encodePf","soku/data/Profile.hx",716,0x41538e51)
HX_LOCAL_STACK_FRAME(_hx_pos_d8ce510d2faf91c6_745_writePfBindings,"soku.data.Profile","writePfBindings",0x96721be2,"soku.data.Profile.writePfBindings","soku/data/Profile.hx",745,0x41538e51)
HX_LOCAL_STACK_FRAME(_hx_pos_d8ce510d2faf91c6_760_readPfFile,"soku.data.Profile","readPfFile",0xed285b69,"soku.data.Profile.readPfFile","soku/data/Profile.hx",760,0x41538e51)
HX_LOCAL_STACK_FRAME(_hx_pos_d8ce510d2faf91c6_770_writePfFile,"soku.data.Profile","writePfFile",0xfc10ded0,"soku.data.Profile.writePfFile","soku/data/Profile.hx",770,0x41538e51)
HX_LOCAL_STACK_FRAME(_hx_pos_d8ce510d2faf91c6_801_findProfileFile,"soku.data.Profile","findProfileFile",0x3733a50b,"soku.data.Profile.findProfileFile","soku/data/Profile.hx",801,0x41538e51)
HX_LOCAL_STACK_FRAME(_hx_pos_d8ce510d2faf91c6_812_readProfileData,"soku.data.Profile","readProfileData",0x9c2afcbc,"soku.data.Profile.readProfileData","soku/data/Profile.hx",812,0x41538e51)
HX_LOCAL_STACK_FRAME(_hx_pos_d8ce510d2faf91c6_934_defaultRhythm,"soku.data.Profile","defaultRhythm",0x754af6b6,"soku.data.Profile.defaultRhythm","soku/data/Profile.hx",934,0x41538e51)
HX_LOCAL_STACK_FRAME(_hx_pos_d8ce510d2faf91c6_945_normalizeRhythm,"soku.data.Profile","normalizeRhythm",0x3980e442,"soku.data.Profile.normalizeRhythm","soku/data/Profile.hx",945,0x41538e51)
HX_LOCAL_STACK_FRAME(_hx_pos_d8ce510d2faf91c6_981_normalizeRhythmRecord,"soku.data.Profile","normalizeRhythmRecord",0x624d6c73,"soku.data.Profile.normalizeRhythmRecord","soku/data/Profile.hx",981,0x41538e51)
HX_LOCAL_STACK_FRAME(_hx_pos_d8ce510d2faf91c6_1051_getRhythmSummary,"soku.data.Profile","getRhythmSummary",0xfb48119b,"soku.data.Profile.getRhythmSummary","soku/data/Profile.hx",1051,0x41538e51)
HX_LOCAL_STACK_FRAME(_hx_pos_d8ce510d2faf91c6_1188_normalizeSongKey,"soku.data.Profile","normalizeSongKey",0xaf45a35e,"soku.data.Profile.normalizeSongKey","soku/data/Profile.hx",1188,0x41538e51)
HX_LOCAL_STACK_FRAME(_hx_pos_d8ce510d2faf91c6_1191_normalizeDifficultyKey,"soku.data.Profile","normalizeDifficultyKey",0xe14ba3b8,"soku.data.Profile.normalizeDifficultyKey","soku/data/Profile.hx",1191,0x41538e51)
HX_LOCAL_STACK_FRAME(_hx_pos_d8ce510d2faf91c6_1197_rhythmKey,"soku.data.Profile","rhythmKey",0x3dfd6228,"soku.data.Profile.rhythmKey","soku/data/Profile.hx",1197,0x41538e51)
HX_LOCAL_STACK_FRAME(_hx_pos_d8ce510d2faf91c6_1200_isBetterRhythmRecord,"soku.data.Profile","isBetterRhythmRecord",0x71368a82,"soku.data.Profile.isBetterRhythmRecord","soku/data/Profile.hx",1200,0x41538e51)
HX_LOCAL_STACK_FRAME(_hx_pos_d8ce510d2faf91c6_1208_toIntValue,"soku.data.Profile","toIntValue",0x2e921c7e,"soku.data.Profile.toIntValue","soku/data/Profile.hx",1208,0x41538e51)
HX_LOCAL_STACK_FRAME(_hx_pos_d8ce510d2faf91c6_1220_readBool,"soku.data.Profile","readBool",0x78ffdc41,"soku.data.Profile.readBool","soku/data/Profile.hx",1220,0x41538e51)
HX_LOCAL_STACK_FRAME(_hx_pos_d8ce510d2faf91c6_1232_isArray,"soku.data.Profile","isArray",0x0b9fe2ce,"soku.data.Profile.isArray","soku/data/Profile.hx",1232,0x41538e51)
HX_LOCAL_STACK_FRAME(_hx_pos_d8ce510d2faf91c6_1235_isFile,"soku.data.Profile","isFile",0x2936b6e7,"soku.data.Profile.isFile","soku/data/Profile.hx",1235,0x41538e51)
HX_LOCAL_STACK_FRAME(_hx_pos_d8ce510d2faf91c6_1244_fileModifiedTime,"soku.data.Profile","fileModifiedTime",0xd3f41733,"soku.data.Profile.fileModifiedTime","soku/data/Profile.hx",1244,0x41538e51)
HX_LOCAL_STACK_FRAME(_hx_pos_d8ce510d2faf91c6_1254_deleteIfExists,"soku.data.Profile","deleteIfExists",0x4071bd45,"soku.data.Profile.deleteIfExists","soku/data/Profile.hx",1254,0x41538e51)
HX_LOCAL_STACK_FRAME(_hx_pos_d8ce510d2faf91c6_1301_readInt,"soku.data.Profile","readInt",0x4c5484b8,"soku.data.Profile.readInt","soku/data/Profile.hx",1301,0x41538e51)
HX_LOCAL_STACK_FRAME(_hx_pos_d8ce510d2faf91c6_1317_readFloat,"soku.data.Profile","readFloat",0xb27f81a5,"soku.data.Profile.readFloat","soku/data/Profile.hx",1317,0x41538e51)
HX_LOCAL_STACK_FRAME(_hx_pos_d8ce510d2faf91c6_1331_readString,"soku.data.Profile","readString",0x4cebf4a8,"soku.data.Profile.readString","soku/data/Profile.hx",1331,0x41538e51)
HX_LOCAL_STACK_FRAME(_hx_pos_d8ce510d2faf91c6_1338_isObject,"soku.data.Profile","isObject",0x7d9597ea,"soku.data.Profile.isObject","soku/data/Profile.hx",1338,0x41538e51)
HX_LOCAL_STACK_FRAME(_hx_pos_d8ce510d2faf91c6_139_boot,"soku.data.Profile","boot",0x8bee5d53,"soku.data.Profile.boot","soku/data/Profile.hx",139,0x41538e51)
HX_LOCAL_STACK_FRAME(_hx_pos_d8ce510d2faf91c6_141_boot,"soku.data.Profile","boot",0x8bee5d53,"soku.data.Profile.boot","soku/data/Profile.hx",141,0x41538e51)
HX_LOCAL_STACK_FRAME(_hx_pos_d8ce510d2faf91c6_143_boot,"soku.data.Profile","boot",0x8bee5d53,"soku.data.Profile.boot","soku/data/Profile.hx",143,0x41538e51)
namespace soku{
namespace data{

void Profile_obj::__construct() { }

Dynamic Profile_obj::__CreateEmpty() { return new Profile_obj; }

void *Profile_obj::_hx_vtable = 0;

Dynamic Profile_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Profile_obj > _hx_result = new Profile_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool Profile_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x3d7d82d9;
}

::String Profile_obj::CurrentId;

 ::Dynamic Profile_obj::Current;

 ::gge::framework::flixel::util::FlxSave Profile_obj::currentSave;

 ::Dynamic Profile_obj::defaults(::String name){
            	HX_STACKFRAME(&_hx_pos_d8ce510d2faf91c6_145_defaults)
HXLINE( 146)		Float now = ::Date_obj::now()->getTime();
HXLINE( 148)		::String _hx_tmp;
HXDLIN( 148)		if (::hx::IsNull( name )) {
HXLINE( 148)			_hx_tmp = HX_("Player",81,5f,4d,6c);
            		}
            		else {
HXLINE( 148)			_hx_tmp = name;
            		}
HXDLIN( 148)		::String _hx_tmp1 = ::soku::data::Profile_obj::sanitizeName(_hx_tmp);
HXLINE( 158)		 ::Dynamic _hx_tmp2 = ::soku::data::Profile_obj::defaultPf();
HXLINE( 147)		return  ::Dynamic(::hx::Anon_obj::Create(12)
            			->setFixed(0,HX_("LastCharacter",53,06,fb,87),0)
            			->setFixed(1,HX_("LastDeck",ff,25,61,af),0)
            			->setFixed(2,HX_("DrawCount",0b,5a,41,b4),0)
            			->setFixed(3,HX_("CreatedAt",db,18,c5,eb),now)
            			->setFixed(4,HX_("Rhythm",76,1c,43,fb),::soku::data::Profile_obj::defaultRhythm())
            			->setFixed(5,HX_("Pf",16,46,00,00),_hx_tmp2)
            			->setFixed(6,HX_("PlayCount",1b,52,1a,0d),0)
            			->setFixed(7,HX_("UpdatedAt",ee,1f,c4,24),now)
            			->setFixed(8,HX_("Name",6b,9e,d8,33),_hx_tmp1)
            			->setFixed(9,HX_("LastColor",0d,7f,dc,38),0)
            			->setFixed(10,HX_("WinCount",33,e3,44,57),0)
            			->setFixed(11,HX_("LoseCount",9a,26,4b,5a),0));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Profile_obj,defaults,return )

::String Profile_obj::sanitizeId(::String id){
            	HX_STACKFRAME(&_hx_pos_d8ce510d2faf91c6_164_sanitizeId)
HXLINE( 165)		if (::hx::IsNull( id )) {
HXLINE( 165)			return HX_("",00,00,00,00);
            		}
HXLINE( 166)		return ::gge::framework::flixel::util::FlxSave_obj::validate(id);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Profile_obj,sanitizeId,return )

::String Profile_obj::sanitizeName(::String name){
            	HX_STACKFRAME(&_hx_pos_d8ce510d2faf91c6_169_sanitizeName)
HXLINE( 170)		if (::hx::IsNull( name )) {
HXLINE( 170)			return HX_("Player",81,5f,4d,6c);
            		}
HXLINE( 171)		::String result = ::StringTools_obj::trim(name);
HXLINE( 172)		if ((result.length > 32)) {
HXLINE( 172)			result = ::soku::data::Profile_obj::truncateUtf16(result,32);
            		}
HXLINE( 173)		if ((result.length > 0)) {
HXLINE( 173)			return result;
            		}
            		else {
HXLINE( 173)			return HX_("Player",81,5f,4d,6c);
            		}
HXDLIN( 173)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Profile_obj,sanitizeName,return )

::String Profile_obj::truncateUtf16(::String text,int maxLength){
            	HX_STACKFRAME(&_hx_pos_d8ce510d2faf91c6_179_truncateUtf16)
HXLINE( 180)		bool _hx_tmp;
HXDLIN( 180)		if (::hx::IsNotNull( text )) {
HXLINE( 180)			_hx_tmp = (text.length <= maxLength);
            		}
            		else {
HXLINE( 180)			_hx_tmp = true;
            		}
HXDLIN( 180)		if (_hx_tmp) {
HXLINE( 180)			return text;
            		}
HXLINE( 181)		int end;
HXDLIN( 181)		if ((maxLength < 0)) {
HXLINE( 181)			end = 0;
            		}
            		else {
HXLINE( 181)			end = maxLength;
            		}
HXLINE( 182)		if ((end > 0)) {
HXLINE( 183)			 ::Dynamic last = text.charCodeAt((end - 1));
HXLINE( 184)			bool _hx_tmp1;
HXDLIN( 184)			if (::hx::IsGreaterEq( last,55296 )) {
HXLINE( 184)				_hx_tmp1 = ::hx::IsLessEq( last,56319 );
            			}
            			else {
HXLINE( 184)				_hx_tmp1 = false;
            			}
HXDLIN( 184)			if (_hx_tmp1) {
HXLINE( 184)				end = (end - 1);
            			}
            		}
HXLINE( 186)		if ((end <= 0)) {
HXLINE( 186)			return HX_("",00,00,00,00);
            		}
            		else {
HXLINE( 186)			return text.substr(0,end);
            		}
HXDLIN( 186)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(Profile_obj,truncateUtf16,return )

::String Profile_obj::stripPfExtension(::String name){
            	HX_STACKFRAME(&_hx_pos_d8ce510d2faf91c6_190_stripPfExtension)
HXLINE( 191)		if (::hx::IsNull( name )) {
HXLINE( 191)			return HX_("",00,00,00,00);
            		}
HXLINE( 192)		::String trimmed = ::StringTools_obj::trim(name);
HXLINE( 193)		bool _hx_tmp;
HXDLIN( 193)		if ((trimmed.length >= 3)) {
HXLINE( 193)			_hx_tmp = ::StringTools_obj::endsWith(trimmed.toLowerCase(),HX_(".pf",a4,49,23,00));
            		}
            		else {
HXLINE( 193)			_hx_tmp = false;
            		}
HXDLIN( 193)		if (_hx_tmp) {
HXLINE( 194)			return trimmed.substr(0,(trimmed.length - 3));
            		}
HXLINE( 196)		return trimmed;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Profile_obj,stripPfExtension,return )

::String Profile_obj::cleanProfileId(::String id){
            	HX_STACKFRAME(&_hx_pos_d8ce510d2faf91c6_200_cleanProfileId)
HXDLIN( 200)		return ::soku::data::Profile_obj::sanitizeId(::soku::data::Profile_obj::stripPfExtension(id));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Profile_obj,cleanProfileId,return )

::String Profile_obj::profileDirectory(){
            	HX_STACKFRAME(&_hx_pos_d8ce510d2faf91c6_205_profileDirectory)
HXDLIN( 205)		return ::haxe::io::Path_obj::join(::Array_obj< ::String >::__new(3)->init(0,::gge::framework::flixel::util::FlxSave_obj::saveRoot())->init(1,HX_("saves",96,4a,8c,77))->init(2,HX_("profile",29,49,49,f3)));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(Profile_obj,profileDirectory,return )

::String Profile_obj::profilePath(::String id){
            	HX_STACKFRAME(&_hx_pos_d8ce510d2faf91c6_209_profilePath)
HXLINE( 210)		::String cleanId = ::soku::data::Profile_obj::cleanProfileId(id);
HXLINE( 211)		if ((cleanId.length == 0)) {
HXLINE( 211)			return HX_("",00,00,00,00);
            		}
HXLINE( 212)		return ::haxe::io::Path_obj::join(::Array_obj< ::String >::__new(4)->init(0,::gge::framework::flixel::util::FlxSave_obj::saveRoot())->init(1,HX_("saves",96,4a,8c,77))->init(2,HX_("profile",29,49,49,f3))->init(3,(cleanId + HX_(".dat",e9,06,b4,1e))));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Profile_obj,profilePath,return )

::String Profile_obj::pfProfilePath(::String id){
            	HX_STACKFRAME(&_hx_pos_d8ce510d2faf91c6_216_pfProfilePath)
HXLINE( 217)		::String cleanId = ::soku::data::Profile_obj::cleanProfileId(id);
HXLINE( 218)		if ((cleanId.length == 0)) {
HXLINE( 218)			return HX_("",00,00,00,00);
            		}
HXLINE( 219)		return ::haxe::io::Path_obj::join(::Array_obj< ::String >::__new(4)->init(0,::gge::framework::flixel::util::FlxSave_obj::saveRoot())->init(1,HX_("saves",96,4a,8c,77))->init(2,HX_("profile",29,49,49,f3))->init(3,(cleanId + HX_(".pf",a4,49,23,00))));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Profile_obj,pfProfilePath,return )

bool Profile_obj::exists(::String id){
            	HX_STACKFRAME(&_hx_pos_d8ce510d2faf91c6_222_exists)
HXLINE( 223)		::String cleanId = ::soku::data::Profile_obj::cleanProfileId(id);
HXLINE( 224)		if ((cleanId.length == 0)) {
HXLINE( 224)			return false;
            		}
HXLINE( 225)		if (!(::soku::data::Profile_obj::isFile(::soku::data::Profile_obj::profilePath(cleanId)))) {
HXLINE( 225)			return ::soku::data::Profile_obj::isFile(::soku::data::Profile_obj::pfProfilePath(cleanId));
            		}
            		else {
HXLINE( 225)			return true;
            		}
HXDLIN( 225)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Profile_obj,exists,return )

::Array< ::String > Profile_obj::list(){
            		HX_BEGIN_LOCAL_FUNC_S0(::hx::LocalFunc,_hx_Closure_0) HXARGC(2)
            		int _hx_run(::String a,::String b){
            			HX_GC_STACKFRAME(&_hx_pos_d8ce510d2faf91c6_244_list)
HXLINE( 244)			return ::Reflect_obj::compare(a,b);
            		}
            		HX_END_LOCAL_FUNC2(return)

            	HX_GC_STACKFRAME(&_hx_pos_d8ce510d2faf91c6_229_list)
HXLINE( 230)		::Array< ::String > result = ::Array_obj< ::String >::__new(0);
HXLINE( 231)		 ::haxe::ds::StringMap seen =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE( 232)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 233)			::String directory = ::soku::data::Profile_obj::profileDirectory();
HXLINE( 234)			bool _hx_tmp;
HXDLIN( 234)			if (::sys::FileSystem_obj::exists(directory)) {
HXLINE( 234)				_hx_tmp = !(::sys::FileSystem_obj::isDirectory(directory));
            			}
            			else {
HXLINE( 234)				_hx_tmp = true;
            			}
HXDLIN( 234)			if (_hx_tmp) {
HXLINE( 234)				return result;
            			}
HXLINE( 235)			{
HXLINE( 235)				int _g = 0;
HXDLIN( 235)				::Array< ::String > _g1 = ::sys::FileSystem_obj::readDirectory(directory);
HXDLIN( 235)				while((_g < _g1->length)){
HXLINE( 235)					::String entry = _g1->__get(_g);
HXDLIN( 235)					_g = (_g + 1);
HXLINE( 236)					::String id = null();
HXLINE( 237)					if (::StringTools_obj::endsWith(entry,HX_(".dat",e9,06,b4,1e))) {
HXLINE( 237)						id = entry.substr(0,(entry.length - 4));
            					}
            					else {
HXLINE( 238)						if (::StringTools_obj::endsWith(entry.toLowerCase(),HX_(".pf",a4,49,23,00))) {
HXLINE( 238)							id = entry.substr(0,(entry.length - 3));
            						}
            					}
HXLINE( 239)					bool _hx_tmp1;
HXDLIN( 239)					bool _hx_tmp2;
HXDLIN( 239)					if (::hx::IsNotNull( id )) {
HXLINE( 239)						_hx_tmp2 = (id.length == 0);
            					}
            					else {
HXLINE( 239)						_hx_tmp2 = true;
            					}
HXDLIN( 239)					if (!(_hx_tmp2)) {
HXLINE( 239)						_hx_tmp1 = seen->exists(id);
            					}
            					else {
HXLINE( 239)						_hx_tmp1 = true;
            					}
HXDLIN( 239)					if (_hx_tmp1) {
HXLINE( 239)						continue;
            					}
HXLINE( 240)					seen->set(id,true);
HXLINE( 241)					result->push(id);
            				}
            			}
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g2 = _hx_e;
HXLINE( 243)				{
HXLINE( 243)					null();
            				}
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 244)		result->sort( ::Dynamic(new _hx_Closure_0()));
HXLINE( 245)		return result;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(Profile_obj,list,return )

bool Profile_obj::loadLastSelected(){
            	HX_STACKFRAME(&_hx_pos_d8ce510d2faf91c6_294_loadLastSelected)
HXLINE( 296)		::String lastId = ::soku::data::Profile_obj::cleanProfileId(( (::String)(::soku::data::Config_obj::loadAtFirst()->__Field(HX_("Cl_LastProfile",9d,07,c3,52),::hx::paccDynamic)) ));
HXLINE( 298)		bool _hx_tmp;
HXDLIN( 298)		bool _hx_tmp1;
HXDLIN( 298)		if ((lastId.length > 0)) {
HXLINE( 298)			_hx_tmp1 = ::soku::data::Profile_obj::exists(lastId);
            		}
            		else {
HXLINE( 298)			_hx_tmp1 = false;
            		}
HXDLIN( 298)		if (_hx_tmp1) {
HXLINE( 298)			_hx_tmp = ::soku::data::Profile_obj::load(lastId);
            		}
            		else {
HXLINE( 298)			_hx_tmp = false;
            		}
HXDLIN( 298)		if (_hx_tmp) {
HXLINE( 299)			::soku::data::Profile_obj::rememberLast(lastId);
HXLINE( 300)			return true;
            		}
HXLINE( 303)		bool _hx_tmp2;
HXDLIN( 303)		if (::soku::data::Profile_obj::exists(HX_("profile1",e8,ba,d6,ec))) {
HXLINE( 303)			_hx_tmp2 = ::soku::data::Profile_obj::load(HX_("profile1",e8,ba,d6,ec));
            		}
            		else {
HXLINE( 303)			_hx_tmp2 = false;
            		}
HXDLIN( 303)		if (_hx_tmp2) {
HXLINE( 304)			::soku::data::Profile_obj::rememberLast(HX_("profile1",e8,ba,d6,ec));
HXLINE( 305)			return true;
            		}
HXLINE( 308)		if (::soku::data::Profile_obj::create(HX_("profile1",e8,ba,d6,ec),HX_("Player",81,5f,4d,6c),null())) {
HXLINE( 308)			return true;
            		}
HXLINE( 310)		{
HXLINE( 310)			int _g = 0;
HXDLIN( 310)			::Array< ::String > _g1 = ::soku::data::Profile_obj::list();
HXDLIN( 310)			while((_g < _g1->length)){
HXLINE( 310)				::String candidate = _g1->__get(_g);
HXDLIN( 310)				_g = (_g + 1);
HXLINE( 311)				if (::soku::data::Profile_obj::load(candidate)) {
HXLINE( 312)					::soku::data::Profile_obj::rememberLast(candidate);
HXLINE( 313)					return true;
            				}
            			}
            		}
HXLINE( 316)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(Profile_obj,loadLastSelected,return )

bool Profile_obj::load(::String id){
            	HX_GC_STACKFRAME(&_hx_pos_d8ce510d2faf91c6_320_load)
HXLINE( 321)		::String cleanId = ::soku::data::Profile_obj::cleanProfileId(id);
HXLINE( 322)		if ((cleanId.length == 0)) {
HXLINE( 322)			return false;
            		}
HXLINE( 324)		::String datFile = ::soku::data::Profile_obj::profilePath(cleanId);
HXLINE( 325)		::String pfFile = ::soku::data::Profile_obj::pfProfilePath(cleanId);
HXLINE( 326)		bool datExists = ::soku::data::Profile_obj::isFile(datFile);
HXLINE( 327)		bool pfExists = ::soku::data::Profile_obj::isFile(pfFile);
HXLINE( 329)		 ::gge::framework::flixel::util::FlxSave save =  ::gge::framework::flixel::util::FlxSave_obj::__alloc( HX_CTX );
HXLINE( 330)		if (!(save->bind(cleanId,HX_("profile",29,49,49,f3),null(),null()))) {
HXLINE( 331)			if (!(pfExists)) {
HXLINE( 332)				save->destroy();
HXLINE( 333)				return false;
            			}
HXLINE( 336)			save->destroy();
HXLINE( 337)			save =  ::gge::framework::flixel::util::FlxSave_obj::__alloc( HX_CTX );
HXLINE( 338)			if (!(save->bind(cleanId,HX_("profile",29,49,49,f3),null(),null()))) {
HXLINE( 339)				save->destroy();
HXLINE( 340)				return false;
            			}
            		}
HXLINE( 343)		if (!(::soku::data::Profile_obj::isObject(save->data))) {
HXLINE( 344)			save->destroy();
HXLINE( 345)			return false;
            		}
HXLINE( 348)		bool _hx_tmp;
HXDLIN( 348)		if (pfExists) {
HXLINE( 348)			if (datExists) {
HXLINE( 348)				Float _hx_tmp1 = ::soku::data::Profile_obj::fileModifiedTime(pfFile);
HXDLIN( 348)				_hx_tmp = (_hx_tmp1 > ::soku::data::Profile_obj::fileModifiedTime(datFile));
            			}
            			else {
HXLINE( 348)				_hx_tmp = true;
            			}
            		}
            		else {
HXLINE( 348)			_hx_tmp = false;
            		}
HXDLIN( 348)		if (_hx_tmp) {
HXLINE( 349)			 ::Dynamic pfData = ::soku::data::Profile_obj::readPfFile(pfFile);
HXLINE( 350)			if (::hx::IsNotNull( pfData )) {
HXLINE( 351)				::Reflect_obj::setField(save->data,HX_("Pf",16,46,00,00),pfData);
            			}
            			else {
HXLINE( 352)				if (!(datExists)) {
HXLINE( 353)					save->destroy();
HXLINE( 354)					return false;
            				}
            			}
            		}
HXLINE( 358)		::String _hx_tmp2;
HXDLIN( 358)		if (datExists) {
HXLINE( 358)			_hx_tmp2 = HX_("Player",81,5f,4d,6c);
            		}
            		else {
HXLINE( 358)			_hx_tmp2 = cleanId;
            		}
HXDLIN( 358)		::soku::data::Profile_obj::normalizeInPlace(save->data,_hx_tmp2);
HXLINE( 359)		bool _hx_tmp3;
HXDLIN( 359)		if (!(datExists)) {
HXLINE( 359)			_hx_tmp3 = !(save->flush());
            		}
            		else {
HXLINE( 359)			_hx_tmp3 = false;
            		}
HXDLIN( 359)		if (_hx_tmp3) {
HXLINE( 360)			save->destroy();
HXLINE( 361)			return false;
            		}
HXLINE( 363)		bool _hx_tmp4;
HXDLIN( 363)		if (pfExists) {
HXLINE( 363)			_hx_tmp4 = !(datExists);
            		}
            		else {
HXLINE( 363)			_hx_tmp4 = true;
            		}
HXDLIN( 363)		if (_hx_tmp4) {
HXLINE( 364)			::soku::data::Profile_obj::writePfFile(pfFile,::Reflect_obj::field(save->data,HX_("Pf",16,46,00,00)));
            		}
HXLINE( 367)		bool _hx_tmp5;
HXDLIN( 367)		bool _hx_tmp6;
HXDLIN( 367)		if (::hx::IsNotNull( ::soku::data::Profile_obj::currentSave )) {
HXLINE( 367)			_hx_tmp6 = ::hx::IsInstanceNotEq( ::soku::data::Profile_obj::currentSave,save );
            		}
            		else {
HXLINE( 367)			_hx_tmp6 = false;
            		}
HXDLIN( 367)		if (_hx_tmp6) {
HXLINE( 367)			_hx_tmp5 = ::soku::data::Profile_obj::currentSave->get_isBound();
            		}
            		else {
HXLINE( 367)			_hx_tmp5 = false;
            		}
HXDLIN( 367)		if (_hx_tmp5) {
HXLINE( 367)			::soku::data::Profile_obj::currentSave->destroy();
            		}
HXLINE( 368)		::soku::data::Profile_obj::currentSave = save;
HXLINE( 369)		::soku::data::Profile_obj::CurrentId = cleanId;
HXLINE( 370)		::soku::data::Profile_obj::Current = save->data;
HXLINE( 371)		return true;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Profile_obj,load,return )

bool Profile_obj::create(::String id,::String name, ::Dynamic __o_select){
            		 ::Dynamic select = __o_select;
            		if (::hx::IsNull(__o_select)) select = true;
            	HX_GC_STACKFRAME(&_hx_pos_d8ce510d2faf91c6_375_create)
HXLINE( 376)		::String cleanId = ::soku::data::Profile_obj::cleanProfileId(id);
HXLINE( 377)		bool _hx_tmp;
HXDLIN( 377)		if ((cleanId.length != 0)) {
HXLINE( 377)			_hx_tmp = ::soku::data::Profile_obj::exists(cleanId);
            		}
            		else {
HXLINE( 377)			_hx_tmp = true;
            		}
HXDLIN( 377)		if (_hx_tmp) {
HXLINE( 377)			return false;
            		}
HXLINE( 379)		 ::gge::framework::flixel::util::FlxSave save =  ::gge::framework::flixel::util::FlxSave_obj::__alloc( HX_CTX );
HXLINE( 380)		if (!(save->bind(cleanId,HX_("profile",29,49,49,f3),null(),null()))) {
HXLINE( 381)			save->destroy();
HXLINE( 382)			return false;
            		}
HXLINE( 384)		if (!(::soku::data::Profile_obj::isObject(save->data))) {
HXLINE( 385)			save->destroy();
HXLINE( 386)			return false;
            		}
HXLINE( 389)		 ::Dynamic save1 = save->data;
HXDLIN( 389)		::String _hx_tmp1;
HXDLIN( 389)		if (::hx::IsNull( name )) {
HXLINE( 389)			_hx_tmp1 = HX_("Player",81,5f,4d,6c);
            		}
            		else {
HXLINE( 389)			_hx_tmp1 = ::soku::data::Profile_obj::sanitizeName(name);
            		}
HXDLIN( 389)		::soku::data::Profile_obj::normalizeInPlace(save1,_hx_tmp1);
HXLINE( 390)		if (!(save->flush())) {
HXLINE( 391)			save->destroy();
HXLINE( 392)			return false;
            		}
HXLINE( 394)		::String _hx_tmp2 = ::soku::data::Profile_obj::pfProfilePath(cleanId);
HXDLIN( 394)		if (!(::soku::data::Profile_obj::writePfFile(_hx_tmp2,::Reflect_obj::field(save->data,HX_("Pf",16,46,00,00))))) {
HXLINE( 395)			save->erase();
HXLINE( 396)			save->destroy();
HXLINE( 397)			return false;
            		}
HXLINE( 400)		if (( (bool)(select) )) {
HXLINE( 401)			bool _hx_tmp3;
HXDLIN( 401)			bool _hx_tmp4;
HXDLIN( 401)			if (::hx::IsNotNull( ::soku::data::Profile_obj::currentSave )) {
HXLINE( 401)				_hx_tmp4 = ::hx::IsInstanceNotEq( ::soku::data::Profile_obj::currentSave,save );
            			}
            			else {
HXLINE( 401)				_hx_tmp4 = false;
            			}
HXDLIN( 401)			if (_hx_tmp4) {
HXLINE( 401)				_hx_tmp3 = ::soku::data::Profile_obj::currentSave->get_isBound();
            			}
            			else {
HXLINE( 401)				_hx_tmp3 = false;
            			}
HXDLIN( 401)			if (_hx_tmp3) {
HXLINE( 401)				::soku::data::Profile_obj::currentSave->destroy();
            			}
HXLINE( 402)			::soku::data::Profile_obj::currentSave = save;
HXLINE( 403)			::soku::data::Profile_obj::CurrentId = cleanId;
HXLINE( 404)			::soku::data::Profile_obj::Current = save->data;
HXLINE( 405)			::soku::data::Profile_obj::rememberLast(cleanId);
            		}
            		else {
HXLINE( 407)			save->destroy();
            		}
HXLINE( 409)		return true;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(Profile_obj,create,return )

bool Profile_obj::rename(::String id,::String name){
            	HX_GC_STACKFRAME(&_hx_pos_d8ce510d2faf91c6_416_rename)
HXLINE( 417)		::String cleanId = ::soku::data::Profile_obj::cleanProfileId(id);
HXLINE( 418)		bool _hx_tmp;
HXDLIN( 418)		if ((cleanId.length != 0)) {
HXLINE( 418)			_hx_tmp = !(::soku::data::Profile_obj::exists(cleanId));
            		}
            		else {
HXLINE( 418)			_hx_tmp = true;
            		}
HXDLIN( 418)		if (_hx_tmp) {
HXLINE( 418)			return false;
            		}
HXLINE( 419)		::String newName = ::soku::data::Profile_obj::sanitizeName(name);
HXLINE( 421)		bool _hx_tmp1;
HXDLIN( 421)		bool _hx_tmp2;
HXDLIN( 421)		if ((::soku::data::Profile_obj::CurrentId == cleanId)) {
HXLINE( 421)			_hx_tmp2 = ::hx::IsNotNull( ::soku::data::Profile_obj::currentSave );
            		}
            		else {
HXLINE( 421)			_hx_tmp2 = false;
            		}
HXDLIN( 421)		if (_hx_tmp2) {
HXLINE( 421)			_hx_tmp1 = ::soku::data::Profile_obj::currentSave->get_isBound();
            		}
            		else {
HXLINE( 421)			_hx_tmp1 = false;
            		}
HXDLIN( 421)		if (_hx_tmp1) {
HXLINE( 422)			::soku::data::Profile_obj::normalizeInPlace(::soku::data::Profile_obj::currentSave->data,newName);
HXLINE( 423)			::Reflect_obj::setField(::soku::data::Profile_obj::currentSave->data,HX_("Name",6b,9e,d8,33),newName);
HXLINE( 424)			 ::Dynamic _hx_tmp3 = ::soku::data::Profile_obj::currentSave->data;
HXDLIN( 424)			::Reflect_obj::setField(_hx_tmp3,HX_("UpdatedAt",ee,1f,c4,24),::Date_obj::now()->getTime());
HXLINE( 425)			::soku::data::Profile_obj::Current = ::soku::data::Profile_obj::currentSave->data;
HXLINE( 426)			if (::soku::data::Profile_obj::currentSave->flush()) {
HXLINE( 427)				::String _hx_tmp4 = ::soku::data::Profile_obj::pfProfilePath(cleanId);
HXDLIN( 427)				return ::soku::data::Profile_obj::writePfFile(_hx_tmp4,::Reflect_obj::field(::soku::data::Profile_obj::currentSave->data,HX_("Pf",16,46,00,00)));
            			}
            			else {
HXLINE( 426)				return false;
            			}
            		}
HXLINE( 430)		 ::gge::framework::flixel::util::FlxSave save =  ::gge::framework::flixel::util::FlxSave_obj::__alloc( HX_CTX );
HXLINE( 431)		if (!(save->bind(cleanId,HX_("profile",29,49,49,f3),null(),null()))) {
HXLINE( 432)			save->destroy();
HXLINE( 433)			return false;
            		}
HXLINE( 435)		if (!(::soku::data::Profile_obj::isObject(save->data))) {
HXLINE( 436)			save->destroy();
HXLINE( 437)			return false;
            		}
HXLINE( 439)		::soku::data::Profile_obj::normalizeInPlace(save->data,newName);
HXLINE( 440)		::Reflect_obj::setField(save->data,HX_("Name",6b,9e,d8,33),newName);
HXLINE( 441)		 ::Dynamic save1 = save->data;
HXDLIN( 441)		::Reflect_obj::setField(save1,HX_("UpdatedAt",ee,1f,c4,24),::Date_obj::now()->getTime());
HXLINE( 442)		bool ok = save->flush();
HXLINE( 443)		bool pfOk;
HXDLIN( 443)		if (ok) {
HXLINE( 443)			::String pfOk1 = ::soku::data::Profile_obj::pfProfilePath(cleanId);
HXDLIN( 443)			pfOk = ::soku::data::Profile_obj::writePfFile(pfOk1,::Reflect_obj::field(save->data,HX_("Pf",16,46,00,00)));
            		}
            		else {
HXLINE( 443)			pfOk = false;
            		}
HXLINE( 444)		save->destroy();
HXLINE( 445)		if (ok) {
HXLINE( 445)			return pfOk;
            		}
            		else {
HXLINE( 445)			return false;
            		}
HXDLIN( 445)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(Profile_obj,rename,return )

bool Profile_obj::select(::String id){
            	HX_STACKFRAME(&_hx_pos_d8ce510d2faf91c6_449_select)
HXLINE( 450)		if (!(::soku::data::Profile_obj::load(id))) {
HXLINE( 450)			return false;
            		}
HXLINE( 451)		::soku::data::Profile_obj::rememberLast(::soku::data::Profile_obj::CurrentId);
HXLINE( 452)		return true;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Profile_obj,select,return )

bool Profile_obj::_hx_delete(::String id){
            	HX_GC_STACKFRAME(&_hx_pos_d8ce510d2faf91c6_468_delete)
HXLINE( 469)		::String cleanId = ::soku::data::Profile_obj::cleanProfileId(id);
HXLINE( 470)		bool _hx_tmp;
HXDLIN( 470)		if ((cleanId.length != 0)) {
HXLINE( 470)			_hx_tmp = !(::soku::data::Profile_obj::exists(cleanId));
            		}
            		else {
HXLINE( 470)			_hx_tmp = true;
            		}
HXDLIN( 470)		if (_hx_tmp) {
HXLINE( 470)			return false;
            		}
HXLINE( 472)		bool deletedAny = false;
HXLINE( 473)		if (::soku::data::Profile_obj::isFile(::soku::data::Profile_obj::profilePath(cleanId))) {
HXLINE( 474)			 ::gge::framework::flixel::util::FlxSave save =  ::gge::framework::flixel::util::FlxSave_obj::__alloc( HX_CTX );
HXLINE( 475)			save->bind(cleanId,HX_("profile",29,49,49,f3),null(),null());
HXLINE( 476)			bool _hx_tmp1;
HXDLIN( 476)			if ((save->path.length != 0)) {
HXLINE( 476)				_hx_tmp1 = !(save->erase());
            			}
            			else {
HXLINE( 476)				_hx_tmp1 = true;
            			}
HXDLIN( 476)			if (_hx_tmp1) {
HXLINE( 477)				save->destroy();
HXLINE( 478)				return false;
            			}
HXLINE( 480)			save->destroy();
HXLINE( 481)			deletedAny = true;
            		}
HXLINE( 484)		::String pfFile = ::soku::data::Profile_obj::pfProfilePath(cleanId);
HXLINE( 485)		if (::soku::data::Profile_obj::isFile(pfFile)) {
HXLINE( 486)			try {
            				HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 487)				::sys::FileSystem_obj::deleteFile(pfFile);
HXLINE( 488)				::soku::data::Profile_obj::deleteIfExists((pfFile + HX_(".tmp",69,35,c0,1e)));
HXLINE( 489)				deletedAny = true;
            			} catch( ::Dynamic _hx_e) {
            				if (_hx_e.IsClass<  ::Dynamic >() ){
            					HX_STACK_BEGIN_CATCH
            					 ::Dynamic _g = _hx_e;
HXLINE( 490)					{
HXLINE( 490)						null();
            					}
            				}
            				else {
            					HX_STACK_DO_THROW(_hx_e);
            				}
            			}
            		}
HXLINE( 492)		if (!(deletedAny)) {
HXLINE( 492)			return false;
            		}
HXLINE( 494)		if ((::soku::data::Profile_obj::CurrentId == cleanId)) {
HXLINE( 495)			if (::hx::IsNotNull( ::soku::data::Profile_obj::currentSave )) {
HXLINE( 495)				::soku::data::Profile_obj::currentSave->destroy();
            			}
HXLINE( 496)			::soku::data::Profile_obj::currentSave = null();
HXLINE( 497)			::soku::data::Profile_obj::CurrentId = null();
HXLINE( 498)			::soku::data::Profile_obj::Current = null();
            		}
HXLINE( 501)		 ::Dynamic config = ::soku::data::Config_obj::loadAtFirst();
HXLINE( 502)		if (::hx::IsEq( config->__Field(HX_("Cl_LastProfile",9d,07,c3,52),::hx::paccDynamic),cleanId )) {
HXLINE( 503)			config->__SetField(HX_("Cl_LastProfile",9d,07,c3,52),HX_("",00,00,00,00),::hx::paccDynamic);
HXLINE( 504)			::soku::data::Config_obj::save();
            		}
HXLINE( 506)		return true;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Profile_obj,_hx_delete,return )

void Profile_obj::rememberLast(::String id){
            	HX_STACKFRAME(&_hx_pos_d8ce510d2faf91c6_509_rememberLast)
HXLINE( 510)		 ::Dynamic config = ::soku::data::Config_obj::loadAtFirst();
HXLINE( 511)		if (::hx::IsNotEq( config->__Field(HX_("Cl_LastProfile",9d,07,c3,52),::hx::paccDynamic),id )) {
HXLINE( 512)			config->__SetField(HX_("Cl_LastProfile",9d,07,c3,52),id,::hx::paccDynamic);
HXLINE( 513)			::soku::data::Config_obj::save();
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Profile_obj,rememberLast,(void))

 ::Dynamic Profile_obj::normalizeInPlace( ::Dynamic data,::String defaultName){
            	HX_STACKFRAME(&_hx_pos_d8ce510d2faf91c6_517_normalizeInPlace)
HXLINE( 518)		Float now = ::Date_obj::now()->getTime();
HXLINE( 519)		::String fallback;
HXDLIN( 519)		if (::hx::IsNull( defaultName )) {
HXLINE( 519)			fallback = HX_("Player",81,5f,4d,6c);
            		}
            		else {
HXLINE( 519)			fallback = defaultName;
            		}
HXDLIN( 519)		 ::Dynamic fallback1 = ::soku::data::Profile_obj::defaults(fallback);
HXLINE( 521)		::String name = ::soku::data::Profile_obj::sanitizeName(::soku::data::Profile_obj::readString(data,HX_("Name",6b,9e,d8,33),( (::String)(fallback1->__Field(HX_("Name",6b,9e,d8,33),::hx::paccDynamic)) )));
HXLINE( 522)		Float playCount = ::Math_obj::max(( (Float)(0) ),( (Float)(::soku::data::Profile_obj::readInt(data,HX_("PlayCount",1b,52,1a,0d),( (int)(fallback1->__Field(HX_("PlayCount",1b,52,1a,0d),::hx::paccDynamic)) ))) ));
HXLINE( 523)		Float winCount = ::Math_obj::max(( (Float)(0) ),( (Float)(::soku::data::Profile_obj::readInt(data,HX_("WinCount",33,e3,44,57),( (int)(fallback1->__Field(HX_("WinCount",33,e3,44,57),::hx::paccDynamic)) ))) ));
HXLINE( 524)		Float loseCount = ::Math_obj::max(( (Float)(0) ),( (Float)(::soku::data::Profile_obj::readInt(data,HX_("LoseCount",9a,26,4b,5a),( (int)(fallback1->__Field(HX_("LoseCount",9a,26,4b,5a),::hx::paccDynamic)) ))) ));
HXLINE( 525)		Float drawCount = ::Math_obj::max(( (Float)(0) ),( (Float)(::soku::data::Profile_obj::readInt(data,HX_("DrawCount",0b,5a,41,b4),( (int)(fallback1->__Field(HX_("DrawCount",0b,5a,41,b4),::hx::paccDynamic)) ))) ));
HXLINE( 526)		if ((playCount < ((winCount + loseCount) + drawCount))) {
HXLINE( 526)			playCount = ((winCount + loseCount) + drawCount);
            		}
HXLINE( 528)		Float lastCharacter = ::Math_obj::max(( (Float)(0) ),( (Float)(::soku::data::Profile_obj::readInt(data,HX_("LastCharacter",53,06,fb,87),( (int)(fallback1->__Field(HX_("LastCharacter",53,06,fb,87),::hx::paccDynamic)) ))) ));
HXLINE( 529)		Float lastDeck = ::Math_obj::max(( (Float)(0) ),( (Float)(::soku::data::Profile_obj::readInt(data,HX_("LastDeck",ff,25,61,af),( (int)(fallback1->__Field(HX_("LastDeck",ff,25,61,af),::hx::paccDynamic)) ))) ));
HXLINE( 530)		Float lastColor = ::Math_obj::max(( (Float)(0) ),( (Float)(::soku::data::Profile_obj::readInt(data,HX_("LastColor",0d,7f,dc,38),( (int)(fallback1->__Field(HX_("LastColor",0d,7f,dc,38),::hx::paccDynamic)) ))) ));
HXLINE( 532)		Float createdAt = ::soku::data::Profile_obj::readFloat(data,HX_("CreatedAt",db,18,c5,eb),now);
HXLINE( 533)		if (!((createdAt > 0))) {
HXLINE( 533)			createdAt = now;
            		}
HXLINE( 534)		Float updatedAt = ::soku::data::Profile_obj::readFloat(data,HX_("UpdatedAt",ee,1f,c4,24),createdAt);
HXLINE( 535)		if (!((updatedAt > 0))) {
HXLINE( 535)			updatedAt = createdAt;
            		}
HXLINE( 536)		if ((updatedAt < createdAt)) {
HXLINE( 536)			updatedAt = createdAt;
            		}
HXLINE( 538)		 ::Dynamic pf = ::soku::data::Profile_obj::normalizePf(::Reflect_obj::field(data,HX_("Pf",16,46,00,00)));
HXLINE( 539)		 ::Dynamic rhythm = ::soku::data::Profile_obj::normalizeRhythm(::Reflect_obj::field(data,HX_("Rhythm",76,1c,43,fb)));
HXLINE( 541)		::Reflect_obj::setField(data,HX_("Name",6b,9e,d8,33),name);
HXLINE( 542)		::Reflect_obj::setField(data,HX_("PlayCount",1b,52,1a,0d),playCount);
HXLINE( 543)		::Reflect_obj::setField(data,HX_("WinCount",33,e3,44,57),winCount);
HXLINE( 544)		::Reflect_obj::setField(data,HX_("LoseCount",9a,26,4b,5a),loseCount);
HXLINE( 545)		::Reflect_obj::setField(data,HX_("DrawCount",0b,5a,41,b4),drawCount);
HXLINE( 546)		::Reflect_obj::setField(data,HX_("LastCharacter",53,06,fb,87),lastCharacter);
HXLINE( 547)		::Reflect_obj::setField(data,HX_("LastDeck",ff,25,61,af),lastDeck);
HXLINE( 548)		::Reflect_obj::setField(data,HX_("LastColor",0d,7f,dc,38),lastColor);
HXLINE( 549)		::Reflect_obj::setField(data,HX_("CreatedAt",db,18,c5,eb),createdAt);
HXLINE( 550)		::Reflect_obj::setField(data,HX_("UpdatedAt",ee,1f,c4,24),updatedAt);
HXLINE( 551)		::Reflect_obj::setField(data,HX_("Pf",16,46,00,00),pf);
HXLINE( 552)		::Reflect_obj::setField(data,HX_("Rhythm",76,1c,43,fb),rhythm);
HXLINE( 553)		return data;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(Profile_obj,normalizeInPlace,return )

 ::Dynamic Profile_obj::defaultPfBindings(::hx::Null< int >  __o_index){
            		int index = __o_index.Default(0);
            	HX_STACKFRAME(&_hx_pos_d8ce510d2faf91c6_559_defaultPfBindings)
HXLINE( 560)		if ((index == 0)) {
HXLINE( 561)			return  ::Dynamic(::hx::Anon_obj::Create(6)
            				->setFixed(0,HX_("Buttons",21,7a,c6,97),::Array_obj< int >::fromData( _hx_array_data_92521aed_23,8))
            				->setFixed(1,HX_("Up",7b,4a,00,00),200)
            				->setFixed(2,HX_("Down",82,24,47,2d),208)
            				->setFixed(3,HX_("Left",27,34,89,32),203)
            				->setFixed(4,HX_("SourceId",b6,d9,55,40),-1)
            				->setFixed(5,HX_("Right",bc,7b,91,7c),205));
            		}
HXLINE( 570)		return  ::Dynamic(::hx::Anon_obj::Create(6)
            			->setFixed(0,HX_("Buttons",21,7a,c6,97),::Array_obj< int >::fromData( _hx_array_data_92521aed_24,8))
            			->setFixed(1,HX_("Up",7b,4a,00,00),0)
            			->setFixed(2,HX_("Down",82,24,47,2d),0)
            			->setFixed(3,HX_("Left",27,34,89,32),0)
            			->setFixed(4,HX_("SourceId",b6,d9,55,40),0)
            			->setFixed(5,HX_("Right",bc,7b,91,7c),0));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Profile_obj,defaultPfBindings,return )

 ::Dynamic Profile_obj::defaultPf(){
            	HX_STACKFRAME(&_hx_pos_d8ce510d2faf91c6_581_defaultPf)
HXLINE( 582)		::Array< ::Dynamic> bindings = ::Array_obj< ::Dynamic>::__new(2)->init(0,::soku::data::Profile_obj::defaultPfBindings(0))->init(1,::soku::data::Profile_obj::defaultPfBindings(1));
HXLINE( 583)		::Array< ::Dynamic> decks = ::Array_obj< ::Dynamic>::__new(0);
HXLINE( 584)		{
HXLINE( 584)			int _g = 0;
HXDLIN( 584)			while((_g < 20)){
HXLINE( 584)				_g = (_g + 1);
HXLINE( 585)				::Array< ::Dynamic> charDecks = ::Array_obj< ::Dynamic>::__new(0);
HXLINE( 586)				{
HXLINE( 586)					charDecks->push(::Array_obj< int >::__new(0));
HXDLIN( 586)					charDecks->push(::Array_obj< int >::__new(0));
HXDLIN( 586)					charDecks->push(::Array_obj< int >::__new(0));
HXDLIN( 586)					charDecks->push(::Array_obj< int >::__new(0));
            				}
HXLINE( 587)				decks->push(charDecks);
            			}
            		}
HXLINE( 589)		return  ::Dynamic(::hx::Anon_obj::Create(4)
            			->setFixed(0,HX_("Bindings",ae,0d,5e,a2),bindings)
            			->setFixed(1,HX_("Alternate",1a,a9,06,d7),false)
            			->setFixed(2,HX_("SelectedSource",b6,99,e5,5f),255)
            			->setFixed(3,HX_("Decks",ca,7b,4d,6a),decks));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(Profile_obj,defaultPf,return )

 ::Dynamic Profile_obj::normalizePf( ::Dynamic raw){
            	HX_STACKFRAME(&_hx_pos_d8ce510d2faf91c6_598_normalizePf)
HXLINE( 599)		 ::Dynamic result = ::soku::data::Profile_obj::defaultPf();
HXLINE( 600)		if (!(::soku::data::Profile_obj::isObject(raw))) {
HXLINE( 600)			return result;
            		}
HXLINE( 602)		 ::Dynamic rawBindings = ::Reflect_obj::field(raw,HX_("Bindings",ae,0d,5e,a2));
HXLINE( 603)		if (::soku::data::Profile_obj::isArray(rawBindings)) {
HXLINE( 604)			::cpp::VirtualArray list = ( (::cpp::VirtualArray)(rawBindings) );
HXLINE( 605)			{
HXLINE( 606)				if ((0 < list->get_length())) {
HXLINE( 606)					 ::Dynamic(result->__Field(HX_("Bindings",ae,0d,5e,a2),::hx::paccDynamic))->__SetItem(0,::soku::data::Profile_obj::normalizePfBindings(list->__get(0),0));
            				}
HXDLIN( 606)				if ((1 < list->get_length())) {
HXLINE( 606)					 ::Dynamic(result->__Field(HX_("Bindings",ae,0d,5e,a2),::hx::paccDynamic))->__SetItem(1,::soku::data::Profile_obj::normalizePfBindings(list->__get(1),1));
            				}
            			}
            		}
HXLINE( 610)		result->__SetField(HX_("Alternate",1a,a9,06,d7),::soku::data::Profile_obj::readBool(raw,HX_("Alternate",1a,a9,06,d7),false),::hx::paccDynamic);
HXLINE( 611)		int value = ::soku::data::Profile_obj::readInt(raw,HX_("SelectedSource",b6,99,e5,5f),255);
HXDLIN( 611)		int _hx_tmp;
HXDLIN( 611)		if ((value < 0)) {
HXLINE( 611)			_hx_tmp = 0;
            		}
            		else {
HXLINE( 611)			if ((value > 255)) {
HXLINE( 611)				_hx_tmp = 255;
            			}
            			else {
HXLINE( 611)				_hx_tmp = value;
            			}
            		}
HXDLIN( 611)		result->__SetField(HX_("SelectedSource",b6,99,e5,5f),_hx_tmp,::hx::paccDynamic);
HXLINE( 613)		 ::Dynamic rawDecks = ::Reflect_obj::field(raw,HX_("Decks",ca,7b,4d,6a));
HXLINE( 614)		if (::soku::data::Profile_obj::isArray(rawDecks)) {
HXLINE( 615)			::cpp::VirtualArray characters = ( (::cpp::VirtualArray)(rawDecks) );
HXLINE( 616)			{
HXLINE( 616)				int _g = 0;
HXDLIN( 616)				while((_g < 20)){
HXLINE( 616)					_g = (_g + 1);
HXDLIN( 616)					int c = (_g - 1);
HXLINE( 617)					if ((c >= characters->get_length())) {
HXLINE( 617)						goto _hx_goto_27;
            					}
HXLINE( 618)					 ::Dynamic rawCharacter = characters->__get(c);
HXLINE( 619)					if (!(::soku::data::Profile_obj::isArray(rawCharacter))) {
HXLINE( 619)						continue;
            					}
HXLINE( 620)					::cpp::VirtualArray charDecks = ( (::cpp::VirtualArray)(rawCharacter) );
HXLINE( 621)					{
HXLINE( 621)						int _g1 = 0;
HXDLIN( 621)						while((_g1 < 4)){
HXLINE( 621)							_g1 = (_g1 + 1);
HXDLIN( 621)							int d = (_g1 - 1);
HXLINE( 622)							if ((d >= charDecks->get_length())) {
HXLINE( 622)								goto _hx_goto_28;
            							}
HXLINE( 623)							 ::Dynamic(result->__Field(HX_("Decks",ca,7b,4d,6a),::hx::paccDynamic))->__GetItem(c)->__SetItem(d,::soku::data::Profile_obj::normalizeDeck(charDecks->__get(d)));
            						}
            						_hx_goto_28:;
            					}
            				}
            				_hx_goto_27:;
            			}
            		}
HXLINE( 627)		return result;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Profile_obj,normalizePf,return )

 ::Dynamic Profile_obj::normalizePfBindings( ::Dynamic raw,int index){
            	HX_STACKFRAME(&_hx_pos_d8ce510d2faf91c6_630_normalizePfBindings)
HXLINE( 631)		int fallback;
HXDLIN( 631)		if ((index == 0)) {
HXLINE( 631)			fallback = 0;
            		}
            		else {
HXLINE( 631)			fallback = 1;
            		}
HXDLIN( 631)		 ::Dynamic fallback1 = ::soku::data::Profile_obj::defaultPfBindings(fallback);
HXLINE( 632)		if (!(::soku::data::Profile_obj::isObject(raw))) {
HXLINE( 632)			return fallback1;
            		}
HXLINE( 634)		int sourceId = ::soku::data::Profile_obj::readInt(raw,HX_("SourceId",b6,d9,55,40),( (int)(fallback1->__Field(HX_("SourceId",b6,d9,55,40),::hx::paccDynamic)) ));
HXLINE( 635)		if ((sourceId > 127)) {
HXLINE( 635)			sourceId = (sourceId - 256);
            		}
HXLINE( 636)		bool _hx_tmp;
HXDLIN( 636)		if ((sourceId >= -128)) {
HXLINE( 636)			_hx_tmp = (sourceId > 127);
            		}
            		else {
HXLINE( 636)			_hx_tmp = true;
            		}
HXDLIN( 636)		if (_hx_tmp) {
HXLINE( 636)			sourceId = ( (int)(fallback1->__Field(HX_("SourceId",b6,d9,55,40),::hx::paccDynamic)) );
            		}
HXLINE( 638)		::Array< int > buttons = ::Array_obj< int >::__new(0);
HXLINE( 639)		 ::Dynamic rawButtons = ::Reflect_obj::field(raw,HX_("Buttons",21,7a,c6,97));
HXLINE( 640)		if (::soku::data::Profile_obj::isArray(rawButtons)) {
HXLINE( 641)			::cpp::VirtualArray list = ( (::cpp::VirtualArray)(rawButtons) );
HXLINE( 642)			{
HXLINE( 643)				int _hx_tmp1;
HXDLIN( 643)				if ((0 < list->get_length())) {
HXLINE( 643)					_hx_tmp1 = ::soku::data::Profile_obj::toIntValue(list->__get(0),( (int)( ::Dynamic(fallback1->__Field(HX_("Buttons",21,7a,c6,97),::hx::paccDynamic))->__GetItem(0)) ));
            				}
            				else {
HXLINE( 643)					_hx_tmp1 = ( (int)( ::Dynamic(fallback1->__Field(HX_("Buttons",21,7a,c6,97),::hx::paccDynamic))->__GetItem(0)) );
            				}
HXDLIN( 643)				buttons->push(_hx_tmp1);
HXDLIN( 643)				int _hx_tmp2;
HXDLIN( 643)				if ((1 < list->get_length())) {
HXLINE( 643)					_hx_tmp2 = ::soku::data::Profile_obj::toIntValue(list->__get(1),( (int)( ::Dynamic(fallback1->__Field(HX_("Buttons",21,7a,c6,97),::hx::paccDynamic))->__GetItem(1)) ));
            				}
            				else {
HXLINE( 643)					_hx_tmp2 = ( (int)( ::Dynamic(fallback1->__Field(HX_("Buttons",21,7a,c6,97),::hx::paccDynamic))->__GetItem(1)) );
            				}
HXDLIN( 643)				buttons->push(_hx_tmp2);
HXDLIN( 643)				int _hx_tmp3;
HXDLIN( 643)				if ((2 < list->get_length())) {
HXLINE( 643)					_hx_tmp3 = ::soku::data::Profile_obj::toIntValue(list->__get(2),( (int)( ::Dynamic(fallback1->__Field(HX_("Buttons",21,7a,c6,97),::hx::paccDynamic))->__GetItem(2)) ));
            				}
            				else {
HXLINE( 643)					_hx_tmp3 = ( (int)( ::Dynamic(fallback1->__Field(HX_("Buttons",21,7a,c6,97),::hx::paccDynamic))->__GetItem(2)) );
            				}
HXDLIN( 643)				buttons->push(_hx_tmp3);
HXDLIN( 643)				int _hx_tmp4;
HXDLIN( 643)				if ((3 < list->get_length())) {
HXLINE( 643)					_hx_tmp4 = ::soku::data::Profile_obj::toIntValue(list->__get(3),( (int)( ::Dynamic(fallback1->__Field(HX_("Buttons",21,7a,c6,97),::hx::paccDynamic))->__GetItem(3)) ));
            				}
            				else {
HXLINE( 643)					_hx_tmp4 = ( (int)( ::Dynamic(fallback1->__Field(HX_("Buttons",21,7a,c6,97),::hx::paccDynamic))->__GetItem(3)) );
            				}
HXDLIN( 643)				buttons->push(_hx_tmp4);
HXDLIN( 643)				int _hx_tmp5;
HXDLIN( 643)				if ((4 < list->get_length())) {
HXLINE( 643)					_hx_tmp5 = ::soku::data::Profile_obj::toIntValue(list->__get(4),( (int)( ::Dynamic(fallback1->__Field(HX_("Buttons",21,7a,c6,97),::hx::paccDynamic))->__GetItem(4)) ));
            				}
            				else {
HXLINE( 643)					_hx_tmp5 = ( (int)( ::Dynamic(fallback1->__Field(HX_("Buttons",21,7a,c6,97),::hx::paccDynamic))->__GetItem(4)) );
            				}
HXDLIN( 643)				buttons->push(_hx_tmp5);
HXDLIN( 643)				int _hx_tmp6;
HXDLIN( 643)				if ((5 < list->get_length())) {
HXLINE( 643)					_hx_tmp6 = ::soku::data::Profile_obj::toIntValue(list->__get(5),( (int)( ::Dynamic(fallback1->__Field(HX_("Buttons",21,7a,c6,97),::hx::paccDynamic))->__GetItem(5)) ));
            				}
            				else {
HXLINE( 643)					_hx_tmp6 = ( (int)( ::Dynamic(fallback1->__Field(HX_("Buttons",21,7a,c6,97),::hx::paccDynamic))->__GetItem(5)) );
            				}
HXDLIN( 643)				buttons->push(_hx_tmp6);
HXDLIN( 643)				int _hx_tmp7;
HXDLIN( 643)				if ((6 < list->get_length())) {
HXLINE( 643)					_hx_tmp7 = ::soku::data::Profile_obj::toIntValue(list->__get(6),( (int)( ::Dynamic(fallback1->__Field(HX_("Buttons",21,7a,c6,97),::hx::paccDynamic))->__GetItem(6)) ));
            				}
            				else {
HXLINE( 643)					_hx_tmp7 = ( (int)( ::Dynamic(fallback1->__Field(HX_("Buttons",21,7a,c6,97),::hx::paccDynamic))->__GetItem(6)) );
            				}
HXDLIN( 643)				buttons->push(_hx_tmp7);
HXDLIN( 643)				int _hx_tmp8;
HXDLIN( 643)				if ((7 < list->get_length())) {
HXLINE( 643)					_hx_tmp8 = ::soku::data::Profile_obj::toIntValue(list->__get(7),( (int)( ::Dynamic(fallback1->__Field(HX_("Buttons",21,7a,c6,97),::hx::paccDynamic))->__GetItem(7)) ));
            				}
            				else {
HXLINE( 643)					_hx_tmp8 = ( (int)( ::Dynamic(fallback1->__Field(HX_("Buttons",21,7a,c6,97),::hx::paccDynamic))->__GetItem(7)) );
            				}
HXDLIN( 643)				buttons->push(_hx_tmp8);
            			}
            		}
            		else {
HXLINE( 646)			int _g = 0;
HXDLIN( 646)			::Array< int > _g1 = ( (::Array< int >)(fallback1->__Field(HX_("Buttons",21,7a,c6,97),::hx::paccDynamic)) );
HXDLIN( 646)			while((_g < _g1->length)){
HXLINE( 646)				int value = _g1->__get(_g);
HXDLIN( 646)				_g = (_g + 1);
HXDLIN( 646)				buttons->push(value);
            			}
            		}
HXLINE( 651)		int _hx_tmp9 = ::soku::data::Profile_obj::readInt(raw,HX_("Up",7b,4a,00,00),( (int)(fallback1->__Field(HX_("Up",7b,4a,00,00),::hx::paccDynamic)) ));
HXLINE( 652)		int _hx_tmp10 = ::soku::data::Profile_obj::readInt(raw,HX_("Down",82,24,47,2d),( (int)(fallback1->__Field(HX_("Down",82,24,47,2d),::hx::paccDynamic)) ));
HXLINE( 653)		int _hx_tmp11 = ::soku::data::Profile_obj::readInt(raw,HX_("Left",27,34,89,32),( (int)(fallback1->__Field(HX_("Left",27,34,89,32),::hx::paccDynamic)) ));
HXLINE( 649)		return  ::Dynamic(::hx::Anon_obj::Create(6)
            			->setFixed(0,HX_("Buttons",21,7a,c6,97),buttons)
            			->setFixed(1,HX_("Up",7b,4a,00,00),_hx_tmp9)
            			->setFixed(2,HX_("Down",82,24,47,2d),_hx_tmp10)
            			->setFixed(3,HX_("Left",27,34,89,32),_hx_tmp11)
            			->setFixed(4,HX_("SourceId",b6,d9,55,40),sourceId)
            			->setFixed(5,HX_("Right",bc,7b,91,7c),::soku::data::Profile_obj::readInt(raw,HX_("Right",bc,7b,91,7c),( (int)(fallback1->__Field(HX_("Right",bc,7b,91,7c),::hx::paccDynamic)) ))));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(Profile_obj,normalizePfBindings,return )

::Array< int > Profile_obj::normalizeDeck( ::Dynamic raw){
            	HX_STACKFRAME(&_hx_pos_d8ce510d2faf91c6_659_normalizeDeck)
HXLINE( 660)		::Array< int > result = ::Array_obj< int >::__new(0);
HXLINE( 661)		if (!(::soku::data::Profile_obj::isArray(raw))) {
HXLINE( 661)			return result;
            		}
HXLINE( 662)		::cpp::VirtualArray list = ( (::cpp::VirtualArray)(raw) );
HXLINE( 663)		int limit;
HXDLIN( 663)		if ((list->get_length() < 20)) {
HXLINE( 663)			limit = list->get_length();
            		}
            		else {
HXLINE( 663)			limit = 20;
            		}
HXLINE( 664)		{
HXLINE( 664)			int _g = 0;
HXDLIN( 664)			int _g1 = limit;
HXDLIN( 664)			while((_g < _g1)){
HXLINE( 664)				_g = (_g + 1);
HXLINE( 665)				int value = ::soku::data::Profile_obj::toIntValue(list->__get((_g - 1)),-1);
HXLINE( 666)				bool _hx_tmp;
HXDLIN( 666)				if ((value >= 0)) {
HXLINE( 666)					_hx_tmp = (value <= 65535);
            				}
            				else {
HXLINE( 666)					_hx_tmp = false;
            				}
HXDLIN( 666)				if (_hx_tmp) {
HXLINE( 666)					result->push(value);
            				}
            				else {
HXLINE( 667)					bool _hx_tmp1;
HXDLIN( 667)					if ((value >= -32768)) {
HXLINE( 667)						_hx_tmp1 = (value < 0);
            					}
            					else {
HXLINE( 667)						_hx_tmp1 = false;
            					}
HXDLIN( 667)					if (_hx_tmp1) {
HXLINE( 667)						result->push((value & 65535));
            					}
            				}
            			}
            		}
HXLINE( 669)		return result;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Profile_obj,normalizeDeck,return )

 ::Dynamic Profile_obj::parsePfBytes( ::haxe::io::Bytes bytes){
            	HX_STACKFRAME(&_hx_pos_d8ce510d2faf91c6_676_parsePfBytes)
HXLINE( 677)		bool _hx_tmp;
HXDLIN( 677)		if (::hx::IsNotNull( bytes )) {
HXLINE( 677)			_hx_tmp = (bytes->length < 106);
            		}
            		else {
HXLINE( 677)			_hx_tmp = true;
            		}
HXDLIN( 677)		if (_hx_tmp) {
HXLINE( 677)			return null();
            		}
HXLINE( 679)		 ::Dynamic result = ::soku::data::Profile_obj::defaultPf();
HXLINE( 680)		int pos = 0;
HXLINE( 681)		{
HXLINE( 681)			{
HXLINE( 682)				::Array< ::Dynamic> result1 = ( (::Array< ::Dynamic>)(result->__Field(HX_("Bindings",ae,0d,5e,a2),::hx::paccDynamic)) );
HXLINE( 683)				int _hx_tmp1;
HXDLIN( 683)				if ((bytes->b->__get(0) >= 128)) {
HXLINE( 683)					_hx_tmp1 = (( (int)(bytes->b->__get(0)) ) - 256);
            				}
            				else {
HXLINE( 683)					_hx_tmp1 = ( (int)(bytes->b->__get(0)) );
            				}
HXLINE( 684)				int _hx_tmp2 = (((( (int)(bytes->b->__get(4)) ) | (( (int)(bytes->b->__get(5)) ) << 8)) | (( (int)(bytes->b->__get(6)) ) << 16)) | (( (int)(bytes->b->__get(7)) ) << 24));
HXLINE( 685)				int _hx_tmp3 = (((( (int)(bytes->b->__get(8)) ) | (( (int)(bytes->b->__get(9)) ) << 8)) | (( (int)(bytes->b->__get(10)) ) << 16)) | (( (int)(bytes->b->__get(11)) ) << 24));
HXLINE( 686)				int _hx_tmp4 = (((( (int)(bytes->b->__get(12)) ) | (( (int)(bytes->b->__get(13)) ) << 8)) | (( (int)(bytes->b->__get(14)) ) << 16)) | (( (int)(bytes->b->__get(15)) ) << 24));
HXLINE( 687)				int _hx_tmp5 = (((( (int)(bytes->b->__get(16)) ) | (( (int)(bytes->b->__get(17)) ) << 8)) | (( (int)(bytes->b->__get(18)) ) << 16)) | (( (int)(bytes->b->__get(19)) ) << 24));
HXLINE( 688)				::Array< int > _g = ::Array_obj< int >::__new(0);
HXLINE( 689)				{
HXLINE( 689)					_g->push((((( (int)(bytes->b->__get(20)) ) | (( (int)(bytes->b->__get(21)) ) << 8)) | (( (int)(bytes->b->__get(22)) ) << 16)) | (( (int)(bytes->b->__get(23)) ) << 24)));
HXDLIN( 689)					_g->push((((( (int)(bytes->b->__get(24)) ) | (( (int)(bytes->b->__get(25)) ) << 8)) | (( (int)(bytes->b->__get(26)) ) << 16)) | (( (int)(bytes->b->__get(27)) ) << 24)));
HXDLIN( 689)					_g->push((((( (int)(bytes->b->__get(28)) ) | (( (int)(bytes->b->__get(29)) ) << 8)) | (( (int)(bytes->b->__get(30)) ) << 16)) | (( (int)(bytes->b->__get(31)) ) << 24)));
HXDLIN( 689)					_g->push((((( (int)(bytes->b->__get(32)) ) | (( (int)(bytes->b->__get(33)) ) << 8)) | (( (int)(bytes->b->__get(34)) ) << 16)) | (( (int)(bytes->b->__get(35)) ) << 24)));
HXDLIN( 689)					_g->push((((( (int)(bytes->b->__get(36)) ) | (( (int)(bytes->b->__get(37)) ) << 8)) | (( (int)(bytes->b->__get(38)) ) << 16)) | (( (int)(bytes->b->__get(39)) ) << 24)));
HXDLIN( 689)					_g->push((((( (int)(bytes->b->__get(40)) ) | (( (int)(bytes->b->__get(41)) ) << 8)) | (( (int)(bytes->b->__get(42)) ) << 16)) | (( (int)(bytes->b->__get(43)) ) << 24)));
HXDLIN( 689)					_g->push((((( (int)(bytes->b->__get(44)) ) | (( (int)(bytes->b->__get(45)) ) << 8)) | (( (int)(bytes->b->__get(46)) ) << 16)) | (( (int)(bytes->b->__get(47)) ) << 24)));
HXDLIN( 689)					_g->push((((( (int)(bytes->b->__get(48)) ) | (( (int)(bytes->b->__get(49)) ) << 8)) | (( (int)(bytes->b->__get(50)) ) << 16)) | (( (int)(bytes->b->__get(51)) ) << 24)));
            				}
HXLINE( 682)				result1[0] =  ::Dynamic(::hx::Anon_obj::Create(6)
            					->setFixed(0,HX_("Buttons",21,7a,c6,97),_g)
            					->setFixed(1,HX_("Up",7b,4a,00,00),_hx_tmp2)
            					->setFixed(2,HX_("Down",82,24,47,2d),_hx_tmp3)
            					->setFixed(3,HX_("Left",27,34,89,32),_hx_tmp4)
            					->setFixed(4,HX_("SourceId",b6,d9,55,40),_hx_tmp1)
            					->setFixed(5,HX_("Right",bc,7b,91,7c),_hx_tmp5));
HXLINE( 692)				pos = 52;
            			}
HXLINE( 681)			{
HXLINE( 682)				::Array< ::Dynamic> result2 = ( (::Array< ::Dynamic>)(result->__Field(HX_("Bindings",ae,0d,5e,a2),::hx::paccDynamic)) );
HXLINE( 683)				int _hx_tmp6;
HXDLIN( 683)				if ((bytes->b->__get(52) >= 128)) {
HXLINE( 683)					_hx_tmp6 = (( (int)(bytes->b->__get(52)) ) - 256);
            				}
            				else {
HXLINE( 683)					_hx_tmp6 = ( (int)(bytes->b->__get(52)) );
            				}
HXLINE( 684)				int _hx_tmp7 = (((( (int)(bytes->b->__get(56)) ) | (( (int)(bytes->b->__get(57)) ) << 8)) | (( (int)(bytes->b->__get(58)) ) << 16)) | (( (int)(bytes->b->__get(59)) ) << 24));
HXLINE( 685)				int _hx_tmp8 = (((( (int)(bytes->b->__get(60)) ) | (( (int)(bytes->b->__get(61)) ) << 8)) | (( (int)(bytes->b->__get(62)) ) << 16)) | (( (int)(bytes->b->__get(63)) ) << 24));
HXLINE( 686)				int _hx_tmp9 = (((( (int)(bytes->b->__get(64)) ) | (( (int)(bytes->b->__get(65)) ) << 8)) | (( (int)(bytes->b->__get(66)) ) << 16)) | (( (int)(bytes->b->__get(67)) ) << 24));
HXLINE( 687)				int _hx_tmp10 = (((( (int)(bytes->b->__get(68)) ) | (( (int)(bytes->b->__get(69)) ) << 8)) | (( (int)(bytes->b->__get(70)) ) << 16)) | (( (int)(bytes->b->__get(71)) ) << 24));
HXLINE( 688)				::Array< int > _g1 = ::Array_obj< int >::__new(0);
HXLINE( 689)				{
HXLINE( 689)					_g1->push((((( (int)(bytes->b->__get(72)) ) | (( (int)(bytes->b->__get(73)) ) << 8)) | (( (int)(bytes->b->__get(74)) ) << 16)) | (( (int)(bytes->b->__get(75)) ) << 24)));
HXDLIN( 689)					_g1->push((((( (int)(bytes->b->__get(76)) ) | (( (int)(bytes->b->__get(77)) ) << 8)) | (( (int)(bytes->b->__get(78)) ) << 16)) | (( (int)(bytes->b->__get(79)) ) << 24)));
HXDLIN( 689)					_g1->push((((( (int)(bytes->b->__get(80)) ) | (( (int)(bytes->b->__get(81)) ) << 8)) | (( (int)(bytes->b->__get(82)) ) << 16)) | (( (int)(bytes->b->__get(83)) ) << 24)));
HXDLIN( 689)					_g1->push((((( (int)(bytes->b->__get(84)) ) | (( (int)(bytes->b->__get(85)) ) << 8)) | (( (int)(bytes->b->__get(86)) ) << 16)) | (( (int)(bytes->b->__get(87)) ) << 24)));
HXDLIN( 689)					_g1->push((((( (int)(bytes->b->__get(88)) ) | (( (int)(bytes->b->__get(89)) ) << 8)) | (( (int)(bytes->b->__get(90)) ) << 16)) | (( (int)(bytes->b->__get(91)) ) << 24)));
HXDLIN( 689)					_g1->push((((( (int)(bytes->b->__get(92)) ) | (( (int)(bytes->b->__get(93)) ) << 8)) | (( (int)(bytes->b->__get(94)) ) << 16)) | (( (int)(bytes->b->__get(95)) ) << 24)));
HXDLIN( 689)					_g1->push((((( (int)(bytes->b->__get(96)) ) | (( (int)(bytes->b->__get(97)) ) << 8)) | (( (int)(bytes->b->__get(98)) ) << 16)) | (( (int)(bytes->b->__get(99)) ) << 24)));
HXDLIN( 689)					_g1->push((((( (int)(bytes->b->__get(100)) ) | (( (int)(bytes->b->__get(101)) ) << 8)) | (( (int)(bytes->b->__get(102)) ) << 16)) | (( (int)(bytes->b->__get(103)) ) << 24)));
            				}
HXLINE( 682)				result2[1] =  ::Dynamic(::hx::Anon_obj::Create(6)
            					->setFixed(0,HX_("Buttons",21,7a,c6,97),_g1)
            					->setFixed(1,HX_("Up",7b,4a,00,00),_hx_tmp7)
            					->setFixed(2,HX_("Down",82,24,47,2d),_hx_tmp8)
            					->setFixed(3,HX_("Left",27,34,89,32),_hx_tmp9)
            					->setFixed(4,HX_("SourceId",b6,d9,55,40),_hx_tmp6)
            					->setFixed(5,HX_("Right",bc,7b,91,7c),_hx_tmp10));
HXLINE( 692)				pos = 104;
            			}
            		}
HXLINE( 695)		pos = 105;
HXDLIN( 695)		result->__SetField(HX_("Alternate",1a,a9,06,d7),(bytes->b->__get(104) != 0),::hx::paccDynamic);
HXLINE( 696)		pos = 106;
HXDLIN( 696)		result->__SetField(HX_("SelectedSource",b6,99,e5,5f),bytes->b->__get(105),::hx::paccDynamic);
HXLINE( 698)		{
HXLINE( 698)			int _g2 = 0;
HXDLIN( 698)			while((_g2 < 20)){
HXLINE( 698)				_g2 = (_g2 + 1);
HXDLIN( 698)				int c = (_g2 - 1);
HXLINE( 699)				{
HXLINE( 699)					int _g3 = 0;
HXDLIN( 699)					while((_g3 < 4)){
HXLINE( 699)						_g3 = (_g3 + 1);
HXDLIN( 699)						int d = (_g3 - 1);
HXLINE( 700)						if ((pos >= bytes->length)) {
HXLINE( 700)							return null();
            						}
HXLINE( 701)						pos = (pos + 1);
HXDLIN( 701)						int count = ( (int)(bytes->b->__get((pos - 1))) );
HXLINE( 702)						if ((count > 20)) {
HXLINE( 702)							return null();
            						}
HXLINE( 703)						if (((pos + (count * 2)) > bytes->length)) {
HXLINE( 703)							return null();
            						}
HXLINE( 704)						::Array< int > deck = ::Array_obj< int >::__new(0);
HXLINE( 705)						{
HXLINE( 705)							int _g4 = 0;
HXDLIN( 705)							while((_g4 < count)){
HXLINE( 705)								_g4 = (_g4 + 1);
HXLINE( 706)								deck->push((( (int)(bytes->b->__get(pos)) ) | (( (int)(bytes->b->__get((pos + 1))) ) << 8)));
HXLINE( 707)								pos = (pos + 2);
            							}
            						}
HXLINE( 709)						 ::Dynamic(result->__Field(HX_("Decks",ca,7b,4d,6a),::hx::paccDynamic))->__GetItem(c)->__SetItem(d,deck);
            					}
            				}
            			}
            		}
HXLINE( 712)		return result;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Profile_obj,parsePfBytes,return )

 ::haxe::io::Bytes Profile_obj::encodePf( ::Dynamic data){
            	HX_STACKFRAME(&_hx_pos_d8ce510d2faf91c6_716_encodePf)
HXLINE( 717)		 ::Dynamic pf = ::soku::data::Profile_obj::normalizePf(data);
HXLINE( 718)		int total = 106;
HXLINE( 719)		{
HXLINE( 719)			int _g = 0;
HXDLIN( 719)			while((_g < 20)){
HXLINE( 719)				_g = (_g + 1);
HXDLIN( 719)				int c = (_g - 1);
HXLINE( 720)				{
HXLINE( 720)					total = (total + (1 + (( (::Array< int >)( ::Dynamic(pf->__Field(HX_("Decks",ca,7b,4d,6a),::hx::paccDynamic))->__GetItem(c)->__GetItem(0)) )->length * 2)));
HXDLIN( 720)					total = (total + (1 + (( (::Array< int >)( ::Dynamic(pf->__Field(HX_("Decks",ca,7b,4d,6a),::hx::paccDynamic))->__GetItem(c)->__GetItem(1)) )->length * 2)));
HXDLIN( 720)					total = (total + (1 + (( (::Array< int >)( ::Dynamic(pf->__Field(HX_("Decks",ca,7b,4d,6a),::hx::paccDynamic))->__GetItem(c)->__GetItem(2)) )->length * 2)));
HXDLIN( 720)					total = (total + (1 + (( (::Array< int >)( ::Dynamic(pf->__Field(HX_("Decks",ca,7b,4d,6a),::hx::paccDynamic))->__GetItem(c)->__GetItem(3)) )->length * 2)));
            				}
            			}
            		}
HXLINE( 723)		 ::haxe::io::Bytes bytes = ::haxe::io::Bytes_obj::alloc(total);
HXLINE( 724)		int pos = 0;
HXLINE( 725)		{
HXLINE( 725)			{
HXLINE( 726)				::soku::data::Profile_obj::writePfBindings(bytes,0, ::Dynamic(pf->__Field(HX_("Bindings",ae,0d,5e,a2),::hx::paccDynamic))->__GetItem(0));
HXLINE( 727)				pos = 52;
            			}
HXLINE( 725)			{
HXLINE( 726)				::soku::data::Profile_obj::writePfBindings(bytes,52, ::Dynamic(pf->__Field(HX_("Bindings",ae,0d,5e,a2),::hx::paccDynamic))->__GetItem(1));
HXLINE( 727)				pos = 104;
            			}
            		}
HXLINE( 729)		{
HXLINE( 729)			pos = 105;
HXDLIN( 729)			int v;
HXDLIN( 729)			if (( (bool)(pf->__Field(HX_("Alternate",1a,a9,06,d7),::hx::paccDynamic)) )) {
HXLINE( 729)				v = 1;
            			}
            			else {
HXLINE( 729)				v = 0;
            			}
HXDLIN( 729)			bytes->b[104] = ( (unsigned char)(v) );
            		}
HXLINE( 730)		{
HXLINE( 730)			pos = 106;
HXDLIN( 730)			bytes->b[105] = ( (unsigned char)((( (int)(pf->__Field(HX_("SelectedSource",b6,99,e5,5f),::hx::paccDynamic)) ) & 255)) );
            		}
HXLINE( 732)		{
HXLINE( 732)			int _g1 = 0;
HXDLIN( 732)			while((_g1 < 20)){
HXLINE( 732)				_g1 = (_g1 + 1);
HXDLIN( 732)				int c1 = (_g1 - 1);
HXLINE( 733)				{
HXLINE( 733)					{
HXLINE( 734)						::Array< int > deck = ( (::Array< int >)( ::Dynamic(pf->__Field(HX_("Decks",ca,7b,4d,6a),::hx::paccDynamic))->__GetItem(c1)->__GetItem(0)) );
HXLINE( 735)						{
HXLINE( 735)							pos = (pos + 1);
HXDLIN( 735)							bytes->b[(pos - 1)] = ( (unsigned char)(deck->length) );
            						}
HXLINE( 736)						{
HXLINE( 736)							int _g2 = 0;
HXDLIN( 736)							while((_g2 < deck->length)){
HXLINE( 736)								int card = deck->__get(_g2);
HXDLIN( 736)								_g2 = (_g2 + 1);
HXLINE( 737)								{
HXLINE( 737)									pos = (pos + 1);
HXDLIN( 737)									bytes->b[(pos - 1)] = ( (unsigned char)((card & 255)) );
            								}
HXLINE( 738)								{
HXLINE( 738)									pos = (pos + 1);
HXDLIN( 738)									bytes->b[(pos - 1)] = ( (unsigned char)(((card >> 8) & 255)) );
            								}
            							}
            						}
            					}
HXLINE( 733)					{
HXLINE( 734)						::Array< int > deck1 = ( (::Array< int >)( ::Dynamic(pf->__Field(HX_("Decks",ca,7b,4d,6a),::hx::paccDynamic))->__GetItem(c1)->__GetItem(1)) );
HXLINE( 735)						{
HXLINE( 735)							pos = (pos + 1);
HXDLIN( 735)							bytes->b[(pos - 1)] = ( (unsigned char)(deck1->length) );
            						}
HXLINE( 736)						{
HXLINE( 736)							int _g3 = 0;
HXDLIN( 736)							while((_g3 < deck1->length)){
HXLINE( 736)								int card1 = deck1->__get(_g3);
HXDLIN( 736)								_g3 = (_g3 + 1);
HXLINE( 737)								{
HXLINE( 737)									pos = (pos + 1);
HXDLIN( 737)									bytes->b[(pos - 1)] = ( (unsigned char)((card1 & 255)) );
            								}
HXLINE( 738)								{
HXLINE( 738)									pos = (pos + 1);
HXDLIN( 738)									bytes->b[(pos - 1)] = ( (unsigned char)(((card1 >> 8) & 255)) );
            								}
            							}
            						}
            					}
HXLINE( 733)					{
HXLINE( 734)						::Array< int > deck2 = ( (::Array< int >)( ::Dynamic(pf->__Field(HX_("Decks",ca,7b,4d,6a),::hx::paccDynamic))->__GetItem(c1)->__GetItem(2)) );
HXLINE( 735)						{
HXLINE( 735)							pos = (pos + 1);
HXDLIN( 735)							bytes->b[(pos - 1)] = ( (unsigned char)(deck2->length) );
            						}
HXLINE( 736)						{
HXLINE( 736)							int _g4 = 0;
HXDLIN( 736)							while((_g4 < deck2->length)){
HXLINE( 736)								int card2 = deck2->__get(_g4);
HXDLIN( 736)								_g4 = (_g4 + 1);
HXLINE( 737)								{
HXLINE( 737)									pos = (pos + 1);
HXDLIN( 737)									bytes->b[(pos - 1)] = ( (unsigned char)((card2 & 255)) );
            								}
HXLINE( 738)								{
HXLINE( 738)									pos = (pos + 1);
HXDLIN( 738)									bytes->b[(pos - 1)] = ( (unsigned char)(((card2 >> 8) & 255)) );
            								}
            							}
            						}
            					}
HXLINE( 733)					{
HXLINE( 734)						::Array< int > deck3 = ( (::Array< int >)( ::Dynamic(pf->__Field(HX_("Decks",ca,7b,4d,6a),::hx::paccDynamic))->__GetItem(c1)->__GetItem(3)) );
HXLINE( 735)						{
HXLINE( 735)							pos = (pos + 1);
HXDLIN( 735)							bytes->b[(pos - 1)] = ( (unsigned char)(deck3->length) );
            						}
HXLINE( 736)						{
HXLINE( 736)							int _g5 = 0;
HXDLIN( 736)							while((_g5 < deck3->length)){
HXLINE( 736)								int card3 = deck3->__get(_g5);
HXDLIN( 736)								_g5 = (_g5 + 1);
HXLINE( 737)								{
HXLINE( 737)									pos = (pos + 1);
HXDLIN( 737)									bytes->b[(pos - 1)] = ( (unsigned char)((card3 & 255)) );
            								}
HXLINE( 738)								{
HXLINE( 738)									pos = (pos + 1);
HXDLIN( 738)									bytes->b[(pos - 1)] = ( (unsigned char)(((card3 >> 8) & 255)) );
            								}
            							}
            						}
            					}
            				}
            			}
            		}
HXLINE( 742)		return bytes;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Profile_obj,encodePf,return )

void Profile_obj::writePfBindings( ::haxe::io::Bytes bytes,int offset, ::Dynamic binding){
            	HX_STACKFRAME(&_hx_pos_d8ce510d2faf91c6_745_writePfBindings)
HXLINE( 746)		bytes->b[offset] = ( (unsigned char)((( (int)(binding->__Field(HX_("SourceId",b6,d9,55,40),::hx::paccDynamic)) ) & 255)) );
HXLINE( 747)		bytes->b[(offset + 1)] = ( (unsigned char)(0) );
HXLINE( 748)		bytes->b[(offset + 2)] = ( (unsigned char)(0) );
HXLINE( 749)		bytes->b[(offset + 3)] = ( (unsigned char)(0) );
HXLINE( 750)		{
HXLINE( 750)			int offset1 = (offset + 4);
HXDLIN( 750)			int value = ( (int)(binding->__Field(HX_("Up",7b,4a,00,00),::hx::paccDynamic)) );
HXDLIN( 750)			bytes->b[offset1] = ( (unsigned char)((value & 255)) );
HXDLIN( 750)			bytes->b[(offset1 + 1)] = ( (unsigned char)(((value >> 8) & 255)) );
HXDLIN( 750)			bytes->b[(offset1 + 2)] = ( (unsigned char)(((value >> 16) & 255)) );
HXDLIN( 750)			bytes->b[(offset1 + 3)] = ( (unsigned char)((::hx::UShr(value,24) & 255)) );
            		}
HXLINE( 751)		{
HXLINE( 751)			int offset2 = (offset + 8);
HXDLIN( 751)			int value1 = ( (int)(binding->__Field(HX_("Down",82,24,47,2d),::hx::paccDynamic)) );
HXDLIN( 751)			bytes->b[offset2] = ( (unsigned char)((value1 & 255)) );
HXDLIN( 751)			bytes->b[(offset2 + 1)] = ( (unsigned char)(((value1 >> 8) & 255)) );
HXDLIN( 751)			bytes->b[(offset2 + 2)] = ( (unsigned char)(((value1 >> 16) & 255)) );
HXDLIN( 751)			bytes->b[(offset2 + 3)] = ( (unsigned char)((::hx::UShr(value1,24) & 255)) );
            		}
HXLINE( 752)		{
HXLINE( 752)			int offset3 = (offset + 12);
HXDLIN( 752)			int value2 = ( (int)(binding->__Field(HX_("Left",27,34,89,32),::hx::paccDynamic)) );
HXDLIN( 752)			bytes->b[offset3] = ( (unsigned char)((value2 & 255)) );
HXDLIN( 752)			bytes->b[(offset3 + 1)] = ( (unsigned char)(((value2 >> 8) & 255)) );
HXDLIN( 752)			bytes->b[(offset3 + 2)] = ( (unsigned char)(((value2 >> 16) & 255)) );
HXDLIN( 752)			bytes->b[(offset3 + 3)] = ( (unsigned char)((::hx::UShr(value2,24) & 255)) );
            		}
HXLINE( 753)		{
HXLINE( 753)			int offset4 = (offset + 16);
HXDLIN( 753)			int value3 = ( (int)(binding->__Field(HX_("Right",bc,7b,91,7c),::hx::paccDynamic)) );
HXDLIN( 753)			bytes->b[offset4] = ( (unsigned char)((value3 & 255)) );
HXDLIN( 753)			bytes->b[(offset4 + 1)] = ( (unsigned char)(((value3 >> 8) & 255)) );
HXDLIN( 753)			bytes->b[(offset4 + 2)] = ( (unsigned char)(((value3 >> 16) & 255)) );
HXDLIN( 753)			bytes->b[(offset4 + 3)] = ( (unsigned char)((::hx::UShr(value3,24) & 255)) );
            		}
HXLINE( 754)		{
HXLINE( 755)			{
HXLINE( 755)				int offset5 = (offset + 20);
HXDLIN( 755)				int value4 = ( (int)( ::Dynamic(binding->__Field(HX_("Buttons",21,7a,c6,97),::hx::paccDynamic))->__GetItem(0)) );
HXDLIN( 755)				bytes->b[offset5] = ( (unsigned char)((value4 & 255)) );
HXDLIN( 755)				bytes->b[(offset5 + 1)] = ( (unsigned char)(((value4 >> 8) & 255)) );
HXDLIN( 755)				bytes->b[(offset5 + 2)] = ( (unsigned char)(((value4 >> 16) & 255)) );
HXDLIN( 755)				bytes->b[(offset5 + 3)] = ( (unsigned char)((::hx::UShr(value4,24) & 255)) );
            			}
HXDLIN( 755)			{
HXLINE( 755)				int offset6 = ((offset + 20) + 4);
HXDLIN( 755)				int value5 = ( (int)( ::Dynamic(binding->__Field(HX_("Buttons",21,7a,c6,97),::hx::paccDynamic))->__GetItem(1)) );
HXDLIN( 755)				bytes->b[offset6] = ( (unsigned char)((value5 & 255)) );
HXDLIN( 755)				bytes->b[(offset6 + 1)] = ( (unsigned char)(((value5 >> 8) & 255)) );
HXDLIN( 755)				bytes->b[(offset6 + 2)] = ( (unsigned char)(((value5 >> 16) & 255)) );
HXDLIN( 755)				bytes->b[(offset6 + 3)] = ( (unsigned char)((::hx::UShr(value5,24) & 255)) );
            			}
HXDLIN( 755)			{
HXLINE( 755)				int offset7 = ((offset + 20) + 8);
HXDLIN( 755)				int value6 = ( (int)( ::Dynamic(binding->__Field(HX_("Buttons",21,7a,c6,97),::hx::paccDynamic))->__GetItem(2)) );
HXDLIN( 755)				bytes->b[offset7] = ( (unsigned char)((value6 & 255)) );
HXDLIN( 755)				bytes->b[(offset7 + 1)] = ( (unsigned char)(((value6 >> 8) & 255)) );
HXDLIN( 755)				bytes->b[(offset7 + 2)] = ( (unsigned char)(((value6 >> 16) & 255)) );
HXDLIN( 755)				bytes->b[(offset7 + 3)] = ( (unsigned char)((::hx::UShr(value6,24) & 255)) );
            			}
HXDLIN( 755)			{
HXLINE( 755)				int offset8 = ((offset + 20) + 12);
HXDLIN( 755)				int value7 = ( (int)( ::Dynamic(binding->__Field(HX_("Buttons",21,7a,c6,97),::hx::paccDynamic))->__GetItem(3)) );
HXDLIN( 755)				bytes->b[offset8] = ( (unsigned char)((value7 & 255)) );
HXDLIN( 755)				bytes->b[(offset8 + 1)] = ( (unsigned char)(((value7 >> 8) & 255)) );
HXDLIN( 755)				bytes->b[(offset8 + 2)] = ( (unsigned char)(((value7 >> 16) & 255)) );
HXDLIN( 755)				bytes->b[(offset8 + 3)] = ( (unsigned char)((::hx::UShr(value7,24) & 255)) );
            			}
HXDLIN( 755)			{
HXLINE( 755)				int offset9 = ((offset + 20) + 16);
HXDLIN( 755)				int value8 = ( (int)( ::Dynamic(binding->__Field(HX_("Buttons",21,7a,c6,97),::hx::paccDynamic))->__GetItem(4)) );
HXDLIN( 755)				bytes->b[offset9] = ( (unsigned char)((value8 & 255)) );
HXDLIN( 755)				bytes->b[(offset9 + 1)] = ( (unsigned char)(((value8 >> 8) & 255)) );
HXDLIN( 755)				bytes->b[(offset9 + 2)] = ( (unsigned char)(((value8 >> 16) & 255)) );
HXDLIN( 755)				bytes->b[(offset9 + 3)] = ( (unsigned char)((::hx::UShr(value8,24) & 255)) );
            			}
HXDLIN( 755)			{
HXLINE( 755)				int offset10 = ((offset + 20) + 20);
HXDLIN( 755)				int value9 = ( (int)( ::Dynamic(binding->__Field(HX_("Buttons",21,7a,c6,97),::hx::paccDynamic))->__GetItem(5)) );
HXDLIN( 755)				bytes->b[offset10] = ( (unsigned char)((value9 & 255)) );
HXDLIN( 755)				bytes->b[(offset10 + 1)] = ( (unsigned char)(((value9 >> 8) & 255)) );
HXDLIN( 755)				bytes->b[(offset10 + 2)] = ( (unsigned char)(((value9 >> 16) & 255)) );
HXDLIN( 755)				bytes->b[(offset10 + 3)] = ( (unsigned char)((::hx::UShr(value9,24) & 255)) );
            			}
HXDLIN( 755)			{
HXLINE( 755)				int offset11 = ((offset + 20) + 24);
HXDLIN( 755)				int value10 = ( (int)( ::Dynamic(binding->__Field(HX_("Buttons",21,7a,c6,97),::hx::paccDynamic))->__GetItem(6)) );
HXDLIN( 755)				bytes->b[offset11] = ( (unsigned char)((value10 & 255)) );
HXDLIN( 755)				bytes->b[(offset11 + 1)] = ( (unsigned char)(((value10 >> 8) & 255)) );
HXDLIN( 755)				bytes->b[(offset11 + 2)] = ( (unsigned char)(((value10 >> 16) & 255)) );
HXDLIN( 755)				bytes->b[(offset11 + 3)] = ( (unsigned char)((::hx::UShr(value10,24) & 255)) );
            			}
HXDLIN( 755)			{
HXLINE( 755)				int offset12 = ((offset + 20) + 28);
HXDLIN( 755)				int value11 = ( (int)( ::Dynamic(binding->__Field(HX_("Buttons",21,7a,c6,97),::hx::paccDynamic))->__GetItem(7)) );
HXDLIN( 755)				bytes->b[offset12] = ( (unsigned char)((value11 & 255)) );
HXDLIN( 755)				bytes->b[(offset12 + 1)] = ( (unsigned char)(((value11 >> 8) & 255)) );
HXDLIN( 755)				bytes->b[(offset12 + 2)] = ( (unsigned char)(((value11 >> 16) & 255)) );
HXDLIN( 755)				bytes->b[(offset12 + 3)] = ( (unsigned char)((::hx::UShr(value11,24) & 255)) );
            			}
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(Profile_obj,writePfBindings,(void))

 ::Dynamic Profile_obj::readPfFile(::String path){
            	HX_STACKFRAME(&_hx_pos_d8ce510d2faf91c6_760_readPfFile)
HXLINE( 761)		if (!(::soku::data::Profile_obj::isFile(path))) {
HXLINE( 761)			return null();
            		}
HXLINE( 762)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 763)			return ::soku::data::Profile_obj::parsePfBytes(::sys::io::File_obj::getBytes(path));
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 764)				{
HXLINE( 764)					null();
            				}
HXLINE( 765)				return null();
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 762)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Profile_obj,readPfFile,return )

bool Profile_obj::writePfFile(::String path, ::Dynamic data){
            	HX_STACKFRAME(&_hx_pos_d8ce510d2faf91c6_770_writePfFile)
HXLINE( 771)		bool _hx_tmp;
HXDLIN( 771)		bool _hx_tmp1;
HXDLIN( 771)		if (::hx::IsNotNull( path )) {
HXLINE( 771)			_hx_tmp1 = (path.length == 0);
            		}
            		else {
HXLINE( 771)			_hx_tmp1 = true;
            		}
HXDLIN( 771)		if (!(_hx_tmp1)) {
HXLINE( 771)			_hx_tmp = ::hx::IsNull( data );
            		}
            		else {
HXLINE( 771)			_hx_tmp = true;
            		}
HXDLIN( 771)		if (_hx_tmp) {
HXLINE( 771)			return false;
            		}
HXLINE( 772)		 ::haxe::io::Bytes bytes = null();
HXLINE( 773)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 774)			bytes = ::soku::data::Profile_obj::encodePf(data);
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 775)				{
HXLINE( 775)					null();
            				}
HXLINE( 776)				return false;
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 778)		if (::hx::IsNull( bytes )) {
HXLINE( 778)			return false;
            		}
HXLINE( 780)		::String tmp = (path + HX_(".tmp",69,35,c0,1e));
HXLINE( 781)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 782)			::String dir = ::haxe::io::Path_obj::directory(path);
HXLINE( 783)			bool _hx_tmp2;
HXDLIN( 783)			if ((dir.length > 0)) {
HXLINE( 783)				_hx_tmp2 = !(::sys::FileSystem_obj::exists(dir));
            			}
            			else {
HXLINE( 783)				_hx_tmp2 = false;
            			}
HXDLIN( 783)			if (_hx_tmp2) {
HXLINE( 783)				::sys::FileSystem_obj::createDirectory(dir);
            			}
HXLINE( 784)			::sys::io::File_obj::saveBytes(tmp,bytes);
HXLINE( 785)			if (::sys::FileSystem_obj::exists(path)) {
HXLINE( 785)				::sys::FileSystem_obj::deleteFile(path);
            			}
HXLINE( 786)			::sys::FileSystem_obj::rename(tmp,path);
HXLINE( 787)			return true;
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g1 = _hx_e;
HXLINE( 788)				{
HXLINE( 788)					null();
            				}
HXLINE( 789)				try {
            					HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 790)					::sys::io::File_obj::saveBytes(path,bytes);
HXLINE( 791)					::soku::data::Profile_obj::deleteIfExists(tmp);
HXLINE( 792)					return true;
            				} catch( ::Dynamic _hx_e) {
            					if (_hx_e.IsClass<  ::Dynamic >() ){
            						HX_STACK_BEGIN_CATCH
            						 ::Dynamic _g2 = _hx_e;
HXLINE( 794)						::soku::data::Profile_obj::deleteIfExists(tmp);
HXLINE( 795)						return false;
            					}
            					else {
            						HX_STACK_DO_THROW(_hx_e);
            					}
            				}
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 781)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(Profile_obj,writePfFile,return )

::String Profile_obj::findProfileFile(::String id){
            	HX_STACKFRAME(&_hx_pos_d8ce510d2faf91c6_801_findProfileFile)
HXLINE( 802)		::String cleanId = ::soku::data::Profile_obj::cleanProfileId(id);
HXLINE( 803)		if ((cleanId.length == 0)) {
HXLINE( 803)			return HX_("",00,00,00,00);
            		}
HXLINE( 804)		::String datFile = ::soku::data::Profile_obj::profilePath(cleanId);
HXLINE( 805)		if (::soku::data::Profile_obj::isFile(datFile)) {
HXLINE( 805)			return datFile;
            		}
HXLINE( 806)		::String pfFile = ::soku::data::Profile_obj::pfProfilePath(cleanId);
HXLINE( 807)		if (::soku::data::Profile_obj::isFile(pfFile)) {
HXLINE( 807)			return pfFile;
            		}
HXLINE( 808)		return HX_("",00,00,00,00);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Profile_obj,findProfileFile,return )

 ::Dynamic Profile_obj::readProfileData(::String id){
            	HX_GC_STACKFRAME(&_hx_pos_d8ce510d2faf91c6_812_readProfileData)
HXLINE( 813)		::String cleanId = ::soku::data::Profile_obj::cleanProfileId(id);
HXLINE( 814)		if ((cleanId.length == 0)) {
HXLINE( 814)			return null();
            		}
HXLINE( 816)		::String datFile = ::soku::data::Profile_obj::profilePath(cleanId);
HXLINE( 817)		::String pfFile = ::soku::data::Profile_obj::pfProfilePath(cleanId);
HXLINE( 818)		bool datExists = ::soku::data::Profile_obj::isFile(datFile);
HXLINE( 819)		bool pfExists = ::soku::data::Profile_obj::isFile(pfFile);
HXLINE( 820)		bool _hx_tmp;
HXDLIN( 820)		if (!(datExists)) {
HXLINE( 820)			_hx_tmp = !(pfExists);
            		}
            		else {
HXLINE( 820)			_hx_tmp = false;
            		}
HXDLIN( 820)		if (_hx_tmp) {
HXLINE( 820)			return null();
            		}
HXLINE( 822)		if (datExists) {
HXLINE( 823)			 ::gge::framework::flixel::util::FlxSave save =  ::gge::framework::flixel::util::FlxSave_obj::__alloc( HX_CTX );
HXLINE( 824)			bool _hx_tmp1;
HXDLIN( 824)			if (save->bind(cleanId,HX_("profile",29,49,49,f3),null(),null())) {
HXLINE( 824)				_hx_tmp1 = ::soku::data::Profile_obj::isObject(save->data);
            			}
            			else {
HXLINE( 824)				_hx_tmp1 = false;
            			}
HXDLIN( 824)			if (_hx_tmp1) {
HXLINE( 825)				bool _hx_tmp2;
HXDLIN( 825)				if (pfExists) {
HXLINE( 825)					Float _hx_tmp3 = ::soku::data::Profile_obj::fileModifiedTime(pfFile);
HXDLIN( 825)					_hx_tmp2 = (_hx_tmp3 > ::soku::data::Profile_obj::fileModifiedTime(datFile));
            				}
            				else {
HXLINE( 825)					_hx_tmp2 = false;
            				}
HXDLIN( 825)				if (_hx_tmp2) {
HXLINE( 826)					 ::Dynamic pfData = ::soku::data::Profile_obj::readPfFile(pfFile);
HXLINE( 827)					if (::hx::IsNotNull( pfData )) {
HXLINE( 827)						::Reflect_obj::setField(save->data,HX_("Pf",16,46,00,00),pfData);
            					}
            				}
HXLINE( 829)				::soku::data::Profile_obj::normalizeInPlace(save->data,HX_("Player",81,5f,4d,6c));
HXLINE( 830)				 ::Dynamic result = save->data;
HXLINE( 831)				save->destroy();
HXLINE( 832)				return result;
            			}
HXLINE( 834)			save->destroy();
            		}
HXLINE( 837)		if (pfExists) {
HXLINE( 838)			 ::Dynamic pfData1 = ::soku::data::Profile_obj::readPfFile(pfFile);
HXLINE( 839)			if (::hx::IsNull( pfData1 )) {
HXLINE( 839)				return null();
            			}
HXLINE( 840)			 ::Dynamic obj =  ::Dynamic(::hx::Anon_obj::Create(0));
HXLINE( 841)			::soku::data::Profile_obj::normalizeInPlace(obj,cleanId);
HXLINE( 842)			::Reflect_obj::setField(obj,HX_("Pf",16,46,00,00),pfData1);
HXLINE( 843)			::soku::data::Profile_obj::normalizeInPlace(obj,cleanId);
HXLINE( 844)			return obj;
            		}
HXLINE( 846)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Profile_obj,readProfileData,return )

 ::Dynamic Profile_obj::defaultRhythm(){
            	HX_STACKFRAME(&_hx_pos_d8ce510d2faf91c6_934_defaultRhythm)
HXDLIN( 934)		return  ::Dynamic(::hx::Anon_obj::Create(6)
            			->setFixed(0,HX_("ScrollSpeed",1a,78,79,af),((Float)1.0))
            			->setFixed(1,HX_("NoteOffset",45,a9,04,f5),((Float)0.0))
            			->setFixed(2,HX_("Records",a2,70,4c,fe),::Array_obj< ::Dynamic>::__new(0))
            			->setFixed(3,HX_("Hitsound",bc,35,b0,06),true)
            			->setFixed(4,HX_("NoteSkin",af,f7,39,35),HX_("NOTE_assets",70,3c,09,f7))
            			->setFixed(5,HX_("DownScroll",2f,be,19,7b),false));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(Profile_obj,defaultRhythm,return )

 ::Dynamic Profile_obj::normalizeRhythm( ::Dynamic raw){
            	HX_GC_STACKFRAME(&_hx_pos_d8ce510d2faf91c6_945_normalizeRhythm)
HXLINE( 946)		 ::Dynamic result = ::soku::data::Profile_obj::defaultRhythm();
HXLINE( 947)		if (!(::soku::data::Profile_obj::isObject(raw))) {
HXLINE( 947)			return result;
            		}
HXLINE( 949)		Float scrollSpeed = ::soku::data::Profile_obj::readFloat(raw,HX_("ScrollSpeed",1a,78,79,af),( (Float)(result->__Field(HX_("ScrollSpeed",1a,78,79,af),::hx::paccDynamic)) ));
HXLINE( 950)		Float _hx_tmp;
HXDLIN( 950)		if (::Math_obj::isFinite(scrollSpeed)) {
HXLINE( 950)			if ((scrollSpeed < ((Float)0.1))) {
HXLINE( 950)				_hx_tmp = ((Float)0.1);
            			}
            			else {
HXLINE( 950)				if ((scrollSpeed > ((Float)10.0))) {
HXLINE( 950)					_hx_tmp = ((Float)10.0);
            				}
            				else {
HXLINE( 950)					_hx_tmp = scrollSpeed;
            				}
            			}
            		}
            		else {
HXLINE( 950)			_hx_tmp = ( (Float)(result->__Field(HX_("ScrollSpeed",1a,78,79,af),::hx::paccDynamic)) );
            		}
HXDLIN( 950)		result->__SetField(HX_("ScrollSpeed",1a,78,79,af),_hx_tmp,::hx::paccDynamic);
HXLINE( 951)		Float noteOffset = ::soku::data::Profile_obj::readFloat(raw,HX_("NoteOffset",45,a9,04,f5),( (Float)(result->__Field(HX_("NoteOffset",45,a9,04,f5),::hx::paccDynamic)) ));
HXLINE( 952)		Float _hx_tmp1;
HXDLIN( 952)		if (::Math_obj::isFinite(noteOffset)) {
HXLINE( 952)			if ((noteOffset < ((Float)-1000.0))) {
HXLINE( 952)				_hx_tmp1 = ((Float)-1000.0);
            			}
            			else {
HXLINE( 952)				if ((noteOffset > ((Float)1000.0))) {
HXLINE( 952)					_hx_tmp1 = ((Float)1000.0);
            				}
            				else {
HXLINE( 952)					_hx_tmp1 = noteOffset;
            				}
            			}
            		}
            		else {
HXLINE( 952)			_hx_tmp1 = ( (Float)(result->__Field(HX_("NoteOffset",45,a9,04,f5),::hx::paccDynamic)) );
            		}
HXDLIN( 952)		result->__SetField(HX_("NoteOffset",45,a9,04,f5),_hx_tmp1,::hx::paccDynamic);
HXLINE( 953)		result->__SetField(HX_("DownScroll",2f,be,19,7b),::soku::data::Profile_obj::readBool(raw,HX_("DownScroll",2f,be,19,7b),( (bool)(result->__Field(HX_("DownScroll",2f,be,19,7b),::hx::paccDynamic)) )),::hx::paccDynamic);
HXLINE( 954)		result->__SetField(HX_("Hitsound",bc,35,b0,06),::soku::data::Profile_obj::readBool(raw,HX_("Hitsound",bc,35,b0,06),( (bool)(result->__Field(HX_("Hitsound",bc,35,b0,06),::hx::paccDynamic)) )),::hx::paccDynamic);
HXLINE( 955)		::String skin = ::soku::data::Profile_obj::readString(raw,HX_("NoteSkin",af,f7,39,35),( (::String)(result->__Field(HX_("NoteSkin",af,f7,39,35),::hx::paccDynamic)) ));
HXLINE( 956)		bool _hx_tmp2;
HXDLIN( 956)		if (::hx::IsNotNull( skin )) {
HXLINE( 956)			_hx_tmp2 = (::StringTools_obj::trim(skin).length > 0);
            		}
            		else {
HXLINE( 956)			_hx_tmp2 = false;
            		}
HXDLIN( 956)		if (_hx_tmp2) {
HXLINE( 956)			result->__SetField(HX_("NoteSkin",af,f7,39,35),::StringTools_obj::trim(skin),::hx::paccDynamic);
            		}
HXLINE( 958)		 ::Dynamic rawRecords = ::Reflect_obj::field(raw,HX_("Records",a2,70,4c,fe));
HXLINE( 959)		if (::soku::data::Profile_obj::isArray(rawRecords)) {
HXLINE( 960)			::cpp::VirtualArray list = ( (::cpp::VirtualArray)(rawRecords) );
HXLINE( 961)			 ::haxe::ds::StringMap indexByKey =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE( 962)			{
HXLINE( 962)				int _g = 0;
HXDLIN( 962)				while((_g < list->get_length())){
HXLINE( 962)					 ::Dynamic item = list->__get(_g);
HXDLIN( 962)					_g = (_g + 1);
HXLINE( 963)					 ::Dynamic record = ::soku::data::Profile_obj::normalizeRhythmRecord(item);
HXLINE( 964)					if (::hx::IsNull( record )) {
HXLINE( 964)						continue;
            					}
HXLINE( 965)					::String key = ::soku::data::Profile_obj::rhythmKey(( (::String)(record->__Field(HX_("Song",f5,4f,31,37),::hx::paccDynamic)) ),( (::String)(record->__Field(HX_("Difficulty",5b,52,3f,3e),::hx::paccDynamic)) ));
HXLINE( 966)					if (!(indexByKey->exists(key))) {
HXLINE( 967)						indexByKey->set(key,( (::Array< ::Dynamic>)(result->__Field(HX_("Records",a2,70,4c,fe),::hx::paccDynamic)) )->length);
HXLINE( 968)						( (::Array< ::Dynamic>)(result->__Field(HX_("Records",a2,70,4c,fe),::hx::paccDynamic)) )->push(record);
            					}
            					else {
HXLINE( 970)						 ::Dynamic existingIndex = indexByKey->get(key);
HXLINE( 971)						if (::soku::data::Profile_obj::isBetterRhythmRecord(record, ::Dynamic(result->__Field(HX_("Records",a2,70,4c,fe),::hx::paccDynamic))->__GetItem(( (int)(existingIndex) )))) {
HXLINE( 972)							 ::Dynamic(result->__Field(HX_("Records",a2,70,4c,fe),::hx::paccDynamic))->__SetItem(( (int)(existingIndex) ),record);
            						}
            					}
            				}
            			}
            		}
HXLINE( 977)		return result;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Profile_obj,normalizeRhythm,return )

 ::Dynamic Profile_obj::normalizeRhythmRecord( ::Dynamic raw){
            	HX_STACKFRAME(&_hx_pos_d8ce510d2faf91c6_981_normalizeRhythmRecord)
HXLINE( 982)		if (!(::soku::data::Profile_obj::isObject(raw))) {
HXLINE( 982)			return null();
            		}
HXLINE( 984)		::String song = ::soku::data::Profile_obj::normalizeSongKey(::soku::data::Profile_obj::readString(raw,HX_("Song",f5,4f,31,37),HX_("",00,00,00,00)));
HXLINE( 985)		if ((song.length == 0)) {
HXLINE( 985)			return null();
            		}
HXLINE( 986)		::String difficulty = ::soku::data::Profile_obj::normalizeDifficultyKey(::soku::data::Profile_obj::readString(raw,HX_("Difficulty",5b,52,3f,3e),HX_("",00,00,00,00)));
HXLINE( 988)		Float now = ::Date_obj::now()->getTime();
HXLINE( 989)		Float updatedAt = ::soku::data::Profile_obj::readFloat(raw,HX_("UpdatedAt",ee,1f,c4,24),( (Float)(0) ));
HXLINE( 990)		if (!((updatedAt > 0))) {
HXLINE( 990)			updatedAt = now;
            		}
HXLINE( 992)		int b = ::soku::data::Profile_obj::readInt(raw,HX_("Misses",8a,d6,e8,8a),0);
HXDLIN( 992)		int misses;
HXDLIN( 992)		if ((0 > b)) {
HXLINE( 992)			misses = 0;
            		}
            		else {
HXLINE( 992)			misses = b;
            		}
HXLINE( 993)		bool fullCombo = ::soku::data::Profile_obj::readBool(raw,HX_("FullCombo",1f,88,34,69),false);
HXLINE( 994)		bool allPerfect = ::soku::data::Profile_obj::readBool(raw,HX_("AllPerfect",0c,4e,30,3a),false);
HXLINE( 995)		if (fullCombo) {
HXLINE( 995)			misses = 0;
            		}
HXLINE( 996)		if (allPerfect) {
HXLINE( 997)			fullCombo = true;
HXLINE( 998)			misses = 0;
            		}
HXLINE(1001)		Float accuracy = ::soku::data::Profile_obj::readFloat(raw,HX_("Accuracy",59,c2,76,d9),( (Float)(0) ));
HXLINE(1005)		int b1 = ::soku::data::Profile_obj::readInt(raw,HX_("Score",32,e3,06,0c),0);
HXDLIN(1005)		int _hx_tmp;
HXDLIN(1005)		if ((0 > b1)) {
HXLINE(1005)			_hx_tmp = 0;
            		}
            		else {
HXLINE(1005)			_hx_tmp = b1;
            		}
HXLINE(1006)		Float _hx_tmp1;
HXDLIN(1006)		if (::Math_obj::isFinite(accuracy)) {
HXLINE(1006)			if ((accuracy < ((Float)0.0))) {
HXLINE(1006)				_hx_tmp1 = ((Float)0.0);
            			}
            			else {
HXLINE(1006)				if ((accuracy > ((Float)100.0))) {
HXLINE(1006)					_hx_tmp1 = ((Float)100.0);
            				}
            				else {
HXLINE(1006)					_hx_tmp1 = accuracy;
            				}
            			}
            		}
            		else {
HXLINE(1006)			_hx_tmp1 = ((Float)0.0);
            		}
HXLINE(1007)		int b2 = ::soku::data::Profile_obj::readInt(raw,HX_("MaxCombo",2a,37,2c,ce),0);
HXDLIN(1007)		int _hx_tmp2;
HXDLIN(1007)		if ((0 > b2)) {
HXLINE(1007)			_hx_tmp2 = 0;
            		}
            		else {
HXLINE(1007)			_hx_tmp2 = b2;
            		}
HXLINE(1009)		int b3 = ::soku::data::Profile_obj::readInt(raw,HX_("Sick",de,b8,2c,37),0);
HXDLIN(1009)		int _hx_tmp3;
HXDLIN(1009)		if ((0 > b3)) {
HXLINE(1009)			_hx_tmp3 = 0;
            		}
            		else {
HXLINE(1009)			_hx_tmp3 = b3;
            		}
HXLINE(1010)		int b4 = ::soku::data::Profile_obj::readInt(raw,HX_("Good",5d,c1,42,2f),0);
HXDLIN(1010)		int _hx_tmp4;
HXDLIN(1010)		if ((0 > b4)) {
HXLINE(1010)			_hx_tmp4 = 0;
            		}
            		else {
HXLINE(1010)			_hx_tmp4 = b4;
            		}
HXLINE(1011)		int b5 = ::soku::data::Profile_obj::readInt(raw,HX_("Bad",a5,69,32,00),0);
HXDLIN(1011)		int _hx_tmp5;
HXDLIN(1011)		if ((0 > b5)) {
HXLINE(1011)			_hx_tmp5 = 0;
            		}
            		else {
HXLINE(1011)			_hx_tmp5 = b5;
            		}
HXLINE(1012)		int b6 = ::soku::data::Profile_obj::readInt(raw,HX_("Shit",e0,fb,2b,37),0);
HXDLIN(1012)		int _hx_tmp6;
HXDLIN(1012)		if ((0 > b6)) {
HXLINE(1012)			_hx_tmp6 = 0;
            		}
            		else {
HXLINE(1012)			_hx_tmp6 = b6;
            		}
HXLINE(1015)		int b7 = ::soku::data::Profile_obj::readInt(raw,HX_("PlayCount",1b,52,1a,0d),0);
HXDLIN(1015)		int _hx_tmp7;
HXDLIN(1015)		if ((0 > b7)) {
HXLINE(1015)			_hx_tmp7 = 0;
            		}
            		else {
HXLINE(1015)			_hx_tmp7 = b7;
            		}
HXLINE(1016)		int b8 = ::soku::data::Profile_obj::readInt(raw,HX_("ClearCount",22,88,1e,16),0);
HXDLIN(1016)		int _hx_tmp8;
HXDLIN(1016)		if ((0 > b8)) {
HXLINE(1016)			_hx_tmp8 = 0;
            		}
            		else {
HXLINE(1016)			_hx_tmp8 = b8;
            		}
HXLINE(1002)		return  ::Dynamic(::hx::Anon_obj::Create(15)
            			->setFixed(0,HX_("Misses",8a,d6,e8,8a),misses)
            			->setFixed(1,HX_("MaxCombo",2a,37,2c,ce),_hx_tmp2)
            			->setFixed(2,HX_("Accuracy",59,c2,76,d9),_hx_tmp1)
            			->setFixed(3,HX_("Bad",a5,69,32,00),_hx_tmp5)
            			->setFixed(4,HX_("Score",32,e3,06,0c),_hx_tmp)
            			->setFixed(5,HX_("PlayCount",1b,52,1a,0d),_hx_tmp7)
            			->setFixed(6,HX_("ClearCount",22,88,1e,16),_hx_tmp8)
            			->setFixed(7,HX_("UpdatedAt",ee,1f,c4,24),updatedAt)
            			->setFixed(8,HX_("Good",5d,c1,42,2f),_hx_tmp4)
            			->setFixed(9,HX_("Shit",e0,fb,2b,37),_hx_tmp6)
            			->setFixed(10,HX_("Sick",de,b8,2c,37),_hx_tmp3)
            			->setFixed(11,HX_("Song",f5,4f,31,37),song)
            			->setFixed(12,HX_("AllPerfect",0c,4e,30,3a),allPerfect)
            			->setFixed(13,HX_("Difficulty",5b,52,3f,3e),difficulty)
            			->setFixed(14,HX_("FullCombo",1f,88,34,69),fullCombo));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Profile_obj,normalizeRhythmRecord,return )

 ::Dynamic Profile_obj::getRhythmSummary( ::Dynamic data){
            	HX_STACKFRAME(&_hx_pos_d8ce510d2faf91c6_1051_getRhythmSummary)
HXLINE(1052)		 ::Dynamic summary =  ::Dynamic(::hx::Anon_obj::Create(5)
            			->setFixed(0,HX_("BestAccuracy",9d,c3,68,9b),((Float)0.0))
            			->setFixed(1,HX_("TotalClears",0a,75,10,b2),0)
            			->setFixed(2,HX_("TotalPlays",bb,01,e0,c1),0)
            			->setFixed(3,HX_("RecordCount",5e,68,aa,e2),0)
            			->setFixed(4,HX_("BestScore",6e,2f,b5,0e),0));
HXLINE(1059)		 ::Dynamic target;
HXDLIN(1059)		if (::hx::IsNotNull( data )) {
HXLINE(1059)			target = data;
            		}
            		else {
HXLINE(1059)			target = ::soku::data::Profile_obj::Current;
            		}
HXLINE(1060)		bool _hx_tmp;
HXDLIN(1060)		bool _hx_tmp1;
HXDLIN(1060)		if (::hx::IsNotNull( target )) {
HXLINE(1060)			_hx_tmp1 = ::hx::IsNull( target->__Field(HX_("Rhythm",76,1c,43,fb),::hx::paccDynamic) );
            		}
            		else {
HXLINE(1060)			_hx_tmp1 = true;
            		}
HXDLIN(1060)		if (!(_hx_tmp1)) {
HXLINE(1060)			_hx_tmp = ::hx::IsNull(  ::Dynamic(target->__Field(HX_("Rhythm",76,1c,43,fb),::hx::paccDynamic))->__Field(HX_("Records",a2,70,4c,fe),::hx::paccDynamic) );
            		}
            		else {
HXLINE(1060)			_hx_tmp = true;
            		}
HXDLIN(1060)		if (_hx_tmp) {
HXLINE(1060)			return summary;
            		}
HXLINE(1062)		{
HXLINE(1062)			int _g = 0;
HXDLIN(1062)			::Array< ::Dynamic> _g1 = ( (::Array< ::Dynamic>)( ::Dynamic(target->__Field(HX_("Rhythm",76,1c,43,fb),::hx::paccDynamic))->__Field(HX_("Records",a2,70,4c,fe),::hx::paccDynamic)) );
HXDLIN(1062)			while((_g < _g1->length)){
HXLINE(1062)				 ::Dynamic record = _g1->__get(_g);
HXDLIN(1062)				_g = (_g + 1);
HXLINE(1063)				if (::hx::IsNull( record )) {
HXLINE(1063)					continue;
            				}
HXLINE(1064)				::hx::FieldRef((summary).mPtr,HX_("RecordCount",5e,68,aa,e2))++;
HXLINE(1065)				int b = ( (int)(record->__Field(HX_("PlayCount",1b,52,1a,0d),::hx::paccDynamic)) );
HXDLIN(1065)				int _hx_tmp2;
HXDLIN(1065)				if ((0 > b)) {
HXLINE(1065)					_hx_tmp2 = 0;
            				}
            				else {
HXLINE(1065)					_hx_tmp2 = b;
            				}
HXDLIN(1065)				summary->__SetField(HX_("TotalPlays",bb,01,e0,c1),(summary->__Field(HX_("TotalPlays",bb,01,e0,c1),::hx::paccDynamic) + _hx_tmp2),::hx::paccDynamic);
HXLINE(1066)				int b1 = ( (int)(record->__Field(HX_("ClearCount",22,88,1e,16),::hx::paccDynamic)) );
HXDLIN(1066)				int _hx_tmp3;
HXDLIN(1066)				if ((0 > b1)) {
HXLINE(1066)					_hx_tmp3 = 0;
            				}
            				else {
HXLINE(1066)					_hx_tmp3 = b1;
            				}
HXDLIN(1066)				summary->__SetField(HX_("TotalClears",0a,75,10,b2),(summary->__Field(HX_("TotalClears",0a,75,10,b2),::hx::paccDynamic) + _hx_tmp3),::hx::paccDynamic);
HXLINE(1067)				if (::hx::IsGreater( record->__Field(HX_("Score",32,e3,06,0c),::hx::paccDynamic),summary->__Field(HX_("BestScore",6e,2f,b5,0e),::hx::paccDynamic) )) {
HXLINE(1067)					summary->__SetField(HX_("BestScore",6e,2f,b5,0e),record->__Field(HX_("Score",32,e3,06,0c),::hx::paccDynamic),::hx::paccDynamic);
            				}
HXLINE(1068)				if (::hx::IsGreater( record->__Field(HX_("Accuracy",59,c2,76,d9),::hx::paccDynamic),summary->__Field(HX_("BestAccuracy",9d,c3,68,9b),::hx::paccDynamic) )) {
HXLINE(1068)					summary->__SetField(HX_("BestAccuracy",9d,c3,68,9b),record->__Field(HX_("Accuracy",59,c2,76,d9),::hx::paccDynamic),::hx::paccDynamic);
            				}
            			}
            		}
HXLINE(1070)		return summary;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Profile_obj,getRhythmSummary,return )

::String Profile_obj::normalizeSongKey(::String song){
            	HX_STACKFRAME(&_hx_pos_d8ce510d2faf91c6_1188_normalizeSongKey)
HXDLIN(1188)		if (::hx::IsNull( song )) {
HXDLIN(1188)			return HX_("",00,00,00,00);
            		}
            		else {
HXDLIN(1188)			return ::StringTools_obj::trim(song);
            		}
HXDLIN(1188)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Profile_obj,normalizeSongKey,return )

::String Profile_obj::normalizeDifficultyKey(::String difficulty){
            	HX_STACKFRAME(&_hx_pos_d8ce510d2faf91c6_1191_normalizeDifficultyKey)
HXLINE(1192)		::String value;
HXDLIN(1192)		if (::hx::IsNull( difficulty )) {
HXLINE(1192)			value = HX_("",00,00,00,00);
            		}
            		else {
HXLINE(1192)			value = ::StringTools_obj::trim(difficulty);
            		}
HXLINE(1193)		if ((value.length > 0)) {
HXLINE(1193)			return value;
            		}
            		else {
HXLINE(1193)			return HX_("Normal",47,e6,fd,64);
            		}
HXDLIN(1193)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Profile_obj,normalizeDifficultyKey,return )

::String Profile_obj::rhythmKey(::String song,::String difficulty){
            	HX_STACKFRAME(&_hx_pos_d8ce510d2faf91c6_1197_rhythmKey)
HXDLIN(1197)		::String _hx_tmp = (::soku::data::Profile_obj::normalizeSongKey(song) + HX_("\n",0a,00,00,00));
HXDLIN(1197)		return (_hx_tmp + ::soku::data::Profile_obj::normalizeDifficultyKey(difficulty));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(Profile_obj,rhythmKey,return )

bool Profile_obj::isBetterRhythmRecord( ::Dynamic candidate, ::Dynamic current){
            	HX_STACKFRAME(&_hx_pos_d8ce510d2faf91c6_1200_isBetterRhythmRecord)
HXLINE(1201)		if (::hx::IsNull( current )) {
HXLINE(1201)			return true;
            		}
HXLINE(1202)		if (::hx::IsNotEq( candidate->__Field(HX_("Score",32,e3,06,0c),::hx::paccDynamic),current->__Field(HX_("Score",32,e3,06,0c),::hx::paccDynamic) )) {
HXLINE(1202)			return ::hx::IsGreater( candidate->__Field(HX_("Score",32,e3,06,0c),::hx::paccDynamic),current->__Field(HX_("Score",32,e3,06,0c),::hx::paccDynamic) );
            		}
HXLINE(1203)		if (::hx::IsNotEq( candidate->__Field(HX_("Accuracy",59,c2,76,d9),::hx::paccDynamic),current->__Field(HX_("Accuracy",59,c2,76,d9),::hx::paccDynamic) )) {
HXLINE(1203)			return ::hx::IsGreater( candidate->__Field(HX_("Accuracy",59,c2,76,d9),::hx::paccDynamic),current->__Field(HX_("Accuracy",59,c2,76,d9),::hx::paccDynamic) );
            		}
HXLINE(1204)		return ::hx::IsGreater( candidate->__Field(HX_("MaxCombo",2a,37,2c,ce),::hx::paccDynamic),current->__Field(HX_("MaxCombo",2a,37,2c,ce),::hx::paccDynamic) );
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(Profile_obj,isBetterRhythmRecord,return )

int Profile_obj::toIntValue( ::Dynamic raw,int fallback){
            	HX_STACKFRAME(&_hx_pos_d8ce510d2faf91c6_1208_toIntValue)
HXDLIN(1208)		switch((int)(::Type_obj::_hx_typeof(raw)->_hx_getIndex())){
            			case (int)1: {
HXLINE(1211)				return ( (int)(raw) );
            			}
            			break;
            			case (int)2: {
HXLINE(1213)				Float value = ( (Float)(raw) );
HXLINE(1214)				bool _hx_tmp;
HXDLIN(1214)				bool _hx_tmp1;
HXDLIN(1214)				if (::Math_obj::isFinite(value)) {
HXLINE(1214)					_hx_tmp1 = (value >= ((Float)-2147483648.0));
            				}
            				else {
HXLINE(1214)					_hx_tmp1 = false;
            				}
HXDLIN(1214)				if (_hx_tmp1) {
HXLINE(1214)					_hx_tmp = (value <= ((Float)2147483647.0));
            				}
            				else {
HXLINE(1214)					_hx_tmp = false;
            				}
HXDLIN(1214)				if (_hx_tmp) {
HXLINE(1215)					return ::Std_obj::_hx_int(value);
            				}
            				else {
HXLINE(1215)					return fallback;
            				}
            			}
            			break;
            			default:{
HXLINE(1216)				return fallback;
            			}
            		}
HXLINE(1208)		return 0;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(Profile_obj,toIntValue,return )

bool Profile_obj::readBool( ::Dynamic data,::String field,bool fallback){
            	HX_STACKFRAME(&_hx_pos_d8ce510d2faf91c6_1220_readBool)
HXLINE(1221)		if (!(::soku::data::Profile_obj::isObject(data))) {
HXLINE(1221)			return fallback;
            		}
HXLINE(1222)		 ::Dynamic raw = ::Reflect_obj::field(data,field);
HXLINE(1223)		if ((::Type_obj::_hx_typeof(raw)->_hx_getIndex() == 3)) {
HXLINE(1226)			return ( (bool)(raw) );
            		}
            		else {
HXLINE(1227)			return fallback;
            		}
HXLINE(1223)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(Profile_obj,readBool,return )

bool Profile_obj::isArray( ::Dynamic value){
            	HX_STACKFRAME(&_hx_pos_d8ce510d2faf91c6_1232_isArray)
HXDLIN(1232)		return ::Std_obj::isOfType(value,::hx::ArrayBase::__mClass);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Profile_obj,isArray,return )

bool Profile_obj::isFile(::String path){
            	HX_STACKFRAME(&_hx_pos_d8ce510d2faf91c6_1235_isFile)
HXLINE(1236)		bool _hx_tmp;
HXDLIN(1236)		if (::hx::IsNotNull( path )) {
HXLINE(1236)			_hx_tmp = (path.length == 0);
            		}
            		else {
HXLINE(1236)			_hx_tmp = true;
            		}
HXDLIN(1236)		if (_hx_tmp) {
HXLINE(1236)			return false;
            		}
HXLINE(1237)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE(1238)			if (::sys::FileSystem_obj::exists(path)) {
HXLINE(1238)				return !(::sys::FileSystem_obj::isDirectory(path));
            			}
            			else {
HXLINE(1238)				return false;
            			}
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE(1239)				{
HXLINE(1239)					null();
            				}
HXLINE(1240)				return false;
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE(1237)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Profile_obj,isFile,return )

Float Profile_obj::fileModifiedTime(::String path){
            	HX_STACKFRAME(&_hx_pos_d8ce510d2faf91c6_1244_fileModifiedTime)
HXLINE(1245)		if (!(::soku::data::Profile_obj::isFile(path))) {
HXLINE(1245)			return ( (Float)(0) );
            		}
HXLINE(1246)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE(1247)			return ( ( ::Date)(::sys::FileSystem_obj::stat(path)->__Field(HX_("mtime",fa,06,aa,0f),::hx::paccDynamic)) )->getTime();
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE(1248)				{
HXLINE(1248)					null();
            				}
HXLINE(1249)				return ( (Float)(0) );
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE(1246)		return ((Float)0.);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Profile_obj,fileModifiedTime,return )

void Profile_obj::deleteIfExists(::String path){
            	HX_STACKFRAME(&_hx_pos_d8ce510d2faf91c6_1254_deleteIfExists)
HXDLIN(1254)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE(1255)			bool _hx_tmp;
HXDLIN(1255)			bool _hx_tmp1;
HXDLIN(1255)			if (::hx::IsNotNull( path )) {
HXLINE(1255)				_hx_tmp1 = (path.length > 0);
            			}
            			else {
HXLINE(1255)				_hx_tmp1 = false;
            			}
HXDLIN(1255)			if (_hx_tmp1) {
HXLINE(1255)				_hx_tmp = ::sys::FileSystem_obj::exists(path);
            			}
            			else {
HXLINE(1255)				_hx_tmp = false;
            			}
HXDLIN(1255)			if (_hx_tmp) {
HXLINE(1255)				::sys::FileSystem_obj::deleteFile(path);
            			}
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE(1256)				{
HXLINE(1256)					null();
            				}
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Profile_obj,deleteIfExists,(void))

int Profile_obj::readInt( ::Dynamic data,::String field,int fallback){
            	HX_STACKFRAME(&_hx_pos_d8ce510d2faf91c6_1301_readInt)
HXLINE(1302)		if (!(::soku::data::Profile_obj::isObject(data))) {
HXLINE(1302)			return fallback;
            		}
HXLINE(1303)		 ::Dynamic raw = ::Reflect_obj::field(data,field);
HXLINE(1305)		switch((int)(::Type_obj::_hx_typeof(raw)->_hx_getIndex())){
            			case (int)1: {
HXLINE(1308)				return ( (int)(raw) );
            			}
            			break;
            			case (int)2: {
HXLINE(1310)				Float value = ( (Float)(raw) );
HXLINE(1311)				bool _hx_tmp;
HXDLIN(1311)				bool _hx_tmp1;
HXDLIN(1311)				if (::Math_obj::isFinite(value)) {
HXLINE(1311)					_hx_tmp1 = (value >= ((Float)-2147483648.0));
            				}
            				else {
HXLINE(1311)					_hx_tmp1 = false;
            				}
HXDLIN(1311)				if (_hx_tmp1) {
HXLINE(1311)					_hx_tmp = (value <= ((Float)2147483647.0));
            				}
            				else {
HXLINE(1311)					_hx_tmp = false;
            				}
HXDLIN(1311)				if (_hx_tmp) {
HXLINE(1312)					return ::Std_obj::_hx_int(value);
            				}
            				else {
HXLINE(1312)					return fallback;
            				}
            			}
            			break;
            			default:{
HXLINE(1313)				return fallback;
            			}
            		}
HXLINE(1305)		return 0;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(Profile_obj,readInt,return )

Float Profile_obj::readFloat( ::Dynamic data,::String field,Float fallback){
            	HX_STACKFRAME(&_hx_pos_d8ce510d2faf91c6_1317_readFloat)
HXLINE(1318)		if (!(::soku::data::Profile_obj::isObject(data))) {
HXLINE(1318)			return fallback;
            		}
HXLINE(1319)		 ::Dynamic raw = ::Reflect_obj::field(data,field);
HXLINE(1320)		switch((int)(::Type_obj::_hx_typeof(raw)->_hx_getIndex())){
            			case (int)1: {
HXLINE(1323)				return ( (Float)(( (int)(raw) )) );
            			}
            			break;
            			case (int)2: {
HXLINE(1325)				Float value = ( (Float)(raw) );
HXLINE(1326)				if (::Math_obj::isFinite(value)) {
HXLINE(1326)					return value;
            				}
            				else {
HXLINE(1326)					return fallback;
            				}
            			}
            			break;
            			default:{
HXLINE(1327)				return fallback;
            			}
            		}
HXLINE(1320)		return ((Float)0.);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(Profile_obj,readFloat,return )

::String Profile_obj::readString( ::Dynamic data,::String field,::String fallback){
            	HX_STACKFRAME(&_hx_pos_d8ce510d2faf91c6_1331_readString)
HXLINE(1332)		if (!(::soku::data::Profile_obj::isObject(data))) {
HXLINE(1332)			return fallback;
            		}
HXLINE(1333)		 ::Dynamic raw = ::Reflect_obj::field(data,field);
HXLINE(1334)		if (::Std_obj::isOfType(raw,::hx::ClassOf< ::String >())) {
HXLINE(1334)			return ( (::String)(raw) );
            		}
            		else {
HXLINE(1334)			return fallback;
            		}
HXDLIN(1334)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(Profile_obj,readString,return )

bool Profile_obj::isObject( ::Dynamic value){
            	HX_STACKFRAME(&_hx_pos_d8ce510d2faf91c6_1338_isObject)
HXDLIN(1338)		if ((::Type_obj::_hx_typeof(value)->_hx_getIndex() == 4)) {
HXLINE(1339)			return true;
            		}
            		else {
HXLINE(1340)			return false;
            		}
HXLINE(1338)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Profile_obj,isObject,return )


Profile_obj::Profile_obj()
{
}

bool Profile_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"list") ) { outValue = list_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"load") ) { outValue = load_dyn(); return true; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"exists") ) { outValue = exists_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"create") ) { outValue = create_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"rename") ) { outValue = rename_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"select") ) { outValue = select_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"delete") ) { outValue = _hx_delete_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"isFile") ) { outValue = isFile_dyn(); return true; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"Current") ) { outValue = ( Current ); return true; }
		if (HX_FIELD_EQ(inName,"isArray") ) { outValue = isArray_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"readInt") ) { outValue = readInt_dyn(); return true; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"defaults") ) { outValue = defaults_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"encodePf") ) { outValue = encodePf_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"readBool") ) { outValue = readBool_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"isObject") ) { outValue = isObject_dyn(); return true; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"CurrentId") ) { outValue = ( CurrentId ); return true; }
		if (HX_FIELD_EQ(inName,"defaultPf") ) { outValue = defaultPf_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"rhythmKey") ) { outValue = rhythmKey_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"readFloat") ) { outValue = readFloat_dyn(); return true; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"sanitizeId") ) { outValue = sanitizeId_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"readPfFile") ) { outValue = readPfFile_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"toIntValue") ) { outValue = toIntValue_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"readString") ) { outValue = readString_dyn(); return true; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"currentSave") ) { outValue = ( currentSave ); return true; }
		if (HX_FIELD_EQ(inName,"profilePath") ) { outValue = profilePath_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"normalizePf") ) { outValue = normalizePf_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"writePfFile") ) { outValue = writePfFile_dyn(); return true; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"sanitizeName") ) { outValue = sanitizeName_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"rememberLast") ) { outValue = rememberLast_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"parsePfBytes") ) { outValue = parsePfBytes_dyn(); return true; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"truncateUtf16") ) { outValue = truncateUtf16_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"pfProfilePath") ) { outValue = pfProfilePath_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"normalizeDeck") ) { outValue = normalizeDeck_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"defaultRhythm") ) { outValue = defaultRhythm_dyn(); return true; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"cleanProfileId") ) { outValue = cleanProfileId_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"deleteIfExists") ) { outValue = deleteIfExists_dyn(); return true; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"writePfBindings") ) { outValue = writePfBindings_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"findProfileFile") ) { outValue = findProfileFile_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"readProfileData") ) { outValue = readProfileData_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"normalizeRhythm") ) { outValue = normalizeRhythm_dyn(); return true; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"stripPfExtension") ) { outValue = stripPfExtension_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"profileDirectory") ) { outValue = profileDirectory_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"loadLastSelected") ) { outValue = loadLastSelected_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"normalizeInPlace") ) { outValue = normalizeInPlace_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"getRhythmSummary") ) { outValue = getRhythmSummary_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"normalizeSongKey") ) { outValue = normalizeSongKey_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"fileModifiedTime") ) { outValue = fileModifiedTime_dyn(); return true; }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"defaultPfBindings") ) { outValue = defaultPfBindings_dyn(); return true; }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"normalizePfBindings") ) { outValue = normalizePfBindings_dyn(); return true; }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"isBetterRhythmRecord") ) { outValue = isBetterRhythmRecord_dyn(); return true; }
		break;
	case 21:
		if (HX_FIELD_EQ(inName,"normalizeRhythmRecord") ) { outValue = normalizeRhythmRecord_dyn(); return true; }
		break;
	case 22:
		if (HX_FIELD_EQ(inName,"normalizeDifficultyKey") ) { outValue = normalizeDifficultyKey_dyn(); return true; }
	}
	return false;
}

bool Profile_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 7:
		if (HX_FIELD_EQ(inName,"Current") ) { Current=ioValue.Cast<  ::Dynamic >(); return true; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"CurrentId") ) { CurrentId=ioValue.Cast< ::String >(); return true; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"currentSave") ) { currentSave=ioValue.Cast<  ::gge::framework::flixel::util::FlxSave >(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *Profile_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo Profile_obj_sStaticStorageInfo[] = {
	{::hx::fsString,(void *) &Profile_obj::CurrentId,HX_("CurrentId",54,fc,00,e3)},
	{::hx::fsObject /*  ::Dynamic */ ,(void *) &Profile_obj::Current,HX_("Current",19,c4,34,99)},
	{::hx::fsObject /*  ::gge::framework::flixel::util::FlxSave */ ,(void *) &Profile_obj::currentSave,HX_("currentSave",16,64,df,84)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static void Profile_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(Profile_obj::CurrentId,"CurrentId");
	HX_MARK_MEMBER_NAME(Profile_obj::Current,"Current");
	HX_MARK_MEMBER_NAME(Profile_obj::currentSave,"currentSave");
};

#ifdef HXCPP_VISIT_ALLOCS
static void Profile_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(Profile_obj::CurrentId,"CurrentId");
	HX_VISIT_MEMBER_NAME(Profile_obj::Current,"Current");
	HX_VISIT_MEMBER_NAME(Profile_obj::currentSave,"currentSave");
};

#endif

::hx::Class Profile_obj::__mClass;

static ::String Profile_obj_sStaticFields[] = {
	HX_("CurrentId",54,fc,00,e3),
	HX_("Current",19,c4,34,99),
	HX_("currentSave",16,64,df,84),
	HX_("defaults",92,d0,99,af),
	HX_("sanitizeId",64,10,51,18),
	HX_("sanitizeName",14,1b,4d,9e),
	HX_("truncateUtf16",86,ef,65,1f),
	HX_("stripPfExtension",b1,26,9a,77),
	HX_("cleanProfileId",9b,5a,e8,0b),
	HX_("profileDirectory",04,9c,ca,95),
	HX_("profilePath",6e,a3,ba,dc),
	HX_("pfProfilePath",18,d1,69,77),
	HX_("exists",dc,1d,e0,bf),
	HX_("list",5e,1c,b3,47),
	HX_("loadLastSelected",17,be,5a,7f),
	HX_("load",26,9a,b7,47),
	HX_("create",fc,66,0f,7c),
	HX_("rename",7e,2b,27,05),
	HX_("select",fc,1a,33,6a),
	HX_("delete",2b,c0,d8,6a),
	HX_("rememberLast",43,6f,e4,b5),
	HX_("normalizeInPlace",95,76,68,00),
	HX_("defaultPfBindings",c5,0d,84,a5),
	HX_("defaultPf",17,91,fc,f6),
	HX_("normalizePf",e3,3a,08,c0),
	HX_("normalizePfBindings",91,63,40,68),
	HX_("normalizeDeck",96,fe,c7,f6),
	HX_("parsePfBytes",a2,8e,6a,a4),
	HX_("encodePf",ac,69,55,30),
	HX_("writePfBindings",63,33,6b,f6),
	HX_("readPfFile",88,73,e8,aa),
	HX_("writePfFile",d1,e1,65,46),
	HX_("findProfileFile",8c,bc,2c,97),
	HX_("readProfileData",3d,14,24,fc),
	HX_("defaultRhythm",f7,7b,27,c1),
	HX_("normalizeRhythm",c3,fb,79,99),
	HX_("normalizeRhythmRecord",b4,9a,02,e5),
	HX_("getRhythmSummary",fa,8a,43,95),
	HX_("normalizeSongKey",bd,1c,41,49),
	HX_("normalizeDifficultyKey",57,ee,1e,bd),
	HX_("rhythmKey",e9,f2,fb,5e),
	HX_("isBetterRhythmRecord",61,9f,f3,53),
	HX_("toIntValue",9d,34,52,ec),
	HX_("readBool",a0,5e,13,69),
	HX_("isArray",4f,11,15,c2),
	HX_("isFile",86,93,22,61),
	HX_("fileModifiedTime",92,90,ef,6d),
	HX_("deleteIfExists",e4,d0,89,55),
	HX_("readInt",39,b3,c9,02),
	HX_("readFloat",66,12,7e,d3),
	HX_("readString",c7,0c,ac,0a),
	HX_("isObject",49,1a,a9,6d),
	::String(null())
};

void Profile_obj::__register()
{
	Profile_obj _hx_dummy;
	Profile_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("soku.data.Profile",ed,1a,52,92);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &Profile_obj::__GetStatic;
	__mClass->mSetStaticField = &Profile_obj::__SetStatic;
	__mClass->mMarkFunc = Profile_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(Profile_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< Profile_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = Profile_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Profile_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Profile_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void Profile_obj::__boot()
{
{
            	HX_STACKFRAME(&_hx_pos_d8ce510d2faf91c6_139_boot)
HXDLIN( 139)		CurrentId = null();
            	}
{
            	HX_STACKFRAME(&_hx_pos_d8ce510d2faf91c6_141_boot)
HXDLIN( 141)		Current = null();
            	}
{
            	HX_STACKFRAME(&_hx_pos_d8ce510d2faf91c6_143_boot)
HXDLIN( 143)		currentSave = null();
            	}
}

} // end namespace soku
} // end namespace data
