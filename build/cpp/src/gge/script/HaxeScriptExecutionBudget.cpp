// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_Sys
#include <Sys.h>
#endif
#ifndef INCLUDED_gge_script_HaxeScriptExecutionBudget
#include <gge/script/HaxeScriptExecutionBudget.h>
#endif
#ifndef INCLUDED_gge_script_HaxeScriptHost
#include <gge/script/HaxeScriptHost.h>
#endif
#ifndef INCLUDED_gge_script_HaxeScriptLimitException
#include <gge/script/HaxeScriptLimitException.h>
#endif
#ifndef INCLUDED_gge_script_HaxeScriptResourceLimits
#include <gge/script/HaxeScriptResourceLimits.h>
#endif
#ifndef INCLUDED_haxe_Exception
#include <haxe/Exception.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_4d35f8aa3d431cb5_94_new,"gge.script.HaxeScriptExecutionBudget","new",0x2da1d5e4,"gge.script.HaxeScriptExecutionBudget.new","gge/script/HaxeScriptMod.hx",94,0xc82dfdc7)
HX_LOCAL_STACK_FRAME(_hx_pos_4d35f8aa3d431cb5_117_step,"gge.script.HaxeScriptExecutionBudget","step",0xc352b548,"gge.script.HaxeScriptExecutionBudget.step","gge/script/HaxeScriptMod.hx",117,0xc82dfdc7)
HX_LOCAL_STACK_FRAME(_hx_pos_4d35f8aa3d431cb5_127_checkWallTime,"gge.script.HaxeScriptExecutionBudget","checkWallTime",0xbbac91a3,"gge.script.HaxeScriptExecutionBudget.checkWallTime","gge/script/HaxeScriptMod.hx",127,0xc82dfdc7)
HX_LOCAL_STACK_FRAME(_hx_pos_4d35f8aa3d431cb5_137_throwLimit,"gge.script.HaxeScriptExecutionBudget","throwLimit",0xa36c3b31,"gge.script.HaxeScriptExecutionBudget.throwLimit","gge/script/HaxeScriptMod.hx",137,0xc82dfdc7)
HX_LOCAL_STACK_FRAME(_hx_pos_4d35f8aa3d431cb5_143_run,"gge.script.HaxeScriptExecutionBudget","run",0x2da4eccf,"gge.script.HaxeScriptExecutionBudget.run","gge/script/HaxeScriptMod.hx",143,0xc82dfdc7)
HX_LOCAL_STACK_FRAME(_hx_pos_4d35f8aa3d431cb5_98_boot,"gge.script.HaxeScriptExecutionBudget","boot",0xb812522e,"gge.script.HaxeScriptExecutionBudget.boot","gge/script/HaxeScriptMod.hx",98,0xc82dfdc7)
HX_LOCAL_STACK_FRAME(_hx_pos_4d35f8aa3d431cb5_99_boot,"gge.script.HaxeScriptExecutionBudget","boot",0xb812522e,"gge.script.HaxeScriptExecutionBudget.boot","gge/script/HaxeScriptMod.hx",99,0xc82dfdc7)
HX_LOCAL_STACK_FRAME(_hx_pos_4d35f8aa3d431cb5_101_boot,"gge.script.HaxeScriptExecutionBudget","boot",0xb812522e,"gge.script.HaxeScriptExecutionBudget.boot","gge/script/HaxeScriptMod.hx",101,0xc82dfdc7)
namespace gge{
namespace script{

void HaxeScriptExecutionBudget_obj::__construct( ::gge::script::HaxeScriptResourceLimits limits){
            	HX_STACKFRAME(&_hx_pos_4d35f8aa3d431cb5_94_new)
HXLINE( 107)		this->startTime = ((Float)0);
HXLINE( 105)		this->scope = HX_("",00,00,00,00);
HXLINE( 104)		this->steps = 0;
HXLINE( 110)		this->limits = limits;
            	}

Dynamic HaxeScriptExecutionBudget_obj::__CreateEmpty() { return new HaxeScriptExecutionBudget_obj; }

void *HaxeScriptExecutionBudget_obj::_hx_vtable = 0;

Dynamic HaxeScriptExecutionBudget_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< HaxeScriptExecutionBudget_obj > _hx_result = new HaxeScriptExecutionBudget_obj();
	_hx_result->__construct(inArgs[0]);
	return _hx_result;
}

bool HaxeScriptExecutionBudget_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x685769bc;
}

void HaxeScriptExecutionBudget_obj::step(){
            	HX_STACKFRAME(&_hx_pos_4d35f8aa3d431cb5_117_step)
HXLINE( 118)		bool _hx_tmp;
HXDLIN( 118)		if ((this->limits->maxExecutionSteps > 0)) {
HXLINE( 118)			_hx_tmp = (this->steps >= this->limits->maxExecutionSteps);
            		}
            		else {
HXLINE( 118)			_hx_tmp = false;
            		}
HXDLIN( 118)		if (_hx_tmp) {
HXLINE( 119)			this->throwLimit(HX_("execution steps",1f,f5,79,81),this->limits->maxExecutionSteps,(this->steps + 1));
            		}
HXLINE( 121)		this->steps++;
HXLINE( 122)		bool _hx_tmp1;
HXDLIN( 122)		if ((this->limits->maxWallTimeMs > 0)) {
HXLINE( 122)			_hx_tmp1 = (::hx::Mod(this->steps,64) == 0);
            		}
            		else {
HXLINE( 122)			_hx_tmp1 = false;
            		}
HXDLIN( 122)		if (_hx_tmp1) {
HXLINE( 123)			this->checkWallTime();
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(HaxeScriptExecutionBudget_obj,step,(void))

void HaxeScriptExecutionBudget_obj::checkWallTime(){
            	HX_STACKFRAME(&_hx_pos_4d35f8aa3d431cb5_127_checkWallTime)
HXLINE( 128)		if ((this->limits->maxWallTimeMs <= 0)) {
HXLINE( 128)			return;
            		}
HXLINE( 129)		Float elapsedMs = ::Sys_obj::time();
HXDLIN( 129)		Float elapsedMs1 = ((elapsedMs - this->startTime) * ((Float)1000.0));
HXLINE( 130)		::gge::script::HaxeScriptExecutionBudget_obj::lastElapsedMs = elapsedMs1;
HXLINE( 131)		if ((elapsedMs1 > this->limits->maxWallTimeMs)) {
HXLINE( 132)			int _hx_tmp = this->limits->maxWallTimeMs;
HXDLIN( 132)			this->throwLimit(HX_("wall time (ms)",38,61,c1,b9),_hx_tmp,::Std_obj::_hx_int(elapsedMs1));
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(HaxeScriptExecutionBudget_obj,checkWallTime,(void))

void HaxeScriptExecutionBudget_obj::throwLimit(::String kind,int limit,int actual){
            	HX_GC_STACKFRAME(&_hx_pos_4d35f8aa3d431cb5_137_throwLimit)
HXDLIN( 137)		HX_STACK_DO_THROW( ::gge::script::HaxeScriptLimitException_obj::__alloc( HX_CTX ,kind,limit,actual,this->scope));
            	}


HX_DEFINE_DYNAMIC_FUNC3(HaxeScriptExecutionBudget_obj,throwLimit,(void))

int HaxeScriptExecutionBudget_obj::lastSteps;

Float HaxeScriptExecutionBudget_obj::lastElapsedMs;

::Array< ::Dynamic> HaxeScriptExecutionBudget_obj::active;

 ::Dynamic HaxeScriptExecutionBudget_obj::run( ::gge::script::HaxeScriptResourceLimits limits,::String scope, ::Dynamic task){
            	HX_GC_STACKFRAME(&_hx_pos_4d35f8aa3d431cb5_143_run)
HXLINE( 144)		 ::gge::script::HaxeScriptExecutionBudget budget =  ::gge::script::HaxeScriptExecutionBudget_obj::__alloc( HX_CTX ,limits);
HXLINE( 145)		::gge::script::HaxeScriptExecutionBudget_obj::active->push(budget);
HXLINE( 146)		budget->scope = scope;
HXLINE( 147)		budget->startTime = ::Sys_obj::time();
HXLINE( 148)		::gge::script::HaxeScriptHost_obj::enterScriptExecution();
HXLINE( 150)		 ::Dynamic result = null();
HXLINE( 151)		bool failed = false;
HXLINE( 152)		 ::Dynamic caught = null();
HXLINE( 153)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 154)			result = task();
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 155)				{
HXLINE( 155)					null();
            				}
HXLINE( 156)				failed = true;
HXLINE( 157)				caught = _g;
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 159)		if (!(failed)) {
HXLINE( 160)			try {
            				HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 161)				budget->checkWallTime();
            			} catch( ::Dynamic _hx_e) {
            				if (_hx_e.IsClass<  ::Dynamic >() ){
            					HX_STACK_BEGIN_CATCH
            					 ::Dynamic _g1 = _hx_e;
HXLINE( 162)					{
HXLINE( 162)						null();
            					}
HXLINE( 163)					failed = true;
HXLINE( 164)					caught = _g1;
            				}
            				else {
            					HX_STACK_DO_THROW(_hx_e);
            				}
            			}
            		}
HXLINE( 167)		::gge::script::HaxeScriptExecutionBudget_obj::lastSteps = budget->steps;
HXLINE( 168)		::gge::script::HaxeScriptExecutionBudget_obj::active->pop().StaticCast<  ::gge::script::HaxeScriptExecutionBudget >();
HXLINE( 169)		::gge::script::HaxeScriptHost_obj::exitScriptExecution();
HXLINE( 170)		if (failed) {
HXLINE( 170)			HX_STACK_DO_THROW(caught);
            		}
HXLINE( 171)		return result;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(HaxeScriptExecutionBudget_obj,run,return )


::hx::ObjectPtr< HaxeScriptExecutionBudget_obj > HaxeScriptExecutionBudget_obj::__new( ::gge::script::HaxeScriptResourceLimits limits) {
	::hx::ObjectPtr< HaxeScriptExecutionBudget_obj > __this = new HaxeScriptExecutionBudget_obj();
	__this->__construct(limits);
	return __this;
}

::hx::ObjectPtr< HaxeScriptExecutionBudget_obj > HaxeScriptExecutionBudget_obj::__alloc(::hx::Ctx *_hx_ctx, ::gge::script::HaxeScriptResourceLimits limits) {
	HaxeScriptExecutionBudget_obj *__this = (HaxeScriptExecutionBudget_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(HaxeScriptExecutionBudget_obj), true, "gge.script.HaxeScriptExecutionBudget"));
	*(void **)__this = HaxeScriptExecutionBudget_obj::_hx_vtable;
	__this->__construct(limits);
	return __this;
}

HaxeScriptExecutionBudget_obj::HaxeScriptExecutionBudget_obj()
{
}

void HaxeScriptExecutionBudget_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(HaxeScriptExecutionBudget);
	HX_MARK_MEMBER_NAME(limits,"limits");
	HX_MARK_MEMBER_NAME(steps,"steps");
	HX_MARK_MEMBER_NAME(scope,"scope");
	HX_MARK_MEMBER_NAME(startTime,"startTime");
	HX_MARK_END_CLASS();
}

void HaxeScriptExecutionBudget_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(limits,"limits");
	HX_VISIT_MEMBER_NAME(steps,"steps");
	HX_VISIT_MEMBER_NAME(scope,"scope");
	HX_VISIT_MEMBER_NAME(startTime,"startTime");
}

::hx::Val HaxeScriptExecutionBudget_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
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

bool HaxeScriptExecutionBudget_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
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

::hx::Val HaxeScriptExecutionBudget_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"steps") ) { steps=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"scope") ) { scope=inValue.Cast< ::String >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"limits") ) { limits=inValue.Cast<  ::gge::script::HaxeScriptResourceLimits >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"startTime") ) { startTime=inValue.Cast< Float >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

bool HaxeScriptExecutionBudget_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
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

void HaxeScriptExecutionBudget_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("limits",d8,34,fa,eb));
	outFields->push(HX_("steps",a7,7b,0e,84));
	outFields->push(HX_("scope",94,71,d9,78));
	outFields->push(HX_("startTime",8f,45,f0,05));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo HaxeScriptExecutionBudget_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::gge::script::HaxeScriptResourceLimits */ ,(int)offsetof(HaxeScriptExecutionBudget_obj,limits),HX_("limits",d8,34,fa,eb)},
	{::hx::fsInt,(int)offsetof(HaxeScriptExecutionBudget_obj,steps),HX_("steps",a7,7b,0e,84)},
	{::hx::fsString,(int)offsetof(HaxeScriptExecutionBudget_obj,scope),HX_("scope",94,71,d9,78)},
	{::hx::fsFloat,(int)offsetof(HaxeScriptExecutionBudget_obj,startTime),HX_("startTime",8f,45,f0,05)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo HaxeScriptExecutionBudget_obj_sStaticStorageInfo[] = {
	{::hx::fsInt,(void *) &HaxeScriptExecutionBudget_obj::lastSteps,HX_("lastSteps",71,a9,bb,d0)},
	{::hx::fsFloat,(void *) &HaxeScriptExecutionBudget_obj::lastElapsedMs,HX_("lastElapsedMs",8c,3d,7d,5c)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(void *) &HaxeScriptExecutionBudget_obj::active,HX_("active",c6,41,46,16)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static ::String HaxeScriptExecutionBudget_obj_sMemberFields[] = {
	HX_("limits",d8,34,fa,eb),
	HX_("steps",a7,7b,0e,84),
	HX_("scope",94,71,d9,78),
	HX_("startTime",8f,45,f0,05),
	HX_("step",4c,e7,5b,4c),
	HX_("checkWallTime",1f,ff,16,d6),
	HX_("throwLimit",35,c8,bc,f0),
	::String(null()) };

static void HaxeScriptExecutionBudget_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(HaxeScriptExecutionBudget_obj::lastSteps,"lastSteps");
	HX_MARK_MEMBER_NAME(HaxeScriptExecutionBudget_obj::lastElapsedMs,"lastElapsedMs");
	HX_MARK_MEMBER_NAME(HaxeScriptExecutionBudget_obj::active,"active");
};

#ifdef HXCPP_VISIT_ALLOCS
static void HaxeScriptExecutionBudget_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(HaxeScriptExecutionBudget_obj::lastSteps,"lastSteps");
	HX_VISIT_MEMBER_NAME(HaxeScriptExecutionBudget_obj::lastElapsedMs,"lastElapsedMs");
	HX_VISIT_MEMBER_NAME(HaxeScriptExecutionBudget_obj::active,"active");
};

#endif

::hx::Class HaxeScriptExecutionBudget_obj::__mClass;

static ::String HaxeScriptExecutionBudget_obj_sStaticFields[] = {
	HX_("lastSteps",71,a9,bb,d0),
	HX_("lastElapsedMs",8c,3d,7d,5c),
	HX_("active",c6,41,46,16),
	HX_("run",4b,e7,56,00),
	::String(null())
};

void HaxeScriptExecutionBudget_obj::__register()
{
	HaxeScriptExecutionBudget_obj _hx_dummy;
	HaxeScriptExecutionBudget_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.script.HaxeScriptExecutionBudget",f2,53,c8,f1);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &HaxeScriptExecutionBudget_obj::__GetStatic;
	__mClass->mSetStaticField = &HaxeScriptExecutionBudget_obj::__SetStatic;
	__mClass->mMarkFunc = HaxeScriptExecutionBudget_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(HaxeScriptExecutionBudget_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(HaxeScriptExecutionBudget_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< HaxeScriptExecutionBudget_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = HaxeScriptExecutionBudget_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = HaxeScriptExecutionBudget_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = HaxeScriptExecutionBudget_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void HaxeScriptExecutionBudget_obj::__boot()
{
{
            	HX_STACKFRAME(&_hx_pos_4d35f8aa3d431cb5_98_boot)
HXDLIN(  98)		lastSteps = 0;
            	}
{
            	HX_STACKFRAME(&_hx_pos_4d35f8aa3d431cb5_99_boot)
HXDLIN(  99)		lastElapsedMs = ((Float)0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_4d35f8aa3d431cb5_101_boot)
HXDLIN( 101)		active = ::Array_obj< ::Dynamic>::__new(0);
            	}
}

} // end namespace gge
} // end namespace script
