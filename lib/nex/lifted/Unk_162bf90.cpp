// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_162ccc0;
struct Unk_162bf90_Self {
    u8 _0[0x21];
    u8 field_21;
    u8 _22[0x56];
    u64 field_78;
    void* field_80;
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_162bf90_Self, field_21, 0x21);
PKMN_OFFSET_ASSERT(Unk_162bf90_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_162bf90_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_162bf90_Self, field_88, 0x88);
struct Unk_162cc70_Self_0;
struct Unk_162cc70_Self {
    Unk_162cc70_Self_0* field_0;
    Unk_162cc70_Self_0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_162cc70_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_162cc70_Self, field_8, 0x8);
struct Unk_162cc70_Self_0 {
    u64 _0[0x1];
    Unk_162cc70_Self_0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_162cc70_Self_0, field_8, 0x8);
u32 Unk_162ccc0_check(const Unk_162ccc0*);
void Unk_162cae0(u64);

// 0x710162bf90
bool Unk_162bf90(void* a0) {
    Unk_162bf90_Self* self = static_cast<Unk_162bf90_Self*>(a0);
    if (self->field_21 == 0) {
        return false;
    }
    if (Unk_162ccc0_check(static_cast<const Unk_162ccc0*>(self->field_80)) == 0) {
        return true;
    }
    if (Unk_162ccc0_check(static_cast<const Unk_162ccc0*>(self->field_88)) != 0) {
        return self->field_78 != 0;
    }
    return true;
}

// 0x710162cc70
void Unk_162cc70(void* a0) {
    Unk_162cc70_Self* self = static_cast<Unk_162cc70_Self*>(a0);
    Unk_162cc70_Self_0* p0 = self->field_0;
    self->field_0 = p0->field_8;
    if (p0 != self->field_8) {
        Unk_162cae0(reinterpret_cast<u64>(p0));
        return;
    }
    self->field_8 = nullptr;
    Unk_162cae0(reinterpret_cast<u64>(p0));
}
