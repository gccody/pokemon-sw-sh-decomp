// Scope: common
// Functions lifted from the original's instructions, together because clang only keeps the
// getter they share (0x71013ca4c0) whole and out of line in a TU with several that call it.
// Placeholder classes, named after their vtables, and types, named after their type
// objects where no class is known: rename them once they are.
#include <arm_neon.h>
#include <types.h>
#include <new>

struct Unk_23dcdd0;

struct Unk_68d940;

struct Unk_68da30;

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

inline Unk_239a418_Type& Unk_239a418_RootType() {
    static Unk_239a418_Type type(nullptr);
    return type;
}
inline Unk_239a418_Type* Unk_239a418_GetType() {
    static Unk_239a418_Type type(&Unk_239a418_RootType());
    return &type;
}
// 0x71013ca4c0: the copy of its getter that others call (too big to be inlined
// into them: clang emits it here).
struct Unk_5cbe20 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
    void Unk_5cbe50_Shift();
    u64 _0[0xe];
    float32x4_t field_70;
    float32x4_t field_80;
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

u64 Unk_d0b620(void*);

void Unk_c6ccb0(Unk_23dcdd0*, const u64&, bool, bool, bool);

void Unk_c6d380(void*, void*, void*);

void* Unk_c6d590(void*, void*);

void Unk_68d940_clearField27a(Unk_68d940*);

Unk_68da30_Result* Unk_68da30_call(const Unk_68da30*);

PKMN_OFFSET_ASSERT(Unk_5cbe20, field_70, 0x70);

PKMN_OFFSET_ASSERT(Unk_5cbe20, field_80, 0x80);

struct Unk_23991b0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_5cbe20::Unk_GetType());
        return &type;
    }
};

struct Unk_c8cd60_Self_540;

struct Unk_23dee88 {
    bool Unk_c8cd60();
    u64 _0[0xa8];
    Unk_c8cd60_Self_540* field_540;
};

PKMN_OFFSET_ASSERT(Unk_23dee88, field_540, 0x540);

struct Unk_c8cd60_Self_540_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

struct Unk_c8cd60_Self_540_80_60;

struct Unk_c8cd60_Self_540_80 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
    u8 _58[0x8];
    Unk_c8cd60_Self_540_80_60* field_60;
};

PKMN_OFFSET_ASSERT(Unk_c8cd60_Self_540_80, field_48, 0x48);

PKMN_OFFSET_ASSERT(Unk_c8cd60_Self_540_80, field_54, 0x54);

PKMN_OFFSET_ASSERT(Unk_c8cd60_Self_540_80, field_60, 0x60);

struct Unk_c8cd60_Self_540_80_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x108];
    u64 field_110;
};

PKMN_OFFSET_ASSERT(Unk_c8cd60_Self_540_80_60, field_110, 0x110);

struct Unk_c8cd60_Self_540 {
    u64 _0[0x10];
    Unk_c8cd60_Self_540_80* field_80;
};

PKMN_OFFSET_ASSERT(Unk_c8cd60_Self_540, field_80, 0x80);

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

// 0x7100c8cd60
bool Unk_23dee88::Unk_c8cd60() {
    Unk_c8cd60_Self_540_80* p0 = field_540->field_80;
    if (p0 == nullptr) {
        return false;
    }
    reinterpret_cast<Unk_c8cd60_Self_540_80_48*>(&p0->field_48)->vf2();
    bool v0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
        Unk_c8cd60_Self_540_80_60* p1 = p0->field_60;
        Unk_239a418_Type* r0 = p1->vf0();
        Unk_239a418_Type* p2 = Unk_23991b0::Unk_GetType();
        Unk_239a418_Type* p3 = r0;
        for (;;) {
            if (p3 == p2) {
                break;
            }
            Unk_239a418_Type* p4 = p3->field_0;
            p3 = p4;
        }
        v0 = p1->field_110 != 0;
    } else {
        v0 = false;
    }
    reinterpret_cast<Unk_c8cd60_Self_540_80_48*>(&p0->field_48)->vf3();
    return v0;
}
