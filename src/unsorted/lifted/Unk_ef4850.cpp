// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <nn/util.h>
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_239f910_Base;
struct Unk_7c2da0;
struct Unk_ea3d10;
struct Unk_ea47f0;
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
struct Unk_ef4850_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ef4850_Self_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ef4850_Self_2b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ef4850_Self_2b0;
struct Unk_ef4850_Self {
    u64 _0[0x56];
    Unk_ef4850_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_ef4850_Self, field_2b0, 0x2b0);
struct Unk_ef4850_Self_2b0_2e0;
struct Unk_ef4850_Self_2b0_2e8;
struct Unk_ef4850_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x290];
    Unk_ef4850_Self_2b0_2e0* field_2e0;
    Unk_ef4850_Self_2b0_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_ef4850_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ef4850_Self_2b0, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_ef4850_Self_2b0, field_2e8, 0x2e8);
struct Unk_ef4850_Self_2b0_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ef4850_Self_2b0_2e8, field_48, 0x48);
struct Unk_ef4850_Self_2b0_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ef4850_Self_2b0_2e0, field_48, 0x48);
struct Unk_ef9940_Self_68_60 {
    virtual void* vf0();
};
struct Unk_ef9940_Self_68;
struct Unk_ef9940_Self {
    u64 _0[0xd];
    Unk_ef9940_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
    void* field_80;
};
PKMN_OFFSET_ASSERT(Unk_ef9940_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_ef9940_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_ef9940_Self, field_80, 0x80);
struct Unk_ef9940_Self_68 {
    u64 _0[0xc];
    Unk_ef9940_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_ef9940_Self_68, field_60, 0x60);
struct Unk_ef9940_S1 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ef9940_S1, field_54, 0x54);
struct Unk_ef9940_S0 {
    u64 _0[0x3f];
    Unk_ef9940_S1* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_ef9940_S0, field_1f8, 0x1f8);
struct Unk_23f8f98 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_efb1d0_Self {
    u64 _0[0x2d];
    u8 field_168;
};
PKMN_OFFSET_ASSERT(Unk_efb1d0_Self, field_168, 0x168);
struct Unk_23daca0 {
    virtual ~Unk_23daca0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    void Unk_e7b5e0(Unk_239f910_Base*);
    Unk_23daca0();
    u64 field_8;
    u64 field_10;
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23daca0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23daca0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23daca0, field_18, 0x18);
struct Unk_23f9748 : Unk_23daca0 {
    ~Unk_23f9748();
    Unk_23f9748();
    u8 _20[0x8];
    u8 field_28[0x50];
    u64 field_78;
    u8 field_80[0x18];
    u64 field_98;
    u8 field_a0[0x18];
    u64 field_b8;
    u8 field_c0[0x18];
    u64 field_d8;
    u8 field_e0[0x18];
    u64 field_f8;
    u8 field_100[0x18];
    u64 field_118;
    u8 field_120[0x18];
    u64 field_138;
    u8 field_140[0x18];
    u64 field_158;
    u8 field_160[0x18];
    u64 field_178;
    u8 field_180[0x18];
    u64 field_198;
    u8 field_1a0[0x18];
    u64 field_1b8;
    u8 field_1c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f9748, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_23f9748, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23f9748, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23f9748, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23f9748, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23f9748, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23f9748, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23f9748, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23f9748, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_23f9748, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_23f9748, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23f9748, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_23f9748, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_23f9748, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_23f9748, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_23f9748, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_23f9748, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_23f9748, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_23f9748, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_23f9748, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_23f9748, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_23f9748, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_23f9748, field_1c0, 0x1c0);
struct Unk_23f9788 {
    Unk_23f9788();
};
struct Unk_efc700_S2 {
    virtual void vf0();
};
struct Unk_efc700_S3;
struct Unk_efc700_S1 {
    u64 _0[0x1];
    Unk_efc700_S2* field_8;
    Unk_efc700_S3* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_efc700_S1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_efc700_S1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_efc700_S1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_efc700_S1, field_20, 0x20);
struct Unk_efc700_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_efc700_S0 {
    u64 _0[0x12];
    u32 field_90;
    u8 _94[0x4];
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_efc700_S0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_efc700_S0, field_98, 0x98);
struct Unk_efcf50_Self_78;
struct Unk_efcf50_Return {
    Unk_efcf50_Return() {}
    Unk_efcf50_Return(const Unk_efcf50_Return&);
    Unk_efcf50_Self_78* field_0;
};
PKMN_OFFSET_ASSERT(Unk_efcf50_Return, field_0, 0x0);
struct Unk_efcf50_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_efcf50_Self {
    u64 _0[0xf];
    Unk_efcf50_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_efcf50_Self, field_78, 0x78);
struct Unk_efcf50_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_efcf50_Self_78, field_48, 0x48);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
struct Unk_23a0e68;
void Unk_13133a0(void*, u32, Unk_23a0e68&, u32, u32);
void Unk_ef4730(void*, void*, void*, void*);
bool Unk_ef3f20(void*, u32);
bool Unk_eb7830(void*);
void Unk_c33bc0(void*, f32);
f32* Unk_ea47f0_getFieldc8Ptr(Unk_ea47f0*);
void* Unk_ea3d10_getField70Ptr(Unk_ea3d10*);
extern void* Unk_24ba608;
void Unk_7c2da0_set(Unk_7c2da0*);
bool Unk_7c2db0(void*, u32);
extern void* Unk_27e0de8;
inline Unk_23daca0::Unk_23daca0() {
    field_10 = 0;
    void* p0 = field_18;
    field_8 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p0));
    reinterpret_cast<Unk_23daca0*>(static_cast<Unk_23f9748*>(this))->Unk_e7b5e0(nullptr);
}

// 0x7100ef4850
void Unk_ef4850(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5) {
    Unk_ef4850_Self* self = static_cast<Unk_ef4850_Self*>(a0);
    Unk_ef4850_Self_2b0* p0 = self->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ef4850_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    Unk_ef4850_Self_2b0_2e8* p1 = p0->field_2e8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ef4850_Self_2b0_2e8_48*>(&p1->field_48)->vf2();
    }
    Unk_67d450(static_cast<Unk_239a418*>(a4), static_cast<u64*>(a2),
               reinterpret_cast<Unk_239a418*>(p1));
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ef4850_Self_2b0_2e8_48*>(&p1->field_48)->vf3();
    }
    reinterpret_cast<Unk_ef4850_Self_2b0_48*>(&p0->field_48)->vf3();
    Unk_ef4850_Self_2b0* p2 = self->field_2b0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_ef4850_Self_2b0_48*>(&p2->field_48)->vf2();
    }
    Unk_ef4850_Self_2b0_2e0* p3 = p2->field_2e0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_ef4850_Self_2b0_2e0_48*>(&p3->field_48)->vf2();
    }
    reinterpret_cast<Unk_ef4850_Self_2b0_48*>(&p2->field_48)->vf3();
    Unk_ef4850_Self_2b0* p4 = self->field_2b0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_ef4850_Self_2b0_48*>(&p4->field_48)->vf2();
    }
    Unk_ef4850_Self_2b0_2e8* p5 = p4->field_2e8;
    Unk_ef4850_Self_2b0_2e8_48* p6 = reinterpret_cast<Unk_ef4850_Self_2b0_2e8_48*>(&p5->field_48);
    if (p5 != nullptr) {
        p6->vf2();
    }
    Unk_13133a0(p3, 0, *reinterpret_cast<Unk_23a0e68*>(p5), 0, 0);
    p6->vf3();
    reinterpret_cast<Unk_ef4850_Self_2b0_48*>(&p4->field_48)->vf3();
    Unk_ef4730(self, a1, a3, a5);
    if (p3 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_ef4850_Self_2b0_2e0_48*>(&p3->field_48)->vf3();
}

// 0x7100ef9940
bool Unk_ef9940(void* a0) {
    Unk_ef9940_Self* self = static_cast<Unk_ef9940_Self*>(a0);
    Unk_ef9940_Self_68* p0 = self->field_68;
    Unk_ef9940_S0* p2;
    if (p0 != nullptr) {
        Unk_ef9940_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            Unk_239a418_Type* r1 = Unk_23f8f98::Unk_GetType();
            if (r0 != nullptr) {
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                    p2 = nullptr;
                } else {
                    p2 = reinterpret_cast<Unk_ef9940_S0*>(reinterpret_cast<u8*>(p1) - 0x50);
                }
            } else {
                p2 = nullptr;
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    if (!Unk_ef3f20(self->field_78, 4)) {
        return false;
    }
    if (p2->field_1f8->field_54 != 0) {
        return false;
    }
    return Unk_eb7830(self->field_80);
}

// 0x7100efb1d0
void Unk_efb1d0(void* a0) {
    Unk_efb1d0_Self* self = static_cast<Unk_efb1d0_Self*>(a0);
    if (self->field_168 == 0) {
        return;
    }
    Unk_c33bc0(self, *Unk_ea47f0_getFieldc8Ptr(static_cast<Unk_ea47f0*>(
                         Unk_ea3d10_getField70Ptr(static_cast<Unk_ea3d10*>(Unk_24ba608)))) *
                         (nn::util::detail::FloatPi / nn::util::detail::FloatDegree180 * 6.0f));
}

// 0x7100efc1d0
Unk_23f9748::Unk_23f9748() : Unk_23daca0() {
    new (reinterpret_cast<Unk_23f9788*>(field_28)) Unk_23f9788();
    void* p1 = field_80;
    field_78 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p1));
    void* p2 = field_a0;
    field_98 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p2));
    void* p3 = field_c0;
    field_b8 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p3));
    void* p4 = field_e0;
    field_d8 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p4));
    void* p5 = field_100;
    field_f8 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p5));
    void* p6 = field_120;
    field_118 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p6));
    void* p7 = field_140;
    field_138 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p7));
    void* p8 = field_160;
    field_158 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p8));
    void* p9 = field_180;
    field_178 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p9));
    void* p10 = field_1a0;
    field_198 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p10));
    field_1b8 = 0;
    Unk_7c2da0_set(reinterpret_cast<Unk_7c2da0*>(field_1c0));
}

// 0x7100efc700
bool Unk_efc700(u64 a0) {
    bool v0 = true;
    u64 v1 = 0;
    do {
        Unk_efc700_S0* p0 =
            reinterpret_cast<Unk_efc700_S0*>(static_cast<u8*>(reinterpret_cast<void*>(a0)) + v1);
        bool v3;
        if (p0->field_98 != 0) {
            if ((v0 & Unk_7c2db0(reinterpret_cast<u8*>(p0) + 0xa0, 0)) != 0) {
                u32 v2 = p0->field_90;
                if (v2 >= 2) {
                    abort();
                }
                Unk_efc700_S1* p1 = reinterpret_cast<Unk_efc700_S1*>(static_cast<u8*>(Unk_27e0de8) +
                                                                     (static_cast<u64>(v2) << 5));
                p1->field_8->vf0();
                p1->field_8 = nullptr;
                p1->field_10->vf3(p1->field_18, p1->field_20, 8);
                p1->field_18 = 0;
                p1->field_20 = 0;
                p1->field_10 = nullptr;
                p0->field_98 = 0;
                v3 = true;
            } else {
                v3 = false;
            }
        } else {
            v3 = v0;
        }
        v0 = v3;
        v1 = v1 + 0x20;
    } while (v1 != 0x140);
    return v0;
}

// 0x7100efcf50
Unk_efcf50_Return Unk_efcf50(void* a0) {
    Unk_efcf50_Self* self = static_cast<Unk_efcf50_Self*>(a0);
    Unk_efcf50_Return result;
    Unk_efcf50_Self_78* p0 = self->field_78;
    result.field_0 = p0;
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_efcf50_Self_78_48*>(&p0->field_48)->vf2();
    return result;
}
