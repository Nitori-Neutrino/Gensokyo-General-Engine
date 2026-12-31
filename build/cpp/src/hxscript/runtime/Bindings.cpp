// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_haxe_IMap
#include <haxe/IMap.h>
#endif
#ifndef INCLUDED_haxe_ds_StringMap
#include <haxe/ds/StringMap.h>
#endif
#ifndef INCLUDED_haxe_iterators_MapKeyValueIterator
#include <haxe/iterators/MapKeyValueIterator.h>
#endif
#ifndef INCLUDED_hxscript_runtime_Bindings
#include <hxscript/runtime/Bindings.h>
#endif
#ifndef INCLUDED_hxscript_runtime_Interp
#include <hxscript/runtime/Interp.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_f4a32e1ec4a740d2_21_new,"hxscript.runtime.Bindings","new",0xee829d29,"hxscript.runtime.Bindings.new","hxscript/runtime/Bindings.hx",21,0x3b010ca5)
HX_LOCAL_STACK_FRAME(_hx_pos_f4a32e1ec4a740d2_104_get,"hxscript.runtime.Bindings","get",0xee7d4d5f,"hxscript.runtime.Bindings.get","hxscript/runtime/Bindings.hx",104,0x3b010ca5)
HX_LOCAL_STACK_FRAME(_hx_pos_f4a32e1ec4a740d2_118_exists,"hxscript.runtime.Bindings","exists",0xbed4b4b3,"hxscript.runtime.Bindings.exists","hxscript/runtime/Bindings.hx",118,0x3b010ca5)
HX_LOCAL_STACK_FRAME(_hx_pos_f4a32e1ec4a740d2_131_clear,"hxscript.runtime.Bindings","clear",0x396dc296,"hxscript.runtime.Bindings.clear","hxscript/runtime/Bindings.hx",131,0x3b010ca5)
HX_LOCAL_STACK_FRAME(_hx_pos_f4a32e1ec4a740d2_148_keyValueIterator,"hxscript.runtime.Bindings","keyValueIterator",0x9086f6f7,"hxscript.runtime.Bindings.keyValueIterator","hxscript/runtime/Bindings.hx",148,0x3b010ca5)
HX_LOCAL_STACK_FRAME(_hx_pos_f4a32e1ec4a740d2_153_copy,"hxscript.runtime.Bindings","copy",0xbc891ecc,"hxscript.runtime.Bindings.copy","hxscript/runtime/Bindings.hx",153,0x3b010ca5)
HX_LOCAL_STACK_FRAME(_hx_pos_f4a32e1ec4a740d2_163_flat,"hxscript.runtime.Bindings","flat",0xbe826ed0,"hxscript.runtime.Bindings.flat","hxscript/runtime/Bindings.hx",163,0x3b010ca5)
namespace hxscript{
namespace runtime{

void Bindings_obj::__construct( ::haxe::ds::StringMap from){
            	HX_GC_STACKFRAME(&_hx_pos_f4a32e1ec4a740d2_21_new)
HXLINE(  55)		this->version = 0;
HXLINE(  46)		this->fallback = null();
HXLINE(  31)		this->watcher = null();
HXLINE(  71)		 ::haxe::ds::StringMap _hx_tmp;
HXDLIN(  71)		if (::hx::IsNull( from )) {
HXLINE(  71)			_hx_tmp =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
            		}
            		else {
HXLINE(  71)			_hx_tmp = from;
            		}
HXDLIN(  71)		this->held = _hx_tmp;
            	}

Dynamic Bindings_obj::__CreateEmpty() { return new Bindings_obj; }

void *Bindings_obj::_hx_vtable = 0;

Dynamic Bindings_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Bindings_obj > _hx_result = new Bindings_obj();
	_hx_result->__construct(inArgs[0]);
	return _hx_result;
}

bool Bindings_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x439fd58b;
}

 ::Dynamic Bindings_obj::get(::String name){
            	HX_STACKFRAME(&_hx_pos_f4a32e1ec4a740d2_104_get)
HXLINE( 105)		 ::Dynamic mine = this->held->get(name);
HXLINE( 107)		bool _hx_tmp;
HXDLIN( 107)		bool _hx_tmp1;
HXDLIN( 107)		if (::hx::IsNull( mine )) {
HXLINE( 107)			_hx_tmp1 = ::hx::IsNotNull( this->fallback );
            		}
            		else {
HXLINE( 107)			_hx_tmp1 = false;
            		}
HXDLIN( 107)		if (_hx_tmp1) {
HXLINE( 107)			_hx_tmp = !(this->held->exists(name));
            		}
            		else {
HXLINE( 107)			_hx_tmp = false;
            		}
HXDLIN( 107)		if (_hx_tmp) {
HXLINE( 108)			return this->fallback->get(name);
            		}
HXLINE( 110)		return mine;
            	}


HX_DEFINE_DYNAMIC_FUNC1(Bindings_obj,get,return )

bool Bindings_obj::exists(::String name){
            	HX_STACKFRAME(&_hx_pos_f4a32e1ec4a740d2_118_exists)
HXDLIN( 118)		if (!(this->held->exists(name))) {
HXDLIN( 118)			if (::hx::IsNotNull( this->fallback )) {
HXDLIN( 118)				return this->fallback->exists(name);
            			}
            			else {
HXDLIN( 118)				return false;
            			}
            		}
            		else {
HXDLIN( 118)			return true;
            		}
HXDLIN( 118)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(Bindings_obj,exists,return )

void Bindings_obj::clear(){
            	HX_STACKFRAME(&_hx_pos_f4a32e1ec4a740d2_131_clear)
HXLINE( 132)		this->version++;
HXLINE( 133)		this->held->clear();
            	}


HX_DEFINE_DYNAMIC_FUNC0(Bindings_obj,clear,(void))

 ::Dynamic Bindings_obj::keyValueIterator(){
            	HX_GC_STACKFRAME(&_hx_pos_f4a32e1ec4a740d2_148_keyValueIterator)
HXDLIN( 148)		return  ::haxe::iterators::MapKeyValueIterator_obj::__alloc( HX_CTX ,this->flat());
            	}


HX_DEFINE_DYNAMIC_FUNC0(Bindings_obj,keyValueIterator,return )

 ::haxe::ds::StringMap Bindings_obj::copy(){
            	HX_STACKFRAME(&_hx_pos_f4a32e1ec4a740d2_153_copy)
HXDLIN( 153)		return this->flat();
            	}


HX_DEFINE_DYNAMIC_FUNC0(Bindings_obj,copy,return )

 ::haxe::ds::StringMap Bindings_obj::flat(){
            	HX_STACKFRAME(&_hx_pos_f4a32e1ec4a740d2_163_flat)
HXLINE( 164)		if (::hx::IsNull( this->fallback )) {
HXLINE( 165)			return this->held->copy();
            		}
HXLINE( 167)		 ::haxe::ds::StringMap all = this->fallback->copy();
HXLINE( 169)		{
HXLINE( 169)			::Dynamic this1 = this->held;
HXDLIN( 169)			 ::Dynamic _g_keys = ::haxe::IMap_obj::keys(this1);
HXDLIN( 169)			while(( (bool)(_g_keys->__Field(HX_("hasNext",6d,a5,46,18),::hx::paccDynamic)()) )){
HXLINE( 169)				::String key = ( (::String)(_g_keys->__Field(HX_("next",f3,84,02,49),::hx::paccDynamic)()) );
HXLINE( 170)				all->set(key,::haxe::IMap_obj::get(this1,key));
            			}
            		}
HXLINE( 172)		return all;
            	}


HX_DEFINE_DYNAMIC_FUNC0(Bindings_obj,flat,return )


::hx::ObjectPtr< Bindings_obj > Bindings_obj::__new( ::haxe::ds::StringMap from) {
	::hx::ObjectPtr< Bindings_obj > __this = new Bindings_obj();
	__this->__construct(from);
	return __this;
}

::hx::ObjectPtr< Bindings_obj > Bindings_obj::__alloc(::hx::Ctx *_hx_ctx, ::haxe::ds::StringMap from) {
	Bindings_obj *__this = (Bindings_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Bindings_obj), true, "hxscript.runtime.Bindings"));
	*(void **)__this = Bindings_obj::_hx_vtable;
	__this->__construct(from);
	return __this;
}

Bindings_obj::Bindings_obj()
{
}

void Bindings_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(Bindings);
	HX_MARK_MEMBER_NAME(held,"held");
	HX_MARK_MEMBER_NAME(watcher,"watcher");
	HX_MARK_MEMBER_NAME(fallback,"fallback");
	HX_MARK_MEMBER_NAME(version,"version");
	HX_MARK_END_CLASS();
}

void Bindings_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(held,"held");
	HX_VISIT_MEMBER_NAME(watcher,"watcher");
	HX_VISIT_MEMBER_NAME(fallback,"fallback");
	HX_VISIT_MEMBER_NAME(version,"version");
}

::hx::Val Bindings_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"get") ) { return ::hx::Val( get_dyn() ); }
		break;
	case 4:
		if (HX_FIELD_EQ(inName,"held") ) { return ::hx::Val( held ); }
		if (HX_FIELD_EQ(inName,"copy") ) { return ::hx::Val( copy_dyn() ); }
		if (HX_FIELD_EQ(inName,"flat") ) { return ::hx::Val( flat_dyn() ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"clear") ) { return ::hx::Val( clear_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"exists") ) { return ::hx::Val( exists_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"watcher") ) { return ::hx::Val( watcher ); }
		if (HX_FIELD_EQ(inName,"version") ) { return ::hx::Val( version ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"fallback") ) { return ::hx::Val( fallback ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"keyValueIterator") ) { return ::hx::Val( keyValueIterator_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val Bindings_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"held") ) { held=inValue.Cast<  ::haxe::ds::StringMap >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"watcher") ) { watcher=inValue.Cast<  ::hxscript::runtime::Interp >(); return inValue; }
		if (HX_FIELD_EQ(inName,"version") ) { version=inValue.Cast< int >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"fallback") ) { fallback=inValue.Cast<  ::hxscript::runtime::Bindings >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void Bindings_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("held",b5,32,0b,45));
	outFields->push(HX_("watcher",7c,e0,52,29));
	outFields->push(HX_("fallback",22,f0,9d,2a));
	outFields->push(HX_("version",18,e7,f1,7c));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo Bindings_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(int)offsetof(Bindings_obj,held),HX_("held",b5,32,0b,45)},
	{::hx::fsObject /*  ::hxscript::runtime::Interp */ ,(int)offsetof(Bindings_obj,watcher),HX_("watcher",7c,e0,52,29)},
	{::hx::fsObject /*  ::hxscript::runtime::Bindings */ ,(int)offsetof(Bindings_obj,fallback),HX_("fallback",22,f0,9d,2a)},
	{::hx::fsInt,(int)offsetof(Bindings_obj,version),HX_("version",18,e7,f1,7c)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *Bindings_obj_sStaticStorageInfo = 0;
#endif

static ::String Bindings_obj_sMemberFields[] = {
	HX_("held",b5,32,0b,45),
	HX_("watcher",7c,e0,52,29),
	HX_("fallback",22,f0,9d,2a),
	HX_("version",18,e7,f1,7c),
	HX_("get",96,80,4e,00),
	HX_("exists",dc,1d,e0,bf),
	HX_("clear",8d,71,5b,48),
	HX_("keyValueIterator",60,cd,ee,4a),
	HX_("copy",b5,bb,c4,41),
	HX_("flat",b9,0b,be,43),
	::String(null()) };

::hx::Class Bindings_obj::__mClass;

void Bindings_obj::__register()
{
	Bindings_obj _hx_dummy;
	Bindings_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.runtime.Bindings",b7,d4,78,e2);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(Bindings_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< Bindings_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Bindings_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Bindings_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace hxscript
} // end namespace runtime
