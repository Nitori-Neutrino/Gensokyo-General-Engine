// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_engine_graphic_BitmapData
#include <gge/engine/graphic/BitmapData.h>
#endif
#ifndef INCLUDED_gge_engine_graphic_GraphicsBackend
#include <gge/engine/graphic/GraphicsBackend.h>
#endif
#ifndef INCLUDED_gge_engine_graphic_Renderer
#include <gge/engine/graphic/Renderer.h>
#endif
#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxBasic
#include <gge/framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxCamera
#include <gge/framework/flixel/FlxCamera.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxG
#include <gge/framework/flixel/FlxG.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxObject
#include <gge/framework/flixel/FlxObject.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxSprite
#include <gge/framework/flixel/FlxSprite.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_graphic_FlxGraphic
#include <gge/framework/flixel/graphic/FlxGraphic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_graphic_effect_FlxMatrixSprite
#include <gge/framework/flixel/graphic/effect/FlxMatrixSprite.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_math_FlxMatrix
#include <gge/framework/flixel/math/FlxMatrix.h>
#endif
#ifndef INCLUDED_gge_framework_object_Object
#include <gge/framework/object/Object.h>
#endif
#ifndef INCLUDED_gge_framework_object_Sprite
#include <gge/framework/object/Sprite.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_a546f11bc0c63374_25_new,"gge.framework.flixel.graphic.effect.FlxMatrixSprite","new",0x074ea56c,"gge.framework.flixel.graphic.effect.FlxMatrixSprite.new","gge/framework/flixel/graphic/effect/FlxMatrixSprite.hx",25,0x28d407c5)
HX_LOCAL_STACK_FRAME(_hx_pos_a546f11bc0c63374_40_draw,"gge.framework.flixel.graphic.effect.FlxMatrixSprite","draw",0x56efc178,"gge.framework.flixel.graphic.effect.FlxMatrixSprite.draw","gge/framework/flixel/graphic/effect/FlxMatrixSprite.hx",40,0x28d407c5)
HX_LOCAL_STACK_FRAME(_hx_pos_a546f11bc0c63374_28_boot,"gge.framework.flixel.graphic.effect.FlxMatrixSprite","boot",0x559b19a6,"gge.framework.flixel.graphic.effect.FlxMatrixSprite.boot","gge/framework/flixel/graphic/effect/FlxMatrixSprite.hx",28,0x28d407c5)
namespace gge{
namespace framework{
namespace flixel{
namespace graphic{
namespace effect{

void FlxMatrixSprite_obj::__construct(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y){
            		Float x = __o_x.Default(0);
            		Float y = __o_y.Default(0);
            	HX_GC_STACKFRAME(&_hx_pos_a546f11bc0c63374_25_new)
HXLINE(  34)		this->useMatrix = true;
HXLINE(  31)		this->matrix =  ::gge::framework::flixel::math::FlxMatrix_obj::__alloc( HX_CTX ,null(),null(),null(),null(),null(),null());
HXLINE(  37)		super::__construct(x,y,null());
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
	if (inClassId<=(int)0x2c0acefe) {
		if (inClassId<=(int)0x2b0e8871) {
			return inClassId==(int)0x00000001 || inClassId==(int)0x2b0e8871;
		} else {
			return inClassId==(int)0x2c0acefe;
		}
	} else {
		return inClassId==(int)0x41bd2b9c || inClassId==(int)0x6b226d98;
	}
}

void FlxMatrixSprite_obj::draw(){
            	HX_STACKFRAME(&_hx_pos_a546f11bc0c63374_40_draw)
HXLINE(  41)		bool _hx_tmp;
HXDLIN(  41)		if (this->_visible) {
HXLINE(  41)			if (this->_exists) {
HXLINE(  41)				_hx_tmp = !(this->destroyed);
            			}
            			else {
HXLINE(  41)				_hx_tmp = false;
            			}
            		}
            		else {
HXLINE(  41)			_hx_tmp = false;
            		}
HXDLIN(  41)		if (!(_hx_tmp)) {
HXLINE(  41)			return;
            		}
HXLINE(  43)		this->syncVisuals(false);
HXLINE(  44)		bool _hx_tmp1;
HXDLIN(  44)		if (::hx::IsNotNull( this->nativeSprite )) {
HXLINE(  44)			bool _hx_tmp2;
HXDLIN(  44)			bool _hx_tmp3;
HXDLIN(  44)			if (::hx::IsNotNull( this->nativeSprite )) {
HXLINE(  44)				_hx_tmp3 = ::hx::IsNotNull( this->_graphic );
            			}
            			else {
HXLINE(  44)				_hx_tmp3 = false;
            			}
HXDLIN(  44)			if (_hx_tmp3) {
HXLINE(  44)				_hx_tmp2 = ::hx::IsNotNull( this->_graphic->bitmap );
            			}
            			else {
HXLINE(  44)				_hx_tmp2 = false;
            			}
HXDLIN(  44)			_hx_tmp1 = !(_hx_tmp2);
            		}
            		else {
HXLINE(  44)			_hx_tmp1 = true;
            		}
HXDLIN(  44)		if (_hx_tmp1) {
HXLINE(  44)			return;
            		}
HXLINE(  46)		 ::gge::engine::graphic::Renderer renderer = ::gge::framework::flixel::FlxG_obj::renderer;
HXLINE(  47)		bool _hx_tmp4;
HXDLIN(  47)		if (this->useMatrix) {
HXLINE(  47)			_hx_tmp4 = ::hx::IsNull( renderer );
            		}
            		else {
HXLINE(  47)			_hx_tmp4 = true;
            		}
HXDLIN(  47)		if (_hx_tmp4) {
HXLINE(  48)			this->super::draw();
HXLINE(  49)			return;
            		}
HXLINE(  52)		this->syncShader();
HXLINE(  53)		 ::gge::framework::flixel::FlxCamera camera;
HXDLIN(  53)		if (::hx::IsNotNull( this->get_camera() )) {
HXLINE(  53)			camera = this->get_camera();
            		}
            		else {
HXLINE(  53)			camera = ::gge::framework::flixel::FlxG_obj::camera;
            		}
HXLINE(  54)		::gge::framework::flixel::FlxG_obj::flushSpriteBatch();
HXLINE(  55)		if (::hx::IsNotNull( camera )) {
HXLINE(  57)			camera->composeLocalTransform(this->matrix,::gge::framework::flixel::graphic::effect::FlxMatrixSprite_obj::combinedMatrix);
            		}
            		else {
HXLINE(  59)			::gge::framework::flixel::graphic::effect::FlxMatrixSprite_obj::combinedMatrix->copyFrom(this->matrix);
            		}
HXLINE(  61)		renderer->setTransform(::gge::framework::flixel::graphic::effect::FlxMatrixSprite_obj::combinedMatrix->m11,::gge::framework::flixel::graphic::effect::FlxMatrixSprite_obj::combinedMatrix->m12,::gge::framework::flixel::graphic::effect::FlxMatrixSprite_obj::combinedMatrix->m21,::gge::framework::flixel::graphic::effect::FlxMatrixSprite_obj::combinedMatrix->m22,::gge::framework::flixel::graphic::effect::FlxMatrixSprite_obj::combinedMatrix->dx,::gge::framework::flixel::graphic::effect::FlxMatrixSprite_obj::combinedMatrix->dy);
HXLINE(  63)		::gge::framework::flixel::FlxG_obj::drawSprite(this->nativeSprite->get_handle());
HXLINE(  64)		::gge::framework::flixel::FlxG_obj::flushSpriteBatch();
HXLINE(  67)		if (::hx::IsNotNull( camera )) {
HXLINE(  68)			camera->apply(renderer);
            		}
            		else {
HXLINE(  70)			renderer->resetTransform();
            		}
            	}


 ::gge::framework::flixel::math::FlxMatrix FlxMatrixSprite_obj::combinedMatrix;


::hx::ObjectPtr< FlxMatrixSprite_obj > FlxMatrixSprite_obj::__new(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y) {
	::hx::ObjectPtr< FlxMatrixSprite_obj > __this = new FlxMatrixSprite_obj();
	__this->__construct(__o_x,__o_y);
	return __this;
}

::hx::ObjectPtr< FlxMatrixSprite_obj > FlxMatrixSprite_obj::__alloc(::hx::Ctx *_hx_ctx,::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y) {
	FlxMatrixSprite_obj *__this = (FlxMatrixSprite_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxMatrixSprite_obj), true, "gge.framework.flixel.graphic.effect.FlxMatrixSprite"));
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
	 ::gge::framework::flixel::FlxSprite_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void FlxMatrixSprite_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(matrix,"matrix");
	HX_VISIT_MEMBER_NAME(useMatrix,"useMatrix");
	 ::gge::framework::flixel::FlxSprite_obj::__Visit(HX_VISIT_ARG);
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
	case 14:
		if (HX_FIELD_EQ(inName,"combinedMatrix") ) { outValue = ( combinedMatrix ); return true; }
	}
	return false;
}

::hx::Val FlxMatrixSprite_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"matrix") ) { matrix=inValue.Cast<  ::gge::framework::flixel::math::FlxMatrix >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"useMatrix") ) { useMatrix=inValue.Cast< bool >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

bool FlxMatrixSprite_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 14:
		if (HX_FIELD_EQ(inName,"combinedMatrix") ) { combinedMatrix=ioValue.Cast<  ::gge::framework::flixel::math::FlxMatrix >(); return true; }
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
	{::hx::fsObject /*  ::gge::framework::flixel::math::FlxMatrix */ ,(int)offsetof(FlxMatrixSprite_obj,matrix),HX_("matrix",41,36,c8,bb)},
	{::hx::fsBool,(int)offsetof(FlxMatrixSprite_obj,useMatrix),HX_("useMatrix",e8,c5,52,72)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo FlxMatrixSprite_obj_sStaticStorageInfo[] = {
	{::hx::fsObject /*  ::gge::framework::flixel::math::FlxMatrix */ ,(void *) &FlxMatrixSprite_obj::combinedMatrix,HX_("combinedMatrix",26,c1,10,1d)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static ::String FlxMatrixSprite_obj_sMemberFields[] = {
	HX_("matrix",41,36,c8,bb),
	HX_("useMatrix",e8,c5,52,72),
	HX_("draw",04,2c,70,42),
	::String(null()) };

static void FlxMatrixSprite_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(FlxMatrixSprite_obj::combinedMatrix,"combinedMatrix");
};

#ifdef HXCPP_VISIT_ALLOCS
static void FlxMatrixSprite_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(FlxMatrixSprite_obj::combinedMatrix,"combinedMatrix");
};

#endif

::hx::Class FlxMatrixSprite_obj::__mClass;

static ::String FlxMatrixSprite_obj_sStaticFields[] = {
	HX_("combinedMatrix",26,c1,10,1d),
	::String(null())
};

void FlxMatrixSprite_obj::__register()
{
	FlxMatrixSprite_obj _hx_dummy;
	FlxMatrixSprite_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.graphic.effect.FlxMatrixSprite",7a,bf,e4,de);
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
            	HX_GC_STACKFRAME(&_hx_pos_a546f11bc0c63374_28_boot)
HXDLIN(  28)		combinedMatrix =  ::gge::framework::flixel::math::FlxMatrix_obj::__alloc( HX_CTX ,null(),null(),null(),null(),null(),null());
            	}
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace graphic
} // end namespace effect
