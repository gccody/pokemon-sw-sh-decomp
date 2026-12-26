// Scope: common
#include <types.h>
#include "wwise/src/Unk_KeyArray.h"
struct Unk_35ba80_Node {
    u32 field_0;
    union {
        u32 field_4;
        struct {
            u16 first;
            u16 count;
        } children;
    };
    u16 field_8;
    u16 field_a;
};
PKMN_SIZE_ASSERT(Unk_35ba80_Node, 0xc);
struct Unk_35ba80_Self {
    u64 _0;
    Unk_35ba80_Node* field_8;
};
PKMN_OFFSET_ASSERT(Unk_35ba80_Self, field_8, 0x8);
typedef bool (*Unk_35ba80_Func)(u32, u32, u64);

static Unk_35ba80_Node* Unk_35ba80_Find(Unk_35ba80_Node* nodes, u32 count, u32 key) {
    s32 top = 0;
    s32 bottom = count - 1;
    do {
        s32 mid = top + (bottom - top) / 2;
        Unk_35ba80_Node* node = nodes + mid;
        if (key < node->field_0)
            bottom = mid - 1;
        else if (key > node->field_0)
            top = mid + 1;
        else
            return node;
    } while (top <= bottom);
    return nullptr;
}
struct Unk_35b700_Arg2 {
    u64 _0[0x2];
    u32 field_10;
    u32 field_14;
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_35b700_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_35b700_Arg2, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_35b700_Arg2, field_18, 0x18);
struct Unk_35b700_Arg1 {
    u64 _0[0x1];
    u16 field_8;
};
PKMN_OFFSET_ASSERT(Unk_35b700_Arg1, field_8, 0x8);

// 0x710035b700
void Unk_35b700(void* a0, void* a1, void* a2) {
    Unk_35b700_Arg1* p1_ = static_cast<Unk_35b700_Arg1*>(a1);
    Unk_35b700_Arg2* p2_ = static_cast<Unk_35b700_Arg2*>(a2);
    Unk_35b700_Arg1** r0 = reinterpret_cast<Unk_GrowArray<Unk_35b700_Arg1*, Unk_PoolDefault, 4>*>(p2_)->AddLast();
    if (r0 == nullptr) {
        return;
    }
    *r0 = p1_;
    u16 v0 = p1_->field_8;
    if (v0 == 0x64) {
        ++p2_->field_10;
    } else {
        if (v0 == 0) {
            ++p2_->field_14;
        }
    }
    p2_->field_18 += v0;
}
void Unk_35ba80(void* a0, void* a1, void* a2, u32 a3, u64 a4, u32 a5, u64 a6, u64 a7);

// 0x710035ba80
void Unk_35ba80(void* a0, void* a1, void* a2, u32 a3, u64 a4, u32 a5, u64 a6, u64 a7) {
    Unk_35ba80_Self* self = static_cast<Unk_35ba80_Self*>(a0);
    Unk_35ba80_Node* parent = static_cast<Unk_35ba80_Node*>(a1);
    u32* path = static_cast<u32*>(a2);
    Unk_35ba80_Func func = reinterpret_cast<Unk_35ba80_Func>(a6);
    if (self->field_8 != nullptr) {
        u32 count = parent->children.count;
        Unk_35ba80_Node* nodes = self->field_8 + parent->children.first;
        Unk_35ba80_Node* node = Unk_35ba80_Find(nodes, count, *path);
        if (node != nullptr) {
            if (a3 == 1) {
                if (func == nullptr || func(a5, node->field_4, a7))
                    Unk_35b700(self, node, reinterpret_cast<void*>(a4));
            } else {
                Unk_35ba80(self, node, path + 1, a3 - 1, a4, a5, a6, a7);
            }
        }
        if (nodes->field_0 == 0 && *path != 0) {
            if (a3 == 1) {
                if (func == nullptr || func(a5, nodes->field_4, a7))
                    Unk_35b700(self, nodes, reinterpret_cast<void*>(a4));
            } else {
                Unk_35ba80(self, nodes, path + 1, a3 - 1, a4, a5, a6, a7);
            }
        }
    }
}

Unk_35ba80_Node* Unk_35be10(void* a0, void* a1, void* a2, u32 a3, u32 a4, u64 a5, u64 a6);

// 0x710035be10: the first of them that the function takes
Unk_35ba80_Node* Unk_35be10(void* a0, void* a1, void* a2, u32 a3, u32 a4, u64 a5, u64 a6) {
    Unk_35ba80_Self* self = static_cast<Unk_35ba80_Self*>(a0);
    Unk_35ba80_Node* parent = static_cast<Unk_35ba80_Node*>(a1);
    u32* path = static_cast<u32*>(a2);
    Unk_35ba80_Func func = reinterpret_cast<Unk_35ba80_Func>(a5);
    if (self->field_8 == nullptr) return nullptr;
    Unk_35ba80_Node* nodes = self->field_8 + parent->children.first;
    u32 count = parent->children.count;
    Unk_35ba80_Node* node = Unk_35ba80_Find(nodes, count, *path);
    if (node != nullptr) {
        if (a3 == 1) {
            if (func == nullptr) return node; return func(a4, node->field_4, a6) ? node : nullptr;
        }
        node = Unk_35be10(self, node, path + 1, a3 - 1, a4, a5, a6);
        if (node != nullptr) return node;
    }
    if (nodes->field_0 == 0 && *path != 0) {
        if (a3 == 1) {
            if (func == nullptr) return nodes; return func(a4, nodes->field_4, a6) ? nodes : nullptr;
        }
        node = Unk_35be10(self, nodes, path + 1, a3 - 1, a4, a5, a6);
        if (node != nullptr) return node;
    }
    return nullptr;
}
