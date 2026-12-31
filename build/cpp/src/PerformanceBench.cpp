// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_0a943b466d8651a4
#define INCLUDED_0a943b466d8651a4
#include "abi/Common.h"
#endif
#ifndef INCLUDED_cc38e941682f86eb
#define INCLUDED_cc38e941682f86eb
#include "abi/graphic/ABIRenderer.h"
#endif
#ifndef INCLUDED_7c9598d9d425eb8a
#define INCLUDED_7c9598d9d425eb8a
#include "abi/object/ABIObject.h"
#endif
#ifndef INCLUDED_f84a68571c9ed674
#define INCLUDED_f84a68571c9ed674
#include "abi/win32/ABIGameTimer.h"
#endif
#ifndef INCLUDED_a312841b038358f4
#define INCLUDED_a312841b038358f4
#include "abi/win32/ABIWindow.h"
#endif
#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_PerformanceBench
#include <PerformanceBench.h>
#endif
#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_StringBuf
#include <StringBuf.h>
#endif
#ifndef INCLUDED_Sys
#include <Sys.h>
#endif
#ifndef INCLUDED__PerformanceBench_BenchBasic
#include <_PerformanceBench/BenchBasic.h>
#endif
#ifndef INCLUDED_gge_engine_graphic_BitmapData
#include <gge/engine/graphic/BitmapData.h>
#endif
#ifndef INCLUDED_gge_engine_graphic_Renderer
#include <gge/engine/graphic/Renderer.h>
#endif
#ifndef INCLUDED_gge_engine_graphic_TextFormat
#include <gge/engine/graphic/TextFormat.h>
#endif
#ifndef INCLUDED_gge_engine_graphic_TextLayout
#include <gge/engine/graphic/TextLayout.h>
#endif
#ifndef INCLUDED_gge_engine_win32_Display
#include <gge/engine/win32/Display.h>
#endif
#ifndef INCLUDED_gge_engine_win32_Window
#include <gge/engine/win32/Window.h>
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
#ifndef INCLUDED_gge_framework_flixel_FlxState
#include <gge/framework/flixel/FlxState.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_group_FlxTypedContainer
#include <gge/framework/flixel/group/FlxTypedContainer.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_group_FlxTypedGroup
#include <gge/framework/flixel/group/FlxTypedGroup.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
#ifndef INCLUDED_gge_framework_game_GameState
#include <gge/framework/game/GameState.h>
#endif
#ifndef INCLUDED_gge_framework_object_Object
#include <gge/framework/object/Object.h>
#endif
#ifndef INCLUDED_gge_framework_object_Sprite
#include <gge/framework/object/Sprite.h>
#endif
#ifndef INCLUDED_haxe_io_Bytes
#include <haxe/io/Bytes.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_7bdd0e13ac5d8ff6_52_require,"PerformanceBench","require",0x9d2f55b7,"PerformanceBench.require","PerformanceBench.hx",52,0xc7738dfe)
HX_LOCAL_STACK_FRAME(_hx_pos_7bdd0e13ac5d8ff6_55_drawFrame,"PerformanceBench","drawFrame",0x32abd45b,"PerformanceBench.drawFrame","PerformanceBench.hx",55,0xc7738dfe)
HX_LOCAL_STACK_FRAME(_hx_pos_7bdd0e13ac5d8ff6_72_drawFrameBatches,"PerformanceBench","drawFrameBatches",0xf186878d,"PerformanceBench.drawFrameBatches","PerformanceBench.hx",72,0xc7738dfe)
HX_LOCAL_STACK_FRAME(_hx_pos_7bdd0e13ac5d8ff6_84_drawFrameMixedCache,"PerformanceBench","drawFrameMixedCache",0xb9468b82,"PerformanceBench.drawFrameMixedCache","PerformanceBench.hx",84,0xc7738dfe)
HX_LOCAL_STACK_FRAME(_hx_pos_7bdd0e13ac5d8ff6_99_formatFrame,"PerformanceBench","formatFrame",0x426ed0c8,"PerformanceBench.formatFrame","PerformanceBench.hx",99,0xc7738dfe)
HX_LOCAL_STACK_FRAME(_hx_pos_7bdd0e13ac5d8ff6_111_median,"PerformanceBench","median",0x0e1a84f8,"PerformanceBench.median","PerformanceBench.hx",111,0xc7738dfe)
HX_LOCAL_STACK_FRAME(_hx_pos_7bdd0e13ac5d8ff6_110_median,"PerformanceBench","median",0x0e1a84f8,"PerformanceBench.median","PerformanceBench.hx",110,0xc7738dfe)
HX_LOCAL_STACK_FRAME(_hx_pos_7bdd0e13ac5d8ff6_116_percentile,"PerformanceBench","percentile",0x21977a6b,"PerformanceBench.percentile","PerformanceBench.hx",116,0xc7738dfe)
HX_LOCAL_STACK_FRAME(_hx_pos_7bdd0e13ac5d8ff6_122_validGpuSamples,"PerformanceBench","validGpuSamples",0x62ca5cab,"PerformanceBench.validGpuSamples","PerformanceBench.hx",122,0xc7738dfe)
HX_LOCAL_STACK_FRAME(_hx_pos_7bdd0e13ac5d8ff6_125_meanGpu,"PerformanceBench","meanGpu",0x92206f39,"PerformanceBench.meanGpu","PerformanceBench.hx",125,0xc7738dfe)
HX_LOCAL_STACK_FRAME(_hx_pos_7bdd0e13ac5d8ff6_133_medianGpu,"PerformanceBench","medianGpu",0x22732814,"PerformanceBench.medianGpu","PerformanceBench.hx",133,0xc7738dfe)
HX_LOCAL_STACK_FRAME(_hx_pos_7bdd0e13ac5d8ff6_138_percentileGpu,"PerformanceBench","percentileGpu",0xa1c0dc81,"PerformanceBench.percentileGpu","PerformanceBench.hx",138,0xc7738dfe)
HX_LOCAL_STACK_FRAME(_hx_pos_7bdd0e13ac5d8ff6_145_renderRun,"PerformanceBench","renderRun",0x317f9467,"PerformanceBench.renderRun","PerformanceBench.hx",145,0xc7738dfe)
HX_LOCAL_STACK_FRAME(_hx_pos_7bdd0e13ac5d8ff6_152_renderRunBatches,"PerformanceBench","renderRunBatches",0x47082101,"PerformanceBench.renderRunBatches","PerformanceBench.hx",152,0xc7738dfe)
HX_LOCAL_STACK_FRAME(_hx_pos_7bdd0e13ac5d8ff6_149_renderRunBatches,"PerformanceBench","renderRunBatches",0x47082101,"PerformanceBench.renderRunBatches","PerformanceBench.hx",149,0xc7738dfe)
HX_LOCAL_STACK_FRAME(_hx_pos_7bdd0e13ac5d8ff6_156_runFrames,"PerformanceBench","runFrames",0x36ff3c23,"PerformanceBench.runFrames","PerformanceBench.hx",156,0xc7738dfe)
HX_LOCAL_STACK_FRAME(_hx_pos_7bdd0e13ac5d8ff6_252_bitmapBench,"PerformanceBench","bitmapBench",0x73837193,"PerformanceBench.bitmapBench","PerformanceBench.hx",252,0xc7738dfe)
static const int _hx_array_data_827c2cc0_44[] = {
	(int)1,(int)8,(int)32,(int)64,(int)128,
};
HX_LOCAL_STACK_FRAME(_hx_pos_7bdd0e13ac5d8ff6_381_multiBatchBench,"PerformanceBench","multiBatchBench",0xf89a4ac1,"PerformanceBench.multiBatchBench","PerformanceBench.hx",381,0xc7738dfe)
HX_LOCAL_STACK_FRAME(_hx_pos_7bdd0e13ac5d8ff6_409_cullingBench,"PerformanceBench","cullingBench",0x2b13548e,"PerformanceBench.cullingBench","PerformanceBench.hx",409,0xc7738dfe)
HX_LOCAL_STACK_FRAME(_hx_pos_7bdd0e13ac5d8ff6_450_gameStateBench,"PerformanceBench","gameStateBench",0xc84c8b5f,"PerformanceBench.gameStateBench","PerformanceBench.hx",450,0xc7738dfe)
static const int _hx_array_data_827c2cc0_60[] = {
	(int)0,(int)64,(int)256,(int)1024,(int)4096,
};
HX_LOCAL_STACK_FRAME(_hx_pos_7bdd0e13ac5d8ff6_506_handleCacheBench,"PerformanceBench","handleCacheBench",0x34af7c44,"PerformanceBench.handleCacheBench","PerformanceBench.hx",506,0xc7738dfe)
static const int _hx_array_data_827c2cc0_72[] = {
	(int)1,(int)8,(int)16,(int)32,(int)64,(int)128,(int)1024,(int)4096,
};
HX_LOCAL_STACK_FRAME(_hx_pos_7bdd0e13ac5d8ff6_572_collideBench,"PerformanceBench","collideBench",0xb94f74c0,"PerformanceBench.collideBench","PerformanceBench.hx",572,0xc7738dfe)
static const int _hx_array_data_827c2cc0_81[] = {
	(int)128,(int)512,(int)1024,
};
HX_LOCAL_STACK_FRAME(_hx_pos_7bdd0e13ac5d8ff6_603_textBench,"PerformanceBench","textBench",0xad65eb95,"PerformanceBench.textBench","PerformanceBench.hx",603,0xc7738dfe)
static const ::String _hx_array_data_827c2cc0_87[] = {
	HX_("W",57,00,00,00),
};
HX_LOCAL_STACK_FRAME(_hx_pos_7bdd0e13ac5d8ff6_666_run,"PerformanceBench","run",0xbdb0449d,"PerformanceBench.run","PerformanceBench.hx",666,0xc7738dfe)
static const int _hx_array_data_827c2cc0_96[] = {
	(int)128,(int)1024,(int)4096,
};

void PerformanceBench_obj::__construct() { }

Dynamic PerformanceBench_obj::__CreateEmpty() { return new PerformanceBench_obj; }

void *PerformanceBench_obj::_hx_vtable = 0;

Dynamic PerformanceBench_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< PerformanceBench_obj > _hx_result = new PerformanceBench_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool PerformanceBench_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x585ddf80;
}

void PerformanceBench_obj::require(bool condition,::String message){
            	HX_STACKFRAME(&_hx_pos_7bdd0e13ac5d8ff6_52_require)
HXDLIN(  52)		if (!(condition)) {
HXDLIN(  52)			HX_STACK_DO_THROW((HX_("benchmark assertion failed: ",44,18,16,ef) + message));
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(PerformanceBench_obj,require,(void))

 ::Dynamic PerformanceBench_obj::drawFrame( ::gge::engine::graphic::Renderer renderer,::Array< ::Dynamic> sprites,bool batch){
            	HX_STACKFRAME(&_hx_pos_7bdd0e13ac5d8ff6_55_drawFrame)
HXLINE(  56)		Float frameStart = abiGameTimerGetTimestampSeconds();
HXLINE(  57)		::PerformanceBench_obj::require(renderer->beginFrame(),HX_("beginFrame",44,89,4c,7c));
HXLINE(  58)		renderer->clear2D(((Float)0.04),((Float)0.05),((Float)0.06),1);
HXLINE(  60)		Float drawStart = abiGameTimerGetTimestampSeconds();
HXLINE(  61)		if (batch) {
HXLINE(  62)			::PerformanceBench_obj::require(renderer->drawSprites(sprites),HX_("drawSprites",2a,ed,d2,a8));
            		}
            		else {
HXLINE(  64)			int _g = 0;
HXDLIN(  64)			while((_g < sprites->length)){
HXLINE(  64)				 ::gge::framework::object::Sprite sprite = sprites->__get(_g).StaticCast<  ::gge::framework::object::Sprite >();
HXDLIN(  64)				_g = (_g + 1);
HXDLIN(  64)				::PerformanceBench_obj::require(renderer->drawSprite(sprite->handle),HX_("drawSprite",29,57,59,05));
            			}
            		}
HXLINE(  66)		Float drawCpuMs = ((abiGameTimerGetTimestampSeconds() - drawStart) * ( (Float)(1000) ));
HXLINE(  67)		::PerformanceBench_obj::require(renderer->endFrame(),HX_("endFrame",52,0a,81,04));
HXLINE(  68)		Float _hx_tmp = ((abiGameTimerGetTimestampSeconds() - frameStart) * ( (Float)(1000) ));
HXDLIN(  68)		return  ::Dynamic(::hx::Anon_obj::Create(3)
            			->setFixed(0,HX_("gpuMs",b2,b0,a6,98),abiRenderGetGpuFrameTimeMs(renderer->rawHandle))
            			->setFixed(1,HX_("drawCpuMs",0a,94,17,13),drawCpuMs)
            			->setFixed(2,HX_("cpuMs",ae,5e,0c,4b),_hx_tmp));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(PerformanceBench_obj,drawFrame,return )

 ::Dynamic PerformanceBench_obj::drawFrameBatches( ::gge::engine::graphic::Renderer renderer,::Array< ::Dynamic> batches){
            	HX_STACKFRAME(&_hx_pos_7bdd0e13ac5d8ff6_72_drawFrameBatches)
HXLINE(  73)		Float frameStart = abiGameTimerGetTimestampSeconds();
HXLINE(  74)		::PerformanceBench_obj::require(renderer->beginFrame(),HX_("batch beginFrame",ea,0f,a0,31));
HXLINE(  75)		renderer->clear2D(((Float)0.04),((Float)0.05),((Float)0.06),1);
HXLINE(  77)		Float drawStart = abiGameTimerGetTimestampSeconds();
HXLINE(  78)		{
HXLINE(  78)			int _g = 0;
HXDLIN(  78)			while((_g < batches->length)){
HXLINE(  78)				::Array< ::Dynamic> batch = batches->__get(_g).StaticCast< ::Array< ::Dynamic> >();
HXDLIN(  78)				_g = (_g + 1);
HXDLIN(  78)				::PerformanceBench_obj::require(renderer->drawSprites(batch),HX_("batch drawSprites",c4,37,95,9c));
            			}
            		}
HXLINE(  79)		Float drawCpuMs = ((abiGameTimerGetTimestampSeconds() - drawStart) * ( (Float)(1000) ));
HXLINE(  80)		::PerformanceBench_obj::require(renderer->endFrame(),HX_("batch endFrame",78,7b,f9,15));
HXLINE(  81)		Float _hx_tmp = ((abiGameTimerGetTimestampSeconds() - frameStart) * ( (Float)(1000) ));
HXDLIN(  81)		return  ::Dynamic(::hx::Anon_obj::Create(3)
            			->setFixed(0,HX_("gpuMs",b2,b0,a6,98),abiRenderGetGpuFrameTimeMs(renderer->rawHandle))
            			->setFixed(1,HX_("drawCpuMs",0a,94,17,13),drawCpuMs)
            			->setFixed(2,HX_("cpuMs",ae,5e,0c,4b),_hx_tmp));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(PerformanceBench_obj,drawFrameBatches,return )

 ::Dynamic PerformanceBench_obj::drawFrameMixedCache( ::gge::engine::graphic::Renderer renderer,::Array< ::Dynamic> singleSprites,::Array< ::Dynamic> batchSprites){
            	HX_STACKFRAME(&_hx_pos_7bdd0e13ac5d8ff6_84_drawFrameMixedCache)
HXLINE(  85)		Float frameStart = abiGameTimerGetTimestampSeconds();
HXLINE(  86)		::PerformanceBench_obj::require(renderer->beginFrame(),HX_("mixed cache beginFrame",27,47,4e,a2));
HXLINE(  87)		renderer->clear2D(((Float)0.04),((Float)0.05),((Float)0.06),1);
HXLINE(  89)		Float drawStart = abiGameTimerGetTimestampSeconds();
HXLINE(  90)		{
HXLINE(  90)			int _g = 0;
HXDLIN(  90)			while((_g < singleSprites->length)){
HXLINE(  90)				 ::gge::framework::object::Sprite sprite = singleSprites->__get(_g).StaticCast<  ::gge::framework::object::Sprite >();
HXDLIN(  90)				_g = (_g + 1);
HXDLIN(  90)				::PerformanceBench_obj::require(renderer->drawSprite(sprite->handle),HX_("mixed cache drawSprite",0c,15,5b,2b));
            			}
            		}
HXLINE(  91)		::PerformanceBench_obj::require(renderer->drawSprites(batchSprites),HX_("mixed cache drawSprites",e7,55,57,c4));
HXLINE(  92)		Float drawCpuMs = ((abiGameTimerGetTimestampSeconds() - drawStart) * ( (Float)(1000) ));
HXLINE(  93)		::PerformanceBench_obj::require(renderer->endFrame(),HX_("mixed cache endFrame",75,79,ee,20));
HXLINE(  94)		Float _hx_tmp = ((abiGameTimerGetTimestampSeconds() - frameStart) * ( (Float)(1000) ));
HXDLIN(  94)		return  ::Dynamic(::hx::Anon_obj::Create(3)
            			->setFixed(0,HX_("gpuMs",b2,b0,a6,98),abiRenderGetGpuFrameTimeMs(renderer->rawHandle))
            			->setFixed(1,HX_("drawCpuMs",0a,94,17,13),drawCpuMs)
            			->setFixed(2,HX_("cpuMs",ae,5e,0c,4b),_hx_tmp));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(PerformanceBench_obj,drawFrameMixedCache,return )

::String PerformanceBench_obj::formatFrame( ::gge::engine::graphic::Renderer renderer,::String label,int frameIndex,int spriteCount, ::Dynamic timing){
            	HX_STACKFRAME(&_hx_pos_7bdd0e13ac5d8ff6_99_formatFrame)
HXDLIN(  99)		::String _hx_tmp = ( (::String)(((((((((((((HX_("frame,",5f,af,85,ac) + label) + HX_(",",2c,00,00,00)) + frameIndex) + HX_(",",2c,00,00,00)) + spriteCount) + HX_(",",2c,00,00,00)) + timing->__Field(HX_("cpuMs",ae,5e,0c,4b),::hx::paccDynamic)) + HX_(",",2c,00,00,00)) + timing->__Field(HX_("drawCpuMs",0a,94,17,13),::hx::paccDynamic)) + HX_(",",2c,00,00,00)) + timing->__Field(HX_("gpuMs",b2,b0,a6,98),::hx::paccDynamic)) + HX_(",",2c,00,00,00))) );
HXDLIN(  99)		::String _hx_tmp1 = ((_hx_tmp + ( (int)(abiRender2DGetSpriteDrawCount(renderer->rawHandle)) )) + HX_(",",2c,00,00,00));
HXDLIN(  99)		::String _hx_tmp2 = ((_hx_tmp1 + ( (int)(abiRender2DGetGpuSpriteDrawCallCount(renderer->rawHandle)) )) + HX_(",",2c,00,00,00));
HXDLIN(  99)		::String _hx_tmp3 = ((_hx_tmp2 + ( (int)(abiRender2DGetSpriteSingleCallCount(renderer->rawHandle)) )) + HX_(",",2c,00,00,00));
HXDLIN(  99)		::String _hx_tmp4 = ((_hx_tmp3 + ( (int)(abiRender2DGetSpriteBatchCallCount(renderer->rawHandle)) )) + HX_(",",2c,00,00,00));
HXDLIN(  99)		::String _hx_tmp5 = ((_hx_tmp4 + ( (int)(abiRender2DGetSpriteUploadBytes(renderer->rawHandle)) )) + HX_(",",2c,00,00,00));
HXDLIN(  99)		::String _hx_tmp6 = ((_hx_tmp5 + ( (int)(abiRender2DGetSpriteCacheHits(renderer->rawHandle)) )) + HX_(",",2c,00,00,00));
HXDLIN(  99)		::String _hx_tmp7 = ((_hx_tmp6 + ( (int)(abiRender2DGetSpriteCacheMisses(renderer->rawHandle)) )) + HX_(",",2c,00,00,00));
HXDLIN(  99)		::String _hx_tmp8 = ((_hx_tmp7 + ( (int)(abiRender2DGetSpriteCacheBytes(renderer->rawHandle)) )) + HX_(",",2c,00,00,00));
HXDLIN(  99)		::String _hx_tmp9 = ((_hx_tmp8 + ( (int)(abiRender2DGetSpriteCacheEvictions(renderer->rawHandle)) )) + HX_(",",2c,00,00,00));
HXDLIN(  99)		::String _hx_tmp10 = ((_hx_tmp9 + ( (int)(abiRender2DGetGpuSpriteCacheBytes(renderer->rawHandle)) )) + HX_(",",2c,00,00,00));
HXDLIN(  99)		::String _hx_tmp11 = ((_hx_tmp10 + ( (int)(abiRender2DGetGpuSpriteCacheHits(renderer->rawHandle)) )) + HX_(",",2c,00,00,00));
HXDLIN(  99)		::String _hx_tmp12 = ((_hx_tmp11 + ( (int)(abiRender2DGetGpuSpriteCacheMisses(renderer->rawHandle)) )) + HX_(",",2c,00,00,00));
HXDLIN(  99)		::String _hx_tmp13 = ((_hx_tmp12 + ( (int)(abiRender2DGetGpuSpriteCacheEvictions(renderer->rawHandle)) )) + HX_(",",2c,00,00,00));
HXDLIN(  99)		return (_hx_tmp13 + ( (int)(abiRender2DGetSpriteBatchScratchAllocations(renderer->rawHandle)) ));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC5(PerformanceBench_obj,formatFrame,return )

Float PerformanceBench_obj::median(::Array< Float > samples){
            		HX_BEGIN_LOCAL_FUNC_S0(::hx::LocalFunc,_hx_Closure_0) HXARGC(2)
            		int _hx_run(Float left,Float right){
            			HX_STACKFRAME(&_hx_pos_7bdd0e13ac5d8ff6_111_median)
HXLINE( 111)			if ((left < right)) {
HXLINE( 111)				return -1;
            			}
            			else {
HXLINE( 111)				if ((left > right)) {
HXLINE( 111)					return 1;
            				}
            				else {
HXLINE( 111)					return 0;
            				}
            			}
HXDLIN( 111)			return 0;
            		}
            		HX_END_LOCAL_FUNC2(return)

            	HX_STACKFRAME(&_hx_pos_7bdd0e13ac5d8ff6_110_median)
HXLINE( 111)		samples->sort( ::Dynamic(new _hx_Closure_0()));
HXLINE( 112)		int middle = ::Std_obj::_hx_int((( (Float)(samples->length) ) / ( (Float)(2) )));
HXLINE( 113)		if ((::hx::Mod(samples->length,2) == 0)) {
HXLINE( 113)			return ((samples->__get((middle - 1)) + samples->__get(middle)) * ((Float)0.5));
            		}
            		else {
HXLINE( 113)			return samples->__get(middle);
            		}
HXDLIN( 113)		return ((Float)0.);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(PerformanceBench_obj,median,return )

Float PerformanceBench_obj::percentile(::Array< Float > samples,Float quantile){
            	HX_STACKFRAME(&_hx_pos_7bdd0e13ac5d8ff6_116_percentile)
HXLINE( 117)		int index = (::Std_obj::_hx_int(( (Float)(::Math_obj::ceil((( (Float)(samples->length) ) * quantile))) )) - 1);
HXLINE( 118)		return samples->__get(::Std_obj::_hx_int(::Math_obj::max(( (Float)(0) ),::Math_obj::min(( (Float)((samples->length - 1)) ),( (Float)(index) )))));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(PerformanceBench_obj,percentile,return )

::Array< Float > PerformanceBench_obj::validGpuSamples(::Array< Float > samples){
            	HX_STACKFRAME(&_hx_pos_7bdd0e13ac5d8ff6_122_validGpuSamples)
HXDLIN( 122)		::Array< Float > _g = ::Array_obj< Float >::__new(0);
HXDLIN( 122)		{
HXDLIN( 122)			int _g1 = 0;
HXDLIN( 122)			while((_g1 < samples->length)){
HXDLIN( 122)				Float v = samples->__get(_g1);
HXDLIN( 122)				_g1 = (_g1 + 1);
HXDLIN( 122)				if ((v >= 0)) {
HXDLIN( 122)					_g->push(v);
            				}
            			}
            		}
HXDLIN( 122)		return _g;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(PerformanceBench_obj,validGpuSamples,return )

Float PerformanceBench_obj::meanGpu(::Array< Float > samples){
            	HX_STACKFRAME(&_hx_pos_7bdd0e13ac5d8ff6_125_meanGpu)
HXLINE( 126)		::Array< Float > valid = ::PerformanceBench_obj::validGpuSamples(samples);
HXLINE( 127)		if ((valid->length == 0)) {
HXLINE( 127)			return ( (Float)(-1) );
            		}
HXLINE( 128)		Float total = ((Float)0.0);
HXLINE( 129)		{
HXLINE( 129)			int _g = 0;
HXDLIN( 129)			while((_g < valid->length)){
HXLINE( 129)				Float value = valid->__get(_g);
HXDLIN( 129)				_g = (_g + 1);
HXDLIN( 129)				total = (total + value);
            			}
            		}
HXLINE( 130)		return (total / ( (Float)(valid->length) ));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(PerformanceBench_obj,meanGpu,return )

Float PerformanceBench_obj::medianGpu(::Array< Float > samples){
            	HX_STACKFRAME(&_hx_pos_7bdd0e13ac5d8ff6_133_medianGpu)
HXLINE( 134)		::Array< Float > valid = ::PerformanceBench_obj::validGpuSamples(samples);
HXLINE( 135)		if ((valid->length == 0)) {
HXLINE( 135)			return ( (Float)(-1) );
            		}
            		else {
HXLINE( 135)			return ::PerformanceBench_obj::median(valid);
            		}
HXDLIN( 135)		return ((Float)0.);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(PerformanceBench_obj,medianGpu,return )

Float PerformanceBench_obj::percentileGpu(::Array< Float > samples,Float quantile){
            	HX_STACKFRAME(&_hx_pos_7bdd0e13ac5d8ff6_138_percentileGpu)
HXLINE( 139)		::Array< Float > valid = ::PerformanceBench_obj::validGpuSamples(samples);
HXLINE( 140)		if ((valid->length == 0)) {
HXLINE( 140)			return ( (Float)(-1) );
            		}
            		else {
HXLINE( 140)			return ::PerformanceBench_obj::percentile(valid,quantile);
            		}
HXDLIN( 140)		return ((Float)0.);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(PerformanceBench_obj,percentileGpu,return )

void PerformanceBench_obj::renderRun( ::gge::engine::graphic::Renderer renderer,::Array< ::Dynamic> sprites,bool batch,::String label,::hx::Null< bool >  __o_clearCacheEachFrame){
            		HX_BEGIN_LOCAL_FUNC_S3(::hx::LocalFunc,_hx_Closure_0,bool,batch, ::gge::engine::graphic::Renderer,renderer,::Array< ::Dynamic>,sprites) HXARGC(0)
            		 ::Dynamic _hx_run(){
            			HX_STACKFRAME(&_hx_pos_7bdd0e13ac5d8ff6_145_renderRun)
HXDLIN( 145)			return ::PerformanceBench_obj::drawFrame(renderer,sprites,batch);
            		}
            		HX_END_LOCAL_FUNC0(return)

            		bool clearCacheEachFrame = __o_clearCacheEachFrame.Default(false);
            	HX_STACKFRAME(&_hx_pos_7bdd0e13ac5d8ff6_145_renderRun)
HXDLIN( 145)		::PerformanceBench_obj::runFrames(renderer,label,sprites->length, ::Dynamic(new _hx_Closure_0(batch,renderer,sprites)),clearCacheEachFrame);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC5(PerformanceBench_obj,renderRun,(void))

void PerformanceBench_obj::renderRunBatches( ::gge::engine::graphic::Renderer renderer,::Array< ::Dynamic> batches,::String label){
            		HX_BEGIN_LOCAL_FUNC_S2(::hx::LocalFunc,_hx_Closure_0,::Array< ::Dynamic>,batches, ::gge::engine::graphic::Renderer,renderer) HXARGC(0)
            		 ::Dynamic _hx_run(){
            			HX_STACKFRAME(&_hx_pos_7bdd0e13ac5d8ff6_152_renderRunBatches)
HXLINE( 152)			return ::PerformanceBench_obj::drawFrameBatches(renderer,batches);
            		}
            		HX_END_LOCAL_FUNC0(return)

            	HX_STACKFRAME(&_hx_pos_7bdd0e13ac5d8ff6_149_renderRunBatches)
HXLINE( 150)		int spriteCount = 0;
HXLINE( 151)		{
HXLINE( 151)			int _g = 0;
HXDLIN( 151)			while((_g < batches->length)){
HXLINE( 151)				::Array< ::Dynamic> batch = batches->__get(_g).StaticCast< ::Array< ::Dynamic> >();
HXDLIN( 151)				_g = (_g + 1);
HXDLIN( 151)				spriteCount = (spriteCount + batch->length);
            			}
            		}
HXLINE( 152)		::PerformanceBench_obj::runFrames(renderer,label,spriteCount, ::Dynamic(new _hx_Closure_0(batches,renderer)),false);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(PerformanceBench_obj,renderRunBatches,(void))

void PerformanceBench_obj::runFrames( ::gge::engine::graphic::Renderer renderer,::String label,int spriteCount, ::Dynamic draw,bool clearCacheEachFrame){
            	HX_STACKFRAME(&_hx_pos_7bdd0e13ac5d8ff6_156_runFrames)
HXLINE( 157)		Float frameCpuTotal = ((Float)0.0);
HXLINE( 158)		Float drawCpuTotal = ((Float)0.0);
HXLINE( 159)		Float drawsTotal = ((Float)0.0);
HXLINE( 160)		Float singleCallsTotal = ((Float)0.0);
HXLINE( 161)		Float batchCallsTotal = ((Float)0.0);
HXLINE( 162)		Float uploadBytesTotal = ((Float)0.0);
HXLINE( 163)		Float cacheHitsTotal = ((Float)0.0);
HXLINE( 164)		Float cacheMissesTotal = ((Float)0.0);
HXLINE( 165)		Float evictionsTotal = ((Float)0.0);
HXLINE( 166)		Float gpuDrawCallsTotal = ((Float)0.0);
HXLINE( 167)		Float gpuCacheHitsTotal = ((Float)0.0);
HXLINE( 168)		Float gpuCacheMissesTotal = ((Float)0.0);
HXLINE( 169)		Float gpuCacheEvictionsTotal = ((Float)0.0);
HXLINE( 170)		Float scratchAllocTotal = ((Float)0.0);
HXLINE( 171)		Float d2dUploadBytesTotal = ((Float)0.0);
HXLINE( 172)		Float textureUploadBytesTotal = ((Float)0.0);
HXLINE( 173)		Float bufferUploadBytesTotal = ((Float)0.0);
HXLINE( 174)		Float totalUploadBytesTotal = ((Float)0.0);
HXLINE( 175)		Float failedUploadsTotal = ((Float)0.0);
HXLINE( 176)		::Array< Float > frameCpuSamples = ::Array_obj< Float >::__new(0);
HXLINE( 177)		::Array< Float > drawCpuSamples = ::Array_obj< Float >::__new(0);
HXLINE( 178)		::Array< Float > gpuSamples = ::Array_obj< Float >::__new(0);
HXLINE( 179)		::Array< ::String > frameLines = ::Array_obj< ::String >::__new(0);
HXLINE( 183)		{
HXLINE( 183)			{
HXLINE( 184)				if (clearCacheEachFrame) {
HXLINE( 184)					renderer->clearSpriteCache();
            				}
HXLINE( 185)				draw();
            			}
HXLINE( 183)			{
HXLINE( 184)				if (clearCacheEachFrame) {
HXLINE( 184)					renderer->clearSpriteCache();
            				}
HXLINE( 185)				draw();
            			}
HXLINE( 183)			{
HXLINE( 184)				if (clearCacheEachFrame) {
HXLINE( 184)					renderer->clearSpriteCache();
            				}
HXLINE( 185)				draw();
            			}
HXLINE( 183)			{
HXLINE( 184)				if (clearCacheEachFrame) {
HXLINE( 184)					renderer->clearSpriteCache();
            				}
HXLINE( 185)				draw();
            			}
HXLINE( 183)			{
HXLINE( 184)				if (clearCacheEachFrame) {
HXLINE( 184)					renderer->clearSpriteCache();
            				}
HXLINE( 185)				draw();
            			}
HXLINE( 183)			{
HXLINE( 184)				if (clearCacheEachFrame) {
HXLINE( 184)					renderer->clearSpriteCache();
            				}
HXLINE( 185)				draw();
            			}
HXLINE( 183)			{
HXLINE( 184)				if (clearCacheEachFrame) {
HXLINE( 184)					renderer->clearSpriteCache();
            				}
HXLINE( 185)				draw();
            			}
HXLINE( 183)			{
HXLINE( 184)				if (clearCacheEachFrame) {
HXLINE( 184)					renderer->clearSpriteCache();
            				}
HXLINE( 185)				draw();
            			}
HXLINE( 183)			{
HXLINE( 184)				if (clearCacheEachFrame) {
HXLINE( 184)					renderer->clearSpriteCache();
            				}
HXLINE( 185)				draw();
            			}
HXLINE( 183)			{
HXLINE( 184)				if (clearCacheEachFrame) {
HXLINE( 184)					renderer->clearSpriteCache();
            				}
HXLINE( 185)				draw();
            			}
            		}
HXLINE( 188)		int sampleIndex = 0;
HXLINE( 189)		{
HXLINE( 189)			int _g = 0;
HXDLIN( 189)			while((_g < 3)){
HXLINE( 189)				_g = (_g + 1);
HXLINE( 190)				{
HXLINE( 190)					int _g1 = 0;
HXDLIN( 190)					while((_g1 < 30)){
HXLINE( 190)						_g1 = (_g1 + 1);
HXLINE( 191)						if (clearCacheEachFrame) {
HXLINE( 191)							renderer->clearSpriteCache();
            						}
HXLINE( 192)						 ::Dynamic timing = draw();
HXLINE( 193)						sampleIndex = (sampleIndex + 1);
HXDLIN( 193)						frameLines->push(::PerformanceBench_obj::formatFrame(renderer,label,(sampleIndex - 1),spriteCount,timing));
HXLINE( 194)						frameCpuSamples->push( ::Dynamic(timing->__Field(HX_("cpuMs",ae,5e,0c,4b),::hx::paccDynamic)));
HXLINE( 195)						drawCpuSamples->push( ::Dynamic(timing->__Field(HX_("drawCpuMs",0a,94,17,13),::hx::paccDynamic)));
HXLINE( 196)						gpuSamples->push( ::Dynamic(timing->__Field(HX_("gpuMs",b2,b0,a6,98),::hx::paccDynamic)));
HXLINE( 197)						frameCpuTotal = ( (Float)((frameCpuTotal + timing->__Field(HX_("cpuMs",ae,5e,0c,4b),::hx::paccDynamic))) );
HXLINE( 198)						drawCpuTotal = ( (Float)((drawCpuTotal + timing->__Field(HX_("drawCpuMs",0a,94,17,13),::hx::paccDynamic))) );
HXLINE( 199)						drawsTotal = (drawsTotal + ( (int)(abiRender2DGetSpriteDrawCount(renderer->rawHandle)) ));
HXLINE( 200)						singleCallsTotal = (singleCallsTotal + ( (int)(abiRender2DGetSpriteSingleCallCount(renderer->rawHandle)) ));
HXLINE( 201)						batchCallsTotal = (batchCallsTotal + ( (int)(abiRender2DGetSpriteBatchCallCount(renderer->rawHandle)) ));
HXLINE( 202)						uploadBytesTotal = (uploadBytesTotal + ( (int)(abiRender2DGetSpriteUploadBytes(renderer->rawHandle)) ));
HXLINE( 203)						cacheHitsTotal = (cacheHitsTotal + ( (int)(abiRender2DGetSpriteCacheHits(renderer->rawHandle)) ));
HXLINE( 204)						cacheMissesTotal = (cacheMissesTotal + ( (int)(abiRender2DGetSpriteCacheMisses(renderer->rawHandle)) ));
HXLINE( 205)						evictionsTotal = (evictionsTotal + ( (int)(abiRender2DGetSpriteCacheEvictions(renderer->rawHandle)) ));
HXLINE( 206)						gpuDrawCallsTotal = (gpuDrawCallsTotal + ( (int)(abiRender2DGetGpuSpriteDrawCallCount(renderer->rawHandle)) ));
HXLINE( 207)						gpuCacheHitsTotal = (gpuCacheHitsTotal + ( (int)(abiRender2DGetGpuSpriteCacheHits(renderer->rawHandle)) ));
HXLINE( 208)						gpuCacheMissesTotal = (gpuCacheMissesTotal + ( (int)(abiRender2DGetGpuSpriteCacheMisses(renderer->rawHandle)) ));
HXLINE( 209)						gpuCacheEvictionsTotal = (gpuCacheEvictionsTotal + ( (int)(abiRender2DGetGpuSpriteCacheEvictions(renderer->rawHandle)) ));
HXLINE( 210)						scratchAllocTotal = (scratchAllocTotal + ( (int)(abiRender2DGetSpriteBatchScratchAllocations(renderer->rawHandle)) ));
HXLINE( 211)						 ABIGpuUploadStats uploadStats = abiRender2DGetGpuUploadStats(renderer->rawHandle);
HXLINE( 212)						d2dUploadBytesTotal = (d2dUploadBytesTotal + ( (int)(uploadStats.frameD2DUploadBytes) ));
HXLINE( 213)						textureUploadBytesTotal = (textureUploadBytesTotal + ( (int)(uploadStats.frameTextureUploadBytes) ));
HXLINE( 214)						bufferUploadBytesTotal = (bufferUploadBytesTotal + ( (int)(uploadStats.frameBufferUploadBytes) ));
HXLINE( 215)						totalUploadBytesTotal = (totalUploadBytesTotal + ( (int)(uploadStats.frameTotalUploadBytes) ));
HXLINE( 216)						failedUploadsTotal = (failedUploadsTotal + ( (int)(uploadStats.frameFailedUploads) ));
            					}
            				}
            			}
            		}
HXLINE( 221)		Float medianFrameCpu = ::PerformanceBench_obj::median(frameCpuSamples);
HXLINE( 222)		Float medianDrawCpu = ::PerformanceBench_obj::median(drawCpuSamples);
HXLINE( 223)		Float p95FrameCpu = ::PerformanceBench_obj::percentile(frameCpuSamples,((Float)0.95));
HXLINE( 224)		Float p95DrawCpu = ::PerformanceBench_obj::percentile(drawCpuSamples,((Float)0.95));
HXLINE( 225)		Float gpuMedian = ::PerformanceBench_obj::medianGpu(gpuSamples);
HXLINE( 226)		Float nsPerDraw;
HXDLIN( 226)		if ((drawsTotal > 0)) {
HXLINE( 226)			nsPerDraw = ((drawCpuTotal * ( (Float)(1000000) )) / drawsTotal);
            		}
            		else {
HXLINE( 226)			nsPerDraw = ( (Float)(0) );
            		}
HXLINE( 227)		{
HXLINE( 227)			int _g2 = 0;
HXDLIN( 227)			while((_g2 < frameLines->length)){
HXLINE( 227)				::String line = frameLines->__get(_g2);
HXDLIN( 227)				_g2 = (_g2 + 1);
HXDLIN( 227)				::Sys_obj::println(line);
            			}
            		}
HXLINE( 228)		::String _hx_tmp = (((((((((((((((((((((label + HX_(",",2c,00,00,00)) + spriteCount) + HX_(",",2c,00,00,00)) + 90) + HX_(",",2c,00,00,00)) + (frameCpuTotal / ( (Float)(90) ))) + HX_(",",2c,00,00,00)) + (drawCpuTotal / ( (Float)(90) ))) + HX_(",",2c,00,00,00)) + medianFrameCpu) + HX_(",",2c,00,00,00)) + p95FrameCpu) + HX_(",",2c,00,00,00)) + medianDrawCpu) + HX_(",",2c,00,00,00)) + p95DrawCpu) + HX_(",",2c,00,00,00)) + ::PerformanceBench_obj::meanGpu(gpuSamples)) + HX_(",",2c,00,00,00)) + gpuMedian) + HX_(",",2c,00,00,00));
HXDLIN( 228)		::String _hx_tmp1 = ((((((((((((((((_hx_tmp + ::PerformanceBench_obj::percentileGpu(gpuSamples,((Float)0.95))) + HX_(",",2c,00,00,00)) + nsPerDraw) + HX_(",",2c,00,00,00)) + (drawsTotal / ( (Float)(90) ))) + HX_(",",2c,00,00,00)) + (singleCallsTotal / ( (Float)(90) ))) + HX_(",",2c,00,00,00)) + (batchCallsTotal / ( (Float)(90) ))) + HX_(",",2c,00,00,00)) + (uploadBytesTotal / ( (Float)(90) ))) + HX_(",",2c,00,00,00)) + (cacheHitsTotal / ( (Float)(90) ))) + HX_(",",2c,00,00,00)) + (cacheMissesTotal / ( (Float)(90) ))) + HX_(",",2c,00,00,00));
HXDLIN( 228)		::String _hx_tmp2 = ((((((_hx_tmp1 + ( (int)(abiRender2DGetSpriteCacheBytes(renderer->rawHandle)) )) + HX_(",",2c,00,00,00)) + (evictionsTotal / ( (Float)(90) ))) + HX_(",",2c,00,00,00)) + (gpuDrawCallsTotal / ( (Float)(90) ))) + HX_(",",2c,00,00,00));
HXDLIN( 228)		::Sys_obj::println((((((((((_hx_tmp2 + ( (int)(abiRender2DGetGpuSpriteCacheBytes(renderer->rawHandle)) )) + HX_(",",2c,00,00,00)) + (gpuCacheHitsTotal / ( (Float)(90) ))) + HX_(",",2c,00,00,00)) + (gpuCacheMissesTotal / ( (Float)(90) ))) + HX_(",",2c,00,00,00)) + (gpuCacheEvictionsTotal / ( (Float)(90) ))) + HX_(",",2c,00,00,00)) + (scratchAllocTotal / ( (Float)(90) ))));
HXLINE( 239)		::Sys_obj::println((((((((((((((((HX_("gpu_upload,",b8,e6,55,de) + label) + HX_(",",2c,00,00,00)) + spriteCount) + HX_(",",2c,00,00,00)) + (d2dUploadBytesTotal / ( (Float)(90) ))) + HX_(",",2c,00,00,00)) + (textureUploadBytesTotal / ( (Float)(90) ))) + HX_(",",2c,00,00,00)) + (bufferUploadBytesTotal / ( (Float)(90) ))) + HX_(",",2c,00,00,00)) + (totalUploadBytesTotal / ( (Float)(90) ))) + HX_(",",2c,00,00,00)) + ( (int)(abiRender2DGetGpuUploadStats(renderer->rawHandle).peakFrameUploadBytes) )) + HX_(",",2c,00,00,00)) + (failedUploadsTotal / ( (Float)(90) ))));
HXLINE( 247)		Float meanGpuMs = ::PerformanceBench_obj::meanGpu(gpuSamples);
HXLINE( 248)		Float cpuGpuRatio;
HXDLIN( 248)		if ((meanGpuMs > 0)) {
HXLINE( 248)			cpuGpuRatio = ((drawCpuTotal / ( (Float)(90) )) / meanGpuMs);
            		}
            		else {
HXLINE( 248)			cpuGpuRatio = ( (Float)(-1) );
            		}
HXLINE( 249)		::Sys_obj::println((((((HX_("cpu_gpu_ratio,",ab,a6,e8,a1) + label) + HX_(",",2c,00,00,00)) + spriteCount) + HX_(",",2c,00,00,00)) + cpuGpuRatio));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC5(PerformanceBench_obj,runFrames,(void))

void PerformanceBench_obj::bitmapBench(){
            	HX_STACKFRAME(&_hx_pos_7bdd0e13ac5d8ff6_252_bitmapBench)
HXLINE( 256)		 ::gge::engine::graphic::BitmapData bitmap = ::gge::engine::graphic::BitmapData_obj::create(64,64,2);
HXLINE( 257)		 ::haxe::io::Bytes block = ::haxe::io::Bytes_obj::alloc(16384);
HXLINE( 258)		{
HXLINE( 258)			int _g = 0;
HXDLIN( 258)			while((_g < 4096)){
HXLINE( 258)				_g = (_g + 1);
HXDLIN( 258)				int index = (_g - 1);
HXLINE( 259)				block->b[(index * 4)] = ( (unsigned char)((index & 255)) );
HXLINE( 260)				block->b[((index * 4) + 1)] = ( (unsigned char)(((index >> 1) & 255)) );
HXLINE( 261)				block->b[((index * 4) + 2)] = ( (unsigned char)(((index >> 2) & 255)) );
HXLINE( 262)				block->b[((index * 4) + 3)] = ( (unsigned char)(255) );
            			}
            		}
HXLINE( 265)		int checksum = 0;
HXLINE( 268)		{
HXLINE( 268)			int _g1 = 0;
HXDLIN( 268)			while((_g1 < 50)){
HXLINE( 268)				_g1 = (_g1 + 1);
HXLINE( 269)				{
HXLINE( 269)					int _g2 = 0;
HXDLIN( 269)					while((_g2 < 64)){
HXLINE( 269)						_g2 = (_g2 + 1);
HXDLIN( 269)						int y = (_g2 - 1);
HXLINE( 270)						int offset = ((y * 64) * 4);
HXLINE( 271)						{
HXLINE( 271)							int _g3 = 0;
HXDLIN( 271)							while((_g3 < 64)){
HXLINE( 271)								_g3 = (_g3 + 1);
HXLINE( 272)								bitmap->setPixel((_g3 - 1),y,( (int)(block->b->__get(offset)) ),( (int)(block->b->__get((offset + 1))) ),( (int)(block->b->__get((offset + 2))) ),block->b->__get((offset + 3)));
HXLINE( 274)								offset = (offset + 4);
            							}
            						}
            					}
            				}
HXLINE( 277)				{
HXLINE( 277)					int _g4 = 0;
HXDLIN( 277)					while((_g4 < 64)){
HXLINE( 277)						_g4 = (_g4 + 1);
HXDLIN( 277)						int y1 = (_g4 - 1);
HXLINE( 278)						{
HXLINE( 278)							int _g5 = 0;
HXDLIN( 278)							while((_g5 < 64)){
HXLINE( 278)								_g5 = (_g5 + 1);
HXDLIN( 278)								checksum = (checksum + bitmap->getPixel((_g5 - 1),y1));
            							}
            						}
            					}
            				}
HXLINE( 280)				bitmap->writePixels(0,0,64,64,block,null());
HXLINE( 281)				 ::haxe::io::Bytes warmRead = bitmap->readPixels(0,0,64,64);
HXLINE( 282)				checksum = (checksum + warmRead->b->__get((warmRead->length - 1)));
            			}
            		}
HXLINE( 289)		::Array< Float > pixelSamples = ::Array_obj< Float >::__new(0);
HXLINE( 290)		::Array< Float > bulkSamples = ::Array_obj< Float >::__new(0);
HXLINE( 291)		::Array< Float > bulkIntoSamples = ::Array_obj< Float >::__new(0);
HXLINE( 292)		 ::haxe::io::Bytes reuseBuffer = ::haxe::io::Bytes_obj::alloc(16384);
HXLINE( 293)		{
HXLINE( 293)			int _g6 = 0;
HXDLIN( 293)			while((_g6 < 5)){
HXLINE( 293)				_g6 = (_g6 + 1);
HXLINE( 294)				Float start = abiGameTimerGetTimestampSeconds();
HXLINE( 295)				{
HXLINE( 295)					int _g7 = 0;
HXDLIN( 295)					while((_g7 < 200)){
HXLINE( 295)						_g7 = (_g7 + 1);
HXLINE( 296)						{
HXLINE( 296)							int _g8 = 0;
HXDLIN( 296)							while((_g8 < 64)){
HXLINE( 296)								_g8 = (_g8 + 1);
HXDLIN( 296)								int y2 = (_g8 - 1);
HXLINE( 297)								int offset1 = ((y2 * 64) * 4);
HXLINE( 298)								{
HXLINE( 298)									int _g9 = 0;
HXDLIN( 298)									while((_g9 < 64)){
HXLINE( 298)										_g9 = (_g9 + 1);
HXLINE( 299)										bitmap->setPixel((_g9 - 1),y2,( (int)(block->b->__get(offset1)) ),( (int)(block->b->__get((offset1 + 1))) ),( (int)(block->b->__get((offset1 + 2))) ),block->b->__get((offset1 + 3)));
HXLINE( 301)										offset1 = (offset1 + 4);
            									}
            								}
            							}
            						}
HXLINE( 304)						{
HXLINE( 304)							int _g10 = 0;
HXDLIN( 304)							while((_g10 < 64)){
HXLINE( 304)								_g10 = (_g10 + 1);
HXDLIN( 304)								int y3 = (_g10 - 1);
HXLINE( 305)								{
HXLINE( 305)									int _g11 = 0;
HXDLIN( 305)									while((_g11 < 64)){
HXLINE( 305)										_g11 = (_g11 + 1);
HXDLIN( 305)										checksum = (checksum + bitmap->getPixel((_g11 - 1),y3));
            									}
            								}
            							}
            						}
            					}
            				}
HXLINE( 308)				pixelSamples->push(((abiGameTimerGetTimestampSeconds() - start) * ( (Float)(1000) )));
HXLINE( 310)				start = abiGameTimerGetTimestampSeconds();
HXLINE( 311)				{
HXLINE( 311)					int _g12 = 0;
HXDLIN( 311)					while((_g12 < 200)){
HXLINE( 311)						_g12 = (_g12 + 1);
HXLINE( 312)						bitmap->writePixels(0,0,64,64,block,null());
HXLINE( 313)						 ::haxe::io::Bytes readBack = bitmap->readPixels(0,0,64,64);
HXLINE( 314)						checksum = (checksum + readBack->b->__get((readBack->length - 1)));
            					}
            				}
HXLINE( 316)				bulkSamples->push(((abiGameTimerGetTimestampSeconds() - start) * ( (Float)(1000) )));
HXLINE( 319)				start = abiGameTimerGetTimestampSeconds();
HXLINE( 320)				{
HXLINE( 320)					int _g13 = 0;
HXDLIN( 320)					while((_g13 < 200)){
HXLINE( 320)						_g13 = (_g13 + 1);
HXLINE( 321)						bitmap->writePixels(0,0,64,64,block,null());
HXLINE( 323)						checksum = (checksum + bitmap->readPixelsInto(0,0,64,64,reuseBuffer,null(),null()));
            					}
            				}
HXLINE( 325)				bulkIntoSamples->push(((abiGameTimerGetTimestampSeconds() - start) * ( (Float)(1000) )));
            			}
            		}
HXLINE( 328)		Float pixelMedian = ::PerformanceBench_obj::median(pixelSamples);
HXLINE( 329)		Float pixelP95 = ::PerformanceBench_obj::percentile(pixelSamples,((Float)0.95));
HXLINE( 330)		Float bulkMedian = ::PerformanceBench_obj::median(bulkSamples);
HXLINE( 331)		Float bulkP95 = ::PerformanceBench_obj::percentile(bulkSamples,((Float)0.95));
HXLINE( 332)		Float bulkIntoMedian = ::PerformanceBench_obj::median(bulkIntoSamples);
HXLINE( 333)		Float bulkIntoP95 = ::PerformanceBench_obj::percentile(bulkIntoSamples,((Float)0.95));
HXLINE( 336)		::Sys_obj::println(HX_("bitmap_mode,pixels,rounds,iterations,median_elapsed_ms,p95_elapsed_ms,ns_per_pixel,checksum",18,6f,52,15));
HXLINE( 337)		::Sys_obj::println((((((((((((((HX_("single_set_get,",aa,97,21,28) + 4096) + HX_(",",2c,00,00,00)) + 5) + HX_(",",2c,00,00,00)) + 200) + HX_(",",2c,00,00,00)) + pixelMedian) + HX_(",",2c,00,00,00)) + pixelP95) + HX_(",",2c,00,00,00)) + ((pixelMedian * ( (Float)(1000000) )) / ( (Float)(1638400) ))) + HX_(",",2c,00,00,00)) + checksum));
HXLINE( 339)		::Sys_obj::println((((((((((((((HX_("bulk_write_read,",89,d5,13,49) + 4096) + HX_(",",2c,00,00,00)) + 5) + HX_(",",2c,00,00,00)) + 200) + HX_(",",2c,00,00,00)) + bulkMedian) + HX_(",",2c,00,00,00)) + bulkP95) + HX_(",",2c,00,00,00)) + ((bulkMedian * ( (Float)(1000000) )) / ( (Float)(1638400) ))) + HX_(",",2c,00,00,00)) + checksum));
HXLINE( 341)		::Sys_obj::println((((((((((((((HX_("bulk_write_read_into,",50,a8,20,df) + 4096) + HX_(",",2c,00,00,00)) + 5) + HX_(",",2c,00,00,00)) + 200) + HX_(",",2c,00,00,00)) + bulkIntoMedian) + HX_(",",2c,00,00,00)) + bulkIntoP95) + HX_(",",2c,00,00,00)) + ((bulkIntoMedian * ( (Float)(1000000) )) / ( (Float)(1638400) ))) + HX_(",",2c,00,00,00)) + checksum));
HXLINE( 343)		bitmap->destroy();
HXLINE( 348)		 ::gge::engine::graphic::BitmapData fillBitmap = ::gge::engine::graphic::BitmapData_obj::create(128,128,2);
HXLINE( 349)		::Array< int > fillSizes = ::Array_obj< int >::fromData( _hx_array_data_827c2cc0_44,5);
HXLINE( 353)		::Sys_obj::println(HX_("fill_rect,width,height,rounds,iterations,median_elapsed_ms,p95_elapsed_ms,ns_per_pixel,checksum",25,46,95,33));
HXLINE( 354)		{
HXLINE( 354)			int _g14 = 0;
HXDLIN( 354)			while((_g14 < fillSizes->length)){
HXLINE( 354)				int size = fillSizes->__get(_g14);
HXDLIN( 354)				_g14 = (_g14 + 1);
HXLINE( 355)				int fillIterations = ::Std_obj::_hx_int(::Math_obj::max(( (Float)(1) ),(( (Float)(8192000) ) / ( (Float)((size * size)) ))));
HXLINE( 356)				{
HXLINE( 356)					fillBitmap->fillRect(0,0,size,size,16,32,48,255);
HXDLIN( 356)					fillBitmap->fillRect(0,0,size,size,16,32,48,255);
HXDLIN( 356)					fillBitmap->fillRect(0,0,size,size,16,32,48,255);
HXDLIN( 356)					fillBitmap->fillRect(0,0,size,size,16,32,48,255);
HXDLIN( 356)					fillBitmap->fillRect(0,0,size,size,16,32,48,255);
HXDLIN( 356)					fillBitmap->fillRect(0,0,size,size,16,32,48,255);
HXDLIN( 356)					fillBitmap->fillRect(0,0,size,size,16,32,48,255);
HXDLIN( 356)					fillBitmap->fillRect(0,0,size,size,16,32,48,255);
HXDLIN( 356)					fillBitmap->fillRect(0,0,size,size,16,32,48,255);
HXDLIN( 356)					fillBitmap->fillRect(0,0,size,size,16,32,48,255);
HXDLIN( 356)					fillBitmap->fillRect(0,0,size,size,16,32,48,255);
HXDLIN( 356)					fillBitmap->fillRect(0,0,size,size,16,32,48,255);
HXDLIN( 356)					fillBitmap->fillRect(0,0,size,size,16,32,48,255);
HXDLIN( 356)					fillBitmap->fillRect(0,0,size,size,16,32,48,255);
HXDLIN( 356)					fillBitmap->fillRect(0,0,size,size,16,32,48,255);
HXDLIN( 356)					fillBitmap->fillRect(0,0,size,size,16,32,48,255);
HXDLIN( 356)					fillBitmap->fillRect(0,0,size,size,16,32,48,255);
HXDLIN( 356)					fillBitmap->fillRect(0,0,size,size,16,32,48,255);
HXDLIN( 356)					fillBitmap->fillRect(0,0,size,size,16,32,48,255);
HXDLIN( 356)					fillBitmap->fillRect(0,0,size,size,16,32,48,255);
            				}
HXLINE( 358)				::Array< Float > fillSamples = ::Array_obj< Float >::__new(0);
HXLINE( 359)				int fillChecksum = 0;
HXLINE( 360)				{
HXLINE( 360)					int _g15 = 0;
HXDLIN( 360)					while((_g15 < 5)){
HXLINE( 360)						_g15 = (_g15 + 1);
HXLINE( 361)						Float fillStart = abiGameTimerGetTimestampSeconds();
HXLINE( 362)						{
HXLINE( 362)							int _g16 = 0;
HXDLIN( 362)							while((_g16 < fillIterations)){
HXLINE( 362)								_g16 = (_g16 + 1);
HXDLIN( 362)								fillBitmap->fillRect(0,0,size,size,16,32,48,255);
            							}
            						}
HXLINE( 363)						fillSamples->push(((abiGameTimerGetTimestampSeconds() - fillStart) * ( (Float)(1000) )));
HXLINE( 364)						fillChecksum = (fillChecksum + fillBitmap->getPixel((size - 1),(size - 1)));
            					}
            				}
HXLINE( 367)				Float fillMedian = ::PerformanceBench_obj::median(fillSamples);
HXLINE( 370)				::Sys_obj::println((((((((((((((((HX_("fill_rect,",8c,8c,a9,b1) + size) + HX_(",",2c,00,00,00)) + size) + HX_(",",2c,00,00,00)) + 5) + HX_(",",2c,00,00,00)) + fillIterations) + HX_(",",2c,00,00,00)) + fillMedian) + HX_(",",2c,00,00,00)) + ::PerformanceBench_obj::percentile(fillSamples,((Float)0.95))) + HX_(",",2c,00,00,00)) + ((fillMedian * ( (Float)(1000000) )) / ( (Float)(((size * size) * fillIterations)) ))) + HX_(",",2c,00,00,00)) + fillChecksum));
            			}
            		}
HXLINE( 373)		fillBitmap->destroy();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(PerformanceBench_obj,bitmapBench,(void))

void PerformanceBench_obj::multiBatchBench( ::gge::engine::graphic::Renderer renderer,::Array< ::Dynamic> sprites){
            	HX_STACKFRAME(&_hx_pos_7bdd0e13ac5d8ff6_381_multiBatchBench)
HXLINE( 382)		::Array< ::Dynamic> configurations = ::Array_obj< ::Dynamic>::__new(5)->init(0, ::Dynamic(::hx::Anon_obj::Create(3)
            			->setFixed(0,HX_("batchCount",b5,8a,51,fc),1)
            			->setFixed(1,HX_("perBatch",9d,41,a1,43),1024)
            			->setFixed(2,HX_("label",f4,0d,af,6f),HX_("multi_batch_1x1024",f3,7c,8f,23))))->init(1, ::Dynamic(::hx::Anon_obj::Create(3)
            			->setFixed(0,HX_("batchCount",b5,8a,51,fc),4)
            			->setFixed(1,HX_("perBatch",9d,41,a1,43),256)
            			->setFixed(2,HX_("label",f4,0d,af,6f),HX_("multi_batch_4x256",44,24,b1,e3))))->init(2, ::Dynamic(::hx::Anon_obj::Create(3)
            			->setFixed(0,HX_("batchCount",b5,8a,51,fc),16)
            			->setFixed(1,HX_("perBatch",9d,41,a1,43),64)
            			->setFixed(2,HX_("label",f4,0d,af,6f),HX_("multi_batch_16x64",66,70,12,fe))))->init(3, ::Dynamic(::hx::Anon_obj::Create(3)
            			->setFixed(0,HX_("batchCount",b5,8a,51,fc),64)
            			->setFixed(1,HX_("perBatch",9d,41,a1,43),16)
            			->setFixed(2,HX_("label",f4,0d,af,6f),HX_("multi_batch_64x16",54,e5,c0,dd))))->init(4, ::Dynamic(::hx::Anon_obj::Create(3)
            			->setFixed(0,HX_("batchCount",b5,8a,51,fc),128)
            			->setFixed(1,HX_("perBatch",9d,41,a1,43),8)
            			->setFixed(2,HX_("label",f4,0d,af,6f),HX_("multi_batch_128x8",2c,3f,3d,fb))));
HXLINE( 390)		renderer->setSpriteCacheBudget(67108864);
HXLINE( 391)		{
HXLINE( 391)			int _g = 0;
HXDLIN( 391)			while((_g < configurations->length)){
HXLINE( 391)				 ::Dynamic config = configurations->__get(_g);
HXDLIN( 391)				_g = (_g + 1);
HXLINE( 393)				if (((( (int)(config->__Field(HX_("batchCount",b5,8a,51,fc),::hx::paccDynamic)) ) * ( (int)(config->__Field(HX_("perBatch",9d,41,a1,43),::hx::paccDynamic)) )) > sprites->length)) {
HXLINE( 393)					continue;
            				}
HXLINE( 395)				::Array< ::Dynamic> batches = ::Array_obj< ::Dynamic>::__new(0);
HXLINE( 396)				{
HXLINE( 396)					int _g1 = 0;
HXDLIN( 396)					int _g2 = ( (int)(config->__Field(HX_("batchCount",b5,8a,51,fc),::hx::paccDynamic)) );
HXDLIN( 396)					while((_g1 < _g2)){
HXLINE( 396)						_g1 = (_g1 + 1);
HXDLIN( 396)						int index = (_g1 - 1);
HXLINE( 397)						batches->push(sprites->slice((index * ( (int)(config->__Field(HX_("perBatch",9d,41,a1,43),::hx::paccDynamic)) )),((index + 1) * ( (int)(config->__Field(HX_("perBatch",9d,41,a1,43),::hx::paccDynamic)) ))));
            					}
            				}
HXLINE( 399)				renderer->clearSpriteCache();
HXLINE( 400)				::PerformanceBench_obj::renderRunBatches(renderer,batches,( (::String)(config->__Field(HX_("label",f4,0d,af,6f),::hx::paccDynamic)) ));
            			}
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(PerformanceBench_obj,multiBatchBench,(void))

void PerformanceBench_obj::cullingBench( ::gge::engine::graphic::Renderer renderer,::Array< ::Dynamic> sprites){
            	HX_STACKFRAME(&_hx_pos_7bdd0e13ac5d8ff6_409_cullingBench)
HXLINE( 411)		if ((sprites->length < 1024)) {
HXLINE( 411)			return;
            		}
HXLINE( 413)		renderer->setSpriteCacheBudget(67108864);
HXLINE( 414)		{
HXLINE( 414)			int _g = 0;
HXDLIN( 414)			while((_g < 1024)){
HXLINE( 414)				_g = (_g + 1);
HXDLIN( 414)				int index = (_g - 1);
HXLINE( 415)				 ::gge::framework::object::Sprite sprite = sprites->__get(index).StaticCast<  ::gge::framework::object::Sprite >();
HXLINE( 416)				abiObjectSetAngle(sprite->handle,( (float)(0) ));
HXLINE( 417)				sprite->setPosition(( (Float)((::hx::Mod(index,80) * 8)) ),( (Float)((::hx::Mod(::Std_obj::_hx_int((( (Float)(index) ) / ( (Float)(80) ))),60) * 8)) ));
            			}
            		}
HXLINE( 419)		renderer->clearSpriteCache();
HXLINE( 420)		::PerformanceBench_obj::renderRun(renderer,sprites->slice(0,1024),true,HX_("cull_onscreen_axis_aligned",2d,30,03,c4),null());
HXLINE( 421)		 ABISpriteCullingStats axisAlignedStats = abiRender2DGetSpriteCullingStats(renderer->rawHandle);
HXLINE( 422)		bool _hx_tmp;
HXDLIN( 422)		bool _hx_tmp1;
HXDLIN( 422)		bool _hx_tmp2;
HXDLIN( 422)		bool _hx_tmp3;
HXDLIN( 422)		if ((( (int)(axisAlignedStats.candidates) ) == 1024)) {
HXLINE( 422)			_hx_tmp3 = (( (int)(axisAlignedStats.visible) ) == 1024);
            		}
            		else {
HXLINE( 422)			_hx_tmp3 = false;
            		}
HXDLIN( 422)		if (_hx_tmp3) {
HXLINE( 422)			_hx_tmp2 = (( (int)(axisAlignedStats.culled) ) == 0);
            		}
            		else {
HXLINE( 422)			_hx_tmp2 = false;
            		}
HXDLIN( 422)		if (_hx_tmp2) {
HXLINE( 422)			_hx_tmp1 = (( (int)(axisAlignedStats.axisAlignedTests) ) == 1024);
            		}
            		else {
HXLINE( 422)			_hx_tmp1 = false;
            		}
HXDLIN( 422)		if (_hx_tmp1) {
HXLINE( 422)			_hx_tmp = (( (int)(axisAlignedStats.rotatedTests) ) == 0);
            		}
            		else {
HXLINE( 422)			_hx_tmp = false;
            		}
HXDLIN( 422)		::PerformanceBench_obj::require(_hx_tmp,HX_("cull onscreen axis aligned stats",6b,85,c6,55));
HXLINE( 426)		{
HXLINE( 426)			int _g1 = 0;
HXDLIN( 426)			while((_g1 < 1024)){
HXLINE( 426)				_g1 = (_g1 + 1);
HXDLIN( 426)				abiObjectSetAngle(sprites->__get((_g1 - 1)).StaticCast<  ::gge::framework::object::Sprite >()->handle,( (float)(((Float)0.5)) ));
            			}
            		}
HXLINE( 427)		renderer->clearSpriteCache();
HXLINE( 428)		::PerformanceBench_obj::renderRun(renderer,sprites->slice(0,1024),true,HX_("cull_onscreen_rotated",62,c4,ae,17),null());
HXLINE( 429)		 ABISpriteCullingStats rotatedStats = abiRender2DGetSpriteCullingStats(renderer->rawHandle);
HXLINE( 430)		bool _hx_tmp4;
HXDLIN( 430)		bool _hx_tmp5;
HXDLIN( 430)		bool _hx_tmp6;
HXDLIN( 430)		bool _hx_tmp7;
HXDLIN( 430)		if ((( (int)(rotatedStats.candidates) ) == 1024)) {
HXLINE( 430)			_hx_tmp7 = (( (int)(rotatedStats.visible) ) == 1024);
            		}
            		else {
HXLINE( 430)			_hx_tmp7 = false;
            		}
HXDLIN( 430)		if (_hx_tmp7) {
HXLINE( 430)			_hx_tmp6 = (( (int)(rotatedStats.culled) ) == 0);
            		}
            		else {
HXLINE( 430)			_hx_tmp6 = false;
            		}
HXDLIN( 430)		if (_hx_tmp6) {
HXLINE( 430)			_hx_tmp5 = (( (int)(rotatedStats.axisAlignedTests) ) == 0);
            		}
            		else {
HXLINE( 430)			_hx_tmp5 = false;
            		}
HXDLIN( 430)		if (_hx_tmp5) {
HXLINE( 430)			_hx_tmp4 = (( (int)(rotatedStats.rotatedTests) ) == 1024);
            		}
            		else {
HXLINE( 430)			_hx_tmp4 = false;
            		}
HXDLIN( 430)		::PerformanceBench_obj::require(_hx_tmp4,HX_("cull onscreen rotated stats",01,50,a1,42));
HXLINE( 434)		{
HXLINE( 434)			int _g2 = 0;
HXDLIN( 434)			while((_g2 < 1024)){
HXLINE( 434)				_g2 = (_g2 + 1);
HXDLIN( 434)				int index1 = (_g2 - 1);
HXLINE( 435)				abiObjectSetAngle(sprites->__get(index1).StaticCast<  ::gge::framework::object::Sprite >()->handle,( (float)(0) ));
HXLINE( 436)				int _hx_tmp8 = (10000 + (::hx::Mod(::Std_obj::_hx_int((( (Float)(index1) ) / ( (Float)(80) ))),60) * 8));
HXDLIN( 436)				sprites->__get(index1).StaticCast<  ::gge::framework::object::Sprite >()->setPosition(( (Float)((10000 + (::hx::Mod(index1,80) * 8))) ),( (Float)(_hx_tmp8) ));
            			}
            		}
HXLINE( 438)		renderer->clearSpriteCache();
HXLINE( 439)		::PerformanceBench_obj::renderRun(renderer,sprites->slice(0,1024),true,HX_("cull_offscreen",0e,20,eb,b9),null());
HXLINE( 440)		 ABISpriteCullingStats offscreenStats = abiRender2DGetSpriteCullingStats(renderer->rawHandle);
HXLINE( 441)		bool _hx_tmp9;
HXDLIN( 441)		bool _hx_tmp10;
HXDLIN( 441)		if ((( (int)(offscreenStats.candidates) ) == 1024)) {
HXLINE( 441)			_hx_tmp10 = (( (int)(offscreenStats.culled) ) == 1024);
            		}
            		else {
HXLINE( 441)			_hx_tmp10 = false;
            		}
HXDLIN( 441)		if (_hx_tmp10) {
HXLINE( 441)			_hx_tmp9 = (( (int)(offscreenStats.visible) ) == 0);
            		}
            		else {
HXLINE( 441)			_hx_tmp9 = false;
            		}
HXDLIN( 441)		::PerformanceBench_obj::require(_hx_tmp9,HX_("cull offscreen stats",ec,81,cc,bb));
HXLINE( 445)		{
HXLINE( 445)			int _g3 = 0;
HXDLIN( 445)			while((_g3 < 1024)){
HXLINE( 445)				_g3 = (_g3 + 1);
HXDLIN( 445)				int index2 = (_g3 - 1);
HXLINE( 446)				int _hx_tmp11 = (::hx::Mod(::Std_obj::_hx_int((( (Float)(index2) ) / ( (Float)(80) ))),60) * 8);
HXDLIN( 446)				sprites->__get(index2).StaticCast<  ::gge::framework::object::Sprite >()->setPosition(( (Float)((::hx::Mod(index2,80) * 8)) ),( (Float)(_hx_tmp11) ));
            			}
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(PerformanceBench_obj,cullingBench,(void))

void PerformanceBench_obj::gameStateBench( ::gge::engine::graphic::Renderer renderer){
            	HX_GC_STACKFRAME(&_hx_pos_7bdd0e13ac5d8ff6_450_gameStateBench)
HXLINE( 451)		::Array< int > counts = ::Array_obj< int >::fromData( _hx_array_data_827c2cc0_60,5);
HXLINE( 454)		::Sys_obj::println((HX_("game_state,members,rounds,ticks_per_round,update_median_ms,update_ns_per_tick,",f7,27,d9,db) + HX_("update_ns_per_member,draw_median_ms,draw_ns_per_tick,draw_ns_per_member",69,d1,7d,9c)));
HXLINE( 457)		{
HXLINE( 457)			int _g = 0;
HXDLIN( 457)			while((_g < counts->length)){
HXLINE( 457)				int count = counts->__get(_g);
HXDLIN( 457)				_g = (_g + 1);
HXLINE( 458)				 ::gge::framework::flixel::FlxState state =  ::gge::framework::flixel::FlxState_obj::__alloc( HX_CTX );
HXLINE( 459)				 ::gge::framework::game::GameState nativeState = state->nativeState;
HXLINE( 460)				::_PerformanceBench::BenchBasic_obj::updateCalls = 0;
HXLINE( 461)				::_PerformanceBench::BenchBasic_obj::drawCalls = 0;
HXLINE( 463)				{
HXLINE( 463)					int _g1 = 0;
HXDLIN( 463)					while((_g1 < count)){
HXLINE( 463)						_g1 = (_g1 + 1);
HXLINE( 464)						state->add( ::_PerformanceBench::BenchBasic_obj::__alloc( HX_CTX )).StaticCast<  ::gge::framework::flixel::FlxBasic >();
            					}
            				}
HXLINE( 467)				{
HXLINE( 467)					int _g2 = 0;
HXDLIN( 467)					while((_g2 < 50)){
HXLINE( 467)						_g2 = (_g2 + 1);
HXLINE( 468)						nativeState->callUpdate(((Float)0.016666666666666666));
HXLINE( 469)						nativeState->callDraw(renderer->rawHandle);
            					}
            				}
HXLINE( 471)				::_PerformanceBench::BenchBasic_obj::updateCalls = 0;
HXLINE( 472)				::_PerformanceBench::BenchBasic_obj::drawCalls = 0;
HXLINE( 476)				int ticks;
HXDLIN( 476)				if ((count == 0)) {
HXLINE( 476)					ticks = 20000;
            				}
            				else {
HXLINE( 476)					if ((count <= 64)) {
HXLINE( 476)						ticks = 2000;
            					}
            					else {
HXLINE( 476)						if ((count <= 256)) {
HXLINE( 476)							ticks = 500;
            						}
            						else {
HXLINE( 476)							if ((count <= 1024)) {
HXLINE( 476)								ticks = 200;
            							}
            							else {
HXLINE( 476)								ticks = 50;
            							}
            						}
            					}
            				}
HXLINE( 477)				::Array< Float > updateSamples = ::Array_obj< Float >::__new(0);
HXLINE( 478)				::Array< Float > drawSamples = ::Array_obj< Float >::__new(0);
HXLINE( 479)				{
HXLINE( 479)					int _g3 = 0;
HXDLIN( 479)					while((_g3 < 3)){
HXLINE( 479)						_g3 = (_g3 + 1);
HXLINE( 480)						Float start = abiGameTimerGetTimestampSeconds();
HXLINE( 481)						{
HXLINE( 481)							int _g4 = 0;
HXDLIN( 481)							int _g5 = ticks;
HXDLIN( 481)							while((_g4 < _g5)){
HXLINE( 481)								_g4 = (_g4 + 1);
HXDLIN( 481)								nativeState->callUpdate(((Float)0.016666666666666666));
            							}
            						}
HXLINE( 482)						updateSamples->push(((abiGameTimerGetTimestampSeconds() - start) * ( (Float)(1000) )));
HXLINE( 484)						start = abiGameTimerGetTimestampSeconds();
HXLINE( 485)						{
HXLINE( 485)							int _g6 = 0;
HXDLIN( 485)							int _g7 = ticks;
HXDLIN( 485)							while((_g6 < _g7)){
HXLINE( 485)								_g6 = (_g6 + 1);
HXDLIN( 485)								nativeState->callDraw(renderer->rawHandle);
            							}
            						}
HXLINE( 486)						drawSamples->push(((abiGameTimerGetTimestampSeconds() - start) * ( (Float)(1000) )));
            					}
            				}
HXLINE( 489)				int expectedCalls = ((count * ticks) * 3);
HXLINE( 490)				::PerformanceBench_obj::require((::_PerformanceBench::BenchBasic_obj::updateCalls == expectedCalls),HX_("update callback count",6b,30,99,ed));
HXLINE( 491)				::PerformanceBench_obj::require((::_PerformanceBench::BenchBasic_obj::drawCalls == expectedCalls),HX_("draw callback count",d0,7c,28,f0));
HXLINE( 493)				Float updateMedian = ::PerformanceBench_obj::median(updateSamples);
HXLINE( 494)				Float drawMedian = ::PerformanceBench_obj::median(drawSamples);
HXLINE( 495)				int measuredTicks = (ticks * 3);
HXLINE( 496)				int measuredCalls = (count * measuredTicks);
HXLINE( 497)				Float updatePerMember;
HXDLIN( 497)				if ((measuredCalls > 0)) {
HXLINE( 497)					updatePerMember = ((updateMedian * ( (Float)(1000000) )) / ( (Float)(measuredCalls) ));
            				}
            				else {
HXLINE( 497)					updatePerMember = ( (Float)(0) );
            				}
HXLINE( 498)				Float drawPerMember;
HXDLIN( 498)				if ((measuredCalls > 0)) {
HXLINE( 498)					drawPerMember = ((drawMedian * ( (Float)(1000000) )) / ( (Float)(measuredCalls) ));
            				}
            				else {
HXLINE( 498)					drawPerMember = ( (Float)(0) );
            				}
HXLINE( 499)				::Sys_obj::println((((((((((((((((((HX_("game_state,",e8,38,d8,8b) + count) + HX_(",",2c,00,00,00)) + 3) + HX_(",",2c,00,00,00)) + ticks) + HX_(",",2c,00,00,00)) + updateMedian) + HX_(",",2c,00,00,00)) + ((updateMedian * ( (Float)(1000000) )) / ( (Float)(measuredTicks) ))) + HX_(",",2c,00,00,00)) + updatePerMember) + HX_(",",2c,00,00,00)) + drawMedian) + HX_(",",2c,00,00,00)) + ((drawMedian * ( (Float)(1000000) )) / ( (Float)(measuredTicks) ))) + HX_(",",2c,00,00,00)) + drawPerMember));
HXLINE( 502)				state->destroy();
            			}
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(PerformanceBench_obj,gameStateBench,(void))

void PerformanceBench_obj::handleCacheBench(){
            	HX_STACKFRAME(&_hx_pos_7bdd0e13ac5d8ff6_506_handleCacheBench)
HXLINE( 507)		::Array< int > counts = ::Array_obj< int >::fromData( _hx_array_data_827c2cc0_72,8);
HXLINE( 509)		::Sys_obj::println(((HX_("handle_cache,sprites,access_order,iterations,forward_lookups,forward_hits,forward_lock_fallbacks,",ec,6b,37,84) + HX_("forward_failures,forward_hit_rate,reverse_lookups,reverse_hits,reverse_lock_fallbacks,",f0,1b,95,b6)) + HX_("batch_calls,batch_handles,elapsed_ms,ns_per_lookup,checksum",9a,d1,2a,c2)));
HXLINE( 513)		{
HXLINE( 513)			int _g = 0;
HXDLIN( 513)			while((_g < counts->length)){
HXLINE( 513)				int count = counts->__get(_g);
HXDLIN( 513)				_g = (_g + 1);
HXLINE( 514)				::Array< ::Dynamic> objects = ::Array_obj< ::Dynamic>::__new(0);
HXLINE( 515)				{
HXLINE( 515)					int _g1 = 0;
HXDLIN( 515)					while((_g1 < count)){
HXLINE( 515)						_g1 = (_g1 + 1);
HXDLIN( 515)						objects->push(::gge::framework::object::Sprite_obj::create());
            					}
            				}
HXLINE( 517)				::Array< ::Dynamic> reverseOrder = ::Array_obj< ::Dynamic>::__new(0);
HXLINE( 518)				::Array< ::Dynamic> collisionOrder = ::Array_obj< ::Dynamic>::__new(0);
HXLINE( 519)				::Array< ::Dynamic> hotSet = ::Array_obj< ::Dynamic>::__new(0);
HXLINE( 520)				{
HXLINE( 520)					int _g2 = 0;
HXDLIN( 520)					while((_g2 < count)){
HXLINE( 520)						_g2 = (_g2 + 1);
HXDLIN( 520)						int index = (_g2 - 1);
HXLINE( 521)						reverseOrder->push(objects->__get(((count - index) - 1)).StaticCast<  ::gge::framework::object::Sprite >());
HXLINE( 522)						if ((index < 16)) {
HXLINE( 522)							hotSet->push(objects->__get(index).StaticCast<  ::gge::framework::object::Sprite >());
            						}
            					}
            				}
HXLINE( 524)				int slot = 0;
HXLINE( 525)				while((slot < 4096)){
HXLINE( 526)					int index1 = slot;
HXLINE( 527)					while((index1 < count)){
HXLINE( 528)						collisionOrder->push(objects->__get(index1).StaticCast<  ::gge::framework::object::Sprite >());
HXLINE( 529)						index1 = (index1 + 4096);
            					}
HXLINE( 531)					slot = (slot + 1);
            				}
HXLINE( 533)				::Array< ::Dynamic> accessOrders = ::Array_obj< ::Dynamic>::__new(4)->init(0, ::Dynamic(::hx::Anon_obj::Create(2)
            					->setFixed(0,HX_("objects",d4,68,4f,82),objects)
            					->setFixed(1,HX_("name",4b,72,ff,48),HX_("sequential",ff,ee,61,e0))))->init(1, ::Dynamic(::hx::Anon_obj::Create(2)
            					->setFixed(0,HX_("objects",d4,68,4f,82),reverseOrder)
            					->setFixed(1,HX_("name",4b,72,ff,48),HX_("reverse",22,39,fc,1a))))->init(2, ::Dynamic(::hx::Anon_obj::Create(2)
            					->setFixed(0,HX_("objects",d4,68,4f,82),collisionOrder)
            					->setFixed(1,HX_("name",4b,72,ff,48),HX_("same_slot_pairs",51,4a,d6,e3))))->init(3, ::Dynamic(::hx::Anon_obj::Create(2)
            					->setFixed(0,HX_("objects",d4,68,4f,82),hotSet)
            					->setFixed(1,HX_("name",4b,72,ff,48),HX_("hot16",b2,33,63,2b))));
HXLINE( 540)				{
HXLINE( 540)					int _g3 = 0;
HXDLIN( 540)					while((_g3 < accessOrders->length)){
HXLINE( 540)						 ::Dynamic accessOrder = accessOrders->__get(_g3);
HXDLIN( 540)						_g3 = (_g3 + 1);
HXLINE( 541)						int iterations = ::Std_obj::_hx_int(::Math_obj::max(( (Float)(1) ),(( (Float)(500000) ) / ( (Float)(( (::Array< ::Dynamic>)(accessOrder->__Field(HX_("objects",d4,68,4f,82),::hx::paccDynamic)) )->length) ))));
HXLINE( 543)						{
HXLINE( 543)							int _g4 = 0;
HXDLIN( 543)							::Array< ::Dynamic> _g5 = ( (::Array< ::Dynamic>)(accessOrder->__Field(HX_("objects",d4,68,4f,82),::hx::paccDynamic)) );
HXDLIN( 543)							while((_g4 < _g5->length)){
HXLINE( 543)								 ::gge::framework::object::Sprite object = _g5->__get(_g4).StaticCast<  ::gge::framework::object::Sprite >();
HXDLIN( 543)								_g4 = (_g4 + 1);
HXLINE( 544)								Float value = ( (Float)(abiObjectGetX(object->handle)) );
HXLINE( 545)								if (!(::Math_obj::isFinite(value))) {
HXLINE( 545)									::Sys_obj::println(HX_("handle_cache_non_finite_value",a7,05,26,91));
            								}
            							}
            						}
HXLINE( 548)						abiHandleCacheResetStats();
HXLINE( 549)						Float checksum = ((Float)0.0);
HXLINE( 550)						Float start = abiGameTimerGetTimestampSeconds();
HXLINE( 551)						{
HXLINE( 551)							int _g6 = 0;
HXDLIN( 551)							while((_g6 < iterations)){
HXLINE( 551)								_g6 = (_g6 + 1);
HXLINE( 552)								{
HXLINE( 552)									int _g7 = 0;
HXDLIN( 552)									::Array< ::Dynamic> _g8 = ( (::Array< ::Dynamic>)(accessOrder->__Field(HX_("objects",d4,68,4f,82),::hx::paccDynamic)) );
HXDLIN( 552)									while((_g7 < _g8->length)){
HXLINE( 552)										 ::gge::framework::object::Sprite object1 = _g8->__get(_g7).StaticCast<  ::gge::framework::object::Sprite >();
HXDLIN( 552)										_g7 = (_g7 + 1);
HXDLIN( 552)										checksum = (checksum + ( (Float)(abiObjectGetX(object1->handle)) ));
            									}
            								}
            							}
            						}
HXLINE( 554)						Float elapsedMs = ((abiGameTimerGetTimestampSeconds() - start) * ( (Float)(1000) ));
HXLINE( 555)						 ABIHandleCacheStats stats = abiHandleCacheGetStats();
HXLINE( 556)						int lookups = ( (int)(stats.forwardLookups) );
HXLINE( 557)						Float hitRate;
HXDLIN( 557)						if ((lookups > 0)) {
HXLINE( 557)							hitRate = (( (Float)(( (int)(stats.forwardHits) )) ) / ( (Float)(lookups) ));
            						}
            						else {
HXLINE( 557)							hitRate = ((Float)0.0);
            						}
HXLINE( 565)						Float _hx_tmp;
HXDLIN( 565)						if ((lookups > 0)) {
HXLINE( 565)							_hx_tmp = ((elapsedMs * ( (Float)(1000000) )) / ( (Float)(lookups) ));
            						}
            						else {
HXLINE( 565)							_hx_tmp = ( (Float)(0) );
            						}
HXLINE( 559)						::Sys_obj::println( ::Dynamic((((((((((((((((((((((((((((((((HX_("handle_cache,",a1,32,8d,6a) + count) + HX_(",",2c,00,00,00)) + accessOrder->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) + HX_(",",2c,00,00,00)) + iterations) + HX_(",",2c,00,00,00)) + ( (int)(stats.forwardLookups) )) + HX_(",",2c,00,00,00)) + ( (int)(stats.forwardHits) )) + HX_(",",2c,00,00,00)) + ( (int)(stats.forwardLockFallbacks) )) + HX_(",",2c,00,00,00)) + ( (int)(stats.forwardFailures) )) + HX_(",",2c,00,00,00)) + hitRate) + HX_(",",2c,00,00,00)) + ( (int)(stats.reverseLookups) )) + HX_(",",2c,00,00,00)) + ( (int)(stats.reverseHits) )) + HX_(",",2c,00,00,00)) + ( (int)(stats.reverseLockFallbacks) )) + HX_(",",2c,00,00,00)) + ( (int)(stats.batchCalls) )) + HX_(",",2c,00,00,00)) + ( (int)(stats.batchHandles) )) + HX_(",",2c,00,00,00)) + elapsedMs) + HX_(",",2c,00,00,00)) + _hx_tmp) + HX_(",",2c,00,00,00)) + checksum)));
            					}
            				}
HXLINE( 568)				{
HXLINE( 568)					int _g9 = 0;
HXDLIN( 568)					while((_g9 < objects->length)){
HXLINE( 568)						 ::gge::framework::object::Sprite object2 = objects->__get(_g9).StaticCast<  ::gge::framework::object::Sprite >();
HXDLIN( 568)						_g9 = (_g9 + 1);
HXDLIN( 568)						object2->destroy();
            					}
            				}
            			}
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(PerformanceBench_obj,handleCacheBench,(void))

void PerformanceBench_obj::collideBench(){
            	HX_GC_STACKFRAME(&_hx_pos_7bdd0e13ac5d8ff6_572_collideBench)
HXLINE( 573)		::Sys_obj::println(HX_("collide_bench,objects_per_side,calls,total_pair_checks,median_ms_per_call,ns_per_pair_check",50,c1,8f,43));
HXLINE( 574)		{
HXLINE( 574)			int _g = 0;
HXDLIN( 574)			::Array< int > _g1 = ::Array_obj< int >::fromData( _hx_array_data_827c2cc0_81,3);
HXDLIN( 574)			while((_g < _g1->length)){
HXLINE( 574)				int count = _g1->__get(_g);
HXDLIN( 574)				_g = (_g + 1);
HXLINE( 575)				 ::gge::framework::flixel::group::FlxTypedGroup groupA =  ::gge::framework::flixel::group::FlxTypedGroup_obj::__alloc( HX_CTX ,null());
HXLINE( 576)				 ::gge::framework::flixel::group::FlxTypedGroup groupB =  ::gge::framework::flixel::group::FlxTypedGroup_obj::__alloc( HX_CTX ,null());
HXLINE( 577)				{
HXLINE( 577)					int _g2 = 0;
HXDLIN( 577)					while((_g2 < count)){
HXLINE( 577)						_g2 = (_g2 + 1);
HXDLIN( 577)						int index = (_g2 - 1);
HXLINE( 578)						 ::gge::framework::flixel::FlxSprite objectA =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,(index * 4),0,null());
HXLINE( 579)						objectA->setSize(( (Float)(1) ),( (Float)(1) ));
HXLINE( 580)						groupA->add(objectA).StaticCast<  ::gge::framework::flixel::FlxSprite >();
HXLINE( 581)						 ::gge::framework::flixel::FlxSprite objectB =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,(index * 4),10000,null());
HXLINE( 582)						objectB->setSize(( (Float)(1) ),( (Float)(1) ));
HXLINE( 583)						groupB->add(objectB).StaticCast<  ::gge::framework::flixel::FlxSprite >();
            					}
            				}
HXLINE( 586)				int calls = ::Std_obj::_hx_int(::Math_obj::max(( (Float)(8) ),(( (Float)(12000000) ) / ( (Float)((count * count)) ))));
HXLINE( 587)				{
HXLINE( 587)					::PerformanceBench_obj::require(!(::gge::framework::flixel::FlxG_obj::collide(groupA,groupB,null())),HX_("collide warmup should be sparse",0e,1f,d3,36));
HXDLIN( 587)					::PerformanceBench_obj::require(!(::gge::framework::flixel::FlxG_obj::collide(groupA,groupB,null())),HX_("collide warmup should be sparse",0e,1f,d3,36));
HXDLIN( 587)					::PerformanceBench_obj::require(!(::gge::framework::flixel::FlxG_obj::collide(groupA,groupB,null())),HX_("collide warmup should be sparse",0e,1f,d3,36));
            				}
HXLINE( 588)				::Array< Float > samples = ::Array_obj< Float >::__new(0);
HXLINE( 589)				{
HXLINE( 589)					{
HXLINE( 590)						Float start = abiGameTimerGetTimestampSeconds();
HXLINE( 591)						{
HXLINE( 591)							int _g3 = 0;
HXDLIN( 591)							while((_g3 < calls)){
HXLINE( 591)								_g3 = (_g3 + 1);
HXDLIN( 591)								::PerformanceBench_obj::require(!(::gge::framework::flixel::FlxG_obj::collide(groupA,groupB,null())),HX_("collide benchmark should be sparse",95,21,a4,73));
            							}
            						}
HXLINE( 592)						samples->push((((abiGameTimerGetTimestampSeconds() - start) * ( (Float)(1000) )) / ( (Float)(calls) )));
            					}
HXLINE( 589)					{
HXLINE( 590)						Float start1 = abiGameTimerGetTimestampSeconds();
HXLINE( 591)						{
HXLINE( 591)							int _g4 = 0;
HXDLIN( 591)							while((_g4 < calls)){
HXLINE( 591)								_g4 = (_g4 + 1);
HXDLIN( 591)								::PerformanceBench_obj::require(!(::gge::framework::flixel::FlxG_obj::collide(groupA,groupB,null())),HX_("collide benchmark should be sparse",95,21,a4,73));
            							}
            						}
HXLINE( 592)						samples->push((((abiGameTimerGetTimestampSeconds() - start1) * ( (Float)(1000) )) / ( (Float)(calls) )));
            					}
HXLINE( 589)					{
HXLINE( 590)						Float start2 = abiGameTimerGetTimestampSeconds();
HXLINE( 591)						{
HXLINE( 591)							int _g5 = 0;
HXDLIN( 591)							while((_g5 < calls)){
HXLINE( 591)								_g5 = (_g5 + 1);
HXDLIN( 591)								::PerformanceBench_obj::require(!(::gge::framework::flixel::FlxG_obj::collide(groupA,groupB,null())),HX_("collide benchmark should be sparse",95,21,a4,73));
            							}
            						}
HXLINE( 592)						samples->push((((abiGameTimerGetTimestampSeconds() - start2) * ( (Float)(1000) )) / ( (Float)(calls) )));
            					}
HXLINE( 589)					{
HXLINE( 590)						Float start3 = abiGameTimerGetTimestampSeconds();
HXLINE( 591)						{
HXLINE( 591)							int _g6 = 0;
HXDLIN( 591)							while((_g6 < calls)){
HXLINE( 591)								_g6 = (_g6 + 1);
HXDLIN( 591)								::PerformanceBench_obj::require(!(::gge::framework::flixel::FlxG_obj::collide(groupA,groupB,null())),HX_("collide benchmark should be sparse",95,21,a4,73));
            							}
            						}
HXLINE( 592)						samples->push((((abiGameTimerGetTimestampSeconds() - start3) * ( (Float)(1000) )) / ( (Float)(calls) )));
            					}
HXLINE( 589)					{
HXLINE( 590)						Float start4 = abiGameTimerGetTimestampSeconds();
HXLINE( 591)						{
HXLINE( 591)							int _g7 = 0;
HXDLIN( 591)							while((_g7 < calls)){
HXLINE( 591)								_g7 = (_g7 + 1);
HXDLIN( 591)								::PerformanceBench_obj::require(!(::gge::framework::flixel::FlxG_obj::collide(groupA,groupB,null())),HX_("collide benchmark should be sparse",95,21,a4,73));
            							}
            						}
HXLINE( 592)						samples->push((((abiGameTimerGetTimestampSeconds() - start4) * ( (Float)(1000) )) / ( (Float)(calls) )));
            					}
            				}
HXLINE( 594)				Float medianMs = ::PerformanceBench_obj::median(samples);
HXLINE( 595)				int pairChecks = (count * count);
HXLINE( 596)				::Sys_obj::println((((((((((HX_("collide_bench,",5d,53,be,85) + count) + HX_(",",2c,00,00,00)) + calls) + HX_(",",2c,00,00,00)) + (calls * pairChecks)) + HX_(",",2c,00,00,00)) + medianMs) + HX_(",",2c,00,00,00)) + ((medianMs * ( (Float)(1000000) )) / ( (Float)(pairChecks) ))));
HXLINE( 598)				groupA->destroy();
HXLINE( 599)				groupB->destroy();
            			}
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(PerformanceBench_obj,collideBench,(void))

void PerformanceBench_obj::textBench( ::gge::engine::graphic::Renderer renderer){
            	HX_GC_STACKFRAME(&_hx_pos_7bdd0e13ac5d8ff6_603_textBench)
HXLINE( 604)		if (!(renderer->initText())) {
HXLINE( 605)			::Sys_obj::println(HX_("text_bench,unavailable",02,55,09,4d));
HXLINE( 606)			return;
            		}
HXLINE( 608)		 ::gge::engine::graphic::TextFormat format = renderer->createTextFormat(HX_("Consolas",e0,b9,09,7c),( (Float)(12) ),null(),null(),null(),null());
HXLINE( 609)		if (::hx::IsNull( format )) {
HXLINE( 610)			::Sys_obj::println(HX_("text_bench,format_unavailable",96,f9,01,9b));
HXLINE( 611)			return;
            		}
HXLINE( 613)		::cpp::UInt64 brush = renderer->createSolidColorBrush(( (Float)(1) ),( (Float)(1) ),( (Float)(1) ),1);
HXLINE( 614)		 ::StringBuf textBuffer =  ::StringBuf_obj::__alloc( HX_CTX );
HXLINE( 615)		{
HXLINE( 615)			int _g = 0;
HXDLIN( 615)			while((_g < 2048)){
HXLINE( 615)				_g = (_g + 1);
HXDLIN( 615)				{
HXLINE( 615)					if (::hx::IsNotNull( textBuffer->charBuf )) {
HXLINE( 615)						textBuffer->flush();
            					}
HXDLIN( 615)					if (::hx::IsNull( textBuffer->b )) {
HXLINE( 615)						textBuffer->b = ::Array_obj< ::String >::fromData( _hx_array_data_827c2cc0_87,1);
            					}
            					else {
HXLINE( 615)						textBuffer->b->push(HX_("W",57,00,00,00));
            					}
            				}
            			}
            		}
HXLINE( 616)		::String text = textBuffer->toString();
HXLINE( 618)		 ::gge::engine::graphic::TextLayout layout = renderer->createTextLayout(text,format,( (Float)(592) ),( (Float)(40) ));
HXLINE( 619)		if (::hx::IsNull( layout )) {
HXLINE( 620)			::gge::engine::graphic::Renderer_obj::releaseCom(brush);
HXLINE( 621)			format->destroy();
HXLINE( 622)			::Sys_obj::println(HX_("text_bench,layout_unavailable",89,f9,d6,b1));
HXLINE( 623)			return;
            		}
HXLINE( 629)		::Array< Float > hashSamples = ::Array_obj< Float >::__new(0);
HXLINE( 630)		::Array< Float > layoutSamples = ::Array_obj< Float >::__new(0);
HXLINE( 632)		{
HXLINE( 632)			int _g1 = 0;
HXDLIN( 632)			while((_g1 < 12)){
HXLINE( 632)				_g1 = (_g1 + 1);
HXDLIN( 632)				int frameIndex = (_g1 - 1);
HXLINE( 633)				{
HXLINE( 633)					{
HXLINE( 634)						::PerformanceBench_obj::require(renderer->beginFrame(),HX_("text beginFrame",d7,b9,78,65));
HXLINE( 635)						renderer->clear2D(((Float)0.04),((Float)0.05),((Float)0.06),1);
HXLINE( 637)						Float start = abiGameTimerGetTimestampSeconds();
HXLINE( 639)						{
HXLINE( 639)							int _g2 = 0;
HXDLIN( 639)							while((_g2 < 500)){
HXLINE( 639)								_g2 = (_g2 + 1);
HXDLIN( 639)								renderer->drawText(text,format,brush,( (Float)(8) ),( (Float)(8) ),( (Float)(600) ),( (Float)(48) ),null(),null());
            							}
            						}
HXLINE( 643)						Float drawMs = ((abiGameTimerGetTimestampSeconds() - start) * ( (Float)(1000) ));
HXLINE( 644)						::PerformanceBench_obj::require(renderer->endFrame(),HX_("text endFrame",25,e0,6d,78));
HXLINE( 646)						if ((frameIndex >= 2)) {
HXLINE( 647)							hashSamples->push(drawMs);
            						}
            					}
HXLINE( 633)					{
HXLINE( 634)						::PerformanceBench_obj::require(renderer->beginFrame(),HX_("text beginFrame",d7,b9,78,65));
HXLINE( 635)						renderer->clear2D(((Float)0.04),((Float)0.05),((Float)0.06),1);
HXLINE( 637)						Float start1 = abiGameTimerGetTimestampSeconds();
HXLINE( 641)						{
HXLINE( 641)							int _g3 = 0;
HXDLIN( 641)							while((_g3 < 500)){
HXLINE( 641)								_g3 = (_g3 + 1);
HXDLIN( 641)								renderer->drawTextLayout(layout,brush,( (Float)(8) ),( (Float)(8) ),null());
            							}
            						}
HXLINE( 643)						Float drawMs1 = ((abiGameTimerGetTimestampSeconds() - start1) * ( (Float)(1000) ));
HXLINE( 644)						::PerformanceBench_obj::require(renderer->endFrame(),HX_("text endFrame",25,e0,6d,78));
HXLINE( 646)						if ((frameIndex >= 2)) {
HXLINE( 647)							layoutSamples->push(drawMs1);
            						}
            					}
            				}
            			}
            		}
HXLINE( 653)		Float hashMedian = ::PerformanceBench_obj::median(hashSamples);
HXLINE( 654)		Float layoutMedian = ::PerformanceBench_obj::median(layoutSamples);
HXLINE( 655)		::Sys_obj::println(HX_("text_path,text_length,calls_per_frame,frames,median_draw_cpu_ms,ns_per_call",63,b1,06,87));
HXLINE( 656)		::Sys_obj::println((((((((((HX_("draw_text_hash,",e7,cf,53,d4) + text.length) + HX_(",",2c,00,00,00)) + 500) + HX_(",",2c,00,00,00)) + 10) + HX_(",",2c,00,00,00)) + hashMedian) + HX_(",",2c,00,00,00)) + ((hashMedian * ( (Float)(1000000) )) / ( (Float)(5000) ))));
HXLINE( 658)		::Sys_obj::println((((((((((HX_("draw_text_layout,",cb,75,6a,8c) + text.length) + HX_(",",2c,00,00,00)) + 500) + HX_(",",2c,00,00,00)) + 10) + HX_(",",2c,00,00,00)) + layoutMedian) + HX_(",",2c,00,00,00)) + ((layoutMedian * ( (Float)(1000000) )) / ( (Float)(5000) ))));
HXLINE( 661)		layout->destroy();
HXLINE( 662)		::gge::engine::graphic::Renderer_obj::releaseCom(brush);
HXLINE( 663)		format->destroy();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(PerformanceBench_obj,textBench,(void))

void PerformanceBench_obj::run(){
            	HX_GC_STACKFRAME(&_hx_pos_7bdd0e13ac5d8ff6_666_run)
HXLINE( 667)		if ((::Sys_obj::args()->indexOf(HX_("--collide-only",3b,bf,e1,2e),null()) >= 0)) {
HXLINE( 668)			::PerformanceBench_obj::collideBench();
HXLINE( 669)			return;
            		}
HXLINE( 672)		::gge::engine::win32::Display_obj::enableDpiAwareness();
HXLINE( 673)		::Sys_obj::println(HX_("timing_scope,cpu_submission_and_gpu_timestamp_query",15,80,80,0b));
HXLINE( 674)		::Sys_obj::println(((((HX_("mode,sprites,frames,mean_frame_elapsed_ms,mean_draw_cpu_ms,median_frame_elapsed_ms,p95_frame_elapsed_ms,",ea,83,cd,d1) + HX_("median_draw_cpu_ms,p95_draw_cpu_ms,mean_gpu_ms,median_gpu_ms,p95_gpu_ms,ns_per_sprite,sprite_draws,",d3,b4,14,88)) + HX_("abi_single_calls,abi_batch_calls,mean_upload_bytes,mean_cache_hits,mean_cache_misses,cache_bytes,mean_evictions,",25,3e,74,f3)) + HX_("mean_gpu_batch_draw_calls,gpu_cache_bytes,mean_gpu_cache_hits,mean_gpu_cache_misses,mean_gpu_evictions,",7a,54,e1,5c)) + HX_("mean_scratch_allocs",fd,71,f1,0e)));
HXLINE( 679)		::Sys_obj::println(((HX_("frame,mode,index,sprites,frame_elapsed_ms,draw_cpu_ms,gpu_ms,sprite_draws,gpu_batch_draw_calls,",93,f2,e2,0d) + HX_("abi_single_calls,abi_batch_calls,upload_bytes,cache_hits,cache_misses,cache_bytes,cache_evictions,",9e,8b,50,81)) + HX_("gpu_cache_bytes,gpu_cache_hits,gpu_cache_misses,gpu_cache_evictions,sprite_batch_scratch_allocs",33,12,88,04)));
HXLINE( 682)		::Sys_obj::println((HX_("gpu_upload,mode,sprites,mean_d2d_upload_bytes,mean_texture_upload_bytes,",8c,07,e1,f8) + HX_("mean_buffer_upload_bytes,mean_total_upload_bytes,peak_frame_upload_bytes,mean_failed_uploads",79,d1,02,7a)));
HXLINE( 685)		 ::gge::engine::win32::Window window =  ::gge::engine::win32::Window_obj::__alloc( HX_CTX );
HXLINE( 686)		::PerformanceBench_obj::require(window->createWindow(HX_("G2E render benchmark",79,fa,06,62),640,480,null(),null()),HX_("createWindow",0c,d4,e1,74));
HXLINE( 687)		 ::gge::engine::graphic::Renderer renderer = ::gge::engine::graphic::Renderer_obj::borrow(abiWindowGetRenderer(window->handle),null());
HXLINE( 688)		::String _hx_tmp;
HXDLIN( 688)		if (abiRenderHasGpuTimer(renderer->rawHandle)) {
HXLINE( 688)			_hx_tmp = HX_("d3d11_timestamp_query",75,d8,30,1e);
            		}
            		else {
HXLINE( 688)			_hx_tmp = HX_("unavailable",50,e0,29,fd);
            		}
HXDLIN( 688)		::Sys_obj::println((HX_("gpu_timer,",ba,71,eb,58) + _hx_tmp));
HXLINE( 689)		 ::gge::engine::graphic::BitmapData texture = ::gge::engine::graphic::BitmapData_obj::create(16,16,2);
HXLINE( 690)		texture->fillRect(0,0,16,16,64,128,192,255);
HXLINE( 692)		::Array< ::Dynamic> sprites = ::Array_obj< ::Dynamic>::__new(0);
HXLINE( 693)		{
HXLINE( 693)			int _g = 0;
HXDLIN( 693)			while((_g < 4096)){
HXLINE( 693)				_g = (_g + 1);
HXDLIN( 693)				int index = (_g - 1);
HXLINE( 694)				 ::gge::framework::object::Sprite sprite = ::gge::framework::object::Sprite_obj::create();
HXLINE( 695)				::PerformanceBench_obj::require(sprite->setTexture(texture->rawHandle),HX_("setTexture",59,ed,bf,f1));
HXLINE( 696)				sprite->setPosition(( (Float)((::hx::Mod(index,80) * 8)) ),( (Float)((::hx::Mod(::Std_obj::_hx_int((( (Float)(index) ) / ( (Float)(80) ))),60) * 8)) ));
HXLINE( 697)				sprites->push(sprite);
            			}
            		}
HXLINE( 700)		::Array< int > counts = ::Array_obj< int >::fromData( _hx_array_data_827c2cc0_96,3);
HXLINE( 701)		{
HXLINE( 701)			int _g1 = 0;
HXDLIN( 701)			while((_g1 < counts->length)){
HXLINE( 701)				int count = counts->__get(_g1);
HXDLIN( 701)				_g1 = (_g1 + 1);
HXLINE( 702)				::Array< ::Dynamic> current = sprites->slice(0,count);
HXLINE( 703)				renderer->clearSpriteCache();
HXLINE( 704)				renderer->resetGpuUploadStats();
HXLINE( 705)				 ::Dynamic firstFrame = ::PerformanceBench_obj::drawFrame(renderer,current,false);
HXLINE( 706)				bool _hx_tmp1 = (( (int)(abiRender2DGetSpriteUploadBytes(renderer->rawHandle)) ) == 1024);
HXDLIN( 706)				::PerformanceBench_obj::require(_hx_tmp1,(HX_("shared texture should upload once, got ",5b,72,8d,28) + ( (int)(abiRender2DGetSpriteUploadBytes(renderer->rawHandle)) )));
HXLINE( 708)				::PerformanceBench_obj::require((( (int)(abiRender2DGetSpriteCacheMisses(renderer->rawHandle)) ) == 1),HX_("shared texture cache miss count",89,95,92,02));
HXLINE( 709)				::PerformanceBench_obj::require((( (int)(abiRender2DGetSpriteCacheHits(renderer->rawHandle)) ) == (count - 1)),HX_("shared texture cache hit count",24,d0,30,d5));
HXLINE( 710)				::PerformanceBench_obj::require((( (int)(abiRender2DGetSpriteDrawCount(renderer->rawHandle)) ) == count),HX_("single draw count",4b,d6,a9,7a));
HXLINE( 711)				 ABIGpuUploadStats firstUploadStats = abiRender2DGetGpuUploadStats(renderer->rawHandle);
HXLINE( 712)				bool _hx_tmp2;
HXDLIN( 712)				bool _hx_tmp3;
HXDLIN( 712)				bool _hx_tmp4;
HXDLIN( 712)				bool _hx_tmp5;
HXDLIN( 712)				bool _hx_tmp6;
HXDLIN( 712)				bool _hx_tmp7;
HXDLIN( 712)				if ((firstUploadStats.result >= 0)) {
HXLINE( 712)					_hx_tmp7 = (( (int)(firstUploadStats.frameD2DUploads) ) == 1);
            				}
            				else {
HXLINE( 712)					_hx_tmp7 = false;
            				}
HXDLIN( 712)				if (_hx_tmp7) {
HXLINE( 712)					_hx_tmp6 = (( (int)(firstUploadStats.frameD2DUploadBytes) ) == 1024);
            				}
            				else {
HXLINE( 712)					_hx_tmp6 = false;
            				}
HXDLIN( 712)				if (_hx_tmp6) {
HXLINE( 712)					_hx_tmp5 = (( (int)(firstUploadStats.frameTextureUploads) ) == 0);
            				}
            				else {
HXLINE( 712)					_hx_tmp5 = false;
            				}
HXDLIN( 712)				if (_hx_tmp5) {
HXLINE( 712)					_hx_tmp4 = (( (int)(firstUploadStats.frameBufferUploads) ) == 0);
            				}
            				else {
HXLINE( 712)					_hx_tmp4 = false;
            				}
HXDLIN( 712)				if (_hx_tmp4) {
HXLINE( 712)					_hx_tmp3 = (( (int)(firstUploadStats.frameTotalUploadBytes) ) == 1024);
            				}
            				else {
HXLINE( 712)					_hx_tmp3 = false;
            				}
HXDLIN( 712)				if (_hx_tmp3) {
HXLINE( 712)					_hx_tmp2 = (( (int)(firstUploadStats.totalUploadBytes) ) == 1024);
            				}
            				else {
HXLINE( 712)					_hx_tmp2 = false;
            				}
HXDLIN( 712)				::PerformanceBench_obj::require(_hx_tmp2,(HX_("D2D upload stats mismatch, bytes=",0a,ba,50,0a) + ( (int)(firstUploadStats.frameD2DUploadBytes) )));
HXLINE( 720)				::Sys_obj::println(::PerformanceBench_obj::formatFrame(renderer,HX_("shared_texture_first_frame",20,d5,3a,5c),0,count,firstFrame));
HXLINE( 721)				::String _hx_tmp8 = ( (::String)(((((((((((((((((((((HX_("shared_texture_first_frame,",0c,a7,3f,57) + count) + HX_(",1,",07,8e,21,00)) + firstFrame->__Field(HX_("cpuMs",ae,5e,0c,4b),::hx::paccDynamic)) + HX_(",",2c,00,00,00)) + firstFrame->__Field(HX_("drawCpuMs",0a,94,17,13),::hx::paccDynamic)) + HX_(",",2c,00,00,00)) + firstFrame->__Field(HX_("cpuMs",ae,5e,0c,4b),::hx::paccDynamic)) + HX_(",",2c,00,00,00)) + firstFrame->__Field(HX_("cpuMs",ae,5e,0c,4b),::hx::paccDynamic)) + HX_(",",2c,00,00,00)) + firstFrame->__Field(HX_("drawCpuMs",0a,94,17,13),::hx::paccDynamic)) + HX_(",",2c,00,00,00)) + firstFrame->__Field(HX_("drawCpuMs",0a,94,17,13),::hx::paccDynamic)) + HX_(",",2c,00,00,00)) + firstFrame->__Field(HX_("gpuMs",b2,b0,a6,98),::hx::paccDynamic)) + HX_(",",2c,00,00,00)) + firstFrame->__Field(HX_("gpuMs",b2,b0,a6,98),::hx::paccDynamic)) + HX_(",",2c,00,00,00)) + firstFrame->__Field(HX_("gpuMs",b2,b0,a6,98),::hx::paccDynamic)) + HX_(",",2c,00,00,00))) );
HXLINE( 724)				Float _hx_tmp9;
HXDLIN( 724)				if ((( (int)(abiRender2DGetSpriteDrawCount(renderer->rawHandle)) ) > 0)) {
HXLINE( 724)					Float _hx_tmp10 = (( (Float)(firstFrame->__Field(HX_("drawCpuMs",0a,94,17,13),::hx::paccDynamic)) ) * ( (Float)(1000000) ));
HXDLIN( 724)					_hx_tmp9 = (_hx_tmp10 / ( (Float)(( (int)(abiRender2DGetSpriteDrawCount(renderer->rawHandle)) )) ));
            				}
            				else {
HXLINE( 724)					_hx_tmp9 = ( (Float)(0) );
            				}
HXLINE( 721)				::String _hx_tmp11 = ((((_hx_tmp8 + _hx_tmp9) + HX_(",",2c,00,00,00)) + ( (int)(abiRender2DGetSpriteDrawCount(renderer->rawHandle)) )) + HX_(",",2c,00,00,00));
HXDLIN( 721)				::String _hx_tmp12 = ((_hx_tmp11 + ( (int)(abiRender2DGetSpriteSingleCallCount(renderer->rawHandle)) )) + HX_(",",2c,00,00,00));
HXDLIN( 721)				::String _hx_tmp13 = ((_hx_tmp12 + ( (int)(abiRender2DGetSpriteBatchCallCount(renderer->rawHandle)) )) + HX_(",",2c,00,00,00));
HXDLIN( 721)				::String _hx_tmp14 = ((_hx_tmp13 + ( (int)(abiRender2DGetSpriteUploadBytes(renderer->rawHandle)) )) + HX_(",",2c,00,00,00));
HXDLIN( 721)				::String _hx_tmp15 = ((_hx_tmp14 + ( (int)(abiRender2DGetSpriteCacheHits(renderer->rawHandle)) )) + HX_(",",2c,00,00,00));
HXDLIN( 721)				::String _hx_tmp16 = ((_hx_tmp15 + ( (int)(abiRender2DGetSpriteCacheMisses(renderer->rawHandle)) )) + HX_(",",2c,00,00,00));
HXDLIN( 721)				::String _hx_tmp17 = ((_hx_tmp16 + ( (int)(abiRender2DGetSpriteCacheBytes(renderer->rawHandle)) )) + HX_(",",2c,00,00,00));
HXDLIN( 721)				::String _hx_tmp18 = ((_hx_tmp17 + ( (int)(abiRender2DGetSpriteCacheEvictions(renderer->rawHandle)) )) + HX_(",",2c,00,00,00));
HXDLIN( 721)				::String _hx_tmp19 = ((_hx_tmp18 + ( (int)(abiRender2DGetGpuSpriteDrawCallCount(renderer->rawHandle)) )) + HX_(",",2c,00,00,00));
HXDLIN( 721)				::String _hx_tmp20 = ((_hx_tmp19 + ( (int)(abiRender2DGetGpuSpriteCacheBytes(renderer->rawHandle)) )) + HX_(",",2c,00,00,00));
HXDLIN( 721)				::String _hx_tmp21 = ((_hx_tmp20 + ( (int)(abiRender2DGetGpuSpriteCacheHits(renderer->rawHandle)) )) + HX_(",",2c,00,00,00));
HXDLIN( 721)				::String _hx_tmp22 = ((_hx_tmp21 + ( (int)(abiRender2DGetGpuSpriteCacheMisses(renderer->rawHandle)) )) + HX_(",",2c,00,00,00));
HXDLIN( 721)				::String _hx_tmp23 = ((_hx_tmp22 + ( (int)(abiRender2DGetGpuSpriteCacheEvictions(renderer->rawHandle)) )) + HX_(",",2c,00,00,00));
HXDLIN( 721)				::Sys_obj::println((_hx_tmp23 + ( (int)(abiRender2DGetSpriteBatchScratchAllocations(renderer->rawHandle)) )));
HXLINE( 734)				renderer->setSpriteCacheBudget(512);
HXLINE( 735)				::PerformanceBench_obj::require((( (int)(abiRender2DGetSpriteCacheBytes(renderer->rawHandle)) ) <= 512),HX_("cache budget after shrink",6a,7a,59,42));
HXLINE( 736)				renderer->setSpriteCacheBudget(67108864);
HXLINE( 737)				renderer->clearSpriteCache();
HXLINE( 738)				renderer->resetGpuUploadStats();
HXLINE( 739)				::PerformanceBench_obj::drawFrame(renderer,current,true);
HXLINE( 740)				::PerformanceBench_obj::require((( (int)(abiRender2DGetSpriteDrawCount(renderer->rawHandle)) ) == count),HX_("batch draw count",59,5e,51,d8));
HXLINE( 741)				::PerformanceBench_obj::require((( (int)(abiRender2DGetSpriteBatchCallCount(renderer->rawHandle)) ) == 1),HX_("batch ABI call count",4b,36,83,f2));
HXLINE( 742)				if (abiRender2DHasSpriteBatchPipeline(renderer->rawHandle)) {
HXLINE( 743)					::PerformanceBench_obj::require((( (int)(abiRender2DGetSpriteUploadBytes(renderer->rawHandle)) ) == 0),HX_("GPU batch should not populate D2D bitmap cache",51,f4,6d,c5));
HXLINE( 744)					bool _hx_tmp24;
HXDLIN( 744)					if ((( (int)(abiRender2DGetGpuSpriteCacheMisses(renderer->rawHandle)) ) == 1)) {
HXLINE( 744)						_hx_tmp24 = (( (int)(abiRender2DGetGpuSpriteCacheBytes(renderer->rawHandle)) ) == 1024);
            					}
            					else {
HXLINE( 744)						_hx_tmp24 = false;
            					}
HXDLIN( 744)					::PerformanceBench_obj::require(_hx_tmp24,HX_("GPU shared texture should upload once",3f,f5,89,ab));
HXLINE( 746)					::PerformanceBench_obj::require((( (int)(abiRender2DGetGpuSpriteDrawCallCount(renderer->rawHandle)) ) == 1),HX_("same texture batch should submit one GPU draw",b2,89,12,9a));
HXLINE( 748)					 ABIGpuUploadStats batchUploadStats = abiRender2DGetGpuUploadStats(renderer->rawHandle);
HXLINE( 749)					bool _hx_tmp25;
HXDLIN( 749)					bool _hx_tmp26;
HXDLIN( 749)					bool _hx_tmp27;
HXDLIN( 749)					bool _hx_tmp28;
HXDLIN( 749)					bool _hx_tmp29;
HXDLIN( 749)					if ((( (int)(batchUploadStats.frameTextureUploads) ) == 1)) {
HXLINE( 749)						_hx_tmp29 = (( (int)(batchUploadStats.frameTextureUploadBytes) ) == 1024);
            					}
            					else {
HXLINE( 749)						_hx_tmp29 = false;
            					}
HXDLIN( 749)					if (_hx_tmp29) {
HXLINE( 749)						_hx_tmp28 = (( (int)(batchUploadStats.frameD2DUploads) ) == 0);
            					}
            					else {
HXLINE( 749)						_hx_tmp28 = false;
            					}
HXDLIN( 749)					if (_hx_tmp28) {
HXLINE( 749)						_hx_tmp27 = (( (int)(batchUploadStats.frameBufferUploads) ) == 1);
            					}
            					else {
HXLINE( 749)						_hx_tmp27 = false;
            					}
HXDLIN( 749)					if (_hx_tmp27) {
HXLINE( 749)						_hx_tmp26 = (( (int)(batchUploadStats.frameBufferUploadBytes) ) == (count * 104));
            					}
            					else {
HXLINE( 749)						_hx_tmp26 = false;
            					}
HXDLIN( 749)					if (_hx_tmp26) {
HXLINE( 749)						_hx_tmp25 = (( (int)(batchUploadStats.frameTotalUploadBytes) ) == (1024 + (count * 104)));
            					}
            					else {
HXLINE( 749)						_hx_tmp25 = false;
            					}
HXDLIN( 749)					::PerformanceBench_obj::require(_hx_tmp25,(HX_("GPU batch upload stats mismatch, total=",21,fe,eb,1f) + ( (int)(batchUploadStats.frameTotalUploadBytes) )));
            				}
            				else {
HXLINE( 757)					::PerformanceBench_obj::require((( (int)(abiRender2DGetSpriteUploadBytes(renderer->rawHandle)) ) == 1024),HX_("D2D fallback shared upload count",17,aa,96,bf));
            				}
HXLINE( 760)				::PerformanceBench_obj::drawFrame(renderer,current,true);
HXLINE( 761)				if (abiRender2DHasSpriteBatchPipeline(renderer->rawHandle)) {
HXLINE( 763)					bool _hx_tmp30;
HXDLIN( 763)					if ((( (int)(abiRender2DGetGpuSpriteCacheMisses(renderer->rawHandle)) ) == 0)) {
HXLINE( 763)						_hx_tmp30 = (( (int)(abiRender2DGetGpuSpriteCacheHits(renderer->rawHandle)) ) == 1);
            					}
            					else {
HXLINE( 763)						_hx_tmp30 = false;
            					}
HXDLIN( 763)					::PerformanceBench_obj::require(_hx_tmp30,HX_("warm GPU cache should hit once per texture",e6,58,97,8e));
HXLINE( 765)					::PerformanceBench_obj::require((( (int)(abiRender2DGetGpuSpriteDrawCallCount(renderer->rawHandle)) ) == 1),HX_("warm same texture batch draw count",1d,7a,3c,5a));
HXLINE( 766)					 ABIGpuUploadStats warmUploadStats = abiRender2DGetGpuUploadStats(renderer->rawHandle);
HXLINE( 767)					bool _hx_tmp31;
HXDLIN( 767)					bool _hx_tmp32;
HXDLIN( 767)					bool _hx_tmp33;
HXDLIN( 767)					if ((( (int)(warmUploadStats.frameTextureUploads) ) == 0)) {
HXLINE( 767)						_hx_tmp33 = (( (int)(warmUploadStats.frameBufferUploads) ) == 1);
            					}
            					else {
HXLINE( 767)						_hx_tmp33 = false;
            					}
HXDLIN( 767)					if (_hx_tmp33) {
HXLINE( 767)						_hx_tmp32 = (( (int)(warmUploadStats.frameBufferUploadBytes) ) == (count * 104));
            					}
            					else {
HXLINE( 767)						_hx_tmp32 = false;
            					}
HXDLIN( 767)					if (_hx_tmp32) {
HXLINE( 767)						_hx_tmp31 = (( (int)(warmUploadStats.frameTotalUploadBytes) ) == (count * 104));
            					}
            					else {
HXLINE( 767)						_hx_tmp31 = false;
            					}
HXDLIN( 767)					::PerformanceBench_obj::require(_hx_tmp31,(HX_("warm GPU upload stats mismatch, total=",6c,19,c6,42) + ( (int)(warmUploadStats.frameTotalUploadBytes) )));
            				}
            				else {
HXLINE( 773)					::PerformanceBench_obj::require((( (int)(abiRender2DGetSpriteUploadBytes(renderer->rawHandle)) ) == 0),HX_("warm D2D cache should not upload",78,45,ce,c7));
            				}
HXLINE( 777)				renderer->clearSpriteCache();
HXLINE( 778)				::PerformanceBench_obj::renderRun(renderer,current,false,HX_("cold_cache_single",60,1e,23,d3),true);
HXLINE( 779)				renderer->clearSpriteCache();
HXLINE( 780)				::PerformanceBench_obj::renderRun(renderer,current,true,HX_("cold_cache_batch",e2,f2,c2,fa),true);
HXLINE( 781)				::PerformanceBench_obj::renderRun(renderer,current,false,HX_("warm_cache_single",9f,f3,8a,7f),null());
HXLINE( 782)				::PerformanceBench_obj::renderRun(renderer,current,true,HX_("warm_cache_batch",83,ca,97,68),null());
            			}
            		}
HXLINE( 785)		renderer->setSpriteCacheBudget(512);
HXLINE( 786)		::Array< ::Dynamic> single = ::Array_obj< ::Dynamic>::__new(1)->init(0,sprites->__get(0).StaticCast<  ::gge::framework::object::Sprite >());
HXLINE( 787)		 ::Dynamic budgetFrame = ::PerformanceBench_obj::drawFrame(renderer,single,false);
HXLINE( 788)		::PerformanceBench_obj::require((( (int)(abiRender2DGetSpriteCacheBytes(renderer->rawHandle)) ) <= 512),HX_("cache remains within configured budget",89,83,e5,d4));
HXLINE( 789)		::Sys_obj::println(::PerformanceBench_obj::formatFrame(renderer,HX_("budget_check",ce,c3,65,b7),0,single->length,budgetFrame));
HXLINE( 790)		::String _hx_tmp34 = ( (::String)(((((((((((((((((((HX_("budget_check,1,1,",14,3a,82,c5) + budgetFrame->__Field(HX_("cpuMs",ae,5e,0c,4b),::hx::paccDynamic)) + HX_(",",2c,00,00,00)) + budgetFrame->__Field(HX_("drawCpuMs",0a,94,17,13),::hx::paccDynamic)) + HX_(",",2c,00,00,00)) + budgetFrame->__Field(HX_("cpuMs",ae,5e,0c,4b),::hx::paccDynamic)) + HX_(",",2c,00,00,00)) + budgetFrame->__Field(HX_("cpuMs",ae,5e,0c,4b),::hx::paccDynamic)) + HX_(",",2c,00,00,00)) + budgetFrame->__Field(HX_("drawCpuMs",0a,94,17,13),::hx::paccDynamic)) + HX_(",",2c,00,00,00)) + budgetFrame->__Field(HX_("drawCpuMs",0a,94,17,13),::hx::paccDynamic)) + HX_(",",2c,00,00,00)) + budgetFrame->__Field(HX_("gpuMs",b2,b0,a6,98),::hx::paccDynamic)) + HX_(",",2c,00,00,00)) + budgetFrame->__Field(HX_("gpuMs",b2,b0,a6,98),::hx::paccDynamic)) + HX_(",",2c,00,00,00)) + budgetFrame->__Field(HX_("gpuMs",b2,b0,a6,98),::hx::paccDynamic)) + HX_(",",2c,00,00,00))) );
HXLINE( 793)		Float _hx_tmp35;
HXDLIN( 793)		if ((( (int)(abiRender2DGetSpriteDrawCount(renderer->rawHandle)) ) > 0)) {
HXLINE( 793)			Float _hx_tmp36 = (( (Float)(budgetFrame->__Field(HX_("drawCpuMs",0a,94,17,13),::hx::paccDynamic)) ) * ( (Float)(1000000) ));
HXDLIN( 793)			_hx_tmp35 = (_hx_tmp36 / ( (Float)(( (int)(abiRender2DGetSpriteDrawCount(renderer->rawHandle)) )) ));
            		}
            		else {
HXLINE( 793)			_hx_tmp35 = ( (Float)(0) );
            		}
HXLINE( 790)		::String _hx_tmp37 = ((((_hx_tmp34 + _hx_tmp35) + HX_(",",2c,00,00,00)) + ( (int)(abiRender2DGetSpriteDrawCount(renderer->rawHandle)) )) + HX_(",",2c,00,00,00));
HXDLIN( 790)		::String _hx_tmp38 = ((_hx_tmp37 + ( (int)(abiRender2DGetSpriteSingleCallCount(renderer->rawHandle)) )) + HX_(",",2c,00,00,00));
HXDLIN( 790)		::String _hx_tmp39 = ((_hx_tmp38 + ( (int)(abiRender2DGetSpriteBatchCallCount(renderer->rawHandle)) )) + HX_(",",2c,00,00,00));
HXDLIN( 790)		::String _hx_tmp40 = ((_hx_tmp39 + ( (int)(abiRender2DGetSpriteUploadBytes(renderer->rawHandle)) )) + HX_(",",2c,00,00,00));
HXDLIN( 790)		::String _hx_tmp41 = ((_hx_tmp40 + ( (int)(abiRender2DGetSpriteCacheHits(renderer->rawHandle)) )) + HX_(",",2c,00,00,00));
HXDLIN( 790)		::String _hx_tmp42 = ((_hx_tmp41 + ( (int)(abiRender2DGetSpriteCacheMisses(renderer->rawHandle)) )) + HX_(",",2c,00,00,00));
HXDLIN( 790)		::String _hx_tmp43 = ((_hx_tmp42 + ( (int)(abiRender2DGetSpriteCacheBytes(renderer->rawHandle)) )) + HX_(",",2c,00,00,00));
HXDLIN( 790)		::String _hx_tmp44 = ((_hx_tmp43 + ( (int)(abiRender2DGetSpriteCacheEvictions(renderer->rawHandle)) )) + HX_(",",2c,00,00,00));
HXDLIN( 790)		::String _hx_tmp45 = ((_hx_tmp44 + ( (int)(abiRender2DGetGpuSpriteDrawCallCount(renderer->rawHandle)) )) + HX_(",",2c,00,00,00));
HXDLIN( 790)		::String _hx_tmp46 = ((_hx_tmp45 + ( (int)(abiRender2DGetGpuSpriteCacheBytes(renderer->rawHandle)) )) + HX_(",",2c,00,00,00));
HXDLIN( 790)		::String _hx_tmp47 = ((_hx_tmp46 + ( (int)(abiRender2DGetGpuSpriteCacheHits(renderer->rawHandle)) )) + HX_(",",2c,00,00,00));
HXDLIN( 790)		::String _hx_tmp48 = ((_hx_tmp47 + ( (int)(abiRender2DGetGpuSpriteCacheMisses(renderer->rawHandle)) )) + HX_(",",2c,00,00,00));
HXDLIN( 790)		::String _hx_tmp49 = ((_hx_tmp48 + ( (int)(abiRender2DGetGpuSpriteCacheEvictions(renderer->rawHandle)) )) + HX_(",",2c,00,00,00));
HXDLIN( 790)		::Sys_obj::println((_hx_tmp49 + ( (int)(abiRender2DGetSpriteBatchScratchAllocations(renderer->rawHandle)) )));
HXLINE( 803)		::Array< ::Dynamic> uniqueSprites = ::Array_obj< ::Dynamic>::__new(0);
HXLINE( 804)		::Array< ::Dynamic> uniqueTextures = ::Array_obj< ::Dynamic>::__new(0);
HXLINE( 805)		{
HXLINE( 805)			int _g2 = 0;
HXDLIN( 805)			while((_g2 < 16)){
HXLINE( 805)				_g2 = (_g2 + 1);
HXDLIN( 805)				int index1 = (_g2 - 1);
HXLINE( 806)				 ::gge::engine::graphic::BitmapData uniqueTexture = ::gge::engine::graphic::BitmapData_obj::create(16,16,2);
HXLINE( 807)				uniqueTexture->fillRect(0,0,16,16,index1,128,192,255);
HXLINE( 808)				uniqueTextures->push(uniqueTexture);
HXLINE( 809)				 ::gge::framework::object::Sprite uniqueSprite = ::gge::framework::object::Sprite_obj::create();
HXLINE( 810)				::PerformanceBench_obj::require(uniqueSprite->setTexture(uniqueTexture->rawHandle),HX_("unique setTexture",08,ea,e3,58));
HXLINE( 811)				uniqueSprite->setPosition(( (Float)((::hx::Mod(index1,4) * 24)) ),( (Float)((::Std_obj::_hx_int((( (Float)(index1) ) / ( (Float)(4) ))) * 24)) ));
HXLINE( 812)				uniqueSprites->push(uniqueSprite);
            			}
            		}
HXLINE( 814)		renderer->clearSpriteCache();
HXLINE( 815)		renderer->setSpriteCacheBudget(8192);
HXLINE( 816)		 ::Dynamic uniqueFrame = ::PerformanceBench_obj::drawFrame(renderer,uniqueSprites,true);
HXLINE( 817)		if (abiRender2DHasSpriteBatchPipeline(renderer->rawHandle)) {
HXLINE( 818)			::PerformanceBench_obj::require((( (int)(abiRender2DGetGpuSpriteCacheBytes(renderer->rawHandle)) ) <= 8192),HX_("GPU LRU byte budget under unique textures",77,04,97,60));
HXLINE( 819)			::PerformanceBench_obj::require((( (int)(abiRender2DGetGpuSpriteCacheEvictions(renderer->rawHandle)) ) >= 8),HX_("GPU LRU evicted least-recent textures",5c,f2,18,75));
            		}
            		else {
HXLINE( 821)			::PerformanceBench_obj::require((( (int)(abiRender2DGetSpriteCacheBytes(renderer->rawHandle)) ) <= 8192),HX_("D2D LRU byte budget under unique textures",01,ef,ba,d1));
HXLINE( 822)			::PerformanceBench_obj::require((( (int)(abiRender2DGetSpriteCacheEvictions(renderer->rawHandle)) ) >= 8),HX_("D2D LRU evicted least-recent textures",e6,4f,7e,16));
            		}
HXLINE( 824)		::Sys_obj::println(::PerformanceBench_obj::formatFrame(renderer,HX_("budget_unique_textures",ec,5f,03,33),0,uniqueSprites->length,uniqueFrame));
HXLINE( 825)		::String _hx_tmp50 = ( (::String)(((((((((((((((((((HX_("budget_unique_textures,16,1,",82,79,47,96) + uniqueFrame->__Field(HX_("cpuMs",ae,5e,0c,4b),::hx::paccDynamic)) + HX_(",",2c,00,00,00)) + uniqueFrame->__Field(HX_("drawCpuMs",0a,94,17,13),::hx::paccDynamic)) + HX_(",",2c,00,00,00)) + uniqueFrame->__Field(HX_("cpuMs",ae,5e,0c,4b),::hx::paccDynamic)) + HX_(",",2c,00,00,00)) + uniqueFrame->__Field(HX_("cpuMs",ae,5e,0c,4b),::hx::paccDynamic)) + HX_(",",2c,00,00,00)) + uniqueFrame->__Field(HX_("drawCpuMs",0a,94,17,13),::hx::paccDynamic)) + HX_(",",2c,00,00,00)) + uniqueFrame->__Field(HX_("drawCpuMs",0a,94,17,13),::hx::paccDynamic)) + HX_(",",2c,00,00,00)) + uniqueFrame->__Field(HX_("gpuMs",b2,b0,a6,98),::hx::paccDynamic)) + HX_(",",2c,00,00,00)) + uniqueFrame->__Field(HX_("gpuMs",b2,b0,a6,98),::hx::paccDynamic)) + HX_(",",2c,00,00,00)) + uniqueFrame->__Field(HX_("gpuMs",b2,b0,a6,98),::hx::paccDynamic)) + HX_(",",2c,00,00,00))) );
HXLINE( 828)		Float _hx_tmp51;
HXDLIN( 828)		if ((( (int)(abiRender2DGetSpriteDrawCount(renderer->rawHandle)) ) > 0)) {
HXLINE( 828)			Float _hx_tmp52 = (( (Float)(uniqueFrame->__Field(HX_("drawCpuMs",0a,94,17,13),::hx::paccDynamic)) ) * ( (Float)(1000000) ));
HXDLIN( 828)			_hx_tmp51 = (_hx_tmp52 / ( (Float)(( (int)(abiRender2DGetSpriteDrawCount(renderer->rawHandle)) )) ));
            		}
            		else {
HXLINE( 828)			_hx_tmp51 = ( (Float)(0) );
            		}
HXLINE( 825)		::String _hx_tmp53 = ((((_hx_tmp50 + _hx_tmp51) + HX_(",",2c,00,00,00)) + ( (int)(abiRender2DGetSpriteDrawCount(renderer->rawHandle)) )) + HX_(",",2c,00,00,00));
HXDLIN( 825)		::String _hx_tmp54 = ((_hx_tmp53 + ( (int)(abiRender2DGetSpriteSingleCallCount(renderer->rawHandle)) )) + HX_(",",2c,00,00,00));
HXDLIN( 825)		::String _hx_tmp55 = ((_hx_tmp54 + ( (int)(abiRender2DGetSpriteBatchCallCount(renderer->rawHandle)) )) + HX_(",",2c,00,00,00));
HXDLIN( 825)		::String _hx_tmp56 = ((_hx_tmp55 + ( (int)(abiRender2DGetSpriteUploadBytes(renderer->rawHandle)) )) + HX_(",",2c,00,00,00));
HXDLIN( 825)		::String _hx_tmp57 = ((_hx_tmp56 + ( (int)(abiRender2DGetSpriteCacheHits(renderer->rawHandle)) )) + HX_(",",2c,00,00,00));
HXDLIN( 825)		::String _hx_tmp58 = ((_hx_tmp57 + ( (int)(abiRender2DGetSpriteCacheMisses(renderer->rawHandle)) )) + HX_(",",2c,00,00,00));
HXDLIN( 825)		::String _hx_tmp59 = ((_hx_tmp58 + ( (int)(abiRender2DGetSpriteCacheBytes(renderer->rawHandle)) )) + HX_(",",2c,00,00,00));
HXDLIN( 825)		::String _hx_tmp60 = ((_hx_tmp59 + ( (int)(abiRender2DGetSpriteCacheEvictions(renderer->rawHandle)) )) + HX_(",",2c,00,00,00));
HXDLIN( 825)		::String _hx_tmp61 = ((_hx_tmp60 + ( (int)(abiRender2DGetGpuSpriteDrawCallCount(renderer->rawHandle)) )) + HX_(",",2c,00,00,00));
HXDLIN( 825)		::String _hx_tmp62 = ((_hx_tmp61 + ( (int)(abiRender2DGetGpuSpriteCacheBytes(renderer->rawHandle)) )) + HX_(",",2c,00,00,00));
HXDLIN( 825)		::String _hx_tmp63 = ((_hx_tmp62 + ( (int)(abiRender2DGetGpuSpriteCacheHits(renderer->rawHandle)) )) + HX_(",",2c,00,00,00));
HXDLIN( 825)		::String _hx_tmp64 = ((_hx_tmp63 + ( (int)(abiRender2DGetGpuSpriteCacheMisses(renderer->rawHandle)) )) + HX_(",",2c,00,00,00));
HXDLIN( 825)		::String _hx_tmp65 = ((_hx_tmp64 + ( (int)(abiRender2DGetGpuSpriteCacheEvictions(renderer->rawHandle)) )) + HX_(",",2c,00,00,00));
HXDLIN( 825)		::Sys_obj::println((_hx_tmp65 + ( (int)(abiRender2DGetSpriteBatchScratchAllocations(renderer->rawHandle)) )));
HXLINE( 837)		::PerformanceBench_obj::renderRun(renderer,uniqueSprites,true,HX_("multi_texture_cache_pressure",0c,83,fc,a6),null());
HXLINE( 838)		::PerformanceBench_obj::renderRun(renderer,uniqueSprites,true,HX_("multi_texture_cold_cache",11,22,25,3b),true);
HXLINE( 841)		renderer->setD2DSpriteCacheBudget(16384);
HXLINE( 842)		renderer->setGpuSpriteCacheBudget(16384);
HXLINE( 843)		renderer->setSpriteCacheTotalBudget(32768);
HXLINE( 844)		renderer->clearSpriteCache();
HXLINE( 845)		::PerformanceBench_obj::drawFrameMixedCache(renderer,uniqueSprites->slice(0,8),uniqueSprites);
HXLINE( 846)		int mixedD2DBytes = ( (int)(abiRender2DGetSpriteCacheBytes(renderer->rawHandle)) );
HXLINE( 847)		int mixedGpuBytes = ( (int)(abiRender2DGetGpuSpriteCacheBytes(renderer->rawHandle)) );
HXLINE( 848)		int mixedTotalBytes = (mixedD2DBytes + mixedGpuBytes);
HXLINE( 849)		::PerformanceBench_obj::require((mixedTotalBytes <= 32768),HX_("mixed cache total budget",84,93,f6,d5));
HXLINE( 850)		if (abiRender2DHasSpriteBatchPipeline(renderer->rawHandle)) {
HXLINE( 851)			bool _hx_tmp66;
HXDLIN( 851)			if ((mixedD2DBytes == 8192)) {
HXLINE( 851)				_hx_tmp66 = (mixedGpuBytes == 16384);
            			}
            			else {
HXLINE( 851)				_hx_tmp66 = false;
            			}
HXDLIN( 851)			::PerformanceBench_obj::require(_hx_tmp66,HX_("mixed paths should retain shared textures in both caches",e7,2e,53,3e));
            		}
HXLINE( 854)		::String _hx_tmp67 = ((((((((HX_("mixed_cache,draw_sprite_then_draw_sprites,",84,3e,9a,a6) + ::Std_obj::string(abiRender2DHasSpriteBatchPipeline(renderer->rawHandle))) + HX_(",",2c,00,00,00)) + mixedD2DBytes) + HX_(",",2c,00,00,00)) + mixedGpuBytes) + HX_(",",2c,00,00,00)) + mixedTotalBytes) + HX_(",",2c,00,00,00));
HXDLIN( 854)		::String _hx_tmp68 = ((_hx_tmp67 + ( (int)(abiRender2DGetSpriteCacheEvictions(renderer->rawHandle)) )) + HX_(",",2c,00,00,00));
HXDLIN( 854)		::Sys_obj::println((_hx_tmp68 + ( (int)(abiRender2DGetGpuSpriteCacheEvictions(renderer->rawHandle)) )));
HXLINE( 858)		{
HXLINE( 858)			int _g3 = 0;
HXDLIN( 858)			while((_g3 < uniqueSprites->length)){
HXLINE( 858)				 ::gge::framework::object::Sprite sprite1 = uniqueSprites->__get(_g3).StaticCast<  ::gge::framework::object::Sprite >();
HXDLIN( 858)				_g3 = (_g3 + 1);
HXDLIN( 858)				sprite1->destroy();
            			}
            		}
HXLINE( 859)		{
HXLINE( 859)			int _g4 = 0;
HXDLIN( 859)			while((_g4 < uniqueTextures->length)){
HXLINE( 859)				 ::gge::engine::graphic::BitmapData uniqueTexture1 = uniqueTextures->__get(_g4).StaticCast<  ::gge::engine::graphic::BitmapData >();
HXDLIN( 859)				_g4 = (_g4 + 1);
HXDLIN( 859)				uniqueTexture1->destroy();
            			}
            		}
HXLINE( 862)		::PerformanceBench_obj::multiBatchBench(renderer,sprites);
HXLINE( 863)		::PerformanceBench_obj::cullingBench(renderer,sprites);
HXLINE( 865)		renderer->setSpriteCacheBudget(67108864);
HXLINE( 866)		renderer->clearSpriteCache();
HXLINE( 867)		{
HXLINE( 867)			int _g5 = 0;
HXDLIN( 867)			int _g6 = sprites->length;
HXDLIN( 867)			while((_g5 < _g6)){
HXLINE( 867)				_g5 = (_g5 + 1);
HXDLIN( 867)				int index2 = (_g5 - 1);
HXLINE( 868)				int _hx_tmp69 = (10000 + (::Std_obj::_hx_int((( (Float)(index2) ) / ( (Float)(80) ))) * 8));
HXDLIN( 868)				sprites->__get(index2).StaticCast<  ::gge::framework::object::Sprite >()->setPosition(( (Float)((10000 + (::hx::Mod(index2,80) * 8))) ),( (Float)(_hx_tmp69) ));
            			}
            		}
HXLINE( 870)		 ::Dynamic offscreenFrame = ::PerformanceBench_obj::drawFrame(renderer,sprites,true);
HXLINE( 871)		::PerformanceBench_obj::require((( (int)(abiRender2DGetSpriteDrawCount(renderer->rawHandle)) ) == 0),HX_("offscreen sprites should be culled",58,e3,b3,7b));
HXLINE( 872)		bool _hx_tmp70;
HXDLIN( 872)		if ((( (int)(abiRender2DGetSpriteUploadBytes(renderer->rawHandle)) ) == 0)) {
HXLINE( 872)			_hx_tmp70 = (( (int)(abiRender2DGetSpriteCacheMisses(renderer->rawHandle)) ) == 0);
            		}
            		else {
HXLINE( 872)			_hx_tmp70 = false;
            		}
HXDLIN( 872)		::PerformanceBench_obj::require(_hx_tmp70,HX_("offscreen sprites must not access the texture cache",df,b4,95,9b));
HXLINE( 874)		int _hx_tmp71 = ( (int)(abiRender2DGetSpriteCullingStats(renderer->rawHandle).culled) );
HXDLIN( 874)		::PerformanceBench_obj::require((_hx_tmp71 == sprites->length),HX_("offscreen sprites should be recorded in culling stats",7d,df,e1,c3));
HXLINE( 876)		::Sys_obj::println(::PerformanceBench_obj::formatFrame(renderer,HX_("offscreen_sprites",6a,a1,d5,27),0,sprites->length,offscreenFrame));
HXLINE( 877)		::PerformanceBench_obj::renderRun(renderer,sprites,true,HX_("offscreen_sprites",6a,a1,d5,27),null());
HXLINE( 879)		{
HXLINE( 879)			int _g7 = 0;
HXDLIN( 879)			while((_g7 < sprites->length)){
HXLINE( 879)				 ::gge::framework::object::Sprite sprite2 = sprites->__get(_g7).StaticCast<  ::gge::framework::object::Sprite >();
HXDLIN( 879)				_g7 = (_g7 + 1);
HXDLIN( 879)				sprite2->destroy();
            			}
            		}
HXLINE( 880)		texture->destroy();
HXLINE( 883)		::PerformanceBench_obj::gameStateBench(renderer);
HXLINE( 884)		::PerformanceBench_obj::textBench(renderer);
HXLINE( 885)		::PerformanceBench_obj::handleCacheBench();
HXLINE( 886)		::PerformanceBench_obj::collideBench();
HXLINE( 888)		window->destroy();
HXLINE( 889)		::PerformanceBench_obj::bitmapBench();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(PerformanceBench_obj,run,(void))


PerformanceBench_obj::PerformanceBench_obj()
{
}

bool PerformanceBench_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"run") ) { outValue = run_dyn(); return true; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"median") ) { outValue = median_dyn(); return true; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"require") ) { outValue = require_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"meanGpu") ) { outValue = meanGpu_dyn(); return true; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"drawFrame") ) { outValue = drawFrame_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"medianGpu") ) { outValue = medianGpu_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"renderRun") ) { outValue = renderRun_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"runFrames") ) { outValue = runFrames_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"textBench") ) { outValue = textBench_dyn(); return true; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"percentile") ) { outValue = percentile_dyn(); return true; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"formatFrame") ) { outValue = formatFrame_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"bitmapBench") ) { outValue = bitmapBench_dyn(); return true; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"cullingBench") ) { outValue = cullingBench_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"collideBench") ) { outValue = collideBench_dyn(); return true; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"percentileGpu") ) { outValue = percentileGpu_dyn(); return true; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"gameStateBench") ) { outValue = gameStateBench_dyn(); return true; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"validGpuSamples") ) { outValue = validGpuSamples_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"multiBatchBench") ) { outValue = multiBatchBench_dyn(); return true; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"drawFrameBatches") ) { outValue = drawFrameBatches_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"renderRunBatches") ) { outValue = renderRunBatches_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"handleCacheBench") ) { outValue = handleCacheBench_dyn(); return true; }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"drawFrameMixedCache") ) { outValue = drawFrameMixedCache_dyn(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *PerformanceBench_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *PerformanceBench_obj_sStaticStorageInfo = 0;
#endif

::hx::Class PerformanceBench_obj::__mClass;

static ::String PerformanceBench_obj_sStaticFields[] = {
	HX_("require",65,e7,87,44),
	HX_("drawFrame",89,ad,8e,ce),
	HX_("drawFrameBatches",1f,50,b1,7f),
	HX_("drawFrameMixedCache",30,ea,89,74),
	HX_("formatFrame",76,d1,9c,bf),
	HX_("median",0a,43,c8,fe),
	HX_("percentile",7d,a9,32,ec),
	HX_("validGpuSamples",59,4c,b1,3e),
	HX_("meanGpu",e7,00,79,39),
	HX_("medianGpu",42,01,56,be),
	HX_("percentileGpu",af,e4,f2,46),
	HX_("renderRun",95,6d,62,cd),
	HX_("renderRunBatches",93,e9,32,d5),
	HX_("runFrames",51,15,e2,d2),
	HX_("bitmapBench",41,72,b1,f0),
	HX_("multiBatchBench",6f,3a,81,d4),
	HX_("cullingBench",20,ec,25,36),
	HX_("gameStateBench",71,ab,e1,ae),
	HX_("handleCacheBench",d6,44,da,c2),
	HX_("collideBench",52,0c,62,c4),
	HX_("textBench",c3,c4,48,49),
	HX_("run",4b,e7,56,00),
	::String(null())
};

void PerformanceBench_obj::__register()
{
	PerformanceBench_obj _hx_dummy;
	PerformanceBench_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("PerformanceBench",c0,2c,7c,82);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &PerformanceBench_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(PerformanceBench_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< PerformanceBench_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = PerformanceBench_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = PerformanceBench_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

