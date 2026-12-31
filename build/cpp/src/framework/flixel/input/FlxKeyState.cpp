// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_framework_flixel_input_FlxKeyState
#include <framework/flixel/input/FlxKeyState.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_c510f4796d40452d_19_new,"framework.flixel.input.FlxKeyState","new",0x747e9b50,"framework.flixel.input.FlxKeyState.new","framework/flixel/input/FlxKeyState.hx",19,0x9c7c2001)
HX_LOCAL_STACK_FRAME(_hx_pos_c510f4796d40452d_25_check,"framework.flixel.input.FlxKeyState","check",0x325dffb8,"framework.flixel.input.FlxKeyState.check","framework/flixel/input/FlxKeyState.hx",25,0x9c7c2001)
HX_LOCAL_STACK_FRAME(_hx_pos_c510f4796d40452d_30_any,"framework.flixel.input.FlxKeyState","any",0x7474c5dc,"framework.flixel.input.FlxKeyState.any","framework/flixel/input/FlxKeyState.hx",30,0x9c7c2001)
namespace framework{
namespace flixel{
namespace input{

void FlxKeyState_obj::__construct(::Array< unsigned char > snapshot,int offset){
            	HX_STACKFRAME(&_hx_pos_c510f4796d40452d_19_new)
HXLINE(  20)		this->snapshot = snapshot;
HXLINE(  21)		this->offset = offset;
            	}

Dynamic FlxKeyState_obj::__CreateEmpty() { return new FlxKeyState_obj; }

void *FlxKeyState_obj::_hx_vtable = 0;

Dynamic FlxKeyState_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxKeyState_obj > _hx_result = new FlxKeyState_obj();
	_hx_result->__construct(inArgs[0],inArgs[1]);
	return _hx_result;
}

bool FlxKeyState_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x728361f4;
}

bool FlxKeyState_obj::check(int key){
            	HX_STACKFRAME(&_hx_pos_c510f4796d40452d_25_check)
HXLINE(  26)		int index = key;
HXLINE(  27)		bool _hx_tmp;
HXDLIN(  27)		if ((index >= 0)) {
HXLINE(  27)			_hx_tmp = (index < 256);
            		}
            		else {
HXLINE(  27)			_hx_tmp = false;
            		}
HXDLIN(  27)		if (_hx_tmp) {
HXLINE(  27)			return ::hx::IsNotEq( _hx_array_unsafe_get(this->snapshot,(this->offset + index)),0 );
            		}
            		else {
HXLINE(  27)			return false;
            		}
HXDLIN(  27)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxKeyState_obj,check,return )

bool FlxKeyState_obj::any(::Array< int > keys){
            	HX_STACKFRAME(&_hx_pos_c510f4796d40452d_30_any)
HXLINE(  31)		if (::hx::IsNull( keys )) {
HXLINE(  31)			return false;
            		}
HXLINE(  33)		{
HXLINE(  33)			int _g = 0;
HXDLIN(  33)			while((_g < keys->length)){
HXLINE(  33)				int key = keys->__get(_g);
HXDLIN(  33)				_g = (_g + 1);
HXLINE(  34)				if (this->check(key)) {
HXLINE(  34)					return true;
            				}
            			}
            		}
HXLINE(  36)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxKeyState_obj,any,return )


FlxKeyState_obj::FlxKeyState_obj()
{
}

void FlxKeyState_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxKeyState);
	HX_MARK_MEMBER_NAME(snapshot,"snapshot");
	HX_MARK_MEMBER_NAME(offset,"offset");
	HX_MARK_END_CLASS();
}

void FlxKeyState_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(snapshot,"snapshot");
	HX_VISIT_MEMBER_NAME(offset,"offset");
}

::hx::Val FlxKeyState_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"any") ) { return ::hx::Val( any_dyn() ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"check") ) { return ::hx::Val( check_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"offset") ) { return ::hx::Val( offset ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"snapshot") ) { return ::hx::Val( snapshot ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxKeyState_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"offset") ) { offset=inValue.Cast< int >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"snapshot") ) { snapshot=inValue.Cast< ::Array< unsigned char > >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxKeyState_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("snapshot",44,18,b4,21));
	outFields->push(HX_("offset",93,97,3f,60));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxKeyState_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /* ::Array< unsigned char > */ ,(int)offsetof(FlxKeyState_obj,snapshot),HX_("snapshot",44,18,b4,21)},
	{::hx::fsInt,(int)offsetof(FlxKeyState_obj,offset),HX_("offset",93,97,3f,60)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxKeyState_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxKeyState_obj_sMemberFields[] = {
	HX_("snapshot",44,18,b4,21),
	HX_("offset",93,97,3f,60),
	HX_("check",c8,98,b6,45),
	HX_("any",ec,fa,49,00),
	::String(null()) };

::hx::Class FlxKeyState_obj::__mClass;

void FlxKeyState_obj::__register()
{
	FlxKeyState_obj _hx_dummy;
	FlxKeyState_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("framework.flixel.input.FlxKeyState",5e,f3,22,1e);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxKeyState_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxKeyState_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxKeyState_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxKeyState_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace framework
} // end namespace flixel
} // end namespace input
