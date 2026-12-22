// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_619060_0;
struct Unk_68da60;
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
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_11b58b0_Arg1_68_60 {
    virtual void* vf0();
};
struct Unk_11b58b0_S0 {
    u64 _0[0x16];
    u64 field_b0;
    u64 field_b8;
    u8 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_11b58b0_S0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_11b58b0_S0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_11b58b0_S0, field_c0, 0xc0);
struct Unk_11b58b0_S1 {
    u64 _0[0x14];
    float32x4_t field_a0;
    u8 _b0[0x10];
    u8 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_11b58b0_S1, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_11b58b0_S1, field_c0, 0xc0);
struct Unk_11b58b0_S2 {
    u64 _0[0x18];
    u8 field_c0;
    u8 _c1[0xf];
    float32x4_t field_d0;
};
PKMN_OFFSET_ASSERT(Unk_11b58b0_S2, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_11b58b0_S2, field_d0, 0xd0);
struct Unk_11b58b0_Self {
    u64 _0[0x10];
    u64 field_80;
    u64 field_88;
    float32x4_t field_90;
    float32x4_t field_a0;
    bool field_b0;
    u8 _b1[0x7];
    u8 field_b8[0x8];
    void* field_c0;
    void* field_c8;
    u8 field_d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11b58b0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11b58b0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_11b58b0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_11b58b0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_11b58b0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_11b58b0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_11b58b0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_11b58b0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_11b58b0_Self, field_d0, 0xd0);
struct Unk_11b58b0_Arg1_68;
struct Unk_11b58b0_Arg1 {
    u64 _0[0xd];
    Unk_11b58b0_Arg1_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_11b58b0_Arg1, field_68, 0x68);
struct Unk_11b58b0_Arg1_68 {
    u64 _0[0xc];
    Unk_11b58b0_Arg1_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11b58b0_Arg1_68, field_60, 0x60);
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
struct Unk_11b5b50_Arg1_68_60 {
    virtual void* vf0();
};
struct Unk_11b5b50_S0 {
    u64 _0[0x16];
    u64 field_b0;
    u64 field_b8;
    u8 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_11b5b50_S0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_11b5b50_S0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_11b5b50_S0, field_c0, 0xc0);
struct Unk_11b5b50_S1 {
    u64 _0[0x14];
    float32x4_t field_a0;
    u8 _b0[0x10];
    u8 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_11b5b50_S1, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_11b5b50_S1, field_c0, 0xc0);
struct Unk_11b5b50_S2 {
    u64 _0[0x18];
    u8 field_c0;
    u8 _c1[0xf];
    float32x4_t field_d0;
};
PKMN_OFFSET_ASSERT(Unk_11b5b50_S2, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_11b5b50_S2, field_d0, 0xd0);
struct Unk_11b5b50_Self {
    u64 _0[0x10];
    u64 field_80;
    u64 field_88;
    float32x4_t field_90;
    float32x4_t field_a0;
    bool field_b0;
    u8 _b1[0x37];
    u8 field_e8[0x8];
    void* field_f0;
    void* field_f8;
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11b5b50_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11b5b50_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_11b5b50_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_11b5b50_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_11b5b50_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_11b5b50_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_11b5b50_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_11b5b50_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_11b5b50_Self, field_100, 0x100);
struct Unk_11b5b50_Arg1_68;
struct Unk_11b5b50_Arg1 {
    u64 _0[0xd];
    Unk_11b5b50_Arg1_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_11b5b50_Arg1, field_68, 0x68);
struct Unk_11b5b50_Arg1_68 {
    u64 _0[0xc];
    Unk_11b5b50_Arg1_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11b5b50_Arg1_68, field_60, 0x60);
void Unk_619060(Unk_619060_0*, bool, const u64&);
void Unk_11b6cb0(void*, void*, void*);
void Unk_11b6aa0(void*, void*);
void Unk_68da60_call(const Unk_68da60*, bool);
void Unk_11b7080(void*, void*, void*);
void Unk_11b6e70(void*, void*);

// 0x71011b58b0
void Unk_11b58b0(void* a0, void* a1) {
    Unk_11b58b0_Self* self = static_cast<Unk_11b58b0_Self*>(a0);
    Unk_11b58b0_Arg1* p1_ = static_cast<Unk_11b58b0_Arg1*>(a1);
    u64 l1;
    Unk_11b58b0_Arg1* l0;
    l0 = p1_;
    Unk_11b58b0_Arg1_68* p0 = p1_->field_68;
    Unk_11b58b0_S0* p2;
    if (p0 != nullptr) {
        Unk_11b58b0_Arg1_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_27771c8::Unk_GetType())) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_11b58b0_S0*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    p2->field_b8 = self->field_88;
    u64 v0 = self->field_80;
    p2->field_c0 = 1;
    p2->field_b0 = v0;
    Unk_11b58b0_Arg1_68* p3 = l0->field_68;
    Unk_11b58b0_S1* p5;
    if (p3 != nullptr) {
        Unk_11b58b0_Arg1_68_60* p4 = p3->field_60;
        if (p4 != nullptr) {
            void* r1 = p4->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_27771c8::Unk_GetType())) {
                p5 = nullptr;
            } else {
                p5 = reinterpret_cast<Unk_11b58b0_S1*>(reinterpret_cast<u8*>(p4) - 0x50);
            }
        } else {
            p5 = nullptr;
        }
    } else {
        p5 = nullptr;
    }
    reinterpret_cast<Unk_Vector&>(p5->field_a0) = reinterpret_cast<Unk_Vector&>(self->field_90);
    p5->field_c0 = 1;
    Unk_11b58b0_Arg1_68* p6 = l0->field_68;
    Unk_11b58b0_S2* p8;
    if (p6 != nullptr) {
        Unk_11b58b0_Arg1_68_60* p7 = p6->field_60;
        if (p7 != nullptr) {
            void* r2 = p7->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r2), Unk_27771c8::Unk_GetType())) {
                p8 = nullptr;
            } else {
                p8 = reinterpret_cast<Unk_11b58b0_S2*>(reinterpret_cast<u8*>(p7) - 0x50);
            }
        } else {
            p8 = nullptr;
        }
    } else {
        p8 = nullptr;
    }
    reinterpret_cast<Unk_Vector&>(p8->field_d0) = reinterpret_cast<Unk_Vector&>(self->field_a0);
    p8->field_c0 = 1;
    Unk_11b58b0_Arg1* p9 = l0;
    bool v1 = self->field_b0;
    l1 = 0;
    Unk_619060(reinterpret_cast<Unk_619060_0*>(p9), v1, *&l1);
    void* p10 = self->field_c0;
    if (p10 < self->field_c8) {
        Unk_11b6cb0(self->field_d0, p10, &l0);
        self->field_c0 = static_cast<u8*>(self->field_c0) + 0x10;
        return;
    }
    Unk_11b6aa0(self->field_b8, &l0);
}

// 0x71011b5b50
void Unk_11b5b50(void* a0, void* a1) {
    Unk_11b5b50_Self* self = static_cast<Unk_11b5b50_Self*>(a0);
    Unk_11b5b50_Arg1* p1_ = static_cast<Unk_11b5b50_Arg1*>(a1);
    Unk_11b5b50_Arg1* l0;
    l0 = p1_;
    Unk_11b5b50_Arg1_68* p0 = p1_->field_68;
    Unk_11b5b50_S0* p2;
    if (p0 != nullptr) {
        Unk_11b5b50_Arg1_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_27771c8::Unk_GetType())) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_11b5b50_S0*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    p2->field_b8 = self->field_88;
    u64 v0 = self->field_80;
    p2->field_c0 = 1;
    p2->field_b0 = v0;
    Unk_11b5b50_Arg1_68* p3 = l0->field_68;
    Unk_11b5b50_S1* p5;
    if (p3 != nullptr) {
        Unk_11b5b50_Arg1_68_60* p4 = p3->field_60;
        if (p4 != nullptr) {
            void* r1 = p4->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_27771c8::Unk_GetType())) {
                p5 = nullptr;
            } else {
                p5 = reinterpret_cast<Unk_11b5b50_S1*>(reinterpret_cast<u8*>(p4) - 0x50);
            }
        } else {
            p5 = nullptr;
        }
    } else {
        p5 = nullptr;
    }
    reinterpret_cast<Unk_Vector&>(p5->field_a0) = reinterpret_cast<Unk_Vector&>(self->field_90);
    p5->field_c0 = 1;
    Unk_11b5b50_Arg1_68* p6 = l0->field_68;
    Unk_11b5b50_S2* p8;
    if (p6 != nullptr) {
        Unk_11b5b50_Arg1_68_60* p7 = p6->field_60;
        if (p7 != nullptr) {
            void* r2 = p7->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r2), Unk_27771c8::Unk_GetType())) {
                p8 = nullptr;
            } else {
                p8 = reinterpret_cast<Unk_11b5b50_S2*>(reinterpret_cast<u8*>(p7) - 0x50);
            }
        } else {
            p8 = nullptr;
        }
    } else {
        p8 = nullptr;
    }
    reinterpret_cast<Unk_Vector&>(p8->field_d0) = reinterpret_cast<Unk_Vector&>(self->field_a0);
    p8->field_c0 = 1;
    Unk_68da60_call(reinterpret_cast<const Unk_68da60*>(l0), self->field_b0);
    void* p9 = self->field_f0;
    if (p9 < self->field_f8) {
        Unk_11b7080(self->field_100, p9, &l0);
        self->field_f0 = static_cast<u8*>(self->field_f0) + 0x10;
        return;
    }
    Unk_11b6e70(self->field_e8, &l0);
}
