#pragma once

#include "event.h"
#include "math.h"

struct menu_t;
struct _MemCardInfo;
struct Instance;

struct Object
{
};

struct NodeType
{
    NodeType* prev;
    NodeType* next;
};

struct BaseInstance
{
    NodeType node;
    Instance* next;
    Instance* prev;
    cdc::Vector3 position;
    cdc::Vector3 oldPos;
    cdc::Euler rotation;
    cdc::Euler oldRotation;
    cdc::Vector3 scale;
    cdc::Vector3 shadowPosition;
    cdc::Vector3 centerOfMass;
};

struct Instance : BaseInstance
{
};

struct Intro
{
};

struct TerrainGroup
{
};

struct Terrain
{
};

struct Level
{
};

struct GameTracker
{
    menu_t* menu;
    _MemCardInfo* memcard;
    Level* level;
    Instance* playerInstance;
};

struct StreamUnit
{
};

struct Camera
{
};

struct MultiSpline
{
};

struct SoundInstanceData
{
};

struct Signal
{
};

struct SavedIntro
{
};

struct SavedBasic
{
};

struct BGInstance
{
};

struct VMObject
{
};

struct MarkUpBox
{
};

struct TerrainLight
{
};

struct EventAnimInfo
{
};

struct ObjectEffectData16
{
};

struct GlobalData
{
    cdc::Matrix matrix0;
    cdc::Matrix matrix1;
    cdc::Vector3 vector0;
    cdc::Vector3 vector1;
    cdc::Vector3 vector2;
    cdc::Vector3 vector3;
    cdc::Euler rotation0;
    cdc::Euler rotation1;

    unsigned int versionNumber;
    Camera* camera;
    int* eventVars;

    unsigned int(*INSTANCE_Query)(Instance* Inst, unsigned int Query);
    void(*INSTANCE_Post)(Instance* Inst, int Message, int Data);
    void(*INSTANCE_EventIntroduceInstance)(Intro* intro);
    Intro* (*INSTANCE_FindIntro)(int areaID, int introUniqueID);
    Instance* (*INSTANCE_Find)(int introUniqueID);
    Level* (*STREAM_GetLevelWithID)(int id);
    TerrainGroup* (*STREAM_GetTerrainGroup)(StreamUnit* streamUnit, int terrainGroupNumber);
    StreamUnit* (*STREAM_GetStreamUnitWithID)(int id);
    void(*VM_VMObjectSetTable)(Level* level, VMObject* vmobject, int table);
    void(*VM_VMObjectSetColor)(Level* level, VMObject* vmobject);
    int(*EvtSetAnimationInstanceSwitchData)(Instance* instance, EventAnimInfo* info);
    int(*EvtSetActionPlayHostAnimationData)(Instance* instance, Instance* host, EventAnimInfo* info);
    unsigned int(*SCRIPT_CountFramesInSpline)(Instance* multi);
    void(*EVENT_InstanceSplineSet)(Instance* instance, int frame);
    MultiSpline* (*SCRIPT_GetMultiSpline)(Instance* instance);
    unsigned int(*SCRIPT_GetSplineFrameNumber)(MultiSpline* multi);
    int(*SFXPROG_IsEventInstanceSoundLoaded)(SoundInstanceData* soundInstData, unsigned int eventNum);
    void(*DBG_Print)(char* fmt, ...);
    void(*SFXPROG_StartEventInstanceSound)(SoundInstanceData* soundInstData, unsigned int eventNum);
    void(*SFXPROG_StopEventInstanceSound)(SoundInstanceData* soundInstData, unsigned int eventNum);
    void(*SFXPROG_SetEventInstanceSoundVolume)(SoundInstanceData* soundInstData, unsigned int eventNum, int volumeChangeAmt, int time);
    void(*SFXPROG_SetEventInstanceSoundPitch)(SoundInstanceData* soundInstData, unsigned int eventNum, int pitchChangeAmt, int time);
    void(*SFXPROG_StartEventInstancePadshock)(SoundInstanceData* soundInstData, unsigned int eventNum);
    void(*SFXPROG_StopEventInstancePadshock)(SoundInstanceData* soundInstData, unsigned int eventNum);
    void(*SFXPROG_SetEventInstancePadshockVolume)(SoundInstanceData* soundInstData, unsigned int eventNum, int volumeChangeAmt, int time);
    void(*SFXPROG_SetEventInstancePadshockPitch)(SoundInstanceData* soundInstData, unsigned int eventNum, int pitchChangeAmt, int time);
    void(*FX_StartInstanceEffectEvent)(Instance* instance, ObjectEffectData16* effect16, Instance* inst_override, int InitFlag);
    void(*FX_StartCinematicInstanceEffectEvent)(Instance* instance, ObjectEffectData16* effect16, Instance* inst_override, int InitFlag);
    int(*SetPositionDataV4f)(cdc::Vector3* pos);
    void(*ScriptKillInstance)(Instance* instance, int effect);
    void(*SAVE_UndestroyInstance)(Instance* instance);
    int(*SetObjectDataI)(int x, int y, int PathNumber);
    void(*CAMERA_SetShake)(Camera* camera, int shake, int scale);
    void(*CAMERA_SetSmoothValue)(Camera* camera, int smooth);
    void(*CAMERA_SetMode)(Camera* camera, int mode);
    void(*CAMERA_RestoreMode)(Camera* camera);
    void(*CAMERA_Adjust_distance)(Camera* camera, int dist);
    void(*CAMERA_Adjust_tilt)(Camera* camera, int tilt);
    void(*CAMERA_Adjust_roll)(int roll_degrees, int frames);
    void(*CAMERA_Adjust_rotation)(Camera* camera, int rotation);
    int(*CAMERA_Get_rotation)();
    int(*CAMERA_Get_tilt)();
    void(*CAMERA_SetInstanceFocus)(Camera* camera, Instance* instance);
    void(*INSTANCE_Broadcast)(Instance* sender, int whatAmIMask, int Message, int Data);
    void(*PADSHOCK_Shock)(int motor0_speed, int motor0_time, int motor1_speed, int motor1_time);
    void(*HINT_StartHint)(int hintNumber1, int hintNumber2, int hintNumber3, int hintNumber4);
    void(*HINT_KillSpecificHint)(int hintNumber1, int hintNumber2, int hintNumber3, int hintNumber4);
    int(*EVENT_CheckTutorial)(int which);
    void(*EVENT_ResetTutorial)(int which);
    void(*EVENT_ForceEnraged)();
    void(*FX_Start_Rain)(int percent);
    void(*FX_Start_Snow)(int percent);
    void(*EVENT_PlayMovie)(char* movie);
    cdc::Matrix* (*TRANS_RotMatrixZYXf)(cdc::Euler* rot, cdc::Matrix* m);
    float(*PHYSOBS_CheckObjectAxisAlignment)(cdc::Matrix* m0, cdc::Matrix* m1, cdc::Vector3* axis);
    bool(*HINT_CheckCurrentHint)(int hintNumber1, int hintNumber2, int hintNumber3, int hintNumber4);
    Signal* (*SIGNAL_FindSignal)(Level* level, int id);
    void(*FONT_Print)(char* fmt, ...);
    void(*SRMUSIC_SetMusicVariable)(int variable, int value);
    int(*rcos)(int a);
    SavedIntro* (*SAVE_HasSavedIntro)(int uniqueID);
    void(*SAVE_DeleteBlock)(SavedBasic* savedBlock);
    void(*INSTANCE_RelativePositionInstance)(Instance* origin, cdc::Vector3* instancePos, cdc::Vector3* outPos);
    void(*FX_EndFXInstanceEffectsGracefully)(BaseInstance* fxInstance, int group_id);
    void(*INSTANCE_SetFadeValue)(Instance* instance, float Value);
    void(*INSTANCE_StartFade)(Instance* instance);
    void(*GXFilePrintStr)(char*);
    int(*EVENT_FP_GreaterThan)(float a, float b);
    int(*EVENT_FP_LessThan)(float a, float b);
    int(*EVENT_FP_GreaterEqual)(float a, float b);
    int(*EVENT_FP_LessEqual)(float a, float b);
    int(*EVENT_FP_Equal)(float a, float b);
    int(*EVENT_FP_NotEqual)(float a, float b);
    void(*EVENT_DisplayString)(char* str, int time);
    int(*EVENT_CreateSoundStream)(char* name, int streamUnitID);
    int(*EVENT_IsSoundStreamPlaying)(int handle);
    void(*EVENT_PlaySoundStream)(int handle);
    void(*EVENT_StopSoundStream)(int handle);
    int(*EVENT_IsSoundStreamCueing)(int handle);
    int(*EVENT_CreateCinematic)(char* name, int streamUnitID);
    int(*EVENT_IsCinematicPlaying)(int handle);
    void(*EVENT_PlayCinematic)(int handle);
    void(*EVENT_StopCinematic)(int handle);
    int(*EVENT_IsCinematicCueing)(int handle);
    void(*EVENT_SetCinematicPosition)(Instance* instance, int unitId, int anchorId, float* posRot);
    void(*FX_MotionBlur)(int blur, int time);
    void(*EVENT_TextureMorph)(TerrainGroup* bsp, int morph, int time);
    void(*EVENT_HideTerrainGroup)(TerrainGroup* tg, int flag);
    void(*EVENT_NoCollideTerrainGroup)(TerrainGroup* tg, int flag);
    void(*EVENT_NoDrawTerrainGroup)(TerrainGroup* tg, int flag);
    void(*SOUND_SetMicInstance)(Instance* inst, int special);
    void(*INSTANCE_RelativePositionIntro)(Intro* origin, cdc::Vector3* instancePos, cdc::Vector3* outPos);
    void(*MUSIC_SetVolumeReduction)(int newVolume, int newFrames);
    int(*CAMERA_CinematicDone)(Camera* camera);
    void(*CAMERA_SetSpline0)(Camera* camera, Intro* intro, int streamID, int alternateFlag);
    void(*CAMERA_SetSpline1)(Camera* camera, Intro* intro, int streamID, int alternateFlag);
    void(*EVENT_ClearAlarm)(Instance* instance, unsigned int sectionID, unsigned int flag);
    void(*EVENT_SetAlarm)(Instance* instance, unsigned int sectionID, unsigned int flag);
    void(*EVENT_Trace)(char* str, int level);
    int(*EVENT_Random)(int a, int b);
    void(*EVENT_LoadMusic)(int slotNr, char* name, int fadingDownFrames, int fadingUpFrames);
    int(*G2EmulationInstanceQueryMode)(Instance* instance, int CurrentSection);
    int(*G2EmulationInstanceQueryFrame)(Instance* instance, int CurrentSection);
    int(*G2EmulationInstanceQueryAnimLength)(Instance* instance, int CurrentSection);
    void(*EVENT_SetBendMode)(int vector, int mode);
    void(*EVENT_StartWaterMove)(TerrainGroup* terrainGroup, StreamUnit* unit, int zValueTo, int maxSteps);
    void(*EVENT_PlayAmbient)(char* name, int fadetime);
    int(*G2EmulationInstanceQueryAnimation)(Instance* instance, int CurrentSection);
    int(*EVENT_LinkToParent)(BaseInstance* instance, int parentID, int segment);
    int(*EVENT_DynamicLinkToParent)(BaseInstance* instance, int parentID, int segment);
    void(*INSTANCE_UnlinkFromParent)(BaseInstance* baseInstance);
    void(*EVENT_SetCameraProjDistance)(int dist_mm, int time);
    int(*EVENT_AttachStartSound)(SoundInstanceData* sound, unsigned int sndNum, int instanceID, int splineID);
    int(*EVENT_AttachEndSound)(SoundInstanceData* sound, unsigned int sndNum, int instanceID, int splineID);
    void(*GAMELOOP_SetScreenWipe)(int type, int target, int time);
    void(*INSTANCE_ChangeLinkNode)(Instance* parent, int original, int newNode);
    void(*INSTANCE_SetCurrentStreamUnitID)(Instance* instance, int id);
    void(*SOUND_SetSFXReverb)(int type, int volume);
    void(*EVENT_SetScale)(Instance* instance, int x, int y, int z);
    int(*G2EmulationInstanceEventAnimPlaying)(Instance* instance, int CurrentSection);
    void(*G2EmulationInstanceSetEventAnimPlaying)(Instance* instance, int CurrentSection);
    void(*CAMERA_SetVertigo)(int mode, int amount, int speed, int pulse_rnd);
    void(*CAMERA_SetShakeNoPadshock)(Camera* camera, int shake, int scale);
    void(*CAMERA_SetShakeRamp)(int fadeinTime, int onTime, int fadeoutTime, int scale);
    void(*CAMERA_SetSplineWidths)(int sourceWidth, int targetWidth, int sourceWidthZ, int targetWidthZ);
    void(*CAMERA_SetValueByEvent)(Camera* camera, int attribute, int value);
    void(*STREAM_ResetAttackWave)(Level* level, unsigned int id);
    int(*STREAM_AttackWaveBornDone)(Level* level, unsigned int id);
    int(*STREAM_AttackWaveDeadDone)(Level* level, unsigned int id);
    void(*FX_StartUnitEffectEvent)(Level* level, Object* object, ObjectEffectData16* effectData16);
    Object* (*OBTABLE_FindObject)(int objectID);
    BaseInstance* (*MINIINSTANCE_Find)(int introUniqueID);
    void(*CAMERA_SetSpline2)(Camera* camera, Intro* intro, int streamID, int alternateFlag);
    void(*EVENT_BgInstanceSetDirection)(BGInstance* bgInstance, int direction);
    void(*EVENT_BgInstanceSetFrame)(BGInstance* bgInstance, int frame);
    unsigned int(*EVENT_BgInstanceGetMaxFrames)(BGInstance* bgInstance);
    void(*EVENT_BgInstanceSetMode)(BGInstance* bgInstance, int mode);
    void(*EVENT_BgInstanceStart)(BGInstance* bgInstance, int play);
    void(*EVENT_BgInstancePlayTo)(BGInstance* bgInstance, int endFrame);
    void(*EVENT_BgInstancePlayToForceDirection)(BGInstance* bgInstance, int endFrame, int direction);
    void(*EVENT_BgInstanceSetClip)(BGInstance* bgInstance, int startFrame, int endFrame);
    BGInstance* (*EVENT_FindBgInstance)(Terrain* terrain, unsigned int uniqueId);
    void(*STREAM_TurnOnVMarkerID)(Level* level, unsigned int vmid);
    void(*STREAM_TurnOffVMarkerID)(Level* level, unsigned int vmid);
    int(*STREAM_IsVMarkerOn)(Level* level, unsigned int vmid);
    int(*STREAM_AttackWaveNumBorn)(Level* level, unsigned int id);
    int(*STREAM_AttackWaveNumDead)(Level* level, unsigned int id);
    void(*EVENT_GUIBlockTrace)(unsigned int unitID, unsigned int blockID, unsigned int lineNumber, unsigned int flags);
    void(*EVENT_GUILineTrace)(unsigned int blockID, unsigned int lineNumber);
    void(*EVENT_GUIVarTrace)(unsigned int blockID, unsigned int lineNumber);
    void(*STREAM_TurnOnAttackWave)(Level* level, unsigned int id);
    void(*STREAM_TurnOffAttackWave)(Level* level, unsigned int id);
    int(*STREAM_IsAttackWaveOn)(Level* level, unsigned int id);
    int(*CAMERA_SourceNumber)(Camera* camera);
    int(*EVENT_InputActionOn)(int action);
    int(*EVENT_InputActionPressed)(int action);
    int(*EVENT_PlayerCameraControl)();
    void(*STREAM_KillAttackWaveMonsters)(Level* level, unsigned int id);
    void(*STREAM_SetAttackWaveDone)(Level* level, unsigned int id);
    int(*EVENT_BGLinkToParent)(BGInstance* bgInstance, int parentID, int segment);
    int(*EVENT_BGDynamicLinkToParent)(BGInstance* bgInstance, int parentID, int segment);
    void(*BGOBJECT_UnlinkFromParent)(BGInstance* bgInstance);
    void(*STREAM_KillAttackWaveGroupMonsters)(Level*, unsigned int);
    void(*STREAM_ResetAttackWaveGroup)(Level*, unsigned int);
    void(*STREAM_SetAttackWaveGroupDone)(Level*, unsigned int);
    int(*STREAM_AttackWaveGroupBornDone)(Level*, unsigned int);
    int(*STREAM_AttackWaveGroupDeadDone)(Level*, unsigned int);
    void(*STREAM_TurnOnAttackWaveGroup)(Level*, unsigned int);
    void(*STREAM_TurnOffAttackWaveGroup)(Level*, unsigned int);
    int(*STREAM_IsAttackWaveGroupOn)(Level*, unsigned int);
    int(*STREAM_AttackWaveGroupNumBorn)(Level*, unsigned int);
    int(*STREAM_AttackWaveGroupNumDead)(Level*, unsigned int);
    void(*EVENT_SetSunPosition)(int rot, int angle);
    void(*EVENT_InstanceSetPiece)(Instance* instance, int data);
    void(*EVENT_AttackWaveSetPiece)(Level* level, unsigned int awid, int data);
    void(*EVENT_AttackWaveGroupSetPiece)(Level*, unsigned int, int);
    void(*EVENT_InstanceSetDirection)(Instance* instance, int direction);
    void(*EVENT_InstanceSetFrame)(Instance* instance, int frame);
    unsigned int(*EVENT_InstanceGetMaxFrames)(Instance* instance);
    void(*EVENT_InstanceSetMode)(Instance* instance, int mode);
    void(*EVENT_InstanceStart)(Instance* instance, int play);
    void(*EVENT_InstancePlayTo)(Instance* instance, int endFrame);
    void(*EVENT_InstancePlayToForceDirection)(Instance* instance, int endFrame, int direction);
    void(*EVENT_InstanceSetClip)(Instance* instance, int startFrame, int endFrame);
    void(*EVENT_SwitchPlayerCharacter)(char* newName);
    void(*EVENT_RestorePlayerCharacter)(char* newName);
    void(*STREAM_SetAttackWaveVar)(int value);
    int(*STREAM_GetAttackWaveVar)();
    void(*CAMERA_SetSplineCameraFromLevelData)(Camera* camera, Level* level, int num);
    void(*HINT_StartModalHint)(int hintNumber1, int hintNumber2, int hintNumber3, int hintNumber4);
    void(*HINT_StartCustomHint)(int* hintNumbers, int input);
    void(*HINT_StartQueryHint)(int hintNumber1, int hintNumber2, int hintNumber3, int hintNumber4);
    int(*HINT_GetQueryHintResult)(int hintNumber1, int hintNumber2, int hintNumber3, int hintNumber4);
    void(*FX_StartInstanceEffectHostedEvent)(Instance* instance, Object* object, ObjectEffectData16* effect16);
    void(*FX_StartCinematicInstanceEffectHostedEvent)(Instance* instance, Object* object, ObjectEffectData16* effect16);
    void(*CHRONICLE_SwitchChapter)(char* chapter);
    int(*CHRONICLE_CheckChapter)(char* chap);
    void(*CHRONICLE_SetLoadoutChapter)(int chapterNumber);
    int(*EVENT_IsSoundStreamPastPosition)(int handle, int position);
    void(*EVENT_CueMusic)(int slotNr, char* name, int fadingDownFrames);
    int(*LOAD_AreAnyLoadsPending)();
    void(*EVENT_SetTimeAdjustment)(int percent, int frames);
    void(*EVENT_SetFullTimeAdjustment)(int percent, int frames);
    void(*CHRONICLE_SetChapterVars)(int chapter);
    void(*EVENT_LoadLevel)(char* baseAreaName);
    StreamUnit* (*STREAM_GetStreamUnitWithName)(char* name);
    void(*EVENT_SetWarpUnit)(char* baseAreaName);
    void(*EVENT_SetWarpDestinationUnit)(char* baseAreaName);
    void(*EVENT_LoadWarpUnit)();
    void(*EVENT_LoadWarpDestinationUnit)();
    void(*EVENT_SetWarpUnitNoDump)();
    void(*EVENT_ResetWarpUnitNoDump)();
    void(*EVENT_SetWarpDestinationUnitNoDump)();
    void(*EVENT_ResetWarpDestinationUnitNoDump)();
    void(*EVENT_LoadAdjacentUnit)(char* baseAreaName);
    void(*EVENT_ResetAdjacentUnit)(char* baseAreaName);
    bool(*EVENT_IsAdjacentUnitLoaded)(char* baseAreaName);
    void(*EVENT_MoveToUnit)(char* baseAreaName);
    void(*EVENT_MoveSunPosition)(int rot, int angle, int frames);
    void(*EVENT_PostDialogKillPlayer)(int textID);
    void(*EVENT_SetGoal)(int local);
    void(*EVENT_SetSubGoal1)(int local);
    void(*EVENT_SetSubGoal2)(int local);
    void(*EVENT_SetSubGoal3)(int local);
    void(*EVENT_SetSubGoal4)(int local);
    void(*EVENT_SetSubGoal5)(int local);
    void(*EVENT_SetSubGoal6)(int local);
    void(*EVENT_SetSubGoal7)(int local);
    void(*EVENT_SetSubGoal8)(int local);
    void(*EVENT_SetSubGoal9)(int local);
    void(*EVENT_TrackDialog)(int localTextID);
    void(*EVENT_SetActiveJournalEntry)(int journalEntryID, bool playVO);
    void(*EVENT_ClearActiveJournalEntry)();
    bool(*EVENT_PlayedCurJournalEntryVO)();
    int(*EVENT_GetActiveJournalEntry)();
    bool(*EVENT_HasPlayedJournalEntryVO)(int journalEntryID);
    void(*EVENT_SetPlayedJournalEntryVO)(int journalEntryID, bool value);
    void(*EVENT_SetGoalCompleted)(bool completed);
    void(*EVENT_SetSubGoal1Completed)(bool completed);
    void(*EVENT_SetSubGoal2Completed)(bool completed);
    void(*EVENT_SetSubGoal3Completed)(bool completed);
    void(*EVENT_SetSubGoal4Completed)(bool completed);
    void(*EVENT_SetSubGoal5Completed)(bool completed);
    void(*EVENT_SetSubGoal6Completed)(bool completed);
    void(*EVENT_SetSubGoal7Completed)(bool completed);
    void(*EVENT_SetSubGoal8Completed)(bool completed);
    void(*EVENT_SetSubGoal9Completed)(bool completed);
    void(*EVENT_OpenUIScreen)(char* screenName);
    void(*EVENT_SetMapRoomNumber)(int room);
    void(*CHRONICLE_SetGoalPoint)(int goal);
    int(*CHRONICLE_GetGoalPoint)();
    int(*STREAM_AttackWaveDeadDoneLastFrame)(Level* level, unsigned int id);
    int(*STREAM_AttackWaveGroupDeadDoneLastFrame)(Level*, unsigned int);
    void(*CHRONICLE_MarkCinematicViewed)(unsigned int whichCinematic);
    int(*CHRONICLE_GetCurrentDarkChronicle)();
    void(*HINT_StartImportantHint)(int hintNumber1, int hintNumber2, int hintNumber3, int hintNumber4);
    void(*EVENT_RigidBodyImpulseExplosion)(Instance* instance, int magnitude, int radius);
    int(*SRMUSIC_GetMusicVariable)(int variable);
    void(*INSTANCE_SetModel)(Instance* instance, int model);
    VMObject* (*EVENT_FindVMObject)(StreamUnit* stream, int id);
    int(*EVENT_GetVMObjectIndex)(VMObject* vmo);
    void(*EVENT_RigidBodyThrow)(Instance* instance, int speed);
    void(*EVENT_RigidBodyReset)();
    void(*EVENT_RigidBodyThrowRandom)();
    void(*EVENT_PrintScalarExpression)(int expval, int time, int x, int y);
    void(*EVENT_ShowHudDrawGroup)(int drawGroupIn);
    void(*EVENT_HideHudDrawGroup)(int drawGroupIn);
    int(*EVENT_NumBonusPackages)(int powerupClass);
    bool(*EVENT_BonusPackageJustPickedUp)(int powerupClass);
    int(*SetMarkerData)(int markerid, int unitid, int radius, int pursueRadius);
    int(*SetLookAtData)(int markerid, int unitid, int radius, int timeouttime);
    void(*STREAM_AddAttackWaveMovePosLimit)(int attackwaveid, int attackwaveunit, int imkdata);
    void(*STREAM_AddAttackWaveBoxMovePosLimit)(int* args);
    void(*STREAM_AddAttackWavePlaneMovePosLimit)(int attackwaveid, int attackwaveunit, int imkdata);
    void(*STREAM_ClearAttackWaveMovePosLimits)(int attackwaveid, int attackwaveunit);
    int(*SetMonsterSetPieceData)(int command, int param1, int param2, int param3);
    void(*INSTANCE_HideUnhideDrawGroup)(Instance* instance, int drawGroup, int on);
    void(*INSTANCE_HideAllDrawGroups)(Instance* instance);
    int(*SetModifiableStimulusData)(unsigned short stimulus, unsigned int flags, int magnitude);
    int(*SetWaterLevelData)(int method, int value, int rate);
    int(*SetWaterCurrentData)(int inflowMarker, int outflowMarker, int speed);
    int(*SetElectrificationData)(short electrification, short duration);
    int(*SetMonsterNoticeData)(Instance* notice, int type);
    void(*EVENT_SetPostFilterFXParam)(int ParamGroup, int ParamID, int Val);
    void(*EVENT_SpecifyPostFilterFXPalette)(int ParamGroup, int ParamID);
    void(*EVENT_SetPostFilterFXPalette)(int start, int end, int startVal, int endVal);
    void(*EVENT_SetPostFilterFXColorParam)(int ColorID, int r, int g, int b);
    void(*EVENT_ResetPostFilterFX)();
    int(*EVENT_RigidBodyQuery)(Instance* instance, unsigned int query, unsigned int arg);
    int(*ENEMY_SetPuppetGoalData)(int markerid, int unitid, int radius, int priority);
    MarkUpBox* (*MARKUP_Find)(int id, int instanceid);
    void(*EVENT_DisplayStringXY)(char* str, int time, int x, int y);
    void(*ENEMY_PlaceNavigationBlocker)(int id, int streamUnitID);
    void(*ENEMY_RemoveNavigationBlocker)(int id, int streamUnitID);
    void(*EVENT_ApplyForceFromUnitMarker)(Instance* instance, Intro* unitMarker, int mag);
    void(*EVENT_ApplyForceFromModelMarker)(Instance* instance, int markerId, int mag);
    void(*EVENT_ApplyTorqueFromUnitMarker)(Instance* instance, Intro* unitMarker, int mag);
    void(*EVENT_ApplyTorqueFromModelMarker)(Instance* instance, int markerId, int mag);
    void(*EVENT_ApplyForceFromUnitMarkerToModelMarker)(Instance* instance, Intro* unitMarker, int mag, int markerId);
    void(*EVENT_ApplyForceFromModelMarkerToModelMarker)(Instance* instance, int markerId0, int mag, int markerId1);
    void(*EVENT_ApplyImpulseFromUnitMarker)(Instance* instance, Intro* unitMarker, int mag);
    void(*EVENT_ApplyImpulseFromModelMarker)(Instance* instance, int markerId, int mag);
    void(*EVENT_ApplyImpulseFromUnitMarkerToModelMarker)(Instance* instance, Intro* unitMarker, int mag, int markerId);
    void(*EVENT_ApplyImpulseFromModelMarkerToModelMarker)(Instance* instance, int markerId0, int mag, int markerId1);
    void(*EVENT_AtomApplyForceFromUnitMarker)(Instance* instance, int atomId, Intro* unitMarker, int mag);
    void(*EVENT_AtomApplyForceFromModelMarker)(Instance* instance, int atomId, int markerId, int mag);
    void(*EVENT_AtomApplyTorqueFromUnitMarker)(Instance* instance, int atomId, Intro* unitMarker, int mag);
    void(*EVENT_AtomApplyTorqueFromModelMarker)(Instance* instance, int atomId, int markerId, int mag);
    void(*EVENT_AtomApplyForceFromUnitMarkerToModelMarker)(int* args);
    void(*EVENT_AtomApplyForceFromModelMarkerToModelMarker)(int* args);
    void(*EVENT_AtomApplyImpulseFromUnitMarker)(Instance* instance, int atomId, Intro* unitMarker, int mag);
    void(*EVENT_AtomApplyImpulseFromModelMarker)(Instance* instance, int atomId, int markerId, int mag);
    void(*EVENT_AtomApplyImpulseFromUnitMarkerToModelMarker)(int* args);
    void(*EVENT_AtomApplyImpulseFromModelMarkerToModelMarker)(int* args);
    void(*EVENT_ApplyCentralForceTowardsModelMarker)(int* args);
    int(*EVENT_SegmentVsSegmentSphereCheck)(int* args);
    int(*EVENT_SegmentVsSegmentBoxCheck)(int* args);
    int(*EVENT_SegmentVsModelmarkerSphereCheck)(int* args);
    int(*EVENT_SegmentVsModelmarkerBoxCheck)(int* args);
    int(*EVENT_StartBlockingCine)(char* name, bool loop);
    int(*EVENT_StartAmbientCine)(char* name, bool loop);
    int(*EVENT_StopCine)(char* name);
    int(*EVENT_StopAllCine)();
    void(*EVENT_ClearCameraStack)();
    int(*SAVE_IsUniqueIDDeadDead)(int uniqueID);
    void(*EVENT_SignalAction)(Signal* signal, Level* level, int action, int num);
    int(*SetPositionAtData)(Instance* instance, int index, int xoffset, int zoffset, int zdepth, float weight);
    void(*EVENT_DetachActorFromCineSpline)(char* cineName, Instance* instance);
    void(*INSTANCE_PlaySoundStreamFromEvent)(Instance* instance, int handle, int maxVolume, int minVolumeDist);
    unsigned int(*EVENT_CreateSound)(unsigned int toneID, int streamUnitID);
    void(*EVENT_PlaySound)(unsigned int handle, Instance* instance);
    void(*EVENT_StopSound)(unsigned int handle);
    int(*EVENT_IsSoundPlaying)(unsigned int handle);
    void(*SFXPROG_StartInstancePeriodicSound)(SoundInstanceData* soundInstData, unsigned int soundNum);
    void(*SFXPROG_StopInstancePeriodicSound)(SoundInstanceData* soundInstData, unsigned int soundNum);
    void(*EVENT_TestCommand1)(Instance* instance, int arg);
    void(*EVENT_TestCommand2)(Instance* instance, Instance* instanceArg);
    void(*SFXPROG_StartInstanceEventOrPeriodicSound)(SoundInstanceData* soundInstData, unsigned int soundNum);
    void(*SFXPROG_StopInstanceEventOrPeriodicSound)(SoundInstanceData* soundInstData, unsigned int soundNum);
    void(*TRACKSTREAM_SetNextStreamSequence)(char* name);
    bool(*TRACKSTREAM_IsStreamSequence)(char* name);
    bool(*TRACKSTREAM_IsNextUnit)(char* name);
    int(*EVENT_PreloadCine)(char* name);
    void(*STREAM_SendMessageToAttackWaveInstances)(Level* level, unsigned int awid, int message, int data, int store);
    int(*STREAM_EnemyDiedInPMarker)(Level* level, unsigned int pmid);
    TerrainLight* (*LIGHT_Find)(int level, int id);
    void(*EVENT_NoBarks)(int nobarks);
    void(*EVENT_StartTimeTrialTimer)(float durationSeconds);
    float(*EVENT_TimeTrialTime)();
    int(*EVENT_IsCinePlaying)(char* pCineName);
    void(*STREAM_ClearMessagesToAttackWaveInstances)(Level* level, unsigned int awid);
    void(*STREAM_AddAttackWaveRunAndGunPos)(int attackwaveid, int attackwaveunit, int irngdata);
    void(*STREAM_ClearAttackWaveRunAndGunPos)(int attackwaveid, int attackwaveunit);
    int(*STREAM_DoesAnyAttackWaveAttackerQueryReturnNonZero)(Level* level, unsigned int awid, unsigned int query);
    int(*EVENT_IsBlockingCinePlaying)();
    void(*EVENT_SpawnGenericInstance)(Instance* instance, void* data, int* pId);
    void(*EVENT_SpawnMeatTurret)(Instance* instance, void* data, int* pEnemyId);
    void(*EVENT_SpawnMeatTurretGround)(char* enemyName, int markerId, int unitId, int* pEnemyId);
    bool(*EVENT_SpawnEnemyIsDead)(int enemyId);
    void(*EVENT_EnemyBroadcast)(int event, int data);
    bool(*EVENT_GetPMarkerPos)(cdc::Vector3* pos, int markerID, int unitID);
    bool(*EVENT_SetCentaurPair)(Instance* firstCentaur, Instance* secondCentaur);
    void(*STREAM_AddAttackWavePatrolPos)(int attackwaveid, int attackwaveunit, int iptrldata);
    void(*STREAM_ClearAttackWavePatrolPos)(int attackwaveid, int attackwaveunit);
    void(*STREAM_SetAttackWavePatrolType)(int attackwaveid, int attackwaveunit, int patroltype);
    void(*EVENT_SoundGroupSetVolume)(int groupID, int volume, int timeFrames);
    void(*EVENT_SoundGroupSetPitch)(int groupID, int pitch, int timeFrames);
    void(*EVENT_SoundGroupChangeVolume)(int groupID, int deltaVolume, int timeFrames);
    void(*EVENT_SoundGroupChangePitch)(int groupID, int deltaPitch, int timeFrames);
    int(*PlayerVsPlane)(Instance* instance, int zAngle);
    int(*EVENT_Sqrt)(int input);
    int(*EVENT_Dist3)(cdc::Vector3* point01, cdc::Vector3* point02);
    int(*EVENT_GetDistancePPToPP)(Instance* instance01, Instance* instance02);
    int(*EVENT_GetDistanceMMToMM)(int* args);
    int(*EVENT_GetDistancePPToMM)(Instance* instance01, Instance* instance02, int markernum02);
    int(*EVENT_GetDistancePPiToMM)(Intro* intro01, Instance* instance02, int markernum02);
    void(*EVENT_GetPosFromModelMarker)(cdc::Vector3* pos, Instance* instance, int markerId);
    int(*EVENT_FP_to_Int32)(float x);
    void(*EVENT_EnableBinocularsHUD)(int flag);
    void(*EVENT_WetDirtyCommand)(int command, int value);
    bool(*CDCCine_IsCinematicPlaying)();
    void(*EVENT_DoDamageWithType)(int damage, int type);
    int(*EVENT_InputActionImageIndex)(int action);
    void(*EVENT_Reward)(int reward);
    int(*EVENT_CountGoldRewards)(int chapterIndex);
    void(*EVENT_UIFadeGroupTrigger)(int fadeGroupType);
    void(*EVENT_UIFadeGroupTriggerFadeOut)(int fadeGroupType);
    int(*EVENT_GetRelativeZRotFromInstanceToInstance)(Instance* from, Instance* to);
    int(*EVENT_GetRelativeXRotFromInstanceToInstance)(Instance* from, Instance* to);
    int(*EVENT_GetRelativeZRotFromInstanceToCamera)(Instance* from);
    int(*EVENT_GetRelativeXRotFromInstanceToCamera)(Instance* from);
    int(*EVENT_GetRelativeZRotFromCameraToInstance)(Instance* to);
    int(*EVENT_GetRelativeXRotFromCameraToInstance)(Instance* to);
    void(*SOUND_SetMicDistance)(int distPercent, int timeFrames);
    int(*EVENT_GetInstanceZRotation)(Instance* instance);
    int(*EVENT_QueryPlayerEvent)(int eventID);
    int(*EVENT_QueryPlayerEventHistory)(int eventID);
    int(*EVENT_PlayerBulletHitPosVsIntroSphereCheck)(int dist, int introID);
    void(*EVENT_PlayerCopyToBackupInventory)();
    void(*EVENT_PlayerCopyFromBackupInventory)();
    void(*EVENT_SetSunShadowIntensity)(int intensity);
    void(*EVENT_PlayerEnableControl)();
    void(*EVENT_PlayerDisableControl)();
    void(*EVENT_PlayerTurnGold)();
    void(*EVENT_SoundStreamForceSubtitle)(int handle, bool forced);
    void(*EVENT_CinematicForceSubtitle)(bool forced);
    int(*EVENT_GetCinePositionFromEnd)(char* name);
    void(*ENEMY_StopAnyBark)();
    void(*HUD_ShowControllerImage)(bool show);
    void(*HUD_AllowCinematicScreen)(bool show);
    void(*MARKUP_FindDebug)(int id, int instanceid);
    void(*EVENT_PlayerEnableDeathScream)(bool enable);
    int(*EVENT_PlayerStateID)();
    bool(*EVENT_PlayerInDeathState)();
    void(*EVENT_PlayerMarkUpDetach)();
    void(*EVENT_PlayerObjectDetach)();
    int(*EVENT_DebugInputActionOn)(int action);
    int(*EVENT_DebugInputActionPressed)(int action);
    bool(*EVENT_IsReplayingLevel)();
    void(*EVENT_InSuperActionCine)(bool isSuperAction);
    bool(*MARKUP_IsEnabled)(MarkUpBox* mb);
    void(*EVENT_ShowLetterboxBars)();
    void(*EVENT_HideLetterboxBars)();
    void(*EVENT_RelicScreen)(int textIndex);
    void(*EVENT_SetCentaurShieldPosition)(Instance* instance, int x, int y, int z);
    void(*EVENT_GetCentaurShieldPosition)(Instance* instance, int* x, int* y, int* z);
    void(*EVENT_GetIntroPosition)(Intro* intro, int* x, int* y, int* z);
    void(*EVENT_GetInstancePosition)(Instance* instance, int* x, int* y, int* z);
    void(*EVENT_SetInstancePosition)(Instance* instance, int x, int y, int z);
    void(*EVENT_ShieldInterpolation)(Instance* instance, int* args);
    bool(*EVENT_IsLaraStone)();
    void(*EVENT_EndCombatMode)();
    void(*EVENT_SetCollisionProxyEnabled)(Instance* instance, int enabled);
    void(*EVENT_KillCommentary)();
    void(*EVENT_CenterCamera)();
    Instance* gObjectBlurInstance;
    int(*EVENT_QueryGameValue)(int gameval);
    void(*EVENT_ShowScriptedSunglasses)(int show);
    int(*EVENT_GetInstanceYRotation)(Instance* instance);
    int(*EVENT_GetIntroZRotation)(Intro* intro);
    int(*EVENT_GetIntroYRotation)(Intro* intro);
    void(*EVENT_UIFadeGroupHide)(int fadeGroupType);
    int(*EVENT_SegmentVsSegmentCylinderCheck)(int* args);
    int(*EVENT_SegmentVsModelmarkerCylinderCheck)(int* args);
    void(*HINT_StartCineCaptionHint)(int hintNumber1, int hintNumber2, int hintNumber3, int hintNumber4);
    void(*HINT_StartLevelTitleHint)(int hintNumber1, int hintNumber2, int hintNumber3, int hintNumber4);
    int(*EVENT_VoicesUnderSoundGroup)(int groupID);
    void(*CAMERA_SetInstance0)(Camera* camera, Instance* instance, cdc::Vector3* in);
    void(*CAMERA_SetInstance1)(Camera* camera, Instance* instance, cdc::Vector3* in);
    void(*EVENT_ScreenwipeUponSkip)(int i);
    int(*EVENT_GetCineLength)(char* name);
};

static_assert(sizeof(GlobalData) == 2048);