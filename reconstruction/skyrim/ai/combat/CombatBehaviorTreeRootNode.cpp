// Source exposure: mixed (pinned image listing and anonymous sibling hints).
// Origin: original reconstruction using target listing and anonymous sibling hints.
// GetType: SIBLING(fo4-private@1b765c70, author-permission); src/Game/AI/Combat/CombatBehaviorTreeNode.cpp:331; adapted return behavior.
// BSFixedString, kCombatRootTypeName: GUESS(low); representation and names inferred; the type name is an external constant whose text is not reproduced.
// 0x8757a0 CombatBehaviorTreeRootNode::GetType
// CI hash: 0x8757a0 ?GetType@CombatBehaviorTreeRootNode@@QEBAAEBUBSFixedString@@XZ
#include "CombatBehaviorTreeRootNode.h"
const BSFixedString& CombatBehaviorTreeRootNode::GetType() const { static BSFixedString type(kCombatRootTypeName); return type; }
