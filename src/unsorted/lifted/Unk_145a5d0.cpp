// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1345d10;
struct Unk_145a5d0_Local60 {
    u64 field_0;
    bool field_8;
    u8 _9[0x7];
};
PKMN_OFFSET_ASSERT(Unk_145a5d0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_145a5d0_Local60, field_8, 0x8);
struct Unk_145a5d0_Self_18;
struct Unk_145a5d0_Self {
    u64 _0[0x2];
    void* field_10;
    Unk_145a5d0_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_145a5d0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_145a5d0_Self, field_18, 0x18);
struct Unk_1345d10_Result_1c8 {
    u8 field_0;
    u8 _1[0x1cf];
};
PKMN_OFFSET_ASSERT(Unk_1345d10_Result_1c8, field_0, 0x0);
struct Unk_145a5d0_Self_18 {
    u64 _0[0x14];
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_145a5d0_Self_18, field_a0, 0xa0);
struct Unk_1345d10_Result {
    u64 _0[0x39];
    u8 field_1c8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1345d10_Result, field_1c8, 0x1c8);
Unk_1345d10_Result* Unk_1345d10_getField230Ptr(Unk_1345d10*);
void Unk_145b3f0(void*, void*);
bool Unk_1345bd0(u64, u32);

struct Unk_145a5d0_Item {
    Unk_145a5d0_Item(u32 kind, u32 index, u32 at)
        : field_0(kind), field_4(index), field_6(at), field_8(false) {}
    u64 field_0 : 32;
    u64 field_4 : 16;
    u64 field_6 : 16;
    bool field_8;
};
static inline void* Unk_145a5d0_Own(Unk_145a5d0_Item&& item) {
    return &item;
}

// 0x710145a5d0 (Sword), 0x710145a660 (Shield)
void Unk_145a5d0(u64 a0) {
    Unk_145a5d0_Self* self = reinterpret_cast<Unk_145a5d0_Self*>(a0);
    Unk_1345d10_Result_1c8* items = reinterpret_cast<Unk_1345d10_Result_1c8*>(
        Unk_1345d10_getField230Ptr(static_cast<Unk_1345d10*>(self->field_10))->field_1c8);
    u32 count = 0;
    for (u32 i = 0; i < 300; ++i) {
        if (items[i].field_0 == 0) {
            const u32 at = count++;
            Unk_145b3f0(self->field_18->field_a0, Unk_145a5d0_Own(Unk_145a5d0_Item(0, i, at)));
        }
    }
    for (u32 i = 0; i < 31; ++i) {
        if (Unk_1345bd0(reinterpret_cast<u64>(self->field_10), i)) {
            const u32 at = count++;
            Unk_145b3f0(self->field_18->field_a0, Unk_145a5d0_Own(Unk_145a5d0_Item(1, i, at)));
        }
    }
}
