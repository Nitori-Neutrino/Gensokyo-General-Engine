// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_StringBuf
#include <StringBuf.h>
#endif
#ifndef INCLUDED_hxscript_runtime_ScriptStack
#include <hxscript/runtime/ScriptStack.h>
#endif
#ifndef INCLUDED_hxscript_runtime_StackFrame
#include <hxscript/runtime/StackFrame.h>
#endif
#ifndef INCLUDED_hxscript_runtime_StackItem
#include <hxscript/runtime/StackItem.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_f891dbc65f6252c4_53_new,"hxscript.runtime.ScriptStack","new",0x123a68a6,"hxscript.runtime.ScriptStack.new","hxscript/runtime/ScriptStack.hx",53,0x6da8560c)
HX_LOCAL_STACK_FRAME(_hx_pos_f891dbc65f6252c4_42_toString,"hxscript.runtime.ScriptStack","toString",0xc09c7aa6,"hxscript.runtime.ScriptStack.toString","hxscript/runtime/ScriptStack.hx",42,0x6da8560c)
static const ::String _hx_array_data_0fabddb4_3[] = {
	HX_("\nCalled from ",bd,26,6b,81),
};
HX_LOCAL_STACK_FRAME(_hx_pos_f891dbc65f6252c4_123_itemToString,"hxscript.runtime.ScriptStack","itemToString",0x697b4bd9,"hxscript.runtime.ScriptStack.itemToString","hxscript/runtime/ScriptStack.hx",123,0x6da8560c)
static const ::String _hx_array_data_0fabddb4_5[] = {
	HX_("script ",b5,fb,e3,2c),
};
static const ::String _hx_array_data_0fabddb4_6[] = {
	HX_("module ",f4,e1,fa,f7),
};
static const ::String _hx_array_data_0fabddb4_7[] = {
	HX_(" (",08,1c,00,00),
};
static const ::String _hx_array_data_0fabddb4_8[] = {
	HX_(" line ",8c,69,6d,40),
};
static const ::String _hx_array_data_0fabddb4_9[] = {
	HX_(" column ",6a,f0,a7,19),
};
static const ::String _hx_array_data_0fabddb4_10[] = {
	HX_(")",29,00,00,00),
};
static const ::String _hx_array_data_0fabddb4_11[] = {
	HX_(".",2e,00,00,00),
};
static const ::String _hx_array_data_0fabddb4_12[] = {
	HX_("local function #",b0,cd,97,ff),
};
namespace hxscript{
namespace runtime{

void ScriptStack_obj::__construct(){
            	HX_STACKFRAME(&_hx_pos_f891dbc65f6252c4_53_new)
HXDLIN(  53)		this->stack = ::Array_obj< ::Dynamic>::__new(0);
            	}

Dynamic ScriptStack_obj::__CreateEmpty() { return new ScriptStack_obj; }

void *ScriptStack_obj::_hx_vtable = 0;

Dynamic ScriptStack_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< ScriptStack_obj > _hx_result = new ScriptStack_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool ScriptStack_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x2d061960;
}

::String ScriptStack_obj::toString(){
            	HX_GC_STACKFRAME(&_hx_pos_f891dbc65f6252c4_42_toString)
HXLINE(  43)		 ::StringBuf b =  ::StringBuf_obj::__alloc( HX_CTX );
HXLINE(  44)		{
HXLINE(  44)			int _g = 0;
HXDLIN(  44)			::Array< ::Dynamic> _g1 = this->stack;
HXDLIN(  44)			while((_g < _g1->length)){
HXLINE(  44)				 ::hxscript::runtime::StackFrame s = _g1->__get(_g).StaticCast<  ::hxscript::runtime::StackFrame >();
HXDLIN(  44)				_g = (_g + 1);
HXLINE(  45)				{
HXLINE(  45)					if (::hx::IsNotNull( b->charBuf )) {
HXLINE(  45)						b->flush();
            					}
HXDLIN(  45)					if (::hx::IsNull( b->b )) {
HXLINE(  45)						b->b = ::Array_obj< ::String >::fromData( _hx_array_data_0fabddb4_3,1);
            					}
            					else {
HXLINE(  45)						b->b->push(HX_("\nCalled from ",bd,26,6b,81));
            					}
            				}
HXLINE(  46)				::hxscript::runtime::ScriptStack_obj::itemToString(b,s->item);
            			}
            		}
HXLINE(  48)		return b->toString();
            	}


HX_DEFINE_DYNAMIC_FUNC0(ScriptStack_obj,toString,return )

void ScriptStack_obj::itemToString( ::StringBuf b, ::hxscript::runtime::StackItem s){
            	HX_STACKFRAME(&_hx_pos_f891dbc65f6252c4_123_itemToString)
HXDLIN( 123)		switch((int)(s->_hx_getIndex())){
            			case (int)0: {
HXLINE( 124)				::String _g = s->_hx_getString(0);
HXDLIN( 124)				{
HXLINE( 125)					{
HXLINE( 125)						if (::hx::IsNotNull( b->charBuf )) {
HXLINE( 125)							b->flush();
            						}
HXDLIN( 125)						if (::hx::IsNull( b->b )) {
HXLINE( 125)							b->b = ::Array_obj< ::String >::fromData( _hx_array_data_0fabddb4_5,1);
            						}
            						else {
HXLINE( 125)							b->b->push(HX_("script ",b5,fb,e3,2c));
            						}
            					}
HXLINE( 126)					{
HXLINE( 126)						if (::hx::IsNotNull( b->charBuf )) {
HXLINE( 126)							b->flush();
            						}
HXDLIN( 126)						if (::hx::IsNull( b->b )) {
HXLINE( 126)							b->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(_g));
            						}
            						else {
HXLINE( 126)							::Array< ::String > b1 = b->b;
HXDLIN( 126)							b1->push(::Std_obj::string(_g));
            						}
            					}
            				}
            			}
            			break;
            			case (int)1: {
HXLINE( 127)				::String _g1 = s->_hx_getString(0);
HXDLIN( 127)				{
HXLINE( 128)					{
HXLINE( 128)						if (::hx::IsNotNull( b->charBuf )) {
HXLINE( 128)							b->flush();
            						}
HXDLIN( 128)						if (::hx::IsNull( b->b )) {
HXLINE( 128)							b->b = ::Array_obj< ::String >::fromData( _hx_array_data_0fabddb4_6,1);
            						}
            						else {
HXLINE( 128)							b->b->push(HX_("module ",f4,e1,fa,f7));
            						}
            					}
HXLINE( 129)					{
HXLINE( 129)						if (::hx::IsNotNull( b->charBuf )) {
HXLINE( 129)							b->flush();
            						}
HXDLIN( 129)						if (::hx::IsNull( b->b )) {
HXLINE( 129)							b->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(_g1));
            						}
            						else {
HXLINE( 129)							::Array< ::String > b2 = b->b;
HXDLIN( 129)							b2->push(::Std_obj::string(_g1));
            						}
            					}
            				}
            			}
            			break;
            			case (int)2: {
HXLINE( 130)				 ::hxscript::runtime::StackItem _g2 = s->_hx_getObject(0).StaticCast<  ::hxscript::runtime::StackItem >();
HXDLIN( 130)				::String _g3 = s->_hx_getString(1);
HXDLIN( 130)				int _g4 = s->_hx_getInt(2);
HXDLIN( 130)				 ::Dynamic _g5 = s->_hx_getObject(3);
HXDLIN( 130)				{
HXLINE( 131)					if (::hx::IsNotNull( _g2 )) {
HXLINE( 132)						::hxscript::runtime::ScriptStack_obj::itemToString(b,_g2);
HXLINE( 133)						{
HXLINE( 133)							if (::hx::IsNotNull( b->charBuf )) {
HXLINE( 133)								b->flush();
            							}
HXDLIN( 133)							if (::hx::IsNull( b->b )) {
HXLINE( 133)								b->b = ::Array_obj< ::String >::fromData( _hx_array_data_0fabddb4_7,1);
            							}
            							else {
HXLINE( 133)								b->b->push(HX_(" (",08,1c,00,00));
            							}
            						}
            					}
HXLINE( 135)					{
HXLINE( 135)						if (::hx::IsNotNull( b->charBuf )) {
HXLINE( 135)							b->flush();
            						}
HXDLIN( 135)						if (::hx::IsNull( b->b )) {
HXLINE( 135)							b->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(_g3));
            						}
            						else {
HXLINE( 135)							::Array< ::String > b3 = b->b;
HXDLIN( 135)							b3->push(::Std_obj::string(_g3));
            						}
            					}
HXLINE( 136)					{
HXLINE( 136)						if (::hx::IsNotNull( b->charBuf )) {
HXLINE( 136)							b->flush();
            						}
HXDLIN( 136)						if (::hx::IsNull( b->b )) {
HXLINE( 136)							b->b = ::Array_obj< ::String >::fromData( _hx_array_data_0fabddb4_8,1);
            						}
            						else {
HXLINE( 136)							b->b->push(HX_(" line ",8c,69,6d,40));
            						}
            					}
HXLINE( 137)					{
HXLINE( 137)						if (::hx::IsNotNull( b->charBuf )) {
HXLINE( 137)							b->flush();
            						}
HXDLIN( 137)						if (::hx::IsNull( b->b )) {
HXLINE( 137)							b->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(_g4));
            						}
            						else {
HXLINE( 137)							::Array< ::String > b4 = b->b;
HXDLIN( 137)							b4->push(::Std_obj::string(_g4));
            						}
            					}
HXLINE( 138)					if (::hx::IsNotNull( _g5 )) {
HXLINE( 139)						{
HXLINE( 139)							if (::hx::IsNotNull( b->charBuf )) {
HXLINE( 139)								b->flush();
            							}
HXDLIN( 139)							if (::hx::IsNull( b->b )) {
HXLINE( 139)								b->b = ::Array_obj< ::String >::fromData( _hx_array_data_0fabddb4_9,1);
            							}
            							else {
HXLINE( 139)								b->b->push(HX_(" column ",6a,f0,a7,19));
            							}
            						}
HXLINE( 140)						{
HXLINE( 140)							if (::hx::IsNotNull( b->charBuf )) {
HXLINE( 140)								b->flush();
            							}
HXDLIN( 140)							if (::hx::IsNull( b->b )) {
HXLINE( 140)								b->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(_g5));
            							}
            							else {
HXLINE( 140)								::Array< ::String > b5 = b->b;
HXDLIN( 140)								b5->push(::Std_obj::string(_g5));
            							}
            						}
            					}
HXLINE( 142)					if (::hx::IsNotNull( _g2 )) {
HXLINE( 143)						if (::hx::IsNotNull( b->charBuf )) {
HXLINE( 143)							b->flush();
            						}
HXDLIN( 143)						if (::hx::IsNull( b->b )) {
HXLINE( 143)							b->b = ::Array_obj< ::String >::fromData( _hx_array_data_0fabddb4_10,1);
            						}
            						else {
HXLINE( 143)							b->b->push(HX_(")",29,00,00,00));
            						}
            					}
            				}
            			}
            			break;
            			case (int)3: {
HXLINE( 144)				::String _g6 = s->_hx_getString(0);
HXDLIN( 144)				::String _g7 = s->_hx_getString(1);
HXDLIN( 144)				{
HXLINE( 145)					{
HXLINE( 145)						::String x;
HXDLIN( 145)						if (::hx::IsNull( _g6 )) {
HXLINE( 145)							x = HX_("<unknown>",b0,91,d8,da);
            						}
            						else {
HXLINE( 145)							x = _g6;
            						}
HXDLIN( 145)						if (::hx::IsNotNull( b->charBuf )) {
HXLINE( 145)							b->flush();
            						}
HXDLIN( 145)						if (::hx::IsNull( b->b )) {
HXLINE( 145)							b->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x));
            						}
            						else {
HXLINE( 145)							::Array< ::String > b6 = b->b;
HXDLIN( 145)							b6->push(::Std_obj::string(x));
            						}
            					}
HXLINE( 146)					{
HXLINE( 146)						if (::hx::IsNotNull( b->charBuf )) {
HXLINE( 146)							b->flush();
            						}
HXDLIN( 146)						if (::hx::IsNull( b->b )) {
HXLINE( 146)							b->b = ::Array_obj< ::String >::fromData( _hx_array_data_0fabddb4_11,1);
            						}
            						else {
HXLINE( 146)							b->b->push(HX_(".",2e,00,00,00));
            						}
            					}
HXLINE( 147)					{
HXLINE( 147)						if (::hx::IsNotNull( b->charBuf )) {
HXLINE( 147)							b->flush();
            						}
HXDLIN( 147)						if (::hx::IsNull( b->b )) {
HXLINE( 147)							b->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(_g7));
            						}
            						else {
HXLINE( 147)							::Array< ::String > b7 = b->b;
HXDLIN( 147)							b7->push(::Std_obj::string(_g7));
            						}
            					}
            				}
            			}
            			break;
            			case (int)4: {
HXLINE( 148)				 ::Dynamic _g8 = s->_hx_getObject(0);
HXDLIN( 148)				{
HXLINE( 149)					{
HXLINE( 149)						if (::hx::IsNotNull( b->charBuf )) {
HXLINE( 149)							b->flush();
            						}
HXDLIN( 149)						if (::hx::IsNull( b->b )) {
HXLINE( 149)							b->b = ::Array_obj< ::String >::fromData( _hx_array_data_0fabddb4_12,1);
            						}
            						else {
HXLINE( 149)							b->b->push(HX_("local function #",b0,cd,97,ff));
            						}
            					}
HXLINE( 150)					{
HXLINE( 150)						if (::hx::IsNotNull( b->charBuf )) {
HXLINE( 150)							b->flush();
            						}
HXDLIN( 150)						if (::hx::IsNull( b->b )) {
HXLINE( 150)							b->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(_g8));
            						}
            						else {
HXLINE( 150)							::Array< ::String > b8 = b->b;
HXDLIN( 150)							b8->push(::Std_obj::string(_g8));
            						}
            					}
            				}
            			}
            			break;
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(ScriptStack_obj,itemToString,(void))


::hx::ObjectPtr< ScriptStack_obj > ScriptStack_obj::__new() {
	::hx::ObjectPtr< ScriptStack_obj > __this = new ScriptStack_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< ScriptStack_obj > ScriptStack_obj::__alloc(::hx::Ctx *_hx_ctx) {
	ScriptStack_obj *__this = (ScriptStack_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(ScriptStack_obj), true, "hxscript.runtime.ScriptStack"));
	*(void **)__this = ScriptStack_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

ScriptStack_obj::ScriptStack_obj()
{
}

void ScriptStack_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(ScriptStack);
	HX_MARK_MEMBER_NAME(stack,"stack");
	HX_MARK_END_CLASS();
}

void ScriptStack_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(stack,"stack");
}

::hx::Val ScriptStack_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"stack") ) { return ::hx::Val( stack ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"toString") ) { return ::hx::Val( toString_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

bool ScriptStack_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 12:
		if (HX_FIELD_EQ(inName,"itemToString") ) { outValue = itemToString_dyn(); return true; }
	}
	return false;
}

::hx::Val ScriptStack_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"stack") ) { stack=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void ScriptStack_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("stack",48,67,0b,84));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo ScriptStack_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(ScriptStack_obj,stack),HX_("stack",48,67,0b,84)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *ScriptStack_obj_sStaticStorageInfo = 0;
#endif

static ::String ScriptStack_obj_sMemberFields[] = {
	HX_("stack",48,67,0b,84),
	HX_("toString",ac,d0,6e,38),
	::String(null()) };

::hx::Class ScriptStack_obj::__mClass;

static ::String ScriptStack_obj_sStaticFields[] = {
	HX_("itemToString",df,1c,98,1c),
	::String(null())
};

void ScriptStack_obj::__register()
{
	ScriptStack_obj _hx_dummy;
	ScriptStack_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.runtime.ScriptStack",b4,dd,ab,0f);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &ScriptStack_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(ScriptStack_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(ScriptStack_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< ScriptStack_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = ScriptStack_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = ScriptStack_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace hxscript
} // end namespace runtime
