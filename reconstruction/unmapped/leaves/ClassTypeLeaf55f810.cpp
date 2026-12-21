// Source exposure: mixed (binary-analysis shape; sibling-derived accessor pattern).
// Code origin: adapted from the cited sibling body; the type name is an external constant whose text is not reproduced.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentSprintActionTrigger.h:5
// QClassType, typeString: SIBLING(fo4-private@1b765c70, author-permission)
// 0x55f810 ClassTypeLeaf55f810::QClassType
// CI hash: 0x55f810 ?QClassType@ClassTypeLeaf55f810@@SAAEBUBSFixedString@@XZ
#include "ClassTypeLeaf55f810.h"
const BSFixedString & ClassTypeLeaf55f810::QClassType()
{
    static BSFixedString typeString(kTypeName55f810);
    return typeString;
}
