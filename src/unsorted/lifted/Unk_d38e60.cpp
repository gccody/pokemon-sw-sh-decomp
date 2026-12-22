// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_d38e60_Self_f8;
struct Unk_d38e60_Self {
    u8 _0[0xf0];
    u32 field_f0;
    u8 _f4[0x4];
    Unk_d38e60_Self_f8* field_f8;
};
PKMN_OFFSET_ASSERT(Unk_d38e60_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_d38e60_Self, field_f8, 0xf8);
struct Unk_d38e60_Self_f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d38e60_Self_f8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d38e60_Self_f8, field_48, 0x48);
struct Unk_d398e0_Self {
    u8 _0[0xe0];
    f32 field_e0;
    u8 _e4[0xc];
    u32 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_d398e0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_d398e0_Self, field_f0, 0xf0);

// 0x7100d38e60
bool Unk_d38e60(void* a0) {
    Unk_d38e60_Self* self = static_cast<Unk_d38e60_Self*>(a0);
    if (self->field_f0 == 0) {
        return false;
    }
    self->field_f0 = 0;
    Unk_d38e60_Self_f8* p0 = self->field_f8;
    self->field_f8 = nullptr;
    if (p0 == nullptr) {
        return false;
    }
    reinterpret_cast<Unk_d38e60_Self_f8_48*>(&p0->field_48)->vf3();
    return false;
}

// 0x7100d398e0
bool Unk_d398e0(void* a0) {
    Unk_d398e0_Self* self = static_cast<Unk_d398e0_Self*>(a0);
    if (self->field_f0 == 1) {
        return self->field_e0 < 1.0f;
    }
    return false;
}
