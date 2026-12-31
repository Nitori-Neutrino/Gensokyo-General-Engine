// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_Sys
#include <Sys.h>
#endif
#ifndef INCLUDED_gge_script_HaxeScriptBudget
#include <gge/script/HaxeScriptBudget.h>
#endif
#ifndef INCLUDED_gge_script_HaxeScriptHost
#include <gge/script/HaxeScriptHost.h>
#endif
#ifndef INCLUDED_gge_script_HaxeScriptLimitExceeded
#include <gge/script/HaxeScriptLimitExceeded.h>
#endif
#ifndef INCLUDED_gge_script_HaxeScriptLimits
#include <gge/script/HaxeScriptLimits.h>
#endif
#ifndef INCLUDED_haxe_Exception
#include <haxe/Exception.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_5b2a9ab753ee8f2a_57_new,"gge.script.HaxeScriptBudget","new",0x1fb5a562,"gge.script.HaxeScriptBudget.new","gge/script/HaxeScriptExecution.hx",57,0x069a8cf1)
HX_LOCAL_STACK_FRAME(_hx_pos_5b2a9ab753ee8f2a_80_step,"gge.script.HaxeScriptBudget","step",0xa294740a,"gge.script.HaxeScriptBudget.step","gge/script/HaxeScriptExecution.hx",80,0x069a8cf1)
HX_LOCAL_STACK_FRAME(_hx_pos_5b2a9ab753ee8f2a_90_checkWallTime,"gge.script.HaxeScriptBudget","checkWallTime",0x69b1eaa1,"gge.script.HaxeScriptBudget.checkWallTime","gge/script/HaxeScriptExecution.hx",90,0x069a8cf1)
HX_LOCAL_STACK_FRAME(_hx_pos_5b2a9ab753ee8f2a_100_throwLimit,"gge.script.HaxeScriptBudget","throwLimit",0x5ad47773,"gge.script.HaxeScriptBudget.throwLimit","gge/script/HaxeScriptExecution.hx",100,0x069a8cf1)
HX_LOCAL_STACK_FRAME(_hx_pos_5b2a9ab753ee8f2a_106_run,"gge.script.HaxeScriptBudget","run",0x1fb8bc4d,"gge.script.HaxeScriptBudget.run","gge/script/HaxeScriptExecution.hx",106,0x069a8cf1)
HX_LOCAL_STACK_FRAME(_hx_pos_5b2a9ab753ee8f2a_61_boot,"gge.script.HaxeScriptBudget","boot",0x975410f0,"gge.script.HaxeScriptBudget.boot","gge/script/HaxeScriptExecution.hx",61,0x069a8cf1)
HX_LOCAL_STACK_FRAME(_hx_pos_5b2a9ab753ee8f2a_62_boot,"gge.script.HaxeScriptBudget","boot",0x975410f0,"gge.script.HaxeScriptBudget.boot","gge/script/HaxeScriptExecution.hx",62,0x069a8cf1)
HX_LOCAL_STACK_FRAME(_hx_pos_5b2a9ab753ee8f2a_64_boot,"gge.script.HaxeScriptBudget","boot",0x975410f0,"gge.script.HaxeScriptBudget.boot","gge/script/HaxeScriptExecution.hx",64,0x069a8cf1)
namespace gge{
namespace script{

void HaxeScriptBudget_obj::__construct( ::gge::script::HaxeScriptLimits limits){
            	HX_STACKFRAME(&_hx_pos_5b2a9ab753ee8f2a_57_new)
HXLINE(  70)		this->startTime = ((Float)0);
HXLINE(  68)		this->scope = HX_("",00,00,00,00);
HXLINE(  67)		this->steps = 0;
HXLINE(  73)		this->limits = limits;
            	}

Dynamic HaxeScriptBudget_obj::__CreateEmpty() { return new HaxeScriptBudget_obj; }

void *HaxeScriptBudget_obj::_hx_vtable = 0;

Dynamic HaxeScriptBudget_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< HaxeScriptBudget_obj > _hx_result = new HaxeScriptBudget_obj();
	_hx_result->__construct(inArgs[0]);
	return _hx_result;
}

bool HaxeScriptBudget_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x7e35d7e6;
}

void HaxeScriptBudget_obj::step(){
            	HX_STACKFRAME(&_hx_pos_5b2a9ab753ee8f2a_80_step)
HXLINE(  81)		bool _hx_tmp;
HXDLIN(  81)		if ((this->limits->maxExecutionSteps > 0)) {
HXLINE(  81)			_hx_tmp = (this->steps >= this->limits->maxExecutionSteps);
            		}
            		else {
HXLINE(  81)			_hx_tmp = false;
            		}
HXDLIN(  81)		if (_hx_tmp) {
HXLINE(  82)			this->throwLimit(HX_("execution steps",1f,f5,79,81),this->limits->maxExecutionSteps,(this->steps + 1));
            		}
HXLINE(  84)		this->steps++;
HXLINE(  85)		bool _hx_tmp1;
HXDLIN(  85)		if ((this->limits->maxWallTimeMs > 0)) {
HXLINE(  85)			_hx_tmp1 = (::hx::Mod(this->steps,64) == 0);
            		}
            		else {
HXLINE(  85)			_hx_tmp1 = false;
            		}
HXDLIN(  85)		if (_hx_tmp1) {
HXLINE(  86)			this->checkWallTime();
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(HaxeScriptBudget_obj,step,(void))

void HaxeScriptBudget_obj::checkWallTime(){
            	HX_STACKFRAME(&_hx_pos_5b2a9ab753ee8f2a_90_checkWallTime)
HXLINE(  91)		if ((this->limits->maxWallTimeMs <= 0)) {
HXLINE(  91)			return;
            		}
HXLINE(  92)		Float elapsedMs = ::Sys_obj::time();
HXDLIN(  92)		Float elapsedMs1 = ((elapsedMs - this->startTime) * ((Float)1000.0));
HXLINE(  93)		::gge::script::HaxeScriptBudget_obj::lastElapsedMs = elapsedMs1;
HXLINE(  94)		if ((elapsedMs1 > this->limits->maxWallTimeMs)) {
HXLINE(  95)			int _hx_tmp = this->limits->maxWallTimeMs;
HXDLIN(  95)			this->throwLimit(HX_("wall time (ms)",38,61,c1,b9),_hx_tmp,::Std_obj::_hx_int(elapsedMs1));
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(HaxeScriptBudget_obj,checkWallTime,(void))

void HaxeScriptBudget_obj::throwLimit(::String kind,int limit,int actual){
            	HX_GC_STACKFRAME(&_hx_pos_5b2a9ab753ee8f2a_100_throwLimit)
HXDLIN( 100)		HX_STACK_DO_THROW( ::gge::script::HaxeScriptLimitExceeded_obj::__alloc( HX_CTX ,kind,limit,actual,this->scope));
            	}


HX_DEFINE_DYNAMIC_FUNC3(HaxeScriptBudget_obj,throwLimit,(void))

int HaxeScriptBudget_obj::lastSteps;

Float HaxeScriptBudget_obj::lastElapsedMs;

::Array< ::Dynamic> HaxeScriptBudget_obj::active;

 ::Dynamic HaxeScriptBudget_obj::run( ::gge::script::HaxeScriptLimits limits,::String scope, ::Dynamic task){
            	HX_GC_STACKFRAME(&_hx_pos_5b2a9ab753ee8f2a_106_run)
HXLINE( 107)		 ::gge::script::HaxeScriptBudget budget =  ::gge::script::HaxeScriptBudget_obj::__alloc( HX_CTX ,limits);
HXLINE( 108)		::gge::script::HaxeScriptBudget_obj::active->push(budget);
HXLINE( 109)		budget->scope = scope;
HXLINE( 110)		budget->startTime = ::Sys_obj::time();
HXLINE( 111)		::gge::script::HaxeScriptHost_obj::enterScriptExecution();
HXLINE( 113)		 ::Dynamic result = null();
HXLINE( 114)		bool failed = false;
HXLINE( 115)		 ::Dynamic caught = null();
HXLINE( 116)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 117)			result = task();
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 118)				{
HXLINE( 118)					null();
            				}
HXLINE( 119)				failed = true;
HXLINE( 120)				caught = _g;
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 122)		if (!(failed)) {
HXLINE( 123)			try {
            				HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 124)				budget->checkWallTime();
            			} catch( ::Dynamic _hx_e) {
            				if (_hx_e.IsClass<  ::Dynamic >() ){
            					HX_STACK_BEGIN_CATCH
            					 ::Dynamic _g1 = _hx_e;
HXLINE( 125)					{
HXLINE( 125)						null();
            					}
HXLINE( 126)					failed = true;
HXLINE( 127)					caught = _g1;
            				}
            				else {
            					HX_STACK_DO_THROW(_hx_e);
            				}
            			}
            		}
HXLINE( 130)		::gge::script::HaxeScriptBudget_obj::lastSteps = budget->steps;
HXLINE( 131)		::gge::script::HaxeScriptBudget_obj::active->pop().StaticCast<  ::gge::script::HaxeScriptBudget >();
HXLINE( 132)		::gge::script::HaxeScriptHost_obj::exitScriptExecution();
HXLINE( 133)		if (failed) {
HXLINE( 133)			HX_STACK_DO_THROW(caught);
            		}
HXLINE( 134)		return result;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(HaxeScriptBudget_obj,run,return )


::hx::ObjectPtr< HaxeScriptBudget_obj > HaxeScriptBudget_obj::__new( ::gge::script::HaxeScriptLimits limits) {
	::hx::ObjectPtr< HaxeScriptBudget_obj > __this = new HaxeScriptBudget_obj();
	__this->__construct(limits);
	return __this;
}

::hx::ObjectPtr< HaxeScriptBudget_obj > HaxeScriptBudget_obj::__alloc(::hx::Ctx *_hx_ctx, ::gge::script::HaxeScriptLimits limits) {
	HaxeScriptBudget_obj *__this = (HaxeScriptBudget_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(HaxeScriptBudget_obj), true, "gge.script.HaxeScriptBudget"));
	*(void **)__this = HaxeScriptBudget_obj::_hx_vtable;
	__this->__construct(limits);
	return __this;
}

HaxeScriptBudget_obj::HaxeScriptBudget_obj()
{
}

void HaxeScriptBudget_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(HaxeScriptBudget);
	HX_MARK_MEMBER_NAME(limits,"limits");
	HX_MARK_MEMBER_NAME(steps,"steps");
	HX_MARK_MEMBER_NAME(scope,"scope");
	HX_MARK_MEMBER_NAME(startTime,"startTime");
	HX_MARK_END_CLASS();
}

void HaxeScriptBudget_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(limits,"limits");
	HX_VISIT_MEMBER_NAME(steps,"steps");
	HX_VISIT_MEMBER_NAME(scope,"scope");
	HX_VISIT_MEMBER_NAME(startTime,"startTime");
}

::hx::Val HaxeScriptBudget_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"step") ) { return ::hx::Val( step_dyn() ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"steps") ) { return ::hx::Val( steps ); }
		if (HX_FIELD_EQ(inName,"scope") ) { return ::hx::Val( scope ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"limits") ) { return ::hx::Val( limits ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"startTime") ) { return ::hx::Val( startTime ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"throwLimit") ) { return ::hx::Val( throwLimit_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"checkWallTime") ) { return ::hx::Val( checkWallTime_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

bool HaxeScriptBudget_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"run") ) { outValue = run_dyn(); return true; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"active") ) { outValue = ( active ); return true; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"lastSteps") ) { outValue = ( lastSteps ); return true; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"lastElapsedMs") ) { outValue = ( lastElapsedMs ); return true; }
	}
	return false;
}

::hx::Val HaxeScriptBudget_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"steps") ) { steps=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"scope") ) { scope=inValue.Cast< ::String >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"limits") ) { limits=inValue.Cast<  ::gge::script::HaxeScriptLimits >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"startTime") ) { startTime=inValue.Cast< Float >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

bool HaxeScriptBudget_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"active") ) { active=ioValue.Cast< ::Array< ::Dynamic> >(); return true; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"lastSteps") ) { lastSteps=ioValue.Cast< int >(); return true; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"lastElapsedMs") ) { lastElapsedMs=ioValue.Cast< Float >(); return true; }
	}
	return false;
}

void HaxeScriptBudget_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("limits",d8,34,fa,eb));
	outFields->push(HX_("steps",a7,7b,0e,84));
	outFields->push(HX_("scope",94,71,d9,78));
	outFields->push(HX_("startTime",8f,45,f0,05));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo HaxeScriptBudget_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::gge::script::HaxeScriptLimits */ ,(int)offsetof(HaxeScriptBudget_obj,limits),HX_("limits",d8,34,fa,eb)},
	{::hx::fsInt,(int)offsetof(HaxeScriptBudget_obj,steps),HX_("steps",a7,7b,0e,84)},
	{::hx::fsString,(int)offsetof(HaxeScriptBudget_obj,scope),HX_("scope",94,71,d9,78)},
	{::hx::fsFloat,(int)offsetof(HaxeScriptBudget_obj,startTime),HX_("startTime",8f,45,f0,05)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo HaxeScriptBudget_obj_sStaticStorageInfo[] = {
	{::hx::fsInt,(void *) &HaxeScriptBudget_obj::lastSteps,HX_("lastSteps",71,a9,bb,d0)},
	{::hx::fsFloat,(void *) &HaxeScriptBudget_obj::lastElapsedMs,HX_("lastElapsedMs",8c,3d,7d,5c)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(void *) &HaxeScriptBudget_obj::active,HX_("active",c6,41,46,16)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static ::String HaxeScriptBudget_obj_sMemberFields[] = {
	HX_("limits",d8,34,fa,eb),
	HX_("steps",a7,7b,0e,84),
	HX_("scope",94,71,d9,78),
	HX_("startTime",8f,45,f0,05),
	HX_("step",4c,e7,5b,4c),
	HX_("checkWallTime",1f,ff,16,d6),
	HX_("throwLimit",35,c8,bc,f0),
	::String(null()) };

static void HaxeScriptBudget_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(HaxeScriptBudget_obj::lastSteps,"lastSteps");
	HX_MARK_MEMBER_NAME(HaxeScriptBudget_obj::lastElapsedMs,"lastElapsedMs");
	HX_MARK_MEMBER_NAME(HaxeScriptBudget_obj::active,"active");
};

#ifdef HXCPP_VISIT_ALLOCS
static void HaxeScriptBudget_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(HaxeScriptBudget_obj::lastSteps,"lastSteps");
	HX_VISIT_MEMBER_NAME(HaxeScriptBudget_obj::lastElapsedMs,"lastElapsedMs");
	HX_VISIT_MEMBER_NAME(HaxeScriptBudget_obj::active,"active");
};

#endif

::hx::Class HaxeScriptBudget_obj::__mClass;

static ::String HaxeScriptBudget_obj_sStaticFields[] = {
	HX_("lastSteps",71,a9,bb,d0),
	HX_("lastElapsedMs",8c,3d,7d,5c),
	HX_("active",c6,41,46,16),
	HX_("run",4b,e7,56,00),
	::String(null())
};

void HaxeScriptBudget_obj::__register()
{
	HaxeScriptBudget_obj _hx_dummy;
	HaxeScriptBudget_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.script.HaxeScriptBudget",70,0c,a3,a7);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &HaxeScriptBudget_obj::__GetStatic;
	__mClass->mSetStaticField = &HaxeScriptBudget_obj::__SetStatic;
	__mClass->mMarkFunc = HaxeScriptBudget_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(HaxeScriptBudget_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(HaxeScriptBudget_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< HaxeScriptBudget_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = HaxeScriptBudget_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = HaxeScriptBudget_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = HaxeScriptBudget_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void HaxeScriptBudget_obj::__boot()
{
{
            	HX_STACKFRAME(&_hx_pos_5b2a9ab753ee8f2a_61_boot)
HXDLIN(  61)		lastSteps = 0;
            	}
{
            	HX_STACKFRAME(&_hx_pos_5b2a9ab753ee8f2a_62_boot)
HXDLIN(  62)		lastElapsedMs = ((Float)0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_5b2a9ab753ee8f2a_64_boot)
HXDLIN(  64)		active = ::Array_obj< ::Dynamic>::__new(0);
            	}
}

} // end namespace gge
} // end namespace script
