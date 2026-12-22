// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_38acb0_arg1;
struct Unk_341a80_Self_f0;
struct Unk_341a80_Self {
    u8 _0[0x50];
    void* field_50;
    u32 field_58;
    u8 _5c[0x94];
    Unk_341a80_Self_f0* field_f0;
};
PKMN_OFFSET_ASSERT(Unk_341a80_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_341a80_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_341a80_Self, field_f0, 0xf0);
struct Unk_341a80_Self_f0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_341a80_Self_f0* vf3(f64);
};
struct Unk_341a80_Arg1 {
    void* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_341a80_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_341a80_Arg1, field_8, 0x8);
f64 Unk_38acb0_set(void*, Unk_38acb0_arg1*);
Unk_341a80_Self_f0* Unk_3351b0(void*, u32, u32);
extern void* Unk_24bbbf0;
extern void* Unk_24bbbb8;

// 0x7100341a80
Unk_341a80_Self_f0* Unk_341a80(void* a0, void* a1, f64 a2) {
    Unk_341a80_Self* self = static_cast<Unk_341a80_Self*>(a0);
    Unk_341a80_Arg1* p1_ = static_cast<Unk_341a80_Arg1*>(a1);
    self->field_50 = nullptr;
    self->field_58 = 0;
    f64 v1;
    if (p1_ != nullptr) {
        void* p0 = p1_->field_0;
        if (p0 != nullptr) {
            void* p1 = Unk_24bbbf0;
            f64 r0 = Unk_38acb0_set(p1, static_cast<Unk_38acb0_arg1*>(p0));
            void* p2 = p1_->field_0;
            self->field_50 = p2;
            u32 v0 = p1_->field_8;
            self->field_58 = v0;
            v1 = r0;
        } else {
            v1 = a2;
        }
    } else {
        v1 = a2;
    }
    Unk_341a80_Self_f0* p3 = self->field_f0;
    Unk_341a80_Self_f0* p4;
    if (p3 != nullptr) {
        Unk_341a80_Self_f0* r1 = p3->vf3(v1);
        self->field_f0 = nullptr;
        p4 = r1;
    } else {
        p4 = p3;
    }
    if (p1_ == nullptr) {
        return p4;
    }
    void* p5 = Unk_24bbbb8;
    u32 v2 = p1_->field_8;
    Unk_341a80_Self_f0* r2 = Unk_3351b0(p5, v2, 0);
    self->field_f0 = r2;
    return r2;
}
