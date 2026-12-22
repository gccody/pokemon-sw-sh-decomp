// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_fe8670_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_fe8670_Self_8, field_54, 0x54);
struct Unk_fe8670_Self_0 {
    u64 _0[0x11];
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_fe8670_Self_0, field_88, 0x88);
struct Unk_fe8670_Self {
    Unk_fe8670_Self_0* field_0;
    Unk_fe8670_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_fe8670_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_fe8670_Self, field_8, 0x8);
struct Unk_fe8740_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_fe8740_Self_8, field_54, 0x54);
struct Unk_fe8740_Self_0 {
    u64 _0[0x11];
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_fe8740_Self_0, field_88, 0x88);
struct Unk_fe8740_Self {
    Unk_fe8740_Self_0* field_0;
    Unk_fe8740_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_fe8740_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_fe8740_Self, field_8, 0x8);

// 0x7100fe8670
void Unk_fe8670(void* a0) {
    Unk_fe8670_Self* self = static_cast<Unk_fe8670_Self*>(a0);
    Unk_fe8670_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    Unk_fe8670_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p1->field_88 = 0xa;
}

// 0x7100fe8740
void Unk_fe8740(void* a0) {
    Unk_fe8740_Self* self = static_cast<Unk_fe8740_Self*>(a0);
    Unk_fe8740_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    Unk_fe8740_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p1->field_88 = 0x14;
}
