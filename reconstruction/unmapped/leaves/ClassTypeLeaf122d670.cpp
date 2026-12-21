// Source exposure: mixed (binary-analysis shape; sibling-derived accessor pattern).
// Code origin: adapted from the cited sibling body; the type name is an external constant whose text is not reproduced.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentSprintActionTrigger.h:5
// QClassType, typeString: SIBLING(fo4-private@1b765c70, author-permission)
// 0x122d670 ClassTypeLeaf122d670::QClassType
// CI hash: 0x122d670 ?QClassType@ClassTypeLeaf122d670@@SAAEBUBSFixedString@@XZ
#include "ClassTypeLeaf122d670.h"
const BSFixedString & ClassTypeLeaf122d670::QClassType()
{
    static BSFixedString typeString(kTypeName122d670);
    return typeString;
}
