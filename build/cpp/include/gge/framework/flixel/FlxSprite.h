// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_FlxSprite
#define INCLUDED_gge_framework_flixel_FlxSprite

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_framework_flixel_FlxObject
#include <gge/framework/flixel/FlxObject.h>
#endif
HX_DECLARE_CLASS3(gge,engine,internal,NativeHandle)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxBasic)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxObject)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxSprite)
HX_DECLARE_CLASS4(gge,framework,flixel,animation,FlxAnimationController)
HX_DECLARE_CLASS4(gge,framework,flixel,animation,FlxFrame)
HX_DECLARE_CLASS4(gge,framework,flixel,graphic,FlxGraphic)
HX_DECLARE_CLASS5(gge,framework,flixel,graphic,frame,FlxFramesCollection)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)
HX_DECLARE_CLASS4(gge,framework,flixel,math,FlxPoint)
HX_DECLARE_CLASS4(gge,framework,flixel,math,FlxRect)
HX_DECLARE_CLASS3(gge,framework,object,Object)
HX_DECLARE_CLASS3(gge,framework,object,Sprite)

namespace gge{
namespace framework{
namespace flixel{


class HXCPP_CLASS_ATTRIBUTES FlxSprite_obj : public  ::gge::framework::flixel::FlxObject_obj
{
	public:
		typedef  ::gge::framework::flixel::FlxObject_obj super;
		typedef FlxSprite_obj OBJ_;
		FlxSprite_obj();

	public:
		enum { _hx_ClassId = 0x2c0acefe };

		void __construct(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y, ::Dynamic simpleGraphic);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.FlxSprite")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.FlxSprite"); }
		static ::hx::ObjectPtr< FlxSprite_obj > __new(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y, ::Dynamic simpleGraphic);
		static ::hx::ObjectPtr< FlxSprite_obj > __alloc(::hx::Ctx *_hx_ctx,::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y, ::Dynamic simpleGraphic);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxSprite_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		static bool __SetStatic(const ::String &inString, Dynamic &ioValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxSprite",f7,d5,84,45); }

		static void __boot();
		static ::Array< ::cpp::UInt64 > pendingPropertyHandles;
		static ::Array< float > pendingPropertyOpacity;
		static ::Array< float > pendingPropertyScaleX;
		static ::Array< float > pendingPropertyScaleY;
		static ::Array< float > pendingPropertyScrollX;
		static ::Array< float > pendingPropertyScrollY;
		static ::Array< float > pendingPropertyOriginX;
		static ::Array< float > pendingPropertyOriginY;
		static ::Array< float > pendingPropertyEmission;
		static ::Array< unsigned int > pendingPropertyColor;
		static ::Array< int > pendingPropertyBlend;
		static ::Array< unsigned char > pendingPropertyFlipX;
		static ::Array< unsigned char > pendingPropertyFlipY;
		static ::Array< unsigned char > pendingPropertyAntialias;
		static ::Array< unsigned int > pendingPropertyMasks;
		static ::Array< ::Dynamic> pendingPropertyObjects;
		static ::Array< ::cpp::UInt64 > pendingFrameHandles;
		static ::Array< float > pendingFrameX;
		static ::Array< float > pendingFrameY;
		static ::Array< float > pendingFrameWidth;
		static ::Array< float > pendingFrameHeight;
		static ::Array< unsigned char > pendingFrameHas;
		static ::Array< ::Dynamic> pendingFrameObjects;
		static ::Array< ::cpp::UInt64 > pendingShaderHandles;
		static ::Array< unsigned char > pendingShaderKinds;
		static ::Array< unsigned int > pendingShaderColorA;
		static ::Array< unsigned int > pendingShaderColorB;
		static ::Array< float > pendingShaderFloatA;
		static ::Array< float > pendingShaderFloatB;
		static ::Array< float > pendingShaderFloatC;
		static ::Array< float > pendingShaderFloatD;
		static ::Array< ::Dynamic> pendingShaderObjects;
		static ::Array< ::cpp::UInt64 > pendingTextureHandles;
		static ::Array< ::cpp::UInt64 > pendingTextureBitmaps;
		static ::Array< ::Dynamic> pendingTextureObjects;
		static int propertySyncCount;
		static int propertyEntryCount;
		static int frameSyncCount;
		static int frameEntryCount;
		static int shaderSyncCount;
		static int shaderEntryCount;
		static int textureSyncCount;
		static int textureEntryCount;
		static void syncPendingTextures();
		static ::Dynamic syncPendingTextures_dyn();

		static void syncPendingFrames();
		static ::Dynamic syncPendingFrames_dyn();

		static void syncPendingShaders();
		static ::Dynamic syncPendingShaders_dyn();

		static void syncPendingProperties();
		static ::Dynamic syncPendingProperties_dyn();

		 ::gge::framework::object::Sprite nativeSprite;
		 ::gge::framework::flixel::graphic::FlxGraphic _graphic;
		 ::gge::framework::flixel::graphic::frame::FlxFramesCollection _frames;
		 ::gge::framework::flixel::animation::FlxFrame _frame;
		 ::gge::framework::flixel::math::FlxPoint scale;
		 ::gge::framework::flixel::math::FlxPoint offset;
		 ::gge::framework::flixel::math::FlxPoint origin;
		 ::gge::framework::flixel::animation::FlxAnimationController animation;
		bool _antialiasing;
		 ::Dynamic _shader;
		int appliedShaderKind;
		int appliedShaderColorA;
		int appliedShaderColorB;
		Float appliedShaderFloatA;
		Float appliedShaderFloatB;
		Float appliedShaderFloatC;
		Float appliedShaderFloatD;
		 ::Dynamic set_shader( ::Dynamic value);
		::Dynamic set_shader_dyn();

		void syncShader();
		::Dynamic syncShader_dyn();

		 ::gge::framework::flixel::math::FlxRect clipRect;
		int _blendMode;
		::String set_blend(::String value);
		::Dynamic set_blend_dyn();

		void setBlendModeValue(int mode);
		::Dynamic setBlendModeValue_dyn();

		Float _emission;
		int _color;
		bool _flipX;
		bool _flipY;
		Float appliedOffsetX;
		Float appliedOffsetY;
		Float appliedOriginX;
		Float appliedOriginY;
		bool originInputsCached;
		Float cachedOriginPixelX;
		Float cachedOriginPixelY;
		Float cachedFrameOffsetX;
		Float cachedFrameOffsetY;
		Float cachedTrimmedWidth;
		Float cachedTrimmedHeight;
		Float appliedScaleX;
		Float appliedScaleY;
		Float appliedAlpha;
		Float appliedScrollFactorX;
		Float appliedScrollFactorY;
		bool appliedFlipX;
		bool appliedFlipY;
		bool appliedAntialiasing;
		Float contentWidth;
		Float contentHeight;
		bool _hasFrameState;
		void setGraphic( ::gge::framework::flixel::graphic::FlxGraphic value);
		::Dynamic setGraphic_dyn();

		virtual  ::gge::framework::flixel::FlxSprite loadGraphic( ::Dynamic asset,::hx::Null< bool >  animated,::hx::Null< int >  frameWidth,::hx::Null< int >  frameHeight,::hx::Null< bool >  unique,::String key);
		::Dynamic loadGraphic_dyn();

		void clearGraphic();
		::Dynamic clearGraphic_dyn();

		virtual  ::gge::framework::flixel::FlxSprite makeGraphic(int width,int height,::hx::Null< int >  color,::hx::Null< bool >  unique,::String key);
		::Dynamic makeGraphic_dyn();

		void setFrames( ::gge::framework::flixel::graphic::frame::FlxFramesCollection value);
		::Dynamic setFrames_dyn();

		 ::gge::framework::flixel::animation::FlxFrame set_frame( ::gge::framework::flixel::animation::FlxFrame value);
		::Dynamic set_frame_dyn();

		int set_frameIndex(int value);
		::Dynamic set_frameIndex_dyn();

		int _frameIndex;
		int get_frameWidth();
		::Dynamic get_frameWidth_dyn();

		int get_frameHeight();
		::Dynamic get_frameHeight_dyn();

		void setFrame(Float x,Float y,Float width,Float height);
		::Dynamic setFrame_dyn();

		void applyFrameRect( ::gge::framework::flixel::animation::FlxFrame value);
		::Dynamic applyFrameRect_dyn();

		void resetHelpers();
		::Dynamic resetHelpers_dyn();

		void resetSizeFromFrame();
		::Dynamic resetSizeFromFrame_dyn();

		void centerOrigin();
		::Dynamic centerOrigin_dyn();

		virtual Float set_width(Float value);

		virtual Float set_height(Float value);

		void setSize(Float width,Float height);

		Float getRenderOffsetX();

		Float getRenderOffsetY();

		bool propertiesQueued;
		int propertiesQueueIndex;
		bool frameQueued;
		int frameQueueIndex;
		bool shaderQueued;
		int shaderQueueIndex;
		bool textureQueued;
		int textureQueueIndex;
		virtual Float set_alpha(Float value);
		::Dynamic set_alpha_dyn();

		 ::gge::framework::flixel::math::FlxRect set_clipRect( ::gge::framework::flixel::math::FlxRect rect);
		::Dynamic set_clipRect_dyn();

		void syncVisuals(::hx::Null< bool >  force);
		::Dynamic syncVisuals_dyn();

		void applyFlip();
		::Dynamic applyFlip_dyn();

		void queueSpriteProperties(int mask);
		::Dynamic queueSpriteProperties_dyn();

		void queueSpriteFrame(Float x,Float y,Float width,Float height,bool hasFrame);
		::Dynamic queueSpriteFrame_dyn();

		void queueSpriteShader(int kind,int colorA,int colorB,Float floatA,Float floatB,Float floatC,Float floatD);
		::Dynamic queueSpriteShader_dyn();

		void queueSpriteTexture(::cpp::UInt64 bitmapHandle);
		::Dynamic queueSpriteTexture_dyn();

		Float set_originX(Float value);
		::Dynamic set_originX_dyn();

		Float set_originY(Float value);
		::Dynamic set_originY_dyn();

		virtual bool set_flipX(bool value);
		::Dynamic set_flipX_dyn();

		virtual bool set_flipY(bool value);
		::Dynamic set_flipY_dyn();

		int set_color(int value);
		::Dynamic set_color_dyn();

		void refreshTexture();
		::Dynamic refreshTexture_dyn();

		 ::Dynamic getTweenProperty(::String name);

		bool setTweenProperty(::String name,Float value);

		virtual void update(Float elapsed);

		virtual void draw();

		void drawClipped();
		::Dynamic drawClipped_dyn();

		virtual void destroy();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel

#endif /* INCLUDED_gge_framework_flixel_FlxSprite */ 
