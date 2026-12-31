// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_script_HaxeScriptResourceLimits
#define INCLUDED_gge_script_HaxeScriptResourceLimits

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_STACK_FRAME(_hx_pos_66af4141dc953e3a_61_new)
HX_DECLARE_CLASS2(gge,script,HaxeScriptResourceLimits)

namespace gge{
namespace script{


class HXCPP_CLASS_ATTRIBUTES HaxeScriptResourceLimits_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef HaxeScriptResourceLimits_obj OBJ_;
		HaxeScriptResourceLimits_obj();

	public:
		enum { _hx_ClassId = 0x350ea327 };

		void __construct(::hx::Null< int >  __o_maxExecutionSteps,::hx::Null< int >  __o_maxWallTimeMs,::hx::Null< int >  __o_maxCallDepth,::hx::Null< int >  __o_maxSourceLength,::hx::Null< int >  __o_maxDiagnostics);
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.script.HaxeScriptResourceLimits")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.script.HaxeScriptResourceLimits"); }

		inline static ::hx::ObjectPtr< HaxeScriptResourceLimits_obj > __new(::hx::Null< int >  __o_maxExecutionSteps,::hx::Null< int >  __o_maxWallTimeMs,::hx::Null< int >  __o_maxCallDepth,::hx::Null< int >  __o_maxSourceLength,::hx::Null< int >  __o_maxDiagnostics) {
			::hx::ObjectPtr< HaxeScriptResourceLimits_obj > __this = new HaxeScriptResourceLimits_obj();
			__this->__construct(__o_maxExecutionSteps,__o_maxWallTimeMs,__o_maxCallDepth,__o_maxSourceLength,__o_maxDiagnostics);
			return __this;
		}

		inline static ::hx::ObjectPtr< HaxeScriptResourceLimits_obj > __alloc(::hx::Ctx *_hx_ctx,::hx::Null< int >  __o_maxExecutionSteps,::hx::Null< int >  __o_maxWallTimeMs,::hx::Null< int >  __o_maxCallDepth,::hx::Null< int >  __o_maxSourceLength,::hx::Null< int >  __o_maxDiagnostics) {
			HaxeScriptResourceLimits_obj *__this = (HaxeScriptResourceLimits_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(HaxeScriptResourceLimits_obj), false, "gge.script.HaxeScriptResourceLimits"));
			*(void **)__this = HaxeScriptResourceLimits_obj::_hx_vtable;
{
            		int maxExecutionSteps = __o_maxExecutionSteps.Default(1000000);
            		int maxWallTimeMs = __o_maxWallTimeMs.Default(5000);
            		int maxCallDepth = __o_maxCallDepth.Default(200);
            		int maxSourceLength = __o_maxSourceLength.Default(1048576);
            		int maxDiagnostics = __o_maxDiagnostics.Default(64);
            	HX_STACKFRAME(&_hx_pos_66af4141dc953e3a_61_new)
HXLINE(  62)		int _hx_tmp;
HXDLIN(  62)		if ((maxExecutionSteps < 0)) {
HXLINE(  62)			_hx_tmp = 0;
            		}
            		else {
HXLINE(  62)			_hx_tmp = maxExecutionSteps;
            		}
HXDLIN(  62)		( ( ::gge::script::HaxeScriptResourceLimits)(__this) )->maxExecutionSteps = _hx_tmp;
HXLINE(  63)		int _hx_tmp1;
HXDLIN(  63)		if ((maxWallTimeMs < 0)) {
HXLINE(  63)			_hx_tmp1 = 0;
            		}
            		else {
HXLINE(  63)			_hx_tmp1 = maxWallTimeMs;
            		}
HXDLIN(  63)		( ( ::gge::script::HaxeScriptResourceLimits)(__this) )->maxWallTimeMs = _hx_tmp1;
HXLINE(  64)		int _hx_tmp2;
HXDLIN(  64)		if ((maxCallDepth <= 0)) {
HXLINE(  64)			_hx_tmp2 = 200;
            		}
            		else {
HXLINE(  64)			_hx_tmp2 = maxCallDepth;
            		}
HXDLIN(  64)		( ( ::gge::script::HaxeScriptResourceLimits)(__this) )->maxCallDepth = _hx_tmp2;
HXLINE(  65)		int _hx_tmp3;
HXDLIN(  65)		if ((maxSourceLength < 0)) {
HXLINE(  65)			_hx_tmp3 = 0;
            		}
            		else {
HXLINE(  65)			_hx_tmp3 = maxSourceLength;
            		}
HXDLIN(  65)		( ( ::gge::script::HaxeScriptResourceLimits)(__this) )->maxSourceLength = _hx_tmp3;
HXLINE(  66)		int _hx_tmp4;
HXDLIN(  66)		if ((maxDiagnostics < 0)) {
HXLINE(  66)			_hx_tmp4 = 0;
            		}
            		else {
HXLINE(  66)			_hx_tmp4 = maxDiagnostics;
            		}
HXDLIN(  66)		( ( ::gge::script::HaxeScriptResourceLimits)(__this) )->maxDiagnostics = _hx_tmp4;
            	}
		
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~HaxeScriptResourceLimits_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("HaxeScriptResourceLimits",17,a7,6e,18); }

		int maxExecutionSteps;
		int maxWallTimeMs;
		int maxCallDepth;
		int maxSourceLength;
		int maxDiagnostics;
		 ::gge::script::HaxeScriptResourceLimits copy();
		::Dynamic copy_dyn();

};

} // end namespace gge
} // end namespace script

#endif /* INCLUDED_gge_script_HaxeScriptResourceLimits */ 
