// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_hxscript_syntax_Position
#include <hxscript/syntax/Position.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_b295c4b6f7147664_42_new,"hxscript.syntax.Position","new",0x3550d853,"hxscript.syntax.Position.new","hxscript/syntax/Expr.hx",42,0xfabfe351)
namespace hxscript{
namespace syntax{

void Position_obj::__construct(::String origin,int line, ::Dynamic pmin, ::Dynamic pmax, ::Dynamic column){
            	HX_STACKFRAME(&_hx_pos_b295c4b6f7147664_42_new)
HXLINE(  56)		this->column = 0;
HXLINE(  53)		this->pmax = 0;
HXLINE(  50)		this->pmin = 0;
HXLINE(  42)		this->origin = origin;
HXDLIN(  42)		this->line = line;
HXDLIN(  42)		if (::hx::IsNotNull( pmin )) {
HXDLIN(  42)			this->pmin = ( (int)(pmin) );
            		}
HXDLIN(  42)		if (::hx::IsNotNull( pmax )) {
HXDLIN(  42)			this->pmax = ( (int)(pmax) );
            		}
HXDLIN(  42)		if (::hx::IsNotNull( column )) {
HXDLIN(  42)			this->column = ( (int)(column) );
            		}
            	}

Dynamic Position_obj::__CreateEmpty() { return new Position_obj; }

void *Position_obj::_hx_vtable = 0;

Dynamic Position_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Position_obj > _hx_result = new Position_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2],inArgs[3],inArgs[4]);
	return _hx_result;
}

bool Position_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x3a95e76b;
}


Position_obj::Position_obj()
{
}

void Position_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(Position);
	HX_MARK_MEMBER_NAME(origin,"origin");
	HX_MARK_MEMBER_NAME(line,"line");
	HX_MARK_MEMBER_NAME(pmin,"pmin");
	HX_MARK_MEMBER_NAME(pmax,"pmax");
	HX_MARK_MEMBER_NAME(column,"column");
	HX_MARK_END_CLASS();
}

void Position_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(origin,"origin");
	HX_VISIT_MEMBER_NAME(line,"line");
	HX_VISIT_MEMBER_NAME(pmin,"pmin");
	HX_VISIT_MEMBER_NAME(pmax,"pmax");
	HX_VISIT_MEMBER_NAME(column,"column");
}

::hx::Val Position_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"line") ) { return ::hx::Val( line ); }
		if (HX_FIELD_EQ(inName,"pmin") ) { return ::hx::Val( pmin ); }
		if (HX_FIELD_EQ(inName,"pmax") ) { return ::hx::Val( pmax ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"origin") ) { return ::hx::Val( origin ); }
		if (HX_FIELD_EQ(inName,"column") ) { return ::hx::Val( column ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val Position_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"line") ) { line=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"pmin") ) { pmin=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"pmax") ) { pmax=inValue.Cast< int >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"origin") ) { origin=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"column") ) { column=inValue.Cast< int >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void Position_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("origin",e6,19,01,4b));
	outFields->push(HX_("line",f4,17,b3,47));
	outFields->push(HX_("pmin",22,f7,5a,4a));
	outFields->push(HX_("pmax",34,f0,5a,4a));
	outFields->push(HX_("column",d6,4e,8b,c6));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo Position_obj_sMemberStorageInfo[] = {
	{::hx::fsString,(int)offsetof(Position_obj,origin),HX_("origin",e6,19,01,4b)},
	{::hx::fsInt,(int)offsetof(Position_obj,line),HX_("line",f4,17,b3,47)},
	{::hx::fsInt,(int)offsetof(Position_obj,pmin),HX_("pmin",22,f7,5a,4a)},
	{::hx::fsInt,(int)offsetof(Position_obj,pmax),HX_("pmax",34,f0,5a,4a)},
	{::hx::fsInt,(int)offsetof(Position_obj,column),HX_("column",d6,4e,8b,c6)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *Position_obj_sStaticStorageInfo = 0;
#endif

static ::String Position_obj_sMemberFields[] = {
	HX_("origin",e6,19,01,4b),
	HX_("line",f4,17,b3,47),
	HX_("pmin",22,f7,5a,4a),
	HX_("pmax",34,f0,5a,4a),
	HX_("column",d6,4e,8b,c6),
	::String(null()) };

::hx::Class Position_obj::__mClass;

void Position_obj::__register()
{
	Position_obj _hx_dummy;
	Position_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.syntax.Position",e1,b2,ab,04);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(Position_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< Position_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Position_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Position_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace hxscript
} // end namespace syntax
