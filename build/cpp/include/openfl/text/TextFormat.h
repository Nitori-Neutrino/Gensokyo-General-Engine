// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_openfl_text_TextFormat
#define INCLUDED_openfl_text_TextFormat

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_STACK_FRAME(_hx_pos_c5f39c48023aa9de_4_new)
HX_DECLARE_CLASS2(openfl,text,TextFormat)

namespace openfl{
namespace text{


class HXCPP_CLASS_ATTRIBUTES TextFormat_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef TextFormat_obj OBJ_;
		TextFormat_obj();

	public:
		enum { _hx_ClassId = 0x2a1c7fe1 };

		void __construct(::String font,::hx::Null< Float >  __o_size,::hx::Null< int >  __o_color,::hx::Null< bool >  __o_bold,::hx::Null< bool >  __o_italic,::hx::Null< bool >  __o_underline,::String __o_url,::String __o_target,::String align,::hx::Null< Float >  __o_leftMargin,::hx::Null< Float >  __o_rightMargin,::hx::Null< Float >  __o_indent,::hx::Null< Float >  __o_leading);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="openfl.text.TextFormat")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"openfl.text.TextFormat"); }

		inline static ::hx::ObjectPtr< TextFormat_obj > __new(::String font,::hx::Null< Float >  __o_size,::hx::Null< int >  __o_color,::hx::Null< bool >  __o_bold,::hx::Null< bool >  __o_italic,::hx::Null< bool >  __o_underline,::String __o_url,::String __o_target,::String align,::hx::Null< Float >  __o_leftMargin,::hx::Null< Float >  __o_rightMargin,::hx::Null< Float >  __o_indent,::hx::Null< Float >  __o_leading) {
			::hx::ObjectPtr< TextFormat_obj > __this = new TextFormat_obj();
			__this->__construct(font,__o_size,__o_color,__o_bold,__o_italic,__o_underline,__o_url,__o_target,align,__o_leftMargin,__o_rightMargin,__o_indent,__o_leading);
			return __this;
		}

		inline static ::hx::ObjectPtr< TextFormat_obj > __alloc(::hx::Ctx *_hx_ctx,::String font,::hx::Null< Float >  __o_size,::hx::Null< int >  __o_color,::hx::Null< bool >  __o_bold,::hx::Null< bool >  __o_italic,::hx::Null< bool >  __o_underline,::String __o_url,::String __o_target,::String align,::hx::Null< Float >  __o_leftMargin,::hx::Null< Float >  __o_rightMargin,::hx::Null< Float >  __o_indent,::hx::Null< Float >  __o_leading) {
			TextFormat_obj *__this = (TextFormat_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(TextFormat_obj), true, "openfl.text.TextFormat"));
			*(void **)__this = TextFormat_obj::_hx_vtable;
{
            		Float size = __o_size.Default(12);
            		int color = __o_color.Default(0);
            		bool bold = __o_bold.Default(false);
            		bool italic = __o_italic.Default(false);
            		bool underline = __o_underline.Default(false);
            		::String url = __o_url;
            		if (::hx::IsNull(__o_url)) url = HX_("",00,00,00,00);
            		::String target = __o_target;
            		if (::hx::IsNull(__o_target)) target = HX_("",00,00,00,00);
            		Float leftMargin = __o_leftMargin.Default(0);
            		Float rightMargin = __o_rightMargin.Default(0);
            		Float indent = __o_indent.Default(0);
            		Float leading = __o_leading.Default(0);
            	HX_STACKFRAME(&_hx_pos_c5f39c48023aa9de_4_new)
HXLINE(  16)		( ( ::openfl::text::TextFormat)(__this) )->letterSpacing = ((Float)0);
HXLINE(  30)		( ( ::openfl::text::TextFormat)(__this) )->font = font;
HXLINE(  31)		( ( ::openfl::text::TextFormat)(__this) )->size = size;
HXLINE(  32)		( ( ::openfl::text::TextFormat)(__this) )->color = color;
HXLINE(  33)		( ( ::openfl::text::TextFormat)(__this) )->bold = bold;
HXLINE(  34)		( ( ::openfl::text::TextFormat)(__this) )->italic = italic;
HXLINE(  35)		( ( ::openfl::text::TextFormat)(__this) )->underline = underline;
HXLINE(  36)		( ( ::openfl::text::TextFormat)(__this) )->url = url;
HXLINE(  37)		( ( ::openfl::text::TextFormat)(__this) )->target = target;
HXLINE(  38)		::String _hx_tmp;
HXDLIN(  38)		if (::hx::IsNull( align )) {
HXLINE(  38)			_hx_tmp = HX_("left",07,08,b0,47);
            		}
            		else {
HXLINE(  38)			_hx_tmp = align;
            		}
HXDLIN(  38)		( ( ::openfl::text::TextFormat)(__this) )->align = _hx_tmp;
HXLINE(  39)		( ( ::openfl::text::TextFormat)(__this) )->leftMargin = leftMargin;
HXLINE(  40)		( ( ::openfl::text::TextFormat)(__this) )->rightMargin = rightMargin;
HXLINE(  41)		( ( ::openfl::text::TextFormat)(__this) )->indent = indent;
HXLINE(  42)		( ( ::openfl::text::TextFormat)(__this) )->leading = leading;
            	}
		
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~TextFormat_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("TextFormat",e4,13,30,2b); }

		::String align;
		bool bold;
		int color;
		::String font;
		Float indent;
		bool italic;
		Float leading;
		Float leftMargin;
		Float letterSpacing;
		Float rightMargin;
		Float size;
		::String target;
		bool underline;
		::String url;
};

} // end namespace openfl
} // end namespace text

#endif /* INCLUDED_openfl_text_TextFormat */ 
