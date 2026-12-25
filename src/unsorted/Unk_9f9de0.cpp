// Scope: common
#include <types.h>
struct Unk_9f9de0_Self_8 {
    u64 _0[0x2ec];
    s32 field_1760;
    u8 _1764[0x1c];
    u32 field_1780;
};
PKMN_OFFSET_ASSERT(Unk_9f9de0_Self_8, field_1760, 0x1760);
PKMN_OFFSET_ASSERT(Unk_9f9de0_Self_8, field_1780, 0x1780);
struct Unk_9f9de0_Self {
    u64 _0[0x1];
    Unk_9f9de0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_9f9de0_Self, field_8, 0x8);
struct Unk_9f9de0_Local48 {
    u32 _0[0x1];
    u8 field_4[0x4];
    u8 field_8[0x4];
    u8 field_c[0x4];
    u8 field_10[0x4];
    u8 field_14[0x8];
};
PKMN_OFFSET_ASSERT(Unk_9f9de0_Local48, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_9f9de0_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9f9de0_Local48, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_9f9de0_Local48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_9f9de0_Local48, field_14, 0x14);
struct Unk_9f9de0_Local60 {
    u32 _0[0x1];
    u8 field_4[0x4];
    u8 field_8[0x4];
    u8 field_c[0x4];
    u8 field_10[0x4];
    u8 field_14[0x8];
};
PKMN_OFFSET_ASSERT(Unk_9f9de0_Local60, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_9f9de0_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9f9de0_Local60, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_9f9de0_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_9f9de0_Local60, field_14, 0x14);
void Unk_140b690(u64, void*, u32);

// 0x71009f9de0
void Unk_9f9de0(void* a0, u64 a1) {
    Unk_9f9de0_Self* self = static_cast<Unk_9f9de0_Self*>(a0);
    u32 a[6];
    u32 b[6];
    for (u32 i = 0; i < 6; ++i) {
        Unk_140b690(a1, &a[i], 1);
        Unk_140b690(a1, &b[i], 1);
    }
    Unk_9f9de0_Self_8* p0 = self->field_8;
    if (a[p0->field_1760] != 0) {
        p0->field_1780 = a[p0->field_1760];
    }
}
