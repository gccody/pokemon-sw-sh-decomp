// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e47260;
struct Unk_e46a40_Self_2e0;
struct Unk_e46a40_Self {
    u64 _0[0x5c];
    Unk_e46a40_Self_2e0* field_2e0;
    Unk_e46a40_Self_2e0* field_2e8;
    u32 field_2f0;
    u32 field_2f4;
    u8 _2f8[0x4];
    u8 field_2fc;
};
PKMN_OFFSET_ASSERT(Unk_e46a40_Self, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_e46a40_Self, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_e46a40_Self, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_e46a40_Self, field_2f4, 0x2f4);
PKMN_OFFSET_ASSERT(Unk_e46a40_Self, field_2fc, 0x2fc);
struct Unk_e46a40_Self_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e46a40_Self_2e0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x8];
    u8 field_58;
    u8 _59[0x1];
    u8 field_5a;
};
PKMN_OFFSET_ASSERT(Unk_e46a40_Self_2e0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e46a40_Self_2e0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_e46a40_Self_2e0, field_5a, 0x5a);
void Unk_e47260_call(Unk_e47260*);
void Unk_e44e10(void*, u32, u32);
void Unk_e47220(void*);
void Unk_e472a0(void*);

// 0x7100e46a40
void Unk_e46a40(void* a0) {
    Unk_e46a40_Self* self = static_cast<Unk_e46a40_Self*>(a0);
    Unk_e46a40_Self_2e0* p0 = self->field_2e0;
    if (p0 == nullptr && self->field_2e8 == nullptr) {
        return;
    }
    u32 v0 = self->field_2f0;
    if (v0 != 2) {
        if (v0 != 1) {
            if (v0 == 0 && self->field_2f4 != 0x1e && self->field_2e8 == nullptr) {
                if (p0 != nullptr) {
                    reinterpret_cast<Unk_e46a40_Self_2e0_48*>(&p0->field_48)->vf2();
                    Unk_e46a40_Self_2e0* p1 = self->field_2e8;
                    self->field_2e8 = p0;
                    if (p1 != nullptr) {
                        reinterpret_cast<Unk_e46a40_Self_2e0_48*>(&p1->field_48)->vf3();
                    }
                    Unk_e47260_call(reinterpret_cast<Unk_e47260*>(self->field_2e0));
                    Unk_e46a40_Self_2e0* p2 = self->field_2e0;
                    self->field_2e0 = nullptr;
                    if (p2 != nullptr) {
                        reinterpret_cast<Unk_e46a40_Self_2e0_48*>(&p2->field_48)->vf3();
                    }
                }
                Unk_e44e10(self, self->field_2f4, 0);
                self->field_2f4 = 0x1e;
                self->field_2fc = 0;
            }
        } else {
            if (p0->field_58 != 0) {
                Unk_e47220(p0);
                self->field_2f0 = 2;
            }
        }
    } else {
        if (self->field_2fc != 0) {
            self->field_2f0 = 0;
        }
    }
    Unk_e46a40_Self_2e0* p3 = self->field_2e0;
    if (p3 != nullptr) {
        Unk_e472a0(p3);
    }
    Unk_e46a40_Self_2e0* p4 = self->field_2e8;
    if (p4 == nullptr) {
        return;
    }
    Unk_e472a0(p4);
    Unk_e46a40_Self_2e0* p5 = self->field_2e8;
    if (p5->field_5a == 0) {
        return;
    }
    self->field_2e8 = nullptr;
    if (p5 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_e46a40_Self_2e0_48*>(&p5->field_48)->vf3();
}
