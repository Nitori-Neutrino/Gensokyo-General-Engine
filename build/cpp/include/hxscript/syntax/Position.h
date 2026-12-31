// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_syntax_Position
#define INCLUDED_hxscript_syntax_Position

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_STACK_FRAME(_hx_pos_b295c4b6f7147664_42_new)
HX_DECLARE_CLASS2(hxscript,syntax,Position)

namespace hxscript{
namespace syntax{


class HXCPP_CLASS_ATTRIBUTES Position_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef Position_obj OBJ_;
		Position_obj();

	public:
		enum { _hx_ClassId = 0x3a95e76b };

		void __construct(::String origin,int line, ::Dynamic pmin, ::Dynamic pmax, ::Dynamic column);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="hxscript.syntax.Position")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"hxscript.syntax.Position"); }

		inline static ::hx::ObjectPtr< Position_obj > __new(::String origin,int line, ::Dynamic pmin, ::Dynamic pmax, ::Dynamic column) {
			::hx::ObjectPtr< Position_obj > __this = new Position_obj();
			__this->__construct(origin,line,pmin,pmax,column);
			return __this;
		}

		inline static ::hx::ObjectPtr< Position_obj > __alloc(::hx::Ctx *_hx_ctx,::String origin,int line, ::Dynamic pmin, ::Dynamic pmax, ::Dynamic column) {
			Position_obj *__this = (Position_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Position_obj), true, "hxscript.syntax.Position"));
			*(void **)__this = Position_obj::_hx_vtable;
{
            	HX_STACKFRAME(&_hx_pos_b295c4b6f7147664_42_new)
HXLINE(  56)		( ( ::hxscript::syntax::Position)(__this) )->column = 0;
HXLINE(  53)		( ( ::hxscript::syntax::Position)(__this) )->pmax = 0;
HXLINE(  50)		( ( ::hxscript::syntax::Position)(__this) )->pmin = 0;
HXLINE(  42)		( ( ::hxscript::syntax::Position)(__this) )->origin = origin;
HXDLIN(  42)		( ( ::hxscript::syntax::Position)(__this) )->line = line;
HXDLIN(  42)		if (::hx::IsNotNull( pmin )) {
HXDLIN(  42)			( ( ::hxscript::syntax::Position)(__this) )->pmin = ( (int)(pmin) );
            		}
HXDLIN(  42)		if (::hx::IsNotNull( pmax )) {
HXDLIN(  42)			( ( ::hxscript::syntax::Position)(__this) )->pmax = ( (int)(pmax) );
            		}
HXDLIN(  42)		if (::hx::IsNotNull( column )) {
HXDLIN(  42)			( ( ::hxscript::syntax::Position)(__this) )->column = ( (int)(column) );
            		}
            	}
		
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Position_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("Position",c9,5c,ac,a4); }

		::String origin;
		int line;
		int pmin;
		int pmax;
		int column;
};

} // end namespace hxscript
} // end namespace syntax

#endif /* INCLUDED_hxscript_syntax_Position */ 
