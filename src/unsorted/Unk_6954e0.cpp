// Scope: common
// Placeholder names: rename once the classes are known.
#include <types.h>

struct Unk_6954e0_Entry {
    u32 field_0[0x9e8 / 4];
};
PKMN_SIZE_ASSERT(Unk_6954e0_Entry, 0x9e8);

struct Unk_6954e0_Self_78 {
    u8 _0[0x8];
    s32 field_8;
    Unk_6954e0_Entry* field_10;
};
PKMN_OFFSET_ASSERT(Unk_6954e0_Self_78, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6954e0_Self_78, field_10, 0x10);

struct Unk_6954e0_Self {
    u8 _0[0x78];
    Unk_6954e0_Self_78* field_78;
    u8 _80[0x788 - 0x80];
    void** field_788;
};
PKMN_OFFSET_ASSERT(Unk_6954e0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_6954e0_Self, field_788, 0x788);

struct Unk_17df4a0_Self;
u64 Unk_17df150(void*, u32, void*);
void Unk_17df200(Unk_17df4a0_Self*, s32, u64, s32, u32, bool, bool, u64);

// 0x71006954e0
void Unk_6954e0(void* a0, s32 index, s32 a2, u64 a3, s32 slot, u32 mask, bool a6) {
    Unk_6954e0_Self* self = static_cast<Unk_6954e0_Self*>(a0);
    for (s32 i = 0; i < self->field_78->field_8; ++i) {
        if (self->field_78->field_10[i].field_0[2 + slot] & mask) {
            const s32 id = index * 3 + a2;
            Unk_17df150(self->field_78, id, self->field_788[index]);
            Unk_17df200(reinterpret_cast<Unk_17df4a0_Self*>(self->field_78), id, a3, slot, mask, a6,
                        true, 0);
            return;
        }
    }
}
