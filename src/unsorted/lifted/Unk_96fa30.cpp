// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include <new>

struct Unk_ee72b0_Owner;
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_96fa30_Local38_0;
struct Unk_96fa30_Local38 {
    Unk_96fa30_Local38() {}
    Unk_96fa30_Local38(const Unk_96fa30_Local38&);
    Unk_96fa30_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_96fa30_Local38, field_0, 0x0);
struct Unk_24ba5a8_Data_0_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_96fa30_Local38_0_58 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_96fa30_Local38_0_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_96fa30_Local38_0_58, field_60, 0x60);
struct Unk_96fa30_Local38_0_1a8;
struct Unk_96fa30_Local38_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(float32x4_t, float32x4_t);
    u8 _8[0x50];
    Unk_96fa30_Local38_0_58* field_58;
    u8 _60[0x148];
    Unk_96fa30_Local38_0_1a8* field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_96fa30_Local38_0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_96fa30_Local38_0, field_1a8, 0x1a8);
struct Unk_24ba5a8_Data_0_88;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x11];
    Unk_24ba5a8_Data_0_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_88, 0x88);
struct Unk_96fa30_Local38_0_1a8 {
    u64 _0[0x1c];
    float32x4_t field_e0;
    float32x4_t field_f0;
};
PKMN_OFFSET_ASSERT(Unk_96fa30_Local38_0_1a8, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_96fa30_Local38_0_1a8, field_f0, 0xf0);
struct Unk_24ba5a8_Data_0_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_88, field_48, 0x48);
Unk_96fa30_Local38 Unk_ee7920(const Unk_ee72b0_Owner*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x710096fa30
bool Unk_96fa30(void*, void* a1, void* a2) {
    float32x4_t** p1_ = static_cast<float32x4_t**>(a1);
    float32x4_t** p2_ = static_cast<float32x4_t**>(a2);
    float32x4_t* p0 = *p1_;
    Unk_24ba5a8_Data_0* p1 = Unk_24ba5a8;
    float32x4_t* p2 = *p2_;
    Unk_24ba5a8_Data_0_88* p3 = p1->field_88;
    Unk_96fa30_Local38 l0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_88_48*>(&p3->field_48)->vf2();
        new (&l0) Unk_96fa30_Local38(Unk_ee7920(reinterpret_cast<const Unk_ee72b0_Owner*>(p3)));
        reinterpret_cast<Unk_24ba5a8_Data_0_88_48*>(&p3->field_48)->vf3();
    } else {
        new (&l0) Unk_96fa30_Local38(Unk_ee7920(nullptr));
    }
    Unk_96fa30_Local38_0* p4 = l0.field_0;
    if (p4 == nullptr) {
        return false;
    }
    reinterpret_cast<Unk_Vector&>(*p0) = reinterpret_cast<Unk_Vector&>(p4->field_1a8->field_f0);
    float32x4_t v0 = p4->field_1a8->field_e0;
    float32x4_t v1 = *p0;
    float32x4_t v2 = v0 - v1;
    *p2 = v2;
    Unk_96fa30_Local38_0_58* p5 = p4->field_58;
    if (__atomic_fetch_sub(&p5->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
        p5->field_60 = 0;
        p4->vf3(v2, v1);
    }
    l0.field_0 = nullptr;
    return true;
}
