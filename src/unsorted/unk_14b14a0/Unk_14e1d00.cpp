// Scope: common
//
// The UI tree node's type getter (src/unsorted/unk_14b14a0/Unk_2444570.h)
// and the walks that hide a tree. The node's D0 thunks (0x71014e1e30 for
// +0x48, 0x71014e1f20 for +0x50) are traps, emitted with its vtable in
// Unk_14e19a0.cpp.
#include "unsorted/unk_14b14a0/Unk_2444570.h"

// The node's kind. The original has the node's inline getter's out-of-line
// copy: its statics are weak.
struct Unk_14e1f30_Kind {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};
const Unk_239a418_Type* Unk_14e1f30();

// Whether an object's type is the node's or one derived from it.
static bool Unk_IsNode(Unk_239a498& object) {
    const Unk_239a418_Type* type = object.vf_type();
    const Unk_239a418_Type* kind = Unk_14e1f30();
    for (; type != nullptr; type = type->field_0)
        if (type == kind)
            return true;
    return false;
}

// 0x71014e1f30: also what the node's vf_type and its thunks (0x71014e1c70,
// 0x71014e1e40, 0x71014e1e50) call.
const Unk_239a418_Type* Unk_14e1f30() {
    return Unk_14e1f30_Kind::Unk_GetType();
}

// 0x71014e2020: hides the node (as vf10 shows one, telling it and then each
// of its ancestors), then its children, and its next siblings too if asked.
// The child and the sibling are held as references while they're walked:
// Unk_239a418_Ref2's copy (it tests the pointer it stored), which lets the
// null sibling's walk become a jump back to the top.
void Unk_14e2020(Unk_2444570* node, bool siblings) {
    Unk_239a498& object = *node;
    if (Unk_IsNode(object)) {
        Unk_2444570& self = static_cast<Unk_2444570&>(object);
        if (self.field_80) {
            self.vf20(false);
            for (Unk_2444570* parent = self.field_68; parent; parent = parent->field_68)
                parent->vf21(false, &self);
            self.field_80 = false;
        }
    }
    if (Unk_239a418_Ref2<Unk_2444570>(node->field_78).m_ptr)
        Unk_14e2020(Unk_239a418_Ref2<Unk_2444570>(node->field_78).m_ptr, true);
    if (siblings && Unk_239a418_Ref2<Unk_2444570>(node->field_70).m_ptr)
        Unk_14e2020(Unk_239a418_Ref2<Unk_2444570>(node->field_70).m_ptr, true);
}

// 0x71014e21c0: the same walk, a copy of its own.
void Unk_14e21c0(Unk_2444570* node, bool siblings) {
    Unk_239a498& object = *node;
    if (Unk_IsNode(object)) {
        Unk_2444570& self = static_cast<Unk_2444570&>(object);
        if (self.field_80) {
            self.vf20(false);
            for (Unk_2444570* parent = self.field_68; parent; parent = parent->field_68)
                parent->vf21(false, &self);
            self.field_80 = false;
        }
    }
    if (Unk_239a418_Ref2<Unk_2444570>(node->field_78).m_ptr)
        Unk_14e21c0(Unk_239a418_Ref2<Unk_2444570>(node->field_78).m_ptr, true);
    if (siblings && Unk_239a418_Ref2<Unk_2444570>(node->field_70).m_ptr)
        Unk_14e21c0(Unk_239a418_Ref2<Unk_2444570>(node->field_70).m_ptr, true);
}
