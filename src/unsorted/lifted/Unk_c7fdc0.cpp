// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_5f8bc0_Self;
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_c7fdc0_Local50 {
    u64 field_0;
    u8 _8[0x8];
    float32x4_t field_10;
    f32 field_20;
    f32 field_24;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c7fdc0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c7fdc0_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c7fdc0_Local50, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_c7fdc0_Local50, field_24, 0x24);
struct Unk_c7fdc0_Self_100_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual Unk_c7fdc0_Self_100_0* vf8();
    virtual void vf9();
    virtual Unk_c7fdc0_Self_100_0* vf10(void*);
    u8 _8[0x17c];
    u32 field_184;
};
PKMN_OFFSET_ASSERT(Unk_c7fdc0_Self_100_0, field_184, 0x184);
struct Unk_24ba728_Data_0 {
    u64 _0[0x2d];
    void* field_168;
};
PKMN_OFFSET_ASSERT(Unk_24ba728_Data_0, field_168, 0x168);
struct Unk_c7fdc0_Self {
    u64 _0[0x20];
    Unk_c7fdc0_Self_100_0** field_100;
    u64 field_108;
};
PKMN_OFFSET_ASSERT(Unk_c7fdc0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_c7fdc0_Self, field_108, 0x108);
Unk_c7fdc0_Self_100_0* Unk_5f8c40(const Unk_5f8bc0_Self*);
extern Unk_24ba728_Data_0* Unk_24ba728;

// 0x7100c7fdc0
Unk_c7fdc0_Self_100_0* Unk_c7fdc0(void* a0, void* a1, u64 a2, f32 a3) {
    Unk_c7fdc0_Self* self = static_cast<Unk_c7fdc0_Self*>(a0);
    float32x4_t* p1_ = static_cast<float32x4_t*>(a1);
    Unk_c7fdc0_Local50 l0;
    reinterpret_cast<Unk_Vector&>(l0.field_10) = reinterpret_cast<Unk_Vector&>(*p1_);
    l0.field_20 = a3;
    Unk_24ba728_Data_0* p0 = Unk_24ba728;
    l0.field_0 = a2;
    Unk_c7fdc0_Self_100_0* r0 = Unk_5f8c40(static_cast<const Unk_5f8bc0_Self*>(p0->field_168));
    l0.field_24 = static_cast<f32>(static_cast<s32>(static_cast<u32>(reinterpret_cast<u64>(r0))));
    u64 v0 = self->field_108;
    Unk_c7fdc0_Self_100_0** p1 = self->field_100;
    Unk_c7fdc0_Self_100_0** p2 = &p1[v0];
    Unk_c7fdc0_Self_100_0* p6;
    if (p1 != p2) {
        Unk_c7fdc0_Self_100_0** p3 = p1;
        Unk_c7fdc0_Self_100_0* p5;
        do {
            Unk_c7fdc0_Self_100_0* r1 = (*p3)->vf8();
            if (!(static_cast<u32>(reinterpret_cast<u64>(r1)) & 1)) {
                Unk_c7fdc0_Self_100_0* p4 = *p3;
                if (p4->field_184 == 3) {
                    Unk_c7fdc0_Self_100_0* r2 = p4->vf10(&l0);
                    p5 = r2;
                } else {
                    p5 = p4;
                }
            } else {
                p5 = r1;
            }
            p3 = p3 + 1;
        } while (p3 != p2);
        p6 = p5;
    } else {
        p6 = r0;
    }
    return p6;
}
