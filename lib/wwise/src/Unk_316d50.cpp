// Scope: common
// Which child of a container plays next, and what is told about it.
#include <types.h>

struct Unk_316d50_Random {
    u8 _0[0xa];
    s16 field_a;  // where it is
};
PKMN_OFFSET_ASSERT(Unk_316d50_Random, field_a, 0xa);

struct Unk_316d50_Node {
    u8 _0[0x10];
    u32 field_10;  // ID
    u8 _14[0x14];
    u32 field_28;  // how many it has
    u8 _2c[4];
    u32 field_30;  // how it chooses
    u8 _34[4];
    Unk_316d50_Random* field_38;
};
PKMN_OFFSET_ASSERT(Unk_316d50_Node, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_316d50_Node, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_316d50_Node, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_316d50_Node, field_38, 0x38);

struct Unk_316d50_Item {
    Unk_316d50_Node* field_0;
    u16 field_8;  // times left
    u8 field_a_0 : 1;
    u8 field_a_1 : 1;  // without an end
    u8 _b[5];
    Unk_316d50_Random* field_10;
};
PKMN_OFFSET_ASSERT(Unk_316d50_Item, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_316d50_Item, field_10, 0x10);

struct Unk_316d50_T {
    u8 _0[8];
    u32 field_8;
    u8 _c[0x34];
    u8 field_40_0 : 1;
};
PKMN_OFFSET_ASSERT(Unk_316d50_T, field_8, 0x8);

u32 Unk_317ac0(void*, void*, void*);
Unk_316d50_Random* Unk_316400(void*);
void Unk_317fc0(void*, void*, void*);
void Unk_38f250(void*, u32, u32, u32, void*, void*);
extern void* Unk_24bbc08;
// The next one in order.
static inline u16 Unk_316d50_Next(Unk_316d50_T* self, Unk_316d50_Item* item, bool* ended) {
    *ended = false;
    Unk_316d50_Random* state;
    if (item->field_0->field_30 == 1 || item->field_0->field_30 == 3) {
        state = Unk_316400(item->field_0);
    } else {
        state = item->field_10;
    }
    u16 left = 0;
    if (state != nullptr) {
        Unk_316d50_Node* node = item->field_0;
        if (self->field_40_0 && node->field_38 == state) {
            Unk_317fc0(self, node, state);
        }
        if (state->field_a + 1 != node->field_28) {
            return ++state->field_a;
        }
        state->field_a = 0;
        if (item->field_a_0) {
            if (item->field_a_1) {
                return 0;
            }
            left = --item->field_8;
        }
    }
    if (left == 0) {
        *ended = true;
        return 0;
    }
    return state->field_a;
}

static inline u16 Unk_316d50_Choose(Unk_316d50_T* self, Unk_316d50_Item* item, bool* ended) {
    switch (item->field_0->field_30) {
        case 2:
        case 3:
            return Unk_317ac0(self, item, ended);
        case 0:
        case 1:
            return Unk_316d50_Next(self, item, ended);
    }
    return 0;
}

// 0x7100316d50: which one a container plays next
// 0x7100316d50
u16 Unk_316d50(void* a0, void* a1, void* a2) {
    Unk_316d50_T* self = static_cast<Unk_316d50_T*>(a0);
    Unk_316d50_Item* item = static_cast<Unk_316d50_Item*>(a1);
    bool* ended = static_cast<bool*>(a2);
    Unk_316d50_Node* node = item->field_0;
    u16 next;
    next = Unk_316d50_Choose(self, item, ended);
    if (!*ended && node != nullptr) {
        u32 count = node->field_28;
        u32 which = next;
        u32 stop = 0;
        Unk_38f250(Unk_24bbc08, self->field_8, node->field_10, count, &which, &stop);
        if (which < count) {
            next = which;
        }
        *ended = stop != 0;
    }
    return next;
}
