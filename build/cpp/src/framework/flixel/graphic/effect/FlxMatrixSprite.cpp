// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_engine_graphic_BitmapData
#include <engine/graphic/BitmapData.h>
#endif
#ifndef INCLUDED_engine_graphic_Renderer
#include <engine/graphic/Renderer.h>
#endif
#ifndef INCLUDED_framework_flixel_FlxBasic
#include <framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_framework_flixel_FlxCamera
#include <framework/flixel/FlxCamera.h>
#endif
#ifndef INCLUDED_framework_flixel_FlxG
#include <framework/flixel/FlxG.h>
#endif
#ifndef INCLUDED_framework_flixel_FlxObject
#include <framework/flixel/FlxObject.h>
#endif
#ifndef INCLUDED_framework_flixel_FlxSprite
#include <framework/flixel/FlxSprite.h>
#endif
#ifndef INCLUDED_framework_flixel_graphic_effect_FlxMatrixSprite
#include <framework/flixel/graphic/effect/FlxMatrixSprite.h>
#endif
#ifndef INCLUDED_framework_flixel_math_FlxMatrix
#include <framework/flixel/math/FlxMatrix.h>
#endif
#ifndef INCLUDED_framework_object_Object
#include <framework/object/Object.h>
#endif
#ifndef INCLUDED_framework_object_Sprite
#include <framework/object/Sprite.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_8937abc327783000_24_new,"framework.flixel.graphic.effect.FlxMatrixSprite","new",0x599a3215,"framework.flixel.graphic.effect.FlxMatrixSprite.new","framework/flixel/graphic/effect/FlxMatrixSprite.hx",24,0x0802cafb)
HX_LOCAL_STACK_FRAME(_hx_pos_8937abc327783000_39_draw,"framework.flixel.graphic.effect.FlxMatrixSprite","draw",0x06bf48af,"framework.flixel.graphic.effect.FlxMatrixSprite.draw","framework/flixel/graphic/effect/FlxMatrixSprite.hx",39,0x0802cafb)
HX_LOCAL_STACK_FRAME(_hx_pos_8937abc327783000_26_boot,"framework.flixel.graphic.effect.FlxMatrixSprite","boot",0x056aa0dd,"framework.flixel.graphic.effect.FlxMatrixSprite.boot","framework/flixel/graphic/effect/FlxMatrixSprite.hx",26,0x0802cafb)
HX_LOCAL_STACK_FRAME(_hx_pos_8937abc327783000_27_boot,"framework.flixel.graphic.effect.FlxMatrixSprite","boot",0x056aa0dd,"framework.flixel.graphic.effect.FlxMatrixSprite.boot","framework/flixel/graphic/effect/FlxMatrixSprite.hx",27,0x0802cafb)
namespace framework{
namespace flixel{
namespace graphic{
namespace effect{

void FlxMatrixSprite_obj::__construct(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y){
            		Float x = __o_x.Default(0);
            		Float y = __o_y.Default(0);
            	HX_GC_STACKFRAME(&_hx_pos_8937abc327783000_24_new)
HXLINE(  33)		this->useMatrix = true;
HXLINE(  30)		this->matrix =  ::framework::flixel::math::FlxMatrix_obj::__alloc( HX_CTX ,null(),null(),null(),null(),null(),null());
HXLINE(  36)		super::__construct(x,y,null());
            	}

Dynamic FlxMatrixSprite_obj::__CreateEmpty() { return new FlxMatrixSprite_obj; }

void *FlxMatrixSprite_obj::_hx_vtable = 0;

Dynamic FlxMatrixSprite_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxMatrixSprite_obj > _hx_result = new FlxMatrixSprite_obj();
	_hx_result->__construct(inArgs[0],inArgs[1]);
	return _hx_result;
}

bool FlxMatrixSprite_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x5095289d) {
		if (inClassId<=(int)0x17521983) {
			return inClassId==(int)0x00000001 || inClassId==(int)0x17521983;
		} else {
			return inClassId==(int)0x5095289d;
		}
	} else {
		return inClassId==(int)0x515f7916 || inClassId==(int)0x624164f5;
	}
}

void FlxMatrixSprite_obj::draw(){
            	HX_STACKFRAME(&_hx_pos_8937abc327783000_39_draw)
HXLINE(  40)		bool _hx_tmp;
HXDLIN(  40)		if (::hx::IsNotNull( this->graphic )) {
HXLINE(  40)			bool _hx_tmp1;
HXDLIN(  40)			if (this->_visible) {
HXLINE(  40)				if (this->_exists) {
HXLINE(  40)					_hx_tmp1 = !(this->destroyed);
            				}
            				else {
HXLINE(  40)					_hx_tmp1 = false;
            				}
            			}
            			else {
HXLINE(  40)				_hx_tmp1 = false;
            			}
HXDLIN(  40)			_hx_tmp = !(_hx_tmp1);
            		}
            		else {
HXLINE(  40)			_hx_tmp = true;
            		}
HXDLIN(  40)		if (_hx_tmp) {
HXLINE(  40)			return;
            		}
HXLINE(  42)		 ::engine::graphic::Renderer renderer = ::framework::flixel::FlxG_obj::renderer;
HXLINE(  43)		bool _hx_tmp2;
HXDLIN(  43)		if (this->useMatrix) {
HXLINE(  43)			_hx_tmp2 = ::hx::IsNull( renderer );
            		}
            		else {
HXLINE(  43)			_hx_tmp2 = true;
            		}
HXDLIN(  43)		if (_hx_tmp2) {
HXLINE(  44)			this->super::draw();
HXLINE(  45)			return;
            		}
HXLINE(  48)		 ::framework::flixel::FlxCamera camera = ::framework::flixel::FlxG_obj::camera;
HXLINE(  49)		if (::hx::IsNotNull( camera )) {
HXLINE(  50)			camera->getTransformMatrix(::framework::flixel::graphic::effect::FlxMatrixSprite_obj::cameraMatrix);
            		}
            		else {
HXLINE(  52)			::framework::flixel::graphic::effect::FlxMatrixSprite_obj::cameraMatrix->identity();
            		}
HXLINE(  55)		::framework::flixel::FlxG_obj::flushSpriteBatch();
HXLINE(  56)		::framework::flixel::graphic::effect::FlxMatrixSprite_obj::combinedMatrix->multiply(::framework::flixel::graphic::effect::FlxMatrixSprite_obj::cameraMatrix,this->matrix);
HXLINE(  57)		renderer->setTransform(::framework::flixel::graphic::effect::FlxMatrixSprite_obj::combinedMatrix->m11,::framework::flixel::graphic::effect::FlxMatrixSprite_obj::combinedMatrix->m12,::framework::flixel::graphic::effect::FlxMatrixSprite_obj::combinedMatrix->m21,::framework::flixel::graphic::effect::FlxMatrixSprite_obj::combinedMatrix->m22,::framework::flixel::graphic::effect::FlxMatrixSprite_obj::combinedMatrix->dx,::framework::flixel::graphic::effect::FlxMatrixSprite_obj::combinedMatrix->dy);
HXLINE(  59)		::framework::flixel::FlxG_obj::drawSprite(this->graphic->handle);
HXLINE(  60)		::framework::flixel::FlxG_obj::flushSpriteBatch();
HXLINE(  63)		if (::hx::IsNotNull( camera )) {
HXLINE(  64)			camera->apply(renderer);
            		}
            		else {
HXLINE(  66)			renderer->resetTransform();
            		}
            	}


 ::framework::flixel::math::FlxMatrix FlxMatrixSprite_obj::cameraMatrix;

 ::framework::flixel::math::FlxMatrix FlxMatrixSprite_obj::combinedMatrix;


::hx::ObjectPtr< FlxMatrixSprite_obj > FlxMatrixSprite_obj::__new(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y) {
	::hx::ObjectPtr< FlxMatrixSprite_obj > __this = new FlxMatrixSprite_obj();
	__this->__construct(__o_x,__o_y);
	return __this;
}

::hx::ObjectPtr< FlxMatrixSprite_obj > FlxMatrixSprite_obj::__alloc(::hx::Ctx *_hx_ctx,::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y) {
	FlxMatrixSprite_obj *__this = (FlxMatrixSprite_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxMatrixSprite_obj), true, "framework.flixel.graphic.effect.FlxMatrixSprite"));
	*(void **)__this = FlxMatrixSprite_obj::_hx_vtable;
	__this->__construct(__o_x,__o_y);
	return __this;
}

FlxMatrixSprite_obj::FlxMatrixSprite_obj()
{
}

void FlxMatrixSprite_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxMatrixSprite);
	HX_MARK_MEMBER_NAME(matrix,"matrix");
	HX_MARK_MEMBER_NAME(useMatrix,"useMatrix");
	 ::framework::flixel::FlxSprite_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void FlxMatrixSprite_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(matrix,"matrix");
	HX_VISIT_MEMBER_NAME(useMatrix,"useMatrix");
	 ::framework::flixel::FlxSprite_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val FlxMatrixSprite_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"draw") ) { return ::hx::Val( draw_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"matrix") ) { return ::hx::Val( matrix ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"useMatrix") ) { return ::hx::Val( useMatrix ); }
	}
	return super::__Field(inName,inCallProp);
}

bool FlxMatrixSprite_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 12:
		if (HX_FIELD_EQ(inName,"cameraMatrix") ) { outValue = ( cameraMatrix ); return true; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"combinedMatrix") ) { outValue = ( combinedMatrix ); return true; }
	}
	return false;
}

::hx::Val FlxMatrixSprite_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"matrix") ) { matrix=inValue.Cast<  ::framework::flixel::math::FlxMatrix >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"useMatrix") ) { useMatrix=inValue.Cast< bool >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

bool FlxMatrixSprite_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 12:
		if (HX_FIELD_EQ(inName,"cameraMatrix") ) { cameraMatrix=ioValue.Cast<  ::framework::flixel::math::FlxMatrix >(); return true; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"combinedMatrix") ) { combinedMatrix=ioValue.Cast<  ::framework::flixel::math::FlxMatrix >(); return true; }
	}
	return false;
}

void FlxMatrixSprite_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("matrix",41,36,c8,bb));
	outFields->push(HX_("useMatrix",e8,c5,52,72));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxMatrixSprite_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::framework::flixel::math::FlxMatrix */ ,(int)offsetof(FlxMatrixSprite_obj,matrix),HX_("matrix",41,36,c8,bb)},
	{::hx::fsBool,(int)offsetof(FlxMatrixSprite_obj,useMatrix),HX_("useMatrix",e8,c5,52,72)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo FlxMatrixSprite_obj_sStaticStorageInfo[] = {
	{::hx::fsObject /*  ::framework::flixel::math::FlxMatrix */ ,(void *) &FlxMatrixSprite_obj::cameraMatrix,HX_("cameraMatrix",c6,fa,b6,84)},
	{::hx::fsObject /*  ::framework::flixel::math::FlxMatrix */ ,(void *) &FlxMatrixSprite_obj::combinedMatrix,HX_("combinedMatrix",26,c1,10,1d)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static ::String FlxMatrixSprite_obj_sMemberFields[] = {
	HX_("matrix",41,36,c8,bb),
	HX_("useMatrix",e8,c5,52,72),
	HX_("draw",04,2c,70,42),
	::String(null()) };

static void FlxMatrixSprite_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(FlxMatrixSprite_obj::cameraMatrix,"cameraMatrix");
	HX_MARK_MEMBER_NAME(FlxMatrixSprite_obj::combinedMatrix,"combinedMatrix");
};

#ifdef HXCPP_VISIT_ALLOCS
static void FlxMatrixSprite_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(FlxMatrixSprite_obj::cameraMatrix,"cameraMatrix");
	HX_VISIT_MEMBER_NAME(FlxMatrixSprite_obj::combinedMatrix,"combinedMatrix");
};

#endif

::hx::Class FlxMatrixSprite_obj::__mClass;

static ::String FlxMatrixSprite_obj_sStaticFields[] = {
	HX_("cameraMatrix",c6,fa,b6,84),
	HX_("combinedMatrix",26,c1,10,1d),
	::String(null())
};

void FlxMatrixSprite_obj::__register()
{
	FlxMatrixSprite_obj _hx_dummy;
	FlxMatrixSprite_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("framework.flixel.graphic.effect.FlxMatrixSprite",a3,83,90,5a);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FlxMatrixSprite_obj::__GetStatic;
	__mClass->mSetStaticField = &FlxMatrixSprite_obj::__SetStatic;
	__mClass->mMarkFunc = FlxMatrixSprite_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FlxMatrixSprite_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxMatrixSprite_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxMatrixSprite_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = FlxMatrixSprite_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxMatrixSprite_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxMatrixSprite_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void FlxMatrixSprite_obj::__boot()
{
{
            	HX_GC_STACKFRAME(&_hx_pos_8937abc327783000_26_boot)
HXDLIN(  26)		cameraMatrix =  ::framework::flixel::math::FlxMatrix_obj::__alloc( HX_CTX ,null(),null(),null(),null(),null(),null());
            	}
{
            	HX_GC_STACKFRAME(&_hx_pos_8937abc327783000_27_boot)
HXDLIN(  27)		combinedMatrix =  ::framework::flixel::math::FlxMatrix_obj::__alloc( HX_CTX ,null(),null(),null(),null(),null(),null());
            	}
}

} // end namespace framework
} // end namespace flixel
} // end namespace graphic
} // end namespace effect
