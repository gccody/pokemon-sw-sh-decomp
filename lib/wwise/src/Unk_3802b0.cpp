// Scope: common
// Two settings of a node, from the nearest of its parents that has its own.
// Placeholder names.
#include "Unk_237c170.h"

struct Unk_3bedd0_Node;

// 0x71003802b0
u32 Unk_3802b0(Unk_3bedd0_Node* object, u32* out) {
    Unk_2381d78* node = reinterpret_cast<Unk_2381d78*>(object);
    while (!node->field_9c_12 && node->field_78 != nullptr)
        node = static_cast<Unk_2381d78*>(node->field_78);
    *out = node->field_b0_3;
    return node->field_b1_0;
}
