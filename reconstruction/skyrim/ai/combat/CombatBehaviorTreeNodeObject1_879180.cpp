// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the instances are the ones the image holds, the bodies are the templates in the headers this unit includes
// SPDX-License-Identifier: CC0-1.0
// CI hash: 0x879180 ?Enter@?$CombatBehaviorTreeNodeObject1@VCombatBehaviorFollowPath@@V?$CombatBehaviorExpression@V?$CombatBehaviorMemberFunc@VCombatBehaviorContextAcquireWeapon@@P81@EAA?AV?$NiPointer@VCombatPath@@@@XZ@@@@@@UEAAXPEAVCombatBehaviorThread@@@Z
// CI hash: 0x8cf160 ?Enter@?$CombatBehaviorTreeNodeObject1@VCombatBehaviorIdle@@V?$CombatBehaviorExpression@V?$CombatBehaviorFunc1@P6AMPEAV?$SettingT@VGameSettingCollection@@@@@ZPEAV1@@@@@@@UEAAXPEAVCombatBehaviorThread@@@Z
// 0x879180 CombatBehaviorTreeNodeObject1<CombatBehaviorFollowPath,CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorContextAcquireWeapon,NiPointer<CombatPath> (CombatBehaviorContextAcquireWeapon::*)()>>>::Enter
// 0x8cf160 CombatBehaviorTreeNodeObject1<CombatBehaviorIdle,CombatBehaviorExpression<CombatBehaviorFunc1<float (*)(SettingT<GameSettingCollection>*),SettingT<GameSettingCollection>*>>>::Enter
// Adapted bodies: none known
#include "CombatBehaviorTreeNodeObject1_879180.h"

template void CombatBehaviorTreeNodeObject1<CombatBehaviorFollowPath,CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorContextAcquireWeapon,NiPointer<CombatPath> (CombatBehaviorContextAcquireWeapon::*)()>>>::Enter(CombatBehaviorThread*);
template void CombatBehaviorTreeNodeObject1<CombatBehaviorIdle,CombatBehaviorExpression<CombatBehaviorFunc1<float (*)(SettingT<GameSettingCollection>*),SettingT<GameSettingCollection>*>>>::Enter(CombatBehaviorThread*);
