// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_eabf70_Self_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eabf70_Self_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eabf70_Self_0;
struct Unk_eabf70_Self_8;
struct Unk_eabf70_Self {
    Unk_eabf70_Self_0* field_0;
    Unk_eabf70_Self_8* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_eabf70_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_eabf70_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_eabf70_Self, field_10, 0x10);
struct Unk_eabf70_Self_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eabf70_Self_0, field_48, 0x48);
struct Unk_eabf70_Self_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eabf70_Self_8, field_48, 0x48);
u32 Unk_eac220(void*);
bool Unk_eac410(u16, void*, void*);

// 0x7100eabf70
void Unk_eabf70(void* a0, void* a1) {
    Unk_eabf70_Self* self = static_cast<Unk_eabf70_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    Unk_eabf70_Self_0* l0;
    Unk_eabf70_Self_8* l1;
    Unk_eabf70_Self_0* p0;
    Unk_eabf70_Self_8* p1;
    u32 r0;
    bool r1;
label0:;
    if (self->field_10 != *p1_) {
    label1:;
        p0 = self->field_0;
        if (p0 != nullptr) {
        label2:;
            reinterpret_cast<Unk_eabf70_Self_0_48*>(&p0->field_48)->vf2();
        }
    label3:;
        p1 = self->field_8;
        if (p1 != nullptr) {
        label4:;
            reinterpret_cast<Unk_eabf70_Self_8_48*>(&p1->field_48)->vf2();
        }
    label5:;
        r0 = Unk_eac220(p1_);
        l0 = p0;
        if (p0 != nullptr) {
        label6:;
            reinterpret_cast<Unk_eabf70_Self_0_48*>(&p0->field_48)->vf2();
        }
    label7:;
        l1 = p1;
        if (p1 != nullptr) {
        label8:;
            reinterpret_cast<Unk_eabf70_Self_8_48*>(&p1->field_48)->vf2();
        }
    label9:;
        r1 = Unk_eac410(static_cast<u16>(r0), &l0, &l1);
        if (p1 != nullptr) {
        label10:;
            reinterpret_cast<Unk_eabf70_Self_8_48*>(&p1->field_48)->vf3();
            l1 = nullptr;
        }
    label11:;
        if (p0 != nullptr) {
        label12:;
            reinterpret_cast<Unk_eabf70_Self_0_48*>(&p0->field_48)->vf3();
            l0 = nullptr;
        }
    label13:;
        if (p1 != nullptr) {
        label14:;
            reinterpret_cast<Unk_eabf70_Self_8_48*>(&p1->field_48)->vf3();
        }
    label15:;
        if (p0 != nullptr) {
        label16:;
            reinterpret_cast<Unk_eabf70_Self_0_48*>(&p0->field_48)->vf3();
        }
    label17:;
        if (r1) {
        label18:;
            self->field_10 = *p1_;
        label19:;
            return;
        }
    label20:;
        return;
    }
label21:;
}
