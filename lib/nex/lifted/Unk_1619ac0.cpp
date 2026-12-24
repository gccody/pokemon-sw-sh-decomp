// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1619ac0_Self_b0_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual bool vf9();
};
struct Unk_1619ac0_Self_b0;
struct Unk_1619ac0_Self {
    u64 _0[0x16];
    Unk_1619ac0_Self_b0* field_b0;
    u8 _b8[0x8];
    u32 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_1619ac0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1619ac0_Self, field_c0, 0xc0);
struct Unk_1619ac0_Self_b0 {
    u64 _0[0x2];
    Unk_1619ac0_Self_b0_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1619ac0_Self_b0, field_10, 0x10);

// 0x7101619ac0
bool Unk_1619ac0(void* a0, u32 a1) {
    Unk_1619ac0_Self* self = static_cast<Unk_1619ac0_Self*>(a0);
    switch (a1) {
    default:
        return false;
    case 4:
        if (self->field_c0 != 0) {
            return false;
        }
        if (self->field_b0->field_10->vf9()) {
            return false;
        }
        self->field_c0 = 1;
        return false;
    case 5:
        if (self->field_c0 != 0) {
            return false;
        }
        if (self->field_b0->field_10->vf9()) {
            return false;
        }
        self->field_c0 = 2;
        return false;
    case 6:
        if (self->field_c0 != 0) {
            return false;
        }
        if (self->field_b0->field_10->vf9()) {
            return false;
        }
        self->field_c0 = 3;
        return false;
    case 7:
        if (self->field_c0 != 0) {
            return false;
        }
        if (self->field_b0->field_10->vf9()) {
            return false;
        }
        self->field_c0 = 4;
        return false;
    case 8:
        if (self->field_c0 != 0) {
            return false;
        }
        if (self->field_b0->field_10->vf9()) {
            return false;
        }
        self->field_c0 = 5;
        return false;
    case 9:
        if (self->field_c0 != 0) {
            return false;
        }
        if (self->field_b0->field_10->vf9()) {
            return false;
        }
        self->field_c0 = 6;
        return false;
    case 0:
        return true;
    }
}
