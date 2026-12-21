// Source exposure: mixed (binary-analysis shape; sibling-derived accessor pattern).
// Code origin: adapted from the cited sibling body; the type name is an external constant whose text is not reproduced.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentSprintActionTrigger.h:5
// QClassType, typeString: SIBLING(fo4-private@1b765c70, author-permission)
// 0x17eed0 ClassTypeLeaf17eed0::QClassType
// CI hash: 0x17eed0 ?QClassType@ClassTypeLeaf17eed0@@SAAEBUBSFixedString@@XZ
#include "ClassTypeLeaf17eed0.h"
const BSFixedString & ClassTypeLeaf17eed0::QClassType()
{
    static BSFixedString typeString(kTypeName17eed0);
    return typeString;
}
