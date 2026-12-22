// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239f910_Base;
struct Unk_23f4660;
struct Unk_5cfaf0_Name;
struct Unk_7c2da0;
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
struct Unk_1514310_Self_70;
struct Unk_1514310_Local50_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_1514310_Self_70* field_0;
    const char* field_8;
    u64 field_10;
    Unk_1514310_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_1514310_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1514310_Self_60;
struct Unk_2447498;
struct Unk_23f6118;
struct Unk_1514310_Self {
    u64 _0[0xc];
    Unk_1514310_Self_60* field_60;
    u8 _68[0x8];
    Unk_1514310_Self_70* field_70;
    Unk_2447498* field_78;
    Unk_23f6118* field_80;
};
PKMN_OFFSET_ASSERT(Unk_1514310_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1514310_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1514310_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1514310_Self, field_80, 0x80);
struct Unk_a7bb80_Views;
struct Unk_1514310_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_1514310_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_2447498;
struct Unk_1514310_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_23f6118;
struct Unk_5cfad0_Literal {
    Unk_d0c0_String Unk_5cfad0() const;
};
struct Unk_1514310_Self_60 {
    u64 _0[0xc];
    Unk_1514310_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1514310_Self_60, field_60, 0x60);
struct Unk_1514310_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1514310_Self_70, field_48, 0x48);
struct Unk_1514310_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1514310_Local50_18, field_48, 0x48);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
struct Unk_1517300_Self_68_60 {
    virtual void* vf0();
};
struct Unk_1517300_Self_68;
struct Unk_1517300_Self {
    u64 _0[0xd];
    Unk_1517300_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
    u32 field_80;
    u32 field_84;
};
PKMN_OFFSET_ASSERT(Unk_1517300_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1517300_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1517300_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1517300_Self, field_84, 0x84);
struct Unk_1517300_Self_68 {
    u64 _0[0xc];
    Unk_1517300_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1517300_Self_68, field_60, 0x60);
struct Unk_24471b8 {
    static Unk_239a418_Type* Unk_GetType();
};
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
struct Unk_2447a88 : Unk_23daca0 {
    ~Unk_2447a88();
    Unk_2447a88();
    u8 _20[0x8];
    u8 field_28[0xb0];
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
    u8 field_1c0[0x18];
    u64 field_1d8;
    u8 field_1e0[0x18];
    u64 field_1f8;
    u8 field_200[0x18];
    u64 field_218;
    u8 field_220[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2447a88, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2447a88, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_2447a88, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_2447a88, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_2447a88, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_2447a88, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_2447a88, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_2447a88, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_2447a88, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_2447a88, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_2447a88, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_2447a88, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_2447a88, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_2447a88, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_2447a88, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_2447a88, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_2447a88, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_2447a88, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_2447a88, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_2447a88, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_2447a88, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_2447a88, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_2447a88, field_220, 0x220);
struct Unk_2447ac8 {
    Unk_2447ac8();
};
struct Unk_151bd10_S2 {
    virtual void vf0();
};
struct Unk_151bd10_S3;
struct Unk_151bd10_S1 {
    u64 _0[0x1];
    Unk_151bd10_S2* field_8;
    Unk_151bd10_S3* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_151bd10_S1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_151bd10_S1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_151bd10_S1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_151bd10_S1, field_20, 0x20);
struct Unk_151bd10_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_151bd10_S0 {
    u64 _0[0x1e];
    u32 field_f0;
    u8 _f4[0x4];
    u64 field_f8;
};
PKMN_OFFSET_ASSERT(Unk_151bd10_S0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_151bd10_S0, field_f8, 0xf8);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_e806b0(Unk_23f4660*, bool, bool);
void Unk_1514f80_call(void*);
void Unk_eb7730(u64);
void Unk_1502120(const Unk_5cfaf0_Name&);
extern Unk_5cfad0_Literal Unk_2447480 __attribute__((visibility("hidden")));
void Unk_1510720(void*);
void Unk_15154a0(void*, bool);
bool Unk_15106f0_call(u64);
bool Unk_1515560(void*);
bool Unk_1510820(void*);
u32 Unk_1510de0(u64);
void Unk_1515600(void*, u32);
void Unk_1515520(void*);
u32 Unk_1510e20(u64, u32, u32);
void Unk_1515730(void*, u32, u32, u32);
bool Unk_15158e0(void*);
bool Unk_1510e70(u64, void*);
void Unk_7c2da0_set(Unk_7c2da0*);
bool Unk_7c2db0(void*, u32);
extern void* Unk_27f1ce8;
inline Unk_23daca0::Unk_23daca0() {
    field_10 = 0;
    void* p0 = field_18;
    field_8 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p0));
    reinterpret_cast<Unk_23daca0*>(static_cast<Unk_2447a88*>(this))->Unk_e7b5e0(nullptr);
}

// 0x7101514310
u64 Unk_1514310(void* a0) {
    Unk_1514310_Self* self = static_cast<Unk_1514310_Self*>(a0);
    Unk_d0c0_String l0;
    new (&l0) Unk_d0c0_String("first");
    Unk_1514310_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1514310_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    Unk_1514310_Self_60_60* p1 = self->field_60->field_60;
    Unk_239a418_Type* r0 = p1->vf0();
    Unk_239a418_Type* p2 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p3 = r0;
    for (;;) {
        if (p3 == p2) {
            break;
        }
        Unk_239a418_Type* p4 = p3->field_0;
        p3 = p4;
    }
    Unk_a7bb80_Views* p5 = p1->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_1514310_Self_70*>(0x1e5b5b2eb6bc8833);
    l0.field_8 = "ViewTop";
    l0.field_10 = 7;
    l0.field_18 = nullptr;
    Unk_2447498* r1 = p5->Unk_a7bb80<Unk_2447498>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1514310_Local50_18* p6 = l0.field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_1514310_Local50_18_48*>(&p6->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_78 = r1;
    if (r1 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(r1), true, true);
    Unk_1514f80_call(self->field_78);
    Unk_1514310_Self_60_60* p7 = self->field_60->field_60;
    Unk_239a418_Type* r2 = p7->vf0();
    Unk_239a418_Type* p8 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p9 = r2;
    for (;;) {
        if (p9 == p8) {
            break;
        }
        Unk_239a418_Type* p10 = p9->field_0;
        p9 = p10;
    }
    Unk_a7bb80_Views* p11 = p7->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_1514310_Self_70*>(0x1e0b16eaeac74211);
    l0.field_8 = "OptionBar";
    l0.field_10 = 9;
    l0.field_18 = nullptr;
    Unk_23f6118* r3 = p11->Unk_a7bb80<Unk_23f6118>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1514310_Local50_18* p12 = l0.field_18;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_1514310_Local50_18_48*>(&p12->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_80 = r3;
    if (r3 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_eb7730(reinterpret_cast<u64>(r3));
    new (&l0) Unk_d0c0_String((&Unk_2447480)->Unk_5cfad0());
    Unk_1502120(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1514310_Local50_18* p13 = l0.field_18;
    if (p13 == nullptr) {
        return 0;
    }
    u64 r4 = reinterpret_cast<Unk_1514310_Local50_18_48*>(&p13->field_48)->vf3();
    l0.field_18 = nullptr;
    return r4;
}

// 0x7101517300
void Unk_1517300(void* a0) {
    Unk_1517300_Self* self = static_cast<Unk_1517300_Self*>(a0);
    Unk_1517300_Self_68* p0;
    Unk_1517300_Self_68_60* p1;
    void* r0;
    Unk_239a418_Type* r1;
    void* p2;
    u32 v0;
    void* p3;
    void** p4;
    u32 r2;
    void** p5;
    void* p6;
    u32 v1;
    u32 r3;
    void** p7;
    p0 = self->field_68;
    if (p0 != nullptr) {
        p1 = p0->field_60;
        if (p1 != nullptr) {
            r0 = p1->vf0();
            r1 = Unk_24471b8::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<u8*>(p1) - 0x50;
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    v0 = self->field_80;
    switch (v0) {
        case 0: {
            Unk_1510720(p2);
            p3 = self->field_78;
            Unk_15154a0(p3, Unk_15106f0_call(reinterpret_cast<u64>(p2)));
            ++self->field_80;
            p4 = &self->field_78;
        label0:;
            if (!Unk_1515560(*p4)) {
                return;
            }
            ++self->field_80;
        label1:;
            if (!Unk_1510820(p2)) {
                return;
            }
            r2 = Unk_1510de0(reinterpret_cast<u64>(p2));
            if (r2 < 2) {
                return;
            }
            Unk_1515600(self->field_78, r2);
            Unk_1515520(self->field_78);
            ++self->field_80;
            return;
        }
        case 1: {
            p4 = &self->field_78;
            goto label0;
        }
        case 2:
            goto label1;
        case 3: {
            if (!Unk_1515560(self->field_78)) {
                return;
            }
            ++self->field_80;
            p5 = &self->field_78;
        label2:;
            p6 = self->field_78;
            v1 = self->field_84;
            r3 = Unk_1510e20(reinterpret_cast<u64>(p2), 1, v1);
            Unk_1515730(p6, v1, r3, Unk_1510e20(reinterpret_cast<u64>(p2), 2, self->field_84));
            ++self->field_80;
            p7 = p5;
        label3:;
            if (Unk_15158e0(*p7)) {
                return;
            }
            if (Unk_1510e70(reinterpret_cast<u64>(p2), &self->field_84)) {
                self->field_80 = 4;
                return;
            }
            self->field_80 = 0;
            return;
        }
        case 4: {
            p5 = &self->field_78;
            goto label2;
        }
        case 5: {
            p7 = &self->field_78;
            goto label3;
        }
        default:
            return;
    }
}

// 0x710151b750
Unk_2447a88::Unk_2447a88() : Unk_23daca0() {
    new (reinterpret_cast<Unk_2447ac8*>(field_28)) Unk_2447ac8();
    void* p1 = field_e0;
    field_d8 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p1));
    void* p2 = field_100;
    field_f8 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p2));
    void* p3 = field_120;
    field_118 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p3));
    void* p4 = field_140;
    field_138 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p4));
    void* p5 = field_160;
    field_158 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p5));
    void* p6 = field_180;
    field_178 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p6));
    void* p7 = field_1a0;
    field_198 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p7));
    void* p8 = field_1c0;
    field_1b8 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p8));
    void* p9 = field_1e0;
    field_1d8 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p9));
    void* p10 = field_200;
    field_1f8 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p10));
    field_218 = 0;
    Unk_7c2da0_set(reinterpret_cast<Unk_7c2da0*>(field_220));
}

// 0x710151bd10
bool Unk_151bd10(u64 a0) {
    bool v0 = true;
    u64 v1 = 0;
    do {
        Unk_151bd10_S0* p0 =
            reinterpret_cast<Unk_151bd10_S0*>(static_cast<u8*>(reinterpret_cast<void*>(a0)) + v1);
        bool v3;
        if (p0->field_f8 != 0) {
            if ((v0 & Unk_7c2db0(reinterpret_cast<u8*>(p0) + 0x100, 0)) != 0) {
                u32 v2 = p0->field_f0;
                if (v2 >= 5) {
                    abort();
                }
                Unk_151bd10_S1* p1 = reinterpret_cast<Unk_151bd10_S1*>(
                    static_cast<u8*>(Unk_27f1ce8) + (static_cast<u64>(v2) << 5));
                p1->field_8->vf0();
                p1->field_8 = nullptr;
                p1->field_10->vf3(p1->field_18, p1->field_20, 8);
                p1->field_18 = 0;
                p1->field_20 = 0;
                p1->field_10 = nullptr;
                p0->field_f8 = 0;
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
