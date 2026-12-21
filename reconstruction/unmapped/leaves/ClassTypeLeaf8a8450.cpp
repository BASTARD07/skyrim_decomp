// Source exposure: mixed (binary-analysis shape; sibling-derived accessor pattern).
// Code origin: adapted from the cited sibling body; the type name is an external constant whose text is not reproduced.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentSprintActionTrigger.h:5
// QClassType, typeString: SIBLING(fo4-private@1b765c70, author-permission)
// 0x8a8450 ClassTypeLeaf8a8450::QClassType
// CI hash: 0x8a8450 ?QClassType@ClassTypeLeaf8a8450@@SAAEBUBSFixedString@@XZ
#include "ClassTypeLeaf8a8450.h"
const BSFixedString & ClassTypeLeaf8a8450::QClassType()
{
    static BSFixedString typeString(kTypeName8a8450);
    return typeString;
}
