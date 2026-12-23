// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_d35c00_Self_4b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(void*);
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d35c00_Self_4b0, field_48, 0x48);
struct Unk_d35c00_Arg1 {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_d35c00_Arg1, field_8, 0x8);
struct Unk_d35c00_Self_4b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d35c00_Self {
    u64 _0[0x96];
    Unk_d35c00_Self_4b0* field_4b0;
    Unk_d35c00_Self_4b0* field_4b8;
    Unk_d35c00_Self_4b0* field_4c0;
    Unk_d35c00_Self_4b0* field_4c8;
};
PKMN_OFFSET_ASSERT(Unk_d35c00_Self, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_d35c00_Self, field_4b8, 0x4b8);
PKMN_OFFSET_ASSERT(Unk_d35c00_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_d35c00_Self, field_4c8, 0x4c8);

// 0x7100d35c00
void Unk_d35c00(void* a0, void* a1) {
    Unk_d35c00_Self* self = static_cast<Unk_d35c00_Self*>(a0);
    Unk_d35c00_Arg1* p1_ = static_cast<Unk_d35c00_Arg1*>(a1);
    self->field_4b0->vf9();
    u32 v0 = p1_->field_8;
    Unk_d35c00_Self_4b0* p1;
    switch (v0) {
        case 1: {
            Unk_d35c00_Self_4b0* p0 = self->field_4b8;
            p1 = p0;
            if (p1 != nullptr) {
                reinterpret_cast<Unk_d35c00_Self_4b0_48*>(&p1->field_48)->vf2();
            }
            Unk_d35c00_Self_4b0* p2 = self->field_4b0;
            self->field_4b0 = p1;
            if (p2 == nullptr) {
                break;
            }
            reinterpret_cast<Unk_d35c00_Self_4b0_48*>(&p2->field_48)->vf3();
            break;
        }
        case 2: {
            Unk_d35c00_Self_4b0* p3 = self->field_4c0;
            p1 = p3;
            if (p1 != nullptr) {
                reinterpret_cast<Unk_d35c00_Self_4b0_48*>(&p1->field_48)->vf2();
            }
            Unk_d35c00_Self_4b0* p4 = self->field_4b0;
            self->field_4b0 = p1;
            if (p4 == nullptr) {
                break;
            }
            reinterpret_cast<Unk_d35c00_Self_4b0_48*>(&p4->field_48)->vf3();
            break;
        }
        case 3: {
            Unk_d35c00_Self_4b0* p5 = self->field_4c8;
            p1 = p5;
            if (p1 != nullptr) {
                reinterpret_cast<Unk_d35c00_Self_4b0_48*>(&p1->field_48)->vf2();
            }
            Unk_d35c00_Self_4b0* p6 = self->field_4b0;
            self->field_4b0 = p1;
            if (p6 == nullptr) {
                break;
            }
            reinterpret_cast<Unk_d35c00_Self_4b0_48*>(&p6->field_48)->vf3();
            break;
        }
    }
    self->field_4b0->vf5(p1_);
}
