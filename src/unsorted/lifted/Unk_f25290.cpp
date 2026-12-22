// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2444570;
struct Unk_eb7b00_Query;
struct Unk_f25290_Self_4c0_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f25290_Local40 {
    u64* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_f25290_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f25290_Local40, field_8, 0x8);
struct Unk_f25290_Self_4c0;
struct Unk_f25290_Self {
    u64 _0[0x98];
    Unk_f25290_Self_4c0* field_4c0;
    u8 _4c8[0x108];
    u64 field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_f25290_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_f25290_Self, field_5d0, 0x5d0);
struct Unk_f25290_Self_4c0_58;
struct Unk_f25290_Self_4c0 {
    u64 _0[0xb];
    Unk_f25290_Self_4c0_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_f25290_Self_4c0, field_58, 0x58);
struct Unk_f25290_Self_4c0_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f25290_Self_4c0_58, field_48, 0x48);
void Unk_eb7b00(Unk_2444570*, Unk_eb7b00_Query*, bool);

// 0x7100f25290
void Unk_f25290(void* a0) {
    Unk_f25290_Self* self = static_cast<Unk_f25290_Self*>(a0);
    Unk_f25290_Self_4c0* p0 = self->field_4c0;
    u64 v1;
    if (p0 != nullptr) {
        Unk_f25290_Self_4c0_58* p1 = p0->field_58;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_f25290_Self_4c0_58_48*>(&p1->field_48)->vf2();
            reinterpret_cast<Unk_f25290_Self_4c0_58_48*>(&p1->field_48)->vf3();
            Unk_f25290_Self_4c0_58* p2 = self->field_4c0->field_58;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_f25290_Self_4c0_58_48*>(&p2->field_48)->vf2();
            }
            u64 l1;
            Unk_f25290_Local40 l0;
            l0.field_0 = &l1;
            l1 = 0;
            l0.field_8 = 0xe2c06acab97c29c2;
            Unk_eb7b00(reinterpret_cast<Unk_2444570*>(p2), reinterpret_cast<Unk_eb7b00_Query*>(&l0),
                       false);
            u64 v0 = l1;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_f25290_Self_4c0_58_48*>(&p2->field_48)->vf3();
                v1 = v0;
            } else {
                v1 = v0;
            }
        } else {
            v1 = 0;
        }
    } else {
        v1 = 0;
    }
    self->field_5d0 = v1;
}
