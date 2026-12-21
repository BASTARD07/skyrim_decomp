// Source exposure: mixed (binary-analysis shape; sibling-derived accessor pattern).
// Code origin: adapted from the cited sibling body; the type name is an external constant whose text is not reproduced.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentSprintActionTrigger.h:5
// QClassType, typeString: SIBLING(fo4-private@1b765c70, author-permission)
// 0x7a56f0 ClassTypeLeaf7a56f0::QClassType
// CI hash: 0x7a56f0 ?QClassType@ClassTypeLeaf7a56f0@@SAAEBUBSFixedString@@XZ
#include "ClassTypeLeaf7a56f0.h"
const BSFixedString & ClassTypeLeaf7a56f0::QClassType()
{
    static BSFixedString typeString(kTypeName7a56f0);
    return typeString;
}
