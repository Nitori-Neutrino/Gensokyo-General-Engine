// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_soku_object_Note
#define INCLUDED_soku_object_Note

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_framework_flixel_FlxSprite
#include <gge/framework/flixel/FlxSprite.h>
#endif
HX_DECLARE_CLASS3(gge,framework,flixel,FlxBasic)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxObject)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxSprite)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)
HX_DECLARE_CLASS2(soku,object,Note)

namespace soku{
namespace object{


class HXCPP_CLASS_ATTRIBUTES Note_obj : public  ::gge::framework::flixel::FlxSprite_obj
{
	public:
		typedef  ::gge::framework::flixel::FlxSprite_obj super;
		typedef Note_obj OBJ_;
		Note_obj();

	public:
		enum { _hx_ClassId = 0x12ac3417 };

		void __construct(Float strumTime,int noteData, ::soku::object::Note prevNote,::hx::Null< bool >  __o_sustainNote,::hx::Null< bool >  __o_inEditor, ::Dynamic createdFrom);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="soku.object.Note")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"soku.object.Note"); }
		static ::hx::ObjectPtr< Note_obj > __new(Float strumTime,int noteData, ::soku::object::Note prevNote,::hx::Null< bool >  __o_sustainNote,::hx::Null< bool >  __o_inEditor, ::Dynamic createdFrom);
		static ::hx::ObjectPtr< Note_obj > __alloc(::hx::Ctx *_hx_ctx,Float strumTime,int noteData, ::soku::object::Note prevNote,::hx::Null< bool >  __o_sustainNote,::hx::Null< bool >  __o_inEditor, ::Dynamic createdFrom);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Note_obj();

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
		::String __ToString() const { return HX_("Note",12,44,e3,33); }

		static void __boot();
		static ::Array< ::String > colArray;
		static ::String defaultNoteSkin;
		static Float swagWidth;
		static Float songPosition;
		static Float safeZoneOffset;
		static Float noteOffset;
		static int laneIndex(int data);
		static ::Dynamic laneIndex_dyn();

		static ::String laneName(int data);
		static ::Dynamic laneName_dyn();

		Float strumTime;
		int noteData;
		bool mustPress;
		bool canBeHit;
		bool tooLate;
		bool wasGoodHit;
		bool ignoreNote;
		 ::soku::object::Note prevNote;
		 ::soku::object::Note nextNote;
		 ::soku::object::Note parent;
		bool isSustainNote;
		bool inEditor;
		Float earlyHitMult;
		Float lateHitMult;
		Float offsetX;
		Float multAlpha;
		bool copyAngle;
		::String texture;
		Float distance;
		bool hitsoundDisabled;
		::String set_texture(::String value);
		::Dynamic set_texture_dyn();

		void reloadNote(::String newTexture,::String postfix);
		::Dynamic reloadNote_dyn();

		void loadNoteAnims();
		::Dynamic loadNoteAnims_dyn();

		void attemptToAddAnimationByPrefix(::String name,::String prefix,::hx::Null< Float >  framerate,::hx::Null< bool >  doLoop);
		::Dynamic attemptToAddAnimationByPrefix_dyn();

		void update(Float elapsed);

		void destroy();

};

} // end namespace soku
} // end namespace object

#endif /* INCLUDED_soku_object_Note */ 
