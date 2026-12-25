// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_fee930_Order;
struct Unk_fee930_Self;
struct Unk_fee8a0_Local18 {
    bool field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_fee8a0_Local18, field_0, 0x0);
struct Unk_fee8a0_Self {
    u8 _0[0xc1];
    bool field_c1;
    u8 field_c2;
};
PKMN_OFFSET_ASSERT(Unk_fee8a0_Self, field_c1, 0xc1);
PKMN_OFFSET_ASSERT(Unk_fee8a0_Self, field_c2, 0xc2);
struct Unk_feeb80_Local18 {
    bool field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_feeb80_Local18, field_0, 0x0);
bool Unk_fee930(Unk_fee930_Self*, bool, const Unk_fee930_Order*);

// 0x7100fee8a0
bool Unk_fee8a0(void* a0) {
    Unk_fee8a0_Self* self = static_cast<Unk_fee8a0_Self*>(a0);
    if (!self->field_c1) {
        return false;
    }
    if (self->field_c2 == 0) {
        return false;
    }
    u32 v0 = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xc3);
    u16 v1 = *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0xc7);
    Unk_fee8a0_Local18 l0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x1) = v0;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0x5) = v1;
    l0.field_0 = true;
    bool r0 = Unk_fee930(reinterpret_cast<Unk_fee930_Self*>(self), true,
                         reinterpret_cast<const Unk_fee930_Order*>(&l0));
    l0.field_0 = false;
    if (!r0) {
        return false;
    }
    self->field_c1 = false;
    return true;
}

// 0x7100feeb80
bool Unk_feeb80(void* a0, u32 a1) {
    Unk_feeb80_Local18 l0;
    l0.field_0 = false;
    return Unk_fee930(static_cast<Unk_fee930_Self*>(a0), (a1 & 1) != 0,
                      reinterpret_cast<const Unk_fee930_Order*>(&l0));
}
