// Source exposure: mixed (binary-analysis shape; sibling-derived accessor pattern).
// Code origin: adapted from the cited sibling body; the type name is an external constant whose text is not reproduced.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentSprintActionTrigger.h:5
// QClassType, typeString: SIBLING(fo4-private@1b765c70, author-permission)
// 0x87d290 ClassTypeLeaf87d290::QClassType
// CI hash: 0x87d290 ?QClassType@ClassTypeLeaf87d290@@SAAEBUBSFixedString@@XZ
#include "ClassTypeLeaf87d290.h"
const BSFixedString & ClassTypeLeaf87d290::QClassType()
{
    static BSFixedString typeString(kTypeName87d290);
    return typeString;
}
