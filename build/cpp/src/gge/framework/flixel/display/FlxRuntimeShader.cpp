// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_EReg
#include <EReg.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_display_FlxRuntimeShader
#include <gge/framework/flixel/display/FlxRuntimeShader.h>
#endif
#ifndef INCLUDED_haxe_IMap
#include <haxe/IMap.h>
#endif
#ifndef INCLUDED_haxe_ds_StringMap
#include <haxe/ds/StringMap.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_c6a4ee747d7c93dd_12_new,"gge.framework.flixel.display.FlxRuntimeShader","new",0x3095cc02,"gge.framework.flixel.display.FlxRuntimeShader.new","gge/framework/flixel/display/FlxRuntimeShader.hx",12,0xfc6031ae)
HX_LOCAL_STACK_FRAME(_hx_pos_c6a4ee747d7c93dd_33_setFragmentSource,"gge.framework.flixel.display.FlxRuntimeShader","setFragmentSource",0xa1ad1b2f,"gge.framework.flixel.display.FlxRuntimeShader.setFragmentSource","gge/framework/flixel/display/FlxRuntimeShader.hx",33,0xfc6031ae)
HX_LOCAL_STACK_FRAME(_hx_pos_c6a4ee747d7c93dd_54___processGLData,"gge.framework.flixel.display.FlxRuntimeShader","__processGLData",0x6915f620,"gge.framework.flixel.display.FlxRuntimeShader.__processGLData","gge/framework/flixel/display/FlxRuntimeShader.hx",54,0xfc6031ae)
HX_LOCAL_STACK_FRAME(_hx_pos_c6a4ee747d7c93dd_69_revalidate,"gge.framework.flixel.display.FlxRuntimeShader","revalidate",0x50fb3be7,"gge.framework.flixel.display.FlxRuntimeShader.revalidate","gge/framework/flixel/display/FlxRuntimeShader.hx",69,0xfc6031ae)
HX_LOCAL_STACK_FRAME(_hx_pos_c6a4ee747d7c93dd_124_hasUniform,"gge.framework.flixel.display.FlxRuntimeShader","hasUniform",0xb1c7c598,"gge.framework.flixel.display.FlxRuntimeShader.hasUniform","gge/framework/flixel/display/FlxRuntimeShader.hx",124,0xfc6031ae)
HX_LOCAL_STACK_FRAME(_hx_pos_c6a4ee747d7c93dd_127_getUniformNames,"gge.framework.flixel.display.FlxRuntimeShader","getUniformNames",0x76591e4c,"gge.framework.flixel.display.FlxRuntimeShader.getUniformNames","gge/framework/flixel/display/FlxRuntimeShader.hx",127,0xfc6031ae)
HX_LOCAL_STACK_FRAME(_hx_pos_c6a4ee747d7c93dd_136_removeUniform,"gge.framework.flixel.display.FlxRuntimeShader","removeUniform",0x99883772,"gge.framework.flixel.display.FlxRuntimeShader.removeUniform","gge/framework/flixel/display/FlxRuntimeShader.hx",136,0xfc6031ae)
HX_LOCAL_STACK_FRAME(_hx_pos_c6a4ee747d7c93dd_143_setShaderFloat,"gge.framework.flixel.display.FlxRuntimeShader","setShaderFloat",0x727eef53,"gge.framework.flixel.display.FlxRuntimeShader.setShaderFloat","gge/framework/flixel/display/FlxRuntimeShader.hx",143,0xfc6031ae)
HX_LOCAL_STACK_FRAME(_hx_pos_c6a4ee747d7c93dd_74_validateSource,"gge.framework.flixel.display.FlxRuntimeShader","validateSource",0x76f6cdaf,"gge.framework.flixel.display.FlxRuntimeShader.validateSource","gge/framework/flixel/display/FlxRuntimeShader.hx",74,0xfc6031ae)
namespace gge{
namespace framework{
namespace flixel{
namespace display{

void FlxRuntimeShader_obj::__construct(::String fragmentSource,::String vertexSource){
            	HX_GC_STACKFRAME(&_hx_pos_c6a4ee747d7c93dd_12_new)
HXLINE(  21)		this->vertexUniforms = ::Array_obj< ::String >::__new(0);
HXLINE(  20)		this->fragmentUniforms = ::Array_obj< ::String >::__new(0);
HXLINE(  18)		this->compileError = null();
HXLINE(  15)		this->data =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE(  14)		this->glVertexSource = HX_("",00,00,00,00);
HXLINE(  13)		this->glFragmentSource = HX_("",00,00,00,00);
HXLINE(  24)		if (::hx::IsNotNull( fragmentSource )) {
HXLINE(  24)			this->glFragmentSource = fragmentSource;
            		}
HXLINE(  25)		if (::hx::IsNotNull( vertexSource )) {
HXLINE(  25)			this->glVertexSource = vertexSource;
            		}
HXLINE(  27)		bool _hx_tmp;
HXDLIN(  27)		if (::hx::IsNotNull( this->glFragmentSource )) {
HXLINE(  27)			_hx_tmp = (this->glFragmentSource != HX_("",00,00,00,00));
            		}
            		else {
HXLINE(  27)			_hx_tmp = false;
            		}
HXDLIN(  27)		if (_hx_tmp) {
HXLINE(  27)			this->fragmentUniforms = this->_hx___processGLData(this->glFragmentSource,HX_("uniform",34,41,64,b5));
            		}
HXLINE(  28)		bool _hx_tmp1;
HXDLIN(  28)		if (::hx::IsNotNull( this->glVertexSource )) {
HXLINE(  28)			_hx_tmp1 = (this->glVertexSource != HX_("",00,00,00,00));
            		}
            		else {
HXLINE(  28)			_hx_tmp1 = false;
            		}
HXDLIN(  28)		if (_hx_tmp1) {
HXLINE(  28)			this->vertexUniforms = this->_hx___processGLData(this->glVertexSource,HX_("uniform",34,41,64,b5));
            		}
HXLINE(  29)		this->revalidate();
            	}

Dynamic FlxRuntimeShader_obj::__CreateEmpty() { return new FlxRuntimeShader_obj; }

void *FlxRuntimeShader_obj::_hx_vtable = 0;

Dynamic FlxRuntimeShader_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxRuntimeShader_obj > _hx_result = new FlxRuntimeShader_obj();
	_hx_result->__construct(inArgs[0],inArgs[1]);
	return _hx_result;
}

bool FlxRuntimeShader_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x6c036ef4;
}

void FlxRuntimeShader_obj::setFragmentSource(::String source){
            	HX_STACKFRAME(&_hx_pos_c6a4ee747d7c93dd_33_setFragmentSource)
HXLINE(  34)		::Array< ::String > old = this->fragmentUniforms;
HXLINE(  35)		::String _hx_tmp;
HXDLIN(  35)		if (::hx::IsNull( source )) {
HXLINE(  35)			_hx_tmp = HX_("",00,00,00,00);
            		}
            		else {
HXLINE(  35)			_hx_tmp = source;
            		}
HXDLIN(  35)		this->glFragmentSource = _hx_tmp;
HXLINE(  36)		this->fragmentUniforms = this->_hx___processGLData(this->glFragmentSource,HX_("uniform",34,41,64,b5));
HXLINE(  37)		{
HXLINE(  37)			int _g = 0;
HXDLIN(  37)			while((_g < old->length)){
HXLINE(  37)				::String name = old->__get(_g);
HXDLIN(  37)				_g = (_g + 1);
HXLINE(  38)				bool _hx_tmp1;
HXDLIN(  38)				if ((this->fragmentUniforms->indexOf(name,null()) < 0)) {
HXLINE(  38)					_hx_tmp1 = (this->vertexUniforms->indexOf(name,null()) < 0);
            				}
            				else {
HXLINE(  38)					_hx_tmp1 = false;
            				}
HXDLIN(  38)				if (_hx_tmp1) {
HXLINE(  38)					this->data->remove(name);
            				}
            			}
            		}
HXLINE(  40)		this->revalidate();
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxRuntimeShader_obj,setFragmentSource,(void))

::Array< ::String > FlxRuntimeShader_obj::_hx___processGLData(::String source,::String declaration){
            	HX_GC_STACKFRAME(&_hx_pos_c6a4ee747d7c93dd_54___processGLData)
HXLINE(  55)		::Array< ::String > names = ::Array_obj< ::String >::__new(0);
HXLINE(  56)		bool _hx_tmp;
HXDLIN(  56)		if (::hx::IsNotNull( source )) {
HXLINE(  56)			_hx_tmp = (source.length == 0);
            		}
            		else {
HXLINE(  56)			_hx_tmp = true;
            		}
HXDLIN(  56)		if (_hx_tmp) {
HXLINE(  56)			return names;
            		}
HXLINE(  58)		 ::EReg pattern =  ::EReg_obj::__alloc( HX_CTX ,HX_("uniform\\s+(?:(?:lowp|mediump|highp)\\s+)?\\w+\\s+(\\w+)\\s*(?:\\[[^\\]]+\\])?\\s*;",6f,7e,05,96),HX_("g",67,00,00,00));
HXLINE(  59)		::String remaining = source;
HXLINE(  60)		while(pattern->match(remaining)){
HXLINE(  61)			::String name = pattern->matched(1);
HXLINE(  62)			if ((names->indexOf(name,null()) < 0)) {
HXLINE(  62)				names->push(name);
            			}
HXLINE(  63)			if (!(this->data->exists(name))) {
HXLINE(  63)				this->data->set(name, ::Dynamic(::hx::Anon_obj::Create(1)
            					->setFixed(0,HX_("value",71,7f,b8,31),::cpp::VirtualArray_obj::__new(0))));
            			}
HXLINE(  64)			remaining = pattern->matchedRight();
            		}
HXLINE(  66)		return names;
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxRuntimeShader_obj,_hx___processGLData,return )

void FlxRuntimeShader_obj::revalidate(){
            	HX_STACKFRAME(&_hx_pos_c6a4ee747d7c93dd_69_revalidate)
HXLINE(  70)		::String fragmentError = ::gge::framework::flixel::display::FlxRuntimeShader_obj::validateSource(this->glFragmentSource);
HXLINE(  71)		::String _hx_tmp;
HXDLIN(  71)		if (::hx::IsNotNull( fragmentError )) {
HXLINE(  71)			_hx_tmp = fragmentError;
            		}
            		else {
HXLINE(  71)			_hx_tmp = ::gge::framework::flixel::display::FlxRuntimeShader_obj::validateSource(this->glVertexSource);
            		}
HXDLIN(  71)		this->compileError = _hx_tmp;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxRuntimeShader_obj,revalidate,(void))

bool FlxRuntimeShader_obj::hasUniform(::String name){
            	HX_STACKFRAME(&_hx_pos_c6a4ee747d7c93dd_124_hasUniform)
HXDLIN( 124)		if (::hx::IsNotNull( name )) {
HXDLIN( 124)			return this->data->exists(name);
            		}
            		else {
HXDLIN( 124)			return false;
            		}
HXDLIN( 124)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxRuntimeShader_obj,hasUniform,return )

::Array< ::String > FlxRuntimeShader_obj::getUniformNames(){
            	HX_GC_STACKFRAME(&_hx_pos_c6a4ee747d7c93dd_127_getUniformNames)
HXLINE( 128)		::Array< ::String > names = ::Array_obj< ::String >::__new(0);
HXLINE( 129)		 ::haxe::ds::StringMap all =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE( 130)		{
HXLINE( 130)			int _g = 0;
HXDLIN( 130)			::Array< ::String > _g1 = this->fragmentUniforms;
HXDLIN( 130)			while((_g < _g1->length)){
HXLINE( 130)				::String name = _g1->__get(_g);
HXDLIN( 130)				_g = (_g + 1);
HXDLIN( 130)				all->set(name,true);
            			}
            		}
HXLINE( 131)		{
HXLINE( 131)			int _g2 = 0;
HXDLIN( 131)			::Array< ::String > _g3 = this->vertexUniforms;
HXDLIN( 131)			while((_g2 < _g3->length)){
HXLINE( 131)				::String name1 = _g3->__get(_g2);
HXDLIN( 131)				_g2 = (_g2 + 1);
HXDLIN( 131)				all->set(name1,true);
            			}
            		}
HXLINE( 132)		{
HXLINE( 132)			 ::Dynamic name2 = all->keys();
HXDLIN( 132)			while(( (bool)(name2->__Field(HX_("hasNext",6d,a5,46,18),::hx::paccDynamic)()) )){
HXLINE( 132)				names->push(name2->__Field(HX_("next",f3,84,02,49),::hx::paccDynamic)());
            			}
            		}
HXLINE( 133)		return names;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxRuntimeShader_obj,getUniformNames,return )

void FlxRuntimeShader_obj::removeUniform(::String name){
            	HX_STACKFRAME(&_hx_pos_c6a4ee747d7c93dd_136_removeUniform)
HXLINE( 137)		if (::hx::IsNull( name )) {
HXLINE( 137)			return;
            		}
HXLINE( 138)		this->data->remove(name);
HXLINE( 139)		this->fragmentUniforms->remove(name);
HXLINE( 140)		this->vertexUniforms->remove(name);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxRuntimeShader_obj,removeUniform,(void))

void FlxRuntimeShader_obj::setShaderFloat(::String name,Float value){
            	HX_STACKFRAME(&_hx_pos_c6a4ee747d7c93dd_143_setShaderFloat)
HXLINE( 144)		bool _hx_tmp;
HXDLIN( 144)		if (::hx::IsNotNull( name )) {
HXLINE( 144)			_hx_tmp = (name.length == 0);
            		}
            		else {
HXLINE( 144)			_hx_tmp = true;
            		}
HXDLIN( 144)		if (_hx_tmp) {
HXLINE( 144)			return;
            		}
HXLINE( 145)		Float _hx_tmp1;
HXDLIN( 145)		if (::Math_obj::isFinite(value)) {
HXLINE( 145)			_hx_tmp1 = value;
            		}
            		else {
HXLINE( 145)			_hx_tmp1 = ( (Float)(0) );
            		}
HXDLIN( 145)		this->data->set(name, ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("value",71,7f,b8,31),::Array_obj< Float >::__new(1)->init(0,_hx_tmp1))));
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxRuntimeShader_obj,setShaderFloat,(void))

::String FlxRuntimeShader_obj::validateSource(::String source){
            	HX_STACKFRAME(&_hx_pos_c6a4ee747d7c93dd_74_validateSource)
HXLINE(  75)		bool _hx_tmp;
HXDLIN(  75)		if (::hx::IsNotNull( source )) {
HXLINE(  75)			_hx_tmp = (source.length == 0);
            		}
            		else {
HXLINE(  75)			_hx_tmp = true;
            		}
HXDLIN(  75)		if (_hx_tmp) {
HXLINE(  75)			return null();
            		}
HXLINE(  76)		int depth = 0;
HXLINE(  77)		int index = 0;
HXLINE(  78)		int length = source.length;
HXLINE(  79)		while((index < length)){
HXLINE(  80)			 ::Dynamic code = source.charCodeAt(index);
HXLINE(  81)			bool _hx_tmp1;
HXDLIN(  81)			if (::hx::IsEq( code,47 )) {
HXLINE(  81)				_hx_tmp1 = ((index + 1) < length);
            			}
            			else {
HXLINE(  81)				_hx_tmp1 = false;
            			}
HXDLIN(  81)			if (_hx_tmp1) {
HXLINE(  82)				 ::Dynamic next = source.charCodeAt((index + 1));
HXLINE(  83)				if (::hx::IsEq( next,47 )) {
HXLINE(  84)					index = (index + 2);
HXLINE(  85)					while(true){
HXLINE(  85)						bool _hx_tmp2;
HXDLIN(  85)						if ((index < length)) {
HXLINE(  85)							_hx_tmp2 = ::hx::IsNotEq( source.charCodeAt(index),10 );
            						}
            						else {
HXLINE(  85)							_hx_tmp2 = false;
            						}
HXDLIN(  85)						if (!(_hx_tmp2)) {
HXLINE(  85)							goto _hx_goto_14;
            						}
HXDLIN(  85)						index = (index + 1);
            					}
            					_hx_goto_14:;
HXLINE(  86)					continue;
            				}
HXLINE(  88)				if (::hx::IsEq( next,42 )) {
HXLINE(  89)					index = (index + 2);
HXLINE(  90)					while(true){
HXLINE(  90)						bool _hx_tmp3;
HXDLIN(  90)						if (((index + 1) < length)) {
HXLINE(  91)							bool _hx_tmp4;
HXDLIN(  91)							if (::hx::IsEq( source.charCodeAt(index),42 )) {
HXLINE(  91)								_hx_tmp4 = ::hx::IsEq( source.charCodeAt((index + 1)),47 );
            							}
            							else {
HXLINE(  91)								_hx_tmp4 = false;
            							}
HXLINE(  90)							_hx_tmp3 = !(_hx_tmp4);
            						}
            						else {
HXLINE(  90)							_hx_tmp3 = false;
            						}
HXDLIN(  90)						if (!(_hx_tmp3)) {
HXLINE(  90)							goto _hx_goto_15;
            						}
HXLINE(  92)						index = (index + 1);
            					}
            					_hx_goto_15:;
HXLINE(  94)					if (((index + 2) <= length)) {
HXLINE(  94)						index = (index + 2);
            					}
            					else {
HXLINE(  94)						index = length;
            					}
HXLINE(  95)					continue;
            				}
            			}
HXLINE(  98)			bool _hx_tmp5;
HXDLIN(  98)			if (::hx::IsNotEq( code,34 )) {
HXLINE(  98)				_hx_tmp5 = ::hx::IsEq( code,39 );
            			}
            			else {
HXLINE(  98)				_hx_tmp5 = true;
            			}
HXDLIN(  98)			if (_hx_tmp5) {
HXLINE( 100)				index = (index + 1);
HXLINE( 101)				while((index < length)){
HXLINE( 102)					 ::Dynamic current = source.charCodeAt(index);
HXLINE( 103)					if (::hx::IsEq( current,92 )) {
HXLINE( 104)						index = (index + 2);
HXLINE( 105)						continue;
            					}
HXLINE( 107)					index = (index + 1);
HXLINE( 108)					if (::hx::IsEq( current,code )) {
HXLINE( 108)						goto _hx_goto_16;
            					}
            				}
            				_hx_goto_16:;
HXLINE( 110)				continue;
            			}
HXLINE( 112)			if (::hx::IsEq( code,123 )) {
HXLINE( 113)				depth = (depth + 1);
            			}
            			else {
HXLINE( 114)				if (::hx::IsEq( code,125 )) {
HXLINE( 115)					depth = (depth - 1);
HXLINE( 116)					if ((depth < 0)) {
HXLINE( 116)						return HX_("unmatched closing brace",d3,52,cb,ea);
            					}
            				}
            			}
HXLINE( 118)			index = (index + 1);
            		}
HXLINE( 120)		if ((depth == 0)) {
HXLINE( 120)			return null();
            		}
            		else {
HXLINE( 120)			return HX_("unclosed brace",d8,e3,23,33);
            		}
HXDLIN( 120)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxRuntimeShader_obj,validateSource,return )


::hx::ObjectPtr< FlxRuntimeShader_obj > FlxRuntimeShader_obj::__new(::String fragmentSource,::String vertexSource) {
	::hx::ObjectPtr< FlxRuntimeShader_obj > __this = new FlxRuntimeShader_obj();
	__this->__construct(fragmentSource,vertexSource);
	return __this;
}

::hx::ObjectPtr< FlxRuntimeShader_obj > FlxRuntimeShader_obj::__alloc(::hx::Ctx *_hx_ctx,::String fragmentSource,::String vertexSource) {
	FlxRuntimeShader_obj *__this = (FlxRuntimeShader_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxRuntimeShader_obj), true, "gge.framework.flixel.display.FlxRuntimeShader"));
	*(void **)__this = FlxRuntimeShader_obj::_hx_vtable;
	__this->__construct(fragmentSource,vertexSource);
	return __this;
}

FlxRuntimeShader_obj::FlxRuntimeShader_obj()
{
}

void FlxRuntimeShader_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxRuntimeShader);
	HX_MARK_MEMBER_NAME(glFragmentSource,"glFragmentSource");
	HX_MARK_MEMBER_NAME(glVertexSource,"glVertexSource");
	HX_MARK_MEMBER_NAME(data,"data");
	HX_MARK_MEMBER_NAME(compileError,"compileError");
	HX_MARK_MEMBER_NAME(fragmentUniforms,"fragmentUniforms");
	HX_MARK_MEMBER_NAME(vertexUniforms,"vertexUniforms");
	HX_MARK_END_CLASS();
}

void FlxRuntimeShader_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(glFragmentSource,"glFragmentSource");
	HX_VISIT_MEMBER_NAME(glVertexSource,"glVertexSource");
	HX_VISIT_MEMBER_NAME(data,"data");
	HX_VISIT_MEMBER_NAME(compileError,"compileError");
	HX_VISIT_MEMBER_NAME(fragmentUniforms,"fragmentUniforms");
	HX_VISIT_MEMBER_NAME(vertexUniforms,"vertexUniforms");
}

::hx::Val FlxRuntimeShader_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"data") ) { return ::hx::Val( data ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"revalidate") ) { return ::hx::Val( revalidate_dyn() ); }
		if (HX_FIELD_EQ(inName,"hasUniform") ) { return ::hx::Val( hasUniform_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"compileError") ) { return ::hx::Val( compileError ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"removeUniform") ) { return ::hx::Val( removeUniform_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"glVertexSource") ) { return ::hx::Val( glVertexSource ); }
		if (HX_FIELD_EQ(inName,"vertexUniforms") ) { return ::hx::Val( vertexUniforms ); }
		if (HX_FIELD_EQ(inName,"setShaderFloat") ) { return ::hx::Val( setShaderFloat_dyn() ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"__processGLData") ) { return ::hx::Val( _hx___processGLData_dyn() ); }
		if (HX_FIELD_EQ(inName,"getUniformNames") ) { return ::hx::Val( getUniformNames_dyn() ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"glFragmentSource") ) { return ::hx::Val( glFragmentSource ); }
		if (HX_FIELD_EQ(inName,"fragmentUniforms") ) { return ::hx::Val( fragmentUniforms ); }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"setFragmentSource") ) { return ::hx::Val( setFragmentSource_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

bool FlxRuntimeShader_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 14:
		if (HX_FIELD_EQ(inName,"validateSource") ) { outValue = validateSource_dyn(); return true; }
	}
	return false;
}

::hx::Val FlxRuntimeShader_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"data") ) { data=inValue.Cast<  ::haxe::ds::StringMap >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"compileError") ) { compileError=inValue.Cast< ::String >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"glVertexSource") ) { glVertexSource=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"vertexUniforms") ) { vertexUniforms=inValue.Cast< ::Array< ::String > >(); return inValue; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"glFragmentSource") ) { glFragmentSource=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"fragmentUniforms") ) { fragmentUniforms=inValue.Cast< ::Array< ::String > >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxRuntimeShader_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("glFragmentSource",d0,c5,ca,f7));
	outFields->push(HX_("glVertexSource",24,6d,4a,5b));
	outFields->push(HX_("data",2a,56,63,42));
	outFields->push(HX_("compileError",55,75,ec,df));
	outFields->push(HX_("fragmentUniforms",af,38,08,71));
	outFields->push(HX_("vertexUniforms",43,68,6e,87));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxRuntimeShader_obj_sMemberStorageInfo[] = {
	{::hx::fsString,(int)offsetof(FlxRuntimeShader_obj,glFragmentSource),HX_("glFragmentSource",d0,c5,ca,f7)},
	{::hx::fsString,(int)offsetof(FlxRuntimeShader_obj,glVertexSource),HX_("glVertexSource",24,6d,4a,5b)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(int)offsetof(FlxRuntimeShader_obj,data),HX_("data",2a,56,63,42)},
	{::hx::fsString,(int)offsetof(FlxRuntimeShader_obj,compileError),HX_("compileError",55,75,ec,df)},
	{::hx::fsObject /* ::Array< ::String > */ ,(int)offsetof(FlxRuntimeShader_obj,fragmentUniforms),HX_("fragmentUniforms",af,38,08,71)},
	{::hx::fsObject /* ::Array< ::String > */ ,(int)offsetof(FlxRuntimeShader_obj,vertexUniforms),HX_("vertexUniforms",43,68,6e,87)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxRuntimeShader_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxRuntimeShader_obj_sMemberFields[] = {
	HX_("glFragmentSource",d0,c5,ca,f7),
	HX_("glVertexSource",24,6d,4a,5b),
	HX_("data",2a,56,63,42),
	HX_("compileError",55,75,ec,df),
	HX_("fragmentUniforms",af,38,08,71),
	HX_("vertexUniforms",43,68,6e,87),
	HX_("setFragmentSource",0d,c8,ce,e4),
	HX_("__processGLData",7e,0f,78,7c),
	HX_("revalidate",49,9f,4b,df),
	HX_("hasUniform",fa,28,18,40),
	HX_("getUniformNames",aa,37,bb,89),
	HX_("removeUniform",50,9d,1e,8e),
	HX_("setShaderFloat",b5,ab,81,81),
	::String(null()) };

::hx::Class FlxRuntimeShader_obj::__mClass;

static ::String FlxRuntimeShader_obj_sStaticFields[] = {
	HX_("validateSource",11,8a,f9,85),
	::String(null())
};

void FlxRuntimeShader_obj::__register()
{
	FlxRuntimeShader_obj _hx_dummy;
	FlxRuntimeShader_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.display.FlxRuntimeShader",10,63,83,32);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FlxRuntimeShader_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FlxRuntimeShader_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxRuntimeShader_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxRuntimeShader_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxRuntimeShader_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxRuntimeShader_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace display
