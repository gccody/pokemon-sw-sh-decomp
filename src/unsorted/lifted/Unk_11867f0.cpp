// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_115ba20;
struct Unk_11867f0_Self_d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11867f0_Self_a0;
struct Unk_11867f0_Self_d0;
struct Unk_11867f0_Self {
    u64 _0[0x14];
    Unk_11867f0_Self_a0* field_a0;
    Unk_11867f0_Self_a0* field_a8;
    u8 _b0[0x20];
    Unk_11867f0_Self_d0* field_d0;
    Unk_11867f0_Self_d0* field_d8;
};
PKMN_OFFSET_ASSERT(Unk_11867f0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_11867f0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_11867f0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_11867f0_Self, field_d8, 0xd8);
struct Unk_11867f0_Self_a0 {
    Unk_11867f0_Self_d0* field_0;
    void* field_8;
    u8 field_10;
    u8 _11[0x7];
};
PKMN_OFFSET_ASSERT(Unk_11867f0_Self_a0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11867f0_Self_a0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11867f0_Self_a0, field_10, 0x10);
struct Unk_11867f0_Self_d0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_11867f0_Self_d0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_11867f0_Self_d0, field_54, 0x54);
bool Unk_115ba20_getField3b0(const Unk_115ba20*);
void Unk_115ba30(void*, bool);

// 0x71011867f0
bool Unk_11867f0(void* a0) {
    Unk_11867f0_Self* self = static_cast<Unk_11867f0_Self*>(a0);
    Unk_11867f0_Self_a0* p0 = self->field_a0;
    Unk_11867f0_Self_a0* p1 = self->field_a8;
    if (p0 != p1) {
        Unk_11867f0_Self_a0* p2 = p0;
        do {
            if (Unk_115ba20_getField3b0(static_cast<const Unk_115ba20*>(p2->field_8))) {
                Unk_11867f0_Self_d0* p3 = p2->field_0;
                if (p3 != nullptr) {
                    reinterpret_cast<Unk_11867f0_Self_d0_48*>(&p3->field_48)->vf2();
                }
                Unk_11867f0_Self_d0* p4 = self->field_d0;
                self->field_d0 = p3;
                if (p4 != nullptr) {
                    reinterpret_cast<Unk_11867f0_Self_d0_48*>(&p4->field_48)->vf3();
                }
            }
            p2 = p2 + 1;
        } while (p1 != p2);
    }
    Unk_11867f0_Self_d0* p5 = self->field_d0;
    if (p5 != nullptr) {
        if (__atomic_load_n(&p5->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_11867f0_Self_d0* p6 = self->field_d8;
            self->field_d8 = nullptr;
            if (p6 != nullptr) {
                reinterpret_cast<Unk_11867f0_Self_d0_48*>(&p6->field_48)->vf3();
            }
            Unk_11867f0_Self_a0* p7 = self->field_a0;
            Unk_11867f0_Self_a0* p8 = self->field_a8;
            if (p7 == p8) {
                return true;
            }
            Unk_11867f0_Self_a0* p9 = p7;
            do {
                if (p9->field_10 == 0) {
                    Unk_11867f0_Self_d0* p10 = p9->field_0;
                    if (p10 != nullptr) {
                        reinterpret_cast<Unk_11867f0_Self_d0_48*>(&p10->field_48)->vf2();
                    }
                    Unk_11867f0_Self_d0* p11 = self->field_d8;
                    self->field_d8 = p10;
                    if (p11 != nullptr) {
                        reinterpret_cast<Unk_11867f0_Self_d0_48*>(&p11->field_48)->vf3();
                    }
                }
                p9 = p9 + 1;
            } while (p8 != p9);
            return true;
        }
    }
    Unk_115ba30(self->field_a0->field_8, 1);
    return true;
}
