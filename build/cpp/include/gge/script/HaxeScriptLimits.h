// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_script_HaxeScriptLimits
#define INCLUDED_gge_script_HaxeScriptLimits

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_STACK_FRAME(_hx_pos_e791c38cc74ab7a3_24_new)
HX_DECLARE_CLASS2(gge,script,HaxeScriptLimits)

namespace gge{
namespace script{


class HXCPP_CLASS_ATTRIBUTES HaxeScriptLimits_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef HaxeScriptLimits_obj OBJ_;
		HaxeScriptLimits_obj();

	public:
		enum { _hx_ClassId = 0x7f099ce9 };

		void __construct(::hx::Null< int >  __o_maxExecutionSteps,::hx::Null< int >  __o_maxWallTimeMs,::hx::Null< int >  __o_maxCallDepth,::hx::Null< int >  __o_maxSourceLength,::hx::Null< int >  __o_maxDiagnostics);
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.script.HaxeScriptLimits")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.script.HaxeScriptLimits"); }

		inline static ::hx::ObjectPtr< HaxeScriptLimits_obj > __new(::hx::Null< int >  __o_maxExecutionSteps,::hx::Null< int >  __o_maxWallTimeMs,::hx::Null< int >  __o_maxCallDepth,::hx::Null< int >  __o_maxSourceLength,::hx::Null< int >  __o_maxDiagnostics) {
			::hx::ObjectPtr< HaxeScriptLimits_obj > __this = new HaxeScriptLimits_obj();
			__this->__construct(__o_maxExecutionSteps,__o_maxWallTimeMs,__o_maxCallDepth,__o_maxSourceLength,__o_maxDiagnostics);
			return __this;
		}

		inline static ::hx::ObjectPtr< HaxeScriptLimits_obj > __alloc(::hx::Ctx *_hx_ctx,::hx::Null< int >  __o_maxExecutionSteps,::hx::Null< int >  __o_maxWallTimeMs,::hx::Null< int >  __o_maxCallDepth,::hx::Null< int >  __o_maxSourceLength,::hx::Null< int >  __o_maxDiagnostics) {
			HaxeScriptLimits_obj *__this = (HaxeScriptLimits_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(HaxeScriptLimits_obj), false, "gge.script.HaxeScriptLimits"));
			*(void **)__this = HaxeScriptLimits_obj::_hx_vtable;
{
            		int maxExecutionSteps = __o_maxExecutionSteps.Default(1000000);
            		int maxWallTimeMs = __o_maxWallTimeMs.Default(5000);
            		int maxCallDepth = __o_maxCallDepth.Default(200);
            		int maxSourceLength = __o_maxSourceLength.Default(1048576);
            		int maxDiagnostics = __o_maxDiagnostics.Default(64);
            	HX_STACKFRAME(&_hx_pos_e791c38cc74ab7a3_24_new)
HXLINE(  25)		int _hx_tmp;
HXDLIN(  25)		if ((maxExecutionSteps < 0)) {
HXLINE(  25)			_hx_tmp = 0;
            		}
            		else {
HXLINE(  25)			_hx_tmp = maxExecutionSteps;
            		}
HXDLIN(  25)		( ( ::gge::script::HaxeScriptLimits)(__this) )->maxExecutionSteps = _hx_tmp;
HXLINE(  26)		int _hx_tmp1;
HXDLIN(  26)		if ((maxWallTimeMs < 0)) {
HXLINE(  26)			_hx_tmp1 = 0;
            		}
            		else {
HXLINE(  26)			_hx_tmp1 = maxWallTimeMs;
            		}
HXDLIN(  26)		( ( ::gge::script::HaxeScriptLimits)(__this) )->maxWallTimeMs = _hx_tmp1;
HXLINE(  27)		int _hx_tmp2;
HXDLIN(  27)		if ((maxCallDepth <= 0)) {
HXLINE(  27)			_hx_tmp2 = 200;
            		}
            		else {
HXLINE(  27)			_hx_tmp2 = maxCallDepth;
            		}
HXDLIN(  27)		( ( ::gge::script::HaxeScriptLimits)(__this) )->maxCallDepth = _hx_tmp2;
HXLINE(  28)		int _hx_tmp3;
HXDLIN(  28)		if ((maxSourceLength < 0)) {
HXLINE(  28)			_hx_tmp3 = 0;
            		}
            		else {
HXLINE(  28)			_hx_tmp3 = maxSourceLength;
            		}
HXDLIN(  28)		( ( ::gge::script::HaxeScriptLimits)(__this) )->maxSourceLength = _hx_tmp3;
HXLINE(  29)		int _hx_tmp4;
HXDLIN(  29)		if ((maxDiagnostics < 0)) {
HXLINE(  29)			_hx_tmp4 = 0;
            		}
            		else {
HXLINE(  29)			_hx_tmp4 = maxDiagnostics;
            		}
HXDLIN(  29)		( ( ::gge::script::HaxeScriptLimits)(__this) )->maxDiagnostics = _hx_tmp4;
            	}
		
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~HaxeScriptLimits_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("HaxeScriptLimits",a9,8e,af,8a); }

		int maxExecutionSteps;
		int maxWallTimeMs;
		int maxCallDepth;
		int maxSourceLength;
		int maxDiagnostics;
		 ::gge::script::HaxeScriptLimits copy();
		::Dynamic copy_dyn();

};

} // end namespace gge
} // end namespace script

#endif /* INCLUDED_gge_script_HaxeScriptLimits */ 
