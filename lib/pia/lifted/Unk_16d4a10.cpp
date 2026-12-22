// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_15b4f90;
struct Unk_16d4a10_Local18 {
    bool field_0;
    u8 _1[0x3];
};
PKMN_OFFSET_ASSERT(Unk_16d4a10_Local18, field_0, 0x0);
struct Unk_27fb310_Data_0 {
    u64 _0[0x16];
    u8 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_27fb310_Data_0, field_b0, 0xb0);
struct Unk_16d4a10_Self_40 {
    u32 _0[0x5];
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_16d4a10_Self_40, field_14, 0x14);
struct Unk_16d4a10_Self {
    u64 _0[0x6];
    void* field_30;
    u8 _38[0x8];
    Unk_16d4a10_Self_40* field_40;
};
PKMN_OFFSET_ASSERT(Unk_16d4a10_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16d4a10_Self, field_40, 0x40);
void Unk_15c90e0(void*);
void Unk_15c9c60(void*);
void Unk_15b4f90_call(const Unk_15b4f90*, void*, void*, void*, void*);
extern Unk_27fb310_Data_0* Unk_27fb310;

// 0x71016d4a10
void Unk_16d4a10(void* a0, u32 a1, u32 a2, u32 a3) {
    Unk_16d4a10_Self* self = static_cast<Unk_16d4a10_Self*>(a0);
    u32 l0;
    l0 = a1;
    Unk_16d4a10_Local18 l1;
    l1.field_0 = (a2 & 1) != 0;
    Unk_27fb310_Data_0* p0 = Unk_27fb310;
    u32 l2;
    l2 = a3;
    if (p0->field_b0 == 0) {
        return;
    }
    Unk_16d4a10_Self_40* p1 = self->field_40;
    if (p1->field_14 == 1) {
        Unk_15c90e0(p1);
    }
    Unk_15c9c60(self->field_40);
    Unk_15b4f90_call(static_cast<const Unk_15b4f90*>(self->field_30), self->field_40, &l0, &l1, &l2);
}
