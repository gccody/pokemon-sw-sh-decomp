// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_ed3300_Self_f0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14(bool, u32);
    u8 _8[0xa8];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_ed3300_Self_f0, field_b0, 0xb0);
struct Unk_ed3300_Local220 {
    u64 _0[0x3e];
};
struct Unk_ed3300_Self {
    u64 _0[0x1e];
    Unk_ed3300_Self_f0* field_f0;
    u8 _f8[0x90];
    Unk_ed3300_Self_f0* field_188;
    u8 _190[0x60];
    void* field_1f0;
};
PKMN_OFFSET_ASSERT(Unk_ed3300_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_ed3300_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_ed3300_Self, field_1f0, 0x1f0);
Unk_ed3300_Local220 Unk_6829a0(u64);
void Unk_ee2430(void*, void*);
void Unk_682dd0(void*);

// 0x7100ed3300
void Unk_ed3300(void* a0, bool a1) {
    Unk_ed3300_Self* self = static_cast<Unk_ed3300_Self*>(a0);
    Unk_ed3300_Self_f0* p0 = self->field_188;
    if (p0 == nullptr) {
        return;
    }
    p0->vf14(a1, 0);
    Unk_ed3300_Self_f0* p2;
    if (a1) {
        Unk_ed3300_Self_f0* p1 = self->field_188;
        p2 = p1;
        u64 v0 = p2->field_b0;
        void* p3 = self->field_1f0;
        {
            Unk_ed3300_Local220 l0 = Unk_6829a0(v0);
            Unk_ee2430(p3, &l0);
            Unk_682dd0(&l0);
        }
        return;
    }
    Unk_ed3300_Self_f0* p4 = self->field_f0;
    p2 = p4;
    u64 v1 = p2->field_b0;
    void* p5 = self->field_1f0;
    Unk_ed3300_Local220 l1 = Unk_6829a0(v1);
    Unk_ee2430(p5, &l1);
    Unk_682dd0(&l1);
}
