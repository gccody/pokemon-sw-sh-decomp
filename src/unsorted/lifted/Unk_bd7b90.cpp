// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_23d4470;
struct Unk_ed29e0;
struct Unk_ed34f0;
struct Unk_ed3940;
struct Unk_ed3e40;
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
struct Unk_bd74d0_Result_50 {
    virtual void* vf0();
};
struct Unk_ed29e0_Result {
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
    virtual void vf14(u32, u32);
};
struct Unk_bd7b90_Self_0 {
    u64 _0[0x69];
    u8 field_348;
    bool field_349;
    bool field_34a;
    bool field_34b;
    bool field_34c;
};
PKMN_OFFSET_ASSERT(Unk_bd7b90_Self_0, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_bd7b90_Self_0, field_349, 0x349);
PKMN_OFFSET_ASSERT(Unk_bd7b90_Self_0, field_34a, 0x34a);
PKMN_OFFSET_ASSERT(Unk_bd7b90_Self_0, field_34b, 0x34b);
PKMN_OFFSET_ASSERT(Unk_bd7b90_Self_0, field_34c, 0x34c);
struct Unk_bd74d0_Result {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_bd74d0_Result, field_50, 0x50);
struct Unk_239bd80 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f78b8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239bd80::Unk_GetType());
        return &type;
    }
};
Unk_bd74d0_Result* Unk_bd74d0(Unk_23d4470*);
Unk_ed29e0_Result* Unk_ed29e0_get(const Unk_ed29e0*);
void Unk_ed3e60(void*, bool);
void Unk_ed3940_call(const Unk_ed3940*, bool);
void Unk_ed34f0_call(const Unk_ed34f0*, bool);
void Unk_ed3e40_set(const Unk_ed3e40*, bool);

// 0x7100bd7b90
void Unk_bd7b90(void* a0) {
    Unk_bd7b90_Self_0** self = static_cast<Unk_bd7b90_Self_0**>(a0);
    Unk_bd7b90_Self_0* p0 = *self;
    Unk_bd74d0_Result* r0 = Unk_bd74d0(reinterpret_cast<Unk_23d4470*>(p0));
    Unk_bd74d0_Result_50* p1 = reinterpret_cast<Unk_bd74d0_Result_50*>(&r0->field_50);
    void* r1 = p1->vf0();
    void* p2;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_23f78b8::Unk_GetType())) {
        p2 = nullptr;
    } else {
        p2 = reinterpret_cast<void*>(reinterpret_cast<u64>(p1) - 0x50);
    }
    Unk_ed29e0_Result* r2 = Unk_ed29e0_get(static_cast<const Unk_ed29e0*>(p2));
    r2->vf14(p0->field_348, 0);
    Unk_ed3e60(p2, p0->field_349);
    Unk_ed3940_call(static_cast<const Unk_ed3940*>(p2), p0->field_34a);
    Unk_ed34f0_call(static_cast<const Unk_ed34f0*>(p2), p0->field_34b);
    Unk_ed3e40_set(static_cast<const Unk_ed3e40*>(p2), p0->field_34c);
}

// 0x7100c195a0
float32x4_t Unk_c195a0(void* a0, void* a1) {
    float32x4_t* self = static_cast<float32x4_t*>(a0);
    float32x4_t* p1_ = static_cast<float32x4_t*>(a1);
    float32x4_t v0 = *self;
    f32 v1 = vgetq_lane_f32(v0, 0) * vgetq_lane_f32(*p1_, 0);
    f32 v2 = vgetq_lane_f32(v0, 1) * vgetq_lane_f32(*p1_, 1);
    float32x4_t v3 = *p1_;
    return vsetq_lane_f32(vgetq_lane_f32(v0, 2) * vgetq_lane_f32(v3, 2),
                          vsetq_lane_f32(v2, vsetq_lane_f32(v1, vdupq_n_f32(0.0f), 0), 1), 2);
}
