// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorExpression.h and CombatBehaviorSavedData.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original; the class names and template arguments are from the image's run-time type information, the bodies from the pinned image listing
// CombatBehaviorTreeNodeObject, CombatBehaviorTreeNodeObject1, CombatBehaviorTreeCreateContextNode, CombatBehaviorTreeValueNode, CombatBehaviorTreeValueNodeT, CombatBehaviorTreeConditionalNode: EXE_RTTI STANDIN; views of the node classes of CombatBehaviorTreeNodeObject_55f3e0.h, CombatBehaviorTreeNodeObjectBase_879640.h, CombatBehaviorTreeConditionalNode_55f290.h and CombatBehaviorTreeValueNodeT_87d4f0.h, whose common base declares no constructor
// CombatBehaviorTree_8c4bd0, TreeBuilder, CreateTree, CreateLink, GetNode: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); a view of CombatBehaviorTree
// CombatBehaviorTreeHeapNode, CombatBehaviorCallExpression, CombatBehaviorOperand, Type, AddChild, ConditionalNode, expression, failOtherwise, a_call, CreateNode, CreateContextNode, ValueNode, Func, MemberFunc, BuildTree, TreeBuilder::operator<<, TreeBuilder::operator[], nodes, node, value, arg0: GUESS(low)
// Function118990, kConditionalNodeFormat_19582a8, kValueNodeFormat_1959108, a_expression, a_failOtherwise, a_condition, a_left, a_right, a_operand, a_arg1, a_name, a_node, a_next, a_child, a_root, a_size, a_value, a_arg0, a_function, a_buffer, a_format: GUESS(low)
// BSTArray, Free, data, size: from skyrim/ai/combat/CombatBehaviorSavedData.h, labelled there
#pragma once

#include "../../../bscore/BSFixedString.h"
#include "../../../bscore/MemoryManager.h"
#include "CombatBehaviorExpression.h"
#include "CombatBehaviorSavedData.h"
#include "CombatBehaviorTreeNode_8752f0.h"

extern const char kConditionalNodeFormat_19582a8[];  // 0x19582a8, defined in the image; the format of the name of a conditional node
extern const char kValueNodeFormat_1959108[];  // 0x1959108, defined in the image; the format of the name under which a value node is added

int Function118990(char* a_buffer, std::size_t a_size, const char* a_format, ...);  // compared callee: 0x118990

// The nodes come from the engine's heap.
class CombatBehaviorTreeHeapNode : public CombatBehaviorTreeNode
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    void AddChild(CombatBehaviorTreeNode* a_child);  // callee at 0x875390
};

// A node that builds its behavior with no arguments.
template <class T>
class CombatBehaviorTreeNodeObject : public CombatBehaviorTreeHeapNode
{
public:
    ~CombatBehaviorTreeNodeObject() override;
};

// A node that builds its behavior with one argument.
template <class T, class ARG0>
class CombatBehaviorTreeNodeObject1 : public CombatBehaviorTreeHeapNode
{
public:
    explicit CombatBehaviorTreeNodeObject1(ARG0 a_arg0) : arg0(a_arg0) {}
    ~CombatBehaviorTreeNodeObject1() override;

    ARG0 arg0;  // 28
};

// A node that makes the context its children work in.
template <class T>
class CombatBehaviorTreeCreateContextNode : public CombatBehaviorTreeHeapNode
{
public:
    ~CombatBehaviorTreeCreateContextNode() override;
};

// A node that wraps another one and gives the parent a value for it.
template <class T>
class CombatBehaviorTreeValueNode : public CombatBehaviorTreeHeapNode
{
public:
    explicit CombatBehaviorTreeValueNode(CombatBehaviorTreeNode* a_node) : node(a_node) {}
    ~CombatBehaviorTreeValueNode() override;

    CombatBehaviorTreeNode* node;  // 28
};

template <class T, class VALUE>
class CombatBehaviorTreeValueNodeT : public CombatBehaviorTreeValueNode<T>
{
public:
    CombatBehaviorTreeValueNodeT(CombatBehaviorTreeNode* a_node, VALUE a_value) : CombatBehaviorTreeValueNode<T>(a_node), value(a_value) {}
    ~CombatBehaviorTreeValueNodeT() override;

    VALUE value;  // 30
};

// A node that enters its child only when its expression holds.
template <class EXPRESSION>
class CombatBehaviorTreeConditionalNode : public CombatBehaviorTreeHeapNode
{
public:
    CombatBehaviorTreeConditionalNode(const EXPRESSION& a_expression, bool a_failOtherwise) : expression(a_expression), failOtherwise(a_failOtherwise) {}
    ~CombatBehaviorTreeConditionalNode() override;

    EXPRESSION expression;     // 28
    bool       failOtherwise;
};

// An expression made from a call; the merged class has no constructor.
template <class T>
class CombatBehaviorCallExpression : public CombatBehaviorExpression<T>
{
public:
    explicit CombatBehaviorCallExpression(const T& a_call) { this->expression = a_call; }
};

// The type in which a node or a call keeps an operand: the expression made from a call is kept as a plain expression.
template <class T>
struct CombatBehaviorOperand
{
    using Type = T;
};

template <class T>
struct CombatBehaviorOperand<CombatBehaviorCallExpression<T>>
{
    using Type = CombatBehaviorExpression<T>;
};

// Compares the result of a call with a value.
template <class A, class B>
inline CombatBehaviorCallExpression<CombatBehaviorBinaryExpression<A, B, OpGreaterThan>> operator>(const CombatBehaviorExpression<A>& a_left, const B& a_right)
{
    CombatBehaviorBinaryExpression<A, B, OpGreaterThan> comparison;
    comparison.left = a_left.expression;
    comparison.right = a_right;
    return CombatBehaviorCallExpression<CombatBehaviorBinaryExpression<A, B, OpGreaterThan>>(comparison);
}

template <class A, class B>
inline CombatBehaviorCallExpression<CombatBehaviorBinaryExpression<A, B, OpEquals>> operator==(const CombatBehaviorExpression<A>& a_left, const B& a_right)
{
    CombatBehaviorBinaryExpression<A, B, OpEquals> comparison;
    comparison.left = a_left.expression;
    comparison.right = a_right;
    return CombatBehaviorCallExpression<CombatBehaviorBinaryExpression<A, B, OpEquals>>(comparison);
}

// Turns the result of a call around.
template <class A>
inline CombatBehaviorCallExpression<CombatBehaviorUnaryExpression<A, OpNot>> operator!(const CombatBehaviorExpression<A>& a_operand)
{
    CombatBehaviorUnaryExpression<A, OpNot> negation;
    negation.operand = a_operand.expression;
    return CombatBehaviorCallExpression<CombatBehaviorUnaryExpression<A, OpNot>>(negation);
}

// The merged views of this class have no operators for the children of a node.
class CombatBehaviorTree_8c4bd0
{
public:
    // Collects nodes: siblings are joined with <<, the children of a node stand in brackets.
    class TreeBuilder
    {
    public:
        TreeBuilder(const char* a_name, CombatBehaviorTreeNode* a_node);  // callee at 0x874040

        // Gives back the storage of the list; the nodes themselves belong to the tree.
        ~TreeBuilder()
        {
            if (nodes.data) {
                nodes.Free();
                nodes.size = 0;
            }
        }

        TreeBuilder& operator<<(const TreeBuilder& a_next);               // callee at 0x873e50
        TreeBuilder& operator[](const TreeBuilder& a_child);              // callee at 0x873ee0
        CombatBehaviorTreeNode* GetNode();                                // callee at 0x873f10

        BSTArray<CombatBehaviorTreeNode*> nodes;  // 00
    };
    static_assert(sizeof(TreeBuilder) == 0x18, "TreeBuilder size");

    virtual void BuildTree() = 0;  // 00

    void CreateTree(CombatBehaviorTreeNode* a_root);                 // callee at 0x8741b0
    static CombatBehaviorTreeNode* CreateLink(const char* a_name);  // callee at 0x8740f0

    // Makes a node whose behavior takes no arguments.
    template <class T>
    static CombatBehaviorTreeNode* CreateNode()
    {
        return new CombatBehaviorTreeNodeObject<T>();
    }

    // Makes a node whose behavior takes one argument.
    template <class T, class ARG0>
    // __forceinline: a thin layer over the node classes; a tree is one long expression, and naming or wrapping a node should not cost a call of its own
    static __forceinline CombatBehaviorTreeNode* CreateNode(const ARG0& a_arg0)
    {
        return new CombatBehaviorTreeNodeObject1<T, typename CombatBehaviorOperand<ARG0>::Type>(a_arg0);
    }

    // Makes the node of a context.
    template <class T>
    static CombatBehaviorTreeNode* CreateContextNode()
    {
        return new CombatBehaviorTreeCreateContextNode<T>();
    }

    // Names a node and wraps it in the node that holds its value.
    template <class T = std::uint32_t, class VALUE>
    // __forceinline: a thin layer over the node classes; a tree is one long expression, and naming or wrapping a node should not cost a call of its own
    static __forceinline TreeBuilder ValueNode(const char* a_name, const VALUE& a_value, CombatBehaviorTreeNode* a_node)
    {
        CombatBehaviorTreeNode* const valueNode = new CombatBehaviorTreeValueNodeT<T, typename CombatBehaviorOperand<VALUE>::Type>(a_node, a_value);
        reinterpret_cast<BSFixedString&>(a_node->name) = BSFixedString(a_name);
        char text[0x104];
        Function118990(text, sizeof(text), kValueNodeFormat_1959108, a_name);
        return TreeBuilder(text, valueNode);
    }

    // Names a node and puts it under a node that enters it only when the condition holds.
    template <class E>
    // __forceinline: a thin layer over the node classes; a tree is one long expression, and naming or wrapping a node should not cost a call of its own
    static __forceinline TreeBuilder ConditionalNode(const char* a_name, const CombatBehaviorExpression<E>& a_condition, CombatBehaviorTreeNode* a_node, bool a_failOtherwise = true, const char* a_format = kConditionalNodeFormat_19582a8)
    {
        CombatBehaviorTreeHeapNode* const conditionalNode = new CombatBehaviorTreeConditionalNode<CombatBehaviorExpression<E>>(a_condition, a_failOtherwise);
        char text[0x104];
        Function118990(text, sizeof(text), a_format, a_name);
        reinterpret_cast<BSFixedString&>(conditionalNode->name) = BSFixedString(text);
        conditionalNode->AddChild(a_node);
        // NOTE: original hands on the inner node here, not the conditional node that was just put above it.
        return TreeBuilder(a_name, a_node);
    }

    // Wraps a call of a function without operands.
    template <class R>
    static CombatBehaviorCallExpression<CombatBehaviorFunc<R (*)()>> Func(R (*a_function)())
    {
        CombatBehaviorFunc<R (*)()> call;
        call.function = a_function;
        return CombatBehaviorCallExpression<CombatBehaviorFunc<R (*)()>>(call);
    }

    // Wraps a call of a function with one operand.
    template <class R, class A0, class ARG0>
    static CombatBehaviorCallExpression<CombatBehaviorFunc1<R (*)(A0), typename CombatBehaviorOperand<ARG0>::Type>> Func(R (*a_function)(A0), const ARG0& a_arg0)
    {
        CombatBehaviorFunc1<R (*)(A0), typename CombatBehaviorOperand<ARG0>::Type> call;
        call.function = a_function;
        call.arg0 = a_arg0;
        return CombatBehaviorCallExpression<CombatBehaviorFunc1<R (*)(A0), typename CombatBehaviorOperand<ARG0>::Type>>(call);
    }

    // Wraps a call of a function with two operands.
    template <class R, class A0, class A1, class ARG0, class ARG1>
    static CombatBehaviorCallExpression<CombatBehaviorFunc2<R (*)(A0, A1), ARG0, ARG1>> Func(R (*a_function)(A0, A1), const ARG0& a_arg0, const ARG1& a_arg1)
    {
        CombatBehaviorFunc2<R (*)(A0, A1), ARG0, ARG1> call;
        call.function = a_function;
        call.arg0 = a_arg0;
        call.arg1 = a_arg1;
        return CombatBehaviorCallExpression<CombatBehaviorFunc2<R (*)(A0, A1), ARG0, ARG1>>(call);
    }

    // Wraps a call of a member function of the current T.
    template <class T, class FUNCTION>
    static CombatBehaviorExpression<CombatBehaviorMemberFunc<T, FUNCTION>> MemberFunc(FUNCTION a_function)
    {
        return { { a_function } };
    }
};
