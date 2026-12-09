🔣 New script code methods:
  * `<bot> setWalkValues(<forward_count>, <right_count>)`
  * `<bot> throwSmokeGrenade(<bool>)`
  * `<entity> addEntityVelocity(<velocity>)`
  * `<entity> addGrenadeFuseTime(<time>)`
  * `<entity> disableBounce()`
  * `<entity> disableGravity()`
  * `<entity> enableBounce([<parallelBounce>], [<perpendicularBounce>])`
  * `<entity> enableGravity([<model collide>])`
  * `<entity> getClipmask()`
  * `<entity> getContents()`
  * `<entity> getEntityVelocity()`
  * `<entity> getGrenadeFuseTime()`
  * `<entity> getItemQuantity()`
  * `<entity> getMaxEntityVelocity()`
  * `<entity> getTagAngles(<tag name>)`
  * `<entity> getTagOrigin(<tag name>)`
  * `<entity> getTags()`
  * `<entity> getVmax()`
  * `<entity> getVmin()`
  * `<entity> hasTag(<tag name>)`
  * `<entity> hideFromPlayer(<player>)`
  * `<entity> isGravityEnabled()`
  * `<entity> isLinkedTo()`
  * `<entity> isTurret()`
  * `<entity> notSolidForPlayer(<player>)`
  * `<entity> setClipmask(<clip mask>)`
  * `<entity> setEntityVelocity(<velocity>)`
  * `<entity> setItemQuantity(<quantity>)`
  * `<entity> setMaxEntityVelocity(<velocity>)`
  * `<entity> setLight(<red>, <green>, <blue>, <intensity>)`
  * `<entity> solidForPlayer(<player>)`
  * `<entity> spawnGrenade(<weapon>, <origin>, [<direction>], [<velocity>], [<fuseTime>])`
  * `<player> addEntToSnapshots(<entity>)`
  * `<player> canMantle()`
  * `<player> canUseTurret(<turret>)`
  * `<player> disableBulletDrop()`
  * `<player> disableBulletImpacts()`
  * `<player> disableEarthquakes()`
  * `<player> disableSilent()`
  * `<player> disableTalkerIcon(<player>)`
  * `<player> earthquakeForPlayer(<scale>, <duration>, <source>, <radius>)`
  * `<player> enableBulletDrop()`
  * `<player> enableBulletImpacts()`
  * `<player> enableEarthquakes()`
  * `<player> enableSilent()`
  * `<player> enableTalkerIcon(<player>)`
  * `<player> executeClientCommand(<command>)`
  * `<player> forceShot([<include client>])`
  * `<player> getAuthorizationStatus()`
  * `<player> getBulletMask()`
  * `<player> getCDKeyHash()`
  * `<player> getClientHudElemCount()`
  * `<player> getCod2xProtocol()`
  * `<player> getCollisionTeam()`
  * `<player> getCurrentWeaponAmmo()`
  * `<player> getCurrentWeaponClipAmmo()`
  * `<player> getCurrentWeaponSlot()`
  * `<player> getEnterTime()`
  * `<player> getGroundEntity()`
  * `<player> getHWID()`
  * `<player> getInactivityTime()`
  * `<player> getNumberOfEntsInSnapshot()`
  * `<player> getPlayerNameMode()`
  * `<player> getPlayerstateFlags()`
  * `<player> getPlayerWeaponFireTime(<weapon name|id>)`
  * `<player> getPlayerWeaponMeleeTime(<weapon name|id>)`
  * `<player> getPlayerWeaponReloadTime(<weapon name|id>)`
  * `<player> getPlayerWeaponReloadEmptyTime(<weapon name|id>)`
  * `<player> getPlayerWeaponFuseTime(<weapon name|id>)`
  * `<player> getPlayerWeaponRaiseTime(<weapon name|id>)`
  * `<player> getPlayerWeaponDamage(<weapon name|id>)`
  * `<player> getPlayerWeaponMeleeDamage(<weapon name|id>)`
  * `<player> getPlayerWeaponMoveSpeedScale(<weapon name|id>)`
  * `<player> getProtocol()`
  * `<player> getProtocolString()`
  * `<player> getRemainingSoundFileDuration()`
  * `<player> getServerCommandQueueSize()`
  * `<player> getViewOrigin()`
  * `<player> getWeaponAnimation()`
  * `<player> holdBreathButtonPressed()`
  * `<player> isAllowingSpectators()`
  * `<player> isChatting()`
  * `<player> isFiring()`
  * `<player> isHiddenFromScoreboard()`
  * `<player> isHiddenFromServerStatus()`
  * `<player> isHoldingWeaponDown()`
  * `<player> isMeleeing()`
  * `<player> isPlayingSoundFile()`
  * `<player> isRechambering([<weapon slot>])`
  * `<player> isReloading()`
  * `<player> isShellShocked()`
  * `<player> isThrowingGrenade()`
  * `<player> isUseTouching()`
  * `<player> isUsingTurret()`
  * `<player> isUsingBinoculars()`
  * `<player> muteClient(<player id>)`
  * `<player> noClip("on|off|toggle")`
  * `<player> objective_player_add(<objective_number>, <state>, <position>, <iconshader>)`
  * `<player> objective_player_delete(<objective_number>)`
  * `<player> objective_player_icon(<objective_number>, <icon>)`
  * `<player> objective_player_position(<objective_number>, <position>)`
  * `<player> objective_player_state(<objective_number>, <state>)`
  * `<player> overrideContents(<contents>)`
  * `<player> playFxForPlayer(<effect id>, <position of effect>, [<forward vector>], [<up vector>])`
  * `<player> playFxOnTagForPlayer(<effect id>, <entity>, <tag name>)`
  * `<player> playSoundFile(<sound index>, [<offset>], [<source player>])`
  * `<player> playScriptAnimation(<scriptAnimEventType>, <isContinue>, <force>)`
  * `<player> processSuicide()`
  * `<player> removeEntFromSnapshots(<entity>)`
  * `<player> setActivateOnUseButtonRelease(<enabled>)`
  * `<player> setAllowSpectators(<allow>)`
  * `<player> setBulletDrag(<value>)`
  * `<player> setBulletMask(<mask>)`
  * `<player> setBulletModel(<model>, [<time>])`
  * `<player> setBulletVelocity(<value>)`
  * `<player> setCollisionTeam(<team>)`
  * `<player> setConfigStringForPlayer(<index>, <string>)`
  * `<player> setCullFogForPlayer(<near distance>, <far distance>, <red>, <green>, <blue>, <transition time>)`
  * `<player> setCurrentWeaponAmmo(<value>)`
  * `<player> setCurrentWeaponClipAmmo(<value>)`
  * `<player> setExpFogForPlayer(<density>, <red>, <green>, <blue>, <transition time>)`
  * `<player> setFireRangeScale(<scale>)`
  * `<player> setFireThroughWalls(<enabled>)`
  * `<player> setHiddenFromScoreboard(<enabled>)`
  * `<player> setHiddenFromServerStatus(<enabled>)`
  * `<player> setHoldingWeaponDown(<enabled>)`
  * `<player> setMeleeHeightScale(<scale>)`
  * `<player> setMeleeRangeScale(<scale>)`
  * `<player> setMeleeWidthScale(<scale>)`
  * `<player> setNorthYawForPlayer(<angle>)`
  * `<player> setOriginAndAngles(<origin>, <angles>)`
  * `<player> setProneStepSize(<size>)`
  * `<player> setRechambering(<bool>, [<weapon slot>])`
  * `<player> setStepSize(<size>)`
  * `<player> setTurretSpreadScale(<scale>)`
  * `<player> setWeaponSpreadScale(<scale>)`
  * `<player> setPing(<ingame value>, [<status value>])`
  * `<player> setPlayerNameMode(<"auto"|"manual"|"default">)`
  * `<player> setPlayerWeaponFireTime(<weapon name|id>, <fire time>)`
  * `<player> setPlayerWeaponMeleeTime(<weapon name|id>, <melee time>)`
  * `<player> setPlayerWeaponReloadTime(<weapon name|id>, <reload time>)`
  * `<player> setPlayerWeaponReloadEmptyTime(<weapon name|id>, <reload empty time>)`
  * `<player> setPlayerWeaponFuseTime(<weapon name|id>, <fuse time>)`
  * `<player> setPlayerWeaponRaiseTime(<weapon name|id>, <raise time>)`
  * `<player> setPlayerWeaponDamage(<weapon name|id>, <damage>)`
  * `<player> setPlayerWeaponMeleeDamage(<weapon name|id>, <damage>)`
  * `<player> setPlayerWeaponMoveSpeedScale(<weapon name|id>, <scale>)`
  * `<player> stopSoundFile()`
  * `<player> stopUseTurret()`
  * `<player> unmuteClient(<player id>)`
  * `<player> useEntity(<entity>)`
  * `<player> useTurret(<turret>)`
  * `<turret> getTurretOwner()`
  * `<weapon> getWeaponItemAmmo()`
  * `<weapon> getWeaponItemClipAmmo()`
  * `<weapon> setWeaponItemAmmo(<value>)`
  * `<weapon> setWeaponItemClipAmmo(<value>)`

🔣 New script code functions:
  * `abs(<number>)`
  * `atan2(<y>, <x>)`
  * `ceil(<number>)`
  * `chr(<number>)`
  * `trim(<string>)`
  * `startsWith(<string>, <prefix>)`
  * `endsWith(<string>, <suffix>)`
  * `stripColors(<string>)`
  * `collapseColors(<string>)`
  * `sha256(<string>, [<iterations>])`
  * `strReplace(<source>, <search>, <replacement>)`
  * `strCompareConstant(<a>, <b>)`
  * `isStringInt(<string>)`
  * `isStringFloat(<string>)`
  * `isStringAlpha(<string>)`
  * `getCallStack()`
  * `getConfigString(<index>)`
  * `getMovers()`
  * `getSoundDuration(<aliasname>)`
  * `getSoundInfo(<aliasname>)`
  * `getWeaponFuseTime(<weapon name>)`
  * `setWeaponFuseTime(<weapon name>, <time in ms>)`
  * `floor(<number>)`
  * `fromHex(<hex string>)`
  * `getCvarFlags(<dvar name>)`
  * `getEntityCount([<in use>])`
  * `getMicroseconds()`
  * `getMilliseconds()`
  * `getSavePersist()`
  * `getSoundAliasesFromFile(<filename>)`
  * `getSoundFileDuration(<file path>)`
  * `getWeaponMeleeDamage(<weapon name>)`
  * `setWeaponMeleeDamage(<weapon name>, <damage>)`
  * `getWeaponMoveSpeedScale(<weapon name>)`
  * `setWeaponMoveSpeedScale(<weapon name>, <scale>)`
  * `getWeaponRaiseTime(<weapon name>)`
  * `graphAddEdge(<graph id>, <from>, <to>, [<type>], [<cost>])`
  * `graphAddNode(<graph id>, <origin>, [<type>], [<node id>])`
  * `graphAutodiscover(<graph id>, <seed origin>, [<grid step>], [<max. nodes>])`
  * `graphAutodiscoverEx(<graph id>, <seed origin>, [<grid step>], [<max. nodes>])`
  * `graphCreate([<persist>], [<reserve>])`
  * `graphFindClosestEdge(<graph id>, <origin>)`
  * `graphFindClosestNode(<graph id>, <origin>, [<content mask>])`
  * `graphFindPath(<graph id>, <start>, <goal>, [<skip nodes>], [<skip node types>], [<skip edge types>], [<max. expansions>])`
  * `graphGetAllEdges(<graph id>)`
  * `graphGetAllNodes(<graph id>, [<origin>], [<max. distance squared>])`
  * `graphGetEdgeCount(<graph id>)`
  * `graphGetEdgeProperties(<graph id>, <from>, <to>)`
  * `graphGetNodeCount(<graph id>)`
  * `graphGetNodeIdsAccessibleFrom(<graph id>, <node id>)`
  * `graphGetNodeIdsAccessibleTo(<graph id>, <node id>)`
  * `graphGetNodeOrigin(<graph id>, <node id>)`
  * `graphGetNodeProperties(<graph id>, <node id>)`
  * `graphGetStats(<graph id>, [<reset>])`
  * `graphLoad(<fs path>, [<persist>])`
  * `graphPrecomputePathsToNode(<graph id>, <goal>, [<skip node types>], [<skip edge types>])`
  * `graphRemove(<graph id>)`
  * `graphRemoveAll()`
  * `graphRemoveEdge(<graph id>, <from>, <to>)`
  * `graphRemoveNode(<graph id>, <node id>)`
  * `graphSave(<graph id>, <fs path>)`
  * `graphSetEdgeCost(<graph id>, <from>, <to>, <cost>)`
  * `graphSetEdgeType(<graph id>, <from>, <to>, <type>)`
  * `graphSetNodeOrigin(<graph id>, <node id>, <origin>)`
  * `graphSetNodeType(<graph id>, <node id>, <type>)`
  * `httpFetch(<url>, <method>, <data>, <extra headers>, <timeout seconds>, <onDone function>, <onError function>, [allowInsecure])`
  * `isSemiAutoWeapon(<weapon name>)`
  * `json_async_done()`
  * `json_async_result(<jobId>)`
  * `json_load(<fs path>)`
  * `json_load_async(<fs path>)`
  * `json_parse(<json string>)`
  * `json_save(<fs path>, <value>, [<pretty>])`
  * `json_save_async(<fs path>, <value>, [<pretty>])`
  * `json_stringify(<value>, [<pretty>])`
  * `loadSoundFile(<file path>, <callback function>, [<volume>], [<sound index>])`
  * `loadSpeexFile(<file path>, [<sound index>])`
  * `logPrintConsole(<message>)`
  * `makeClientLocalizedString(<string>)`
  * `makeString(<localized string>)`
  * `ord(<string character>)`
  * `resetTestClientNaming()`
  * `roundTo(<value>, <precision>)`
  * `saveSpeexFile(<sound index>, <file path>)`
  * `setConfigString(<index>, <string>)`
  * `setConsolePrefix(<prefix>)`
  * `setNextTestClientName(<name>)`
  * `setNorthYaw(<angle>)`
  * `setSavePersist(<save persistent>)`
  * `setWeaponRaiseTime(<weapon name>, <raise time>)`
  * `toHex(<number>)`
  * `webSocketClose(<connectionId>)`
  * `webSocketConnect(<url>, <extra headers>, <onConnect function>, <onMessage function>, <onClose function>, <onError function>, [<reconnectDelayMs>], [<pingIntervalMs>], [allowInsecure])`
  * `webSocketSendText(<connectionId>, <message>)`

🔀 New script code callback functions:
  * `CodeCallback_EntityEvent`
  * `CodeCallback_Error`
  * `CodeCallback_HitchWarning`
  * `CodeCallback_MapTurretsLoad`
  * `CodeCallback_MapWeaponsLoad`
  * `CodeCallback_MoverBlockage`
  * `CodeCallback_Notify`
  * `CodeCallback_NotifyDebug`
  * `CodeCallback_Pickup`
  * `CodeCallback_PlayerEvent`
  * `CodeCallback_Suicide`
  * `CodeCallback_WeaponChange`
  * `CodeCallback_AdsButton`
  * `CodeCallback_CrouchButton`
  * `CodeCallback_FragButton`
  * `CodeCallback_HoldBreathButton`
  * `CodeCallback_LeanLeftButton`
  * `CodeCallback_LeanRightButton`
  * `CodeCallback_MeleeBreathButton`
  * `CodeCallback_ProneButton`
  * `CodeCallback_ReloadButton`
  * `CodeCallback_SmokeButton`
  * `CodeCallback_StandButton`
