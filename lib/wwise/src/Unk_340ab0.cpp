// Scope: common
// The exceptions of an action, and the kinds of actions that set a property of
// every node but the exceptions. Placeholder names.
#include "Unk_340ab0.h"

// 0x710033d3a0
u32 Unk_33d3a0(Unk_340ab0_T* self, Unk_340ab0_Exception item) {
    if (self->field_38.Exists(item) != nullptr)
        return 1;
    return self->field_38.AddLastGrow(item) != nullptr ? 1 : 2;
}

// 0x710033d530
void Unk_33d530(Unk_340ab0_T* self, Unk_340ab0_Exception item) {
    self->field_38.Remove(item);
}

// 0x710033e9f0
void Unk_33e9f0(Unk_340ab0_T* self, Unk_340ab0_Node* node) {
    if (!self->Excepts(reinterpret_cast<Unk_2382098*>(node)))
        node->vf47(self->field_36_0, Unk_33e2d0(self));
}

// 0x710033ea90
void Unk_33ea90(Unk_340ab0_T* self, Unk_340ab0_Node* node, void* object) {
    if (!self->Excepts(reinterpret_cast<Unk_2382098*>(node)))
        node->vf46(object, self->field_36_0, Unk_33e2d0(self));
}

// 0x7100340ab0
void Unk_340ab0(Unk_340ab0_T* self, Unk_2382098* node) {
    if (!self->Excepts(node))
        self->vf16(node);
}

// 0x7100340b10
void Unk_340b10(Unk_340ab0_T* self, Unk_2382098* node, void* object) {
    if (!self->Excepts(node))
        self->vf17(node, object);
}
