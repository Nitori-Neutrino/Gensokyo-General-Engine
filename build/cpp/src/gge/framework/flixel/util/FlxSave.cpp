// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_Reflect
#include <Reflect.h>
#endif
#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_StringBuf
#include <StringBuf.h>
#endif
#ifndef INCLUDED_StringTools
#include <StringTools.h>
#endif
#ifndef INCLUDED_Sys
#include <Sys.h>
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
#ifndef INCLUDED_gge_framework_flixel_util_FlxSaveStatus
#include <gge/framework/flixel/util/FlxSaveStatus.h>
#endif
#ifndef INCLUDED_haxe_Serializer
#include <haxe/Serializer.h>
#endif
#ifndef INCLUDED_haxe_Unserializer
#include <haxe/Unserializer.h>
#endif
#ifndef INCLUDED_haxe_format_JsonParser
#include <haxe/format/JsonParser.h>
#endif
#ifndef INCLUDED_haxe_io_Bytes
#include <haxe/io/Bytes.h>
#endif
#ifndef INCLUDED_haxe_io_Encoding
#include <haxe/io/Encoding.h>
#endif
#ifndef INCLUDED_haxe_io_Path
#include <haxe/io/Path.h>
#endif
#ifndef INCLUDED_haxe_zip_Compress
#include <haxe/zip/Compress.h>
#endif
#ifndef INCLUDED_haxe_zip_Uncompress
#include <haxe/zip/Uncompress.h>
#endif
#ifndef INCLUDED_sys_FileSystem
#include <sys/FileSystem.h>
#endif
#ifndef INCLUDED_sys_io_File
#include <sys/io/File.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_5f12027189cc0110_24_new,"gge.framework.flixel.util.FlxSave","new",0xa32426ae,"gge.framework.flixel.util.FlxSave.new","gge/framework/flixel/util/FlxSave.hx",24,0x5d1cc9a4)
HX_LOCAL_STACK_FRAME(_hx_pos_5f12027189cc0110_64_get_isBound,"gge.framework.flixel.util.FlxSave","get_isBound",0x2b210859,"gge.framework.flixel.util.FlxSave.get_isBound","gge/framework/flixel/util/FlxSave.hx",64,0x5d1cc9a4)
HX_LOCAL_STACK_FRAME(_hx_pos_5f12027189cc0110_136_bind,"gge.framework.flixel.util.FlxSave","bind",0x149223af,"gge.framework.flixel.util.FlxSave.bind","gge/framework/flixel/util/FlxSave.hx",136,0x5d1cc9a4)
HX_LOCAL_STACK_FRAME(_hx_pos_5f12027189cc0110_232_flush,"gge.framework.flixel.util.FlxSave","flush",0x3ae86892,"gge.framework.flixel.util.FlxSave.flush","gge/framework/flixel/util/FlxSave.hx",232,0x5d1cc9a4)
HX_LOCAL_STACK_FRAME(_hx_pos_5f12027189cc0110_295_erase,"gge.framework.flixel.util.FlxSave","erase",0xab69eeb4,"gge.framework.flixel.util.FlxSave.erase","gge/framework/flixel/util/FlxSave.hx",295,0x5d1cc9a4)
HX_LOCAL_STACK_FRAME(_hx_pos_5f12027189cc0110_329_isEmpty,"gge.framework.flixel.util.FlxSave","isEmpty",0xb6547391,"gge.framework.flixel.util.FlxSave.isEmpty","gge/framework/flixel/util/FlxSave.hx",329,0x5d1cc9a4)
HX_LOCAL_STACK_FRAME(_hx_pos_5f12027189cc0110_346_destroy,"gge.framework.flixel.util.FlxSave","destroy",0xce7ac248,"gge.framework.flixel.util.FlxSave.destroy","gge/framework/flixel/util/FlxSave.hx",346,0x5d1cc9a4)
HX_LOCAL_STACK_FRAME(_hx_pos_5f12027189cc0110_73_validate,"gge.framework.flixel.util.FlxSave","validate",0x10f1df88,"gge.framework.flixel.util.FlxSave.validate","gge/framework/flixel/util/FlxSave.hx",73,0x5d1cc9a4)
static const ::String _hx_array_data_ca4bf7bc_10[] = {
	HX_("_",5f,00,00,00),
};
HX_LOCAL_STACK_FRAME(_hx_pos_5f12027189cc0110_104_validatePath,"gge.framework.flixel.util.FlxSave","validatePath",0xbc77554d,"gge.framework.flixel.util.FlxSave.validatePath","gge/framework/flixel/util/FlxSave.hx",104,0x5d1cc9a4)
HX_LOCAL_STACK_FRAME(_hx_pos_5f12027189cc0110_117_saveRoot,"gge.framework.flixel.util.FlxSave","saveRoot",0x0b7696f1,"gge.framework.flixel.util.FlxSave.saveRoot","gge/framework/flixel/util/FlxSave.hx",117,0x5d1cc9a4)
HX_LOCAL_STACK_FRAME(_hx_pos_5f12027189cc0110_368_isInvalidFileChar,"gge.framework.flixel.util.FlxSave","isInvalidFileChar",0x15a8538d,"gge.framework.flixel.util.FlxSave.isInvalidFileChar","gge/framework/flixel/util/FlxSave.hx",368,0x5d1cc9a4)
HX_LOCAL_STACK_FRAME(_hx_pos_5f12027189cc0110_377_isReservedDeviceName,"gge.framework.flixel.util.FlxSave","isReservedDeviceName",0x3cb1cf45,"gge.framework.flixel.util.FlxSave.isReservedDeviceName","gge/framework/flixel/util/FlxSave.hx",377,0x5d1cc9a4)
HX_LOCAL_STACK_FRAME(_hx_pos_5f12027189cc0110_388_isDirectoryWritable,"gge.framework.flixel.util.FlxSave","isDirectoryWritable",0xfdce9bf1,"gge.framework.flixel.util.FlxSave.isDirectoryWritable","gge/framework/flixel/util/FlxSave.hx",388,0x5d1cc9a4)
HX_LOCAL_STACK_FRAME(_hx_pos_5f12027189cc0110_402_fallbackSaveRoot,"gge.framework.flixel.util.FlxSave","fallbackSaveRoot",0x25397733,"gge.framework.flixel.util.FlxSave.fallbackSaveRoot","gge/framework/flixel/util/FlxSave.hx",402,0x5d1cc9a4)
HX_LOCAL_STACK_FRAME(_hx_pos_5f12027189cc0110_411_resolvePath,"gge.framework.flixel.util.FlxSave","resolvePath",0x37315eff,"gge.framework.flixel.util.FlxSave.resolvePath","gge/framework/flixel/util/FlxSave.hx",411,0x5d1cc9a4)
HX_LOCAL_STACK_FRAME(_hx_pos_5f12027189cc0110_420_resolveLegacyFlatPath,"gge.framework.flixel.util.FlxSave","resolveLegacyFlatPath",0xbee38341,"gge.framework.flixel.util.FlxSave.resolveLegacyFlatPath","gge/framework/flixel/util/FlxSave.hx",420,0x5d1cc9a4)
HX_LOCAL_STACK_FRAME(_hx_pos_5f12027189cc0110_429_resolveLegacySolPath,"gge.framework.flixel.util.FlxSave","resolveLegacySolPath",0xbd3f2232,"gge.framework.flixel.util.FlxSave.resolveLegacySolPath","gge/framework/flixel/util/FlxSave.hx",429,0x5d1cc9a4)
HX_LOCAL_STACK_FRAME(_hx_pos_5f12027189cc0110_438_readSaveFile,"gge.framework.flixel.util.FlxSave","readSaveFile",0x50d025c1,"gge.framework.flixel.util.FlxSave.readSaveFile","gge/framework/flixel/util/FlxSave.hx",438,0x5d1cc9a4)
HX_LOCAL_STACK_FRAME(_hx_pos_5f12027189cc0110_479_requireObject,"gge.framework.flixel.util.FlxSave","requireObject",0xb65777d2,"gge.framework.flixel.util.FlxSave.requireObject","gge/framework/flixel/util/FlxSave.hx",479,0x5d1cc9a4)
HX_LOCAL_STACK_FRAME(_hx_pos_5f12027189cc0110_485_serializeData,"gge.framework.flixel.util.FlxSave","serializeData",0x037fd3f8,"gge.framework.flixel.util.FlxSave.serializeData","gge/framework/flixel/util/FlxSave.hx",485,0x5d1cc9a4)
HX_LOCAL_STACK_FRAME(_hx_pos_5f12027189cc0110_492_ensureDirectory,"gge.framework.flixel.util.FlxSave","ensureDirectory",0x47d9c81d,"gge.framework.flixel.util.FlxSave.ensureDirectory","gge/framework/flixel/util/FlxSave.hx",492,0x5d1cc9a4)
HX_LOCAL_STACK_FRAME(_hx_pos_5f12027189cc0110_506_removeIfExists,"gge.framework.flixel.util.FlxSave","removeIfExists",0xcc5fbe6f,"gge.framework.flixel.util.FlxSave.removeIfExists","gge/framework/flixel/util/FlxSave.hx",506,0x5d1cc9a4)
HX_LOCAL_STACK_FRAME(_hx_pos_5f12027189cc0110_512_cleanupTempFile,"gge.framework.flixel.util.FlxSave","cleanupTempFile",0xaaa1f742,"gge.framework.flixel.util.FlxSave.cleanupTempFile","gge/framework/flixel/util/FlxSave.hx",512,0x5d1cc9a4)
HX_LOCAL_STACK_FRAME(_hx_pos_5f12027189cc0110_518_quarantineCorruptFile,"gge.framework.flixel.util.FlxSave","quarantineCorruptFile",0x16f21e69,"gge.framework.flixel.util.FlxSave.quarantineCorruptFile","gge/framework/flixel/util/FlxSave.hx",518,0x5d1cc9a4)
HX_LOCAL_STACK_FRAME(_hx_pos_5f12027189cc0110_534_removeCorruptVariants,"gge.framework.flixel.util.FlxSave","removeCorruptVariants",0xb84b7725,"gge.framework.flixel.util.FlxSave.removeCorruptVariants","gge/framework/flixel/util/FlxSave.hx",534,0x5d1cc9a4)
HX_LOCAL_STACK_FRAME(_hx_pos_5f12027189cc0110_61_boot,"gge.framework.flixel.util.FlxSave","boot",0x1496b224,"gge.framework.flixel.util.FlxSave.boot","gge/framework/flixel/util/FlxSave.hx",61,0x5d1cc9a4)
namespace gge{
namespace framework{
namespace flixel{
namespace util{

void FlxSave_obj::__construct(){
            	HX_STACKFRAME(&_hx_pos_5f12027189cc0110_24_new)
HXLINE(  52)		this->legacyPath = HX_("",00,00,00,00);
HXLINE(  49)		this->destroyed = false;
HXLINE(  45)		this->lastError = null();
HXLINE(  43)		this->recoveredFromBackup = false;
HXLINE(  41)		this->loadFailed = false;
HXLINE(  39)		this->status = ::gge::framework::flixel::util::FlxSaveStatus_obj::EMPTY_dyn();
HXLINE(  32)		this->data =  ::Dynamic(::hx::Anon_obj::Create(0));
HXLINE(  30)		this->path = HX_("",00,00,00,00);
HXLINE(  28)		this->dir = HX_("",00,00,00,00);
HXLINE(  26)		this->name = HX_("",00,00,00,00);
            	}

Dynamic FlxSave_obj::__CreateEmpty() { return new FlxSave_obj; }

void *FlxSave_obj::_hx_vtable = 0;

Dynamic FlxSave_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxSave_obj > _hx_result = new FlxSave_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxSave_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x1e658a34;
}

static ::gge::framework::flixel::interfaces::IFlxDestroyable_obj _hx_gge_framework_flixel_util_FlxSave__hx_gge_framework_flixel_interfaces_IFlxDestroyable= {
};

void *FlxSave_obj::_hx_getInterface(int inHash) {
	switch(inHash) {
		case (int)0x2b08723c: return &_hx_gge_framework_flixel_util_FlxSave__hx_gge_framework_flixel_interfaces_IFlxDestroyable;
	}
	#ifdef HXCPP_SCRIPTABLE
	return super::_hx_getInterface(inHash);
	#else
	return 0;
	#endif
}

bool FlxSave_obj::get_isBound(){
            	HX_STACKFRAME(&_hx_pos_5f12027189cc0110_64_get_isBound)
HXDLIN(  64)		return ::hx::IsPointerEq( this->status,::gge::framework::flixel::util::FlxSaveStatus_obj::BOUND_dyn() );
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSave_obj,get_isBound,return )

bool FlxSave_obj::bind(::String __o_Name,::String Dir, ::Dynamic OnComplete, ::Dynamic OnFlush){
            		::String Name = __o_Name;
            		if (::hx::IsNull(__o_Name)) Name = HX_("config",c2,56,d2,c7);
            	HX_STACKFRAME(&_hx_pos_5f12027189cc0110_136_bind)
HXLINE( 137)		this->destroyed = false;
HXLINE( 138)		this->onComplete = OnComplete;
HXLINE( 139)		this->onFlush = OnFlush;
HXLINE( 140)		this->loadFailed = false;
HXLINE( 141)		this->recoveredFromBackup = false;
HXLINE( 142)		this->lastError = null();
HXLINE( 143)		this->legacyPath = HX_("",00,00,00,00);
HXLINE( 144)		this->data =  ::Dynamic(::hx::Anon_obj::Create(0));
HXLINE( 145)		this->path = HX_("",00,00,00,00);
HXLINE( 147)		::String rawName;
HXDLIN( 147)		bool rawName1;
HXDLIN( 147)		if (::hx::IsNotNull( Name )) {
HXLINE( 147)			rawName1 = (Name.length == 0);
            		}
            		else {
HXLINE( 147)			rawName1 = true;
            		}
HXDLIN( 147)		if (rawName1) {
HXLINE( 147)			rawName = HX_("config",c2,56,d2,c7);
            		}
            		else {
HXLINE( 147)			rawName = Name;
            		}
HXLINE( 148)		::String cleanName = ::gge::framework::flixel::util::FlxSave_obj::validate(rawName);
HXLINE( 149)		::String _hx_tmp;
HXDLIN( 149)		if ((cleanName.length > 0)) {
HXLINE( 149)			_hx_tmp = cleanName;
            		}
            		else {
HXLINE( 149)			_hx_tmp = HX_("config",c2,56,d2,c7);
            		}
HXDLIN( 149)		this->name = _hx_tmp;
HXLINE( 150)		this->dir = ::gge::framework::flixel::util::FlxSave_obj::validatePath(Dir);
HXLINE( 152)		bool ok = false;
HXLINE( 153)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 154)			this->path = ::gge::framework::flixel::util::FlxSave_obj::resolvePath(this->name,this->dir);
HXLINE( 155)			::String legacyFlat = ::gge::framework::flixel::util::FlxSave_obj::resolveLegacyFlatPath(this->name,this->dir);
HXLINE( 156)			::String legacySol = ::gge::framework::flixel::util::FlxSave_obj::resolveLegacySolPath(this->name,this->dir);
HXLINE( 157)			::gge::framework::flixel::util::FlxSave_obj::ensureDirectory(::haxe::io::Path_obj::directory(this->path));
HXLINE( 159)			bool loaded = false;
HXLINE( 160)			bool mainExists = ::sys::FileSystem_obj::exists(this->path);
HXLINE( 162)			if (mainExists) {
HXLINE( 163)				try {
            					HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 164)					this->data = ::gge::framework::flixel::util::FlxSave_obj::readSaveFile(this->path);
HXLINE( 165)					loaded = true;
            				} catch( ::Dynamic _hx_e) {
            					if (_hx_e.IsClass<  ::Dynamic >() ){
            						HX_STACK_BEGIN_CATCH
            						 ::Dynamic _g = _hx_e;
HXLINE( 166)						{
HXLINE( 166)							null();
            						}
HXLINE( 167)						this->lastError = (HX_W(u"\u8bfb\u53d6\u4e3b\u5b58\u6863\u5931\u8d25: ",f894,efd6) + ::Std_obj::string(_g));
HXLINE( 168)						::gge::framework::flixel::util::FlxSave_obj::quarantineCorruptFile(this->path,null());
            					}
            					else {
            						HX_STACK_DO_THROW(_hx_e);
            					}
            				}
            			}
HXLINE( 173)			bool _hx_tmp1;
HXDLIN( 173)			if (!(loaded)) {
HXLINE( 173)				_hx_tmp1 = ::sys::FileSystem_obj::exists((this->path + HX_(".bak",5e,82,b2,1e)));
            			}
            			else {
HXLINE( 173)				_hx_tmp1 = false;
            			}
HXDLIN( 173)			if (_hx_tmp1) {
HXLINE( 174)				try {
            					HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 175)					this->data = ::gge::framework::flixel::util::FlxSave_obj::readSaveFile((this->path + HX_(".bak",5e,82,b2,1e)));
HXLINE( 176)					this->recoveredFromBackup = true;
HXLINE( 177)					loaded = true;
            				} catch( ::Dynamic _hx_e) {
            					if (_hx_e.IsClass<  ::Dynamic >() ){
            						HX_STACK_BEGIN_CATCH
            						 ::Dynamic _g1 = _hx_e;
HXLINE( 178)						{
HXLINE( 178)							null();
            						}
HXLINE( 179)						if (::hx::IsNull( this->lastError )) {
HXLINE( 179)							this->lastError = (HX_W(u"\u8bfb\u53d6\u5907\u4efd\u5b58\u6863\u5931\u8d25: ",455b,1714) + ::Std_obj::string(_g1));
            						}
HXLINE( 180)						::gge::framework::flixel::util::FlxSave_obj::quarantineCorruptFile((this->path + HX_(".bak",5e,82,b2,1e)),null());
            					}
            					else {
            						HX_STACK_DO_THROW(_hx_e);
            					}
            				}
            			}
HXLINE( 185)			bool _hx_tmp2;
HXDLIN( 185)			if (!(loaded)) {
HXLINE( 185)				_hx_tmp2 = !(mainExists);
            			}
            			else {
HXLINE( 185)				_hx_tmp2 = false;
            			}
HXDLIN( 185)			if (_hx_tmp2) {
HXLINE( 186)				if (::sys::FileSystem_obj::exists(legacyFlat)) {
HXLINE( 187)					try {
            						HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 188)						this->data = ::gge::framework::flixel::util::FlxSave_obj::readSaveFile(legacyFlat);
HXLINE( 189)						this->legacyPath = legacyFlat;
HXLINE( 190)						loaded = true;
            					} catch( ::Dynamic _hx_e) {
            						if (_hx_e.IsClass<  ::Dynamic >() ){
            							HX_STACK_BEGIN_CATCH
            							 ::Dynamic _g2 = _hx_e;
HXLINE( 191)							{
HXLINE( 191)								null();
            							}
HXLINE( 192)							this->lastError = (HX_W(u"\u8bfb\u53d6\u65e7\u5e03\u5c40\u5b58\u6863\u5931\u8d25: ",a5e7,7401) + ::Std_obj::string(_g2));
HXLINE( 193)							::gge::framework::flixel::util::FlxSave_obj::quarantineCorruptFile(legacyFlat,null());
            						}
            						else {
            							HX_STACK_DO_THROW(_hx_e);
            						}
            					}
            				}
HXLINE( 196)				bool _hx_tmp3;
HXDLIN( 196)				if (!(loaded)) {
HXLINE( 196)					_hx_tmp3 = ::sys::FileSystem_obj::exists(legacySol);
            				}
            				else {
HXLINE( 196)					_hx_tmp3 = false;
            				}
HXDLIN( 196)				if (_hx_tmp3) {
HXLINE( 197)					try {
            						HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 198)						this->data = ::gge::framework::flixel::util::FlxSave_obj::readSaveFile(legacySol);
HXLINE( 199)						this->legacyPath = legacySol;
HXLINE( 200)						loaded = true;
            					} catch( ::Dynamic _hx_e) {
            						if (_hx_e.IsClass<  ::Dynamic >() ){
            							HX_STACK_BEGIN_CATCH
            							 ::Dynamic _g3 = _hx_e;
HXLINE( 201)							{
HXLINE( 201)								null();
            							}
HXLINE( 202)							this->lastError = (HX_W(u"\u8bfb\u53d6\u65e7\u7248 .sol \u5b58\u6863\u5931\u8d25: ",fceb,c368) + ::Std_obj::string(_g3));
HXLINE( 203)							::gge::framework::flixel::util::FlxSave_obj::quarantineCorruptFile(legacySol,null());
            						}
            						else {
            							HX_STACK_DO_THROW(_hx_e);
            						}
            					}
            				}
            			}
HXLINE( 208)			if (loaded) {
HXLINE( 209)				this->status = ::gge::framework::flixel::util::FlxSaveStatus_obj::BOUND_dyn();
HXLINE( 210)				ok = true;
            			}
            			else {
HXLINE( 211)				if (::hx::IsNotNull( this->lastError )) {
HXLINE( 212)					this->status = ::gge::framework::flixel::util::FlxSaveStatus_obj::LOAD_ERROR_dyn();
HXLINE( 213)					this->loadFailed = true;
HXLINE( 214)					this->data =  ::Dynamic(::hx::Anon_obj::Create(0));
HXLINE( 215)					ok = false;
            				}
            				else {
HXLINE( 217)					this->status = ::gge::framework::flixel::util::FlxSaveStatus_obj::BOUND_dyn();
HXLINE( 218)					ok = true;
            				}
            			}
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g4 = _hx_e;
HXLINE( 220)				{
HXLINE( 220)					null();
            				}
HXLINE( 221)				this->lastError = (HX_W(u"\u7ed1\u5b9a\u5b58\u6863\u5931\u8d25: ",0b79,9dd0) + ::Std_obj::string(_g4));
HXLINE( 222)				this->status = ::gge::framework::flixel::util::FlxSaveStatus_obj::LOAD_ERROR_dyn();
HXLINE( 223)				this->loadFailed = true;
HXLINE( 224)				this->data =  ::Dynamic(::hx::Anon_obj::Create(0));
HXLINE( 225)				ok = false;
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 228)		if (::hx::IsNotNull( this->onComplete )) {
HXLINE( 228)			this->onComplete(ok);
            		}
HXLINE( 229)		return ok;
            	}


HX_DEFINE_DYNAMIC_FUNC4(FlxSave_obj,bind,return )

bool FlxSave_obj::flush(){
            	HX_STACKFRAME(&_hx_pos_5f12027189cc0110_232_flush)
HXLINE( 233)		bool _hx_tmp;
HXDLIN( 233)		bool _hx_tmp1;
HXDLIN( 233)		if (!(this->destroyed)) {
HXLINE( 233)			_hx_tmp1 = (this->path.length == 0);
            		}
            		else {
HXLINE( 233)			_hx_tmp1 = true;
            		}
HXDLIN( 233)		if (!(_hx_tmp1)) {
HXLINE( 233)			_hx_tmp = ::hx::IsPointerEq( this->status,::gge::framework::flixel::util::FlxSaveStatus_obj::EMPTY_dyn() );
            		}
            		else {
HXLINE( 233)			_hx_tmp = true;
            		}
HXDLIN( 233)		if (_hx_tmp) {
HXLINE( 234)			this->lastError = HX_W(u"\u5c1a\u672a\u7ed1\u5b9a\u5b58\u6863\uff0c\u65e0\u6cd5 flush",06cb,4c07);
HXLINE( 235)			if (::hx::IsNotNull( this->onFlush )) {
HXLINE( 235)				this->onFlush(false);
            			}
HXLINE( 236)			return false;
            		}
HXLINE( 239)		bool ok = false;
HXLINE( 240)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 241)			if (::hx::IsNull( this->data )) {
HXLINE( 241)				this->data =  ::Dynamic(::hx::Anon_obj::Create(0));
            			}
HXLINE( 242)			 ::Dynamic payload;
HXDLIN( 242)			if ((::Type_obj::_hx_typeof(this->data)->_hx_getIndex() == 4)) {
HXLINE( 242)				payload = this->data;
            			}
            			else {
HXLINE( 244)				HX_STACK_DO_THROW(HX_W(u"data \u5fc5\u987b\u662f\u533f\u540d\u7ed3\u6784\u5bf9\u8c61",876f,8c2c));
            			}
HXLINE( 248)			 ::haxe::io::Bytes bodyBytes = ::haxe::io::Bytes_obj::ofString(((((HX_("G2ESAVE",17,54,00,78) + HX_(":",3a,00,00,00)) + 1) + HX_("\n",0a,00,00,00)) + ::gge::framework::flixel::util::FlxSave_obj::serializeData(payload)),null());
HXLINE( 249)			if ((bodyBytes->length > 16777216)) {
HXLINE( 249)				HX_STACK_DO_THROW(((HX_W(u"\u5b58\u6863\u8fc7\u5927: ",9256,763a) + bodyBytes->length) + HX_(" bytes",4b,94,03,89)));
            			}
HXLINE( 250)			 ::haxe::io::Bytes compressed = ::haxe::zip::Compress_obj::run(bodyBytes,2);
HXLINE( 251)			if ((compressed->length > 16777216)) {
HXLINE( 251)				HX_STACK_DO_THROW(((HX_W(u"\u5b58\u6863\u8fc7\u5927: ",9256,763a) + compressed->length) + HX_(" bytes",4b,94,03,89)));
            			}
HXLINE( 252)			::gge::framework::flixel::util::FlxSave_obj::ensureDirectory(::haxe::io::Path_obj::directory(this->path));
HXLINE( 254)			::String tmp = (this->path + HX_(".tmp",69,35,c0,1e));
HXLINE( 255)			::gge::framework::flixel::util::FlxSave_obj::removeIfExists(tmp);
HXLINE( 256)			::sys::io::File_obj::saveBytes(tmp,compressed);
HXLINE( 258)			bool _hx_tmp2;
HXDLIN( 258)			if (::sys::FileSystem_obj::exists(tmp)) {
HXLINE( 258)				_hx_tmp2 = (::sys::io::File_obj::getBytes(tmp)->length != compressed->length);
            			}
            			else {
HXLINE( 258)				_hx_tmp2 = true;
            			}
HXDLIN( 258)			if (_hx_tmp2) {
HXLINE( 259)				HX_STACK_DO_THROW(HX_W(u"\u5b58\u6863\u4e34\u65f6\u6587\u4ef6\u5199\u5165\u4e0d\u5b8c\u6574",7a29,6ea3));
            			}
HXLINE( 262)			::String bak = (this->path + HX_(".bak",5e,82,b2,1e));
HXLINE( 263)			try {
            				HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 264)				if (::sys::FileSystem_obj::exists(this->path)) {
HXLINE( 265)					if (::sys::FileSystem_obj::exists(bak)) {
HXLINE( 265)						::sys::FileSystem_obj::deleteFile(bak);
            					}
HXLINE( 266)					::sys::FileSystem_obj::rename(this->path,bak);
            				}
HXLINE( 268)				::sys::FileSystem_obj::rename(tmp,this->path);
            			} catch( ::Dynamic _hx_e) {
            				if (_hx_e.IsClass<  ::Dynamic >() ){
            					HX_STACK_BEGIN_CATCH
            					 ::Dynamic _g = _hx_e;
HXLINE( 269)					{
HXLINE( 269)						null();
            					}
HXLINE( 271)					try {
            						HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 272)						bool _hx_tmp3;
HXDLIN( 272)						if (!(::sys::FileSystem_obj::exists(this->path))) {
HXLINE( 272)							_hx_tmp3 = ::sys::FileSystem_obj::exists(bak);
            						}
            						else {
HXLINE( 272)							_hx_tmp3 = false;
            						}
HXDLIN( 272)						if (_hx_tmp3) {
HXLINE( 273)							::sys::FileSystem_obj::rename(bak,this->path);
            						}
            					} catch( ::Dynamic _hx_e) {
            						if (_hx_e.IsClass<  ::Dynamic >() ){
            							HX_STACK_BEGIN_CATCH
            							 ::Dynamic _g1 = _hx_e;
            						}
            						else {
            							HX_STACK_DO_THROW(_hx_e);
            						}
            					}
HXLINE( 276)					HX_STACK_DO_THROW(_g);
            				}
            				else {
            					HX_STACK_DO_THROW(_hx_e);
            				}
            			}
HXLINE( 279)			this->status = ::gge::framework::flixel::util::FlxSaveStatus_obj::BOUND_dyn();
HXLINE( 280)			this->loadFailed = false;
HXLINE( 281)			this->recoveredFromBackup = false;
HXLINE( 282)			this->lastError = null();
HXLINE( 283)			ok = true;
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g2 = _hx_e;
HXLINE( 284)				{
HXLINE( 284)					null();
            				}
HXLINE( 285)				this->status = ::gge::framework::flixel::util::FlxSaveStatus_obj::SAVE_ERROR_dyn();
HXLINE( 286)				this->lastError = (HX_W(u"\u5199\u5165\u5b58\u6863\u5931\u8d25: ",4f12,d88a) + ::Std_obj::string(_g2));
HXLINE( 287)				::gge::framework::flixel::util::FlxSave_obj::cleanupTempFile(this->path);
HXLINE( 288)				ok = false;
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 291)		if (::hx::IsNotNull( this->onFlush )) {
HXLINE( 291)			this->onFlush(ok);
            		}
HXLINE( 292)		return ok;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSave_obj,flush,return )

bool FlxSave_obj::erase(){
            	HX_STACKFRAME(&_hx_pos_5f12027189cc0110_295_erase)
HXLINE( 296)		bool _hx_tmp;
HXDLIN( 296)		if (!(this->destroyed)) {
HXLINE( 296)			_hx_tmp = (this->path.length == 0);
            		}
            		else {
HXLINE( 296)			_hx_tmp = true;
            		}
HXDLIN( 296)		if (_hx_tmp) {
HXLINE( 297)			this->lastError = HX_W(u"\u5c1a\u672a\u7ed1\u5b9a\u5b58\u6863\uff0c\u65e0\u6cd5 erase",8ced,bc88);
HXLINE( 298)			return false;
            		}
HXLINE( 300)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 301)			::gge::framework::flixel::util::FlxSave_obj::removeIfExists(this->path);
HXLINE( 302)			::gge::framework::flixel::util::FlxSave_obj::removeIfExists((this->path + HX_(".bak",5e,82,b2,1e)));
HXLINE( 303)			::gge::framework::flixel::util::FlxSave_obj::removeIfExists((this->path + HX_(".tmp",69,35,c0,1e)));
HXLINE( 304)			::gge::framework::flixel::util::FlxSave_obj::removeCorruptVariants(this->path);
HXLINE( 305)			if ((this->legacyPath.length > 0)) {
HXLINE( 306)				::gge::framework::flixel::util::FlxSave_obj::removeIfExists(this->legacyPath);
HXLINE( 307)				::gge::framework::flixel::util::FlxSave_obj::removeIfExists((this->legacyPath + HX_(".bak",5e,82,b2,1e)));
HXLINE( 308)				::gge::framework::flixel::util::FlxSave_obj::removeCorruptVariants(this->legacyPath);
            			}
HXLINE( 310)			this->data =  ::Dynamic(::hx::Anon_obj::Create(0));
HXLINE( 311)			this->legacyPath = HX_("",00,00,00,00);
HXLINE( 312)			this->status = ::gge::framework::flixel::util::FlxSaveStatus_obj::BOUND_dyn();
HXLINE( 313)			this->loadFailed = false;
HXLINE( 314)			this->recoveredFromBackup = false;
HXLINE( 315)			this->lastError = null();
HXLINE( 316)			return true;
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 317)				{
HXLINE( 317)					null();
            				}
HXLINE( 318)				this->lastError = (HX_W(u"\u5220\u9664\u5b58\u6863\u5931\u8d25: ",de5c,69f6) + ::Std_obj::string(_g));
HXLINE( 319)				return false;
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 300)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSave_obj,erase,return )

bool FlxSave_obj::isEmpty(){
            	HX_STACKFRAME(&_hx_pos_5f12027189cc0110_329_isEmpty)
HXLINE( 330)		if (::hx::IsNull( this->data )) {
HXLINE( 330)			return true;
            		}
HXLINE( 331)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 332)			return (::Reflect_obj::fields(this->data)->length == 0);
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 333)				{
HXLINE( 333)					null();
            				}
HXLINE( 334)				return false;
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 331)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSave_obj,isEmpty,return )

void FlxSave_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_5f12027189cc0110_346_destroy)
HXLINE( 347)		if (this->destroyed) {
HXLINE( 347)			return;
            		}
HXLINE( 348)		this->destroyed = true;
HXLINE( 349)		this->onComplete = null();
HXLINE( 350)		this->onFlush = null();
HXLINE( 351)		this->data =  ::Dynamic(::hx::Anon_obj::Create(0));
HXLINE( 352)		this->name = HX_("",00,00,00,00);
HXLINE( 353)		this->dir = HX_("",00,00,00,00);
HXLINE( 354)		this->path = HX_("",00,00,00,00);
HXLINE( 355)		this->legacyPath = HX_("",00,00,00,00);
HXLINE( 356)		this->status = ::gge::framework::flixel::util::FlxSaveStatus_obj::EMPTY_dyn();
HXLINE( 357)		this->loadFailed = false;
HXLINE( 358)		this->recoveredFromBackup = false;
HXLINE( 359)		this->lastError = null();
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSave_obj,destroy,(void))

::String FlxSave_obj::rootCache;

::String FlxSave_obj::validate(::String file){
            	HX_GC_STACKFRAME(&_hx_pos_5f12027189cc0110_73_validate)
HXLINE(  74)		if (::hx::IsNull( file )) {
HXLINE(  74)			return HX_("",00,00,00,00);
            		}
HXLINE(  75)		::String trimmed = ::StringTools_obj::trim(file);
HXLINE(  76)		if ((trimmed.length == 0)) {
HXLINE(  76)			return HX_("",00,00,00,00);
            		}
HXLINE(  78)		 ::StringBuf buffer =  ::StringBuf_obj::__alloc( HX_CTX );
HXLINE(  79)		bool lastReplaced = false;
HXLINE(  80)		{
HXLINE(  80)			int _g = 0;
HXDLIN(  80)			int _g1 = trimmed.length;
HXDLIN(  80)			while((_g < _g1)){
HXLINE(  80)				_g = (_g + 1);
HXLINE(  81)				int code = trimmed.cca((_g - 1));
HXLINE(  82)				if (::gge::framework::flixel::util::FlxSave_obj::isInvalidFileChar(code)) {
HXLINE(  83)					if (!(lastReplaced)) {
HXLINE(  84)						{
HXLINE(  84)							if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE(  84)								buffer->flush();
            							}
HXDLIN(  84)							if (::hx::IsNull( buffer->b )) {
HXLINE(  84)								buffer->b = ::Array_obj< ::String >::fromData( _hx_array_data_ca4bf7bc_10,1);
            							}
            							else {
HXLINE(  84)								buffer->b->push(HX_("_",5f,00,00,00));
            							}
            						}
HXLINE(  85)						lastReplaced = true;
            					}
            				}
            				else {
HXLINE(  88)					if ((code >= 127)) {
HXLINE(  88)						::String x = ::String::fromCharCode(code);
HXDLIN(  88)						if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE(  88)							buffer->flush();
            						}
HXDLIN(  88)						if (::hx::IsNull( buffer->b )) {
HXLINE(  88)							buffer->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x));
            						}
            						else {
HXLINE(  88)							::Array< ::String > buffer1 = buffer->b;
HXDLIN(  88)							buffer1->push(::Std_obj::string(x));
            						}
            					}
            					else {
HXLINE(  88)						if (::hx::IsNull( buffer->charBuf )) {
HXLINE(  88)							buffer->charBuf = ::Array_obj< char >::__new();
            						}
HXDLIN(  88)						buffer->charBuf->push(code);
            					}
HXLINE(  89)					lastReplaced = false;
            				}
            			}
            		}
HXLINE(  93)		::String result = buffer->toString();
HXLINE(  94)		if ((result.length > 96)) {
HXLINE(  94)			result = result.substr(0,96);
            		}
HXLINE(  95)		while(true){
HXLINE(  95)			bool _hx_tmp;
HXDLIN(  95)			if ((result.length > 0)) {
HXLINE(  95)				_hx_tmp = ::StringTools_obj::endsWith(result,HX_(".",2e,00,00,00));
            			}
            			else {
HXLINE(  95)				_hx_tmp = false;
            			}
HXDLIN(  95)			if (!(_hx_tmp)) {
HXLINE(  95)				goto _hx_goto_8;
            			}
HXLINE(  96)			result = result.substr(0,(result.length - 1));
            		}
            		_hx_goto_8:;
HXLINE(  98)		if ((result.length == 0)) {
HXLINE(  98)			return HX_("",00,00,00,00);
            		}
HXLINE(  99)		if (::gge::framework::flixel::util::FlxSave_obj::isReservedDeviceName(result)) {
HXLINE(  99)			result = (HX_("_",5f,00,00,00) + result);
            		}
HXLINE( 100)		return result;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxSave_obj,validate,return )

::String FlxSave_obj::validatePath(::String dir){
            	HX_STACKFRAME(&_hx_pos_5f12027189cc0110_104_validatePath)
HXLINE( 105)		bool _hx_tmp;
HXDLIN( 105)		if (::hx::IsNotNull( dir )) {
HXLINE( 105)			_hx_tmp = (dir.length == 0);
            		}
            		else {
HXLINE( 105)			_hx_tmp = true;
            		}
HXDLIN( 105)		if (_hx_tmp) {
HXLINE( 105)			return HX_("",00,00,00,00);
            		}
HXLINE( 106)		::String unified = dir.split(HX_("\\",5c,00,00,00))->join(HX_("/",2f,00,00,00));
HXLINE( 107)		::Array< ::String > result = ::Array_obj< ::String >::__new(0);
HXLINE( 108)		{
HXLINE( 108)			int _g = 0;
HXDLIN( 108)			::Array< ::String > _g1 = unified.split(HX_("/",2f,00,00,00));
HXDLIN( 108)			while((_g < _g1->length)){
HXLINE( 108)				::String segment = _g1->__get(_g);
HXDLIN( 108)				_g = (_g + 1);
HXLINE( 109)				::String clean = ::gge::framework::flixel::util::FlxSave_obj::validate(segment);
HXLINE( 110)				bool _hx_tmp1;
HXDLIN( 110)				bool _hx_tmp2;
HXDLIN( 110)				if ((clean.length != 0)) {
HXLINE( 110)					_hx_tmp2 = (clean == HX_(".",2e,00,00,00));
            				}
            				else {
HXLINE( 110)					_hx_tmp2 = true;
            				}
HXDLIN( 110)				if (!(_hx_tmp2)) {
HXLINE( 110)					_hx_tmp1 = (clean == HX_("..",40,28,00,00));
            				}
            				else {
HXLINE( 110)					_hx_tmp1 = true;
            				}
HXDLIN( 110)				if (_hx_tmp1) {
HXLINE( 110)					continue;
            				}
HXLINE( 111)				result->push(clean);
            			}
            		}
HXLINE( 113)		return result->join(HX_("/",2f,00,00,00));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxSave_obj,validatePath,return )

::String FlxSave_obj::saveRoot(){
            	HX_STACKFRAME(&_hx_pos_5f12027189cc0110_117_saveRoot)
HXLINE( 118)		if (::hx::IsNotNull( ::gge::framework::flixel::util::FlxSave_obj::rootCache )) {
HXLINE( 118)			return ::gge::framework::flixel::util::FlxSave_obj::rootCache;
            		}
HXLINE( 120)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 121)			::String programPath = ::Sys_obj::programPath();
HXLINE( 122)			bool _hx_tmp;
HXDLIN( 122)			if (::hx::IsNotNull( programPath )) {
HXLINE( 122)				_hx_tmp = (programPath.length > 0);
            			}
            			else {
HXLINE( 122)				_hx_tmp = false;
            			}
HXDLIN( 122)			if (_hx_tmp) {
HXLINE( 123)				::String exeDir = ::haxe::io::Path_obj::directory(programPath);
HXLINE( 124)				if (::gge::framework::flixel::util::FlxSave_obj::isDirectoryWritable(exeDir)) {
HXLINE( 125)					::gge::framework::flixel::util::FlxSave_obj::rootCache = exeDir;
HXLINE( 126)					return ::gge::framework::flixel::util::FlxSave_obj::rootCache;
            				}
            			}
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 129)				{
HXLINE( 129)					null();
            				}
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 131)		::String fallback = ::gge::framework::flixel::util::FlxSave_obj::fallbackSaveRoot();
HXLINE( 132)		::String _hx_tmp1;
HXDLIN( 132)		if (::hx::IsNotNull( fallback )) {
HXLINE( 132)			_hx_tmp1 = fallback;
            		}
            		else {
HXLINE( 132)			_hx_tmp1 = HX_(".",2e,00,00,00);
            		}
HXDLIN( 132)		::gge::framework::flixel::util::FlxSave_obj::rootCache = _hx_tmp1;
HXLINE( 133)		return ::gge::framework::flixel::util::FlxSave_obj::rootCache;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(FlxSave_obj,saveRoot,return )

bool FlxSave_obj::isInvalidFileChar(int code){
            	HX_STACKFRAME(&_hx_pos_5f12027189cc0110_368_isInvalidFileChar)
HXLINE( 369)		bool _hx_tmp;
HXDLIN( 369)		if ((code >= 32)) {
HXLINE( 369)			_hx_tmp = (code == 127);
            		}
            		else {
HXLINE( 369)			_hx_tmp = true;
            		}
HXDLIN( 369)		if (_hx_tmp) {
HXLINE( 369)			return true;
            		}
HXLINE( 370)		switch((int)(code)){
            			case (int)32: case (int)34: case (int)35: case (int)37: case (int)38: case (int)39: case (int)42: case (int)44: case (int)47: case (int)58: case (int)59: case (int)60: case (int)62: case (int)63: case (int)92: case (int)124: case (int)126: {
HXLINE( 372)				return true;
            			}
            			break;
            			default:{
HXLINE( 373)				return false;
            			}
            		}
HXLINE( 370)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxSave_obj,isInvalidFileChar,return )

bool FlxSave_obj::isReservedDeviceName(::String name){
            	HX_STACKFRAME(&_hx_pos_5f12027189cc0110_377_isReservedDeviceName)
HXLINE( 378)		int dot = name.indexOf(HX_(".",2e,00,00,00),null());
HXLINE( 379)		::String base;
HXDLIN( 379)		if ((dot >= 0)) {
HXLINE( 379)			base = name.substr(0,dot);
            		}
            		else {
HXLINE( 379)			base = name;
            		}
HXDLIN( 379)		::String base1 = base.toUpperCase();
HXLINE( 380)		bool _hx_tmp;
HXDLIN( 380)		bool _hx_tmp1;
HXDLIN( 380)		bool _hx_tmp2;
HXDLIN( 380)		if ((base1 != HX_("CON",22,1c,33,00))) {
HXLINE( 380)			_hx_tmp2 = (base1 == HX_("PRN",0c,fc,3c,00));
            		}
            		else {
HXLINE( 380)			_hx_tmp2 = true;
            		}
HXDLIN( 380)		if (!(_hx_tmp2)) {
HXLINE( 380)			_hx_tmp1 = (base1 == HX_("AUX",e4,9c,31,00));
            		}
            		else {
HXLINE( 380)			_hx_tmp1 = true;
            		}
HXDLIN( 380)		if (!(_hx_tmp1)) {
HXLINE( 380)			_hx_tmp = (base1 == HX_("NUL",25,7a,3b,00));
            		}
            		else {
HXLINE( 380)			_hx_tmp = true;
            		}
HXDLIN( 380)		if (_hx_tmp) {
HXLINE( 380)			return true;
            		}
HXLINE( 381)		bool _hx_tmp3;
HXDLIN( 381)		if ((base1.length == 4)) {
HXLINE( 381)			if (!(::StringTools_obj::startsWith(base1,HX_("COM",21,1c,33,00)))) {
HXLINE( 381)				_hx_tmp3 = ::StringTools_obj::startsWith(base1,HX_("LPT",50,f1,39,00));
            			}
            			else {
HXLINE( 381)				_hx_tmp3 = true;
            			}
            		}
            		else {
HXLINE( 381)			_hx_tmp3 = false;
            		}
HXDLIN( 381)		if (_hx_tmp3) {
HXLINE( 382)			 ::Dynamic digit = base1.charCodeAt(3);
HXLINE( 383)			bool _hx_tmp4;
HXDLIN( 383)			if (::hx::IsNotNull( digit )) {
HXLINE( 383)				_hx_tmp4 = ::hx::IsGreaterEq( digit,49 );
            			}
            			else {
HXLINE( 383)				_hx_tmp4 = false;
            			}
HXDLIN( 383)			if (_hx_tmp4) {
HXLINE( 383)				return ::hx::IsLessEq( digit,57 );
            			}
            			else {
HXLINE( 383)				return false;
            			}
            		}
HXLINE( 385)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxSave_obj,isReservedDeviceName,return )

bool FlxSave_obj::isDirectoryWritable(::String directory){
            	HX_STACKFRAME(&_hx_pos_5f12027189cc0110_388_isDirectoryWritable)
HXLINE( 389)		bool _hx_tmp;
HXDLIN( 389)		if (::hx::IsNotNull( directory )) {
HXLINE( 389)			_hx_tmp = (directory.length == 0);
            		}
            		else {
HXLINE( 389)			_hx_tmp = true;
            		}
HXDLIN( 389)		if (_hx_tmp) {
HXLINE( 389)			return false;
            		}
HXLINE( 390)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 391)			if (!(::sys::FileSystem_obj::exists(directory))) {
HXLINE( 391)				::sys::FileSystem_obj::createDirectory(directory);
            			}
HXLINE( 392)			if (!(::sys::FileSystem_obj::isDirectory(directory))) {
HXLINE( 392)				return false;
            			}
HXLINE( 393)			::String probe = ::haxe::io::Path_obj::join(::Array_obj< ::String >::__new(2)->init(0,directory)->init(1,(HX_(".g2e_save_probe_",de,2b,d0,5c) + ::Std_obj::random(1000000))));
HXLINE( 394)			::sys::io::File_obj::saveContent(probe,HX_("",00,00,00,00));
HXLINE( 395)			::sys::FileSystem_obj::deleteFile(probe);
HXLINE( 396)			return true;
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 397)				{
HXLINE( 397)					null();
            				}
HXLINE( 398)				return false;
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 390)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxSave_obj,isDirectoryWritable,return )

::String FlxSave_obj::fallbackSaveRoot(){
            	HX_STACKFRAME(&_hx_pos_5f12027189cc0110_402_fallbackSaveRoot)
HXLINE( 403)		::String base = ::Sys_obj::getEnv(HX_("APPDATA",2b,8b,b2,c8));
HXLINE( 404)		bool _hx_tmp;
HXDLIN( 404)		if (::hx::IsNotNull( base )) {
HXLINE( 404)			_hx_tmp = (base.length == 0);
            		}
            		else {
HXLINE( 404)			_hx_tmp = true;
            		}
HXDLIN( 404)		if (_hx_tmp) {
HXLINE( 404)			base = ::Sys_obj::getEnv(HX_("LOCALAPPDATA",40,19,ed,ef));
            		}
HXLINE( 405)		bool _hx_tmp1;
HXDLIN( 405)		if (::hx::IsNotNull( base )) {
HXLINE( 405)			_hx_tmp1 = (base.length == 0);
            		}
            		else {
HXLINE( 405)			_hx_tmp1 = true;
            		}
HXDLIN( 405)		if (_hx_tmp1) {
HXLINE( 405)			base = ::Sys_obj::getEnv(HX_("USERPROFILE",1e,72,55,c2));
            		}
HXLINE( 406)		bool _hx_tmp2;
HXDLIN( 406)		if (::hx::IsNotNull( base )) {
HXLINE( 406)			_hx_tmp2 = (base.length == 0);
            		}
            		else {
HXLINE( 406)			_hx_tmp2 = true;
            		}
HXDLIN( 406)		if (_hx_tmp2) {
HXLINE( 406)			return null();
            		}
HXLINE( 407)		::String root = ::haxe::io::Path_obj::join(::Array_obj< ::String >::__new(2)->init(0,base)->init(1,HX_("G2E",da,0b,36,00)));
HXLINE( 408)		if (::gge::framework::flixel::util::FlxSave_obj::isDirectoryWritable(root)) {
HXLINE( 408)			return root;
            		}
            		else {
HXLINE( 408)			return null();
            		}
HXDLIN( 408)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(FlxSave_obj,fallbackSaveRoot,return )

::String FlxSave_obj::resolvePath(::String saveName,::String saveDir){
            	HX_STACKFRAME(&_hx_pos_5f12027189cc0110_411_resolvePath)
HXLINE( 412)		::Array< ::String > parts = ::Array_obj< ::String >::__new(2)->init(0,::gge::framework::flixel::util::FlxSave_obj::saveRoot())->init(1,HX_("saves",96,4a,8c,77));
HXLINE( 413)		if ((saveDir.length > 0)) {
HXLINE( 414)			int _g = 0;
HXDLIN( 414)			::Array< ::String > _g1 = saveDir.split(HX_("/",2f,00,00,00));
HXDLIN( 414)			while((_g < _g1->length)){
HXLINE( 414)				::String segment = _g1->__get(_g);
HXDLIN( 414)				_g = (_g + 1);
HXDLIN( 414)				parts->push(segment);
            			}
            		}
HXLINE( 416)		parts->push(((HX_("",00,00,00,00) + saveName) + HX_(".dat",e9,06,b4,1e)));
HXLINE( 417)		return ::haxe::io::Path_obj::join(parts);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(FlxSave_obj,resolvePath,return )

::String FlxSave_obj::resolveLegacyFlatPath(::String saveName,::String saveDir){
            	HX_STACKFRAME(&_hx_pos_5f12027189cc0110_420_resolveLegacyFlatPath)
HXLINE( 421)		::Array< ::String > parts = ::Array_obj< ::String >::__new(1)->init(0,::gge::framework::flixel::util::FlxSave_obj::saveRoot());
HXLINE( 422)		if ((saveDir.length > 0)) {
HXLINE( 423)			int _g = 0;
HXDLIN( 423)			::Array< ::String > _g1 = saveDir.split(HX_("/",2f,00,00,00));
HXDLIN( 423)			while((_g < _g1->length)){
HXLINE( 423)				::String segment = _g1->__get(_g);
HXDLIN( 423)				_g = (_g + 1);
HXDLIN( 423)				parts->push(segment);
            			}
            		}
HXLINE( 425)		parts->push(((HX_("",00,00,00,00) + saveName) + HX_(".dat",e9,06,b4,1e)));
HXLINE( 426)		return ::haxe::io::Path_obj::join(parts);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(FlxSave_obj,resolveLegacyFlatPath,return )

::String FlxSave_obj::resolveLegacySolPath(::String saveName,::String saveDir){
            	HX_STACKFRAME(&_hx_pos_5f12027189cc0110_429_resolveLegacySolPath)
HXLINE( 430)		::Array< ::String > parts = ::Array_obj< ::String >::__new(2)->init(0,::gge::framework::flixel::util::FlxSave_obj::saveRoot())->init(1,HX_("saves",96,4a,8c,77));
HXLINE( 431)		if ((saveDir.length > 0)) {
HXLINE( 432)			int _g = 0;
HXDLIN( 432)			::Array< ::String > _g1 = saveDir.split(HX_("/",2f,00,00,00));
HXDLIN( 432)			while((_g < _g1->length)){
HXLINE( 432)				::String segment = _g1->__get(_g);
HXDLIN( 432)				_g = (_g + 1);
HXDLIN( 432)				parts->push(segment);
            			}
            		}
HXLINE( 434)		parts->push(((HX_("",00,00,00,00) + saveName) + HX_(".sol",e2,74,bf,1e)));
HXLINE( 435)		return ::haxe::io::Path_obj::join(parts);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(FlxSave_obj,resolveLegacySolPath,return )

 ::Dynamic FlxSave_obj::readSaveFile(::String filePath){
            	HX_GC_STACKFRAME(&_hx_pos_5f12027189cc0110_438_readSaveFile)
HXLINE( 439)		 ::Dynamic stat = ::sys::FileSystem_obj::stat(filePath);
HXLINE( 440)		if (::hx::IsGreater( stat->__Field(HX_("size",c1,a0,53,4c),::hx::paccDynamic),16777216 )) {
HXLINE( 440)			HX_STACK_DO_THROW( ::Dynamic(((HX_W(u"\u5b58\u6863\u8fc7\u5927: ",9256,763a) + stat->__Field(HX_("size",c1,a0,53,4c),::hx::paccDynamic)) + HX_(" bytes",4b,94,03,89))));
            		}
HXLINE( 441)		 ::haxe::io::Bytes raw = ::sys::io::File_obj::getBytes(filePath);
HXLINE( 442)		bool _hx_tmp;
HXDLIN( 442)		if (::hx::IsNotNull( raw )) {
HXLINE( 442)			_hx_tmp = (raw->length == 0);
            		}
            		else {
HXLINE( 442)			_hx_tmp = true;
            		}
HXDLIN( 442)		if (_hx_tmp) {
HXLINE( 442)			HX_STACK_DO_THROW(HX_W(u"\u7a7a\u5b58\u6863\u6587\u4ef6",44b8,59f9));
            		}
HXLINE( 444)		::String text = null();
HXLINE( 445)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 446)			text = ::haxe::zip::Uncompress_obj::run(raw,null())->toString();
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 447)				{
HXLINE( 447)					null();
            				}
HXLINE( 449)				try {
            					HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 450)					::String legacyText = ::StringTools_obj::trim(raw->toString());
HXLINE( 451)					bool _hx_tmp1;
HXDLIN( 451)					if ((legacyText.length > 0)) {
HXLINE( 451)						_hx_tmp1 = (legacyText.charAt(0) == HX_("{",7b,00,00,00));
            					}
            					else {
HXLINE( 451)						_hx_tmp1 = false;
            					}
HXDLIN( 451)					if (_hx_tmp1) {
HXLINE( 452)						return ::gge::framework::flixel::util::FlxSave_obj::requireObject( ::haxe::format::JsonParser_obj::__alloc( HX_CTX ,legacyText)->doParse());
            					}
            				} catch( ::Dynamic _hx_e) {
            					if (_hx_e.IsClass<  ::Dynamic >() ){
            						HX_STACK_BEGIN_CATCH
            						 ::Dynamic _g1 = _hx_e;
            					}
            					else {
            						HX_STACK_DO_THROW(_hx_e);
            					}
            				}
HXLINE( 455)				HX_STACK_DO_THROW((HX_W(u"\u4e0d\u662f\u6709\u6548\u7684\u538b\u7f29\u5b58\u6863: ",1517,b5cd) + ::Std_obj::string(_g)));
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 457)		if ((text.length > 16777216)) {
HXLINE( 457)			HX_STACK_DO_THROW(((HX_W(u"\u5b58\u6863\u89e3\u538b\u540e\u8fc7\u5927: ",1bab,c88e) + text.length) + HX_(" bytes",4b,94,03,89)));
            		}
HXLINE( 459)		::String payload = text;
HXLINE( 460)		if (::StringTools_obj::startsWith(text,(HX_("G2ESAVE",17,54,00,78) + HX_(":",3a,00,00,00)))) {
HXLINE( 461)			int newline = text.indexOf(HX_("\n",0a,00,00,00),null());
HXLINE( 462)			if ((newline <= HX_("G2ESAVE",17,54,00,78).length)) {
HXLINE( 462)				HX_STACK_DO_THROW(HX_W(u"\u5b58\u6863\u5934\u635f\u574f",933c,ee81));
            			}
HXLINE( 463)			::String versionText = ::StringTools_obj::trim(text.substring((HX_("G2ESAVE",17,54,00,78).length + 1),newline));
HXLINE( 464)			 ::Dynamic version = ::Std_obj::parseInt(versionText);
HXLINE( 465)			bool _hx_tmp2;
HXDLIN( 465)			if (::hx::IsNotNull( version )) {
HXLINE( 465)				_hx_tmp2 = ::hx::IsLess( version,1 );
            			}
            			else {
HXLINE( 465)				_hx_tmp2 = true;
            			}
HXDLIN( 465)			if (_hx_tmp2) {
HXLINE( 465)				HX_STACK_DO_THROW(HX_W(u"\u5b58\u6863\u7248\u672c\u53f7\u65e0\u6548",fbaf,7d83));
            			}
HXLINE( 466)			if (::hx::IsGreater( version,1 )) {
HXLINE( 466)				HX_STACK_DO_THROW((HX_W(u"\u5b58\u6863\u7248\u672c\u8fc7\u65b0: ",869e,f984) + version));
            			}
HXLINE( 468)			payload = text.substring((newline + 1),null());
            		}
            		else {
HXLINE( 469)			if (::StringTools_obj::startsWith(text,HX_("G2ESAVE",17,54,00,78))) {
HXLINE( 470)				HX_STACK_DO_THROW(HX_W(u"\u5b58\u6863\u5934\u635f\u574f",933c,ee81));
            			}
            		}
HXLINE( 473)		 ::haxe::Unserializer unserializer =  ::haxe::Unserializer_obj::__alloc( HX_CTX ,payload);
HXLINE( 474)		unserializer->setResolver(null());
HXLINE( 475)		return ::gge::framework::flixel::util::FlxSave_obj::requireObject(unserializer->unserialize());
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxSave_obj,readSaveFile,return )

 ::Dynamic FlxSave_obj::requireObject( ::Dynamic value){
            	HX_STACKFRAME(&_hx_pos_5f12027189cc0110_479_requireObject)
HXDLIN( 479)		if ((::Type_obj::_hx_typeof(value)->_hx_getIndex() == 4)) {
HXLINE( 480)			return value;
            		}
            		else {
HXLINE( 481)			HX_STACK_DO_THROW(HX_W(u"\u5b58\u6863\u6839\u5bf9\u8c61\u4e0d\u662f\u6709\u6548\u7684\u533f\u540d\u7ed3\u6784",85ce,e03d));
            		}
HXLINE( 479)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxSave_obj,requireObject,return )

::String FlxSave_obj::serializeData( ::Dynamic value){
            	HX_GC_STACKFRAME(&_hx_pos_5f12027189cc0110_485_serializeData)
HXLINE( 486)		 ::haxe::Serializer serializer =  ::haxe::Serializer_obj::__alloc( HX_CTX );
HXLINE( 487)		serializer->useCache = true;
HXLINE( 488)		serializer->serialize(value);
HXLINE( 489)		return serializer->toString();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxSave_obj,serializeData,return )

void FlxSave_obj::ensureDirectory(::String directory){
            	HX_STACKFRAME(&_hx_pos_5f12027189cc0110_492_ensureDirectory)
HXLINE( 493)		bool _hx_tmp;
HXDLIN( 493)		if (::hx::IsNotNull( directory )) {
HXLINE( 493)			_hx_tmp = (directory.length == 0);
            		}
            		else {
HXLINE( 493)			_hx_tmp = true;
            		}
HXDLIN( 493)		if (_hx_tmp) {
HXLINE( 493)			return;
            		}
HXLINE( 494)		if (::sys::FileSystem_obj::exists(directory)) {
HXLINE( 495)			if (!(::sys::FileSystem_obj::isDirectory(directory))) {
HXLINE( 496)				HX_STACK_DO_THROW((HX_W(u"\u5b58\u6863\u76ee\u5f55\u88ab\u540c\u540d\u6587\u4ef6\u5360\u7528: ",3728,110d) + directory));
            			}
HXLINE( 498)			return;
            		}
HXLINE( 500)		::sys::FileSystem_obj::createDirectory(directory);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxSave_obj,ensureDirectory,(void))

void FlxSave_obj::removeIfExists(::String filePath){
            	HX_STACKFRAME(&_hx_pos_5f12027189cc0110_506_removeIfExists)
HXLINE( 507)		bool _hx_tmp;
HXDLIN( 507)		if (::hx::IsNotNull( filePath )) {
HXLINE( 507)			_hx_tmp = (filePath.length == 0);
            		}
            		else {
HXLINE( 507)			_hx_tmp = true;
            		}
HXDLIN( 507)		if (_hx_tmp) {
HXLINE( 507)			return;
            		}
HXLINE( 508)		if (::sys::FileSystem_obj::exists(filePath)) {
HXLINE( 508)			::sys::FileSystem_obj::deleteFile(filePath);
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxSave_obj,removeIfExists,(void))

void FlxSave_obj::cleanupTempFile(::String mainPath){
            	HX_STACKFRAME(&_hx_pos_5f12027189cc0110_512_cleanupTempFile)
HXDLIN( 512)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 513)			::gge::framework::flixel::util::FlxSave_obj::removeIfExists((mainPath + HX_(".tmp",69,35,c0,1e)));
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 514)				{
HXLINE( 514)					null();
            				}
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxSave_obj,cleanupTempFile,(void))

void FlxSave_obj::quarantineCorruptFile(::String src,::String __o_suffix){
            		::String suffix = __o_suffix;
            		if (::hx::IsNull(__o_suffix)) suffix = HX_(".corrupt",5f,19,dc,ac);
            	HX_STACKFRAME(&_hx_pos_5f12027189cc0110_518_quarantineCorruptFile)
HXDLIN( 518)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 519)			if (!(::sys::FileSystem_obj::exists(src))) {
HXLINE( 519)				return;
            			}
HXLINE( 520)			::String target = (src + suffix);
HXLINE( 521)			if (::sys::FileSystem_obj::exists(target)) {
HXLINE( 522)				target = (((src + suffix) + HX_(".",2e,00,00,00)) + ::Std_obj::_hx_int(( ::__time_stamp() * ( (Float)(1000) ))));
            			}
HXLINE( 524)			try {
            				HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 525)				::sys::FileSystem_obj::rename(src,target);
            			} catch( ::Dynamic _hx_e) {
            				if (_hx_e.IsClass<  ::Dynamic >() ){
            					HX_STACK_BEGIN_CATCH
            					 ::Dynamic _g = _hx_e;
HXLINE( 526)					{
HXLINE( 526)						null();
            					}
HXLINE( 527)					::sys::io::File_obj::saveBytes(target,::sys::io::File_obj::getBytes(src));
HXLINE( 528)					::sys::FileSystem_obj::deleteFile(src);
            				}
            				else {
            					HX_STACK_DO_THROW(_hx_e);
            				}
            			}
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g1 = _hx_e;
HXLINE( 530)				{
HXLINE( 530)					null();
            				}
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(FlxSave_obj,quarantineCorruptFile,(void))

void FlxSave_obj::removeCorruptVariants(::String mainPath){
            	HX_STACKFRAME(&_hx_pos_5f12027189cc0110_534_removeCorruptVariants)
HXDLIN( 534)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 535)			::String directory = ::haxe::io::Path_obj::directory(mainPath);
HXLINE( 536)			bool _hx_tmp;
HXDLIN( 536)			if ((directory.length != 0)) {
HXLINE( 536)				_hx_tmp = !(::sys::FileSystem_obj::exists(directory));
            			}
            			else {
HXLINE( 536)				_hx_tmp = true;
            			}
HXDLIN( 536)			if (_hx_tmp) {
HXLINE( 536)				return;
            			}
HXLINE( 537)			::String base = ::haxe::io::Path_obj::withoutDirectory(mainPath);
HXLINE( 538)			::String corruptPrefix = (base + HX_(".corrupt",5f,19,dc,ac));
HXLINE( 539)			::String bakCorruptPrefix = (base + HX_(".bak.corrupt",bd,29,85,d9));
HXLINE( 540)			{
HXLINE( 540)				int _g = 0;
HXDLIN( 540)				::Array< ::String > _g1 = ::sys::FileSystem_obj::readDirectory(directory);
HXDLIN( 540)				while((_g < _g1->length)){
HXLINE( 540)					::String entry = _g1->__get(_g);
HXDLIN( 540)					_g = (_g + 1);
HXLINE( 541)					bool _hx_tmp1;
HXDLIN( 541)					bool _hx_tmp2;
HXDLIN( 541)					bool _hx_tmp3;
HXDLIN( 541)					if ((entry != corruptPrefix)) {
HXLINE( 541)						_hx_tmp3 = ::StringTools_obj::startsWith(entry,(corruptPrefix + HX_(".",2e,00,00,00)));
            					}
            					else {
HXLINE( 541)						_hx_tmp3 = true;
            					}
HXDLIN( 541)					if (!(_hx_tmp3)) {
HXLINE( 541)						_hx_tmp2 = (entry == bakCorruptPrefix);
            					}
            					else {
HXLINE( 541)						_hx_tmp2 = true;
            					}
HXDLIN( 541)					if (!(_hx_tmp2)) {
HXLINE( 541)						_hx_tmp1 = ::StringTools_obj::startsWith(entry,(bakCorruptPrefix + HX_(".",2e,00,00,00)));
            					}
            					else {
HXLINE( 541)						_hx_tmp1 = true;
            					}
HXDLIN( 541)					if (_hx_tmp1) {
HXLINE( 543)						::gge::framework::flixel::util::FlxSave_obj::removeIfExists(::haxe::io::Path_obj::join(::Array_obj< ::String >::__new(2)->init(0,directory)->init(1,entry)));
            					}
            				}
            			}
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g2 = _hx_e;
HXLINE( 546)				{
HXLINE( 546)					null();
            				}
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxSave_obj,removeCorruptVariants,(void))


::hx::ObjectPtr< FlxSave_obj > FlxSave_obj::__new() {
	::hx::ObjectPtr< FlxSave_obj > __this = new FlxSave_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< FlxSave_obj > FlxSave_obj::__alloc(::hx::Ctx *_hx_ctx) {
	FlxSave_obj *__this = (FlxSave_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxSave_obj), true, "gge.framework.flixel.util.FlxSave"));
	*(void **)__this = FlxSave_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

FlxSave_obj::FlxSave_obj()
{
}

void FlxSave_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxSave);
	HX_MARK_MEMBER_NAME(name,"name");
	HX_MARK_MEMBER_NAME(dir,"dir");
	HX_MARK_MEMBER_NAME(path,"path");
	HX_MARK_MEMBER_NAME(data,"data");
	HX_MARK_MEMBER_NAME(onComplete,"onComplete");
	HX_MARK_MEMBER_NAME(onFlush,"onFlush");
	HX_MARK_MEMBER_NAME(status,"status");
	HX_MARK_MEMBER_NAME(loadFailed,"loadFailed");
	HX_MARK_MEMBER_NAME(recoveredFromBackup,"recoveredFromBackup");
	HX_MARK_MEMBER_NAME(lastError,"lastError");
	HX_MARK_MEMBER_NAME(destroyed,"destroyed");
	HX_MARK_MEMBER_NAME(legacyPath,"legacyPath");
	HX_MARK_END_CLASS();
}

void FlxSave_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(name,"name");
	HX_VISIT_MEMBER_NAME(dir,"dir");
	HX_VISIT_MEMBER_NAME(path,"path");
	HX_VISIT_MEMBER_NAME(data,"data");
	HX_VISIT_MEMBER_NAME(onComplete,"onComplete");
	HX_VISIT_MEMBER_NAME(onFlush,"onFlush");
	HX_VISIT_MEMBER_NAME(status,"status");
	HX_VISIT_MEMBER_NAME(loadFailed,"loadFailed");
	HX_VISIT_MEMBER_NAME(recoveredFromBackup,"recoveredFromBackup");
	HX_VISIT_MEMBER_NAME(lastError,"lastError");
	HX_VISIT_MEMBER_NAME(destroyed,"destroyed");
	HX_VISIT_MEMBER_NAME(legacyPath,"legacyPath");
}

::hx::Val FlxSave_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"dir") ) { return ::hx::Val( dir ); }
		break;
	case 4:
		if (HX_FIELD_EQ(inName,"name") ) { return ::hx::Val( name ); }
		if (HX_FIELD_EQ(inName,"path") ) { return ::hx::Val( path ); }
		if (HX_FIELD_EQ(inName,"data") ) { return ::hx::Val( data ); }
		if (HX_FIELD_EQ(inName,"bind") ) { return ::hx::Val( bind_dyn() ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"flush") ) { return ::hx::Val( flush_dyn() ); }
		if (HX_FIELD_EQ(inName,"erase") ) { return ::hx::Val( erase_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"status") ) { return ::hx::Val( status ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"onFlush") ) { return ::hx::Val( onFlush ); }
		if (HX_FIELD_EQ(inName,"isBound") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( get_isBound() ); }
		if (HX_FIELD_EQ(inName,"isEmpty") ) { return ::hx::Val( isEmpty_dyn() ); }
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"lastError") ) { return ::hx::Val( lastError ); }
		if (HX_FIELD_EQ(inName,"destroyed") ) { return ::hx::Val( destroyed ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"onComplete") ) { return ::hx::Val( onComplete ); }
		if (HX_FIELD_EQ(inName,"loadFailed") ) { return ::hx::Val( loadFailed ); }
		if (HX_FIELD_EQ(inName,"legacyPath") ) { return ::hx::Val( legacyPath ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"get_isBound") ) { return ::hx::Val( get_isBound_dyn() ); }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"recoveredFromBackup") ) { return ::hx::Val( recoveredFromBackup ); }
	}
	return super::__Field(inName,inCallProp);
}

bool FlxSave_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 8:
		if (HX_FIELD_EQ(inName,"validate") ) { outValue = validate_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"saveRoot") ) { outValue = saveRoot_dyn(); return true; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"rootCache") ) { outValue = ( rootCache ); return true; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"resolvePath") ) { outValue = resolvePath_dyn(); return true; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"validatePath") ) { outValue = validatePath_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"readSaveFile") ) { outValue = readSaveFile_dyn(); return true; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"requireObject") ) { outValue = requireObject_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"serializeData") ) { outValue = serializeData_dyn(); return true; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"removeIfExists") ) { outValue = removeIfExists_dyn(); return true; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"ensureDirectory") ) { outValue = ensureDirectory_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"cleanupTempFile") ) { outValue = cleanupTempFile_dyn(); return true; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"fallbackSaveRoot") ) { outValue = fallbackSaveRoot_dyn(); return true; }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"isInvalidFileChar") ) { outValue = isInvalidFileChar_dyn(); return true; }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"isDirectoryWritable") ) { outValue = isDirectoryWritable_dyn(); return true; }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"isReservedDeviceName") ) { outValue = isReservedDeviceName_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"resolveLegacySolPath") ) { outValue = resolveLegacySolPath_dyn(); return true; }
		break;
	case 21:
		if (HX_FIELD_EQ(inName,"resolveLegacyFlatPath") ) { outValue = resolveLegacyFlatPath_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"quarantineCorruptFile") ) { outValue = quarantineCorruptFile_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"removeCorruptVariants") ) { outValue = removeCorruptVariants_dyn(); return true; }
	}
	return false;
}

::hx::Val FlxSave_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"dir") ) { dir=inValue.Cast< ::String >(); return inValue; }
		break;
	case 4:
		if (HX_FIELD_EQ(inName,"name") ) { name=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"path") ) { path=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"data") ) { data=inValue.Cast<  ::Dynamic >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"status") ) { status=inValue.Cast<  ::gge::framework::flixel::util::FlxSaveStatus >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"onFlush") ) { onFlush=inValue.Cast<  ::Dynamic >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"lastError") ) { lastError=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"destroyed") ) { destroyed=inValue.Cast< bool >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"onComplete") ) { onComplete=inValue.Cast<  ::Dynamic >(); return inValue; }
		if (HX_FIELD_EQ(inName,"loadFailed") ) { loadFailed=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"legacyPath") ) { legacyPath=inValue.Cast< ::String >(); return inValue; }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"recoveredFromBackup") ) { recoveredFromBackup=inValue.Cast< bool >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

bool FlxSave_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 9:
		if (HX_FIELD_EQ(inName,"rootCache") ) { rootCache=ioValue.Cast< ::String >(); return true; }
	}
	return false;
}

void FlxSave_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("name",4b,72,ff,48));
	outFields->push(HX_("dir",4d,3d,4c,00));
	outFields->push(HX_("path",a5,e5,51,4a));
	outFields->push(HX_("data",2a,56,63,42));
	outFields->push(HX_("status",32,e7,fb,05));
	outFields->push(HX_("loadFailed",83,f4,29,9d));
	outFields->push(HX_("recoveredFromBackup",2f,3f,78,d9));
	outFields->push(HX_("lastError",92,f9,d6,bf));
	outFields->push(HX_("isBound",f4,53,82,53));
	outFields->push(HX_("destroyed",d9,37,27,f4));
	outFields->push(HX_("legacyPath",8e,e4,92,93));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxSave_obj_sMemberStorageInfo[] = {
	{::hx::fsString,(int)offsetof(FlxSave_obj,name),HX_("name",4b,72,ff,48)},
	{::hx::fsString,(int)offsetof(FlxSave_obj,dir),HX_("dir",4d,3d,4c,00)},
	{::hx::fsString,(int)offsetof(FlxSave_obj,path),HX_("path",a5,e5,51,4a)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(FlxSave_obj,data),HX_("data",2a,56,63,42)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(FlxSave_obj,onComplete),HX_("onComplete",f8,d4,7e,5d)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(FlxSave_obj,onFlush),HX_("onFlush",25,01,d9,98)},
	{::hx::fsObject /*  ::gge::framework::flixel::util::FlxSaveStatus */ ,(int)offsetof(FlxSave_obj,status),HX_("status",32,e7,fb,05)},
	{::hx::fsBool,(int)offsetof(FlxSave_obj,loadFailed),HX_("loadFailed",83,f4,29,9d)},
	{::hx::fsBool,(int)offsetof(FlxSave_obj,recoveredFromBackup),HX_("recoveredFromBackup",2f,3f,78,d9)},
	{::hx::fsString,(int)offsetof(FlxSave_obj,lastError),HX_("lastError",92,f9,d6,bf)},
	{::hx::fsBool,(int)offsetof(FlxSave_obj,destroyed),HX_("destroyed",d9,37,27,f4)},
	{::hx::fsString,(int)offsetof(FlxSave_obj,legacyPath),HX_("legacyPath",8e,e4,92,93)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo FlxSave_obj_sStaticStorageInfo[] = {
	{::hx::fsString,(void *) &FlxSave_obj::rootCache,HX_("rootCache",c0,a0,d6,f9)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static ::String FlxSave_obj_sMemberFields[] = {
	HX_("name",4b,72,ff,48),
	HX_("dir",4d,3d,4c,00),
	HX_("path",a5,e5,51,4a),
	HX_("data",2a,56,63,42),
	HX_("onComplete",f8,d4,7e,5d),
	HX_("onFlush",25,01,d9,98),
	HX_("status",32,e7,fb,05),
	HX_("loadFailed",83,f4,29,9d),
	HX_("recoveredFromBackup",2f,3f,78,d9),
	HX_("lastError",92,f9,d6,bf),
	HX_("destroyed",d9,37,27,f4),
	HX_("legacyPath",8e,e4,92,93),
	HX_("get_isBound",0b,b4,7c,d9),
	HX_("bind",bd,f5,16,41),
	HX_("flush",c4,62,9b,02),
	HX_("erase",e6,e8,1c,73),
	HX_("isEmpty",43,de,5f,0c),
	HX_("destroy",fa,2c,86,24),
	::String(null()) };

static void FlxSave_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(FlxSave_obj::rootCache,"rootCache");
};

#ifdef HXCPP_VISIT_ALLOCS
static void FlxSave_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(FlxSave_obj::rootCache,"rootCache");
};

#endif

::hx::Class FlxSave_obj::__mClass;

static ::String FlxSave_obj_sStaticFields[] = {
	HX_("rootCache",c0,a0,d6,f9),
	HX_("validate",96,d0,e3,04),
	HX_("validatePath",5b,e5,51,9e),
	HX_("saveRoot",ff,87,68,ff),
	HX_("isInvalidFileChar",bf,d0,82,3a),
	HX_("isReservedDeviceName",53,1d,d0,dc),
	HX_("isDirectoryWritable",a3,49,28,ec),
	HX_("fallbackSaveRoot",41,26,38,bf),
	HX_("resolvePath",b1,0a,8d,e5),
	HX_("resolveLegacyFlatPath",73,81,49,39),
	HX_("resolveLegacySolPath",40,70,5d,5d),
	HX_("readSaveFile",cf,b5,aa,32),
	HX_("requireObject",04,f4,ba,73),
	HX_("serializeData",2a,50,e3,c0),
	HX_("ensureDirectory",cf,34,3a,c2),
	HX_("removeIfExists",fd,ed,08,c6),
	HX_("cleanupTempFile",f4,63,02,25),
	HX_("quarantineCorruptFile",9b,1c,58,91),
	HX_("removeCorruptVariants",57,75,b1,32),
	::String(null())
};

void FlxSave_obj::__register()
{
	FlxSave_obj _hx_dummy;
	FlxSave_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.util.FlxSave",bc,f7,4b,ca);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FlxSave_obj::__GetStatic;
	__mClass->mSetStaticField = &FlxSave_obj::__SetStatic;
	__mClass->mMarkFunc = FlxSave_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FlxSave_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxSave_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxSave_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = FlxSave_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxSave_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxSave_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void FlxSave_obj::__boot()
{
{
            	HX_STACKFRAME(&_hx_pos_5f12027189cc0110_61_boot)
HXDLIN(  61)		rootCache = null();
            	}
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace util
