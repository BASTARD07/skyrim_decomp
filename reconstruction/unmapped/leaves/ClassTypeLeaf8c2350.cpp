// Source exposure: mixed (binary-analysis shape; sibling-derived accessor pattern).
// Code origin: adapted from the cited sibling body; the type name is an external constant whose text is not reproduced.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentSprintActionTrigger.h:5
// QClassType, typeString: SIBLING(fo4-private@1b765c70, author-permission)
// 0x8c2350 ClassTypeLeaf8c2350::QClassType
// CI hash: 0x8c2350 ?QClassType@ClassTypeLeaf8c2350@@SAAEBUBSFixedString@@XZ
#include "ClassTypeLeaf8c2350.h"
const BSFixedString & ClassTypeLeaf8c2350::QClassType()
{
    static BSFixedString typeString(kTypeName8c2350);
    return typeString;
}
