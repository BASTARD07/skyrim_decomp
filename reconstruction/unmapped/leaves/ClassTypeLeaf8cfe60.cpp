// Source exposure: mixed (binary-analysis shape; sibling-derived accessor pattern).
// Code origin: adapted from the cited sibling body; the type name is an external constant whose text is not reproduced.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentSprintActionTrigger.h:5
// QClassType, typeString: SIBLING(fo4-private@1b765c70, author-permission)
// 0x8cfe60 ClassTypeLeaf8cfe60::QClassType
// CI hash: 0x8cfe60 ?QClassType@ClassTypeLeaf8cfe60@@SAAEBUBSFixedString@@XZ
#include "ClassTypeLeaf8cfe60.h"
const BSFixedString & ClassTypeLeaf8cfe60::QClassType()
{
    static BSFixedString typeString(kTypeName8cfe60);
    return typeString;
}
