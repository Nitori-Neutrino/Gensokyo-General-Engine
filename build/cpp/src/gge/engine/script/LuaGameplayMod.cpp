// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_92075c5ca8419cfa
#define INCLUDED_92075c5ca8419cfa
#include "abi/script/ABILuaMod.h"
#endif
#ifndef INCLUDED_38344beec7696400
#define INCLUDED_38344beec7696400
#include "cpp/Int64.h"
#endif
#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif
#ifndef INCLUDED_gge_engine_script_LuaGameplayMod
#include <gge/engine/script/LuaGameplayMod.h>
#endif
#ifndef INCLUDED_haxe_io_Bytes
#include <haxe/io/Bytes.h>
#endif
#ifndef INCLUDED_haxe_io_Encoding
#include <haxe/io/Encoding.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_dc95a1cfcbe4291e_125_new,"gge.engine.script.LuaGameplayMod","new",0xc589d6d6,"gge.engine.script.LuaGameplayMod.new","gge/engine/script/LuaGameplayMod.hx",125,0x25e91659)
HX_LOCAL_STACK_FRAME(_hx_pos_dc95a1cfcbe4291e_129_isNativeHandleValid,"gge.engine.script.LuaGameplayMod","isNativeHandleValid",0x13e06709,"gge.engine.script.LuaGameplayMod.isNativeHandleValid","gge/engine/script/LuaGameplayMod.hx",129,0x25e91659)
HX_LOCAL_STACK_FRAME(_hx_pos_dc95a1cfcbe4291e_133_releaseNative,"gge.engine.script.LuaGameplayMod","releaseNative",0xdafec8b4,"gge.engine.script.LuaGameplayMod.releaseNative","gge/engine/script/LuaGameplayMod.hx",133,0x25e91659)
HX_LOCAL_STACK_FRAME(_hx_pos_dc95a1cfcbe4291e_140_dispose,"gge.engine.script.LuaGameplayMod","dispose",0xac45fa15,"gge.engine.script.LuaGameplayMod.dispose","gge/engine/script/LuaGameplayMod.hx",140,0x25e91659)
HX_LOCAL_STACK_FRAME(_hx_pos_dc95a1cfcbe4291e_209_loadSource,"gge.engine.script.LuaGameplayMod","loadSource",0x60d433eb,"gge.engine.script.LuaGameplayMod.loadSource","gge/engine/script/LuaGameplayMod.hx",209,0x25e91659)
HX_LOCAL_STACK_FRAME(_hx_pos_dc95a1cfcbe4291e_220_start,"gge.engine.script.LuaGameplayMod","start",0x87a88458,"gge.engine.script.LuaGameplayMod.start","gge/engine/script/LuaGameplayMod.hx",220,0x25e91659)
HX_LOCAL_STACK_FRAME(_hx_pos_dc95a1cfcbe4291e_225_update,"gge.engine.script.LuaGameplayMod","update",0xacd66d53,"gge.engine.script.LuaGameplayMod.update","gge/engine/script/LuaGameplayMod.hx",225,0x25e91659)
HX_LOCAL_STACK_FRAME(_hx_pos_dc95a1cfcbe4291e_235_stop,"gge.engine.script.LuaGameplayMod","stop",0x166b90cc,"gge.engine.script.LuaGameplayMod.stop","gge/engine/script/LuaGameplayMod.hx",235,0x25e91659)
HX_LOCAL_STACK_FRAME(_hx_pos_dc95a1cfcbe4291e_240_reloadSource,"gge.engine.script.LuaGameplayMod","reloadSource",0x4b887bde,"gge.engine.script.LuaGameplayMod.reloadSource","gge/engine/script/LuaGameplayMod.hx",240,0x25e91659)
HX_LOCAL_STACK_FRAME(_hx_pos_dc95a1cfcbe4291e_266_getStats,"gge.engine.script.LuaGameplayMod","getStats",0xcd335373,"gge.engine.script.LuaGameplayMod.getStats","gge/engine/script/LuaGameplayMod.hx",266,0x25e91659)
HX_LOCAL_STACK_FRAME(_hx_pos_dc95a1cfcbe4291e_270_collectGarbage,"gge.engine.script.LuaGameplayMod","collectGarbage",0x78d6f375,"gge.engine.script.LuaGameplayMod.collectGarbage","gge/engine/script/LuaGameplayMod.hx",270,0x25e91659)
HX_LOCAL_STACK_FRAME(_hx_pos_dc95a1cfcbe4291e_277_setExecutionProfilingEnabled,"gge.engine.script.LuaGameplayMod","setExecutionProfilingEnabled",0x5306e0fb,"gge.engine.script.LuaGameplayMod.setExecutionProfilingEnabled","gge/engine/script/LuaGameplayMod.hx",277,0x25e91659)
HX_LOCAL_STACK_FRAME(_hx_pos_dc95a1cfcbe4291e_287_getProfileEntries,"gge.engine.script.LuaGameplayMod","getProfileEntries",0x060a4b53,"gge.engine.script.LuaGameplayMod.getProfileEntries","gge/engine/script/LuaGameplayMod.hx",287,0x25e91659)
HX_LOCAL_STACK_FRAME(_hx_pos_dc95a1cfcbe4291e_328_setGameplayHostEx,"gge.engine.script.LuaGameplayMod","setGameplayHostEx",0x68f70db9,"gge.engine.script.LuaGameplayMod.setGameplayHostEx","gge/engine/script/LuaGameplayMod.hx",328,0x25e91659)
HX_LOCAL_STACK_FRAME(_hx_pos_dc95a1cfcbe4291e_335_clearGameplayHost,"gge.engine.script.LuaGameplayMod","clearGameplayHost",0x6f2def91,"gge.engine.script.LuaGameplayMod.clearGameplayHost","gge/engine/script/LuaGameplayMod.hx",335,0x25e91659)
HX_LOCAL_STACK_FRAME(_hx_pos_dc95a1cfcbe4291e_359_getEvent,"gge.engine.script.LuaGameplayMod","getEvent",0xbeeca56e,"gge.engine.script.LuaGameplayMod.getEvent","gge/engine/script/LuaGameplayMod.hx",359,0x25e91659)
HX_LOCAL_STACK_FRAME(_hx_pos_dc95a1cfcbe4291e_373_getEventCountSince,"gge.engine.script.LuaGameplayMod","getEventCountSince",0x16734779,"gge.engine.script.LuaGameplayMod.getEventCountSince","gge/engine/script/LuaGameplayMod.hx",373,0x25e91659)
HX_LOCAL_STACK_FRAME(_hx_pos_dc95a1cfcbe4291e_383_getEventsSince,"gge.engine.script.LuaGameplayMod","getEventsSince",0xf6b74635,"gge.engine.script.LuaGameplayMod.getEventsSince","gge/engine/script/LuaGameplayMod.hx",383,0x25e91659)
HX_LOCAL_STACK_FRAME(_hx_pos_dc95a1cfcbe4291e_428_getLogCountSince,"gge.engine.script.LuaGameplayMod","getLogCountSince",0xed8a3f63,"gge.engine.script.LuaGameplayMod.getLogCountSince","gge/engine/script/LuaGameplayMod.hx",428,0x25e91659)
HX_LOCAL_STACK_FRAME(_hx_pos_dc95a1cfcbe4291e_438_getLogsSince,"gge.engine.script.LuaGameplayMod","getLogsSince",0xe565811f,"gge.engine.script.LuaGameplayMod.getLogsSince","gge/engine/script/LuaGameplayMod.hx",438,0x25e91659)
HX_LOCAL_STACK_FRAME(_hx_pos_dc95a1cfcbe4291e_150_create,"gge.engine.script.LuaGameplayMod","create",0xa1e04e46,"gge.engine.script.LuaGameplayMod.create","gge/engine/script/LuaGameplayMod.hx",150,0x25e91659)
HX_LOCAL_STACK_FRAME(_hx_pos_dc95a1cfcbe4291e_161_createWithProfile,"gge.engine.script.LuaGameplayMod","createWithProfile",0x747c6b1d,"gge.engine.script.LuaGameplayMod.createWithProfile","gge/engine/script/LuaGameplayMod.hx",161,0x25e91659)
HX_LOCAL_STACK_FRAME(_hx_pos_dc95a1cfcbe4291e_186_createWithOptions,"gge.engine.script.LuaGameplayMod","createWithOptions",0x61315552,"gge.engine.script.LuaGameplayMod.createWithOptions","gge/engine/script/LuaGameplayMod.hx",186,0x25e91659)
namespace gge{
namespace engine{
namespace script{

void LuaGameplayMod_obj::__construct(::cpp::UInt64 handle,bool owned){
            	HX_STACKFRAME(&_hx_pos_dc95a1cfcbe4291e_125_new)
HXDLIN( 125)		super::__construct(handle,owned,null());
            	}

Dynamic LuaGameplayMod_obj::__CreateEmpty() { return new LuaGameplayMod_obj; }

void *LuaGameplayMod_obj::_hx_vtable = 0;

Dynamic LuaGameplayMod_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< LuaGameplayMod_obj > _hx_result = new LuaGameplayMod_obj();
	_hx_result->__construct(inArgs[0],inArgs[1]);
	return _hx_result;
}

bool LuaGameplayMod_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x262dec7b) {
		return inClassId==(int)0x00000001 || inClassId==(int)0x262dec7b;
	} else {
		return inClassId==(int)0x35733256;
	}
}

bool LuaGameplayMod_obj::isNativeHandleValid(::cpp::UInt64 target){
            	HX_STACKFRAME(&_hx_pos_dc95a1cfcbe4291e_129_isNativeHandleValid)
HXDLIN( 129)		return abiLuaModIsValid(target);
            	}


void LuaGameplayMod_obj::releaseNative(::cpp::UInt64 target){
            	HX_STACKFRAME(&_hx_pos_dc95a1cfcbe4291e_133_releaseNative)
HXDLIN( 133)		abiLuaModDestroy(target);
            	}


void LuaGameplayMod_obj::dispose(){
            	HX_STACKFRAME(&_hx_pos_dc95a1cfcbe4291e_140_dispose)
HXLINE( 141)		if (this->disposed) {
HXLINE( 141)			return;
            		}
HXLINE( 142)		if ((( (int)(this->get_handle()) ) != 0)) {
HXLINE( 144)			abiLuaModStop(this->get_handle());
            		}
HXLINE( 146)		this->super::dispose();
            	}


bool LuaGameplayMod_obj::loadSource(::String source,::String __o_sourceName){
            		::String sourceName = __o_sourceName;
            		if (::hx::IsNull(__o_sourceName)) sourceName = HX_("mod.lua",0c,ca,0c,c9);
            	HX_STACKFRAME(&_hx_pos_dc95a1cfcbe4291e_209_loadSource)
HXLINE( 210)		bool _hx_tmp;
HXDLIN( 210)		bool _hx_tmp1;
HXDLIN( 210)		if ((( (int)(this->get_handle()) ) != 0)) {
HXLINE( 210)			_hx_tmp1 = ::hx::IsNull( source );
            		}
            		else {
HXLINE( 210)			_hx_tmp1 = true;
            		}
HXDLIN( 210)		if (!(_hx_tmp1)) {
HXLINE( 210)			_hx_tmp = ::hx::IsNull( sourceName );
            		}
            		else {
HXLINE( 210)			_hx_tmp = true;
            		}
HXDLIN( 210)		if (_hx_tmp) {
HXLINE( 210)			return false;
            		}
HXLINE( 211)		 ::haxe::io::Bytes bytes = ::haxe::io::Bytes_obj::ofString(source,null());
HXLINE( 212)		::cpp::UInt64 _hx_tmp2 = this->get_handle();
HXDLIN( 212)		::cpp::Pointer< unsigned char > _hx_tmp3 = ( (::cpp::Pointer< unsigned char >)(::cpp::Pointer_obj::arrayElem(bytes->b,0)) );
HXDLIN( 212)		return this->recordResult(abiLuaModLoadSource(_hx_tmp2,( (const char*)( (_hx_tmp3).get_raw()) ),( (unsigned int)(bytes->length) ),sourceName.utf8_str()));
            	}


HX_DEFINE_DYNAMIC_FUNC2(LuaGameplayMod_obj,loadSource,return )

bool LuaGameplayMod_obj::start(){
            	HX_STACKFRAME(&_hx_pos_dc95a1cfcbe4291e_220_start)
HXLINE( 221)		if ((( (int)(this->get_handle()) ) == 0)) {
HXLINE( 221)			return false;
            		}
HXLINE( 222)		return this->recordResult(abiLuaModStart(this->get_handle()));
            	}


HX_DEFINE_DYNAMIC_FUNC0(LuaGameplayMod_obj,start,return )

bool LuaGameplayMod_obj::update(Float deltaSeconds){
            	HX_STACKFRAME(&_hx_pos_dc95a1cfcbe4291e_225_update)
HXLINE( 226)		if ((( (int)(this->get_handle()) ) == 0)) {
HXLINE( 226)			return false;
            		}
HXLINE( 227)		return this->recordResult(abiLuaModUpdate(this->get_handle(),deltaSeconds));
            	}


HX_DEFINE_DYNAMIC_FUNC1(LuaGameplayMod_obj,update,return )

bool LuaGameplayMod_obj::stop(){
            	HX_STACKFRAME(&_hx_pos_dc95a1cfcbe4291e_235_stop)
HXLINE( 236)		if ((( (int)(this->get_handle()) ) == 0)) {
HXLINE( 236)			return false;
            		}
HXLINE( 237)		return this->recordResult(abiLuaModStop(this->get_handle()));
            	}


HX_DEFINE_DYNAMIC_FUNC0(LuaGameplayMod_obj,stop,return )

bool LuaGameplayMod_obj::reloadSource(::String source,::String __o_sourceName){
            		::String sourceName = __o_sourceName;
            		if (::hx::IsNull(__o_sourceName)) sourceName = HX_("",00,00,00,00);
            	HX_STACKFRAME(&_hx_pos_dc95a1cfcbe4291e_240_reloadSource)
HXLINE( 241)		bool _hx_tmp;
HXDLIN( 241)		if ((( (int)(this->get_handle()) ) != 0)) {
HXLINE( 241)			_hx_tmp = ::hx::IsNull( source );
            		}
            		else {
HXLINE( 241)			_hx_tmp = true;
            		}
HXDLIN( 241)		if (_hx_tmp) {
HXLINE( 241)			return false;
            		}
HXLINE( 242)		 ::haxe::io::Bytes bytes = ::haxe::io::Bytes_obj::ofString(source,null());
HXLINE( 243)		::cpp::UInt64 _hx_tmp1 = this->get_handle();
HXDLIN( 243)		::cpp::Pointer< unsigned char > _hx_tmp2 = ( (::cpp::Pointer< unsigned char >)(::cpp::Pointer_obj::arrayElem(bytes->b,0)) );
HXDLIN( 243)		return this->recordResult(abiLuaModReloadSource(_hx_tmp1,( (const char*)( (_hx_tmp2).get_raw()) ),( (unsigned int)(bytes->length) ),sourceName.utf8_str()));
            	}


HX_DEFINE_DYNAMIC_FUNC2(LuaGameplayMod_obj,reloadSource,return )

 ABILuaModStats LuaGameplayMod_obj::getStats(){
            	HX_STACKFRAME(&_hx_pos_dc95a1cfcbe4291e_266_getStats)
HXDLIN( 266)		return abiLuaModGetStats(this->get_handle());
            	}


static ::Dynamic _hx_wrapLuaGameplayMod_obj_getStats( ::hx::Object *obj) {
	return (cpp::Struct<  ABILuaModStats >) reinterpret_cast< LuaGameplayMod_obj *>(obj)->getStats();
}
::Dynamic LuaGameplayMod_obj::getStats_dyn() {
	return ::hx::CreateMemberFunction0("getStats",this,_hx_wrapLuaGameplayMod_obj_getStats);}
::cpp::UInt64 LuaGameplayMod_obj::collectGarbage(){
            	HX_STACKFRAME(&_hx_pos_dc95a1cfcbe4291e_270_collectGarbage)
HXLINE( 271)		if ((( (int)(this->get_handle()) ) == 0)) {
HXLINE( 271)			return ( (::cpp::UInt64)(0) );
            		}
HXLINE( 272)		return abiLuaModCollectGarbage(this->get_handle());
            	}


HX_DEFINE_DYNAMIC_FUNC0(LuaGameplayMod_obj,collectGarbage,return )

void LuaGameplayMod_obj::setExecutionProfilingEnabled(bool enabled){
            	HX_STACKFRAME(&_hx_pos_dc95a1cfcbe4291e_277_setExecutionProfilingEnabled)
HXDLIN( 277)		if ((( (int)(this->get_handle()) ) != 0)) {
HXDLIN( 277)			abiLuaModSetExecutionProfiling(this->get_handle(),enabled);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(LuaGameplayMod_obj,setExecutionProfilingEnabled,(void))

::Array< ::Dynamic> LuaGameplayMod_obj::getProfileEntries(){
            	HX_STACKFRAME(&_hx_pos_dc95a1cfcbe4291e_287_getProfileEntries)
HXLINE( 288)		int first;
HXDLIN( 288)		if ((( (int)(this->get_handle()) ) == 0)) {
HXLINE( 288)			first = 0;
            		}
            		else {
HXLINE( 288)			first = ( (int)(abiLuaModGetProfileEntryCount(this->get_handle())) );
            		}
HXLINE( 289)		::Array< ::Dynamic> result = ::Array_obj< ::Dynamic>::__new(0);
HXLINE( 290)		if ((first <= 0)) {
HXLINE( 290)			return result;
            		}
HXLINE( 291)		{
HXLINE( 291)			int _g = 0;
HXDLIN( 291)			int _g1 = first;
HXDLIN( 291)			while((_g < _g1)){
HXLINE( 291)				_g = (_g + 1);
HXDLIN( 291)				int i = (_g - 1);
HXLINE( 292)				 ABILuaProfileEntryStats stats = abiLuaModGetProfileEntryStats(this->get_handle(),( (unsigned int)(i) ));
HXLINE( 293)				if ((stats.result != 0)) {
HXLINE( 293)					continue;
            				}
HXLINE( 295)				::String _hx_tmp = ::String(abiLuaModGetProfileEntryName(this->get_handle(),( (unsigned int)(i) )));
HXLINE( 294)				result->push( ::Dynamic(::hx::Anon_obj::Create(7)
            					->setFixed(0,HX_("totalNanos",5b,50,26,9d),stats.totalNanos)
            					->setFixed(1,HX_("lastNanos",89,88,32,e3),stats.lastNanos)
            					->setFixed(2,HX_("maxNanos",7b,ad,a2,40),stats.maxNanos)
            					->setFixed(3,HX_("calls",15,72,1b,41),stats.calls)
            					->setFixed(4,HX_("name",4b,72,ff,48),_hx_tmp)
            					->setFixed(5,HX_("errors",ab,83,68,51),stats.errors)
            					->setFixed(6,HX_("instructions",a5,96,3f,6d),stats.instructions)));
            			}
            		}
HXLINE( 304)		return result;
            	}


HX_DEFINE_DYNAMIC_FUNC0(LuaGameplayMod_obj,getProfileEntries,return )

bool LuaGameplayMod_obj::setGameplayHostEx(::cpp::Function< Float  (::cpp::UInt64,unsigned int,unsigned int,const char*,const char*,Float,Float) > call,::cpp::Function< const char*  (::cpp::UInt64,unsigned int,unsigned int) > sceneIdCall,::cpp::Function< const char*  (::cpp::UInt64,unsigned int,unsigned int,const char*) > keyTextCall,::cpp::UInt64 userData){
            	HX_STACKFRAME(&_hx_pos_dc95a1cfcbe4291e_328_setGameplayHostEx)
HXLINE( 329)		if ((( (int)(this->get_handle()) ) == 0)) {
HXLINE( 329)			return false;
            		}
HXLINE( 330)		return this->recordResult(abiLuaModSetGameplayHostEx(this->get_handle(),call,sceneIdCall,keyTextCall,userData));
            	}


void LuaGameplayMod_obj::clearGameplayHost(){
            	HX_STACKFRAME(&_hx_pos_dc95a1cfcbe4291e_335_clearGameplayHost)
HXDLIN( 335)		if ((( (int)(this->get_handle()) ) != 0)) {
HXDLIN( 335)			abiLuaModClearGameplayHost(this->get_handle());
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(LuaGameplayMod_obj,clearGameplayHost,(void))

 ::Dynamic LuaGameplayMod_obj::getEvent(int index){
            	HX_STACKFRAME(&_hx_pos_dc95a1cfcbe4291e_359_getEvent)
HXLINE( 360)		bool _hx_tmp;
HXDLIN( 360)		bool _hx_tmp1;
HXDLIN( 360)		if ((( (int)(this->get_handle()) ) != 0)) {
HXLINE( 360)			_hx_tmp1 = (index < 0);
            		}
            		else {
HXLINE( 360)			_hx_tmp1 = true;
            		}
HXDLIN( 360)		if (!(_hx_tmp1)) {
HXLINE( 360)			int _hx_tmp2;
HXDLIN( 360)			if ((( (int)(this->get_handle()) ) == 0)) {
HXLINE( 360)				_hx_tmp2 = 0;
            			}
            			else {
HXLINE( 360)				_hx_tmp2 = ( (int)(abiLuaModGetEventCount(this->get_handle())) );
            			}
HXDLIN( 360)			_hx_tmp = (index >= _hx_tmp2);
            		}
            		else {
HXLINE( 360)			_hx_tmp = true;
            		}
HXDLIN( 360)		if (_hx_tmp) {
HXLINE( 360)			return null();
            		}
HXLINE( 361)		::cpp::UInt64 _hx_tmp3 = abiLuaModGetEventSequence(this->get_handle(),( (unsigned int)(index) ));
HXDLIN( 361)		::String _hx_tmp4 = ::String(abiLuaModGetEventName(this->get_handle(),( (unsigned int)(index) )));
HXDLIN( 361)		return  ::Dynamic(::hx::Anon_obj::Create(3)
            			->setFixed(0,HX_("sequence",41,1e,ed,e8),_hx_tmp3)
            			->setFixed(1,HX_("payload",8e,bf,35,ed),::String(abiLuaModGetEventPayload(this->get_handle(),( (unsigned int)(index) ))))
            			->setFixed(2,HX_("name",4b,72,ff,48),_hx_tmp4));
            	}


HX_DEFINE_DYNAMIC_FUNC1(LuaGameplayMod_obj,getEvent,return )

int LuaGameplayMod_obj::getEventCountSince(::cpp::UInt64 afterSequence){
            	HX_STACKFRAME(&_hx_pos_dc95a1cfcbe4291e_373_getEventCountSince)
HXLINE( 374)		if ((( (int)(this->get_handle()) ) == 0)) {
HXLINE( 374)			return 0;
            		}
HXLINE( 375)		return ( (int)(abiLuaModGetEventCountSince(this->get_handle(),afterSequence)) );
            	}


HX_DEFINE_DYNAMIC_FUNC1(LuaGameplayMod_obj,getEventCountSince,return )

::Array< ::Dynamic> LuaGameplayMod_obj::getEventsSince(::cpp::UInt64 afterSequence){
            	HX_STACKFRAME(&_hx_pos_dc95a1cfcbe4291e_383_getEventsSince)
HXLINE( 384)		if ((( (int)(this->get_handle()) ) == 0)) {
HXLINE( 384)			return ::Array_obj< ::Dynamic>::__new(0);
            		}
HXLINE( 385)		int newCount = this->getEventCountSince(afterSequence);
HXLINE( 386)		if ((newCount <= 0)) {
HXLINE( 386)			return ::Array_obj< ::Dynamic>::__new(0);
            		}
HXLINE( 387)		int count;
HXDLIN( 387)		if ((( (int)(this->get_handle()) ) == 0)) {
HXLINE( 387)			count = 0;
            		}
            		else {
HXLINE( 387)			count = ( (int)(abiLuaModGetEventCount(this->get_handle())) );
            		}
HXLINE( 388)		int start = (count - newCount);
HXLINE( 389)		if ((start < 0)) {
HXLINE( 389)			start = 0;
            		}
HXLINE( 390)		::Array< ::Dynamic> result = ::Array_obj< ::Dynamic>::__new(0);
HXLINE( 391)		{
HXLINE( 391)			int _g = start;
HXDLIN( 391)			int _g1 = count;
HXDLIN( 391)			while((_g < _g1)){
HXLINE( 391)				_g = (_g + 1);
HXDLIN( 391)				int i = (_g - 1);
HXDLIN( 391)				::cpp::UInt64 _hx_tmp = abiLuaModGetEventSequence(this->get_handle(),( (unsigned int)(i) ));
HXDLIN( 391)				::String _hx_tmp1 = ::String(abiLuaModGetEventName(this->get_handle(),( (unsigned int)(i) )));
HXDLIN( 391)				result->push( ::Dynamic(::hx::Anon_obj::Create(3)
            					->setFixed(0,HX_("sequence",41,1e,ed,e8),_hx_tmp)
            					->setFixed(1,HX_("payload",8e,bf,35,ed),::String(abiLuaModGetEventPayload(this->get_handle(),( (unsigned int)(i) ))))
            					->setFixed(2,HX_("name",4b,72,ff,48),_hx_tmp1)));
            			}
            		}
HXLINE( 392)		return result;
            	}


HX_DEFINE_DYNAMIC_FUNC1(LuaGameplayMod_obj,getEventsSince,return )

int LuaGameplayMod_obj::getLogCountSince(::cpp::UInt64 afterSequence){
            	HX_STACKFRAME(&_hx_pos_dc95a1cfcbe4291e_428_getLogCountSince)
HXLINE( 429)		if ((( (int)(this->get_handle()) ) == 0)) {
HXLINE( 429)			return 0;
            		}
HXLINE( 430)		return ( (int)(abiLuaModGetLogCountSince(this->get_handle(),afterSequence)) );
            	}


HX_DEFINE_DYNAMIC_FUNC1(LuaGameplayMod_obj,getLogCountSince,return )

::Array< ::Dynamic> LuaGameplayMod_obj::getLogsSince(::cpp::UInt64 afterSequence){
            	HX_STACKFRAME(&_hx_pos_dc95a1cfcbe4291e_438_getLogsSince)
HXLINE( 439)		if ((( (int)(this->get_handle()) ) == 0)) {
HXLINE( 439)			return ::Array_obj< ::Dynamic>::__new(0);
            		}
HXLINE( 440)		int newCount = this->getLogCountSince(afterSequence);
HXLINE( 441)		if ((newCount <= 0)) {
HXLINE( 441)			return ::Array_obj< ::Dynamic>::__new(0);
            		}
HXLINE( 442)		int count;
HXDLIN( 442)		if ((( (int)(this->get_handle()) ) == 0)) {
HXLINE( 442)			count = 0;
            		}
            		else {
HXLINE( 442)			count = ( (int)(abiLuaModGetLogCount(this->get_handle())) );
            		}
HXLINE( 443)		int start = (count - newCount);
HXLINE( 444)		if ((start < 0)) {
HXLINE( 444)			start = 0;
            		}
HXLINE( 445)		::Array< ::Dynamic> result = ::Array_obj< ::Dynamic>::__new(0);
HXLINE( 446)		{
HXLINE( 446)			int _g = start;
HXDLIN( 446)			int _g1 = count;
HXDLIN( 446)			while((_g < _g1)){
HXLINE( 446)				_g = (_g + 1);
HXDLIN( 446)				int i = (_g - 1);
HXDLIN( 446)				::cpp::UInt64 _hx_tmp = abiLuaModGetLogSequence(this->get_handle(),( (unsigned int)(i) ));
HXDLIN( 446)				int _hx_tmp1 = ( (int)(abiLuaModGetLogLevel(this->get_handle(),( (unsigned int)(i) ))) );
HXDLIN( 446)				result->push( ::Dynamic(::hx::Anon_obj::Create(3)
            					->setFixed(0,HX_("message",c7,35,11,9a),::String(abiLuaModGetLogMessage(this->get_handle(),( (unsigned int)(i) ))))
            					->setFixed(1,HX_("sequence",41,1e,ed,e8),_hx_tmp)
            					->setFixed(2,HX_("level",84,15,63,72),_hx_tmp1)));
            			}
            		}
HXLINE( 447)		return result;
            	}


HX_DEFINE_DYNAMIC_FUNC1(LuaGameplayMod_obj,getLogsSince,return )

 ::gge::engine::script::LuaGameplayMod LuaGameplayMod_obj::create(){
            	HX_GC_STACKFRAME(&_hx_pos_dc95a1cfcbe4291e_150_create)
HXLINE( 151)		::cpp::UInt64 created = abiLuaModCreate();
HXLINE( 152)		if ((( (int)(created) ) == 0)) {
HXLINE( 152)			HX_STACK_DO_THROW(::gge::engine::internal::NativeHandle_obj::formatLastError(HX_W(u"LuaGameplayMod: \u521b\u5efa\u8fd0\u884c\u65f6\u5931\u8d25",12dc,d0f2)));
            		}
HXLINE( 153)		return  ::gge::engine::script::LuaGameplayMod_obj::__alloc( HX_CTX ,created,true);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(LuaGameplayMod_obj,create,return )

 ::gge::engine::script::LuaGameplayMod LuaGameplayMod_obj::createWithProfile(int profile){
            	HX_GC_STACKFRAME(&_hx_pos_dc95a1cfcbe4291e_161_createWithProfile)
HXLINE( 162)		int raw = profile;
HXLINE( 163)		bool _hx_tmp;
HXDLIN( 163)		if ((raw >= 0)) {
HXLINE( 163)			_hx_tmp = (raw > 2);
            		}
            		else {
HXLINE( 163)			_hx_tmp = true;
            		}
HXDLIN( 163)		if (_hx_tmp) {
HXLINE( 164)			HX_STACK_DO_THROW(((HX_W(u"LuaGameplayMod: \u65e0\u6548\u7684 LuaRuntimeProfile (",79ee,3be0) + raw) + HX_(")",29,00,00,00)));
            		}
HXLINE( 166)		::cpp::UInt64 created = abiLuaModCreateWithProfile(( (unsigned int)(raw) ));
HXLINE( 167)		if ((( (int)(created) ) == 0)) {
HXLINE( 167)			HX_STACK_DO_THROW(::gge::engine::internal::NativeHandle_obj::formatLastError(HX_W(u"LuaGameplayMod: \u521b\u5efa\u8fd0\u884c\u65f6\u5931\u8d25",12dc,d0f2)));
            		}
HXLINE( 168)		return  ::gge::engine::script::LuaGameplayMod_obj::__alloc( HX_CTX ,created,true);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(LuaGameplayMod_obj,createWithProfile,return )

 ::gge::engine::script::LuaGameplayMod LuaGameplayMod_obj::createWithOptions(::hx::Null< bool >  __o_enableJit,::hx::Null< bool >  __o_enableFileLoader,::hx::Null< bool >  __o_enableDynamicCode,::hx::Null< ::cpp::Int64 >  __o_maxMemoryBytes,::hx::Null< ::cpp::Int64 >  __o_maxInstructionsPerCall,::hx::Null< int >  __o_maxSourceBytes,::hx::Null< ::cpp::Int64 >  __o_maxWallTimePerCallNanos,::hx::Null< ::cpp::Int64 >  __o_maxHostCallsPerCall){
            		bool enableJit = __o_enableJit.Default(true);
            		bool enableFileLoader = __o_enableFileLoader.Default(false);
            		bool enableDynamicCode = __o_enableDynamicCode.Default(false);
            		::cpp::Int64 maxMemoryBytes = __o_maxMemoryBytes.Default(0);
            		::cpp::Int64 maxInstructionsPerCall = __o_maxInstructionsPerCall.Default(0);
            		int maxSourceBytes = __o_maxSourceBytes.Default(0);
            		::cpp::Int64 maxWallTimePerCallNanos = __o_maxWallTimePerCallNanos.Default(0);
            		::cpp::Int64 maxHostCallsPerCall = __o_maxHostCallsPerCall.Default(0);
            	HX_GC_STACKFRAME(&_hx_pos_dc95a1cfcbe4291e_186_createWithOptions)
HXLINE( 191)		bool _hx_tmp;
HXDLIN( 191)		bool _hx_tmp1;
HXDLIN( 191)		bool _hx_tmp2;
HXDLIN( 191)		bool _hx_tmp3;
HXDLIN( 191)		if ((_hx_int64_compare(maxMemoryBytes,( (::cpp::Int64)(0) )) >= 0)) {
HXLINE( 191)			_hx_tmp3 = (_hx_int64_compare(maxInstructionsPerCall,( (::cpp::Int64)(0) )) < 0);
            		}
            		else {
HXLINE( 191)			_hx_tmp3 = true;
            		}
HXDLIN( 191)		if (!(_hx_tmp3)) {
HXLINE( 191)			_hx_tmp2 = (maxSourceBytes < 0);
            		}
            		else {
HXLINE( 191)			_hx_tmp2 = true;
            		}
HXDLIN( 191)		if (!(_hx_tmp2)) {
HXLINE( 191)			_hx_tmp1 = (_hx_int64_compare(maxWallTimePerCallNanos,( (::cpp::Int64)(0) )) < 0);
            		}
            		else {
HXLINE( 191)			_hx_tmp1 = true;
            		}
HXDLIN( 191)		if (!(_hx_tmp1)) {
HXLINE( 191)			_hx_tmp = (_hx_int64_compare(maxHostCallsPerCall,( (::cpp::Int64)(0) )) < 0);
            		}
            		else {
HXLINE( 191)			_hx_tmp = true;
            		}
HXDLIN( 191)		if (_hx_tmp) {
HXLINE( 193)			::String _hx_tmp4 = ((HX_(" (maxMemoryBytes=",0f,b5,e0,d3) + ::Std_obj::string(maxMemoryBytes)) + HX_(", maxInstructionsPerCall=",57,14,f9,65));
HXLINE( 192)			::String _hx_tmp5 = (HX_W(u"LuaGameplayMod: \u8d44\u6e90\u9884\u7b97\u53c2\u6570\u4e0d\u80fd\u4e3a\u8d1f\u6570",0aae,df44) + ((_hx_tmp4 + ::Std_obj::string(maxInstructionsPerCall)) + HX_(",",2c,00,00,00)));
HXDLIN( 192)			::String _hx_tmp6 = (_hx_tmp5 + ((((HX_(" maxSourceBytes=",51,f1,97,b0) + maxSourceBytes) + HX_(", maxWallTimePerCallNanos=",92,97,ff,f0)) + ::Std_obj::string(maxWallTimePerCallNanos)) + HX_(",",2c,00,00,00)));
HXDLIN( 192)			HX_STACK_DO_THROW((_hx_tmp6 + ((HX_(" maxHostCallsPerCall=",4b,e3,69,c8) + ::Std_obj::string(maxHostCallsPerCall)) + HX_(")",29,00,00,00))));
            		}
HXLINE( 197)		::cpp::UInt64 created = abiLuaModCreateWithExecutionBudget(enableJit,enableFileLoader,enableDynamicCode,( (::cpp::UInt64)(maxMemoryBytes) ),( (::cpp::UInt64)(maxInstructionsPerCall) ),( (unsigned int)(maxSourceBytes) ),( (::cpp::UInt64)(maxWallTimePerCallNanos) ),( (::cpp::UInt64)(maxHostCallsPerCall) ));
HXLINE( 200)		if ((( (int)(created) ) == 0)) {
HXLINE( 200)			HX_STACK_DO_THROW(::gge::engine::internal::NativeHandle_obj::formatLastError(HX_W(u"LuaGameplayMod: \u521b\u5efa\u8fd0\u884c\u65f6\u5931\u8d25",12dc,d0f2)));
            		}
HXLINE( 201)		return  ::gge::engine::script::LuaGameplayMod_obj::__alloc( HX_CTX ,created,true);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC8(LuaGameplayMod_obj,createWithOptions,return )


::hx::ObjectPtr< LuaGameplayMod_obj > LuaGameplayMod_obj::__new(::cpp::UInt64 handle,bool owned) {
	::hx::ObjectPtr< LuaGameplayMod_obj > __this = new LuaGameplayMod_obj();
	__this->__construct(handle,owned);
	return __this;
}

::hx::ObjectPtr< LuaGameplayMod_obj > LuaGameplayMod_obj::__alloc(::hx::Ctx *_hx_ctx,::cpp::UInt64 handle,bool owned) {
	LuaGameplayMod_obj *__this = (LuaGameplayMod_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(LuaGameplayMod_obj), false, "gge.engine.script.LuaGameplayMod"));
	*(void **)__this = LuaGameplayMod_obj::_hx_vtable;
	__this->__construct(handle,owned);
	return __this;
}

LuaGameplayMod_obj::LuaGameplayMod_obj()
{
}

::hx::Val LuaGameplayMod_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"stop") ) { return ::hx::Val( stop_dyn() ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"start") ) { return ::hx::Val( start_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"dispose") ) { return ::hx::Val( dispose_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"getStats") ) { return ::hx::Val( getStats_dyn() ); }
		if (HX_FIELD_EQ(inName,"getEvent") ) { return ::hx::Val( getEvent_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"loadSource") ) { return ::hx::Val( loadSource_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"reloadSource") ) { return ::hx::Val( reloadSource_dyn() ); }
		if (HX_FIELD_EQ(inName,"getLogsSince") ) { return ::hx::Val( getLogsSince_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"releaseNative") ) { return ::hx::Val( releaseNative_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"collectGarbage") ) { return ::hx::Val( collectGarbage_dyn() ); }
		if (HX_FIELD_EQ(inName,"getEventsSince") ) { return ::hx::Val( getEventsSince_dyn() ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"getLogCountSince") ) { return ::hx::Val( getLogCountSince_dyn() ); }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"getProfileEntries") ) { return ::hx::Val( getProfileEntries_dyn() ); }
		if (HX_FIELD_EQ(inName,"clearGameplayHost") ) { return ::hx::Val( clearGameplayHost_dyn() ); }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"getEventCountSince") ) { return ::hx::Val( getEventCountSince_dyn() ); }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"isNativeHandleValid") ) { return ::hx::Val( isNativeHandleValid_dyn() ); }
		break;
	case 28:
		if (HX_FIELD_EQ(inName,"setExecutionProfilingEnabled") ) { return ::hx::Val( setExecutionProfilingEnabled_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

bool LuaGameplayMod_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"create") ) { outValue = create_dyn(); return true; }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"createWithProfile") ) { outValue = createWithProfile_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"createWithOptions") ) { outValue = createWithOptions_dyn(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *LuaGameplayMod_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *LuaGameplayMod_obj_sStaticStorageInfo = 0;
#endif

static ::String LuaGameplayMod_obj_sMemberFields[] = {
	HX_("isNativeHandleValid",93,94,5b,ef),
	HX_("releaseNative",be,d2,3f,99),
	HX_("dispose",9f,80,4c,bb),
	HX_("loadSource",a1,df,5c,e7),
	HX_("start",62,74,0b,84),
	HX_("update",09,86,05,87),
	HX_("stop",02,f0,5b,4c),
	HX_("reloadSource",14,01,5c,06),
	HX_("getStats",a9,85,e2,e3),
	HX_("collectGarbage",2b,b2,7e,33),
	HX_("setExecutionProfilingEnabled",31,b2,62,6f),
	HX_("getProfileEntries",5d,22,9a,3c),
	HX_("clearGameplayHost",9b,c6,bd,a5),
	HX_("getEvent",a4,d7,9b,d5),
	HX_("getEventCountSince",2f,99,bf,9d),
	HX_("getEventsSince",eb,04,5f,b1),
	HX_("getLogCountSince",99,97,a7,70),
	HX_("getLogsSince",55,06,39,a0),
	::String(null()) };

::hx::Class LuaGameplayMod_obj::__mClass;

static ::String LuaGameplayMod_obj_sStaticFields[] = {
	HX_("create",fc,66,0f,7c),
	HX_("createWithProfile",27,42,0c,ab),
	HX_("createWithOptions",5c,2c,c1,97),
	::String(null())
};

void LuaGameplayMod_obj::__register()
{
	LuaGameplayMod_obj _hx_dummy;
	LuaGameplayMod_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.engine.script.LuaGameplayMod",e4,73,bc,3c);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &LuaGameplayMod_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(LuaGameplayMod_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(LuaGameplayMod_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< LuaGameplayMod_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = LuaGameplayMod_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = LuaGameplayMod_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace engine
} // end namespace script
