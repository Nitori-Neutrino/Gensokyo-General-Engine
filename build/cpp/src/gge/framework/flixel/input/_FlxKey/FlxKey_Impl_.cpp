// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_StringTools
#include <StringTools.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_input__FlxKey_FlxKey_Impl_
#include <gge/framework/flixel/input/_FlxKey/FlxKey_Impl_.h>
#endif
#ifndef INCLUDED_haxe_IMap
#include <haxe/IMap.h>
#endif
#ifndef INCLUDED_haxe_ds_IntMap
#include <haxe/ds/IntMap.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_65ad576d96bad807_138_fromString,"gge.framework.flixel.input._FlxKey.FlxKey_Impl_","fromString",0x8b8e9e7d,"gge.framework.flixel.input._FlxKey.FlxKey_Impl_.fromString","gge/framework/flixel/input/FlxKey.hx",138,0xfa7776f4)
HX_LOCAL_STACK_FRAME(_hx_pos_65ad576d96bad807_286_toString,"gge.framework.flixel.input._FlxKey.FlxKey_Impl_","toString",0xe13e74ce,"gge.framework.flixel.input._FlxKey.FlxKey_Impl_.toString","gge/framework/flixel/input/FlxKey.hx",286,0xfa7776f4)
HX_LOCAL_STACK_FRAME(_hx_pos_65ad576d96bad807_291_boot,"gge.framework.flixel.input._FlxKey.FlxKey_Impl_","boot",0x0f39ef54,"gge.framework.flixel.input._FlxKey.FlxKey_Impl_.boot","gge/framework/flixel/input/FlxKey.hx",291,0xfa7776f4)
namespace gge{
namespace framework{
namespace flixel{
namespace input{
namespace _FlxKey{

void FlxKey_Impl__obj::__construct() { }

Dynamic FlxKey_Impl__obj::__CreateEmpty() { return new FlxKey_Impl__obj; }

void *FlxKey_Impl__obj::_hx_vtable = 0;

Dynamic FlxKey_Impl__obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxKey_Impl__obj > _hx_result = new FlxKey_Impl__obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxKey_Impl__obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x62653504;
}

int FlxKey_Impl__obj::fromString(::String name){
            	HX_STACKFRAME(&_hx_pos_65ad576d96bad807_138_fromString)
HXLINE( 139)		if (::hx::IsNull( name )) {
HXLINE( 139)			return 0;
            		}
HXLINE( 141)		::String key = ::StringTools_obj::trim(name).toUpperCase();
HXLINE( 142)		if (::StringTools_obj::startsWith(key,HX_("FLXKEY.",21,9b,08,9f))) {
HXLINE( 142)			key = key.substr(7,null());
            		}
HXLINE( 144)		::String _hx_switch_0 = key;
            		if (  (_hx_switch_0==HX_("'",27,00,00,00)) ){
HXLINE( 261)			return 222;
HXDLIN( 261)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("+",2b,00,00,00)) ){
HXLINE( 264)			return 187;
HXDLIN( 264)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_(",",2c,00,00,00)) ){
HXLINE( 254)			return 188;
HXDLIN( 254)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("-",2d,00,00,00)) ){
HXLINE( 263)			return 189;
HXDLIN( 263)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("---",cd,4c,22,00)) ||  (_hx_switch_0==HX_("NONE",b8,da,ca,33)) ||  (_hx_switch_0==HX_("NULL",87,66,cf,33)) ||  (_hx_switch_0==HX_("UNKNOWN",6a,f7,4e,61)) ){
HXLINE( 145)			return 0;
HXDLIN( 145)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_(".",2e,00,00,00)) ){
HXLINE( 255)			return 190;
HXDLIN( 255)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("/",2f,00,00,00)) ){
HXLINE( 256)			return 191;
HXDLIN( 256)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("0",30,00,00,00)) ){
HXLINE( 243)			return 48;
HXDLIN( 243)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("1",31,00,00,00)) ){
HXLINE( 244)			return 49;
HXDLIN( 244)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("2",32,00,00,00)) ){
HXLINE( 245)			return 50;
HXDLIN( 245)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("3",33,00,00,00)) ){
HXLINE( 246)			return 51;
HXDLIN( 246)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("4",34,00,00,00)) ){
HXLINE( 247)			return 52;
HXDLIN( 247)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("5",35,00,00,00)) ){
HXLINE( 248)			return 53;
HXDLIN( 248)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("6",36,00,00,00)) ){
HXLINE( 249)			return 54;
HXDLIN( 249)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("7",37,00,00,00)) ){
HXLINE( 250)			return 55;
HXDLIN( 250)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("8",38,00,00,00)) ){
HXLINE( 251)			return 56;
HXDLIN( 251)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("9",39,00,00,00)) ){
HXLINE( 252)			return 57;
HXDLIN( 252)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_(";",3b,00,00,00)) ){
HXLINE( 253)			return 186;
HXDLIN( 253)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("=",3d,00,00,00)) ){
HXLINE( 262)			return 187;
HXDLIN( 262)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("A",41,00,00,00)) ){
HXLINE( 177)			return 65;
HXDLIN( 177)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("ALT",09,95,31,00)) ){
HXLINE( 151)			return 18;
HXDLIN( 151)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("B",42,00,00,00)) ){
HXLINE( 178)			return 66;
HXDLIN( 178)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("BACKSLASH",96,28,9e,c3)) ){
HXLINE( 240)			return 220;
HXDLIN( 240)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("BACKSPACE",1f,f5,42,c6)) ){
HXLINE( 146)			return 8;
HXDLIN( 146)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("C",43,00,00,00)) ){
HXLINE( 179)			return 67;
HXDLIN( 179)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("CAPSLOCK",8c,6c,6e,80)) ){
HXLINE( 153)			return 20;
HXDLIN( 153)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("COMMA",b5,69,4b,c8)) ){
HXLINE( 234)			return 188;
HXDLIN( 234)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("CONTROL",3d,3f,55,99)) ){
HXLINE( 150)			return 17;
HXDLIN( 150)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("D",44,00,00,00)) ){
HXLINE( 180)			return 68;
HXDLIN( 180)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("DELETE",2b,6c,5b,1d)) ){
HXLINE( 166)			return 46;
HXDLIN( 166)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("DOWN",62,c0,2e,2d)) ){
HXLINE( 163)			return 40;
HXDLIN( 163)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("E",45,00,00,00)) ){
HXLINE( 181)			return 69;
HXDLIN( 181)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("END",bb,9f,34,00)) ){
HXLINE( 158)			return 35;
HXDLIN( 158)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("ESC",15,a4,34,00)) ||  (_hx_switch_0==HX_("ESCAPE",81,ef,5c,8d)) ){
HXLINE( 154)			return 27;
HXDLIN( 154)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("F",46,00,00,00)) ){
HXLINE( 182)			return 70;
HXDLIN( 182)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("F1",2b,3d,00,00)) ){
HXLINE( 218)			return 112;
HXDLIN( 218)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("F10",a5,48,35,00)) ){
HXLINE( 227)			return 121;
HXDLIN( 227)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("F11",a6,48,35,00)) ){
HXLINE( 228)			return 122;
HXDLIN( 228)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("F12",a7,48,35,00)) ){
HXLINE( 229)			return 123;
HXDLIN( 229)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("F2",2c,3d,00,00)) ){
HXLINE( 219)			return 113;
HXDLIN( 219)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("F3",2d,3d,00,00)) ){
HXLINE( 220)			return 114;
HXDLIN( 220)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("F4",2e,3d,00,00)) ){
HXLINE( 221)			return 115;
HXDLIN( 221)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("F5",2f,3d,00,00)) ){
HXLINE( 222)			return 116;
HXDLIN( 222)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("F6",30,3d,00,00)) ){
HXLINE( 223)			return 117;
HXDLIN( 223)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("F7",31,3d,00,00)) ){
HXLINE( 224)			return 118;
HXDLIN( 224)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("F8",32,3d,00,00)) ){
HXLINE( 225)			return 119;
HXDLIN( 225)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("F9",33,3d,00,00)) ){
HXLINE( 226)			return 120;
HXDLIN( 226)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("G",47,00,00,00)) ){
HXLINE( 183)			return 71;
HXDLIN( 183)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("H",48,00,00,00)) ){
HXLINE( 184)			return 72;
HXDLIN( 184)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("HOME",1f,92,d3,2f)) ){
HXLINE( 159)			return 36;
HXDLIN( 159)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("I",49,00,00,00)) ){
HXLINE( 185)			return 73;
HXDLIN( 185)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("INSERT",39,ef,5f,50)) ){
HXLINE( 165)			return 45;
HXDLIN( 165)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("J",4a,00,00,00)) ){
HXLINE( 186)			return 74;
HXDLIN( 186)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("K",4b,00,00,00)) ){
HXLINE( 187)			return 75;
HXDLIN( 187)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("L",4c,00,00,00)) ){
HXLINE( 188)			return 76;
HXDLIN( 188)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("LBRACKET",3c,3b,54,16)) ){
HXLINE( 239)			return 219;
HXDLIN( 239)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("LEFT",07,d0,70,32)) ){
HXLINE( 160)			return 37;
HXDLIN( 160)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("M",4d,00,00,00)) ){
HXLINE( 189)			return 77;
HXDLIN( 189)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("MINUS",50,b8,56,86)) ){
HXLINE( 235)			return 189;
HXDLIN( 235)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("N",4e,00,00,00)) ){
HXLINE( 190)			return 78;
HXDLIN( 190)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("NUMBER0",47,3d,8f,29)) ||  (_hx_switch_0==HX_("ZERO",28,d7,b1,3b)) ){
HXLINE( 167)			return 48;
HXDLIN( 167)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("NUMBER1",48,3d,8f,29)) ||  (_hx_switch_0==HX_("ONE",46,36,3c,00)) ){
HXLINE( 168)			return 49;
HXDLIN( 168)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("NUMBER2",49,3d,8f,29)) ||  (_hx_switch_0==HX_("TWO",6c,09,40,00)) ){
HXLINE( 169)			return 50;
HXDLIN( 169)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("NUMBER3",4a,3d,8f,29)) ||  (_hx_switch_0==HX_("THREE",3e,8c,7e,8d)) ){
HXLINE( 170)			return 51;
HXDLIN( 170)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("FOUR",e6,2b,81,2e)) ||  (_hx_switch_0==HX_("NUMBER4",4b,3d,8f,29)) ){
HXLINE( 171)			return 52;
HXDLIN( 171)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("FIVE",32,9f,7c,2e)) ||  (_hx_switch_0==HX_("NUMBER5",4c,3d,8f,29)) ){
HXLINE( 172)			return 53;
HXDLIN( 172)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("NUMBER6",4d,3d,8f,29)) ||  (_hx_switch_0==HX_("SIX",02,3b,3f,00)) ){
HXLINE( 173)			return 54;
HXDLIN( 173)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("NUMBER7",4e,3d,8f,29)) ||  (_hx_switch_0==HX_("SEVEN",ed,5c,1f,f8)) ){
HXLINE( 174)			return 55;
HXDLIN( 174)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("EIGHT",2f,b9,1c,eb)) ||  (_hx_switch_0==HX_("NUMBER8",4f,3d,8f,29)) ){
HXLINE( 175)			return 56;
HXDLIN( 175)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("NINE",32,4d,c6,33)) ||  (_hx_switch_0==HX_("NUMBER9",50,3d,8f,29)) ){
HXLINE( 176)			return 57;
HXDLIN( 176)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("NUMLOCK",11,e9,32,30)) ){
HXLINE( 230)			return 144;
HXDLIN( 230)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("NUMPADDIVIDE",06,42,1b,97)) ){
HXLINE( 217)			return 111;
HXDLIN( 217)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("NUMPADEIGHT",42,23,33,19)) ){
HXLINE( 211)			return 104;
HXDLIN( 211)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("NUMPADFIVE",7f,58,a8,26)) ){
HXLINE( 208)			return 101;
HXDLIN( 208)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("NUMPADFOUR",33,e5,ac,26)) ){
HXLINE( 207)			return 100;
HXDLIN( 207)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("NUMPADMINUS",63,22,6d,b4)) ){
HXLINE( 215)			return 109;
HXDLIN( 215)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("NUMPADMULTIPLY",f1,55,e9,54)) ){
HXLINE( 213)			return 106;
HXDLIN( 213)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("NUMPADNINE",7f,06,f2,2b)) ){
HXLINE( 212)			return 105;
HXDLIN( 212)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("NUMPADONE",99,e5,09,5c)) ){
HXLINE( 204)			return 97;
HXDLIN( 204)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("NUMPADPERIOD",8e,73,24,13)) ){
HXLINE( 216)			return 110;
HXDLIN( 216)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("NUMPADPLUS",a7,c0,46,2d)) ){
HXLINE( 214)			return 107;
HXDLIN( 214)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("NUMPADSEVEN",00,c7,35,26)) ){
HXLINE( 210)			return 103;
HXDLIN( 210)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("NUMPADSIX",55,ea,0c,5c)) ){
HXLINE( 209)			return 102;
HXDLIN( 209)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("NUMPADTHREE",51,f6,94,bb)) ){
HXLINE( 206)			return 99;
HXDLIN( 206)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("NUMPADTWO",bf,b8,0d,5c)) ){
HXLINE( 205)			return 98;
HXDLIN( 205)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("NUMPADZERO",75,90,dd,33)) ){
HXLINE( 203)			return 96;
HXDLIN( 203)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("O",4f,00,00,00)) ){
HXLINE( 191)			return 79;
HXDLIN( 191)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("P",50,00,00,00)) ){
HXLINE( 192)			return 80;
HXDLIN( 192)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("PAGEDOWN",31,36,e2,b9)) ){
HXLINE( 157)			return 34;
HXDLIN( 157)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("PAGEUP",6a,5e,bb,98)) ){
HXLINE( 156)			return 33;
HXDLIN( 156)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("PAUSE",d6,0e,46,3b)) ){
HXLINE( 152)			return 19;
HXDLIN( 152)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("PERIOD",01,0d,9e,ed)) ){
HXLINE( 236)			return 190;
HXDLIN( 236)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("EQUAL",94,07,71,f0)) ||  (_hx_switch_0==HX_("PLUS",5a,07,1b,35)) ){
HXLINE( 233)			return 187;
HXDLIN( 233)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("PRINTSCREEN",39,7f,7c,10)) ){
HXLINE( 164)			return 44;
HXDLIN( 164)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("Q",51,00,00,00)) ){
HXLINE( 193)			return 81;
HXDLIN( 193)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("QUOTE",1c,5b,e0,db)) ){
HXLINE( 242)			return 222;
HXDLIN( 242)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("R",52,00,00,00)) ){
HXLINE( 194)			return 82;
HXDLIN( 194)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("RBRACKET",f6,e7,82,6d)) ){
HXLINE( 241)			return 221;
HXDLIN( 241)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("ENTER",f8,a4,74,ee)) ||  (_hx_switch_0==HX_("RETURN",b0,50,b0,bb)) ){
HXLINE( 148)			return 13;
HXDLIN( 148)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("RIGHT",bc,43,52,67)) ){
HXLINE( 162)			return 39;
HXDLIN( 162)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("S",53,00,00,00)) ){
HXLINE( 195)			return 83;
HXDLIN( 195)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("SCROLLLOCK",78,72,a7,0c)) ){
HXLINE( 231)			return 145;
HXDLIN( 231)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("SEMICOLON",11,86,2a,49)) ){
HXLINE( 232)			return 186;
HXDLIN( 232)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("SHIFT",62,24,11,fa)) ){
HXLINE( 149)			return 16;
HXDLIN( 149)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("SLASH",1d,f8,af,fc)) ){
HXLINE( 237)			return 191;
HXDLIN( 237)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("SPACE",a6,c4,54,ff)) ||  (_hx_switch_0==HX_("SPACEBAR",cd,74,e9,48)) ){
HXLINE( 155)			return 32;
HXDLIN( 155)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("T",54,00,00,00)) ){
HXLINE( 196)			return 84;
HXDLIN( 196)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("TAB",35,f6,3f,00)) ){
HXLINE( 147)			return 9;
HXDLIN( 147)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("BACKTICK",04,cd,a8,7e)) ||  (_hx_switch_0==HX_("GRAVEACCENT",6f,63,9a,0e)) ||  (_hx_switch_0==HX_("TILDE",78,34,23,8e)) ){
HXLINE( 238)			return 192;
HXDLIN( 238)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("U",55,00,00,00)) ){
HXLINE( 197)			return 85;
HXDLIN( 197)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("UP",5b,4a,00,00)) ){
HXLINE( 161)			return 38;
HXDLIN( 161)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("V",56,00,00,00)) ){
HXLINE( 198)			return 86;
HXDLIN( 198)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("W",57,00,00,00)) ){
HXLINE( 199)			return 87;
HXDLIN( 199)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("X",58,00,00,00)) ){
HXLINE( 200)			return 88;
HXDLIN( 200)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("Y",59,00,00,00)) ){
HXLINE( 201)			return 89;
HXDLIN( 201)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("Z",5a,00,00,00)) ){
HXLINE( 202)			return 90;
HXDLIN( 202)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("[",5b,00,00,00)) ){
HXLINE( 258)			return 219;
HXDLIN( 258)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("\\",5c,00,00,00)) ){
HXLINE( 259)			return 220;
HXDLIN( 259)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("]",5d,00,00,00)) ){
HXLINE( 260)			return 221;
HXDLIN( 260)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("`",60,00,00,00)) ){
HXLINE( 257)			return 192;
HXDLIN( 257)			goto _hx_goto_0;
            		}
            		/* default */{
HXLINE( 265)			return 0;
            		}
            		_hx_goto_0:;
HXLINE( 144)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxKey_Impl__obj,fromString,return )

::String FlxKey_Impl__obj::toString(int this1){
            	HX_STACKFRAME(&_hx_pos_65ad576d96bad807_286_toString)
HXLINE( 287)		::String name = ::gge::framework::flixel::input::_FlxKey::FlxKey_Impl__obj::_names->get_string(this1);
HXLINE( 288)		if (::hx::IsNull( name )) {
HXLINE( 288)			return ::Std_obj::string(this1);
            		}
            		else {
HXLINE( 288)			return name;
            		}
HXDLIN( 288)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxKey_Impl__obj,toString,return )

 ::haxe::ds::IntMap FlxKey_Impl__obj::_names;


FlxKey_Impl__obj::FlxKey_Impl__obj()
{
}

bool FlxKey_Impl__obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 8:
		if (HX_FIELD_EQ(inName,"toString") ) { outValue = toString_dyn(); return true; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"fromString") ) { outValue = fromString_dyn(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *FlxKey_Impl__obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo FlxKey_Impl__obj_sStaticStorageInfo[] = {
	{::hx::fsObject /*  ::haxe::ds::IntMap */ ,(void *) &FlxKey_Impl__obj::_names,HX_("_names",09,d7,6b,92)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static void FlxKey_Impl__obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(FlxKey_Impl__obj::_names,"_names");
};

#ifdef HXCPP_VISIT_ALLOCS
static void FlxKey_Impl__obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(FlxKey_Impl__obj::_names,"_names");
};

#endif

::hx::Class FlxKey_Impl__obj::__mClass;

static ::String FlxKey_Impl__obj_sStaticFields[] = {
	HX_("fromString",db,2d,74,54),
	HX_("toString",ac,d0,6e,38),
	HX_("_names",09,d7,6b,92),
	::String(null())
};

void FlxKey_Impl__obj::__register()
{
	FlxKey_Impl__obj _hx_dummy;
	FlxKey_Impl__obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.input._FlxKey.FlxKey_Impl_",8c,c8,d1,32);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FlxKey_Impl__obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mMarkFunc = FlxKey_Impl__obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FlxKey_Impl__obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< FlxKey_Impl__obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = FlxKey_Impl__obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxKey_Impl__obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxKey_Impl__obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void FlxKey_Impl__obj::__boot()
{
{
            		HX_BEGIN_LOCAL_FUNC_S0(::hx::LocalFunc,_hx_Closure_0) HXARGC(0)
            		 ::haxe::ds::IntMap _hx_run(){
            			HX_GC_STACKFRAME(&_hx_pos_65ad576d96bad807_291_boot)
HXDLIN( 291)			 ::haxe::ds::IntMap _g =  ::haxe::ds::IntMap_obj::__alloc( HX_CTX );
HXDLIN( 291)			_g->set(0,HX_("NONE",b8,da,ca,33));
HXDLIN( 291)			_g->set(8,HX_("BACKSPACE",1f,f5,42,c6));
HXDLIN( 291)			_g->set(9,HX_("TAB",35,f6,3f,00));
HXDLIN( 291)			_g->set(13,HX_("ENTER",f8,a4,74,ee));
HXDLIN( 291)			_g->set(16,HX_("SHIFT",62,24,11,fa));
HXDLIN( 291)			_g->set(17,HX_("CONTROL",3d,3f,55,99));
HXDLIN( 291)			_g->set(18,HX_("ALT",09,95,31,00));
HXDLIN( 291)			_g->set(19,HX_("PAUSE",d6,0e,46,3b));
HXDLIN( 291)			_g->set(20,HX_("CAPSLOCK",8c,6c,6e,80));
HXDLIN( 291)			_g->set(27,HX_("ESCAPE",81,ef,5c,8d));
HXDLIN( 291)			_g->set(32,HX_("SPACE",a6,c4,54,ff));
HXDLIN( 291)			_g->set(33,HX_("PAGEUP",6a,5e,bb,98));
HXDLIN( 291)			_g->set(34,HX_("PAGEDOWN",31,36,e2,b9));
HXDLIN( 291)			_g->set(35,HX_("END",bb,9f,34,00));
HXDLIN( 291)			_g->set(36,HX_("HOME",1f,92,d3,2f));
HXDLIN( 291)			_g->set(37,HX_("LEFT",07,d0,70,32));
HXDLIN( 291)			_g->set(38,HX_("UP",5b,4a,00,00));
HXDLIN( 291)			_g->set(39,HX_("RIGHT",bc,43,52,67));
HXDLIN( 291)			_g->set(40,HX_("DOWN",62,c0,2e,2d));
HXDLIN( 291)			_g->set(44,HX_("PRINTSCREEN",39,7f,7c,10));
HXDLIN( 291)			_g->set(45,HX_("INSERT",39,ef,5f,50));
HXDLIN( 291)			_g->set(46,HX_("DELETE",2b,6c,5b,1d));
HXDLIN( 291)			_g->set(48,HX_("ZERO",28,d7,b1,3b));
HXDLIN( 291)			_g->set(49,HX_("ONE",46,36,3c,00));
HXDLIN( 291)			_g->set(50,HX_("TWO",6c,09,40,00));
HXDLIN( 291)			_g->set(51,HX_("THREE",3e,8c,7e,8d));
HXDLIN( 291)			_g->set(52,HX_("FOUR",e6,2b,81,2e));
HXDLIN( 291)			_g->set(53,HX_("FIVE",32,9f,7c,2e));
HXDLIN( 291)			_g->set(54,HX_("SIX",02,3b,3f,00));
HXDLIN( 291)			_g->set(55,HX_("SEVEN",ed,5c,1f,f8));
HXDLIN( 291)			_g->set(56,HX_("EIGHT",2f,b9,1c,eb));
HXDLIN( 291)			_g->set(57,HX_("NINE",32,4d,c6,33));
HXDLIN( 291)			_g->set(65,HX_("A",41,00,00,00));
HXDLIN( 291)			_g->set(66,HX_("B",42,00,00,00));
HXDLIN( 291)			_g->set(67,HX_("C",43,00,00,00));
HXDLIN( 291)			_g->set(68,HX_("D",44,00,00,00));
HXDLIN( 291)			_g->set(69,HX_("E",45,00,00,00));
HXDLIN( 291)			_g->set(70,HX_("F",46,00,00,00));
HXDLIN( 291)			_g->set(71,HX_("G",47,00,00,00));
HXDLIN( 291)			_g->set(72,HX_("H",48,00,00,00));
HXDLIN( 291)			_g->set(73,HX_("I",49,00,00,00));
HXDLIN( 291)			_g->set(74,HX_("J",4a,00,00,00));
HXDLIN( 291)			_g->set(75,HX_("K",4b,00,00,00));
HXDLIN( 291)			_g->set(76,HX_("L",4c,00,00,00));
HXDLIN( 291)			_g->set(77,HX_("M",4d,00,00,00));
HXDLIN( 291)			_g->set(78,HX_("N",4e,00,00,00));
HXDLIN( 291)			_g->set(79,HX_("O",4f,00,00,00));
HXDLIN( 291)			_g->set(80,HX_("P",50,00,00,00));
HXDLIN( 291)			_g->set(81,HX_("Q",51,00,00,00));
HXDLIN( 291)			_g->set(82,HX_("R",52,00,00,00));
HXDLIN( 291)			_g->set(83,HX_("S",53,00,00,00));
HXDLIN( 291)			_g->set(84,HX_("T",54,00,00,00));
HXDLIN( 291)			_g->set(85,HX_("U",55,00,00,00));
HXDLIN( 291)			_g->set(86,HX_("V",56,00,00,00));
HXDLIN( 291)			_g->set(87,HX_("W",57,00,00,00));
HXDLIN( 291)			_g->set(88,HX_("X",58,00,00,00));
HXDLIN( 291)			_g->set(89,HX_("Y",59,00,00,00));
HXDLIN( 291)			_g->set(90,HX_("Z",5a,00,00,00));
HXDLIN( 291)			_g->set(96,HX_("NUMPADZERO",75,90,dd,33));
HXDLIN( 291)			_g->set(97,HX_("NUMPADONE",99,e5,09,5c));
HXDLIN( 291)			_g->set(98,HX_("NUMPADTWO",bf,b8,0d,5c));
HXDLIN( 291)			_g->set(99,HX_("NUMPADTHREE",51,f6,94,bb));
HXDLIN( 291)			_g->set(100,HX_("NUMPADFOUR",33,e5,ac,26));
HXDLIN( 291)			_g->set(101,HX_("NUMPADFIVE",7f,58,a8,26));
HXDLIN( 291)			_g->set(102,HX_("NUMPADSIX",55,ea,0c,5c));
HXDLIN( 291)			_g->set(103,HX_("NUMPADSEVEN",00,c7,35,26));
HXDLIN( 291)			_g->set(104,HX_("NUMPADEIGHT",42,23,33,19));
HXDLIN( 291)			_g->set(105,HX_("NUMPADNINE",7f,06,f2,2b));
HXDLIN( 291)			_g->set(106,HX_("NUMPADMULTIPLY",f1,55,e9,54));
HXDLIN( 291)			_g->set(107,HX_("NUMPADPLUS",a7,c0,46,2d));
HXDLIN( 291)			_g->set(109,HX_("NUMPADMINUS",63,22,6d,b4));
HXDLIN( 291)			_g->set(110,HX_("NUMPADPERIOD",8e,73,24,13));
HXDLIN( 291)			_g->set(111,HX_("NUMPADDIVIDE",06,42,1b,97));
HXDLIN( 291)			_g->set(112,HX_("F1",2b,3d,00,00));
HXDLIN( 291)			_g->set(113,HX_("F2",2c,3d,00,00));
HXDLIN( 291)			_g->set(114,HX_("F3",2d,3d,00,00));
HXDLIN( 291)			_g->set(115,HX_("F4",2e,3d,00,00));
HXDLIN( 291)			_g->set(116,HX_("F5",2f,3d,00,00));
HXDLIN( 291)			_g->set(117,HX_("F6",30,3d,00,00));
HXDLIN( 291)			_g->set(118,HX_("F7",31,3d,00,00));
HXDLIN( 291)			_g->set(119,HX_("F8",32,3d,00,00));
HXDLIN( 291)			_g->set(120,HX_("F9",33,3d,00,00));
HXDLIN( 291)			_g->set(121,HX_("F10",a5,48,35,00));
HXDLIN( 291)			_g->set(122,HX_("F11",a6,48,35,00));
HXDLIN( 291)			_g->set(123,HX_("F12",a7,48,35,00));
HXDLIN( 291)			_g->set(144,HX_("NUMLOCK",11,e9,32,30));
HXDLIN( 291)			_g->set(145,HX_("SCROLLLOCK",78,72,a7,0c));
HXDLIN( 291)			_g->set(186,HX_("SEMICOLON",11,86,2a,49));
HXDLIN( 291)			_g->set(187,HX_("EQUAL",94,07,71,f0));
HXDLIN( 291)			_g->set(188,HX_("COMMA",b5,69,4b,c8));
HXDLIN( 291)			_g->set(189,HX_("MINUS",50,b8,56,86));
HXDLIN( 291)			_g->set(190,HX_("PERIOD",01,0d,9e,ed));
HXDLIN( 291)			_g->set(191,HX_("SLASH",1d,f8,af,fc));
HXDLIN( 291)			_g->set(192,HX_("GRAVEACCENT",6f,63,9a,0e));
HXDLIN( 291)			_g->set(219,HX_("LBRACKET",3c,3b,54,16));
HXDLIN( 291)			_g->set(220,HX_("BACKSLASH",96,28,9e,c3));
HXDLIN( 291)			_g->set(221,HX_("RBRACKET",f6,e7,82,6d));
HXDLIN( 291)			_g->set(222,HX_("QUOTE",1c,5b,e0,db));
HXDLIN( 291)			return _g;
            		}
            		HX_END_LOCAL_FUNC0(return)

            	HX_STACKFRAME(&_hx_pos_65ad576d96bad807_291_boot)
HXDLIN( 291)		_names = ( ( ::haxe::ds::IntMap)( ::Dynamic(new _hx_Closure_0())()) );
            	}
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace input
} // end namespace _FlxKey
