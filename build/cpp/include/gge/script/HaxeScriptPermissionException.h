// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_script_HaxeScriptPermissionException
#define INCLUDED_gge_script_HaxeScriptPermissionException

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_haxe_Exception
#include <haxe/Exception.h>
#endif
HX_DECLARE_STACK_FRAME(_hx_pos_ad5c6840e5dd1675_90_new)
HX_DECLARE_CLASS2(gge,script,HaxeScriptPermissionException)
HX_DECLARE_CLASS1(haxe,Exception)

namespace gge{
namespace script{


class HXCPP_CLASS_ATTRIBUTES HaxeScriptPermissionException_obj : public  ::haxe::Exception_obj
{
	public:
		typedef  ::haxe::Exception_obj super;
		typedef HaxeScriptPermissionException_obj OBJ_;
		HaxeScriptPermissionException_obj();

	public:
		enum { _hx_ClassId = 0x2e86dd23 };

		void __construct(::String permission,::String __o_action);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.script.HaxeScriptPermissionException")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.script.HaxeScriptPermissionException"); }

		inline static ::hx::ObjectPtr< HaxeScriptPermissionException_obj > __new(::String permission,::String __o_action) {
			::hx::ObjectPtr< HaxeScriptPermissionException_obj > __this = new HaxeScriptPermissionException_obj();
			__this->__construct(permission,__o_action);
			return __this;
		}

		inline static ::hx::ObjectPtr< HaxeScriptPermissionException_obj > __alloc(::hx::Ctx *_hx_ctx,::String permission,::String __o_action) {
			HaxeScriptPermissionException_obj *__this = (HaxeScriptPermissionException_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(HaxeScriptPermissionException_obj), true, "gge.script.HaxeScriptPermissionException"));
			*(void **)__this = HaxeScriptPermissionException_obj::_hx_vtable;
{
            		::String action = __o_action;
            		if (::hx::IsNull(__o_action)) action = HX_("",00,00,00,00);
            	HX_STACKFRAME(&_hx_pos_ad5c6840e5dd1675_90_new)
HXLINE(  91)		::String suffix;
HXDLIN(  91)		bool suffix1;
HXDLIN(  91)		if (::hx::IsNotNull( action )) {
HXLINE(  91)			suffix1 = (action.length == 0);
            		}
            		else {
HXLINE(  91)			suffix1 = true;
            		}
HXDLIN(  91)		if (suffix1) {
HXLINE(  91)			suffix = HX_("",00,00,00,00);
            		}
            		else {
HXLINE(  91)			suffix = (HX_(" for ",17,f1,92,b0) + action);
            		}
HXLINE(  92)		__this->super::__construct(((HX_("script permission denied: ",5d,87,82,24) + permission) + suffix),null(),null());
HXLINE(  93)		::String _hx_tmp;
HXDLIN(  93)		if (::hx::IsNull( permission )) {
HXLINE(  93)			_hx_tmp = HX_("",00,00,00,00);
            		}
            		else {
HXLINE(  93)			_hx_tmp = permission;
            		}
HXDLIN(  93)		( ( ::gge::script::HaxeScriptPermissionException)(__this) )->permission = _hx_tmp;
HXLINE(  94)		::String _hx_tmp1;
HXDLIN(  94)		if (::hx::IsNull( action )) {
HXLINE(  94)			_hx_tmp1 = HX_("",00,00,00,00);
            		}
            		else {
HXLINE(  94)			_hx_tmp1 = action;
            		}
HXDLIN(  94)		( ( ::gge::script::HaxeScriptPermissionException)(__this) )->action = _hx_tmp1;
            	}
		
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~HaxeScriptPermissionException_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("HaxeScriptPermissionException",cf,7c,cd,a4); }

		::String permission;
		::String action;
};

} // end namespace gge
} // end namespace script

#endif /* INCLUDED_gge_script_HaxeScriptPermissionException */ 
