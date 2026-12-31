// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_StringBuf
#include <StringBuf.h>
#endif
#ifndef INCLUDED_Type
#include <Type.h>
#endif
#ifndef INCLUDED_gge_script_HaxeScriptDiagnostic
#include <gge/script/HaxeScriptDiagnostic.h>
#endif
#ifndef INCLUDED_haxe_Exception
#include <haxe/Exception.h>
#endif
#ifndef INCLUDED_hxscript_error_Diagnostic
#include <hxscript/error/Diagnostic.h>
#endif
#ifndef INCLUDED_hxscript_error_Phase
#include <hxscript/error/Phase.h>
#endif
#ifndef INCLUDED_hxscript_error_Sink
#include <hxscript/error/Sink.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_6af498077d1f8863_32_new,"gge.script.HaxeScriptDiagnostic","new",0xe06da744,"gge.script.HaxeScriptDiagnostic.new","gge/script/HaxeScriptDiagnostic.hx",32,0x9d3dbe8c)
HX_LOCAL_STACK_FRAME(_hx_pos_6af498077d1f8863_130_toString,"gge.script.HaxeScriptDiagnostic","toString",0xe64b7f48,"gge.script.HaxeScriptDiagnostic.toString","gge/script/HaxeScriptDiagnostic.hx",130,0x9d3dbe8c)
static const ::String _hx_array_data_f737f552_3[] = {
	HX_("[",5b,00,00,00),
};
static const ::String _hx_array_data_f737f552_4[] = {
	HX_("]",5d,00,00,00),
};
static const ::String _hx_array_data_f737f552_5[] = {
	HX_(" <",1c,1c,00,00),
};
static const ::String _hx_array_data_f737f552_6[] = {
	HX_(">",3e,00,00,00),
};
static const ::String _hx_array_data_f737f552_7[] = {
	HX_(" ",20,00,00,00),
};
static const ::String _hx_array_data_f737f552_8[] = {
	HX_(":",3a,00,00,00),
};
static const ::String _hx_array_data_f737f552_9[] = {
	HX_(":",3a,00,00,00),
};
static const ::String _hx_array_data_f737f552_10[] = {
	HX_(":",3a,00,00,00),
};
static const ::String _hx_array_data_f737f552_11[] = {
	HX_(" line ",8c,69,6d,40),
};
static const ::String _hx_array_data_f737f552_12[] = {
	HX_(":",3a,00,00,00),
};
static const ::String _hx_array_data_f737f552_13[] = {
	HX_(":",3a,00,00,00),
};
static const ::String _hx_array_data_f737f552_14[] = {
	HX_(" ",20,00,00,00),
};
static const ::String _hx_array_data_f737f552_15[] = {
	HX_("\n  ",8a,b2,07,00),
};
static const ::String _hx_array_data_f737f552_16[] = {
	HX_("\n  ",8a,b2,07,00),
};
static const ::String _hx_array_data_f737f552_17[] = {
	HX_(" ",20,00,00,00),
};
static const ::String _hx_array_data_f737f552_18[] = {
	HX_("^",5e,00,00,00),
};
static const ::String _hx_array_data_f737f552_19[] = {
	HX_("\n",0a,00,00,00),
};
HX_LOCAL_STACK_FRAME(_hx_pos_6af498077d1f8863_47_ensureSinkCaptured,"gge.script.HaxeScriptDiagnostic","ensureSinkCaptured",0xac67730b,"gge.script.HaxeScriptDiagnostic.ensureSinkCaptured","gge/script/HaxeScriptDiagnostic.hx",47,0x9d3dbe8c)
HX_LOCAL_STACK_FRAME(_hx_pos_6af498077d1f8863_50_ensureSinkCaptured,"gge.script.HaxeScriptDiagnostic","ensureSinkCaptured",0xac67730b,"gge.script.HaxeScriptDiagnostic.ensureSinkCaptured","gge/script/HaxeScriptDiagnostic.hx",50,0x9d3dbe8c)
HX_LOCAL_STACK_FRAME(_hx_pos_6af498077d1f8863_56_fromHxscript,"gge.script.HaxeScriptDiagnostic","fromHxscript",0xf9535d41,"gge.script.HaxeScriptDiagnostic.fromHxscript","gge/script/HaxeScriptDiagnostic.hx",56,0x9d3dbe8c)
HX_LOCAL_STACK_FRAME(_hx_pos_6af498077d1f8863_77_fromCaught,"gge.script.HaxeScriptDiagnostic","fromCaught",0x61760a22,"gge.script.HaxeScriptDiagnostic.fromCaught","gge/script/HaxeScriptDiagnostic.hx",77,0x9d3dbe8c)
HX_LOCAL_STACK_FRAME(_hx_pos_6af498077d1f8863_93_fromLimit,"gge.script.HaxeScriptDiagnostic","fromLimit",0x9cc62355,"gge.script.HaxeScriptDiagnostic.fromLimit","gge/script/HaxeScriptDiagnostic.hx",93,0x9d3dbe8c)
HX_LOCAL_STACK_FRAME(_hx_pos_6af498077d1f8863_103_fromLimitMessage,"gge.script.HaxeScriptDiagnostic","fromLimitMessage",0x72b67ef2,"gge.script.HaxeScriptDiagnostic.fromLimitMessage","gge/script/HaxeScriptDiagnostic.hx",103,0x9d3dbe8c)
HX_LOCAL_STACK_FRAME(_hx_pos_6af498077d1f8863_113_fromPermissionDenied,"gge.script.HaxeScriptDiagnostic","fromPermissionDenied",0x9dc061f0,"gge.script.HaxeScriptDiagnostic.fromPermissionDenied","gge/script/HaxeScriptDiagnostic.hx",113,0x9d3dbe8c)
HX_LOCAL_STACK_FRAME(_hx_pos_6af498077d1f8863_121_fromPermissionMessage,"gge.script.HaxeScriptDiagnostic","fromPermissionMessage",0xc8707f92,"gge.script.HaxeScriptDiagnostic.fromPermissionMessage","gge/script/HaxeScriptDiagnostic.hx",121,0x9d3dbe8c)
HX_LOCAL_STACK_FRAME(_hx_pos_6af498077d1f8863_54_boot,"gge.script.HaxeScriptDiagnostic","boot",0x779db4ce,"gge.script.HaxeScriptDiagnostic.boot","gge/script/HaxeScriptDiagnostic.hx",54,0x9d3dbe8c)
namespace gge{
namespace script{

void HaxeScriptDiagnostic_obj::__construct(::String phase,::String message,::String origin,::hx::Null< int >  __o_line,::hx::Null< int >  __o_column,::hx::Null< bool >  __o_fatal,::String hint,::String stack,::String excerpt,::String code,::String scriptId){
            		int line = __o_line.Default(0);
            		int column = __o_column.Default(0);
            		bool fatal = __o_fatal.Default(true);
            	HX_STACKFRAME(&_hx_pos_6af498077d1f8863_32_new)
HXLINE(  33)		::String _hx_tmp;
HXDLIN(  33)		bool _hx_tmp1;
HXDLIN(  33)		if (::hx::IsNotNull( phase )) {
HXLINE(  33)			_hx_tmp1 = (phase.length == 0);
            		}
            		else {
HXLINE(  33)			_hx_tmp1 = true;
            		}
HXDLIN(  33)		if (_hx_tmp1) {
HXLINE(  33)			_hx_tmp = HX_("PRun",db,b0,1f,35);
            		}
            		else {
HXLINE(  33)			_hx_tmp = phase;
            		}
HXDLIN(  33)		this->phase = _hx_tmp;
HXLINE(  34)		::String _hx_tmp2;
HXDLIN(  34)		if (::hx::IsNull( message )) {
HXLINE(  34)			_hx_tmp2 = HX_("",00,00,00,00);
            		}
            		else {
HXLINE(  34)			_hx_tmp2 = message;
            		}
HXDLIN(  34)		this->message = _hx_tmp2;
HXLINE(  35)		this->origin = origin;
HXLINE(  36)		int _hx_tmp3;
HXDLIN(  36)		if ((line < 0)) {
HXLINE(  36)			_hx_tmp3 = 0;
            		}
            		else {
HXLINE(  36)			_hx_tmp3 = line;
            		}
HXDLIN(  36)		this->line = _hx_tmp3;
HXLINE(  37)		int _hx_tmp4;
HXDLIN(  37)		if ((column < 0)) {
HXLINE(  37)			_hx_tmp4 = 0;
            		}
            		else {
HXLINE(  37)			_hx_tmp4 = column;
            		}
HXDLIN(  37)		this->column = _hx_tmp4;
HXLINE(  38)		this->fatal = fatal;
HXLINE(  39)		this->hint = hint;
HXLINE(  40)		this->stack = stack;
HXLINE(  41)		this->excerpt = excerpt;
HXLINE(  42)		this->code = code;
HXLINE(  43)		this->scriptId = scriptId;
            	}

Dynamic HaxeScriptDiagnostic_obj::__CreateEmpty() { return new HaxeScriptDiagnostic_obj; }

void *HaxeScriptDiagnostic_obj::_hx_vtable = 0;

Dynamic HaxeScriptDiagnostic_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< HaxeScriptDiagnostic_obj > _hx_result = new HaxeScriptDiagnostic_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2],inArgs[3],inArgs[4],inArgs[5],inArgs[6],inArgs[7],inArgs[8],inArgs[9],inArgs[10]);
	return _hx_result;
}

bool HaxeScriptDiagnostic_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x03cbf9e4;
}

::String HaxeScriptDiagnostic_obj::toString(){
            	HX_GC_STACKFRAME(&_hx_pos_6af498077d1f8863_130_toString)
HXLINE( 131)		 ::StringBuf buffer =  ::StringBuf_obj::__alloc( HX_CTX );
HXLINE( 132)		{
HXLINE( 132)			if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 132)				buffer->flush();
            			}
HXDLIN( 132)			if (::hx::IsNull( buffer->b )) {
HXLINE( 132)				buffer->b = ::Array_obj< ::String >::fromData( _hx_array_data_f737f552_3,1);
            			}
            			else {
HXLINE( 132)				buffer->b->push(HX_("[",5b,00,00,00));
            			}
            		}
HXLINE( 133)		{
HXLINE( 133)			::String x = this->phase;
HXDLIN( 133)			if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 133)				buffer->flush();
            			}
HXDLIN( 133)			if (::hx::IsNull( buffer->b )) {
HXLINE( 133)				buffer->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x));
            			}
            			else {
HXLINE( 133)				::Array< ::String > buffer1 = buffer->b;
HXDLIN( 133)				buffer1->push(::Std_obj::string(x));
            			}
            		}
HXLINE( 134)		{
HXLINE( 134)			if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 134)				buffer->flush();
            			}
HXDLIN( 134)			if (::hx::IsNull( buffer->b )) {
HXLINE( 134)				buffer->b = ::Array_obj< ::String >::fromData( _hx_array_data_f737f552_4,1);
            			}
            			else {
HXLINE( 134)				buffer->b->push(HX_("]",5d,00,00,00));
            			}
            		}
HXLINE( 135)		bool _hx_tmp;
HXDLIN( 135)		if (::hx::IsNotNull( this->scriptId )) {
HXLINE( 135)			_hx_tmp = (this->scriptId.length > 0);
            		}
            		else {
HXLINE( 135)			_hx_tmp = false;
            		}
HXDLIN( 135)		if (_hx_tmp) {
HXLINE( 136)			{
HXLINE( 136)				if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 136)					buffer->flush();
            				}
HXDLIN( 136)				if (::hx::IsNull( buffer->b )) {
HXLINE( 136)					buffer->b = ::Array_obj< ::String >::fromData( _hx_array_data_f737f552_5,1);
            				}
            				else {
HXLINE( 136)					buffer->b->push(HX_(" <",1c,1c,00,00));
            				}
            			}
HXLINE( 137)			{
HXLINE( 137)				::String x1 = this->scriptId;
HXDLIN( 137)				if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 137)					buffer->flush();
            				}
HXDLIN( 137)				if (::hx::IsNull( buffer->b )) {
HXLINE( 137)					buffer->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x1));
            				}
            				else {
HXLINE( 137)					::Array< ::String > buffer2 = buffer->b;
HXDLIN( 137)					buffer2->push(::Std_obj::string(x1));
            				}
            			}
HXLINE( 138)			{
HXLINE( 138)				if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 138)					buffer->flush();
            				}
HXDLIN( 138)				if (::hx::IsNull( buffer->b )) {
HXLINE( 138)					buffer->b = ::Array_obj< ::String >::fromData( _hx_array_data_f737f552_6,1);
            				}
            				else {
HXLINE( 138)					buffer->b->push(HX_(">",3e,00,00,00));
            				}
            			}
            		}
HXLINE( 140)		bool _hx_tmp1;
HXDLIN( 140)		if (::hx::IsNotNull( this->origin )) {
HXLINE( 140)			_hx_tmp1 = (this->origin.length > 0);
            		}
            		else {
HXLINE( 140)			_hx_tmp1 = false;
            		}
HXDLIN( 140)		if (_hx_tmp1) {
HXLINE( 141)			{
HXLINE( 141)				if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 141)					buffer->flush();
            				}
HXDLIN( 141)				if (::hx::IsNull( buffer->b )) {
HXLINE( 141)					buffer->b = ::Array_obj< ::String >::fromData( _hx_array_data_f737f552_7,1);
            				}
            				else {
HXLINE( 141)					buffer->b->push(HX_(" ",20,00,00,00));
            				}
            			}
HXLINE( 142)			{
HXLINE( 142)				::String x2 = this->origin;
HXDLIN( 142)				if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 142)					buffer->flush();
            				}
HXDLIN( 142)				if (::hx::IsNull( buffer->b )) {
HXLINE( 142)					buffer->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x2));
            				}
            				else {
HXLINE( 142)					::Array< ::String > buffer3 = buffer->b;
HXDLIN( 142)					buffer3->push(::Std_obj::string(x2));
            				}
            			}
HXLINE( 143)			if ((this->line > 0)) {
HXLINE( 144)				{
HXLINE( 144)					if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 144)						buffer->flush();
            					}
HXDLIN( 144)					if (::hx::IsNull( buffer->b )) {
HXLINE( 144)						buffer->b = ::Array_obj< ::String >::fromData( _hx_array_data_f737f552_8,1);
            					}
            					else {
HXLINE( 144)						buffer->b->push(HX_(":",3a,00,00,00));
            					}
            				}
HXLINE( 145)				{
HXLINE( 145)					int x3 = this->line;
HXDLIN( 145)					if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 145)						buffer->flush();
            					}
HXDLIN( 145)					if (::hx::IsNull( buffer->b )) {
HXLINE( 145)						buffer->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x3));
            					}
            					else {
HXLINE( 145)						::Array< ::String > buffer4 = buffer->b;
HXDLIN( 145)						buffer4->push(::Std_obj::string(x3));
            					}
            				}
HXLINE( 146)				if ((this->column > 0)) {
HXLINE( 147)					{
HXLINE( 147)						if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 147)							buffer->flush();
            						}
HXDLIN( 147)						if (::hx::IsNull( buffer->b )) {
HXLINE( 147)							buffer->b = ::Array_obj< ::String >::fromData( _hx_array_data_f737f552_9,1);
            						}
            						else {
HXLINE( 147)							buffer->b->push(HX_(":",3a,00,00,00));
            						}
            					}
HXLINE( 148)					{
HXLINE( 148)						int x4 = this->column;
HXDLIN( 148)						if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 148)							buffer->flush();
            						}
HXDLIN( 148)						if (::hx::IsNull( buffer->b )) {
HXLINE( 148)							buffer->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x4));
            						}
            						else {
HXLINE( 148)							::Array< ::String > buffer5 = buffer->b;
HXDLIN( 148)							buffer5->push(::Std_obj::string(x4));
            						}
            					}
            				}
            			}
HXLINE( 151)			{
HXLINE( 151)				if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 151)					buffer->flush();
            				}
HXDLIN( 151)				if (::hx::IsNull( buffer->b )) {
HXLINE( 151)					buffer->b = ::Array_obj< ::String >::fromData( _hx_array_data_f737f552_10,1);
            				}
            				else {
HXLINE( 151)					buffer->b->push(HX_(":",3a,00,00,00));
            				}
            			}
            		}
            		else {
HXLINE( 152)			if ((this->line > 0)) {
HXLINE( 153)				{
HXLINE( 153)					if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 153)						buffer->flush();
            					}
HXDLIN( 153)					if (::hx::IsNull( buffer->b )) {
HXLINE( 153)						buffer->b = ::Array_obj< ::String >::fromData( _hx_array_data_f737f552_11,1);
            					}
            					else {
HXLINE( 153)						buffer->b->push(HX_(" line ",8c,69,6d,40));
            					}
            				}
HXLINE( 154)				{
HXLINE( 154)					int x5 = this->line;
HXDLIN( 154)					if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 154)						buffer->flush();
            					}
HXDLIN( 154)					if (::hx::IsNull( buffer->b )) {
HXLINE( 154)						buffer->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x5));
            					}
            					else {
HXLINE( 154)						::Array< ::String > buffer6 = buffer->b;
HXDLIN( 154)						buffer6->push(::Std_obj::string(x5));
            					}
            				}
HXLINE( 155)				if ((this->column > 0)) {
HXLINE( 156)					{
HXLINE( 156)						if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 156)							buffer->flush();
            						}
HXDLIN( 156)						if (::hx::IsNull( buffer->b )) {
HXLINE( 156)							buffer->b = ::Array_obj< ::String >::fromData( _hx_array_data_f737f552_12,1);
            						}
            						else {
HXLINE( 156)							buffer->b->push(HX_(":",3a,00,00,00));
            						}
            					}
HXLINE( 157)					{
HXLINE( 157)						int x6 = this->column;
HXDLIN( 157)						if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 157)							buffer->flush();
            						}
HXDLIN( 157)						if (::hx::IsNull( buffer->b )) {
HXLINE( 157)							buffer->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x6));
            						}
            						else {
HXLINE( 157)							::Array< ::String > buffer7 = buffer->b;
HXDLIN( 157)							buffer7->push(::Std_obj::string(x6));
            						}
            					}
            				}
HXLINE( 159)				{
HXLINE( 159)					if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 159)						buffer->flush();
            					}
HXDLIN( 159)					if (::hx::IsNull( buffer->b )) {
HXLINE( 159)						buffer->b = ::Array_obj< ::String >::fromData( _hx_array_data_f737f552_13,1);
            					}
            					else {
HXLINE( 159)						buffer->b->push(HX_(":",3a,00,00,00));
            					}
            				}
            			}
            		}
HXLINE( 161)		{
HXLINE( 161)			if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 161)				buffer->flush();
            			}
HXDLIN( 161)			if (::hx::IsNull( buffer->b )) {
HXLINE( 161)				buffer->b = ::Array_obj< ::String >::fromData( _hx_array_data_f737f552_14,1);
            			}
            			else {
HXLINE( 161)				buffer->b->push(HX_(" ",20,00,00,00));
            			}
            		}
HXLINE( 162)		{
HXLINE( 162)			::String x7 = this->message;
HXDLIN( 162)			if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 162)				buffer->flush();
            			}
HXDLIN( 162)			if (::hx::IsNull( buffer->b )) {
HXLINE( 162)				buffer->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x7));
            			}
            			else {
HXLINE( 162)				::Array< ::String > buffer8 = buffer->b;
HXDLIN( 162)				buffer8->push(::Std_obj::string(x7));
            			}
            		}
HXLINE( 163)		bool _hx_tmp2;
HXDLIN( 163)		if (::hx::IsNotNull( this->hint )) {
HXLINE( 163)			_hx_tmp2 = (this->hint.length > 0);
            		}
            		else {
HXLINE( 163)			_hx_tmp2 = false;
            		}
HXDLIN( 163)		if (_hx_tmp2) {
HXLINE( 163)			::String x8 = ((HX_(" (",08,1c,00,00) + this->hint) + HX_(")",29,00,00,00));
HXDLIN( 163)			if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 163)				buffer->flush();
            			}
HXDLIN( 163)			if (::hx::IsNull( buffer->b )) {
HXLINE( 163)				buffer->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x8));
            			}
            			else {
HXLINE( 163)				::Array< ::String > buffer9 = buffer->b;
HXDLIN( 163)				buffer9->push(::Std_obj::string(x8));
            			}
            		}
HXLINE( 164)		bool _hx_tmp3;
HXDLIN( 164)		if (::hx::IsNotNull( this->excerpt )) {
HXLINE( 164)			_hx_tmp3 = (this->excerpt.length > 0);
            		}
            		else {
HXLINE( 164)			_hx_tmp3 = false;
            		}
HXDLIN( 164)		if (_hx_tmp3) {
HXLINE( 165)			{
HXLINE( 165)				if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 165)					buffer->flush();
            				}
HXDLIN( 165)				if (::hx::IsNull( buffer->b )) {
HXLINE( 165)					buffer->b = ::Array_obj< ::String >::fromData( _hx_array_data_f737f552_15,1);
            				}
            				else {
HXLINE( 165)					buffer->b->push(HX_("\n  ",8a,b2,07,00));
            				}
            			}
HXLINE( 166)			{
HXLINE( 166)				::String x9 = this->excerpt;
HXDLIN( 166)				if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 166)					buffer->flush();
            				}
HXDLIN( 166)				if (::hx::IsNull( buffer->b )) {
HXLINE( 166)					buffer->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x9));
            				}
            				else {
HXLINE( 166)					::Array< ::String > buffer10 = buffer->b;
HXDLIN( 166)					buffer10->push(::Std_obj::string(x9));
            				}
            			}
HXLINE( 167)			if ((this->column > 0)) {
HXLINE( 168)				{
HXLINE( 168)					if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 168)						buffer->flush();
            					}
HXDLIN( 168)					if (::hx::IsNull( buffer->b )) {
HXLINE( 168)						buffer->b = ::Array_obj< ::String >::fromData( _hx_array_data_f737f552_16,1);
            					}
            					else {
HXLINE( 168)						buffer->b->push(HX_("\n  ",8a,b2,07,00));
            					}
            				}
HXLINE( 169)				{
HXLINE( 169)					int _g = 0;
HXDLIN( 169)					int _g1 = (this->column - 1);
HXDLIN( 169)					while((_g < _g1)){
HXLINE( 169)						_g = (_g + 1);
HXDLIN( 169)						{
HXLINE( 169)							if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 169)								buffer->flush();
            							}
HXDLIN( 169)							if (::hx::IsNull( buffer->b )) {
HXLINE( 169)								buffer->b = ::Array_obj< ::String >::fromData( _hx_array_data_f737f552_17,1);
            							}
            							else {
HXLINE( 169)								buffer->b->push(HX_(" ",20,00,00,00));
            							}
            						}
            					}
            				}
HXLINE( 170)				{
HXLINE( 170)					if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 170)						buffer->flush();
            					}
HXDLIN( 170)					if (::hx::IsNull( buffer->b )) {
HXLINE( 170)						buffer->b = ::Array_obj< ::String >::fromData( _hx_array_data_f737f552_18,1);
            					}
            					else {
HXLINE( 170)						buffer->b->push(HX_("^",5e,00,00,00));
            					}
            				}
            			}
            		}
HXLINE( 173)		bool _hx_tmp4;
HXDLIN( 173)		if (::hx::IsNotNull( this->stack )) {
HXLINE( 173)			_hx_tmp4 = (this->stack.length > 0);
            		}
            		else {
HXLINE( 173)			_hx_tmp4 = false;
            		}
HXDLIN( 173)		if (_hx_tmp4) {
HXLINE( 174)			{
HXLINE( 174)				if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 174)					buffer->flush();
            				}
HXDLIN( 174)				if (::hx::IsNull( buffer->b )) {
HXLINE( 174)					buffer->b = ::Array_obj< ::String >::fromData( _hx_array_data_f737f552_19,1);
            				}
            				else {
HXLINE( 174)					buffer->b->push(HX_("\n",0a,00,00,00));
            				}
            			}
HXLINE( 175)			{
HXLINE( 175)				::String x10 = this->stack;
HXDLIN( 175)				if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 175)					buffer->flush();
            				}
HXDLIN( 175)				if (::hx::IsNull( buffer->b )) {
HXLINE( 175)					buffer->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x10));
            				}
            				else {
HXLINE( 175)					::Array< ::String > buffer11 = buffer->b;
HXDLIN( 175)					buffer11->push(::Std_obj::string(x10));
            				}
            			}
            		}
HXLINE( 177)		return buffer->toString();
            	}


HX_DEFINE_DYNAMIC_FUNC0(HaxeScriptDiagnostic_obj,toString,return )

void HaxeScriptDiagnostic_obj::ensureSinkCaptured(){
            	HX_STACKFRAME(&_hx_pos_6af498077d1f8863_47_ensureSinkCaptured)
HXDLIN(  47)		if (!(::gge::script::HaxeScriptDiagnostic_obj::sinkCaptured)) {
            			HX_BEGIN_LOCAL_FUNC_S0(::hx::LocalFunc,_hx_Closure_0) HXARGC(1)
            			void _hx_run( ::hxscript::error::Diagnostic _){
            				HX_STACKFRAME(&_hx_pos_6af498077d1f8863_50_ensureSinkCaptured)
            			}
            			HX_END_LOCAL_FUNC1((void))

HXLINE(  48)			::gge::script::HaxeScriptDiagnostic_obj::sinkCaptured = true;
HXLINE(  50)			::hxscript::error::Sink_obj::listen( ::Dynamic(new _hx_Closure_0()));
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(HaxeScriptDiagnostic_obj,ensureSinkCaptured,(void))

bool HaxeScriptDiagnostic_obj::sinkCaptured;

 ::gge::script::HaxeScriptDiagnostic HaxeScriptDiagnostic_obj::fromHxscript( ::hxscript::error::Diagnostic diagnostic,::String scriptId){
            	HX_GC_STACKFRAME(&_hx_pos_6af498077d1f8863_56_fromHxscript)
HXLINE(  57)		if (::hx::IsNull( diagnostic )) {
HXLINE(  58)			return  ::gge::script::HaxeScriptDiagnostic_obj::__alloc( HX_CTX ,HX_("PRun",db,b0,1f,35),HX_("unknown script diagnostic",46,23,0b,5d),null(),0,0,true,null(),null(),null(),null(),scriptId);
            		}
HXLINE(  62)		::String _hx_tmp = ::Type_obj::enumConstructor(diagnostic->phase);
HXLINE(  61)		return  ::gge::script::HaxeScriptDiagnostic_obj::__alloc( HX_CTX ,_hx_tmp,diagnostic->message,diagnostic->origin,diagnostic->line,diagnostic->column,diagnostic->fatal,diagnostic->hint,diagnostic->stack,diagnostic->excerpt,null(),scriptId);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(HaxeScriptDiagnostic_obj,fromHxscript,return )

 ::gge::script::HaxeScriptDiagnostic HaxeScriptDiagnostic_obj::fromCaught( ::Dynamic error, ::hxscript::error::Phase __o_phase,::String context,::String scriptId){
            		 ::hxscript::error::Phase phase = __o_phase;
            		if (::hx::IsNull(__o_phase)) phase = ::hxscript::error::Phase_obj::PRun_dyn();
            	HX_GC_STACKFRAME(&_hx_pos_6af498077d1f8863_77_fromCaught)
HXLINE(  78)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE(  79)			if (::Std_obj::isOfType(error,::hx::ClassOf< ::haxe::Exception >())) {
HXLINE(  81)				return ::gge::script::HaxeScriptDiagnostic_obj::fromHxscript(::hxscript::error::Sink_obj::fromException(( ( ::haxe::Exception)(error) ),phase,context),scriptId);
            			}
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE(  83)				{
HXLINE(  83)					null();
            				}
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE(  85)		::String message = ::Std_obj::string(error);
HXLINE(  86)		bool _hx_tmp;
HXDLIN(  86)		if (::hx::IsNotNull( context )) {
HXLINE(  86)			_hx_tmp = (context.length > 0);
            		}
            		else {
HXLINE(  86)			_hx_tmp = false;
            		}
HXDLIN(  86)		if (_hx_tmp) {
HXLINE(  86)			message = ((context + HX_(": ",a6,32,00,00)) + message);
            		}
HXLINE(  87)		return  ::gge::script::HaxeScriptDiagnostic_obj::__alloc( HX_CTX ,::Type_obj::enumConstructor(phase),message,null(),0,0,true,null(),null(),null(),null(),scriptId);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC4(HaxeScriptDiagnostic_obj,fromCaught,return )

 ::gge::script::HaxeScriptDiagnostic HaxeScriptDiagnostic_obj::fromLimit(::String kind,int limit,int actual,::String scriptId,::String context){
            	HX_GC_STACKFRAME(&_hx_pos_6af498077d1f8863_93_fromLimit)
HXLINE(  94)		::String base = ((((((HX_("script resource limit exceeded: ",3b,c8,c0,1d) + kind) + HX_(" (limit=",aa,06,a3,91)) + limit) + HX_(", actual=",fb,41,de,d6)) + actual) + HX_(")",29,00,00,00));
HXLINE(  95)		::String message;
HXDLIN(  95)		bool message1;
HXDLIN(  95)		if (::hx::IsNotNull( context )) {
HXLINE(  95)			message1 = (context.length > 0);
            		}
            		else {
HXLINE(  95)			message1 = false;
            		}
HXDLIN(  95)		if (message1) {
HXLINE(  95)			message = ((context + HX_(": ",a6,32,00,00)) + base);
            		}
            		else {
HXLINE(  95)			message = base;
            		}
HXLINE(  96)		return  ::gge::script::HaxeScriptDiagnostic_obj::__alloc( HX_CTX ,HX_("PRun",db,b0,1f,35),message,null(),0,0,true,HX_("raise HaxeScriptResourceLimits for this mod if the workload is legitimate",60,48,c9,9e),null(),null(),HX_("LIMIT_EXCEEDED",b7,bb,b6,fd),scriptId);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC5(HaxeScriptDiagnostic_obj,fromLimit,return )

 ::gge::script::HaxeScriptDiagnostic HaxeScriptDiagnostic_obj::fromLimitMessage(::String message,::String scriptId,::String context){
            	HX_GC_STACKFRAME(&_hx_pos_6af498077d1f8863_103_fromLimitMessage)
HXLINE( 104)		::String base;
HXDLIN( 104)		bool base1;
HXDLIN( 104)		if (::hx::IsNotNull( message )) {
HXLINE( 104)			base1 = (message.length == 0);
            		}
            		else {
HXLINE( 104)			base1 = true;
            		}
HXDLIN( 104)		if (base1) {
HXLINE( 104)			base = HX_("script resource limit exceeded",55,96,2e,c4);
            		}
            		else {
HXLINE( 104)			base = message;
            		}
HXLINE( 105)		::String full;
HXDLIN( 105)		bool full1;
HXDLIN( 105)		if (::hx::IsNotNull( context )) {
HXLINE( 105)			full1 = (context.length > 0);
            		}
            		else {
HXLINE( 105)			full1 = false;
            		}
HXDLIN( 105)		if (full1) {
HXLINE( 105)			full = ((context + HX_(": ",a6,32,00,00)) + base);
            		}
            		else {
HXLINE( 105)			full = base;
            		}
HXLINE( 106)		return  ::gge::script::HaxeScriptDiagnostic_obj::__alloc( HX_CTX ,HX_("PRun",db,b0,1f,35),full,null(),0,0,true,HX_("raise HaxeScriptResourceLimits for this mod if the workload is legitimate",60,48,c9,9e),null(),null(),HX_("LIMIT_EXCEEDED",b7,bb,b6,fd),scriptId);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(HaxeScriptDiagnostic_obj,fromLimitMessage,return )

 ::gge::script::HaxeScriptDiagnostic HaxeScriptDiagnostic_obj::fromPermissionDenied(::String permission,::String action,::String scriptId,::String origin){
            	HX_GC_STACKFRAME(&_hx_pos_6af498077d1f8863_113_fromPermissionDenied)
HXLINE( 114)		::String actionText;
HXDLIN( 114)		bool actionText1;
HXDLIN( 114)		if (::hx::IsNotNull( action )) {
HXLINE( 114)			actionText1 = (action.length == 0);
            		}
            		else {
HXLINE( 114)			actionText1 = true;
            		}
HXDLIN( 114)		if (actionText1) {
HXLINE( 114)			actionText = HX_("",00,00,00,00);
            		}
            		else {
HXLINE( 114)			actionText = (HX_(" for ",17,f1,92,b0) + action);
            		}
HXLINE( 115)		return  ::gge::script::HaxeScriptDiagnostic_obj::__alloc( HX_CTX ,HX_("PRun",db,b0,1f,35),((HX_("script permission denied: ",5d,87,82,24) + permission) + actionText),origin,0,0,true,HX_("grant this permission on HaxeScriptHost before starting the script",92,ba,b5,f4),null(),null(),HX_("PERMISSION_DENIED",cb,51,3b,c8),scriptId);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC4(HaxeScriptDiagnostic_obj,fromPermissionDenied,return )

 ::gge::script::HaxeScriptDiagnostic HaxeScriptDiagnostic_obj::fromPermissionMessage(::String message,::String scriptId){
            	HX_GC_STACKFRAME(&_hx_pos_6af498077d1f8863_121_fromPermissionMessage)
HXDLIN( 121)		::String _hx_tmp;
HXDLIN( 121)		if (::hx::IsNull( message )) {
HXDLIN( 121)			_hx_tmp = HX_("script permission denied",f7,e8,bc,cc);
            		}
            		else {
HXDLIN( 121)			_hx_tmp = message;
            		}
HXDLIN( 121)		return  ::gge::script::HaxeScriptDiagnostic_obj::__alloc( HX_CTX ,HX_("PRun",db,b0,1f,35),_hx_tmp,null(),0,0,true,HX_("grant this permission on HaxeScriptHost before starting the script",92,ba,b5,f4),null(),null(),HX_("PERMISSION_DENIED",cb,51,3b,c8),scriptId);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(HaxeScriptDiagnostic_obj,fromPermissionMessage,return )


::hx::ObjectPtr< HaxeScriptDiagnostic_obj > HaxeScriptDiagnostic_obj::__new(::String phase,::String message,::String origin,::hx::Null< int >  __o_line,::hx::Null< int >  __o_column,::hx::Null< bool >  __o_fatal,::String hint,::String stack,::String excerpt,::String code,::String scriptId) {
	::hx::ObjectPtr< HaxeScriptDiagnostic_obj > __this = new HaxeScriptDiagnostic_obj();
	__this->__construct(phase,message,origin,__o_line,__o_column,__o_fatal,hint,stack,excerpt,code,scriptId);
	return __this;
}

::hx::ObjectPtr< HaxeScriptDiagnostic_obj > HaxeScriptDiagnostic_obj::__alloc(::hx::Ctx *_hx_ctx,::String phase,::String message,::String origin,::hx::Null< int >  __o_line,::hx::Null< int >  __o_column,::hx::Null< bool >  __o_fatal,::String hint,::String stack,::String excerpt,::String code,::String scriptId) {
	HaxeScriptDiagnostic_obj *__this = (HaxeScriptDiagnostic_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(HaxeScriptDiagnostic_obj), true, "gge.script.HaxeScriptDiagnostic"));
	*(void **)__this = HaxeScriptDiagnostic_obj::_hx_vtable;
	__this->__construct(phase,message,origin,__o_line,__o_column,__o_fatal,hint,stack,excerpt,code,scriptId);
	return __this;
}

HaxeScriptDiagnostic_obj::HaxeScriptDiagnostic_obj()
{
}

void HaxeScriptDiagnostic_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(HaxeScriptDiagnostic);
	HX_MARK_MEMBER_NAME(phase,"phase");
	HX_MARK_MEMBER_NAME(message,"message");
	HX_MARK_MEMBER_NAME(origin,"origin");
	HX_MARK_MEMBER_NAME(line,"line");
	HX_MARK_MEMBER_NAME(column,"column");
	HX_MARK_MEMBER_NAME(fatal,"fatal");
	HX_MARK_MEMBER_NAME(hint,"hint");
	HX_MARK_MEMBER_NAME(stack,"stack");
	HX_MARK_MEMBER_NAME(excerpt,"excerpt");
	HX_MARK_MEMBER_NAME(code,"code");
	HX_MARK_MEMBER_NAME(scriptId,"scriptId");
	HX_MARK_END_CLASS();
}

void HaxeScriptDiagnostic_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(phase,"phase");
	HX_VISIT_MEMBER_NAME(message,"message");
	HX_VISIT_MEMBER_NAME(origin,"origin");
	HX_VISIT_MEMBER_NAME(line,"line");
	HX_VISIT_MEMBER_NAME(column,"column");
	HX_VISIT_MEMBER_NAME(fatal,"fatal");
	HX_VISIT_MEMBER_NAME(hint,"hint");
	HX_VISIT_MEMBER_NAME(stack,"stack");
	HX_VISIT_MEMBER_NAME(excerpt,"excerpt");
	HX_VISIT_MEMBER_NAME(code,"code");
	HX_VISIT_MEMBER_NAME(scriptId,"scriptId");
}

::hx::Val HaxeScriptDiagnostic_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"line") ) { return ::hx::Val( line ); }
		if (HX_FIELD_EQ(inName,"hint") ) { return ::hx::Val( hint ); }
		if (HX_FIELD_EQ(inName,"code") ) { return ::hx::Val( code ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"phase") ) { return ::hx::Val( phase ); }
		if (HX_FIELD_EQ(inName,"fatal") ) { return ::hx::Val( fatal ); }
		if (HX_FIELD_EQ(inName,"stack") ) { return ::hx::Val( stack ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"origin") ) { return ::hx::Val( origin ); }
		if (HX_FIELD_EQ(inName,"column") ) { return ::hx::Val( column ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"message") ) { return ::hx::Val( message ); }
		if (HX_FIELD_EQ(inName,"excerpt") ) { return ::hx::Val( excerpt ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"scriptId") ) { return ::hx::Val( scriptId ); }
		if (HX_FIELD_EQ(inName,"toString") ) { return ::hx::Val( toString_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

bool HaxeScriptDiagnostic_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 9:
		if (HX_FIELD_EQ(inName,"fromLimit") ) { outValue = fromLimit_dyn(); return true; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"fromCaught") ) { outValue = fromCaught_dyn(); return true; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"sinkCaptured") ) { outValue = ( sinkCaptured ); return true; }
		if (HX_FIELD_EQ(inName,"fromHxscript") ) { outValue = fromHxscript_dyn(); return true; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"fromLimitMessage") ) { outValue = fromLimitMessage_dyn(); return true; }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"ensureSinkCaptured") ) { outValue = ensureSinkCaptured_dyn(); return true; }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"fromPermissionDenied") ) { outValue = fromPermissionDenied_dyn(); return true; }
		break;
	case 21:
		if (HX_FIELD_EQ(inName,"fromPermissionMessage") ) { outValue = fromPermissionMessage_dyn(); return true; }
	}
	return false;
}

::hx::Val HaxeScriptDiagnostic_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"line") ) { line=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"hint") ) { hint=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"code") ) { code=inValue.Cast< ::String >(); return inValue; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"phase") ) { phase=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"fatal") ) { fatal=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"stack") ) { stack=inValue.Cast< ::String >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"origin") ) { origin=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"column") ) { column=inValue.Cast< int >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"message") ) { message=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"excerpt") ) { excerpt=inValue.Cast< ::String >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"scriptId") ) { scriptId=inValue.Cast< ::String >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

bool HaxeScriptDiagnostic_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 12:
		if (HX_FIELD_EQ(inName,"sinkCaptured") ) { sinkCaptured=ioValue.Cast< bool >(); return true; }
	}
	return false;
}

void HaxeScriptDiagnostic_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("phase",3b,28,e9,c1));
	outFields->push(HX_("message",c7,35,11,9a));
	outFields->push(HX_("origin",e6,19,01,4b));
	outFields->push(HX_("line",f4,17,b3,47));
	outFields->push(HX_("column",d6,4e,8b,c6));
	outFields->push(HX_("fatal",04,38,55,fb));
	outFields->push(HX_("hint",87,3d,0e,45));
	outFields->push(HX_("stack",48,67,0b,84));
	outFields->push(HX_("excerpt",41,04,90,a6));
	outFields->push(HX_("code",2d,b1,c4,41));
	outFields->push(HX_("scriptId",c6,66,98,1a));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo HaxeScriptDiagnostic_obj_sMemberStorageInfo[] = {
	{::hx::fsString,(int)offsetof(HaxeScriptDiagnostic_obj,phase),HX_("phase",3b,28,e9,c1)},
	{::hx::fsString,(int)offsetof(HaxeScriptDiagnostic_obj,message),HX_("message",c7,35,11,9a)},
	{::hx::fsString,(int)offsetof(HaxeScriptDiagnostic_obj,origin),HX_("origin",e6,19,01,4b)},
	{::hx::fsInt,(int)offsetof(HaxeScriptDiagnostic_obj,line),HX_("line",f4,17,b3,47)},
	{::hx::fsInt,(int)offsetof(HaxeScriptDiagnostic_obj,column),HX_("column",d6,4e,8b,c6)},
	{::hx::fsBool,(int)offsetof(HaxeScriptDiagnostic_obj,fatal),HX_("fatal",04,38,55,fb)},
	{::hx::fsString,(int)offsetof(HaxeScriptDiagnostic_obj,hint),HX_("hint",87,3d,0e,45)},
	{::hx::fsString,(int)offsetof(HaxeScriptDiagnostic_obj,stack),HX_("stack",48,67,0b,84)},
	{::hx::fsString,(int)offsetof(HaxeScriptDiagnostic_obj,excerpt),HX_("excerpt",41,04,90,a6)},
	{::hx::fsString,(int)offsetof(HaxeScriptDiagnostic_obj,code),HX_("code",2d,b1,c4,41)},
	{::hx::fsString,(int)offsetof(HaxeScriptDiagnostic_obj,scriptId),HX_("scriptId",c6,66,98,1a)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo HaxeScriptDiagnostic_obj_sStaticStorageInfo[] = {
	{::hx::fsBool,(void *) &HaxeScriptDiagnostic_obj::sinkCaptured,HX_("sinkCaptured",91,02,15,c9)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static ::String HaxeScriptDiagnostic_obj_sMemberFields[] = {
	HX_("phase",3b,28,e9,c1),
	HX_("message",c7,35,11,9a),
	HX_("origin",e6,19,01,4b),
	HX_("line",f4,17,b3,47),
	HX_("column",d6,4e,8b,c6),
	HX_("fatal",04,38,55,fb),
	HX_("hint",87,3d,0e,45),
	HX_("stack",48,67,0b,84),
	HX_("excerpt",41,04,90,a6),
	HX_("code",2d,b1,c4,41),
	HX_("scriptId",c6,66,98,1a),
	HX_("toString",ac,d0,6e,38),
	::String(null()) };

static void HaxeScriptDiagnostic_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(HaxeScriptDiagnostic_obj::sinkCaptured,"sinkCaptured");
};

#ifdef HXCPP_VISIT_ALLOCS
static void HaxeScriptDiagnostic_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(HaxeScriptDiagnostic_obj::sinkCaptured,"sinkCaptured");
};

#endif

::hx::Class HaxeScriptDiagnostic_obj::__mClass;

static ::String HaxeScriptDiagnostic_obj_sStaticFields[] = {
	HX_("ensureSinkCaptured",6f,e9,1b,df),
	HX_("sinkCaptured",91,02,15,c9),
	HX_("fromHxscript",a5,30,05,a2),
	HX_("fromCaught",86,7c,1b,00),
	HX_("fromLimit",71,09,8a,29),
	HX_("fromLimitMessage",56,d4,5f,e8),
	HX_("fromPermissionDenied",54,39,4a,3f),
	HX_("fromPermissionMessage",ae,1f,83,7f),
	::String(null())
};

void HaxeScriptDiagnostic_obj::__register()
{
	HaxeScriptDiagnostic_obj _hx_dummy;
	HaxeScriptDiagnostic_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.script.HaxeScriptDiagnostic",52,f5,37,f7);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &HaxeScriptDiagnostic_obj::__GetStatic;
	__mClass->mSetStaticField = &HaxeScriptDiagnostic_obj::__SetStatic;
	__mClass->mMarkFunc = HaxeScriptDiagnostic_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(HaxeScriptDiagnostic_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(HaxeScriptDiagnostic_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< HaxeScriptDiagnostic_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = HaxeScriptDiagnostic_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = HaxeScriptDiagnostic_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = HaxeScriptDiagnostic_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void HaxeScriptDiagnostic_obj::__boot()
{
{
            	HX_STACKFRAME(&_hx_pos_6af498077d1f8863_54_boot)
HXDLIN(  54)		sinkCaptured = false;
            	}
}

} // end namespace gge
} // end namespace script
