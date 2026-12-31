// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_runtime_Interp
#define INCLUDED_hxscript_runtime_Interp

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS1(haxe,IMap)
HX_DECLARE_CLASS2(haxe,ds,StringMap)
HX_DECLARE_CLASS1(hxscript,Environment)
HX_DECLARE_CLASS2(hxscript,error,ErrorKind)
HX_DECLARE_CLASS2(hxscript,proxy,ICustomClassType)
HX_DECLARE_CLASS2(hxscript,proxy,ICustomReflection)
HX_DECLARE_CLASS2(hxscript,proxy,ICustomType)
HX_DECLARE_CLASS2(hxscript,runtime,Bindings)
HX_DECLARE_CLASS2(hxscript,runtime,Interp)
HX_DECLARE_CLASS2(hxscript,runtime,Resolve)
HX_DECLARE_CLASS2(hxscript,runtime,ScriptStack)
HX_DECLARE_CLASS2(hxscript,runtime,StackFrame)
HX_DECLARE_CLASS2(hxscript,runtime,StackItem)
HX_DECLARE_CLASS2(hxscript,runtime,Variable)
HX_DECLARE_CLASS2(hxscript,syntax,CType)
HX_DECLARE_CLASS2(hxscript,syntax,Expr)
HX_DECLARE_CLASS2(hxscript,syntax,ImportMode)
HX_DECLARE_CLASS2(hxscript,syntax,Position)
HX_DECLARE_CLASS2(hxscript,types,AbstractValue)
HX_DECLARE_CLASS2(hxscript,types,IScriptedType)
HX_DECLARE_CLASS2(hxscript,types,ScriptedClass)

namespace hxscript{
namespace runtime{


class HXCPP_CLASS_ATTRIBUTES Interp_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef Interp_obj OBJ_;
		Interp_obj();

	public:
		enum { _hx_ClassId = 0x6f85dead };

		void __construct( ::hxscript::Environment environment, ::Dynamic parent);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="hxscript.runtime.Interp")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"hxscript.runtime.Interp"); }
		static ::hx::ObjectPtr< Interp_obj > __new( ::hxscript::Environment environment, ::Dynamic parent);
		static ::hx::ObjectPtr< Interp_obj > __alloc(::hx::Ctx *_hx_ctx, ::hxscript::Environment environment, ::Dynamic parent);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Interp_obj();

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
		::String __ToString() const { return HX_("Interp",f4,ed,1a,d3); }

		static void __boot();
		static ::Array< ::Dynamic> localsPool;
		static  ::haxe::ds::StringMap globalImportCache;
		static  ::Dynamic _hx_void;
		static  ::hxscript::runtime::Interp accessingInterp;
		static bool trackAccess;
		static void clearImportCache();
		static ::Dynamic clearImportCache_dyn();

		static bool matchValues( ::Dynamic v, ::Dynamic with);
		static ::Dynamic matchValues_dyn();

		static ::Array< ::String > CORE_NAMES;
		::cpp::VirtualArray usings;
		 ::hxscript::runtime::Bindings imports;
		 ::hxscript::runtime::Bindings variables;
		::String globalsKey;
		 ::Dynamic parent;
		 ::Dynamic set_parent( ::Dynamic val);
		::Dynamic set_parent_dyn();

		 ::haxe::ds::StringMap parentFields;
		 ::hxscript::Environment environment;
		bool defineGlobals;
		bool superConstructorAllowed;
		int callStackDepth;
		 ::hxscript::runtime::ScriptStack stack;
		 ::haxe::ds::StringMap frameLocals;
		bool inTry;
		::Array< ::Dynamic> metas;
		::Array< ::Dynamic> resolveFields;
		 ::haxe::ds::StringMap captures;
		bool hasCaptures;
		::Array< ::String > declaredNames;
		::Array< ::Dynamic> declaredOld;
		 ::Dynamic returnValue;
		bool returning;
		bool breaking;
		bool continuing;
		::String packagePath;
		 ::haxe::ds::StringMap packageMisses;
		 ::hxscript::syntax::Position position;
		::String curAccess;
		bool canDefer;
		bool canInit;
		 ::hxscript::types::ScriptedClass ownerClass;
		void setDefaults(::hx::Null< bool >  wipe,::hx::Null< bool >  includeConfig);
		::Dynamic setDefaults_dyn();

		virtual ::String toString();
		::Dynamic toString_dyn();

		 ::Dynamic posInfos();
		::Dynamic posInfos_dyn();

		::String get_origin();
		::Dynamic get_origin_dyn();

		 ::Dynamic abstractArith(::String op, ::Dynamic a, ::Dynamic b);
		::Dynamic abstractArith_dyn();

		bool abstractCmp(::String op, ::Dynamic a, ::Dynamic b);
		::Dynamic abstractCmp_dyn();

		 ::Dynamic abstractUnop(::String op, ::Dynamic v);
		::Dynamic abstractUnop_dyn();

		 ::Dynamic abstractGetIndex( ::Dynamic a, ::Dynamic index);
		::Dynamic abstractGetIndex_dyn();

		 ::Dynamic abstractSetIndex( ::Dynamic a, ::Dynamic index, ::Dynamic v);
		::Dynamic abstractSetIndex_dyn();

		bool abstractEq( ::Dynamic a, ::Dynamic b);
		::Dynamic abstractEq_dyn();

		 ::Dynamic addExpr( ::hxscript::syntax::Expr e1, ::hxscript::syntax::Expr e2);
		::Dynamic addExpr_dyn();

		 ::Dynamic addValues( ::Dynamic a, ::Dynamic b, ::hxscript::syntax::Expr e1, ::hxscript::syntax::Expr e2);
		::Dynamic addValues_dyn();

		 ::Dynamic subExpr( ::hxscript::syntax::Expr e1, ::hxscript::syntax::Expr e2);
		::Dynamic subExpr_dyn();

		 ::Dynamic subValues( ::Dynamic a, ::Dynamic b, ::hxscript::syntax::Expr e1, ::hxscript::syntax::Expr e2);
		::Dynamic subValues_dyn();

		bool widensNumbers( ::hxscript::syntax::Expr e);
		::Dynamic widensNumbers_dyn();

		bool fieldWidens( ::hxscript::syntax::Expr owner,::String f);
		::Dynamic fieldWidens_dyn();

		 ::hxscript::runtime::Variable slotOf( ::Dynamic receiver,::String f);
		::Dynamic slotOf_dyn();

		bool promoting( ::hxscript::runtime::Variable l);
		::Dynamic promoting_dyn();

		 ::Dynamic binop(::String op, ::hxscript::syntax::Expr e1, ::hxscript::syntax::Expr e2);
		::Dynamic binop_dyn();

		 ::Dynamic combine(::String op, ::Dynamic v1, ::Dynamic v2, ::hxscript::syntax::Expr e1, ::hxscript::syntax::Expr e2);
		::Dynamic combine_dyn();

		 ::Dynamic setVar(::String name, ::Dynamic v);
		::Dynamic setVar_dyn();

		 ::Dynamic assign( ::hxscript::syntax::Expr e1, ::hxscript::syntax::Expr e2);
		::Dynamic assign_dyn();

		 ::Dynamic evalAssignOp(::String op, ::hxscript::syntax::Expr e1, ::hxscript::syntax::Expr e2);
		::Dynamic evalAssignOp_dyn();

		 ::Dynamic getLocal(::String id, ::haxe::ds::StringMap map);
		::Dynamic getLocal_dyn();

		 ::Dynamic readLocal( ::hxscript::runtime::Variable l,::String id);
		::Dynamic readLocal_dyn();

		 ::Dynamic storeBoxed( ::hxscript::runtime::Variable l, ::Dynamic v);
		::Dynamic storeBoxed_dyn();

		 ::Dynamic setLocal(::String id, ::Dynamic v, ::haxe::ds::StringMap map);
		::Dynamic setLocal_dyn();

		bool lets( ::hxscript::runtime::Interp caller,::String id);
		::Dynamic lets_dyn();

		 ::Dynamic writeLocal( ::hxscript::runtime::Variable l,::String id, ::Dynamic v);
		::Dynamic writeLocal_dyn();

		 ::Dynamic increment( ::hxscript::syntax::Expr e,bool prefix,int delta);
		::Dynamic increment_dyn();

		void executeModule(::Array< ::Dynamic> decls,::String path);
		::Dynamic executeModule_dyn();

		 ::Dynamic execute( ::hxscript::syntax::Expr expr);
		::Dynamic execute_dyn();

		 ::Dynamic exprReturn( ::hxscript::syntax::Expr e, ::hxscript::syntax::CType t);
		::Dynamic exprReturn_dyn();

		void pushStack( ::hxscript::runtime::StackItem item, ::haxe::ds::StringMap locals);
		::Dynamic pushStack_dyn();

		 ::hxscript::runtime::StackFrame shiftStack(::hx::Null< bool >  put);
		::Dynamic shiftStack_dyn();

		 ::haxe::ds::StringMap duplicateLocals();
		::Dynamic duplicateLocals_dyn();

		void restore(int old);
		::Dynamic restore_dyn();

		 ::Dynamic error( ::hxscript::error::ErrorKind e,::hx::Null< bool >  rethrow);
		::Dynamic error_dyn();

		 ::Dynamic createEnum( ::Dynamic t,int i,::cpp::VirtualArray args);
		::Dynamic createEnum_dyn();

		 ::hxscript::types::AbstractValue createAbstractEnum(::hx::Class t,int i);
		::Dynamic createAbstractEnum_dyn();

		 ::Dynamic liveEnum( ::Dynamic t);
		::Dynamic liveEnum_dyn();

		bool catchMatches( ::Dynamic v, ::hxscript::syntax::CType t);
		::Dynamic catchMatches_dyn();

		 ::Dynamic resolveEnumValue( ::Dynamic t,int i);
		::Dynamic resolveEnumValue_dyn();

		bool enumConstructorHasArgs( ::Dynamic t,int i);
		::Dynamic enumConstructorHasArgs_dyn();

		 ::Dynamic resolve(::String id);
		::Dynamic resolve_dyn();

		 ::Dynamic packageType(::String id);
		::Dynamic packageType_dyn();

		bool isResolvable(::String id);
		::Dynamic isResolvable_dyn();

		void importType(::String name, ::Dynamic t,::hx::Null< bool >  enumValueImport);
		::Dynamic importType_dyn();

		void importEnumValues( ::Dynamic t);
		::Dynamic importEnumValues_dyn();

		void importPath(::Array< ::String > path, ::hxscript::syntax::ImportMode mode);
		::Dynamic importPath_dyn();

		void usingType(::Array< ::String > path);
		::Dynamic usingType_dyn();

		void attachMeta( ::Dynamic decl, ::Dynamic entry);
		::Dynamic attachMeta_dyn();

		void startDecl( ::Dynamic decl);
		::Dynamic startDecl_dyn();

		 ::Dynamic buildFunction(::String name,::Array< ::Dynamic> params, ::hxscript::syntax::Expr fexpr, ::hxscript::syntax::CType ret, ::Dynamic id, ::haxe::ds::StringMap functionLocals,::hx::Null< bool >  su);
		::Dynamic buildFunction_dyn();

		 ::Dynamic evalArrayDecl(::Array< ::Dynamic> arr, ::hxscript::syntax::CType t);
		::Dynamic evalArrayDecl_dyn();

		 ::Dynamic evalSwitch( ::hxscript::syntax::Expr e,::Array< ::Dynamic> cases, ::hxscript::syntax::Expr def,bool _hx_void,bool mapCompr);
		::Dynamic evalSwitch_dyn();

		 ::Dynamic evalTry( ::hxscript::syntax::Expr e,::String n, ::hxscript::syntax::CType t, ::hxscript::syntax::Expr ecatch,::Array< ::Dynamic> extra);
		::Dynamic evalTry_dyn();

		 ::Dynamic evalMeta(::String meta,::Array< ::Dynamic> args, ::hxscript::syntax::Expr e);
		::Dynamic evalMeta_dyn();

		virtual  ::Dynamic expr( ::hxscript::syntax::Expr e, ::hxscript::syntax::CType t,::hx::Null< bool >  _hx_void,::hx::Null< bool >  mapCompr);
		::Dynamic expr_dyn();

		 ::Dynamic resolveField( ::hxscript::syntax::Expr e,::String f,::hx::Null< bool >  m);
		::Dynamic resolveField_dyn();

		bool matchesType( ::Dynamic v, ::hxscript::syntax::CType t);
		::Dynamic matchesType_dyn();

		 ::Dynamic castCoreType( ::Dynamic e,::String path);
		::Dynamic castCoreType_dyn();

		 ::hxscript::runtime::Variable bindDeclared( ::Dynamic v, ::hxscript::syntax::CType t);
		::Dynamic bindDeclared_dyn();

		bool typeMatches( ::Dynamic v, ::hxscript::syntax::CType t);
		::Dynamic typeMatches_dyn();

		 ::Dynamic enforce( ::hxscript::runtime::Variable l, ::Dynamic v);
		::Dynamic enforce_dyn();

		int planCast( ::hxscript::runtime::Variable l);
		::Dynamic planCast_dyn();

		 ::Dynamic tryCast( ::Dynamic e, ::hxscript::syntax::CType type);
		::Dynamic tryCast_dyn();

		void doWhileLoop( ::hxscript::syntax::Expr econd, ::hxscript::syntax::Expr e);
		::Dynamic doWhileLoop_dyn();

		void whileLoop( ::hxscript::syntax::Expr econd, ::hxscript::syntax::Expr e);
		::Dynamic whileLoop_dyn();

		 ::Dynamic makeIterator( ::Dynamic v);
		::Dynamic makeIterator_dyn();

		 ::Dynamic makeKeyValueIterator( ::Dynamic v);
		::Dynamic makeKeyValueIterator_dyn();

		void forLoop(::String n, ::hxscript::syntax::Expr it, ::Dynamic ef);
		::Dynamic forLoop_dyn();

		void forKeyValueLoop(::String vk,::String vv, ::hxscript::syntax::Expr it, ::Dynamic ef);
		::Dynamic forKeyValueLoop_dyn();

		 ::Dynamic makeMap(::cpp::VirtualArray keys,::cpp::VirtualArray values);
		::Dynamic makeMap_dyn();

		 ::Dynamic get( ::Dynamic o,::String f,::hx::Null< bool >  maybe);
		::Dynamic get_dyn();

		::String constructorOf( ::Dynamic v);
		::Dynamic constructorOf_dyn();

		::String patternName( ::hxscript::syntax::Expr e);
		::Dynamic patternName_dyn();

		 ::Dynamic fromType( ::Dynamic t,::String f,bool maybe);
		::Dynamic fromType_dyn();

		 ::Dynamic boolean( ::Dynamic o,::String f, ::Dynamic v);
		::Dynamic boolean_dyn();

		 ::Dynamic set( ::Dynamic o,::String f, ::Dynamic v);
		::Dynamic set_dyn();

		 ::Dynamic resolveCallShim( ::Dynamic o,::String f);
		::Dynamic resolveCallShim_dyn();

		 ::Dynamic fcall( ::Dynamic o,::String f,::cpp::VirtualArray args);
		::Dynamic fcall_dyn();

		 ::Dynamic call( ::Dynamic o, ::Dynamic f,::cpp::VirtualArray args);
		::Dynamic call_dyn();

		 ::Dynamic staticHost( ::Dynamic o);
		::Dynamic staticHost_dyn();

		bool isCompiledAs( ::Dynamic t, ::Dynamic e);
		::Dynamic isCompiledAs_dyn();

		 ::Dynamic cnew(::String cl,::cpp::VirtualArray args);
		::Dynamic cnew_dyn();

};

} // end namespace hxscript
} // end namespace runtime

#endif /* INCLUDED_hxscript_runtime_Interp */ 
