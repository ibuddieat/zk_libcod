#ifndef _FUNCTIONS_HPP_
#define _FUNCTIONS_HPP_

/* MAKE FUNCTIONS STATIC, SO THEY CAN BE IN EVERY FILE */

typedef char * (*va_t)(const char *format, ...);
static const va_t va = (va_t)0x080B7FA6;

typedef unsigned int (*FindNextSibling_t)(unsigned int id);
static const FindNextSibling_t FindNextSibling = (FindNextSibling_t)0x0807D01E;

typedef unsigned int (*GetVariableName_t)(unsigned int id);
static const GetVariableName_t GetVariableName = (GetVariableName_t)0x0807D0C2;

typedef VariableValueInternal_u * (*GetVariableValueAddress_t)(unsigned int id);
static const GetVariableValueAddress_t GetVariableValueAddress = (GetVariableValueAddress_t)0x0807CB4C;

typedef unsigned int (*GetVarType_t)(unsigned int id);
static const GetVarType_t GetVarType = (GetVarType_t)0x0807E5CC;

typedef unsigned int (*GetArraySize_t)(unsigned int a1);
static const GetArraySize_t GetArraySize = (GetArraySize_t)0x0807CFFC;

typedef void (*SL_AddRefToString_t)(unsigned int stringValue);
static const SL_AddRefToString_t SL_AddRefToString = (SL_AddRefToString_t)0x08079B6E;

typedef const char * (*SL_ConvertToString_t)(unsigned int index);
static const SL_ConvertToString_t SL_ConvertToString = (SL_ConvertToString_t)0x08078EE6;

typedef unsigned int (*SL_GetString_t)(const char *str, int type);
static const SL_GetString_t SL_GetString = (SL_GetString_t)0x080798E0;

typedef unsigned int (*SL_FindStringOfLen_t)(const char *str, unsigned int len);
static const SL_FindStringOfLen_t SL_FindStringOfLen = (SL_FindStringOfLen_t)0x08079138;

typedef int (*MT_GetSubTreeSize_t)(int nodeNum);
static const MT_GetSubTreeSize_t MT_GetSubTreeSize = (MT_GetSubTreeSize_t)0x08076628;

typedef void (*SL_RemoveRefToString_t)(unsigned int stringValue);
static const SL_RemoveRefToString_t SL_RemoveRefToString = (SL_RemoveRefToString_t)0x08079CF2;

typedef int (*Scr_GetFunctionHandle_t)(const char *scriptName, const char *labelName, int isNeeded);
static const Scr_GetFunctionHandle_t Scr_GetFunctionHandle = (Scr_GetFunctionHandle_t)0x08110208;

typedef int (*Scr_GetNumParam_t)(void);
static const Scr_GetNumParam_t Scr_GetNumParam = (Scr_GetNumParam_t)0x08085136;

typedef void (*Cmd_Score_f_t)(gentity_t *ent);
static const Cmd_Score_f_t Cmd_Score_f = (Cmd_Score_f_t)0x080FE0EE;

typedef int (*Cmd_Argc_t)(void);
static const Cmd_Argc_t Cmd_Argc = (Cmd_Argc_t)0x080601E0;

typedef char * (*Cmd_Argv_t)(unsigned int arg);
static const Cmd_Argv_t Cmd_Argv = (Cmd_Argv_t)0x080601F4;

typedef int (*SV_Cmd_Argc_t)(void);
static const SV_Cmd_Argc_t SV_Cmd_Argc = (SV_Cmd_Argc_t)0x080601EA;

typedef char * (*SV_Cmd_Argv_t)(unsigned int arg);
static const SV_Cmd_Argv_t SV_Cmd_Argv = (SV_Cmd_Argv_t)0x08060220;

typedef void (*SV_Cmd_ArgvBuffer_t)(int arg, char *buffer, int bufferLength);
static const SV_Cmd_ArgvBuffer_t SV_Cmd_ArgvBuffer = (SV_Cmd_ArgvBuffer_t)0x08060278;

typedef void (*SV_Cmd_ExecuteString_t)(const char *cmd);
static const SV_Cmd_ExecuteString_t SV_Cmd_ExecuteString = (SV_Cmd_ExecuteString_t)0x080609CC;

typedef void (*SV_Cmd_TokenizeString_t)(const char *text_in);
static const SV_Cmd_TokenizeString_t SV_Cmd_TokenizeString = (SV_Cmd_TokenizeString_t)0x0806064C;

typedef void (*SV_CreateBaseline_t)(void);
static const SV_CreateBaseline_t SV_CreateBaseline = (SV_CreateBaseline_t)0x08092C86;

typedef void (*SV_InitArchivedSnapshot_t)(void);
static const SV_InitArchivedSnapshot_t SV_InitArchivedSnapshot = (SV_InitArchivedSnapshot_t)0x0809338E;

typedef void (*SV_InitGameProgs_t)(int savepersist);
static const SV_InitGameProgs_t SV_InitGameProgs = (SV_InitGameProgs_t)0x080926B0;

typedef qboolean (*SV_IsBannedGuid_t)(int guid);
static const SV_IsBannedGuid_t SV_IsBannedGuid = (SV_IsBannedGuid_t)0x0808D630;

typedef qboolean (*SV_IsTempBannedGuid_t)(int guid);
static const SV_IsTempBannedGuid_t SV_IsTempBannedGuid = (SV_IsTempBannedGuid_t)0x0808D5AC;

typedef qboolean (*SV_IsLocalClient_t)(int clientNum);
static const SV_IsLocalClient_t SV_IsLocalClient = (SV_IsLocalClient_t)0x08092472;

typedef int (*SV_RateMsec_t)(client_t *client, int messageSize);
static const SV_RateMsec_t SV_RateMsec = (SV_RateMsec_t)0x0809AAD0;

typedef void (*SV_RunFrame_t)(void);
static const SV_RunFrame_t SV_RunFrame = (SV_RunFrame_t)0x08096752;

typedef void (*Sys_EnterCriticalSection_t)(int section);
static const Sys_EnterCriticalSection_t Sys_EnterCriticalSection = (Sys_EnterCriticalSection_t)0x080D6842;

typedef void (*Sys_LeaveCriticalSection_t)(int section);
static const Sys_LeaveCriticalSection_t Sys_LeaveCriticalSection = (Sys_LeaveCriticalSection_t)0x080D6864;

typedef void (*Sys_Error_t)(const char *fmt, ...);
static const Sys_Error_t Sys_Error = (Sys_Error_t)0x080D3B3C;

typedef void * (*Sys_GetValue_t)(ThreadValue key);
static const Sys_GetValue_t Sys_GetValue = (Sys_GetValue_t)0x080D6BC0;

typedef qboolean (*Sys_IsLANAddress_t)(netadr_t adr);
static const Sys_IsLANAddress_t Sys_IsLANAddress = (Sys_IsLANAddress_t)0x080D5638;

typedef bool (*Sys_IsMainThread_t)(void);
static const Sys_IsMainThread_t Sys_IsMainThread = (Sys_IsMainThread_t)0x080D6B88;

typedef qboolean (*Sys_StringToSockaddr_t)(const char *s, struct sockaddr_in *sadr);
static const Sys_StringToSockaddr_t Sys_StringToSockaddr = (Sys_StringToSockaddr_t)0x080D5254;

typedef int (*Sys_Milliseconds_t)(void);
static const Sys_Milliseconds_t Sys_Milliseconds = (Sys_Milliseconds_t)0x080D5D98;

typedef int (*Sys_MillisecondsRaw_t)(void);
static const Sys_MillisecondsRaw_t Sys_MillisecondsRaw = (Sys_MillisecondsRaw_t)0x080D5E20;

typedef void (*Sys_Print_t)(const char *msg);
static const Sys_Print_t Sys_Print = (Sys_Print_t)0x080D4AE0;

typedef void (*Sys_SetValue_t)(int key, void *value);
static const Sys_SetValue_t Sys_SetValue = (Sys_SetValue_t)0x080D6BAE;

typedef unsigned int (*Com_AddToString_t)(const char *string, char *buffer, unsigned int current, unsigned int length, byte escapeSpaces);
static const Com_AddToString_t Com_AddToString = (Com_AddToString_t)0x080629CE;

typedef void (*Com_Printf_t)(const char *format, ...);
static const Com_Printf_t Com_Printf = (Com_Printf_t)0x08060DEA;

typedef void (*Com_DPrintf_t)(const char *format, ...);
static const Com_DPrintf_t Com_DPrintf = (Com_DPrintf_t)0x08060E3A;

typedef int (*Com_sprintf_t)(char *dest, int size, const char *format, ...);
static const Com_sprintf_t Com_sprintf = (Com_sprintf_t)0x080B7F0A;

typedef void (*Com_PrintMessage_t)(int channel, const char *message);
static const Com_PrintMessage_t Com_PrintMessage = (Com_PrintMessage_t)0x08060C20;

typedef char * (*Com_Parse_t)(const char *(*data_p));
static const Com_Parse_t Com_Parse = (Com_Parse_t)0x080B6DB2;

typedef void (*Com_SkipRestOfLine_t)(const char *(*data));
static const Com_SkipRestOfLine_t Com_SkipRestOfLine = (Com_SkipRestOfLine_t)0x080B6F90;

typedef void (*Com_BeginRedirect_t)(char *buffer, int buffersize, void (*flush)(char *));
static const Com_BeginRedirect_t Com_BeginRedirect = (Com_BeginRedirect_t)0x08060BA2;

typedef void (*Com_EndRedirect_t)(void);
static const Com_EndRedirect_t Com_EndRedirect = (Com_EndRedirect_t)0x08060BDC;

typedef void (*Com_LoadBsp_t)(const char *filename);
static const Com_LoadBsp_t Com_LoadBsp = (Com_LoadBsp_t)0x08051E88;

typedef void (*Com_UnloadBsp_t)(void);
static const Com_UnloadBsp_t Com_UnloadBsp = (Com_UnloadBsp_t)0x08052054;

typedef void (*Com_LoadSoundAliases_t)(char *src, const char *loadspec, snd_alias_system_t system);
static const Com_LoadSoundAliases_t Com_LoadSoundAliases = (Com_LoadSoundAliases_t)0x080AD0AA;

typedef void (*Com_MakeSoundAliasesPermanent_t)(snd_alias_list_t *aliasList, SoundFileInfo *fileInfo);
static const Com_MakeSoundAliasesPermanent_t Com_MakeSoundAliasesPermanent = (Com_MakeSoundAliasesPermanent_t)0x080AF224;

typedef snd_alias_list_t * (*Com_FindSoundAlias_t)(const char *name);
static const Com_FindSoundAlias_t Com_FindSoundAlias = (Com_FindSoundAlias_t)0x080ACC42;

typedef void (*Cmd_AddCommand_t)(const char *cmd_name, xcommand_t function);
static const Cmd_AddCommand_t Cmd_AddCommand = (Cmd_AddCommand_t)0x080606B6;

typedef void (*Cmd_ExecuteString_t)(const char *cmd);
static const Cmd_ExecuteString_t Cmd_ExecuteString = (Cmd_ExecuteString_t)0x080608A6;

typedef void (*ClientBegin_t)(int clientNum);
static const ClientBegin_t ClientBegin = (ClientBegin_t)0x080F90AE;

typedef void (*ClientCleanName_t)(const char *in, char *out, int outSize);
static const ClientCleanName_t ClientCleanName = (ClientCleanName_t)0x080F8B2C;

typedef void (*ClientCommand_t)(int clientNum);
static const ClientCommand_t ClientCommand = (ClientCommand_t)0x08100E62;

typedef const char * (*ClientConnect_t)(unsigned int clientNum, short scriptPersId);
static const ClientConnect_t ClientConnect = (ClientConnect_t)0x080F8E7A;

typedef void (*ClientEndFrame_t)(gentity_t *ent);
static const ClientEndFrame_t ClientEndFrame = (ClientEndFrame_t)0x080F7516;

typedef void (*ClientUserinfoChanged_t)(int clientNum);
static const ClientUserinfoChanged_t ClientUserinfoChanged = (ClientUserinfoChanged_t)0x080F8C5E;

typedef char (*FS_Initialized_t)(void);
static const FS_Initialized_t FS_Initialized = (FS_Initialized_t)0x0809E620;

typedef long (*FS_HashFileName_t)(const char *fname, int hashSize);
static const FS_HashFileName_t FS_HashFileName = (FS_HashFileName_t)0x0809E740;

typedef int (*FS_GetFileList_t)(const char *path, const char *extension, FsListBehavior behavior, char *listbuf, int bufsize);
static const FS_GetFileList_t FS_GetFileList = (FS_GetFileList_t)0x080A1D4A;

typedef int (*FS_FilenameCompare_t)(const char *s1, const char *s2);
static const FS_FilenameCompare_t FS_FilenameCompare = (FS_FilenameCompare_t)0x0809F32C;

typedef int (*FS_FOpenFileByMode_t)(const char *qpath, fileHandle_t *f, fsMode_t mode);
static const FS_FOpenFileByMode_t FS_FOpenFileByMode = (FS_FOpenFileByMode_t)0x080A3562;

typedef const char * (*FS_LoadedIwdChecksums_t)(void);
static const FS_LoadedIwdChecksums_t FS_LoadedIwdChecksums = (FS_LoadedIwdChecksums_t)0x0806590A;

typedef const char * (*FS_LoadedIwdPureChecksums_t)(void);
static const FS_LoadedIwdPureChecksums_t FS_LoadedIwdPureChecksums = (FS_LoadedIwdPureChecksums_t)0x08065A0E;

typedef const char * (*FS_LoadedIwdNames_t)(void);
static const FS_LoadedIwdNames_t FS_LoadedIwdNames = (FS_LoadedIwdNames_t)0x08065982;

typedef const char * (*FS_ReferencedIwdChecksums_t)(void);
static const FS_ReferencedIwdChecksums_t FS_ReferencedIwdChecksums = (FS_ReferencedIwdChecksums_t)0x08065A86;

typedef const char * (*FS_ReferencedIwdNames_t)(void);
static const FS_ReferencedIwdNames_t FS_ReferencedIwdNames = (FS_ReferencedIwdNames_t)0x08065B32;

typedef int (*FS_ReadFile_t)(const char *qpath, void **buffer);
static const FS_ReadFile_t FS_ReadFile = (FS_ReadFile_t)0x080A0A9C;

typedef void (*FS_Restart_t)(int checksumFeed);
static const FS_Restart_t FS_Restart = (FS_Restart_t)0x080A337A;

typedef void (*FS_AddIwdFilesForGameDirectory_t)(const char *path, const char *dir);
static const FS_AddIwdFilesForGameDirectory_t FS_AddIwdFilesForGameDirectory = (FS_AddIwdFilesForGameDirectory_t)0x080A241C;

typedef void (*FS_Printf_t)(fileHandle_t h, const char *fmt, ...);
static const FS_Printf_t FS_Printf = (FS_Printf_t)0x080A072C;

typedef int (*FS_Write_t)(const void *buffer, int len, fileHandle_t h);
static const FS_Write_t FS_Write = (FS_Write_t)0x080A0656;

typedef void (*FS_Flush_t)(fileHandle_t h);
static const FS_Flush_t FS_Flush = (FS_Flush_t)0x080A36E2;

typedef fileHandle_t (*FS_FOpenFileWrite_t)(const char *filename);
static const FS_FOpenFileWrite_t FS_FOpenFileWrite = (FS_FOpenFileWrite_t)0x0809EFE0;

typedef long (*FS_SV_FOpenFileRead_t)(const char *filename, fileHandle_t *fp);
static const FS_SV_FOpenFileRead_t FS_SV_FOpenFileRead = (FS_SV_FOpenFileRead_t)0x08064558;

typedef void (*FS_FCloseFile_t)(fileHandle_t h);
static const FS_FCloseFile_t FS_FCloseFile = (FS_FCloseFile_t)0x0809EE54;

typedef qboolean (*FS_iwIwd_t)(char *iwd, const char *base);
static const FS_iwIwd_t FS_iwIwd = (FS_iwIwd_t)0x08065324;

typedef qboolean (*FS_svrIwd_t)(char *iwd); // Guessed function name
static const FS_svrIwd_t FS_svrIwd = (FS_svrIwd_t)0x08065450;

typedef void (*FS_ClearIwdReferences_t)(void);
static const FS_ClearIwdReferences_t FS_ClearIwdReferences = (FS_ClearIwdReferences_t)0x080A3222;

typedef void (*FS_Shutdown_t)(void);
static const FS_Shutdown_t FS_Shutdown = (FS_Shutdown_t)0x080A2BA8;

typedef void (*FS_BuildOSPath_t)(const char *base, const char *game, const char *qpath, char *ospath);
static const FS_BuildOSPath_t FS_BuildOSPath = (FS_BuildOSPath_t)0x0809EAB0;

typedef void (*FS_FreeFile_t)(void *buffer);
static const FS_FreeFile_t FS_FreeFile = (FS_FreeFile_t)0x080A0B8A;

typedef xfunction_t (*Scr_GetFunction_t)(const char **v_functionName, qboolean *v_developer);
static const Scr_GetFunction_t Scr_GetFunction = (Scr_GetFunction_t)0x08117CB2;

typedef xmethod_t (*Scr_GetMethod_t)(const char **v_methodName, qboolean *v_developer);
static const Scr_GetMethod_t Scr_GetMethod = (Scr_GetMethod_t)0x08117DEA;

typedef dvar_t * (*Dvar_FindVar_t)(const char *dvarName);
static const Dvar_FindVar_t Dvar_FindVar = (Dvar_FindVar_t)0x080B2ED8;

typedef bool (*Dvar_IsValidName_t)(const char *dvarName);
static const Dvar_IsValidName_t Dvar_IsValidName = (Dvar_IsValidName_t)0x080B12EA;

typedef byte (*Dvar_GetBool_t)(const char *dvarName);
static const Dvar_GetBool_t Dvar_GetBool = (Dvar_GetBool_t)0x080B2FAA;

typedef int (*Dvar_GetInt_t)(const char *dvarName);
static const Dvar_GetInt_t Dvar_GetInt = (Dvar_GetInt_t)0x080B2FFC;

typedef const char * (*Dvar_GetString_t)(const char *dvarName);
static const Dvar_GetString_t Dvar_GetString = (Dvar_GetString_t)0x080B318A;

typedef const char * (*Dvar_GetVariantString_t)(const char *dvarName);
static const Dvar_GetVariantString_t Dvar_GetVariantString = (Dvar_GetVariantString_t)0x080B31D4;

typedef void (*Dvar_SetBool_t)(dvar_t *dvar, byte value);
static const Dvar_SetBool_t Dvar_SetBool = (Dvar_SetBool_t)0x080B4980;

typedef void (*Dvar_SetInt_t)(dvar_t *dvar, int value);
static const Dvar_SetInt_t Dvar_SetInt = (Dvar_SetInt_t)0x080B49AA;

typedef void (*Dvar_SetIntByName_t)(const char *dvarName, int value);
static const Dvar_SetIntByName_t Dvar_SetIntByName = (Dvar_SetIntByName_t)0x080B4C5E;

typedef void (*Dvar_SetString_t)(dvar_t *dvar, const char *value);
static const Dvar_SetString_t Dvar_SetString = (Dvar_SetString_t)0x080B4A80;

typedef void (*Dvar_SetStringByName_t)(const char *dvarName, const char *value);
static const Dvar_SetStringByName_t Dvar_SetStringByName = (Dvar_SetStringByName_t)0x080B4E86;

typedef dvar_t * (*Dvar_RegisterBool_t)(const char *dvarName, qboolean var_value, unsigned short flags);
static const Dvar_RegisterBool_t Dvar_RegisterBool = (Dvar_RegisterBool_t)0x080B3FD2;

typedef dvar_t * (*Dvar_RegisterString_t)(const char *dvarName, const char *var_value, unsigned short flags);
static const Dvar_RegisterString_t Dvar_RegisterString = (Dvar_RegisterString_t)0x080B4232;

typedef dvar_t * (*Dvar_RegisterInt_t)(const char *dvarName, int var_value, int min_value, int max_value, unsigned short flags);
static const Dvar_RegisterInt_t Dvar_RegisterInt = (Dvar_RegisterInt_t)0x080B403A;

typedef dvar_t * (*Dvar_RegisterFloat_t)(const char *dvarName, float var_value, float var_min, float var_max, unsigned short flags);
static const Dvar_RegisterFloat_t Dvar_RegisterFloat = (Dvar_RegisterFloat_t)0x080B408C;

typedef void (*Dvar_ResetScriptInfo_t)(void);
static const Dvar_ResetScriptInfo_t Dvar_ResetScriptInfo = (Dvar_ResetScriptInfo_t)0x08093478;

typedef char * (*Dvar_InfoString_t)(unsigned short bit);
static const Dvar_InfoString_t Dvar_InfoString = (Dvar_InfoString_t)0x08064188;

typedef char * (*Dvar_InfoString_Big_t)(unsigned short bit);
static const Dvar_InfoString_Big_t Dvar_InfoString_Big = (Dvar_InfoString_Big_t)0x080641EA;

typedef DvarValue * (*Dvar_StringToValue_t)(DvarValue *result, const DvarType type, const DvarLimits domain, const char *string);
static const Dvar_StringToValue_t Dvar_StringToValue = (Dvar_StringToValue_t)0x080B1E18;

typedef void (*Dvar_PrintDomain_t)(DvarType type, DvarLimits domain);
static const Dvar_PrintDomain_t Dvar_PrintDomain = (Dvar_PrintDomain_t)0x080B2866;

typedef void (*Dvar_SetVariant_t)(dvar_t *dvar, DvarValue value, DvarSetSource source);
static const Dvar_SetVariant_t Dvar_SetVariant = (Dvar_SetVariant_t)0x080B2AFA;

typedef void (*Dvar_SetCommand_t)(const char *dvarName, const char *string);
static const Dvar_SetCommand_t Dvar_SetCommand = (Dvar_SetCommand_t)0x080B501C;

typedef void (*Dvar_Set_f_t)(void);
static const Dvar_Set_f_t Dvar_Set_f = (Dvar_Set_f_t)0x080635B0;

typedef void (*Dvar_AddFlags_t)(const dvar_t *dvar, unsigned short flags);
static const Dvar_AddFlags_t Dvar_AddFlags = (Dvar_AddFlags_t)0x080B507A;

typedef char * (*Dvar_DisplayableValue_t)(const dvar_t *dvar);
static const Dvar_DisplayableValue_t Dvar_DisplayableValue = (Dvar_DisplayableValue_t)0x080B1F06;

typedef bool (*Dvar_HasLatchedValue_t)(const dvar_t *dvar);
static const Dvar_HasLatchedValue_t Dvar_HasLatchedValue = (Dvar_HasLatchedValue_t)0x080B2A94;

typedef const char * (*Dvar_DisplayableLatchedValue_t)(const dvar_t *dvar);
static const Dvar_DisplayableLatchedValue_t Dvar_DisplayableLatchedValue = (Dvar_DisplayableLatchedValue_t)0x080B1F82;

typedef const char * (*Dvar_DisplayableResetValue_t)(const dvar_t *dvar);
static const Dvar_DisplayableResetValue_t Dvar_DisplayableResetValue = (Dvar_DisplayableResetValue_t)0x080B1F44;

typedef void (*SV_ConnectionlessPacket_t)(netadr_t from, msg_t *msg);
static const SV_ConnectionlessPacket_t SV_ConnectionlessPacket = (SV_ConnectionlessPacket_t)0x0809594E;

typedef void (*SV_ExecuteClientMessage_t)(client_t *cl, msg_t *msg);
static const SV_ExecuteClientMessage_t SV_ExecuteClientMessage = (SV_ExecuteClientMessage_t)0x0809114E;

typedef void (*SV_ResetSkeletonCache_t)(void);
static const SV_ResetSkeletonCache_t SV_ResetSkeletonCache = (SV_ResetSkeletonCache_t)0x08091EDC;

typedef void (*SV_VerifyIwds_f_t)(client_t *cl);
static const SV_VerifyIwds_f_t SV_VerifyIwds_f = (SV_VerifyIwds_f_t)0x08090534;

typedef void (*SV_UserMove_t)(client_t *cl, msg_t *msg, qboolean delta);
static const SV_UserMove_t SV_UserMove = (SV_UserMove_t)0x08090E34;

typedef void (*Pmove_t)(pmove_t *pm);
static const Pmove_t Pmove = (Pmove_t)0x080E9464;

typedef void (*NetadrToSockadr_t)(netadr_t *a, struct sockaddr_in *s);
static const NetadrToSockadr_t NetadrToSockadr = (NetadrToSockadr_t)0x080D5160;

typedef void (*SockadrToNetadr_t)(struct sockaddr_in *s, netadr_t *a);
static const SockadrToNetadr_t SockadrToNetadr = (SockadrToNetadr_t)0x080D51DE;

typedef qboolean (*NET_CompareBaseAdr_t)(netadr_t a, netadr_t b);
static const NET_CompareBaseAdr_t NET_CompareBaseAdr = (NET_CompareBaseAdr_t)0x0806C424;

typedef qboolean (*NET_IsLocalAddress_t)(netadr_t from);
static const NET_IsLocalAddress_t NET_IsLocalAddress = (NET_IsLocalAddress_t)0x0806C57A;

typedef bool (*NET_OutOfBandPrint_t)(netsrc_t net_socket, netadr_t adr, const char *data);
static const NET_OutOfBandPrint_t NET_OutOfBandPrint = (NET_OutOfBandPrint_t)0x0806C8CC;

typedef qboolean (*NET_SendPacket_t)(netsrc_t sock, int length, const void *data, netadr_t to);
static const NET_SendPacket_t NET_SendPacket = (NET_SendPacket_t)0x0806C7EC;

typedef void (*NET_Sleep_t)(int msec);
static const NET_Sleep_t NET_Sleep = (NET_Sleep_t)0x080D5CC4;

typedef void (*SV_GameSendServerCommand_t)(int clientnum, svscmd_type type, const char *text);
static const SV_GameSendServerCommand_t SV_GameSendServerCommand = (SV_GameSendServerCommand_t)0x080917AA;

typedef void (*SV_SaveSystemInfo_t)(void);
static const SV_SaveSystemInfo_t SV_SaveSystemInfo = (SV_SaveSystemInfo_t)0x08093486;

typedef void (*SV_SendClientSnapshot_t)(client_t *cl);
static const SV_SendClientSnapshot_t SV_SendClientSnapshot = (SV_SendClientSnapshot_t)0x0809ADEA;

typedef void (*SV_BuildClientSnapshot_t)(client_t *client);
static const SV_BuildClientSnapshot_t SV_BuildClientSnapshot = (SV_BuildClientSnapshot_t)0x0809A408;

typedef void (*SV_UpdateServerCommandsToClient_t)(client_t *client, msg_t *msg);
static const SV_UpdateServerCommandsToClient_t SV_UpdateServerCommandsToClient = (SV_UpdateServerCommandsToClient_t)0x080988B2;

typedef void (*SV_WriteSnapshotToClient_t)(client_t *client, msg_t *msg);
static const SV_WriteSnapshotToClient_t SV_WriteSnapshotToClient = (SV_WriteSnapshotToClient_t)0x080985C8;

typedef void (*SV_WriteDownloadToClient_t)(client_t *cl, msg_t *msg);
static const SV_WriteDownloadToClient_t SV_WriteDownloadToClient = (SV_WriteDownloadToClient_t)0x0808FDC2;

typedef void (*SV_CloseDownload_t)(client_t *cl);
static const SV_CloseDownload_t SV_CloseDownload = (SV_CloseDownload_t)0x0808F6F6;

typedef void (*SV_ShowClientUnAckCommands_t)(client_t *client);
static const SV_ShowClientUnAckCommands_t SV_ShowClientUnAckCommands = (SV_ShowClientUnAckCommands_t)0x08098A94;

typedef void (*SV_UpdateServerCommandsToClientRecover_t)(client_t *client, msg_t *msg, int iMsgSize);
static const SV_UpdateServerCommandsToClientRecover_t SV_UpdateServerCommandsToClientRecover = (SV_UpdateServerCommandsToClientRecover_t)0x080989C0;

typedef void (*SV_PreGameUserVoice_t)(client_t *cl, msg_t *msg);
static const SV_PreGameUserVoice_t SV_PreGameUserVoice = (SV_PreGameUserVoice_t)0x0809C3C6;

typedef void (*SV_UserVoice_t)(client_t *cl, msg_t *msg);
static const SV_UserVoice_t SV_UserVoice = (SV_UserVoice_t)0x0809C2EE;

typedef void (*SV_SendClientVoiceData_t)(client_t *cl);
static const SV_SendClientVoiceData_t SV_SendClientVoiceData = (SV_SendClientVoiceData_t)0x0809C0A2;

typedef void (QDECL *SV_SendServerCommand_t)(client_t *cl, svscmd_type type, const char *fmt, ...);
static const SV_SendServerCommand_t SV_SendServerCommand = (SV_SendServerCommand_t)0x08094A10;

typedef void (*SV_ShutdownGameProgs_t)(void);
static const SV_ShutdownGameProgs_t SV_ShutdownGameProgs = (SV_ShutdownGameProgs_t)0x080924B6;

typedef void (*SV_FreeClientScriptId_t)(client_t *client);
static const SV_FreeClientScriptId_t SV_FreeClientScriptId = (SV_FreeClientScriptId_t)0x08096558;

typedef void (*SV_FreeClient_t)(client_t *client);
static const SV_FreeClient_t SV_FreeClient = (SV_FreeClient_t)0x0808E1EA;

typedef void (*SV_DropClient_t)(client_t *drop, const char *reason);
static const SV_DropClient_t SV_DropClient = (SV_DropClient_t)0x0808F02E;

typedef void (*SV_DelayDropClient_t)(client_t *drop, const char *reason);
static const SV_DelayDropClient_t SV_DelayDropClient = (SV_DelayDropClient_t)0x0808F2B8;

typedef void (*SV_UserinfoChanged_t)(client_t *client);
static const SV_UserinfoChanged_t SV_UserinfoChanged = (SV_UserinfoChanged_t)0x080907CC;

typedef void (*SV_GetUserinfo_t)(int index, char *buffer, int bufferSize);
static const SV_GetUserinfo_t SV_GetUserinfo = (SV_GetUserinfo_t)0x08092C04;

typedef void (*SV_ClearServer_t)(void);
static const SV_ClearServer_t SV_ClearServer = (SV_ClearServer_t)0x080932B6;

typedef qboolean (*SV_ClientCommand_t)(client_t *cl, msg_t *msg);
static const SV_ClientCommand_t SV_ClientCommand = (SV_ClientCommand_t)0x08090BAC;

typedef void (*SV_SendClientGameState_t)(client_t *cl);
static const SV_SendClientGameState_t SV_SendClientGameState = (SV_SendClientGameState_t)0x0808F302;

typedef netadr_t * (*SV_MasterAddress_t)(void);
static const SV_MasterAddress_t SV_MasterAddress = (SV_MasterAddress_t)0x08096E0C;

typedef void (*SV_UpdateLastTimeMasterServerCommunicated_t)(netadr_t from);
static const SV_UpdateLastTimeMasterServerCommunicated_t SV_UpdateLastTimeMasterServerCommunicated = (SV_UpdateLastTimeMasterServerCommunicated_t)0x0808CF40;

typedef int (*SV_ClientHasClientMuted_t)(int clientnum, int mutedclientnum);
static const SV_ClientHasClientMuted_t SV_ClientHasClientMuted = (SV_ClientHasClientMuted_t)0x0809C1FA;

typedef byte (*SV_ClientWantsVoiceData_t)(int clientNum);
static const SV_ClientWantsVoiceData_t SV_ClientWantsVoiceData = (SV_ClientWantsVoiceData_t)0x0809C1DC;

typedef void (*Info_SetValueForKey_t)(char *s, const char *key, const char *value);
static const Info_SetValueForKey_t Info_SetValueForKey = (Info_SetValueForKey_t)0x080B85CE;

typedef void (*Info_SetValueForKey_Big_t)(char *s, const char *key, const char *value);
static const Info_SetValueForKey_Big_t Info_SetValueForKey_Big = (Info_SetValueForKey_Big_t)0x080B8802;

typedef char * (*Info_ValueForKey_t)(const char *s, const char *key);
static const Info_ValueForKey_t Info_ValueForKey = (Info_ValueForKey_t)0x080B8108;

typedef void (*Info_RemoveKey_t)(char *s, const char *key);
static const Info_RemoveKey_t Info_RemoveKey = (Info_RemoveKey_t)0x080B8318;

typedef void (*Info_RemoveKey_Big_t)(char *s, const char *key);
static const Info_RemoveKey_Big_t Info_RemoveKey_Big = (Info_RemoveKey_Big_t)0x080B844A;

typedef qboolean (*Info_Validate_t)(const char *s); 
static const Info_Validate_t Info_Validate = (Info_Validate_t)0x080B857C;

typedef short (*Scr_ExecThread_t)(int callbackHook, unsigned int numArgs);
static const Scr_ExecThread_t Scr_ExecThread = (Scr_ExecThread_t)0x08083FD6;

typedef short (*Scr_ExecEntThread_t)(gentity_t *ent, int callbackHook, unsigned int numArgs);
static const Scr_ExecEntThread_t Scr_ExecEntThread = (Scr_ExecEntThread_t)0x0811B284;

typedef short (*Scr_FreeThread_t)(short thread_id);
static const Scr_FreeThread_t Scr_FreeThread = (Scr_FreeThread_t)0x080841D6;

typedef void (*Scr_ParseGameTypeList_t)(void);
static const Scr_ParseGameTypeList_t Scr_ParseGameTypeList = (Scr_ParseGameTypeList_t)0x08117F70;

typedef void (*SVC_RemoteCommand_t)(netadr_t from, msg_t *msg);
static const SVC_RemoteCommand_t SVC_RemoteCommand = (SVC_RemoteCommand_t)0x08097188;

typedef int (*SV_GetGuid_t)(int num);
static const SV_GetGuid_t SV_GetGuid = (SV_GetGuid_t)0x08092412;

typedef void (*SV_GetChallenge_t)(netadr_t from);
static const SV_GetChallenge_t SV_GetChallenge = (SV_GetChallenge_t)0x0808D18E;

typedef void (*SV_DirectConnect_t)(netadr_t from);
static const SV_DirectConnect_t SV_DirectConnect = (SV_DirectConnect_t)0x0808E2AA;

typedef void (*SVC_GameCompleteStatus_t)(netadr_t to);
static const SVC_GameCompleteStatus_t SVC_GameCompleteStatus = (SVC_GameCompleteStatus_t)0x080950D0;

typedef void (*SVC_Info_t)(netadr_t from);
static const SVC_Info_t SVC_Info = (SVC_Info_t)0x0809537C;

typedef void (*SVC_Status_t)(netadr_t from);
static const SVC_Status_t SVC_Status = (SVC_Status_t)0x08094C84;

typedef const char * (*NET_AdrToString_t)(netadr_t a);
static const NET_AdrToString_t NET_AdrToString = (NET_AdrToString_t)0x0806B1D4;

typedef qboolean (*NET_StringToAdr_t)(const char *s, netadr_t *a);
static const NET_StringToAdr_t NET_StringToAdr = (NET_StringToAdr_t)0x0806CD98;

typedef qboolean (*NET_CompareAdr_t)(netadr_t a, netadr_t b);
static const NET_CompareAdr_t NET_CompareAdr = (NET_CompareAdr_t)0x0806C54C;

typedef qboolean (*StringToFilter_t)(const char *s, ipFilter_t *f);
static const StringToFilter_t StringToFilter = (StringToFilter_t)0x0811B894;

typedef void (*Scr_ObjectError_t)(const char *error);
static const Scr_ObjectError_t Scr_ObjectError = (Scr_ObjectError_t)0x08085478;

typedef void (*Scr_Error_t)(const char *string);
static const Scr_Error_t Scr_Error = (Scr_Error_t)0x080853FC;

typedef int (*G_FindConfigstringIndex_t)(const char *name, int start, int max, qboolean create, const char *fieldname);
static const G_FindConfigstringIndex_t G_FindConfigstringIndex = (G_FindConfigstringIndex_t)0x0811D300;

typedef const char * (*SV_GetConfigstringConst_t)(int index);
static const SV_GetConfigstringConst_t SV_GetConfigstringConst = (SV_GetConfigstringConst_t)0x08092A1C;

typedef void (*SV_FreeConfigstrings_t)(void);
static const SV_FreeConfigstrings_t SV_FreeConfigstrings = (SV_FreeConfigstrings_t)0x080932B6;

typedef void (*SV_SetConfig_t)(int start, int max, unsigned short bit);
static const SV_SetConfig_t SV_SetConfig = (SV_SetConfig_t)0x0806412C;

typedef void (*SV_SetConfigstring_t)(int index, const char *val);
static const SV_SetConfigstring_t SV_SetConfigstring = (SV_SetConfigstring_t)0x08092780;

typedef void (*SV_SetExpectedHunkUsage_t)(char *mapname);
static const SV_SetExpectedHunkUsage_t SV_SetExpectedHunkUsage = (SV_SetExpectedHunkUsage_t)0x080931A8;

typedef void (*SV_SetGametype_t)(void);
static const SV_SetGametype_t SV_SetGametype = (SV_SetGametype_t)0x080924FA;

typedef void * (*Z_MallocInternal_t)(int size);
static const Z_MallocInternal_t Z_MallocInternal = (Z_MallocInternal_t)0x080AB65E;

typedef void (*Z_FreeInternal_t)(void *ptr);
static const Z_FreeInternal_t Z_FreeInternal = (Z_FreeInternal_t)0x080AB5B8;

typedef int (*FS_Read_t)(void *buffer, int len, fileHandle_t f);
static const FS_Read_t FS_Read = (FS_Read_t)0x080A052A;

typedef void (*MSG_Init_t)(msg_t *buf, byte *data, int length);
static const MSG_Init_t MSG_Init = (MSG_Init_t)0x08067BD8;

typedef void (*MSG_WriteBit0_t)(msg_t *msg);
static const MSG_WriteBit0_t MSG_WriteBit0 = (MSG_WriteBit0_t)0x08067D28;

typedef void (*MSG_WriteBit1_t)(msg_t *msg);
static const MSG_WriteBit1_t MSG_WriteBit1 = (MSG_WriteBit1_t)0x08067D86;

typedef void (*MSG_WriteBits_t)(msg_t *msg, int value, int bits);
static const MSG_WriteBits_t MSG_WriteBits = (MSG_WriteBits_t)0x08067C62;

typedef void (*MSG_WriteByte_t)(msg_t *msg, int c);
static const MSG_WriteByte_t MSG_WriteByte = (MSG_WriteByte_t)0x0806800C;

typedef void (*MSG_WriteShort_t)(msg_t *msg, int c);
static const MSG_WriteShort_t MSG_WriteShort = (MSG_WriteShort_t)0x0806809A;

typedef void (*MSG_WriteLong_t)(msg_t *msg, int c);
static const MSG_WriteLong_t MSG_WriteLong = (MSG_WriteLong_t)0x080680EA;

typedef void (*MSG_WriteAngle16_t)(msg_t *msg, float f);
static const MSG_WriteAngle16_t MSG_WriteAngle16 = (MSG_WriteAngle16_t)0x08068366;

typedef void (*MSG_WriteBigString_t)(msg_t *msg, const char *s);
static const MSG_WriteBigString_t MSG_WriteBigString = (MSG_WriteBigString_t)0x08068256;

typedef void (*MSG_WriteString_t)(msg_t *msg, const char *s);
static const MSG_WriteString_t MSG_WriteString = (MSG_WriteString_t)0x080681A4;

typedef void (*MSG_WriteData_t)(msg_t *msg, const void *data, int length);
static const MSG_WriteData_t MSG_WriteData = (MSG_WriteData_t)0x08068044;

typedef void (*MSG_WriteDeltaObjective_t)(msg_t *msg, objective_t *from, objective_t *to, int lc, int numStateFields, netField_t *objFields);
static const MSG_WriteDeltaObjective_t MSG_WriteDeltaObjective = (MSG_WriteDeltaObjective_t)0x08069602;

typedef void (*MSG_WriteDeltaHudElems_t)(msg_t *buf, hudelem_t *from, hudelem_t *to, int count);
static const MSG_WriteDeltaHudElems_t MSG_WriteDeltaHudElems = (MSG_WriteDeltaHudElems_t)0x08069F84;

typedef int (*MSG_WriteBitsCompress_t)(const byte *datasrc, byte *buffdest, int bytecount);
static const MSG_WriteBitsCompress_t MSG_WriteBitsCompress = (MSG_WriteBitsCompress_t)0x08067F4E;

typedef void (*MSG_BeginReading_t)(msg_t *buf);
static const MSG_BeginReading_t MSG_BeginReading = (MSG_BeginReading_t)0x08067C1C;

typedef int (*MSG_ReadBits_t)(msg_t *msg, int numBits);
static const MSG_ReadBits_t MSG_ReadBits = (MSG_ReadBits_t)0x08067E20;

typedef int (*MSG_ReadByte_t)(msg_t *msg);
static const MSG_ReadByte_t MSG_ReadByte = (MSG_ReadByte_t)0x080683A8;

typedef int (*MSG_ReadShort_t)(msg_t *msg);
static const MSG_ReadShort_t MSG_ReadShort = (MSG_ReadShort_t)0x080683F2;

typedef int (*MSG_ReadLong_t)(msg_t *msg);
static const MSG_ReadLong_t MSG_ReadLong = (MSG_ReadLong_t)0x08068450;

typedef char * (*MSG_ReadCommandString_t)(msg_t *msg);
static const MSG_ReadCommandString_t MSG_ReadCommandString = (MSG_ReadCommandString_t)0x08068522;

typedef char * (*MSG_ReadStringLine_t)(msg_t *msg);
static const MSG_ReadStringLine_t MSG_ReadStringLine = (MSG_ReadStringLine_t)0x08068606;

typedef void (*MSG_ReadData_t)(msg_t *msg, void *data, size_t len);
static const MSG_ReadData_t MSG_ReadData = (MSG_ReadData_t)0x080686AC;

typedef void (*MSG_SetDefaultUserCmd_t)(playerState_t *ps, usercmd_t *cmd);
static const MSG_SetDefaultUserCmd_t MSG_SetDefaultUserCmd = (MSG_SetDefaultUserCmd_t)0x080689A6;

typedef void (*MSG_ReadDeltaUsercmdKey_t)(msg_t *msg, int key, usercmd_t *from, usercmd_t *to);
static const MSG_ReadDeltaUsercmdKey_t MSG_ReadDeltaUsercmdKey = (MSG_ReadDeltaUsercmdKey_t)0x08068F9E;

typedef void (*SV_ClientEnterWorld_t)(client_t *cl, usercmd_t *cmd);
static const SV_ClientEnterWorld_t SV_ClientEnterWorld = (SV_ClientEnterWorld_t)0x0808F628;

typedef void (*SV_ExecuteClientCommand_t)(client_t *cl, char *s, qboolean clientOK);
static const SV_ExecuteClientCommand_t SV_ExecuteClientCommand = (SV_ExecuteClientCommand_t)0x08090B14;

typedef void (*SV_SendMessageToClient_t)(msg_t *msg, client_t *cl);
static const SV_SendMessageToClient_t SV_SendMessageToClient = (SV_SendMessageToClient_t)0x0809ABA2;

typedef void (*SV_Netchan_AddOOBProfilePacket_t)(int iLength);
static const SV_Netchan_AddOOBProfilePacket_t SV_Netchan_AddOOBProfilePacket = (SV_Netchan_AddOOBProfilePacket_t)0x0809766E;

typedef void (*SV_Netchan_Decode_t)(client_t *client, byte *data, int remaining);
static const SV_Netchan_Decode_t SV_Netchan_Decode = (SV_Netchan_Decode_t)0x08097562;

typedef qboolean (*SV_Netchan_Transmit_t)(client_t *client, byte *data, int length);
static const SV_Netchan_Transmit_t SV_Netchan_Transmit = (SV_Netchan_Transmit_t)0x08097626;

typedef void (*SV_Netchan_TransmitNextFragment_t)(netchan_t *chan);
static const SV_Netchan_TransmitNextFragment_t SV_Netchan_TransmitNextFragment = (SV_Netchan_TransmitNextFragment_t)0x08097610;

typedef void (*Netchan_Setup_t)(netsrc_t src, netchan_t *chan, netadr_t adr, unsigned int qport);
static const Netchan_Setup_t Netchan_Setup = (Netchan_Setup_t)0x0806B9D0;

typedef qboolean (*Netchan_Transmit_t)(netchan_t *chan, int length, byte *data);
static const Netchan_Transmit_t Netchan_Transmit = (Netchan_Transmit_t)0x0806BC6C;

typedef qboolean (*Netchan_Process_t)(netchan_t *chan, msg_t *msg);
static const Netchan_Process_t Netchan_Process = (Netchan_Process_t)0x0806BE8A;

typedef void (*NetProf_NewRecievePacket_t)(netchan_t *chan, int iSize, int bFragment);
static const NetProf_NewRecievePacket_t NetProf_NewRecievePacket = (NetProf_NewRecievePacket_t)0x0806B4D2;

typedef void (*NetProf_PrepProfiling_t)(netProfileInfo_t **prof);
static const NetProf_PrepProfiling_t NetProf_PrepProfiling = (NetProf_PrepProfiling_t)0x0806B2DA;

typedef void (*NetProf_SendProfile_t)(netchan_t *chan, int iSize, int bFragment);
static const NetProf_SendProfile_t NetProf_SendProfile = (NetProf_SendProfile_t)0x0806B450;

typedef void (*BG_GetSpreadForWeapon_t)(const playerState_s *ps, int weaponIndex, float *minSpread, float *maxSpread);
static const BG_GetSpreadForWeapon_t BG_GetSpreadForWeapon = (BG_GetSpreadForWeapon_t)0x080EC8CC;

typedef int (*BG_WeaponAmmo_t)(playerState_t *ps, int weapon);
static const BG_WeaponAmmo_t BG_WeaponAmmo = (BG_WeaponAmmo_t)0x080ED3FC;

typedef WeaponDef_t * (*BG_GetWeaponDef_t)(unsigned int weaponIndex);
static const BG_GetWeaponDef_t BG_GetWeaponDef = (BG_GetWeaponDef_t)0x080EB9A4;

typedef int (*BG_WeaponIsClipOnly_t)(unsigned int weapon);
static const BG_WeaponIsClipOnly_t BG_WeaponIsClipOnly = (BG_WeaponIsClipOnly_t)0x080ED3E2;

typedef weapSlot_t (*BG_GetWeaponSlotForName_t)(const char *name);
static const BG_GetWeaponSlotForName_t BG_GetWeaponSlotForName = (BG_GetWeaponSlotForName_t)0x080F2B84;

typedef const char * (*BG_GetWeaponSlotNameForIndex_t)(int iSlot);
static const BG_GetWeaponSlotNameForIndex_t BG_GetWeaponSlotNameForIndex = (BG_GetWeaponSlotNameForIndex_t)0x080F2BD2;

typedef int (*BG_AmmoForWeapon_t)(unsigned int weapon);
static const BG_AmmoForWeapon_t BG_AmmoForWeapon = (BG_AmmoForWeapon_t)0x080ED3C8;

typedef int (*BG_ClipForWeapon_t)(unsigned int weapon);
static const BG_ClipForWeapon_t BG_ClipForWeapon = (BG_ClipForWeapon_t)0x080ED3AE;

typedef int (*BG_GetAmmoClipSize_t)(unsigned int weapon);
static const BG_GetAmmoClipSize_t BG_GetAmmoClipSize = (BG_GetAmmoClipSize_t)0x080EBA8A;

typedef int (*BG_GetAmmoTypeMax_t)(unsigned int weapon);
static const BG_GetAmmoTypeMax_t BG_GetAmmoTypeMax = (BG_GetAmmoTypeMax_t)0x080EBA6A;

typedef int (*BG_FindWeaponIndexForName_t)(const char *name);
static const BG_FindWeaponIndexForName_t BG_FindWeaponIndexForName = (BG_FindWeaponIndexForName_t)0x080EBBD0;

typedef int (*BG_GetNumWeapons_t)(void);
static const BG_GetNumWeapons_t BG_GetNumWeapons = (BG_GetNumWeapons_t)0x080EBA56;

typedef bool (*BG_IsWeaponValid_t)(playerState_t *ps, unsigned int weapon);
static const BG_IsWeaponValid_t BG_IsWeaponValid = (BG_IsWeaponValid_t)0x080EBF24;

typedef void (*Weapon_Melee_t)(gentity_t *inflictor, weaponParms *wp, float range, float width, float height);
static const Weapon_Melee_t Weapon_Melee = (Weapon_Melee_t)0x0811F844;

typedef gentity_t * (*weapon_grenadelauncher_fire_t)(gentity_t *player, int weaponIndex, weaponParms *wp);
static const weapon_grenadelauncher_fire_t weapon_grenadelauncher_fire = (weapon_grenadelauncher_fire_t)0x08120552;

typedef void (*Weapon_RocketLauncher_Fire_t)(gentity_t *player, float spread, weaponParms *wp);
static const Weapon_RocketLauncher_Fire_t Weapon_RocketLauncher_Fire = (Weapon_RocketLauncher_Fire_t)0x0812061A;

typedef void (*FireWeaponAntiLag_t)(gentity_t *player, int time);
static const FireWeaponAntiLag_t FireWeaponAntiLag = (FireWeaponAntiLag_t)0x08120870;

typedef qboolean (*BG_ValidateWeaponNumber_t)(int weaponIndex);
static const BG_ValidateWeaponNumber_t BG_ValidateWeaponNumber = (BG_ValidateWeaponNumber_t)0x080EBE8C;

typedef qboolean (*COM_BitCheck_t)(unsigned int array[], int bitNum);
static const COM_BitCheck_t COM_BitCheck = (COM_BitCheck_t)0x080DC5A8;

typedef void (*COM_BitClear_t)(unsigned int array[], int bitNum);
static const COM_BitClear_t COM_BitClear = (COM_BitClear_t)0x080F2B34;

typedef void (*COM_BitSet_t)(unsigned int array[], int bitNum);
static const COM_BitSet_t COM_BitSet = (COM_BitSet_t)0x080DC5CE;

typedef void (*RuntimeError_Debug_t)(int channel, const char *pos, int error_index, const char *error_message);
static const RuntimeError_Debug_t RuntimeError_Debug = (RuntimeError_Debug_t)0x080787DC;

typedef void (*RuntimeError_t)(const char *pos, int error_index, const char *error_message, const char *dialog_error_message);
static const RuntimeError_t RuntimeError = (RuntimeError_t)0x080788D2;

typedef void (*PM_AddEvent_t)(playerState_t *ps, entity_event_t newEvent);
static const PM_AddEvent_t PM_AddEvent = (PM_AddEvent_t)0x080E1452;

typedef void (*PM_AddTouchEnt_t)(pmove_t *pm, int entityNum);
static const PM_AddTouchEnt_t PM_AddTouchEnt = (PM_AddTouchEnt_t)0x080E1474;

typedef void (*PM_BeginWeaponChange_t)(playerState_t *ps, unsigned int newweapon);
static const PM_BeginWeaponChange_t PM_BeginWeaponChange = (PM_BeginWeaponChange_t)0x080EDC30;

typedef void (*PM_ClipVelocity_t)(const float *velIn, const float *normal, float *velOut);
static const PM_ClipVelocity_t PM_ClipVelocity = (PM_ClipVelocity_t)0x080E14D4;

typedef void (*PM_ContinueWeaponAnim_t)(playerState_t *ps, weapAnimNumber_t anim);
static const PM_ContinueWeaponAnim_t PM_ContinueWeaponAnim = (PM_ContinueWeaponAnim_t)0x080EB974;

typedef void (*PM_ExitAimDownSight_t)(playerState_t *ps);
static const PM_ExitAimDownSight_t PM_ExitAimDownSight = (PM_ExitAimDownSight_t)0x080ECC72;

typedef void (*PM_ExitBinocularsQuick_t)(playerState_t *ps);
static const PM_ExitBinocularsQuick_t PM_ExitBinocularsQuick = (PM_ExitBinocularsQuick_t)0x080EFFDA;

typedef void (*PM_FootstepEvent_t)(pmove_t *pm, pml_t *pml, int iOldBobCycle, int iNewBobCycle, qboolean bFootStep);
static const PM_FootstepEvent_t PM_FootstepEvent = (PM_FootstepEvent_t)0x080E5402;

typedef StanceState (*PM_GetEffectiveStance_t)(struct playerState_s *ps);
static const PM_GetEffectiveStance_t PM_GetEffectiveStance = (PM_GetEffectiveStance_t)0x080E1532;

typedef unsigned int (*PM_GroundSurfaceType_t)(pml_t *pml);
static const PM_GroundSurfaceType_t PM_GroundSurfaceType = (PM_GroundSurfaceType_t)0x080E2220;

typedef float (*PM_PermuteRestrictiveClipPlanes_t)(const float *velocity, int planeCount, const vec3_t *planes, int *permutation);
static const PM_PermuteRestrictiveClipPlanes_t PM_PermuteRestrictiveClipPlanes = (PM_PermuteRestrictiveClipPlanes_t)0x080E9B7C;

typedef void (*PM_playerTrace_t)(pmove_t *pmove, trace_t *results, const float *start, const float *mins, const float *maxs, const float *end, int passEntityNum, int contentMask);
static const PM_playerTrace_t PM_playerTrace = (PM_playerTrace_t)0x080E1360;

typedef bool (*PM_ShouldMakeFootsteps_t)(pmove_t *pm);
static const PM_ShouldMakeFootsteps_t PM_ShouldMakeFootsteps = (PM_ShouldMakeFootsteps_t)0x080E55CA;

typedef qboolean (*PM_SlideMove_t)(pmove_t *pm, pml_t *pml, qboolean gravity);
static const PM_SlideMove_t PM_SlideMove = (PM_SlideMove_t)0x080E9C42;

typedef void (*PM_StartWeaponAnim_t)(playerState_t *ps, int anim);
static const PM_StartWeaponAnim_t PM_StartWeaponAnim = (PM_StartWeaponAnim_t)0x080EB944;

typedef qboolean (*PM_VerifyPronePosition_t)(pmove_t *pm, const float *vFallbackOrg, const float *vFallbackVel);
static const PM_VerifyPronePosition_t PM_VerifyPronePosition = (PM_VerifyPronePosition_t)0x080E9A7C;

typedef void (*PM_Weapon_FinishRechamber_t)(playerState_t *ps);
static const PM_Weapon_FinishRechamber_t PM_Weapon_FinishRechamber = (PM_Weapon_FinishRechamber_t)0x080ED664;

typedef int (*PM_WeaponAmmoAvailable_t)(playerState_t *ps);
static const PM_WeaponAmmoAvailable_t PM_WeaponAmmoAvailable = (PM_WeaponAmmoAvailable_t)0x080ED5FC;

typedef void (*PM_WeaponUseAmmo_t)(playerState_t *ps, int weaponIndex, int amount);
static const PM_WeaponUseAmmo_t PM_WeaponUseAmmo = (PM_WeaponUseAmmo_t)0x080ED5C0;

typedef int (*BG_AnimScriptEvent_t)(playerState_t *ps, scriptAnimEventTypes_t event, int isContinue, int force);
static const BG_AnimScriptEvent_t BG_AnimScriptEvent = (BG_AnimScriptEvent_t)0x080D96EE;

typedef int (*BG_AnimationIndexForString_t)(char *src);
static const BG_AnimationIndexForString_t BG_AnimationIndexForString = (BG_AnimationIndexForString_t)0x080D6DD0;

typedef int (*BG_PlayAnim_t)(playerState_t *ps, int animNum, animBodyPart_t bodyPart, int forceDuration, qboolean setTimer, qboolean isContinue, qboolean force);
static const BG_PlayAnim_t BG_PlayAnim = (BG_PlayAnim_t)0x080D90D6;

typedef long (*BG_StringHashValue_t)(const char *fname);
static const BG_StringHashValue_t BG_StringHashValue = (BG_StringHashValue_t)0x080D6CE0;

typedef void (*Scr_ResetTimeout_t)(void);
static const Scr_ResetTimeout_t Scr_ResetTimeout = (Scr_ResetTimeout_t)0x08085628;

typedef void (*Scr_PlayerConnect_t)(gentity_t *ent);
static const Scr_PlayerConnect_t Scr_PlayerConnect = (Scr_PlayerConnect_t)0x08118350;

typedef void (*Scr_PlayerKilled_t)(gentity_t *self, gentity_t *eInflictor, gentity_t *eAttacker, int iDamage, meansOfDeath_t meansOfDeath, int iWeapon, const float *vDir, hitLocation_t hitLoc, int timeOffset, int deathAnimDuration);
static const Scr_PlayerKilled_t Scr_PlayerKilled = (Scr_PlayerKilled_t)0x08118492;

typedef void (*LookAtKiller_t)(gentity_t *self, gentity_t *inflictor, gentity_t *attacker);
static const LookAtKiller_t LookAtKiller = (LookAtKiller_t)0x0810160A;

typedef int (*Scr_IsSystemActive_t)();
static const Scr_IsSystemActive_t Scr_IsSystemActive = (Scr_IsSystemActive_t)0x08084678;

typedef int (*Scr_GetInt_t)(unsigned int param);
static const Scr_GetInt_t Scr_GetInt = (Scr_GetInt_t)0x08084694;

typedef float (*Scr_GetFloat_t)(unsigned int param);
static const Scr_GetFloat_t Scr_GetFloat = (Scr_GetFloat_t)0x08084968;

typedef void (*Scr_GetVector_t)(unsigned int param, float *vec);
static const Scr_GetVector_t Scr_GetVector = (Scr_GetVector_t)0x08084D40;

typedef const char * (*Scr_GetString_t)(unsigned int param);
static const Scr_GetString_t Scr_GetString = (Scr_GetString_t)0x08084BB2;

typedef var_type_t (*Scr_GetType_t)(unsigned int param);
static const Scr_GetType_t Scr_GetType = (Scr_GetType_t)0x08084FF0;

typedef int (*Scr_GetPointerType_t)(unsigned int param);
static const Scr_GetPointerType_t Scr_GetPointerType = (Scr_GetPointerType_t)0x08085098;

typedef gentity_t * (*GetEntity_t)(unsigned int index);
static const GetEntity_t GetEntity = (GetEntity_t)0x081104D2;

typedef int (*G_GetSavePersist_t)(void);
static const G_GetSavePersist_t G_GetSavePersist = (G_GetSavePersist_t)0x08108DEE;

typedef int (*G_GetClientScore_t)(int clientNum);
static const G_GetClientScore_t G_GetClientScore = (G_GetClientScore_t)0x08108E1A;

typedef gentity_t * (*Scr_GetEntity_t)(unsigned int index);
static const Scr_GetEntity_t Scr_GetEntity = (Scr_GetEntity_t)0x0811B16E;

typedef unsigned short (*Scr_GetConstString_t)(unsigned int param);
static const Scr_GetConstString_t Scr_GetConstString = (Scr_GetConstString_t)0x08084A08;

typedef unsigned int (*Scr_GetConstLowercaseString_t)(unsigned int param);
static const Scr_GetConstLowercaseString_t Scr_GetConstLowercaseString = (Scr_GetConstLowercaseString_t)0x08084A7C;

typedef void (*Scr_ConstructMessageString_t)(unsigned int firstParmIndex, unsigned int lastParmIndex, const char *errorContext, char *string, unsigned int stringLimit);
static const Scr_ConstructMessageString_t Scr_ConstructMessageString = (Scr_ConstructMessageString_t)0x08110720;

typedef void (*IncInParam_t)(void);
static const IncInParam_t IncInParam = (IncInParam_t)0x08083DF8;

typedef void (*Scr_AddBool_t)(qboolean value);
static const Scr_AddBool_t Scr_AddBool = (Scr_AddBool_t)0x08085140;

typedef void (*Scr_AddInt_t)(int value);
static const Scr_AddInt_t Scr_AddInt = (Scr_AddInt_t)0x08085164;

typedef void (*Scr_AddFloat_t)(float value);
static const Scr_AddFloat_t Scr_AddFloat = (Scr_AddFloat_t)0x08085188;

typedef void (*Scr_AddString_t)(const char *string);
static const Scr_AddString_t Scr_AddString = (Scr_AddString_t)0x08085262;

typedef void (*Scr_AddConstString_t)(unsigned int stringValue);
static const Scr_AddConstString_t Scr_AddConstString = (Scr_AddConstString_t)0x080852D6;

typedef void (*Scr_AddUndefined_t)(void);
static const Scr_AddUndefined_t Scr_AddUndefined = (Scr_AddUndefined_t)0x080851D0;

typedef void (*Scr_AddVector_t)(vec3_t vec);
static const Scr_AddVector_t Scr_AddVector = (Scr_AddVector_t)0x08085306;

typedef void (*Scr_AddEntity_t)(gentity_t *ent);
static const Scr_AddEntity_t Scr_AddEntity = (Scr_AddEntity_t)0x08117F50;

typedef void (*Scr_MakeArray_t)(void);
static const Scr_MakeArray_t Scr_MakeArray = (Scr_MakeArray_t)0x08085338;

typedef void (*Scr_AddArray_t)(void);
static const Scr_AddArray_t Scr_AddArray = (Scr_AddArray_t)0x08085364;

typedef void (*Scr_AddArrayStringIndexed_t)(unsigned int stringValue);
static const Scr_AddArrayStringIndexed_t Scr_AddArrayStringIndexed = (Scr_AddArrayStringIndexed_t)0x080853B6;

typedef void (*Scr_AddObject_t)(unsigned int object);
static const Scr_AddObject_t Scr_AddObject = (Scr_AddObject_t)0x080851EA;

typedef void (*Scr_ParamError_t)(int paramNum, const char *error);
static const Scr_ParamError_t Scr_ParamError = (Scr_ParamError_t)0x0808545C;

typedef void (*Scr_PlayerDamage_t)(gentity_t *self, gentity_t *inflictor, gentity_t *attacker, int damage, int dFlags, meansOfDeath_t meansOfDeath, int iWeapon, const float *vPoint, const float *vDir, hitLocation_t hitLoc, int timeOffset);
static const Scr_PlayerDamage_t Scr_PlayerDamage = (Scr_PlayerDamage_t)0x081183B8;

typedef qboolean (*Scr_IsInOpcodeMemory_t)(const char *pos);
static const Scr_IsInOpcodeMemory_t Scr_IsInOpcodeMemory = (Scr_IsInOpcodeMemory_t)0x08075E14;

typedef unsigned int (*Scr_GetSourceBuffer_t)(const char *codePos);
static const Scr_GetSourceBuffer_t Scr_GetSourceBuffer = (Scr_GetSourceBuffer_t)0x0807839A;

typedef unsigned int (*Scr_GetPrevSourcePos_t)(const char *codePos, unsigned int index);
static const Scr_GetPrevSourcePos_t Scr_GetPrevSourcePos = (Scr_GetPrevSourcePos_t)0x08077B6A;

typedef void (*Scr_PrintSourcePos_t)(conChannel_t channel, const char *filename, const char *buf, unsigned int sourcePos);
static const Scr_PrintSourcePos_t Scr_PrintSourcePos = (Scr_PrintSourcePos_t)0x080781D6;

typedef void (*Scr_MoveGravity_t)(gentity_t *ent, float *velocity, float time);
static const Scr_MoveGravity_t Scr_MoveGravity = (Scr_MoveGravity_t)0x0811943A;

typedef void (*ScriptMover_Move_t)(gentity_t *pEnt, float *vPos, float fTotalTime, float fAccelTime, float fDecelTime);
static const ScriptMover_Move_t ScriptMover_Move = (ScriptMover_Move_t)0x081193A8;

typedef void (*ScriptMover_Rotate_t)(gentity_t *pEnt, float *vRot, float fTotalTime, float fAccelTime, float fDecelTime);
static const ScriptMover_Rotate_t ScriptMover_Rotate = (ScriptMover_Rotate_t)0x08119572;

typedef void (*ScriptMover_RotateSpeed_t)(gentity_t *pEnt, float *vRotSpeed, float fTotalTime, float fAccelTime, float fDecelTime); 
static const ScriptMover_RotateSpeed_t ScriptMover_RotateSpeed = (ScriptMover_RotateSpeed_t)0x081194E0;

typedef int (*DirToByte_t)(vec3_t dir);
static const DirToByte_t DirToByte = (DirToByte_t)0x080A3F8E;

typedef void (*G_PrintEntities_t)(void);
static const G_PrintEntities_t G_PrintEntities = (G_PrintEntities_t)0x0811E8D4;

typedef unsigned int (*G_ModelIndex_t)(const char *name);
static const G_ModelIndex_t G_ModelIndex = (G_ModelIndex_t)0x0811D49C;

typedef const char * (*G_ModelName_t)(int index);
static const G_ModelName_t G_ModelName = (G_ModelName_t)0x0811D5B4;

typedef void (*G_SpawnString_t)(const char *key, const char *defaultString, const char **out);
static const G_SpawnString_t G_SpawnString = (G_SpawnString_t)0x0811A3DC;

typedef qboolean (*G_ParseSpawnVars_t)(SpawnVar *spawnVar);
static const G_ParseSpawnVars_t G_ParseSpawnVars = (G_ParseSpawnVars_t)0x080F3FD2;

typedef gitem_t * (*G_GetItemForClassname_t)(const char *classname);
static const G_GetItemForClassname_t G_GetItemForClassname = (G_GetItemForClassname_t)0x0811A9BA;

typedef void (*G_SetOrigin_t)(gentity_t *ent, const float *origin);
static const G_SetOrigin_t G_SetOrigin = (G_SetOrigin_t)0x0811F3C6;

typedef void (*G_SetAngle_t)(gentity_t *ent, const float *angle);
static const G_SetAngle_t G_SetAngle = (G_SetAngle_t)0x0811F426;

typedef void (*SetClientViewAngle_t)(gentity_t *ent, const float *angle);
static const SetClientViewAngle_t SetClientViewAngle = (SetClientViewAngle_t)0x080F85D8;

typedef void (*G_ParseEntityField_t)(const char *key, const char *value, gentity_t *ent);
static const G_ParseEntityField_t G_ParseEntityField = (G_ParseEntityField_t)0x0811A610;

typedef void (*G_ParseEntityFields_t)(gentity_t *ent);
static const G_ParseEntityFields_t G_ParseEntityFields = (G_ParseEntityFields_t)0x0811A7B0;

typedef void (*G_SetModel_t)(gentity_t *ent, const char *modelName);
static const G_SetModel_t G_SetModel = (G_SetModel_t)0x0811D87A;

typedef char (*G_EntLinkToWithOffset_t)(gentity_t *ent, gentity_t *parent, unsigned int tagId, float *originOffset, float *anglesOffset);
static const G_EntLinkToWithOffset_t G_EntLinkToWithOffset = (G_EntLinkToWithOffset_t)0x0811DD4A;

typedef qboolean (*G_EntLinkToInternal_t)(gentity_t *ent, gentity_t *parent, unsigned int tagId);
static const G_EntLinkToInternal_t G_EntLinkToInternal = (G_EntLinkToInternal_t)0x0811DBB0;

typedef void (*G_EntUnlink_t)(gentity_t *ent);
static const G_EntUnlink_t G_EntUnlink = (G_EntUnlink_t)0x0811DDB8;

typedef void (*G_GeneralLink_t)(gentity_t *ent);
static const G_GeneralLink_t G_GeneralLink = (G_GeneralLink_t)0x0811E316;

typedef void (*G_SpawnItem_t)(gentity_t *ent, gitem_t *item);
static const G_SpawnItem_t G_SpawnItem = (G_SpawnItem_t)0x08107342;

typedef void (*G_PlayerEvent_t)(int clientNum, int event);
static const G_PlayerEvent_t G_PlayerEvent = (G_PlayerEvent_t)0x080F7B38;

typedef void (*G_AddEvent_t)(gentity_t *ent, int event, int eventParm);
static const G_AddEvent_t G_AddEvent = (G_AddEvent_t)0x0811F232;

typedef void (*G_AddPredictableEvent_t)(gentity_t *ent, int event, int eventParm);
static const G_AddPredictableEvent_t G_AddPredictableEvent = (G_AddPredictableEvent_t)0x0811F1FC;

typedef void (*G_ClientStopUsingTurret_t)(gentity_t *turret);
static const G_ClientStopUsingTurret_t G_ClientStopUsingTurret = (G_ClientStopUsingTurret_t)0x0810B9A4;

typedef qboolean (*G_IsPlaying_t)(gentity_t *player);
static const G_IsPlaying_t G_IsPlaying = (G_IsPlaying_t)0x080F9F4E;

typedef qboolean (*G_IsTurretUsable_t)(gentity_t *useEnt, gentity_t *playerEnt);
static const G_IsTurretUsable_t G_IsTurretUsable = (G_IsTurretUsable_t)0x0810C358;

typedef void (*G_CalcMuzzlePoints_t)(gentity_t *ent, weaponParms *wp);
static const G_CalcMuzzlePoints_t G_CalcMuzzlePoints = (G_CalcMuzzlePoints_t)0x081207EC;

typedef void (*G_GetPlayerViewOrigin_t)(gentity_t *ent, float *origin);
static const G_GetPlayerViewOrigin_t G_GetPlayerViewOrigin = (G_GetPlayerViewOrigin_t)0x080F8916;

typedef void (*G_GetPlayerViewDirection_t)(gentity_t *ent, float *forward, float *right, float *up);
static const G_GetPlayerViewDirection_t G_GetPlayerViewDirection = (G_GetPlayerViewDirection_t)0x080F8AF8;

typedef qboolean (*G_DObjGetWorldTagMatrix_t)(gentity_t *ent, unsigned int tagName, float tagMat[4][3]);
static const G_DObjGetWorldTagMatrix_t G_DObjGetWorldTagMatrix = (G_DObjGetWorldTagMatrix_t)0x0811E542;

typedef qboolean (*G_DObjGetWorldTagPos_t)(gentity_t *ent, unsigned int tagName, float *pos);
static const G_DObjGetWorldTagPos_t G_DObjGetWorldTagPos = (G_DObjGetWorldTagPos_t)0x0811E5FA;

typedef void (*G_DObjCalcPose_t)(gentity_t *ent);
static const G_DObjCalcPose_t G_DObjCalcPose = (G_DObjCalcPose_t)0x0811E3C0;

typedef void (*G_DObjUpdate_t)(gentity_t *ent);
static const G_DObjUpdate_t G_DObjUpdate = (G_DObjUpdate_t)0x0811D69E;

typedef void (*G_CheckHitTriggerDamage_t)(gentity_t *inflictor, float *muzzleTrace, float *origin, int damage, meansOfDeath_t meansOfDeath);
static const G_CheckHitTriggerDamage_t G_CheckHitTriggerDamage = (G_CheckHitTriggerDamage_t)0x0811CEA8;

typedef playerState_t * (*SV_GameClientNum_t)(int num);
static const SV_GameClientNum_t SV_GameClientNum = (SV_GameClientNum_t)0x08091716;

typedef gentity_t * (*SV_GentityNum_t)(int num);
static const SV_GentityNum_t SV_GentityNum = (SV_GentityNum_t)0x080916F8;

typedef gentity_t * (*SV_ClientThink_t)(client_t *cl, usercmd_t *);
static const SV_ClientThink_t SV_ClientThink = (SV_ClientThink_t)0x08090DAC;

typedef int (*SV_GetArchivedClientInfo_t)(int clientNum, int *pArchiveTime, playerState_t *ps, clientState_t *cs);
static const SV_GetArchivedClientInfo_t SV_GetArchivedClientInfo = (SV_GetArchivedClientInfo_t)0x0809A0B6;

typedef qboolean (*G_ClientCanSpectateTeam_t)(gclient_t *client, int team);
static const G_ClientCanSpectateTeam_t G_ClientCanSpectateTeam = (G_ClientCanSpectateTeam_t)0x080F6DD0;

typedef void (*SV_Heartbeat_f_t)(void);
static const SV_Heartbeat_f_t SV_Heartbeat_f = (SV_Heartbeat_f_t)0x0808CB98;

typedef void (*G_LogPrintf_t)(const char *fmt, ...);
static const G_LogPrintf_t G_LogPrintf = (G_LogPrintf_t)0x08109992;

typedef char (*I_CleanChar_t)(char character);
static const I_CleanChar_t I_CleanChar = (I_CleanChar_t)0x080B7EDC;

typedef void (*I_CleanStr_t)(char *str);
static const I_CleanStr_t I_CleanStr = (I_CleanStr_t)0x080B7E54;

typedef int (*I_DrawStrlen_t)(const char *str);
static const I_DrawStrlen_t I_DrawStrlen = (I_DrawStrlen_t)0x080B7DEC;

typedef float (*I_fabs_t)(const float value);
static const I_fabs_t I_fabs = (I_fabs_t)0x080EADF2;

typedef int (*I_max_t)(int x, int y);
static const I_max_t I_max = (I_max_t)0x080F292E;

typedef float (*I_sqrt_t)(const float value);
static const I_sqrt_t I_sqrt = (I_sqrt_t)0x080AAEBE;

typedef void (*I_strncpyz_t)(char *dest, const char *src, int destsize);
static const I_strncpyz_t I_strncpyz = (I_strncpyz_t)0x080B7AB6;

typedef int (*I_stricmp_t)(const char *s1, const char *s2);
static const I_stricmp_t I_stricmp = (I_stricmp_t)0x080B7BF8;

typedef int (*I_strncmp_t)(const char *s1, const char *s2, int n);
static const I_strncmp_t I_strncmp = (I_strncmp_t)0x080B7B88;

typedef int (*I_strnicmp_t)(const char *s1, const char *s2, int n);
static const I_strnicmp_t I_strnicmp = (I_strnicmp_t)0x080B7AE2;

typedef char * (*I_strlwr_t)(char *s1);
static const I_strlwr_t I_strlwr = (I_strlwr_t)0x080B7D14;

typedef char * (*I_strupr_t)(char *s1);
static const I_strupr_t I_strupr = (I_strupr_t)0x080B7D56;

typedef void (*I_strncat_t)(char *dest, int size, const char *src);
static const I_strncat_t I_strncat = (I_strncat_t)0x080B7D98;

typedef int (*Q_rint_t)(float in);
static const Q_rint_t Q_rint = (Q_rint_t)0x081081EE;

typedef void (*G_FreeEntity_t)(gentity_t *ent);
static const G_FreeEntity_t G_FreeEntity = (G_FreeEntity_t)0x0811EE50;

typedef void (*G_InitGentity_t)(gentity_t *ent);
static const G_InitGentity_t G_InitGentity = (G_InitGentity_t)0x0811E85C;

typedef gentity_t * (*G_Spawn_t)(void);
static const G_Spawn_t G_Spawn = (G_Spawn_t)0x0811E9D6;

typedef gentity_t * (*G_TempEntity_t)(float *origin, int event);
static const G_TempEntity_t G_TempEntity = (G_TempEntity_t)0x0811EFC4;

typedef void (*SV_LinkEntity_t)(gentity_t *ent);
static const SV_LinkEntity_t SV_LinkEntity = (SV_LinkEntity_t)0x0809C63A;

typedef void (*SV_UnlinkEntity_t)(gentity_t *ent);
static const SV_UnlinkEntity_t SV_UnlinkEntity = (SV_UnlinkEntity_t)0x0809C596;

typedef void (*SV_SetBrushModel_t)(gentity_t *ent);
static const SV_SetBrushModel_t SV_SetBrushModel = (SV_SetBrushModel_t)0x08091858;

typedef void (*Scr_SetString_t)(unsigned short *strindexptr, unsigned const stringindex);
static const Scr_SetString_t Scr_SetString = (Scr_SetString_t)0x08079DE0;

typedef float (*BG_GetBobCycle_t)(gclient_t *client);
static const BG_GetBobCycle_t BG_GetBobCycle = (BG_GetBobCycle_t)0x080F0BDE;

typedef int (*BG_GetFirstAvailableOffhand_t)(playerState_t *ps, OffhandClass_t offhandSlot);
static const BG_GetFirstAvailableOffhand_t BG_GetFirstAvailableOffhand = (BG_GetFirstAvailableOffhand_t)0x080EBD6E;

typedef float (*BG_GetSpeed_t)(const playerState_t *client, int time);
static const BG_GetSpeed_t BG_GetSpeed = (BG_GetSpeed_t)0x080E9528;

typedef float QDECL (*BG_GetVerticalBobFactor_t)(const playerState_t *ps, float cycle, float speed, float maxAmp);
static const BG_GetVerticalBobFactor_t BG_GetVerticalBobFactor = (BG_GetVerticalBobFactor_t)0x080F0C3A;

typedef float QDECL (*BG_GetHorizontalBobFactor_t)(const struct playerState_s *ps, float cycle, float speed, float maxAmp);
static const BG_GetHorizontalBobFactor_t BG_GetHorizontalBobFactor = (BG_GetHorizontalBobFactor_t)0x080F0CFA;

typedef gitem_t * (*BG_FindItemForWeapon_t)(unsigned int weaponIndex);
static const BG_FindItemForWeapon_t BG_FindItemForWeapon = (BG_FindItemForWeapon_t)0x080DF20A;

typedef int (*BG_CanItemBeGrabbed_t)(entityState_t *ent, playerState_t *ps, int touch);
static const BG_CanItemBeGrabbed_t BG_CanItemBeGrabbed = (BG_CanItemBeGrabbed_t)0x080DF39E;

typedef XModel * (*SV_XModelGet_t)(const char *name);
static const SV_XModelGet_t SV_XModelGet = (SV_XModelGet_t)0x08091E48;

typedef XModel * (*SV_XModelForIndex_t)(unsigned int modelIndex);
static const SV_XModelForIndex_t SV_XModelForIndex = (SV_XModelForIndex_t)0x0811D588;

typedef qboolean (*SV_DObjExists_t)(gentity_t *ent);
static const SV_DObjExists_t SV_DObjExists = (SV_DObjExists_t)0x0809236E;

typedef int (*Com_Milliseconds_t)(void);
static const Com_Milliseconds_t Com_Milliseconds = (Com_Milliseconds_t)0x08061B7C;

typedef void (*Com_Error_t)(errorParm_t code, const char *format, ...);
static const Com_Error_t Com_Error = (Com_Error_t)0x08061124;

typedef DObj * (*Com_GetServerDObj_t)(int entNum);
static const Com_GetServerDObj_t Com_GetServerDObj = (Com_GetServerDObj_t)0x08062BC4;

typedef char * (*Com_SurfaceTypeToName_t)(int surfaceType);
static const Com_SurfaceTypeToName_t Com_SurfaceTypeToName = (Com_SurfaceTypeToName_t)0x080B948A;

typedef void (*Com_Restart_t)(void);
static const Com_Restart_t Com_Restart = (Com_Restart_t)0x080628FA;

typedef int (*Com_Filter_t)(const char *filter, const char *name, qboolean casesensitive);
static const Com_Filter_t Com_Filter = (Com_Filter_t)0x080AC670;

typedef int (*Com_HashKey_t)(const char *string, int maxlen);
static const Com_HashKey_t Com_HashKey = (Com_HashKey_t)0x080ACAA4;

typedef void (*SV_DObjDumpInfo_t)(gentity_t *ent);
static const SV_DObjDumpInfo_t SV_DObjDumpInfo = (SV_DObjDumpInfo_t)0x08091E98;

typedef qboolean (*DObjSkelExists_t)(const DObj *obj, int skelTimeStamp);
static const DObjSkelExists_t DObjSkelExists = (DObjSkelExists_t)0x080BA97A;

typedef int (*SV_DObjGetBoneIndex_t)(gentity_t *ent, uint boneName);
static const SV_DObjGetBoneIndex_t SV_DObjGetBoneIndex = (SV_DObjGetBoneIndex_t)0x080921AC;

typedef void (*BG_AddPredictableEventToPlayerstate_t)(int newEvent, unsigned int eventParm, playerState_t *ps);
static const BG_AddPredictableEventToPlayerstate_t BG_AddPredictableEventToPlayerstate = (BG_AddPredictableEventToPlayerstate_t)0x080DFC78;

typedef void (*Scr_Notify_t)(gentity_t *ent, unsigned short constString, unsigned int numArgs);
static const Scr_Notify_t Scr_Notify = (Scr_Notify_t)0x0811B2DE;

typedef unsigned short (*GScr_AllocString_t)(const char *s);
static const GScr_AllocString_t GScr_AllocString = (GScr_AllocString_t)0x081101B4;

typedef unsigned short (*Scr_AllocArray_t)(void);
static const Scr_AllocArray_t Scr_AllocArray = (Scr_AllocArray_t)0x0807BCA8;

typedef int (*Add_Ammo_t)(gentity_t *ent, int weapon, int count, qboolean fillClip);
static const Add_Ammo_t Add_Ammo = (Add_Ammo_t)0x08104B94;

typedef int (*Pickup_Ammo_t)(gentity_t *item, gentity_t *entity);
static const Pickup_Ammo_t Pickup_Ammo = (Pickup_Ammo_t)0x08104E64;

typedef int (*Pickup_Weapon_t)(gentity_t *item, gentity_t *entity, entity_event_t *event, int touch);
static const Pickup_Weapon_t Pickup_Weapon = (Pickup_Weapon_t)0x08105072;

typedef int (*Pickup_Health_t)(gentity_t *item, gentity_t *entity);
static const Pickup_Health_t Pickup_Health = (Pickup_Health_t)0x081059C0;

typedef void (*LargeLocalConstructor_t)(LargeLocal *buf, int size);
static const LargeLocalConstructor_t LargeLocalConstructor = (LargeLocalConstructor_t)0x080AC58E;

typedef byte * (*LargeLocalGetBuf_t)(LargeLocal *buf);
static const LargeLocalGetBuf_t LargeLocalGetBuf = (LargeLocalGetBuf_t)0x080AC5D8;

typedef void (*LargeLocalDestructor_t)(LargeLocal *buf);
static const LargeLocalDestructor_t LargeLocalDestructor = (LargeLocalDestructor_t)0x080AC5C2;

typedef int (*G_GetWeaponIndexForName_t)(const char *name);
static const G_GetWeaponIndexForName_t G_GetWeaponIndexForName = (G_GetWeaponIndexForName_t)0x08120DD0;

typedef meansOfDeath_t (*G_IndexForMeansOfDeath_t)(const char *meansOfDeath);
static const G_IndexForMeansOfDeath_t G_IndexForMeansOfDeath = (G_IndexForMeansOfDeath_t)0x081016FA;

typedef hitLocation_t (*G_GetHitLocationIndexFromString_t)(unsigned short constString);
static const G_GetHitLocationIndexFromString_t G_GetHitLocationIndexFromString = (G_GetHitLocationIndexFromString_t)0x08102886;

typedef int (*G_GetHintStringIndex_t)(int *index, const char *str);
static const G_GetHintStringIndex_t G_GetHintStringIndex = (G_GetHintStringIndex_t)0x08112432;

typedef clientState_t * (*G_GetClientState_t)(int num);
static const G_GetClientState_t G_GetClientState = (G_GetClientState_t)0x08108E72;

typedef void (*G_SelectWeaponIndex_t)(int clientnum, int iWeaponIndex);
static const G_SelectWeaponIndex_t G_SelectWeaponIndex = (G_SelectWeaponIndex_t)0x08120E0A;

typedef qboolean (*GetFollowPlayerState_t)(int clientNum, playerState_t *ps);
static const GetFollowPlayerState_t GetFollowPlayerState = (GetFollowPlayerState_t)0x080F6DEA;

typedef void (*StopFollowing_t)(gentity_t *player);
static const StopFollowing_t StopFollowing = (StopFollowing_t)0x080FF252;

typedef svEntity_t * (*SV_SvEntityForGentity_t)(gentity_t *gEnt);
static const SV_SvEntityForGentity_t SV_SvEntityForGentity = (SV_SvEntityForGentity_t)0x08091734;

typedef void (*AddLeanToPosition_t)(float *position, float fViewYaw, float fLeanFrac, float fViewRoll, float fLeanDist);
static const AddLeanToPosition_t AddLeanToPosition = (AddLeanToPosition_t)0x080B8C98;

typedef void (*SV_AddEntitiesVisibleFromPoint_t)(float *point, int clientNum, snapshotEntityNumbers_t *eNums);
static const SV_AddEntitiesVisibleFromPoint_t SV_AddEntitiesVisibleFromPoint = (SV_AddEntitiesVisibleFromPoint_t)0x08098B98;

typedef void (*SV_AddCachedEntitiesVisibleFromPoint_t)(int from_num_entities, int from_first_entity, float *origin, int clientNum, snapshotEntityNumbers_t *eNums);
static const SV_AddCachedEntitiesVisibleFromPoint_t SV_AddCachedEntitiesVisibleFromPoint = (SV_AddCachedEntitiesVisibleFromPoint_t)0x08098E32;

typedef void (*SV_AddEntToSnapshot_t)(int entNum, snapshotEntityNumbers_t *eNums);
static const SV_AddEntToSnapshot_t SV_AddEntToSnapshot = (SV_AddEntToSnapshot_t)0x08098B4C;

typedef void (*SV_AddOperatorCommands_t)(void);
static const SV_AddOperatorCommands_t SV_AddOperatorCommands = (SV_AddOperatorCommands_t)0x0808CCA6;

typedef void (*SV_AddServerCommand_t)(client_t *client, svscmd_type type, const char *cmd);
static const SV_AddServerCommand_t SV_AddServerCommand = (SV_AddServerCommand_t)0x08094750;

typedef char * (*SV_ExpandNewlines_t)(char *in);
static const SV_ExpandNewlines_t SV_ExpandNewlines = (SV_ExpandNewlines_t)0x0809441C;

typedef int (*G_GetClientArchiveTime_t)(int clnum);
static const G_GetClientArchiveTime_t G_GetClientArchiveTime = (G_GetClientArchiveTime_t)0x08108E36;

typedef void (*G_SetClientArchiveTime_t)(int clnum, int time);
static const G_SetClientArchiveTime_t G_SetClientArchiveTime = (G_SetClientArchiveTime_t)0x08108E52;

typedef cachedSnapshot_t * (*SV_GetCachedSnapshot_t)(int *pArchiveTime);
static const SV_GetCachedSnapshot_t SV_GetCachedSnapshot = (SV_GetCachedSnapshot_t)0x08099C04;

typedef void (*CM_AreaEntities_r_t)(unsigned short nodeIndex, areaParms_t *ap);
static const CM_AreaEntities_r_t CM_AreaEntities_r = (CM_AreaEntities_r_t)0x0805E76E;

typedef XModel * (*CM_XModelPrecache_t)(const char *src);
static const CM_XModelPrecache_t CM_XModelPrecache = (CM_XModelPrecache_t)0x08058170;

typedef void (*CM_InitStaticModel_t)(cStaticModel_t *model, float *origin, float *angles, float (*scale) [3]);
static const CM_InitStaticModel_t CM_InitStaticModel = (CM_InitStaticModel_t)0x080583DC;

typedef void (*CM_LinkWorld_t)(void);
static const CM_LinkWorld_t CM_LinkWorld = (CM_LinkWorld_t)0x0805DC92;

typedef void (*CM_LoadMap_t)(const char *name, int *checksum);
static const CM_LoadMap_t CM_LoadMap = (CM_LoadMap_t)0x080521A2;

typedef qboolean (*CM_TraceBox_t)(traceExtents_t *extents, float *mins, float *maxs, float fraction);
static const CM_TraceBox_t CM_TraceBox = (CM_TraceBox_t)0x0805D8E0;

typedef qboolean (*CM_TransformedBoxTrace_t)(trace_t *results, const float *start, const float *end, const float *mins, const float *maxs, unsigned int model, int brushmask, const float *origin, const float *angles);
static const CM_TransformedBoxTrace_t CM_TransformedBoxTrace = (CM_TransformedBoxTrace_t)0x0805B8F6;

typedef clipHandle_t (*SV_ClipHandleForEntity_t)(gentity_t *ent);
static const SV_ClipHandleForEntity_t SV_ClipHandleForEntity = (SV_ClipHandleForEntity_t)0x0809C544;

typedef void (*SV_ChangeMaxClients_t)(void);
static const SV_ChangeMaxClients_t SV_ChangeMaxClients = (SV_ChangeMaxClients_t)0x08092EEE;

typedef void (*SV_Startup_t)(void);
static const SV_Startup_t SV_Startup = (SV_Startup_t)0x08092DFA;

typedef void (*Scr_FxParamError_t)(const char *error, int index);
static const Scr_FxParamError_t Scr_FxParamError = (Scr_FxParamError_t)0x08115034;

typedef const char * (*SEH_StringEd_GetString_t)(const char *pszReference);
static const SEH_StringEd_GetString_t SEH_StringEd_GetString = (SEH_StringEd_GetString_t)0x081384CC;

typedef void (*AxisToAngles_t)(float *axis, float *angles);
static const AxisToAngles_t AxisToAngles = (AxisToAngles_t)0x080A9558;

typedef void (*AnglesToAxis_t)(const vec3_t angles, vec3_t axis[3]);
static const AnglesToAxis_t AnglesToAxis = (AnglesToAxis_t)0x080A94AA;

typedef float (*vectoyaw_t)(const vec3_t vec);
static const vectoyaw_t vectoyaw = (vectoyaw_t)0x080A4D5A;

typedef void (*VecToAngles_t)(vec3_t value1, vec3_t angles);
static const VecToAngles_t VecToAngles = (VecToAngles_t)0x080A4FE2;

typedef float (*Vec3Distance_t)(float *v1, float *v2);
static const Vec3Distance_t Vec3Distance = (Vec3Distance_t)0x080A40EA;

typedef float (*Vec3DistanceSq_t)(float *v1, float *v2);
static const Vec3DistanceSq_t Vec3DistanceSq = (Vec3DistanceSq_t)0x080A4116;

typedef vec_t (*Vec3Normalize_t)(vec3_t v);
static const Vec3Normalize_t Vec3Normalize = (Vec3Normalize_t)0x080A4424;

typedef vec_t (*Vec3NormalizeTo_t)(vec3_t v, vec3_t out);
static const Vec3NormalizeTo_t Vec3NormalizeTo = (Vec3NormalizeTo_t)0x080A45FC;

typedef void (*Vec3Lerp_t)(const float *from, const float *to, float frac, float *result);
static const Vec3Lerp_t Vec3Lerp = (Vec3Lerp_t)0x080E129E;

typedef float (*Vec2LengthSq_t)(float *v);
static const Vec2LengthSq_t Vec2LengthSq = (Vec2LengthSq_t)0x080F7BE6;

typedef vec_t (*Vec2Normalize_t)(vec2_t v);
static const Vec2Normalize_t Vec2Normalize = (Vec2Normalize_t)0x080A44C2;

typedef const char * (*vtos_t)(const vec3_t v);
static const vtos_t vtos = (vtos_t)0x080F42DA;

typedef void (*SP_worldspawn_t)(void);
static const SP_worldspawn_t SP_worldspawn = (SP_worldspawn_t)0x0811B56A;

typedef const char * (*SV_GetMapBaseName_t)(const char *mapname);
static const SV_GetMapBaseName_t SV_GetMapBaseName = (SV_GetMapBaseName_t)0x0808BD32;

typedef qboolean (*SV_MapExists_t)(const char *mapname);
static const SV_MapExists_t SV_MapExists = (SV_MapExists_t)0x08092302;

typedef char * (*GetBspExtension_t)(void);
static const GetBspExtension_t GetBspExtension = (GetBspExtension_t)0x080A36FE;

typedef void (*AddRefToObject_t)(unsigned int id);
static const AddRefToObject_t AddRefToObject = (AddRefToObject_t)0x0807BE0A;

typedef void (*RemoveRefToObject_t)(unsigned int id);
static const RemoveRefToObject_t RemoveRefToObject = (RemoveRefToObject_t)0x0807BE2C;

typedef void (*RemoveRefToValue_t)(VariableValue *val);
static const RemoveRefToValue_t RemoveRefToValue = (RemoveRefToValue_t)0x08075DF4;

typedef unsigned int (*FindVariable_t)(unsigned int parentId, unsigned int unsignedValue);
static const FindVariable_t FindVariable = (FindVariable_t)0x0807C184;

typedef void (*RemoveVariable_t)(unsigned int parentId, unsigned int name);
static const RemoveVariable_t RemoveVariable = (RemoveVariable_t)0x0807C7BE;

typedef void (*Scr_EndLoadEvaluate_t)(void);
static const Scr_EndLoadEvaluate_t Scr_EndLoadEvaluate = (Scr_EndLoadEvaluate_t)0x08076014;

typedef unsigned int (*FindObject_t)(unsigned int id);
static const FindObject_t FindObject = (FindObject_t)0x0807D16E;

typedef unsigned int (*Scr_GetEntityId_t)(int entnum, unsigned int classnum);
static const Scr_GetEntityId_t Scr_GetEntityId = (Scr_GetEntityId_t)0x0807E9F8;

typedef void (*SetObjectiveIcon_t)(objective_t *obj, unsigned int index);
static const SetObjectiveIcon_t SetObjectiveIcon = (SetObjectiveIcon_t)0x081128CE;

typedef gentity_t * (*fire_grenade_t)(gentity_t *attacker, const float *start, const float *dir, int weaponIndex, int fuseTime);
static const fire_grenade_t fire_grenade = (fire_grenade_t)0x0810E68E;

typedef void (*G_AntiLagRewindClientPos_t)(int offset, antilagClientStore *antilagStore);
static const G_AntiLagRewindClientPos_t G_AntiLagRewindClientPos = (G_AntiLagRewindClientPos_t)0x0811FC76;

typedef void (*G_AntiLag_RestoreClientPos_t)(antilagClientStore *antilagStore);
static const G_AntiLag_RestoreClientPos_t G_AntiLag_RestoreClientPos = (G_AntiLag_RestoreClientPos_t)0x0811FDEC;

typedef int (*Bullet_CalcDamageRange_t)(const weaponParms *wp, float dist);
static const Bullet_CalcDamageRange_t Bullet_CalcDamageRange = (Bullet_CalcDamageRange_t)0x0811FB7C;

typedef void (*Bullet_Endpos_t)(float spread, float *end, const weaponParms *wp, float distance);
static const Bullet_Endpos_t Bullet_Endpos = (Bullet_Endpos_t)0x0811FAC8;

typedef void (*SV_AuthorizeIpPacket_t)(netadr_t from);
static const SV_AuthorizeIpPacket_t SV_AuthorizeIpPacket = (SV_AuthorizeIpPacket_t)0x0808DA2A;

typedef void (*SV_AuthorizeRequest_t)(netadr_t adr, int challenge, const char *clientPBguid);
static const SV_AuthorizeRequest_t SV_AuthorizeRequest = (SV_AuthorizeRequest_t)0x0808CFC6;

typedef void (*SV_VoicePacket_t)(netadr_t from, msg_t *msg);
static const SV_VoicePacket_t SV_VoicePacket = (SV_VoicePacket_t)0x08094B56;

typedef void (*SV_QueueVoicePacket_t)(int talkerNum, int clientNum, VoicePacket_t *voicePacket);
static const SV_QueueVoicePacket_t SV_QueueVoicePacket = (SV_QueueVoicePacket_t)0x0809C21C;

typedef qboolean (*Player_ActivateCmd_t)(gentity_t *ent);
static const Player_ActivateCmd_t Player_ActivateCmd = (Player_ActivateCmd_t)0x08121174;

typedef void (*Player_ActivateHoldCmd_t)(gentity_t *ent);
static const Player_ActivateHoldCmd_t Player_ActivateHoldCmd = (Player_ActivateHoldCmd_t)0x08121264;

typedef int (*Player_GetItemCursorHint_t)(gclient_t *client, gentity_t *ent);
static const Player_GetItemCursorHint_t Player_GetItemCursorHint = (Player_GetItemCursorHint_t)0x08121AAA;

typedef int (*Player_GetUseList_t)(gentity_t *player, useList_t *useList);
static const Player_GetUseList_t Player_GetUseList = (Player_GetUseList_t)0x08121494;

typedef void (*Player_UpdateLookAtEntity_t)(gentity_t *player);
static const Player_UpdateLookAtEntity_t Player_UpdateLookAtEntity = (Player_UpdateLookAtEntity_t)0x0812200A;

typedef void (*Player_SetTurretDropHint_t)(gentity_t *player);
static const Player_SetTurretDropHint_t Player_SetTurretDropHint = (Player_SetTurretDropHint_t)0x08121B36;

typedef void (*Player_UseEntity_t)(gentity_t *playerEnt, gentity_t *useEnt);
static const Player_UseEntity_t Player_UseEntity = (Player_UseEntity_t)0x08121054;

typedef void (*DisablePbSv_t)(void);
static const DisablePbSv_t DisablePbSv = (DisablePbSv_t)0x0813C1D8;

typedef const char * (*PbAuthClient_t)(const char *clientAddress, int cl_punkbuster, const char *PBguid);
static const PbAuthClient_t PbAuthClient = (PbAuthClient_t)0x0813C11C;

typedef void (*EnablePbSv_t)(void);
static const EnablePbSv_t EnablePbSv = (EnablePbSv_t)0x0813C19C;

typedef void (*PbCaptureConsoleOutput_t)(const char *msg, int size);
static const PbCaptureConsoleOutput_t PbCaptureConsoleOutput = (PbCaptureConsoleOutput_t)0x0813C214;

typedef void (*PbPassConnectString_t)(const char *addr, byte *data);
static const PbPassConnectString_t PbPassConnectString = (PbPassConnectString_t)0x0813C0EC;

typedef void (*PbServerForceProcess_t)(void);
static const PbServerForceProcess_t PbServerForceProcess = (PbServerForceProcess_t)0x0813C096;

typedef void (*PbSvAddEvent_t)(int event, int clientNum, int offset, byte *msg);
static const PbSvAddEvent_t PbSvAddEvent = (PbSvAddEvent_t)0x0813BF4C;

typedef void (*G_Damage_t)(gentity_t *self, gentity_t *inflictor, gentity_t *ent, const float *vDir, const float *vPoint, int value, int dFlags, meansOfDeath_t meansOfDeath, hitLocation_t hitLoc, int timeOffset);
static const G_Damage_t G_Damage = (G_Damage_t)0x08101C58;

typedef float (*G_GetWeaponHitLocationMultiplier_t)(int hitLoc, int weapon);
static const G_GetWeaponHitLocationMultiplier_t G_GetWeaponHitLocationMultiplier = (G_GetWeaponHitLocationMultiplier_t)0x08101AE2;

typedef void (*G_RunFrame_t)(int levelTime);
static const G_RunFrame_t G_RunFrame = (G_RunFrame_t)0x0810A13A;

typedef void (*G_RunThink_t)(gentity_t *ent);
static const G_RunThink_t G_RunThink = (G_RunThink_t)0x08109E60;

typedef void (*G_LocationalTrace_t)(trace_t *results, const float *start, const float *end, int passEntityNum, int contentmask, uint8_t *priorityMap);
static const G_LocationalTrace_t G_LocationalTrace = (G_LocationalTrace_t)0x0810A5CC;

typedef int (*G_LocationalTracePassed_t)(const float *start, const float *end, int passEntityNum, int contentmask);
static const G_LocationalTracePassed_t G_LocationalTracePassed = (G_LocationalTracePassed_t)0x0810A622;

typedef void (*CG_TraceCapsule_t)(trace_t *results, const float *start, const float *mins, const float *maxs, const float *end ,int passEntityNum, int contentMask);
static const CG_TraceCapsule_t CG_TraceCapsule = (CG_TraceCapsule_t)0x080F3CFE;

typedef void (*G_TraceCapsule_t)(trace_t *results, const float *start, const float *mins, const float *maxs, const float *end, int passEntityNum, int contentMask);
static const G_TraceCapsule_t G_TraceCapsule = (G_TraceCapsule_t)0x0810A528;

typedef void (*SV_Trace_t)(trace_t *results, const float *start, const float *mins, const float *maxs, const float *end, int passEntityNum, int contentMask, int locational, uint8_t *priorityMap, int staticmodels);
static const SV_Trace_t SV_Trace = (SV_Trace_t)0x0809D884;

typedef void (*G_SightTrace_t)(int *hitNum, const float *start, const float *end, int passEntityNum, int contentmask);
static const G_SightTrace_t G_SightTrace = (G_SightTrace_t)0x0810A672;

typedef float (*SV_FX_GetVisibility_t)(const float *start, const float *end);
static const SV_FX_GetVisibility_t SV_FX_GetVisibility = (SV_FX_GetVisibility_t)0x08090AFA;

typedef int (*CG_PointContents_t)(const float *p, int passEntityNum, int contentmask);
static const CG_PointContents_t CG_PointContents = (CG_PointContents_t)0x080F3DC0;

typedef int (*SV_PointContents_t)(const float *p, int passEntityNum, int contentmask);
static const SV_PointContents_t SV_PointContents = (SV_PointContents_t)0x0809E368;

typedef void (*AngleVectors_t)(const vec3_t *angles, vec3_t *forward, vec3_t *right, vec3_t *up);
static const AngleVectors_t AngleVectors = (AngleVectors_t)0x080A5226;

typedef void (*MatrixTransposeTransformVector43_t)(const vec3_t in1, const float in2[4][3], vec3_t out);
static const MatrixTransposeTransformVector43_t MatrixTransposeTransformVector43 = (MatrixTransposeTransformVector43_t)0x080A74F8;

typedef void (*MatrixTransformVector_t)(const vec3_t in1, const vec3_t in2[3], vec3_t out);
static const MatrixTransformVector_t MatrixTransformVector = (MatrixTransformVector_t)0x080A71B6;

typedef void (*G_RunMissile_t)(gentity_t *ent);
static const G_RunMissile_t G_RunMissile = (G_RunMissile_t)0x0810E0CE;

typedef void (*G_RunItem_t)(gentity_t *ent);
static const G_RunItem_t G_RunItem = (G_RunItem_t)0x08107DE6;

typedef void (*G_RunCorpse_t)(gentity_t *ent);
static const G_RunCorpse_t G_RunCorpse = (G_RunCorpse_t)0x08107DBC;

typedef void (*G_RunMover_t)(gentity_t *ent);
static const G_RunMover_t G_RunMover = (G_RunMover_t)0x0810FDFE;

typedef void (*G_RunClient_t)(gentity_t *ent);
static const G_RunClient_t G_RunClient = (G_RunClient_t)0x080F66C8;

typedef void (*G_MissileLandAngles_t)(gentity_t *ent, trace_t *trace, float *angle, qboolean endPos);
static const G_MissileLandAngles_t G_MissileLandAngles = (G_MissileLandAngles_t)0x0810CF4C;

typedef void (*G_MissileTrace_t)(trace_t *results, float *start, float *end, int passentitynum, int contentmask);
static const G_MissileTrace_t G_MissileTrace = (G_MissileTrace_t)0x0810DD2C;

typedef void (*Missile_TraceNoContents_t)(trace_t *results, int passentitynum, gentity_t *ent, float *origin);
static const Missile_TraceNoContents_t Missile_TraceNoContents = (Missile_TraceNoContents_t)0x0810DDA6;

typedef void (*G_MoverTeam_t)(gentity_t *ent);
static const G_MoverTeam_t G_MoverTeam = (G_MoverTeam_t)0x0810FB0A;

typedef void (*BG_EvaluateTrajectory_t)(const trajectory_t *tr, int atTime, float *result);
static const BG_EvaluateTrajectory_t BG_EvaluateTrajectory = (BG_EvaluateTrajectory_t)0x080DF5D4;

typedef void (*BG_EvaluateTrajectoryDelta_t)(const trajectory_t *tr, int atTime, float *result);
static const BG_EvaluateTrajectoryDelta_t BG_EvaluateTrajectoryDelta = (BG_EvaluateTrajectoryDelta_t)0x080DF948;

typedef float (*VectorLength_t)(float *vec);
static const VectorLength_t VectorLength = (VectorLength_t)0x081187F0;

typedef float (*VectorLength2_t)(float *vec);
static const VectorLength2_t VectorLength2 = (VectorLength2_t)0x080F7C08;

typedef float (*G_crandom_t)(void);
static const G_crandom_t G_crandom = (G_crandom_t)0x080A3792;

typedef float (*G_random_t)(void);
static const G_random_t G_random = (G_random_t)0x080A3774;

typedef void (*Cbuf_ExecuteText_t)(int exec_when, const char *text);
static const Cbuf_ExecuteText_t Cbuf_ExecuteText = (Cbuf_ExecuteText_t)0x0805FE3C;

typedef void (*AddPointToBounds_t)(float *origin, float *mins, float *maxs);
static const AddPointToBounds_t AddPointToBounds = (AddPointToBounds_t)0x080A896E;

typedef int (*CM_AreaEntities_t)(float *mins, float *maxs, int *entityList, int maxcount, int contentmask);
static const CM_AreaEntities_t CM_AreaEntities = (CM_AreaEntities_t)0x0805E986;

typedef int (*SV_SightTraceToEntity_t)(float *start, float *mins, float *maxs, float *end, int entityNum, int contentmask);
static const SV_SightTraceToEntity_t SV_SightTraceToEntity = (SV_SightTraceToEntity_t)0x0809E05E;

typedef void (*Activate_trigger_damage_t)(gentity_t *trigger, gentity_t *inflictor, int damage, meansOfDeath_t meansOfDeath);
static const Activate_trigger_damage_t Activate_trigger_damage = (Activate_trigger_damage_t)0x0811CCB6;

typedef void (*SnapAngles_t)(float *angles);
static const SnapAngles_t SnapAngles = (SnapAngles_t)0x0809C5C2;

typedef float (*RadiusFromBounds2_t)(float *mins, float *maxs);
static const RadiusFromBounds2_t RadiusFromBounds2 = (RadiusFromBounds2_t)0x080A8660;

typedef float (*RadiusFromBounds_t)(float *mins, float *maxs);
static const RadiusFromBounds_t RadiusFromBounds = (RadiusFromBounds_t)0x080A85D2;

typedef int (*CM_BoxLeafnums_t)(float *mins, float *maxs, int *list, int listsize, int *lastLeaf);
static const CM_BoxLeafnums_t CM_BoxLeafnums = (CM_BoxLeafnums_t)0x08058D6A;

typedef int (*CM_LeafCluster_t)(int leafNum);
static const CM_LeafCluster_t CM_LeafCluster = (CM_LeafCluster_t)0x080526F8;

typedef void (*CM_UnlinkEntity_t)(svEntity_t *ent);
static const CM_UnlinkEntity_t CM_UnlinkEntity = (CM_UnlinkEntity_t)0x0805DCA4;

typedef void (*CM_LinkEntity_t)(svEntity_t *ent, float *absmin, float *absmax, clipHandle_t clip);
static const CM_LinkEntity_t CM_LinkEntity = (CM_LinkEntity_t)0x0805E390;

typedef int (*DObjHasContents_t)(DObj *obj, int contentmask);
static const DObjHasContents_t DObjHasContents = (DObjHasContents_t)0x080BBCD0;

typedef void (*DObjGetBounds_t)(const DObj *obj, float *min, float *max);
static const DObjGetBounds_t DObjGetBounds = (DObjGetBounds_t)0x080BAA78;

typedef const char * (*DObjGetBoneName_t)(const DObj *obj, int boneIndex);
static const DObjGetBoneName_t DObjGetBoneName = (DObjGetBoneName_t)0x080BB0EE;

typedef void (*DObjTraceline_t)(DObj *obj, float *start, float *end, unsigned char *priorityMap, DObjTrace_t *trace);
static const DObjTraceline_t DObjTraceline = (DObjTraceline_t)0x080BB27E;

typedef void (*DObjGeomTraceline_t)(DObj *obj, float *localStart, float *localEnd, int contentmask, DObjTrace_t *results);
static const DObjGeomTraceline_t DObjGeomTraceline = (DObjGeomTraceline_t)0x080BBB32;

typedef int (*SV_GEntityForSvEntity_t)(svEntity_t *svEnt);
static const SV_GEntityForSvEntity_t SV_GEntityForSvEntity = (SV_GEntityForSvEntity_t)0x0809177C;

typedef int (*SV_EntityContact_t)(const float *mins, const float *maxs, gentity_t *gEnt);
static const SV_EntityContact_t SV_EntityContact = (SV_EntityContact_t)0x08091AD6;

typedef void (*Touch_Multi_t)(gentity_t *trigger, gentity_t *player, int touch);
static const Touch_Multi_t Touch_Multi = (Touch_Multi_t)0x0811C66E;

typedef void (*hurt_use_t)(gentity_t *trigger, gentity_t *player);
static const hurt_use_t hurt_use = (hurt_use_t)0x0811CA92;

typedef void (*hurt_touch_t)(gentity_t *trigger, gentity_t *player, int touch);
static const hurt_touch_t hurt_touch = (hurt_touch_t)0x0811C98C;

typedef void (*Use_trigger_damage_t)(gentity_t *trigger, gentity_t *player);
static const Use_trigger_damage_t Use_trigger_damage = (Use_trigger_damage_t)0x0811CD62;

typedef void (*Pain_trigger_damage_t)(gentity_t *trigger, gentity_t *player, int damage, const float *point, meansOfDeath_t meansOfDeath, const float *dir, hitLocation_t hitLoc);
static const Pain_trigger_damage_t Pain_trigger_damage = (Pain_trigger_damage_t)0x0811CD92;

typedef void (*Die_trigger_damage_t)(gentity_t *trigger, gentity_t *inflictor, gentity_t *player, int damage, meansOfDeath_t meansOfDeath, int weapon, const float *dir, hitLocation_t hitLoc, int psTimeOffset);
static const Die_trigger_damage_t Die_trigger_damage = (Die_trigger_damage_t)0x0811CDD4;

typedef void (*Reached_ScriptMover_t)(gentity_t *trigger);
static const Reached_ScriptMover_t Reached_ScriptMover = (Reached_ScriptMover_t)0x08118A30;

typedef void (*G_ExplodeMissile_t)(gentity_t *missile);
static const G_ExplodeMissile_t G_ExplodeMissile = (G_ExplodeMissile_t)0x0810D970;

typedef void (*Touch_Item_Auto_t)(gentity_t *item, gentity_t *entity, int touch);
static const Touch_Item_Auto_t Touch_Item_Auto = (Touch_Item_Auto_t)0x08105C80;

typedef void (*Touch_Item_t)(gentity_t *item, gentity_t *entity, int touch);
static const Touch_Item_t Touch_Item = (Touch_Item_t)0x08105CAC;

typedef void (*player_die_t)(gentity_t *self, gentity_t *inflictor, gentity_t *attacker, int damage, meansOfDeath_t meansOfDeath, int iWeapon, const float *vDir, hitLocation_t hitLoc, int psTimeOffset);
static const player_die_t player_die = (player_die_t)0x0810175A;

typedef void (*G_PlayerController_t)(gentity_t *trigger, gentity_t *player);
static const G_PlayerController_t G_PlayerController = (G_PlayerController_t)0x080F729A;

typedef void (*G_BroadcastVoice_t)(gentity_t *talker, VoicePacket_t *voicePacket);
static const G_BroadcastVoice_t G_BroadcastVoice = (G_BroadcastVoice_t)0x080F9976;

typedef void (*BodyEnd_t)(gentity_t *player);
static const BodyEnd_t BodyEnd = (BodyEnd_t)0x080FCC48;

typedef void (*Turret_FillWeaponParms_t)(gentity_t *ent, gentity_t *activator, weaponParms *wp);
static const Turret_FillWeaponParms_t Turret_FillWeaponParms = (Turret_FillWeaponParms_t)0x0810A880;

typedef void (*turret_think_init_t)(gentity_t *turret);
static const turret_think_init_t turret_think_init = (turret_think_init_t)0x0810BF00;

typedef void (*turret_use_t)(gentity_t *turret, gentity_t *player);
static const turret_use_t turret_use = (turret_use_t)0x0810C3DE;

typedef void (*turret_think_t)(gentity_t *turret);
static const turret_think_t turret_think = (turret_think_t)0x0810BE6E;

typedef void (*turret_controller_t)(gentity_t *player, gentity_t *turret);
static const turret_controller_t turret_controller = (turret_controller_t)0x0810C10E;

typedef void (*DroppedItemClearOwner_t)(gentity_t *item);
static const DroppedItemClearOwner_t DroppedItemClearOwner = (DroppedItemClearOwner_t)0x08106130;

typedef void (*FinishSpawningItem_t)(gentity_t *item);
static const FinishSpawningItem_t FinishSpawningItem = (FinishSpawningItem_t)0x08106A90;

typedef void (*use_trigger_use_t)(gentity_t *trigger, gentity_t *player);
static const use_trigger_use_t use_trigger_use = (use_trigger_use_t)0x0810FE4A;

typedef int (*get_bit_t)(byte *fin);
static const get_bit_t get_bit = (get_bit_t)0x0806627A;

typedef short (*BigShort_t)(short l);
static const BigShort_t BigShort = (BigShort_t)0x080B7572;

typedef int (*LittleLong_t)(int l);
static const LittleLong_t LittleLong = (LittleLong_t)0x0806CF00;

typedef void (*CalculateRanks_t)(void);
static const CalculateRanks_t CalculateRanks = (CalculateRanks_t)0x081097E6;

typedef char * (*CopyStringInternal_t)(const char *in);
static const CopyStringInternal_t CopyStringInternal = (CopyStringInternal_t)0x080AB740;

typedef void (*SV_FlushRedirect_t)(char *outputbuf);
static const SV_FlushRedirect_t SV_FlushRedirect = (SV_FlushRedirect_t)0x08097050;

typedef void (*FX_CreateDefaultEffect_t)(void);
static const FX_CreateDefaultEffect_t FX_CreateDefaultEffect = (FX_CreateDefaultEffect_t)0x0812C34C;

typedef void (*FX_FreeSystem_t)(void);
static const FX_FreeSystem_t FX_FreeSystem = (FX_FreeSystem_t)0x081318E0;

typedef float (*FX_GetEffectLength_t)(EffectTemplate *effect);
static const FX_GetEffectLength_t FX_GetEffectLength = (FX_GetEffectLength_t)0x0813198C;

typedef void (*FX_InitSystem_t)(byte rendererExists);
static const FX_InitSystem_t FX_InitSystem = (FX_InitSystem_t)0x081318C6;

typedef EffectTemplate * (*FX_RegisterEffect_t)(const char *filepath);
static const FX_RegisterEffect_t FX_RegisterEffect = (FX_RegisterEffect_t)0x0812C38A;

typedef void * (*Hunk_AllocInternal_t)(int size);
static const Hunk_AllocInternal_t Hunk_AllocInternal = (Hunk_AllocInternal_t)0x080ABF78;

typedef qboolean (*OnSameTeam_t)(gentity_t *ent1, gentity_t *ent2);
static const OnSameTeam_t OnSameTeam = (OnSameTeam_t)0x0811C0D0;

typedef void (*TeleportPlayer_t)(gentity_t *player, float *origin, float *angles);
static const TeleportPlayer_t TeleportPlayer = (TeleportPlayer_t)0x0810A708;

typedef int (*SV_GetClientPing_t)(int clientNum);
static const SV_GetClientPing_t SV_GetClientPing = (SV_GetClientPing_t)0x08092456;

typedef int (*unzGetGlobalInfo_t)(unzFile file, unz_global_info *pglobal_info);
static const unzGetGlobalInfo_t unzGetGlobalInfo = (unzGetGlobalInfo_t)0x080D22A1;

typedef int (*unzGoToFirstFile_t)(unzFile file);
static const unzGoToFirstFile_t unzGoToFirstFile = (unzGoToFirstFile_t)0x080D286D;

typedef int (*unzGetCurrentFileInfo_t)(unzFile file, unz_file_info *pfile_info, char *szFileName, unsigned long fileNameBufferSize, void *extraField, unsigned long extraFieldBufferSize, char *szComment, unsigned long commentBufferSize);
static const unzGetCurrentFileInfo_t unzGetCurrentFileInfo = (unzGetCurrentFileInfo_t)0x080D2821;

typedef int (*unzGoToNextFile_t)(unzFile file);
static const unzGoToNextFile_t unzGoToNextFile = (unzGoToNextFile_t)0x080D2915;

typedef int (*unzSetCurrentFileInfoPosition_t)(unzFile file, unsigned long pos);
static const unzGoToNextFile_t unzSetCurrentFileInfoPosition = (unzGoToNextFile_t)0x080D2A35;

typedef int (*unzOpenCurrentFile_t)(unzFile file);
static const unzOpenCurrentFile_t unzOpenCurrentFile = (unzOpenCurrentFile_t)0x080D2E9E;

typedef int (*unzReadCurrentFile_t)(unzFile file, void *buf, unsigned int len);
static const unzReadCurrentFile_t unzReadCurrentFile = (unzReadCurrentFile_t)0x080D3094;

typedef int (*unzCloseCurrentFile_t)(unzFile file);
static const unzCloseCurrentFile_t unzCloseCurrentFile = (unzCloseCurrentFile_t)0x080D3506;

typedef unsigned int (*VM_Execute_t)(unsigned int localId, const char *pos, unsigned int paramcount);
static const VM_Execute_t VM_Execute = (VM_Execute_t)0x08083E34;

typedef void (*Jump_ActivateSlowdown_t)(playerState_t *ps);
static const Jump_ActivateSlowdown_t Jump_ActivateSlowdown = (Jump_ActivateSlowdown_t)0x080DC7EE;

typedef void (*Jump_AddSurfaceEvent_t)(playerState_t *ps, pml_t *pml);
static const Jump_AddSurfaceEvent_t Jump_AddSurfaceEvent = (Jump_AddSurfaceEvent_t)0x080DCC52;

typedef void (*Jump_ClearState_t)(playerState_t *ps);
static const Jump_ClearState_t Jump_ClearState = (Jump_ClearState_t)0x080DC718;

#if COMPILE_JUMP == 0

typedef void (*Jump_ClampVelocity_t)(playerState_t *ps, float *vec);
static const Jump_ClampVelocity_t Jump_ClampVelocity = (Jump_ClampVelocity_t)0x080DC95C;

typedef qboolean (*Jump_GetStepHeight_t)(playerState_t *ps, const float *vec1, float *val2);
static const Jump_GetStepHeight_t Jump_GetStepHeight = (Jump_GetStepHeight_t)0x080DC73A;

typedef qboolean (*Jump_IsPlayerAboveMax_t)(playerState_t *ps);
static const Jump_IsPlayerAboveMax_t Jump_IsPlayerAboveMax = (Jump_IsPlayerAboveMax_t)0x080DC7C8;

#endif

#endif
