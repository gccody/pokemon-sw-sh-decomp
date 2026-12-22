// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_fee8a0_Local18 {
    bool field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_fee8a0_Local18, field_0, 0x0);
struct Unk_fee8a0_Self {
    u8 _0[0xc1];
    u8 field_c1;
    u8 field_c2;
};
PKMN_OFFSET_ASSERT(Unk_fee8a0_Self, field_c1, 0xc1);
PKMN_OFFSET_ASSERT(Unk_fee8a0_Self, field_c2, 0xc2);
struct Unk_feede0_Self {
    u8 _0[0xc1];
    u8 field_c1;
    u8 field_c2;
};
PKMN_OFFSET_ASSERT(Unk_feede0_Self, field_c1, 0xc1);
PKMN_OFFSET_ASSERT(Unk_feede0_Self, field_c2, 0xc2);
bool Unk_fee930(void*, u32, void*);
u64 Unk_1061810(u64);
extern u64 Unk_27d1048;

// 0x7100fee8a0
bool Unk_fee8a0(void* a0) {
    Unk_fee8a0_Self* self = static_cast<Unk_fee8a0_Self*>(a0);
    u8 v0 = self->field_c1;
    if (v0 == 0) {
        return false;
    }
    u8 v1 = self->field_c2;
    if (v1 == 0) {
        return false;
    }
    u32 v2 = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xc3);
    u16 v3 = *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0xc7);
    Unk_fee8a0_Local18 l0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x1) = v2;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0x5) = v3;
    l0.field_0 = true;
    bool r0 = Unk_fee930(self, 1, &l0);
    l0.field_0 = false;
    if (!r0) {
        return false;
    }
    self->field_c1 = 0;
    return true;
}

// 0x7100feede0
void Unk_feede0(void* a0, u64, u64 a2) {
    Unk_feede0_Self* self = static_cast<Unk_feede0_Self*>(a0);
    if (Unk_1061810(Unk_27d1048) == a2) {
        return;
    }
    if (self->field_c2 == 0) {
        return;
    }
    self->field_c1 = 1;
}
