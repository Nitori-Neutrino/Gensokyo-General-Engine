// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_Reflect
#include <Reflect.h>
#endif
#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_haxe_IMap
#include <haxe/IMap.h>
#endif
#ifndef INCLUDED_haxe_ds_BalancedTree
#include <haxe/ds/BalancedTree.h>
#endif
#ifndef INCLUDED_haxe_ds_EnumValueMap
#include <haxe/ds/EnumValueMap.h>
#endif
#ifndef INCLUDED_haxe_ds_IntMap
#include <haxe/ds/IntMap.h>
#endif
#ifndef INCLUDED_haxe_ds_ObjectMap
#include <haxe/ds/ObjectMap.h>
#endif
#ifndef INCLUDED_haxe_ds_StringMap
#include <haxe/ds/StringMap.h>
#endif
#ifndef INCLUDED_haxe_iterators_ArrayIterator
#include <haxe/iterators/ArrayIterator.h>
#endif
#ifndef INCLUDED_haxe_iterators_MapKeyValueIterator
#include <haxe/iterators/MapKeyValueIterator.h>
#endif
#ifndef INCLUDED_hxscript_runtime_AnyMap
#include <hxscript/runtime/AnyMap.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_cc813a21ac247fc0_18_new,"hxscript.runtime.AnyMap","new",0xf74c2b6b,"hxscript.runtime.AnyMap.new","hxscript/runtime/AnyMap.hx",18,0x6223d123)
HX_LOCAL_STACK_FRAME(_hx_pos_cc813a21ac247fc0_29_pick,"hxscript.runtime.AnyMap","pick",0x6caf3776,"hxscript.runtime.AnyMap.pick","hxscript/runtime/AnyMap.hx",29,0x6223d123)
HX_LOCAL_STACK_FRAME(_hx_pos_cc813a21ac247fc0_49_get,"hxscript.runtime.AnyMap","get",0xf746dba1,"hxscript.runtime.AnyMap.get","hxscript/runtime/AnyMap.hx",49,0x6223d123)
HX_LOCAL_STACK_FRAME(_hx_pos_cc813a21ac247fc0_59_set,"hxscript.runtime.AnyMap","set",0xf74ff6ad,"hxscript.runtime.AnyMap.set","hxscript/runtime/AnyMap.hx",59,0x6223d123)
HX_LOCAL_STACK_FRAME(_hx_pos_cc813a21ac247fc0_80_keys,"hxscript.runtime.AnyMap","keys",0x695e3089,"hxscript.runtime.AnyMap.keys","hxscript/runtime/AnyMap.hx",80,0x6223d123)
HX_LOCAL_STACK_FRAME(_hx_pos_cc813a21ac247fc0_90_keyValueIterator,"hxscript.runtime.AnyMap","keyValueIterator",0x530c2775,"hxscript.runtime.AnyMap.keyValueIterator","hxscript/runtime/AnyMap.hx",90,0x6223d123)
namespace hxscript{
namespace runtime{

void AnyMap_obj::__construct(){
            	HX_STACKFRAME(&_hx_pos_cc813a21ac247fc0_18_new)
            	}

Dynamic AnyMap_obj::__CreateEmpty() { return new AnyMap_obj; }

void *AnyMap_obj::_hx_vtable = 0;

Dynamic AnyMap_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< AnyMap_obj > _hx_result = new AnyMap_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool AnyMap_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x3fe6c7e9;
}

static ::haxe::IMap_obj _hx_hxscript_runtime_AnyMap__hx_haxe_IMap= {
	(  ::Dynamic (::hx::Object::*)( ::Dynamic))&::hxscript::runtime::AnyMap_obj::get,
	( void (::hx::Object::*)( ::Dynamic, ::Dynamic))&::hxscript::runtime::AnyMap_obj::set_dca24b06,
	(  ::Dynamic (::hx::Object::*)())&::hxscript::runtime::AnyMap_obj::keys,
	(  ::Dynamic (::hx::Object::*)())&::hxscript::runtime::AnyMap_obj::keyValueIterator,
};

void AnyMap_obj::set_dca24b06( ::Dynamic k, ::Dynamic v) {
			set(k,v);
}
void *AnyMap_obj::_hx_getInterface(int inHash) {
	switch(inHash) {
		case (int)0x09c2bd39: return &_hx_hxscript_runtime_AnyMap__hx_haxe_IMap;
	}
	#ifdef HXCPP_SCRIPTABLE
	return super::_hx_getInterface(inHash);
	#else
	return 0;
	#endif
}

::Dynamic AnyMap_obj::pick( ::Dynamic key){
            	HX_GC_STACKFRAME(&_hx_pos_cc813a21ac247fc0_29_pick)
HXLINE(  30)		if (::hx::IsNull( this->inner )) {
HXLINE(  31)			if (::Std_obj::isOfType(key,::hx::ClassOf< ::String >())) {
HXLINE(  32)				this->inner =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
            			}
            			else {
HXLINE(  33)				if (::Std_obj::isOfType(key,::hx::ClassOf< int >())) {
HXLINE(  34)					this->inner =  ::haxe::ds::IntMap_obj::__alloc( HX_CTX );
            				}
            				else {
HXLINE(  35)					if (::Reflect_obj::isEnumValue(key)) {
HXLINE(  36)						this->inner =  ::haxe::ds::EnumValueMap_obj::__alloc( HX_CTX );
            					}
            					else {
HXLINE(  38)						this->inner =  ::haxe::ds::ObjectMap_obj::__alloc( HX_CTX );
            					}
            				}
            			}
            		}
HXLINE(  41)		return this->inner;
            	}


HX_DEFINE_DYNAMIC_FUNC1(AnyMap_obj,pick,return )

 ::Dynamic AnyMap_obj::get( ::Dynamic k){
            	HX_STACKFRAME(&_hx_pos_cc813a21ac247fc0_49_get)
HXDLIN(  49)		if (::hx::IsNull( this->inner )) {
HXDLIN(  49)			return null();
            		}
            		else {
HXDLIN(  49)			return ::haxe::IMap_obj::get(this->inner,k);
            		}
HXDLIN(  49)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC1(AnyMap_obj,get,return )

void AnyMap_obj::set( ::Dynamic k, ::Dynamic v){
            	HX_STACKFRAME(&_hx_pos_cc813a21ac247fc0_59_set)
HXDLIN(  59)		::haxe::IMap_obj::set(this->pick(k),k,v);
            	}


HX_DEFINE_DYNAMIC_FUNC2(AnyMap_obj,set,(void))

 ::Dynamic AnyMap_obj::keys(){
            	HX_GC_STACKFRAME(&_hx_pos_cc813a21ac247fc0_80_keys)
HXDLIN(  80)		if (::hx::IsNull( this->inner )) {
HXDLIN(  80)			return  ::haxe::iterators::ArrayIterator_obj::__alloc( HX_CTX ,::cpp::VirtualArray_obj::__new(0));
            		}
            		else {
HXDLIN(  80)			return ::haxe::IMap_obj::keys(this->inner);
            		}
HXDLIN(  80)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC0(AnyMap_obj,keys,return )

 ::Dynamic AnyMap_obj::keyValueIterator(){
            	HX_GC_STACKFRAME(&_hx_pos_cc813a21ac247fc0_90_keyValueIterator)
HXDLIN(  90)		if (::hx::IsNull( this->inner )) {
HXDLIN(  90)			return  ::haxe::iterators::MapKeyValueIterator_obj::__alloc( HX_CTX ,::hx::ObjectPtr<OBJ_>(this));
            		}
            		else {
HXDLIN(  90)			return ::haxe::IMap_obj::keyValueIterator(this->inner);
            		}
HXDLIN(  90)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC0(AnyMap_obj,keyValueIterator,return )


::hx::ObjectPtr< AnyMap_obj > AnyMap_obj::__new() {
	::hx::ObjectPtr< AnyMap_obj > __this = new AnyMap_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< AnyMap_obj > AnyMap_obj::__alloc(::hx::Ctx *_hx_ctx) {
	AnyMap_obj *__this = (AnyMap_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(AnyMap_obj), true, "hxscript.runtime.AnyMap"));
	*(void **)__this = AnyMap_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

AnyMap_obj::AnyMap_obj()
{
}

void AnyMap_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(AnyMap);
	HX_MARK_MEMBER_NAME(inner,"inner");
	HX_MARK_END_CLASS();
}

void AnyMap_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(inner,"inner");
}

::hx::Val AnyMap_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"get") ) { return ::hx::Val( get_dyn() ); }
		if (HX_FIELD_EQ(inName,"set") ) { return ::hx::Val( set_dyn() ); }
		break;
	case 4:
		if (HX_FIELD_EQ(inName,"pick") ) { return ::hx::Val( pick_dyn() ); }
		if (HX_FIELD_EQ(inName,"keys") ) { return ::hx::Val( keys_dyn() ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"inner") ) { return ::hx::Val( inner ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"keyValueIterator") ) { return ::hx::Val( keyValueIterator_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val AnyMap_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"inner") ) { inner=inValue.Cast< ::Dynamic >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void AnyMap_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("inner",96,31,1c,be));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo AnyMap_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /* ::Dynamic */ ,(int)offsetof(AnyMap_obj,inner),HX_("inner",96,31,1c,be)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *AnyMap_obj_sStaticStorageInfo = 0;
#endif

static ::String AnyMap_obj_sMemberFields[] = {
	HX_("inner",96,31,1c,be),
	HX_("pick",e1,e8,57,4a),
	HX_("get",96,80,4e,00),
	HX_("set",a2,9b,57,00),
	HX_("keys",f4,e1,06,47),
	HX_("keyValueIterator",60,cd,ee,4a),
	::String(null()) };

::hx::Class AnyMap_obj::__mClass;

void AnyMap_obj::__register()
{
	AnyMap_obj _hx_dummy;
	AnyMap_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.runtime.AnyMap",f9,99,89,b2);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(AnyMap_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< AnyMap_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = AnyMap_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = AnyMap_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace hxscript
} // end namespace runtime
