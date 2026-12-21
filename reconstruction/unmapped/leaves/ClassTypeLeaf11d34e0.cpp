// Source exposure: mixed (binary-analysis shape; sibling-derived accessor pattern).
// Code origin: adapted from the cited sibling body; the type name is an external constant whose text is not reproduced.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentSprintActionTrigger.h:5
// QClassType, typeString: SIBLING(fo4-private@1b765c70, author-permission)
// 0x11d34e0 ClassTypeLeaf11d34e0::QClassType
// CI hash: 0x11d34e0 ?QClassType@ClassTypeLeaf11d34e0@@SAAEBUBSFixedString@@XZ
#include "ClassTypeLeaf11d34e0.h"
const BSFixedString & ClassTypeLeaf11d34e0::QClassType()
{
    static BSFixedString typeString(kTypeName11d34e0);
    return typeString;
}
