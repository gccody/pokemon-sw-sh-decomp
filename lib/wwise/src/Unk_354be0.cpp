// Scope: common
#include <types.h>
#include "wwise/src/sorted_array.h"
struct Unk_354be0_Node {
    u8 _0[0x10];
    u32 field_10;
};
struct Unk_354be0_GetKey {
    static u32& Get(void*& item) { return reinterpret_cast<Unk_354be0_Node*&>(item)->field_10; }
};
typedef Unk_SortedKeyArray<u32, void*, Unk_354be0_GetKey> Unk_354be0_Children;
struct Unk_354be0_Arg1 {
    u8 _0[0x10];
    u32 field_10;
    u8 _14[0x6c];
    void* field_80;
    u8 _88[0x16];
    u8 field_9e;
};
PKMN_OFFSET_ASSERT(Unk_354be0_Arg1, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_354be0_Arg1, field_9e, 0x9e);
struct Unk_354be0_Self {
    u8 _0[0x10];
    u32 field_10;
    u8 _14[0x8c];
    Unk_354be0_Children field_a0;
    u8 _b0[0x8];
    Unk_354be0_Children field_b8;
};
PKMN_OFFSET_ASSERT(Unk_354be0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_354be0_Self, field_b8, 0xb8);

// 0x7100354be0
u32 Unk_354be0(void* a0, void* a1) {
    Unk_354be0_Self* self = static_cast<Unk_354be0_Self*>(a0);
    Unk_354be0_Arg1* p1_ = static_cast<Unk_354be0_Arg1*>(a1);
    if (p1_->field_80 != nullptr) {
        return 0x15;
    }
    u32 v0 = p1_->field_10;
    if (!(p1_->field_9e & 2)) {
        return self->field_a0.Exists(v0) != nullptr ? 5 : 1;
    }
    if (self->field_b8.Exists(v0) != nullptr) {
        return 5;
    }
    return self->field_10 == v0 ? 0x17 : 1;
}
