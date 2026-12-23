// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_fcc0f0_Self_70 {
    u8 _0[0x197];
    bool field_197;
};
PKMN_OFFSET_ASSERT(Unk_fcc0f0_Self_70, field_197, 0x197);
struct Unk_fcc0f0_Self {
    u64 _0[0xe];
    Unk_fcc0f0_Self_70* field_70;
    u8 _78[0x28];
    void* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_fcc0f0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_fcc0f0_Self, field_a0, 0xa0);
struct Unk_fcc110_Self_10 {
    u8 _0[0x197];
    bool field_197;
};
PKMN_OFFSET_ASSERT(Unk_fcc110_Self_10, field_197, 0x197);
struct Unk_fcc110_Self {
    u64 _0[0x2];
    Unk_fcc110_Self_10* field_10;
    u8 _18[0x28];
    void* field_40;
};
PKMN_OFFSET_ASSERT(Unk_fcc110_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_fcc110_Self, field_40, 0x40);
void* Unk_fd1ae0(void*, bool);

// 0x7100fcc0f0
void* Unk_fcc0f0(void* a0) {
    Unk_fcc0f0_Self* self = static_cast<Unk_fcc0f0_Self*>(a0);
    void* p0 = self->field_a0;
    if (p0 != nullptr) {
        Unk_fcc0f0_Self_70* p1 = self->field_70;
        if (p1 != nullptr) {
            return Unk_fd1ae0(p0, p1->field_197);
        }
        return p0;
    }
    return p0;
}

// 0x7100fcc110
void* Unk_fcc110(void* a0) {
    Unk_fcc110_Self* self = static_cast<Unk_fcc110_Self*>(a0);
    void* p0 = self->field_40;
    if (p0 != nullptr) {
        Unk_fcc110_Self_10* p1 = self->field_10;
        if (p1 != nullptr) {
            return Unk_fd1ae0(p0, p1->field_197);
        }
        return p0;
    }
    return p0;
}
