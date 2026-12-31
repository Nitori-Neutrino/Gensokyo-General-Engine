// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_PerformanceBench
#define INCLUDED_PerformanceBench

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS0(PerformanceBench)
HX_DECLARE_CLASS3(gge,engine,graphic,Renderer)
HX_DECLARE_CLASS3(gge,framework,object,Object)
HX_DECLARE_CLASS3(gge,framework,object,Sprite)



class HXCPP_CLASS_ATTRIBUTES PerformanceBench_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef PerformanceBench_obj OBJ_;
		PerformanceBench_obj();

	public:
		enum { _hx_ClassId = 0x585ddf80 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="PerformanceBench")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"PerformanceBench"); }

		inline static ::hx::ObjectPtr< PerformanceBench_obj > __new() {
			::hx::ObjectPtr< PerformanceBench_obj > __this = new PerformanceBench_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< PerformanceBench_obj > __alloc(::hx::Ctx *_hx_ctx) {
			PerformanceBench_obj *__this = (PerformanceBench_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(PerformanceBench_obj), false, "PerformanceBench"));
			*(void **)__this = PerformanceBench_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~PerformanceBench_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("PerformanceBench",c0,2c,7c,82); }

		static void require(bool condition,::String message);
		static ::Dynamic require_dyn();

		static  ::Dynamic drawFrame( ::gge::engine::graphic::Renderer renderer,::Array< ::Dynamic> sprites,bool batch);
		static ::Dynamic drawFrame_dyn();

		static  ::Dynamic drawFrameBatches( ::gge::engine::graphic::Renderer renderer,::Array< ::Dynamic> batches);
		static ::Dynamic drawFrameBatches_dyn();

		static  ::Dynamic drawFrameMixedCache( ::gge::engine::graphic::Renderer renderer,::Array< ::Dynamic> singleSprites,::Array< ::Dynamic> batchSprites);
		static ::Dynamic drawFrameMixedCache_dyn();

		static ::String formatFrame( ::gge::engine::graphic::Renderer renderer,::String label,int frameIndex,int spriteCount, ::Dynamic timing);
		static ::Dynamic formatFrame_dyn();

		static Float median(::Array< Float > samples);
		static ::Dynamic median_dyn();

		static Float percentile(::Array< Float > samples,Float quantile);
		static ::Dynamic percentile_dyn();

		static ::Array< Float > validGpuSamples(::Array< Float > samples);
		static ::Dynamic validGpuSamples_dyn();

		static Float meanGpu(::Array< Float > samples);
		static ::Dynamic meanGpu_dyn();

		static Float medianGpu(::Array< Float > samples);
		static ::Dynamic medianGpu_dyn();

		static Float percentileGpu(::Array< Float > samples,Float quantile);
		static ::Dynamic percentileGpu_dyn();

		static void renderRun( ::gge::engine::graphic::Renderer renderer,::Array< ::Dynamic> sprites,bool batch,::String label,::hx::Null< bool >  clearCacheEachFrame);
		static ::Dynamic renderRun_dyn();

		static void renderRunBatches( ::gge::engine::graphic::Renderer renderer,::Array< ::Dynamic> batches,::String label);
		static ::Dynamic renderRunBatches_dyn();

		static void runFrames( ::gge::engine::graphic::Renderer renderer,::String label,int spriteCount, ::Dynamic draw,bool clearCacheEachFrame);
		static ::Dynamic runFrames_dyn();

		static void bitmapBench();
		static ::Dynamic bitmapBench_dyn();

		static void multiBatchBench( ::gge::engine::graphic::Renderer renderer,::Array< ::Dynamic> sprites);
		static ::Dynamic multiBatchBench_dyn();

		static void cullingBench( ::gge::engine::graphic::Renderer renderer,::Array< ::Dynamic> sprites);
		static ::Dynamic cullingBench_dyn();

		static void gameStateBench( ::gge::engine::graphic::Renderer renderer);
		static ::Dynamic gameStateBench_dyn();

		static void handleCacheBench();
		static ::Dynamic handleCacheBench_dyn();

		static void collideBench();
		static ::Dynamic collideBench_dyn();

		static void textBench( ::gge::engine::graphic::Renderer renderer);
		static ::Dynamic textBench_dyn();

		static void run();
		static ::Dynamic run_dyn();

};


#endif /* INCLUDED_PerformanceBench */ 
