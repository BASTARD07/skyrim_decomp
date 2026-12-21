// Source exposure: mixed (binary-analysis shape; sibling-derived accessor pattern).
// Code origin: adapted from the cited sibling body; the type name is an external constant whose text is not reproduced.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentSprintActionTrigger.h:5
// QClassType, typeString: SIBLING(fo4-private@1b765c70, author-permission)
// 0x122b5e0 ClassTypeLeaf122b5e0::QClassType
// CI hash: 0x122b5e0 ?QClassType@ClassTypeLeaf122b5e0@@SAAEBUBSFixedString@@XZ
#include "ClassTypeLeaf122b5e0.h"
const BSFixedString & ClassTypeLeaf122b5e0::QClassType()
{
    static BSFixedString typeString(kTypeName122b5e0);
    return typeString;
}
