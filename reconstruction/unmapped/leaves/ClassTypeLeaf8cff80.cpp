// Source exposure: mixed (binary-analysis shape; sibling-derived accessor pattern).
// Code origin: adapted from the cited sibling body; the type name is an external constant whose text is not reproduced.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentSprintActionTrigger.h:5
// QClassType, typeString: SIBLING(fo4-private@1b765c70, author-permission)
// 0x8cff80 ClassTypeLeaf8cff80::QClassType
// CI hash: 0x8cff80 ?QClassType@ClassTypeLeaf8cff80@@SAAEBUBSFixedString@@XZ
#include "ClassTypeLeaf8cff80.h"
const BSFixedString & ClassTypeLeaf8cff80::QClassType()
{
    static BSFixedString typeString(kTypeName8cff80);
    return typeString;
}
