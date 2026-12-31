// Scope: common
// The constructor of the class with the vtable 0x710237ff18.
#include "Unk_237ff18.h"

// The object of its key is counted.
struct Unk_34e5d0_Object {
    u8 _0[0x50];
    u32 field_50;
};

static inline bool Unk_34e5d0_Any(Unk_237ff18_Node* node) {
    for (;;) {
        if (node->field_9a_1 != 0)
            return true;
        Unk_237ff18_Node* above = node->field_80 != nullptr ? node->field_80 : node->field_78;
        if (above == nullptr)
            return false;
        node = above;
    }
}

// 0x710034e5d0
Unk_237ff18::Unk_237ff18(void* object, void* a2, bool a3)
    : Unk_2382df8(Unk_237ff18_Key(object).Get(), 1) {
    Unk_237ff18_Node* node = static_cast<Unk_237ff18_Node*>(a2);
    Unk_379b50_set(reinterpret_cast<Unk_379b50*>(field_50));
    field_e8 = 0;
    field_f0 = 0;
    field_f8 = 0;
    field_130 = 0;
    field_138 = 0;
    field_140 = 0;
    field_148 = node;
    field_150 = 0;
    field_100 = 0;
    field_108 = 0;
    field_154_0 = 0x29d;
    field_154_11 = a3;
    field_154_12 = 0;
    field_154_12 = Unk_34e5d0_Any(node);
    ++static_cast<Unk_34e5d0_Object*>(field_10.field_0)->field_50;
    node->vf2();
    field_120 = 101.0f;
}
