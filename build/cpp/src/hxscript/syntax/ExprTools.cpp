// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_hxscript_syntax_CType
#include <hxscript/syntax/CType.h>
#endif
#ifndef INCLUDED_hxscript_syntax_Expr
#include <hxscript/syntax/Expr.h>
#endif
#ifndef INCLUDED_hxscript_syntax_ExprDef
#include <hxscript/syntax/ExprDef.h>
#endif
#ifndef INCLUDED_hxscript_syntax_ExprTools
#include <hxscript/syntax/ExprTools.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_aac85055b8300b90_36_iter,"hxscript.syntax.ExprTools","iter",0xfb276218,"hxscript.syntax.ExprTools.iter","hxscript/syntax/ExprTools.hx",36,0x997bda30)
HX_LOCAL_STACK_FRAME(_hx_pos_aac85055b8300b90_233_isOptionalField,"hxscript.syntax.ExprTools","isOptionalField",0x97067db0,"hxscript.syntax.ExprTools.isOptionalField","hxscript/syntax/ExprTools.hx",233,0x997bda30)
namespace hxscript{
namespace syntax{

void ExprTools_obj::__construct() { }

Dynamic ExprTools_obj::__CreateEmpty() { return new ExprTools_obj; }

void *ExprTools_obj::_hx_vtable = 0;

Dynamic ExprTools_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< ExprTools_obj > _hx_result = new ExprTools_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool ExprTools_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x0f8a42f8;
}

void ExprTools_obj::iter( ::hxscript::syntax::Expr e, ::Dynamic f){
            	HX_STACKFRAME(&_hx_pos_aac85055b8300b90_36_iter)
HXDLIN(  36)		 ::hxscript::syntax::ExprDef _g = e->e;
HXDLIN(  36)		switch((int)(_g->_hx_getIndex())){
            			case (int)0: {
            			}
            			break;
            			case (int)1: {
            			}
            			break;
            			case (int)2: {
            			}
            			break;
            			case (int)3: {
HXLINE(  38)				 ::hxscript::syntax::Expr _g1 = _g->_hx_getObject(2).StaticCast<  ::hxscript::syntax::Expr >();
HXLINE(  39)				if (::hx::IsNotNull( _g1 )) {
HXLINE(  40)					f(_g1);
            				}
            			}
            			break;
            			case (int)4: {
HXLINE(  42)				f(_g->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >());
            			}
            			break;
            			case (int)5: {
HXLINE(  43)				::Array< ::Dynamic> _g2 = _g->_hx_getObject(0).StaticCast< ::Array< ::Dynamic> >();
HXLINE(  44)				{
HXLINE(  44)					int _g3 = 0;
HXDLIN(  44)					while((_g3 < _g2->length)){
HXLINE(  44)						 ::hxscript::syntax::Expr e1 = _g2->__get(_g3).StaticCast<  ::hxscript::syntax::Expr >();
HXDLIN(  44)						_g3 = (_g3 + 1);
HXLINE(  45)						f(e1);
            					}
            				}
            			}
            			break;
            			case (int)6: {
HXLINE(  47)				f(_g->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >());
            			}
            			break;
            			case (int)7: {
HXLINE(  49)				f(_g->_hx_getObject(1).StaticCast<  ::hxscript::syntax::Expr >());
HXLINE(  50)				f(_g->_hx_getObject(2).StaticCast<  ::hxscript::syntax::Expr >());
            			}
            			break;
            			case (int)8: {
HXLINE(  52)				f(_g->_hx_getObject(2).StaticCast<  ::hxscript::syntax::Expr >());
            			}
            			break;
            			case (int)9: {
HXLINE(  53)				::Array< ::Dynamic> _g4 = _g->_hx_getObject(1).StaticCast< ::Array< ::Dynamic> >();
HXDLIN(  53)				{
HXLINE(  54)					f(_g->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >());
HXLINE(  55)					{
HXLINE(  55)						int _g5 = 0;
HXDLIN(  55)						while((_g5 < _g4->length)){
HXLINE(  55)							 ::hxscript::syntax::Expr a = _g4->__get(_g5).StaticCast<  ::hxscript::syntax::Expr >();
HXDLIN(  55)							_g5 = (_g5 + 1);
HXLINE(  56)							f(a);
            						}
            					}
            				}
            			}
            			break;
            			case (int)10: {
HXLINE(  57)				 ::hxscript::syntax::Expr _g6 = _g->_hx_getObject(2).StaticCast<  ::hxscript::syntax::Expr >();
HXDLIN(  57)				{
HXLINE(  58)					f(_g->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >());
HXLINE(  59)					f(_g->_hx_getObject(1).StaticCast<  ::hxscript::syntax::Expr >());
HXLINE(  60)					if (::hx::IsNotNull( _g6 )) {
HXLINE(  61)						f(_g6);
            					}
            				}
            			}
            			break;
            			case (int)11: {
HXLINE(  63)				f(_g->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >());
HXLINE(  64)				f(_g->_hx_getObject(1).StaticCast<  ::hxscript::syntax::Expr >());
            			}
            			break;
            			case (int)12: {
HXLINE(  69)				f(_g->_hx_getObject(1).StaticCast<  ::hxscript::syntax::Expr >());
HXLINE(  70)				f(_g->_hx_getObject(2).StaticCast<  ::hxscript::syntax::Expr >());
            			}
            			break;
            			case (int)13: case (int)14: {
            			}
            			break;
            			case (int)15: {
HXLINE(  76)				f(_g->_hx_getObject(1).StaticCast<  ::hxscript::syntax::Expr >());
            			}
            			break;
            			case (int)16: {
HXLINE(  77)				 ::hxscript::syntax::Expr _g7 = _g->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >();
HXLINE(  78)				if (::hx::IsNotNull( _g7 )) {
HXLINE(  79)					f(_g7);
            				}
            			}
            			break;
            			case (int)17: {
HXLINE(  81)				f(_g->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >());
HXLINE(  82)				f(_g->_hx_getObject(1).StaticCast<  ::hxscript::syntax::Expr >());
            			}
            			break;
            			case (int)18: {
HXLINE(  83)				::Array< ::Dynamic> _g8 = _g->_hx_getObject(0).StaticCast< ::Array< ::Dynamic> >();
HXLINE(  84)				{
HXLINE(  84)					int _g9 = 0;
HXDLIN(  84)					while((_g9 < _g8->length)){
HXLINE(  84)						 ::hxscript::syntax::Expr e2 = _g8->__get(_g9).StaticCast<  ::hxscript::syntax::Expr >();
HXDLIN(  84)						_g9 = (_g9 + 1);
HXLINE(  85)						f(e2);
            					}
            				}
            			}
            			break;
            			case (int)19: {
HXLINE(  86)				::Array< ::Dynamic> _g10 = _g->_hx_getObject(1).StaticCast< ::Array< ::Dynamic> >();
HXLINE(  87)				{
HXLINE(  87)					int _g11 = 0;
HXDLIN(  87)					while((_g11 < _g10->length)){
HXLINE(  87)						 ::hxscript::syntax::Expr e3 = _g10->__get(_g11).StaticCast<  ::hxscript::syntax::Expr >();
HXDLIN(  87)						_g11 = (_g11 + 1);
HXLINE(  88)						f(e3);
            					}
            				}
            			}
            			break;
            			case (int)20: {
HXLINE(  90)				f(_g->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >());
            			}
            			break;
            			case (int)21: {
HXLINE(  91)				::Array< ::Dynamic> _g12 = _g->_hx_getObject(4).StaticCast< ::Array< ::Dynamic> >();
HXDLIN(  91)				{
HXLINE(  92)					f(_g->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >());
HXLINE(  93)					f(_g->_hx_getObject(3).StaticCast<  ::hxscript::syntax::Expr >());
HXLINE(  94)					if (::hx::IsNotNull( _g12 )) {
HXLINE(  95)						int _g13 = 0;
HXDLIN(  95)						while((_g13 < _g12->length)){
HXLINE(  95)							 ::Dynamic cc = _g12->__get(_g13);
HXDLIN(  95)							_g13 = (_g13 + 1);
HXLINE(  96)							f( ::Dynamic(cc->__Field(HX_("expr",35,fd,1d,43),::hx::paccDynamic)));
            						}
            					}
            				}
            			}
            			break;
            			case (int)22: {
HXLINE(  97)				::Array< ::Dynamic> _g14 = _g->_hx_getObject(0).StaticCast< ::Array< ::Dynamic> >();
HXLINE(  98)				{
HXLINE(  98)					int _g15 = 0;
HXDLIN(  98)					while((_g15 < _g14->length)){
HXLINE(  98)						 ::Dynamic fi = _g14->__get(_g15);
HXDLIN(  98)						_g15 = (_g15 + 1);
HXLINE(  99)						f( ::Dynamic(fi->__Field(HX_("e",65,00,00,00),::hx::paccDynamic)));
            					}
            				}
            			}
            			break;
            			case (int)23: {
HXLINE( 101)				f(_g->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >());
HXLINE( 102)				f(_g->_hx_getObject(1).StaticCast<  ::hxscript::syntax::Expr >());
HXLINE( 103)				f(_g->_hx_getObject(2).StaticCast<  ::hxscript::syntax::Expr >());
            			}
            			break;
            			case (int)24: {
HXLINE( 104)				::Array< ::Dynamic> _g16 = _g->_hx_getObject(1).StaticCast< ::Array< ::Dynamic> >();
HXDLIN( 104)				 ::hxscript::syntax::Expr _g17 = _g->_hx_getObject(2).StaticCast<  ::hxscript::syntax::Expr >();
HXDLIN( 104)				{
HXLINE( 105)					f(_g->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >());
HXLINE( 106)					{
HXLINE( 106)						int _g18 = 0;
HXDLIN( 106)						while((_g18 < _g16->length)){
HXLINE( 106)							 ::Dynamic c = _g16->__get(_g18);
HXDLIN( 106)							_g18 = (_g18 + 1);
HXLINE( 107)							{
HXLINE( 107)								int _g19 = 0;
HXDLIN( 107)								::Array< ::Dynamic> _g20 = ( (::Array< ::Dynamic>)(c->__Field(HX_("values",e2,03,b7,4f),::hx::paccDynamic)) );
HXDLIN( 107)								while((_g19 < _g20->length)){
HXLINE( 107)									 ::hxscript::syntax::Expr v = _g20->__get(_g19).StaticCast<  ::hxscript::syntax::Expr >();
HXDLIN( 107)									_g19 = (_g19 + 1);
HXLINE( 108)									f(v);
            								}
            							}
HXLINE( 109)							f( ::Dynamic(c->__Field(HX_("expr",35,fd,1d,43),::hx::paccDynamic)));
            						}
            					}
HXLINE( 111)					if (::hx::IsNotNull( _g17 )) {
HXLINE( 112)						f(_g17);
            					}
            				}
            			}
            			break;
            			case (int)25: {
HXLINE(  66)				f(_g->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >());
HXLINE(  67)				f(_g->_hx_getObject(1).StaticCast<  ::hxscript::syntax::Expr >());
            			}
            			break;
            			case (int)26: {
HXLINE( 113)				::Array< ::Dynamic> _g21 = _g->_hx_getObject(1).StaticCast< ::Array< ::Dynamic> >();
HXDLIN( 113)				 ::hxscript::syntax::Expr _g22 = _g->_hx_getObject(2).StaticCast<  ::hxscript::syntax::Expr >();
HXDLIN( 113)				{
HXLINE( 114)					if (::hx::IsNotNull( _g21 )) {
HXLINE( 115)						int _g23 = 0;
HXDLIN( 115)						while((_g23 < _g21->length)){
HXLINE( 115)							 ::hxscript::syntax::Expr a1 = _g21->__get(_g23).StaticCast<  ::hxscript::syntax::Expr >();
HXDLIN( 115)							_g23 = (_g23 + 1);
HXLINE( 116)							f(a1);
            						}
            					}
HXLINE( 117)					f(_g22);
            				}
            			}
            			break;
            			case (int)27: {
HXLINE( 119)				f(_g->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >());
            			}
            			break;
            			case (int)28: {
HXLINE(  72)				f(_g->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >());
HXLINE(  73)				f(_g->_hx_getObject(1).StaticCast<  ::hxscript::syntax::Expr >());
            			}
            			break;
            			case (int)29: {
HXLINE( 121)				f(_g->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >());
            			}
            			break;
            			case (int)30: {
            			}
            			break;
            			case (int)31: {
            			}
            			break;
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(ExprTools_obj,iter,(void))

bool ExprTools_obj::isOptionalField( ::Dynamic f){
            	HX_STACKFRAME(&_hx_pos_aac85055b8300b90_233_isOptionalField)
HXLINE( 234)		bool _hx_tmp;
HXDLIN( 234)		if (::hx::IsNotNull( f->__Field(HX_("t",74,00,00,00),::hx::paccDynamic) )) {
HXLINE( 234)			if (( ::Dynamic(f->__Field(HX_("t",74,00,00,00),::hx::paccDynamic)).StaticCast< ::hx::EnumBase >()->_hx_getIndex() == 4)) {
HXLINE( 234)				_hx_tmp = true;
            			}
            			else {
HXLINE( 234)				_hx_tmp = false;
            			}
            		}
            		else {
HXLINE( 234)			_hx_tmp = false;
            		}
HXDLIN( 234)		if (_hx_tmp) {
HXLINE( 235)			return true;
            		}
HXLINE( 236)		if (::hx::IsNotNull( f->__Field(HX_("meta",c5,4a,59,48),::hx::paccDynamic) )) {
HXLINE( 237)			int _g = 0;
HXDLIN( 237)			::Array< ::Dynamic> _g1 = ( (::Array< ::Dynamic>)(f->__Field(HX_("meta",c5,4a,59,48),::hx::paccDynamic)) );
HXDLIN( 237)			while((_g < _g1->length)){
HXLINE( 237)				 ::Dynamic m = _g1->__get(_g);
HXDLIN( 237)				_g = (_g + 1);
HXLINE( 238)				if (::hx::IsEq( m->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic),HX_(":optional",da,79,20,e9) )) {
HXLINE( 239)					return true;
            				}
            			}
            		}
HXLINE( 240)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(ExprTools_obj,isOptionalField,return )


ExprTools_obj::ExprTools_obj()
{
}

bool ExprTools_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"iter") ) { outValue = iter_dyn(); return true; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"isOptionalField") ) { outValue = isOptionalField_dyn(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *ExprTools_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *ExprTools_obj_sStaticStorageInfo = 0;
#endif

::hx::Class ExprTools_obj::__mClass;

static ::String ExprTools_obj_sStaticFields[] = {
	HX_("iter",18,c5,bf,45),
	HX_("isOptionalField",b0,fa,d2,aa),
	::String(null())
};

void ExprTools_obj::__register()
{
	ExprTools_obj _hx_dummy;
	ExprTools_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.syntax.ExprTools",6e,e3,91,b7);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &ExprTools_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(ExprTools_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< ExprTools_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = ExprTools_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = ExprTools_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace hxscript
} // end namespace syntax
