// Source exposure: mixed (binary-analysis shape; sibling-derived accessor pattern).
// Code origin: adapted from the cited sibling body; the type name is an external constant whose text is not reproduced.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentSprintActionTrigger.h:5
// QClassType, typeString: SIBLING(fo4-private@1b765c70, author-permission)
// 0x89dd70 ClassTypeLeaf89dd70::QClassType
// CI hash: 0x89dd70 ?QClassType@ClassTypeLeaf89dd70@@SAAEBUBSFixedString@@XZ
#include "ClassTypeLeaf89dd70.h"
const BSFixedString & ClassTypeLeaf89dd70::QClassType()
{
    static BSFixedString typeString(kTypeName89dd70);
    return typeString;
}
