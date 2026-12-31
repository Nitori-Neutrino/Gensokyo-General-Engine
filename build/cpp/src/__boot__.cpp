// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_soku_object_GearPosition
#include <soku/object/GearPosition.h>
#endif
#ifndef INCLUDED_haxe_zip_FlushMode
#include <haxe/zip/FlushMode.h>
#endif
#ifndef INCLUDED_haxe_io_Error
#include <haxe/io/Error.h>
#endif
#ifndef INCLUDED_haxe_io_Encoding
#include <haxe/io/Encoding.h>
#endif
#ifndef INCLUDED_haxe_StackItem
#include <haxe/StackItem.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_util_FlxSaveStatus
#include <gge/framework/flixel/util/FlxSaveStatus.h>
#endif
#ifndef INCLUDED_ValueType
#include <ValueType.h>
#endif
#ifndef INCLUDED_soku_screen_Replay
#include <soku/screen/Replay.h>
#endif
#ifndef INCLUDED_soku_screen_Profile
#include <soku/screen/Profile.h>
#endif
#ifndef INCLUDED_soku_screen_Network
#include <soku/screen/Network.h>
#endif
#ifndef INCLUDED_soku_screen_Config
#include <soku/screen/Config.h>
#endif
#ifndef INCLUDED_soku_data_Profile
#include <soku/data/Profile.h>
#endif
#ifndef INCLUDED_soku_data_Config
#include <soku/data/Config.h>
#endif
#ifndef INCLUDED_soku_Select
#include <soku/Select.h>
#endif
#ifndef INCLUDED_soku_Menu
#include <soku/Menu.h>
#endif
#ifndef INCLUDED_soku_Loading
#include <soku/Loading.h>
#endif
#ifndef INCLUDED_hxscript_wired_Manifest
#include <hxscript/wired/Manifest.h>
#endif
#ifndef INCLUDED_haxe_Unserializer
#include <haxe/Unserializer.h>
#endif
#ifndef INCLUDED_haxe_Serializer
#include <haxe/Serializer.h>
#endif
#ifndef INCLUDED_sys_thread__Thread_HaxeThread
#include <sys/thread/_Thread/HaxeThread.h>
#endif
#ifndef INCLUDED_gge_script_HaxeScriptHost
#include <gge/script/HaxeScriptHost.h>
#endif
#ifndef INCLUDED_gge_framework_game_GameState
#include <gge/framework/game/GameState.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_util_FlxVoidSignal
#include <gge/framework/flixel/util/FlxVoidSignal.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_util_FlxPalette
#include <gge/framework/flixel/util/FlxPalette.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_tween_VarTween
#include <gge/framework/flixel/tween/VarTween.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_tween_FlxTween
#include <gge/framework/flixel/tween/FlxTween.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_tool_FlxTimer
#include <gge/framework/flixel/tool/FlxTimer.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_text_FlxText
#include <gge/framework/flixel/text/FlxText.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_math_FlxPoint
#include <gge/framework/flixel/math/FlxPoint.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_input_gamepad_FlxGamepad
#include <gge/framework/flixel/input/gamepad/FlxGamepad.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_input_FlxInputAction
#include <gge/framework/flixel/input/FlxInputAction.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_graphic_FlxGraphic
#include <gge/framework/flixel/graphic/FlxGraphic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_effect_FlxFlicker
#include <gge/framework/flixel/effect/FlxFlicker.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_animation_FlxFrame
#include <gge/framework/flixel/animation/FlxFrame.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_animation_FlxAnimationDefinition
#include <gge/framework/flixel/animation/FlxAnimationDefinition.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxSprite
#include <gge/framework/flixel/FlxSprite.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxObject
#include <gge/framework/flixel/FlxObject.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxG
#include <gge/framework/flixel/FlxG.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_util_FlxSave
#include <gge/framework/flixel/util/FlxSave.h>
#endif
#ifndef INCLUDED_gge_framework_backend_Path
#include <gge/framework/backend/Path.h>
#endif
#ifndef INCLUDED_gge_framework_IntroState
#include <gge/framework/IntroState.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxBasic
#include <gge/framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_gge_framework_Entry
#include <gge/framework/Entry.h>
#endif
#ifndef INCLUDED_gge_engine_win32_Input
#include <gge/engine/win32/Input.h>
#endif
#ifndef INCLUDED_gge_engine_win32_Console
#include <gge/engine/win32/Console.h>
#endif
#ifndef INCLUDED_gge_engine_internal_NativeHandleDiagnostics
#include <gge/engine/internal/NativeHandleDiagnostics.h>
#endif
#ifndef INCLUDED_gge_engine_internal_CallbackTable
#include <gge/engine/internal/CallbackTable.h>
#endif
#ifndef INCLUDED_haxe_SysTools
#include <haxe/SysTools.h>
#endif
#ifndef INCLUDED_EReg
#include <EReg.h>
#endif
#ifndef INCLUDED_sys_thread__Thread_Thread_Impl_
#include <sys/thread/_Thread/Thread_Impl_.h>
#endif
#ifndef INCLUDED_sys_thread_Lock
#include <sys/thread/Lock.h>
#endif
#ifndef INCLUDED_sys_thread__EventLoop_RegularEvent
#include <sys/thread/_EventLoop/RegularEvent.h>
#endif
#ifndef INCLUDED_sys_io_FileInput
#include <sys/io/FileInput.h>
#endif
#ifndef INCLUDED_sys_io_File
#include <sys/io/File.h>
#endif
#ifndef INCLUDED_sys_FileSystem
#include <sys/FileSystem.h>
#endif
#ifndef INCLUDED_soku_screen_Result
#include <soku/screen/Result.h>
#endif
#ifndef INCLUDED_soku_screen_MusicRoom
#include <soku/screen/MusicRoom.h>
#endif
#ifndef INCLUDED_soku_screen_BasicScreen
#include <soku/screen/BasicScreen.h>
#endif
#ifndef INCLUDED_soku_object_GodDamnFuckingSubstateGear
#include <soku/object/GodDamnFuckingSubstateGear.h>
#endif
#ifndef INCLUDED_soku_object_FrameAnimation
#include <soku/object/FrameAnimation.h>
#endif
#ifndef INCLUDED_soku_object__FrameAnimation_FrameTexture
#include <soku/object/_FrameAnimation/FrameTexture.h>
#endif
#ifndef INCLUDED_soku_Opening
#include <soku/Opening.h>
#endif
#ifndef INCLUDED_hxscript_lib_stdlib_BytesTools
#include <hxscript/lib/stdlib/BytesTools.h>
#endif
#ifndef INCLUDED_haxe_zip_Uncompress
#include <haxe/zip/Uncompress.h>
#endif
#ifndef INCLUDED_haxe_zip_Compress
#include <haxe/zip/Compress.h>
#endif
#ifndef INCLUDED_haxe_iterators_MapKeyValueIterator
#include <haxe/iterators/MapKeyValueIterator.h>
#endif
#ifndef INCLUDED_haxe_iterators_ArrayIterator
#include <haxe/iterators/ArrayIterator.h>
#endif
#ifndef INCLUDED_haxe_io_Path
#include <haxe/io/Path.h>
#endif
#ifndef INCLUDED_haxe_io_BytesOutput
#include <haxe/io/BytesOutput.h>
#endif
#ifndef INCLUDED_haxe_io_BytesInput
#include <haxe/io/BytesInput.h>
#endif
#ifndef INCLUDED_haxe_io_Input
#include <haxe/io/Input.h>
#endif
#ifndef INCLUDED_haxe_io_BytesBuffer
#include <haxe/io/BytesBuffer.h>
#endif
#ifndef INCLUDED_haxe_io_Bytes
#include <haxe/io/Bytes.h>
#endif
#ifndef INCLUDED_haxe_format_JsonParser
#include <haxe/format/JsonParser.h>
#endif
#ifndef INCLUDED_haxe_exceptions_NotImplementedException
#include <haxe/exceptions/NotImplementedException.h>
#endif
#ifndef INCLUDED_haxe_exceptions_PosException
#include <haxe/exceptions/PosException.h>
#endif
#ifndef INCLUDED_haxe_ds_StringMap
#include <haxe/ds/StringMap.h>
#endif
#ifndef INCLUDED_haxe_ds__List_ListKeyValueIterator
#include <haxe/ds/_List/ListKeyValueIterator.h>
#endif
#ifndef INCLUDED_haxe_ds__List_ListIterator
#include <haxe/ds/_List/ListIterator.h>
#endif
#ifndef INCLUDED_haxe_ds__List_ListNode
#include <haxe/ds/_List/ListNode.h>
#endif
#ifndef INCLUDED_haxe_ds_List
#include <haxe/ds/List.h>
#endif
#ifndef INCLUDED_haxe_ValueException
#include <haxe/ValueException.h>
#endif
#ifndef INCLUDED_haxe__Unserializer_NullResolver
#include <haxe/_Unserializer/NullResolver.h>
#endif
#ifndef INCLUDED_haxe__Unserializer_DefaultResolver
#include <haxe/_Unserializer/DefaultResolver.h>
#endif
#ifndef INCLUDED_haxe_Resource
#include <haxe/Resource.h>
#endif
#ifndef INCLUDED_haxe_MainLoop
#include <haxe/MainLoop.h>
#endif
#ifndef INCLUDED_haxe_MainEvent
#include <haxe/MainEvent.h>
#endif
#ifndef INCLUDED_haxe_EntryPoint
#include <haxe/EntryPoint.h>
#endif
#ifndef INCLUDED_sys_thread_EventLoop
#include <sys/thread/EventLoop.h>
#endif
#ifndef INCLUDED_sys_thread_Mutex
#include <sys/thread/Mutex.h>
#endif
#ifndef INCLUDED_gge_script_api__G2ELogLevel_G2ELogLevel_Impl_
#include <gge/script/api/_G2ELogLevel/G2ELogLevel_Impl_.h>
#endif
#ifndef INCLUDED_gge_script_api_G2EGameplayValues
#include <gge/script/api/G2EGameplayValues.h>
#endif
#ifndef INCLUDED_gge_script_api_G2EGameplaySceneFacade
#include <gge/script/api/G2EGameplaySceneFacade.h>
#endif
#ifndef INCLUDED_gge_script_api_G2EGameplayResourceFacade
#include <gge/script/api/G2EGameplayResourceFacade.h>
#endif
#ifndef INCLUDED_gge_script_api_G2EGameplayPermissions
#include <gge/script/api/G2EGameplayPermissions.h>
#endif
#ifndef INCLUDED_gge_script_api_G2EGameplayObjectFacade
#include <gge/script/api/G2EGameplayObjectFacade.h>
#endif
#ifndef INCLUDED_gge_script_api_G2EGameplayInputFacade
#include <gge/script/api/G2EGameplayInputFacade.h>
#endif
#ifndef INCLUDED_gge_script_api_G2EGameplayContext
#include <gge/script/api/G2EGameplayContext.h>
#endif
#ifndef INCLUDED_gge_script_api_G2EGameplayApiVersion
#include <gge/script/api/G2EGameplayApiVersion.h>
#endif
#ifndef INCLUDED_gge_script_api_G2EGameplayApi
#include <gge/script/api/G2EGameplayApi.h>
#endif
#ifndef INCLUDED_gge_script_api_G2EEngineGameplayBridge
#include <gge/script/api/G2EEngineGameplayBridge.h>
#endif
#ifndef INCLUDED_gge_script_api_G2ENativeGameplayApi
#include <gge/script/api/G2ENativeGameplayApi.h>
#endif
#ifndef INCLUDED_gge_script_HaxeScriptPermissionException
#include <gge/script/HaxeScriptPermissionException.h>
#endif
#ifndef INCLUDED_haxe_Exception
#include <haxe/Exception.h>
#endif
#ifndef INCLUDED_gge_framework_object_Sprite
#include <gge/framework/object/Sprite.h>
#endif
#ifndef INCLUDED_gge_framework_object_Object
#include <gge/framework/object/Object.h>
#endif
#ifndef INCLUDED_gge_framework_game_StateManager
#include <gge/framework/game/StateManager.h>
#endif
#ifndef INCLUDED_sys_io_FileOutput
#include <sys/io/FileOutput.h>
#endif
#ifndef INCLUDED_haxe_io_Output
#include <haxe/io/Output.h>
#endif
#ifndef INCLUDED_haxe_NativeStackTrace
#include <haxe/NativeStackTrace.h>
#endif
#ifndef INCLUDED_haxe__CallStack_CallStack_Impl_
#include <haxe/_CallStack/CallStack_Impl_.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_util__FlxColor_FlxColor_Impl_
#include <gge/framework/flixel/util/_FlxColor/FlxColor_Impl_.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_tween_QuadPathTween
#include <gge/framework/flixel/tween/QuadPathTween.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_tween_NumTween
#include <gge/framework/flixel/tween/NumTween.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_tween_FlxTweenManager
#include <gge/framework/flixel/tween/FlxTweenManager.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_tween_FlxEase
#include <gge/framework/flixel/tween/FlxEase.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_tween_ColorTween
#include <gge/framework/flixel/tween/ColorTween.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_tween_AngleTween
#include <gge/framework/flixel/tween/AngleTween.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_tool_FlxTimerManager
#include <gge/framework/flixel/tool/FlxTimerManager.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_text_FlxTextFormat
#include <gge/framework/flixel/text/FlxTextFormat.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_text__FlxTextBorderStyle_FlxTextBorderStyle_Impl_
#include <gge/framework/flixel/text/_FlxTextBorderStyle/FlxTextBorderStyle_Impl_.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_text__FlxTextAlign_FlxTextAlign_Impl_
#include <gge/framework/flixel/text/_FlxTextAlign/FlxTextAlign_Impl_.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_text__FlxText_FlxTextFieldCompat
#include <gge/framework/flixel/text/_FlxText/FlxTextFieldCompat.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_text__FlxText_SharedTextLayoutEntry
#include <gge/framework/flixel/text/_FlxText/SharedTextLayoutEntry.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_sound_FlxSoundPlayback
#include <gge/framework/flixel/sound/FlxSoundPlayback.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_sound__FlxSoundManager_SoundPlaybackRequest
#include <gge/framework/flixel/sound/_FlxSoundManager/SoundPlaybackRequest.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_sound_SoundClipEntry
#include <gge/framework/flixel/sound/SoundClipEntry.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_sound_FlxSoundGroup
#include <gge/framework/flixel/sound/FlxSoundGroup.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_sound_FlxSound
#include <gge/framework/flixel/sound/FlxSound.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_math_FlxVector3
#include <gge/framework/flixel/math/FlxVector3.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_math_FlxMatrix4
#include <gge/framework/flixel/math/FlxMatrix4.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_math_FlxMatrix
#include <gge/framework/flixel/math/FlxMatrix.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_input_gamepad_mappings_FlxGamepadMapping
#include <gge/framework/flixel/input/gamepad/mappings/FlxGamepadMapping.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_input_gamepad_FlxGamepadButton
#include <gge/framework/flixel/input/gamepad/FlxGamepadButton.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_input__FlxInputSource_FlxInputSource_Impl_
#include <gge/framework/flixel/input/_FlxInputSource/FlxInputSource_Impl_.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_input_FlxGamepadSnapshot
#include <gge/framework/flixel/input/FlxGamepadSnapshot.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_input_FlxInputSnapshot
#include <gge/framework/flixel/input/FlxInputSnapshot.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_input_FlxInputEvent
#include <gge/framework/flixel/input/FlxInputEvent.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_group_FlxTypedGroupIterator
#include <gge/framework/flixel/group/FlxTypedGroupIterator.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_group__FlxSpriteGroup_SpriteGroupInner
#include <gge/framework/flixel/group/_FlxSpriteGroup/SpriteGroupInner.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_group__FlxSpriteContainer_SpriteContainer
#include <gge/framework/flixel/group/_FlxSpriteContainer/SpriteContainer.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_group_FlxTypedSpriteContainer
#include <gge/framework/flixel/group/FlxTypedSpriteContainer.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_group_FlxTypedSpriteGroup
#include <gge/framework/flixel/group/FlxTypedSpriteGroup.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_graphic_frame_FlxFramesCollection
#include <gge/framework/flixel/graphic/frame/FlxFramesCollection.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_graphic_d3_FlxLight3D
#include <gge/framework/flixel/graphic/d3/FlxLight3D.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_graphic_d3_FlxCamera3D
#include <gge/framework/flixel/graphic/d3/FlxCamera3D.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_graphic__FlxGraphicAsset_FlxGraphicAsset_Impl_
#include <gge/framework/flixel/graphic/_FlxGraphicAsset/FlxGraphicAsset_Impl_.h>
#endif
#ifndef INCLUDED_haxe_ds_ObjectMap
#include <haxe/ds/ObjectMap.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_display_FlxGradientShader
#include <gge/framework/flixel/display/FlxGradientShader.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_display_FlxBlackBackgroundShader
#include <gge/framework/flixel/display/FlxBlackBackgroundShader.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_util_FlxPool
#include <gge/framework/flixel/util/FlxPool.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_animation_FlxAnimationSignal
#include <gge/framework/flixel/animation/FlxAnimationSignal.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_animation_FlxAnimateSymbol
#include <gge/framework/flixel/animation/FlxAnimateSymbol.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_animation_FlxAnimationController
#include <gge/framework/flixel/animation/FlxAnimationController.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_animation_FlxAnimation
#include <gge/framework/flixel/animation/FlxAnimation.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxSubState
#include <gge/framework/flixel/FlxSubState.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxGame
#include <gge/framework/flixel/FlxGame.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_math_FlxRect
#include <gge/framework/flixel/math/FlxRect.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_sound_FlxSoundManager
#include <gge/framework/flixel/sound/FlxSoundManager.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_util_FlxSignals
#include <gge/framework/flixel/util/FlxSignals.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_input_FlxMouse
#include <gge/framework/flixel/input/FlxMouse.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_input_FlxKeyState
#include <gge/framework/flixel/input/FlxKeyState.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_input_FlxKeys
#include <gge/framework/flixel/input/FlxKeys.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_input_FlxInputManager
#include <gge/framework/flixel/input/FlxInputManager.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_util_FlxSignal
#include <gge/framework/flixel/util/FlxSignal.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_input_gamepad_FlxGamepadManager
#include <gge/framework/flixel/input/gamepad/FlxGamepadManager.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_system_frontEnds_CameraFrontEnd
#include <gge/framework/flixel/system/frontEnds/CameraFrontEnd.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_system_frontEnds_BitmapFrontEnd
#include <gge/framework/flixel/system/frontEnds/BitmapFrontEnd.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxCamera
#include <gge/framework/flixel/FlxCamera.h>
#endif
#ifndef INCLUDED_gge_framework_backend__Path_BitmapCacheNode
#include <gge/framework/backend/_Path/BitmapCacheNode.h>
#endif
#ifndef INCLUDED_gge_framework_Main
#include <gge/framework/Main.h>
#endif
#ifndef INCLUDED_gge_framework_ThirdPartyBuild
#include <gge/framework/ThirdPartyBuild.h>
#endif
#ifndef INCLUDED_gge_framework_ReleaseTuning
#include <gge/framework/ReleaseTuning.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxState
#include <gge/framework/flixel/FlxState.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_group_FlxTypedContainer
#include <gge/framework/flixel/group/FlxTypedContainer.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_group_FlxTypedGroup
#include <gge/framework/flixel/group/FlxTypedGroup.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
#ifndef INCLUDED_gge_engine_win32_Window
#include <gge/engine/win32/Window.h>
#endif
#ifndef INCLUDED_gge_engine_win32_GameTimer
#include <gge/engine/win32/GameTimer.h>
#endif
#ifndef INCLUDED_gge_engine_win32_FrameScheduler
#include <gge/engine/win32/FrameScheduler.h>
#endif
#ifndef INCLUDED_gge_engine_path_Path
#include <gge/engine/path/Path.h>
#endif
#ifndef INCLUDED_gge_engine_internal__NativeHandleDiagnostics_Entry
#include <gge/engine/internal/_NativeHandleDiagnostics/Entry.h>
#endif
#ifndef INCLUDED_gge_engine_internal__CallbackTable_CallbackEntry
#include <gge/engine/internal/_CallbackTable/CallbackEntry.h>
#endif
#ifndef INCLUDED_haxe_ds_IntMap
#include <haxe/ds/IntMap.h>
#endif
#ifndef INCLUDED_gge_engine_graphic_TextLayout
#include <gge/engine/graphic/TextLayout.h>
#endif
#ifndef INCLUDED_gge_engine_graphic_TextFormat
#include <gge/engine/graphic/TextFormat.h>
#endif
#ifndef INCLUDED_gge_engine_graphic_Renderer
#include <gge/engine/graphic/Renderer.h>
#endif
#ifndef INCLUDED_gge_engine_graphic_GraphicsBackend
#include <gge/engine/graphic/GraphicsBackend.h>
#endif
#ifndef INCLUDED_gge_engine_graphic_BitmapData
#include <gge/engine/graphic/BitmapData.h>
#endif
#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif
#ifndef INCLUDED_cpp_vm_WeakRef
#include <cpp/vm/WeakRef.h>
#endif
#ifndef INCLUDED_haxe_IMap
#include <haxe/IMap.h>
#endif
#ifndef INCLUDED_Type
#include <Type.h>
#endif
#ifndef INCLUDED_Sys
#include <Sys.h>
#endif
#ifndef INCLUDED_StringTools
#include <StringTools.h>
#endif
#ifndef INCLUDED_StringBuf
#include <StringBuf.h>
#endif
#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_Reflect
#include <Reflect.h>
#endif
#ifndef INCLUDED_Lambda
#include <Lambda.h>
#endif
#ifndef INCLUDED_IntIterator
#include <IntIterator.h>
#endif
#ifndef INCLUDED_Date
#include <Date.h>
#endif

void __files__boot();

void __boot_all()
{
__files__boot();
::hx::RegisterResources( ::hx::GetResources() );
::soku::object::GearPosition_obj::__register();
::haxe::zip::FlushMode_obj::__register();
::haxe::io::Error_obj::__register();
::haxe::io::Encoding_obj::__register();
::haxe::StackItem_obj::__register();
::gge::framework::flixel::util::FlxSaveStatus_obj::__register();
::ValueType_obj::__register();
::soku::screen::Replay_obj::__register();
::soku::screen::Profile_obj::__register();
::soku::screen::Network_obj::__register();
::soku::screen::Config_obj::__register();
::soku::data::Profile_obj::__register();
::soku::data::Config_obj::__register();
::soku::Select_obj::__register();
::soku::Menu_obj::__register();
::soku::Loading_obj::__register();
::hxscript::wired::Manifest_obj::__register();
::haxe::Unserializer_obj::__register();
::haxe::Serializer_obj::__register();
::sys::thread::_Thread::HaxeThread_obj::__register();
::gge::script::HaxeScriptHost_obj::__register();
::gge::framework::game::GameState_obj::__register();
::gge::framework::flixel::util::FlxVoidSignal_obj::__register();
::gge::framework::flixel::util::FlxPalette_obj::__register();
::gge::framework::flixel::tween::VarTween_obj::__register();
::gge::framework::flixel::tween::FlxTween_obj::__register();
::gge::framework::flixel::tool::FlxTimer_obj::__register();
::gge::framework::flixel::text::FlxText_obj::__register();
::gge::framework::flixel::math::FlxPoint_obj::__register();
::gge::framework::flixel::input::gamepad::FlxGamepad_obj::__register();
::gge::framework::flixel::input::FlxInputAction_obj::__register();
::gge::framework::flixel::graphic::FlxGraphic_obj::__register();
::gge::framework::flixel::effect::FlxFlicker_obj::__register();
::gge::framework::flixel::animation::FlxFrame_obj::__register();
::gge::framework::flixel::animation::FlxAnimationDefinition_obj::__register();
::gge::framework::flixel::FlxSprite_obj::__register();
::gge::framework::flixel::FlxObject_obj::__register();
::gge::framework::flixel::FlxG_obj::__register();
::gge::framework::flixel::util::FlxSave_obj::__register();
::gge::framework::backend::Path_obj::__register();
::gge::framework::IntroState_obj::__register();
::gge::framework::flixel::FlxBasic_obj::__register();
::gge::framework::Entry_obj::__register();
::gge::engine::win32::Input_obj::__register();
::gge::engine::win32::Console_obj::__register();
::gge::engine::internal::NativeHandleDiagnostics_obj::__register();
::gge::engine::internal::CallbackTable_obj::__register();
::haxe::SysTools_obj::__register();
::EReg_obj::__register();
::sys::thread::_Thread::Thread_Impl__obj::__register();
::sys::thread::Lock_obj::__register();
::sys::thread::_EventLoop::RegularEvent_obj::__register();
::sys::io::FileInput_obj::__register();
::sys::io::File_obj::__register();
::sys::FileSystem_obj::__register();
::soku::screen::Result_obj::__register();
::soku::screen::MusicRoom_obj::__register();
::soku::screen::BasicScreen_obj::__register();
::soku::object::GodDamnFuckingSubstateGear_obj::__register();
::soku::object::FrameAnimation_obj::__register();
::soku::object::_FrameAnimation::FrameTexture_obj::__register();
::soku::Opening_obj::__register();
::hxscript::lib::stdlib::BytesTools_obj::__register();
::haxe::zip::Uncompress_obj::__register();
::haxe::zip::Compress_obj::__register();
::haxe::iterators::MapKeyValueIterator_obj::__register();
::haxe::iterators::ArrayIterator_obj::__register();
::haxe::io::Path_obj::__register();
::haxe::io::BytesOutput_obj::__register();
::haxe::io::BytesInput_obj::__register();
::haxe::io::Input_obj::__register();
::haxe::io::BytesBuffer_obj::__register();
::haxe::io::Bytes_obj::__register();
::haxe::format::JsonParser_obj::__register();
::haxe::exceptions::NotImplementedException_obj::__register();
::haxe::exceptions::PosException_obj::__register();
::haxe::ds::StringMap_obj::__register();
::haxe::ds::_List::ListKeyValueIterator_obj::__register();
::haxe::ds::_List::ListIterator_obj::__register();
::haxe::ds::_List::ListNode_obj::__register();
::haxe::ds::List_obj::__register();
::haxe::ValueException_obj::__register();
::haxe::_Unserializer::NullResolver_obj::__register();
::haxe::_Unserializer::DefaultResolver_obj::__register();
::haxe::Resource_obj::__register();
::haxe::MainLoop_obj::__register();
::haxe::MainEvent_obj::__register();
::haxe::EntryPoint_obj::__register();
::sys::thread::EventLoop_obj::__register();
::sys::thread::Mutex_obj::__register();
::gge::script::api::_G2ELogLevel::G2ELogLevel_Impl__obj::__register();
::gge::script::api::G2EGameplayValues_obj::__register();
::gge::script::api::G2EGameplaySceneFacade_obj::__register();
::gge::script::api::G2EGameplayResourceFacade_obj::__register();
::gge::script::api::G2EGameplayPermissions_obj::__register();
::gge::script::api::G2EGameplayObjectFacade_obj::__register();
::gge::script::api::G2EGameplayInputFacade_obj::__register();
::gge::script::api::G2EGameplayContext_obj::__register();
::gge::script::api::G2EGameplayApiVersion_obj::__register();
::gge::script::api::G2EGameplayApi_obj::__register();
::gge::script::api::G2EEngineGameplayBridge_obj::__register();
::gge::script::api::G2ENativeGameplayApi_obj::__register();
::gge::script::HaxeScriptPermissionException_obj::__register();
::haxe::Exception_obj::__register();
::gge::framework::object::Sprite_obj::__register();
::gge::framework::object::Object_obj::__register();
::gge::framework::game::StateManager_obj::__register();
::sys::io::FileOutput_obj::__register();
::haxe::io::Output_obj::__register();
::haxe::NativeStackTrace_obj::__register();
::haxe::_CallStack::CallStack_Impl__obj::__register();
::gge::framework::flixel::util::_FlxColor::FlxColor_Impl__obj::__register();
::gge::framework::flixel::tween::QuadPathTween_obj::__register();
::gge::framework::flixel::tween::NumTween_obj::__register();
::gge::framework::flixel::tween::FlxTweenManager_obj::__register();
::gge::framework::flixel::tween::FlxEase_obj::__register();
::gge::framework::flixel::tween::ColorTween_obj::__register();
::gge::framework::flixel::tween::AngleTween_obj::__register();
::gge::framework::flixel::tool::FlxTimerManager_obj::__register();
::gge::framework::flixel::text::FlxTextFormat_obj::__register();
::gge::framework::flixel::text::_FlxTextBorderStyle::FlxTextBorderStyle_Impl__obj::__register();
::gge::framework::flixel::text::_FlxTextAlign::FlxTextAlign_Impl__obj::__register();
::gge::framework::flixel::text::_FlxText::FlxTextFieldCompat_obj::__register();
::gge::framework::flixel::text::_FlxText::SharedTextLayoutEntry_obj::__register();
::gge::framework::flixel::sound::FlxSoundPlayback_obj::__register();
::gge::framework::flixel::sound::_FlxSoundManager::SoundPlaybackRequest_obj::__register();
::gge::framework::flixel::sound::SoundClipEntry_obj::__register();
::gge::framework::flixel::sound::FlxSoundGroup_obj::__register();
::gge::framework::flixel::sound::FlxSound_obj::__register();
::gge::framework::flixel::math::FlxVector3_obj::__register();
::gge::framework::flixel::math::FlxMatrix4_obj::__register();
::gge::framework::flixel::math::FlxMatrix_obj::__register();
::gge::framework::flixel::input::gamepad::mappings::FlxGamepadMapping_obj::__register();
::gge::framework::flixel::input::gamepad::FlxGamepadButton_obj::__register();
::gge::framework::flixel::input::_FlxInputSource::FlxInputSource_Impl__obj::__register();
::gge::framework::flixel::input::FlxGamepadSnapshot_obj::__register();
::gge::framework::flixel::input::FlxInputSnapshot_obj::__register();
::gge::framework::flixel::input::FlxInputEvent_obj::__register();
::gge::framework::flixel::group::FlxTypedGroupIterator_obj::__register();
::gge::framework::flixel::group::_FlxSpriteGroup::SpriteGroupInner_obj::__register();
::gge::framework::flixel::group::_FlxSpriteContainer::SpriteContainer_obj::__register();
::gge::framework::flixel::group::FlxTypedSpriteContainer_obj::__register();
::gge::framework::flixel::group::FlxTypedSpriteGroup_obj::__register();
::gge::framework::flixel::graphic::frame::FlxFramesCollection_obj::__register();
::gge::framework::flixel::graphic::d3::FlxLight3D_obj::__register();
::gge::framework::flixel::graphic::d3::FlxCamera3D_obj::__register();
::gge::framework::flixel::graphic::_FlxGraphicAsset::FlxGraphicAsset_Impl__obj::__register();
::haxe::ds::ObjectMap_obj::__register();
::gge::framework::flixel::display::FlxGradientShader_obj::__register();
::gge::framework::flixel::display::FlxBlackBackgroundShader_obj::__register();
::gge::framework::flixel::util::FlxPool_obj::__register();
::gge::framework::flixel::animation::FlxAnimationSignal_obj::__register();
::gge::framework::flixel::animation::FlxAnimateSymbol_obj::__register();
::gge::framework::flixel::animation::FlxAnimationController_obj::__register();
::gge::framework::flixel::animation::FlxAnimation_obj::__register();
::gge::framework::flixel::FlxSubState_obj::__register();
::gge::framework::flixel::FlxGame_obj::__register();
::gge::framework::flixel::math::FlxRect_obj::__register();
::gge::framework::flixel::sound::FlxSoundManager_obj::__register();
::gge::framework::flixel::util::FlxSignals_obj::__register();
::gge::framework::flixel::input::FlxMouse_obj::__register();
::gge::framework::flixel::input::FlxKeyState_obj::__register();
::gge::framework::flixel::input::FlxKeys_obj::__register();
::gge::framework::flixel::input::FlxInputManager_obj::__register();
::gge::framework::flixel::util::FlxSignal_obj::__register();
::gge::framework::flixel::input::gamepad::FlxGamepadManager_obj::__register();
::gge::framework::flixel::_hx_system::frontEnds::CameraFrontEnd_obj::__register();
::gge::framework::flixel::_hx_system::frontEnds::BitmapFrontEnd_obj::__register();
::gge::framework::flixel::FlxCamera_obj::__register();
::gge::framework::backend::_Path::BitmapCacheNode_obj::__register();
::gge::framework::Main_obj::__register();
::gge::framework::ThirdPartyBuild_obj::__register();
::gge::framework::ReleaseTuning_obj::__register();
::gge::framework::flixel::FlxState_obj::__register();
::gge::framework::flixel::group::FlxTypedContainer_obj::__register();
::gge::framework::flixel::group::FlxTypedGroup_obj::__register();
::gge::framework::flixel::interfaces::IFlxDestroyable_obj::__register();
::gge::engine::win32::Window_obj::__register();
::gge::engine::win32::GameTimer_obj::__register();
::gge::engine::win32::FrameScheduler_obj::__register();
::gge::engine::path::Path_obj::__register();
::gge::engine::internal::_NativeHandleDiagnostics::Entry_obj::__register();
::gge::engine::internal::_CallbackTable::CallbackEntry_obj::__register();
::haxe::ds::IntMap_obj::__register();
::gge::engine::graphic::TextLayout_obj::__register();
::gge::engine::graphic::TextFormat_obj::__register();
::gge::engine::graphic::Renderer_obj::__register();
::gge::engine::graphic::GraphicsBackend_obj::__register();
::gge::engine::graphic::BitmapData_obj::__register();
::gge::engine::internal::NativeHandle_obj::__register();
::cpp::vm::WeakRef_obj::__register();
::haxe::IMap_obj::__register();
::Type_obj::__register();
::Sys_obj::__register();
::StringTools_obj::__register();
::StringBuf_obj::__register();
::Std_obj::__register();
::Reflect_obj::__register();
::Lambda_obj::__register();
::IntIterator_obj::__register();
::Date_obj::__register();
::soku::object::GearPosition_obj::__boot();
::haxe::zip::FlushMode_obj::__boot();
::haxe::io::Error_obj::__boot();
::haxe::io::Encoding_obj::__boot();
::haxe::StackItem_obj::__boot();
::gge::framework::flixel::util::FlxSaveStatus_obj::__boot();
::ValueType_obj::__boot();
::sys::thread::_Thread::HaxeThread_obj::__init__();
::EReg_obj::__boot();
::haxe::SysTools_obj::__boot();
::gge::engine::internal::CallbackTable_obj::__boot();
::gge::engine::internal::NativeHandleDiagnostics_obj::__boot();
::gge::engine::win32::Console_obj::__boot();
::gge::engine::win32::Input_obj::__boot();
::gge::framework::Entry_obj::__boot();
::gge::framework::flixel::FlxBasic_obj::__boot();
::gge::framework::IntroState_obj::__boot();
::gge::framework::backend::Path_obj::__boot();
::gge::framework::flixel::util::FlxSave_obj::__boot();
::gge::framework::flixel::FlxG_obj::__boot();
::gge::framework::flixel::FlxObject_obj::__boot();
::gge::framework::flixel::FlxSprite_obj::__boot();
::gge::framework::flixel::animation::FlxAnimationDefinition_obj::__boot();
::gge::framework::flixel::animation::FlxFrame_obj::__boot();
::gge::framework::flixel::effect::FlxFlicker_obj::__boot();
::gge::framework::flixel::graphic::FlxGraphic_obj::__boot();
::gge::framework::flixel::input::FlxInputAction_obj::__boot();
::gge::framework::flixel::input::gamepad::FlxGamepad_obj::__boot();
::gge::framework::flixel::math::FlxPoint_obj::__boot();
::gge::framework::flixel::text::FlxText_obj::__boot();
::gge::framework::flixel::tool::FlxTimer_obj::__boot();
::gge::framework::flixel::tween::FlxTween_obj::__boot();
::gge::framework::flixel::tween::VarTween_obj::__boot();
::gge::framework::flixel::util::FlxPalette_obj::__boot();
::gge::framework::flixel::util::FlxVoidSignal_obj::__boot();
::gge::framework::game::GameState_obj::__boot();
::gge::script::HaxeScriptHost_obj::__boot();
::sys::thread::_Thread::HaxeThread_obj::__boot();
::haxe::Serializer_obj::__boot();
::haxe::Unserializer_obj::__boot();
::hxscript::wired::Manifest_obj::__boot();
::soku::Loading_obj::__boot();
::soku::Menu_obj::__boot();
::soku::Select_obj::__boot();
::soku::data::Config_obj::__boot();
::soku::data::Profile_obj::__boot();
::soku::screen::Config_obj::__boot();
::soku::screen::Network_obj::__boot();
::soku::screen::Profile_obj::__boot();
::soku::screen::Replay_obj::__boot();
}

