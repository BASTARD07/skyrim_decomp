// Source exposure: mixed (binary-analysis shape; sibling-derived accessor pattern).
// Code origin: adapted from the cited sibling body; the type name is an external constant whose text is not reproduced.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentSprintActionTrigger.h:5
// QClassType, typeString: SIBLING(fo4-private@1b765c70, author-permission)
// 0x89dce0 ClassTypeLeaf89dce0::QClassType
// CI hash: 0x89dce0 ?QClassType@ClassTypeLeaf89dce0@@SAAEBUBSFixedString@@XZ
#include "ClassTypeLeaf89dce0.h"
const BSFixedString & ClassTypeLeaf89dce0::QClassType()
{
    static BSFixedString typeString(kTypeName89dce0);
    return typeString;
}
