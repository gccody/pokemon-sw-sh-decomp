// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_23dcdd0;
struct Unk_27771c8;
struct Unk_68d940;
struct Unk_68da30;
struct Unk_deb970_Owner;
template <typename>
struct Unk_59bee0_Tag;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline f32 Unk_FromBits(u32 bits) {
    union {
        u32 bits;
        f32 value;
    } u = {bits};
    return u.value;
}
inline f64 Unk_FromBits(u64 bits) {
    union {
        u64 bits;
        f64 value;
    } u = {bits};
    return u.value;
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_23a0708;
struct Unk_d09910_S0 {
    u64 _0[0x1];
};
struct Unk_d0a900_Self_b10;
struct Unk_decfa0_Owner {
    bool Unk_d0a900() const;
    void Unk_d0b710();
    u64 _0[0x132];
    f32 field_990;
    u8 _994[0xec];
    u32 field_a80;
    u8 _a84[0x8c];
    Unk_d0a900_Self_b10* field_b10;
    u8 _b18[0x50];
    u64 field_b68;
    u8 _b70[0x98];
    u32 field_c08;
};
PKMN_OFFSET_ASSERT(Unk_decfa0_Owner, field_990, 0x990);
PKMN_OFFSET_ASSERT(Unk_decfa0_Owner, field_a80, 0xa80);
PKMN_OFFSET_ASSERT(Unk_decfa0_Owner, field_b10, 0xb10);
PKMN_OFFSET_ASSERT(Unk_decfa0_Owner, field_b68, 0xb68);
PKMN_OFFSET_ASSERT(Unk_decfa0_Owner, field_c08, 0xc08);
struct Unk_d0a900_Self_b10_80_60 {
    virtual void* vf0();
    u8 _8[0x108];
    u64 field_110;
};
PKMN_OFFSET_ASSERT(Unk_d0a900_Self_b10_80_60, field_110, 0x110);
struct Unk_d0a900_Self_b10_80;
struct Unk_d0a900_Self_b10 {
    u64 _0[0x10];
    Unk_d0a900_Self_b10_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_d0a900_Self_b10, field_80, 0x80);
struct Unk_d0a900_Self_b10_80 {
    u64 _0[0xc];
    Unk_d0a900_Self_b10_80_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_d0a900_Self_b10_80, field_60, 0x60);
struct Unk_5cbe20 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_2399268 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_5cbe20::Unk_GetType());
        return &type;
    }
};
struct Unk_68da30_Result {
    u64 _0[0x1e];
    float32x4_t field_f0;
    u8 _100[0x20];
    float32x4_t field_120;
    float32x4_t field_130;
    float32x4_t field_140;
};
PKMN_OFFSET_ASSERT(Unk_68da30_Result, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_68da30_Result, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_68da30_Result, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_68da30_Result, field_140, 0x140);
struct Unk_d0b710_Local30 {
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_d0b710_Local30, field_0, 0x0);
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
u64 Unk_672070(void*, float32x4_t);
u64 Unk_d0b620(void*);
void Unk_c6ccb0(Unk_23dcdd0*, const u64&, bool, bool, bool);
void Unk_c6d380(void*, void*, void*);
void* Unk_c6d590(void*, void*);
void Unk_68d940_clearField27a(Unk_68d940*);
Unk_68da30_Result* Unk_68da30_call(const Unk_68da30*);

// 0x7100d09910
u64 Unk_d09910(const Unk_deb970_Owner* a0, const float32x4_t& a1) {
    Unk_d09910_S0 l0;
    Unk_23a0708* r0 =
        Unk_59bee0<Unk_23a0708>(reinterpret_cast<Unk_27771c8*>(const_cast<Unk_deb970_Owner*>(a0)),
                                *reinterpret_cast<Unk_59bee0_Tag<Unk_23a0708>*>(&l0));
    if (r0 == nullptr) {
        return 0;
    }
    return Unk_672070(r0, *const_cast<float32x4_t*>(&a1));
}

// 0x7100d0a900
bool Unk_decfa0_Owner::Unk_d0a900() const {
    Unk_d0a900_Self_b10* p0 = field_b10;
    if (p0 == nullptr) {
        return false;
    }
    Unk_d0a900_Self_b10_80* p1 = p0->field_80;
    if (p1 == nullptr) {
        return false;
    }
    Unk_d0a900_Self_b10_80_60* p2 = p1->field_60;
    if (p2 == nullptr) {
        return false;
    }
    void* r0 = p2->vf0();
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_2399268::Unk_GetType())) {
        return false;
    }
    u32 v0 = p2->field_110 != 0;
    return v0 != 0;
}

// 0x7100d0b710
void Unk_decfa0_Owner::Unk_d0b710() {
    u64 r0 = Unk_d0b620(this);
    field_b68 = r0;
    if (r0 == 0xcbf29ce484222645) {
        return;
    }
    Unk_c6ccb0(reinterpret_cast<Unk_23dcdd0*>(this), *&field_b68, false, false, false);
    u32 v0 = field_a80;
    Unk_d0b710_Local30 l0;
    if (v0 != 0 && v0 != 3) {
        *reinterpret_cast<float32x4_t*>(&l0) =
            vsetq_lane_f32(3e+01f - field_990, vdupq_n_f32(0.0f), 1);
        Unk_c6d380(this, &field_b68, &l0);
    }
    void* r1 = Unk_c6d590(this, &field_b68);
    if (r1 == nullptr) {
        return;
    }
    u32 v1 = field_c08;
    Unk_d0b710_Local30 l1;
    l1.field_0 = 0x3f800000;
    l0.field_0 = v1;
    Unk_d0b710_Local30 l2;
    l2.field_0 = 0x3fcccccd;
    f32 v2 = Unk_FromBits(v1);
    u32 v3 = (v2 < 1.0f ? &l1 : v2 > 1.6f ? &l2 : &l0)->field_0;
    l0.field_0 = v3;
    Unk_68d940_clearField27a(static_cast<Unk_68d940*>(r1));
    Unk_68da30_Result* r2 = Unk_68da30_call(static_cast<const Unk_68da30*>(r1));
    if (r2 == nullptr) {
        return;
    }
    f32 v4 = Unk_FromBits(v3);
    float32x4_t v5 =
        vsetq_lane_f32(v4, vsetq_lane_f32(v4, vsetq_lane_f32(v4, vdupq_n_f32(0.0f), 0), 1), 2);
    r2->field_120 = v5;
    r2->field_140 = v5 * r2->field_f0;
    r2->field_130 = vsetq_lane_f32(v4, vsetq_lane_f32(v4, r2->field_130, 0), 1);
}
