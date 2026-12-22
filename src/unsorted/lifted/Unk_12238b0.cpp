// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_239a418_Allocator;
struct Unk_239bd80;
struct Unk_65cd70;
struct Unk_65cd70_arg1;
struct Unk_65cd90;
struct Unk_65cd90_arg1;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_12238b0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_12238b0_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_23c1a68 {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x38];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23c1a68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23c1a68, field_48, 0x48);
struct Unk_12238b0_Self_560_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12238b0_Self_68;
struct Unk_12238b0_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x58];
    Unk_12238b0_Self_68* field_68;
    u8 _70[0x4f0];
    Unk_23c1a68* field_560;
};
PKMN_OFFSET_ASSERT(Unk_12238b0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12238b0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12238b0_Self, field_560, 0x560);
struct Unk_12238b0_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12238b0_Local50 {
    u64 field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12238b0_Local50, field_0, 0x0);
struct Unk_989700_Result {
    u64 _0[0x18];
    u8 field_c0[0x30];
    u8 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_989700_Result, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_989700_Result, field_f0, 0xf0);
struct Unk_12238b0_Self_68 {
    u64 _0[0xc];
    Unk_12238b0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12238b0_Self_68, field_60, 0x60);
struct Unk_12238b0_S1;
struct Unk_12238b0_S0 {
    u32 _0[0x7b];
    u8 field_1ec;
    u8 _1ed[0x1d3];
    Unk_12238b0_S1* field_3c0;
};
PKMN_OFFSET_ASSERT(Unk_12238b0_S0, field_1ec, 0x1ec);
PKMN_OFFSET_ASSERT(Unk_12238b0_S0, field_3c0, 0x3c0);
struct Unk_12238b0_S3;
struct Unk_12238b0_S1 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x140];
    Unk_12238b0_S3* field_190;
    u8 _198[0x280];
    u64 field_418;
};
PKMN_OFFSET_ASSERT(Unk_12238b0_S1, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_12238b0_S1, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_12238b0_S1, field_418, 0x418);
struct Unk_27ed140_Data {
    float32x4_t field_0;
    float32x4_t field_10;
};
PKMN_OFFSET_ASSERT(Unk_27ed140_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27ed140_Data, field_10, 0x10);
struct Unk_12238b0_S3 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12238b0_S3, field_48, 0x48);
struct Unk_241cb78 {
    static Unk_239a418_Type* Unk_GetType();
};
Unk_989700_Result* Unk_989700(void*, void*, void*);
void Unk_618ec0(void*, Unk_239bd80*, const u64&);
void Unk_65cd90_set(Unk_65cd90*, const Unk_65cd90_arg1*);
void Unk_65cd70_set(Unk_65cd70*, const Unk_65cd70_arg1*);
extern Unk_27ed140_Data Unk_27ed140 __attribute__((visibility("hidden")));

// 0x71012238b0
void Unk_12238b0(void* a0) {
    Unk_12238b0_Self* self = static_cast<Unk_12238b0_Self*>(a0);
    Unk_12238b0_Local50 l0;
    Unk_12238b0_Self_68* p0;
    Unk_12238b0_Self_68_60* p1;
    void* r0;
    Unk_239a418_Type* r1;
    bool v0;
    Unk_12238b0_S0* p2;
    Unk_12238b0_S1* p3;
    void* p4;
    Unk_23c1a68* r2;
    Unk_23c1a68* p5;
    u8 v1;
    u64 v2;
    u64 v3;
    void* p6;
    Unk_989700_Result* r3;
    Unk_12238b0_S3* p7;
    float32x4_t v4;
    float32x4_t v5;
label0:;
    p0 = self->field_68;
    if (p0 != nullptr) {
    label1:;
        p1 = p0->field_60;
        if (p1 != nullptr) {
        label2:;
            r0 = p1->vf0();
            r1 = Unk_241cb78::Unk_GetType();
        label3:;
            v0 = Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1);
        } else {
        label4:;
            v0 = false;
        }
    } else {
    label5:;
        v0 = false;
    }
label6:;
    if (!v0) {
    label7:;
        p2 = nullptr;
    } else {
    label8:;
        p2 = reinterpret_cast<Unk_12238b0_S0*>(reinterpret_cast<u8*>(p1) - 0x50);
    }
label9:;
    p3 = p2->field_3c0;
    if (p3 != nullptr) {
    label10:;
        reinterpret_cast<Unk_12238b0_S2*>(&p3->field_48)->vf2();
    }
label11:;
    p4 = self->field_8;
    r2 = Unk_New().Create<Unk_23c1a68>(static_cast<Unk_239a418_Allocator*>(p4));
    if (r2 != nullptr) {
    label12:;
        reinterpret_cast<Unk_12238b0_Self_560_48*>(&r2->field_48)->vf2();
    }
label13:;
    p5 = self->field_560;
    if (p5 != nullptr) {
    label14:;
        reinterpret_cast<Unk_12238b0_Self_560_48*>(&p5->field_48)->vf3();
        self->field_560 = nullptr;
    }
label15:;
    self->field_560 = r2;
    v1 = p2->field_1ec;
    v2 = p3->field_418;
    v3 = v1 == 0 ? 0x220 : 0x330;
    p6 = r2->field_8;
    r3 = Unk_989700(r2, p6, reinterpret_cast<void*>(v2 + v3 + 0x10));
    p7 = p3->field_190;
    if (p7 != nullptr) {
    label16:;
        reinterpret_cast<Unk_12238b0_S4*>(&p7->field_48)->vf2();
    }
label17:;
    l0.field_0 = 8;
    Unk_618ec0(r3, reinterpret_cast<Unk_239bd80*>(p7), *reinterpret_cast<u64*>(&l0));
    if (p7 != nullptr) {
    label18:;
        reinterpret_cast<Unk_12238b0_S4*>(&p7->field_48)->vf3();
    }
label19:;
    v4 = Unk_27ed140.field_0;
    *reinterpret_cast<float32x4_t*>(&l0) = v4;
    Unk_65cd90_set(reinterpret_cast<Unk_65cd90*>(r3->field_c0),
                   reinterpret_cast<const Unk_65cd90_arg1*>(&l0));
    r3->field_f0 = 1;
    v5 = Unk_27ed140.field_10;
    *reinterpret_cast<float32x4_t*>(&l0) = v5;
    Unk_65cd70_set(reinterpret_cast<Unk_65cd70*>(r3->field_c0),
                   reinterpret_cast<const Unk_65cd70_arg1*>(&l0));
    r3->field_f0 = 1;
    reinterpret_cast<Unk_12238b0_S2*>(&p3->field_48)->vf3();
}
