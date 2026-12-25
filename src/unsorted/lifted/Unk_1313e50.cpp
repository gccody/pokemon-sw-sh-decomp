// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

class Unk_239a418;

struct Unk_1305db0;
struct Unk_67be10;
struct Unk_67be10_arg1;
struct Unk_762930;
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
struct Unk_1313e50_S0 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1313e50_S0, field_8, 0x8);
struct Unk_1313e50_S1 {
    u64 _0[0x2];
    u16 field_10;
    u8 _12[0x6];
};
PKMN_OFFSET_ASSERT(Unk_1313e50_S1, field_10, 0x10);
struct Unk_1313e50_S2 {
    u8 _0[0x12];
    union {
        u16 field_12;
        struct {
            u16 field_12_0 : 1, : 15;
        };
    };
    u8 _14[0x4];
};
PKMN_OFFSET_ASSERT(Unk_1313e50_S2, field_12, 0x12);
struct Unk_1313e50_Self {
    u64 _0[0x2e];
    void* field_170;
    u8 _178[0x20];
    u32 field_198;
    u8 _19c[0x4];
    void* field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_1313e50_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_1313e50_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_1313e50_Self, field_1a0, 0x1a0);
struct Unk_1314a80_S0 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1314a80_S0, field_8, 0x8);
struct Unk_1314a80_S1 {
    u64 _0[0x2];
    u16 field_10;
    u8 _12[0x6];
};
PKMN_OFFSET_ASSERT(Unk_1314a80_S1, field_10, 0x10);
struct Unk_1314a80_S2 {
    u8 _0[0x12];
    union {
        u16 field_12;
        struct {
            u16 field_12_0 : 1, : 15;
        };
    };
    u8 _14[0x4];
};
PKMN_OFFSET_ASSERT(Unk_1314a80_S2, field_12, 0x12);
struct Unk_1314a80_Self {
    u64 _0[0x32];
    void* field_190;
    u32 field_198;
    u8 _19c[0x4];
    void* field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_1314a80_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_1314a80_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_1314a80_Self, field_1a0, 0x1a0);
struct Unk_131a1d0_Local38;
struct Unk_131a1d0_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_131a1d0_Local38 vf2();
};
struct Unk_131a1d0_Local38_0_60 {
    virtual void* vf0();
};
struct Unk_131a1d0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_131a1d0_Self {
    u64 _0[0x17];
    void* field_b8;
    u8 _c0[0x208];
    Unk_131a1d0_Self_2c8* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_131a1d0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_131a1d0_Self, field_2c8, 0x2c8);
struct Unk_131a1d0_Local38_0;
struct Unk_131a1d0_Local38 {
    Unk_131a1d0_Local38() {}
    Unk_131a1d0_Local38(const Unk_131a1d0_Local38&);
    Unk_131a1d0_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_131a1d0_Local38, field_0, 0x0);
struct Unk_131a1d0_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_131a1d0_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_131a1d0_Local38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_131a1d0_Local38_0, field_60, 0x60);
struct Unk_131a1d0_S2;
struct Unk_131a1d0_S1 {
    Unk_131a1d0_S2* field_0;
    u32 field_8;
    u8 field_c;
    u8 _d[0xb];
};
PKMN_OFFSET_ASSERT(Unk_131a1d0_S1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_131a1d0_S1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_131a1d0_S1, field_c, 0xc);
struct Unk_131a1d0_S3;
struct Unk_131a1d0_S2 {
    u64 _0[0xf];
    Unk_131a1d0_S3* field_78;
};
PKMN_OFFSET_ASSERT(Unk_131a1d0_S2, field_78, 0x78);
struct Unk_131a1d0_S3 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_131a1d0_S3, field_170, 0x170);
struct Unk_131a1d0_S0 {
    u64 _0[0x10];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_131a1d0_S0, field_80, 0x80);
struct Unk_242f8c8 {
    static Unk_239a418_Type* Unk_GetType();
};
u32 Unk_762930_call(const Unk_762930*);
u16 Unk_76bb80(void*, u32);
void Unk_67be10_call(Unk_67be10*, const Unk_67be10_arg1*);
u32 Unk_7c2af0(u8, bool);
u32 Unk_7c2b60(void*);
void Unk_1305c90(void*, void*, u32, u32);
void* Unk_1305db0_getField58(const Unk_1305db0*);
extern void* Unk_24ba5d8;
bool Unk_e7ea20(void*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn

// 0x7101313e50
void Unk_1313e50(void* a0, u32 a1, void* a2) {
    Unk_1313e50_Self* self = static_cast<Unk_1313e50_Self*>(a0);
    u32 v0 = Unk_762930_call(static_cast<const Unk_762930*>(a2));
    u16 r0 = Unk_76bb80(self->field_170, v0);
    if (self->field_198 <= a1) {
        return;
    }
    void* p0 = self->field_170;
    static_cast<Unk_1313e50_S0*>(self->field_1a0)[a1].field_8 = static_cast<u64>(0x20000) | r0;
    Unk_67be10_call(reinterpret_cast<Unk_67be10*>(*reinterpret_cast<u64*>(
                        static_cast<u8*>(self->field_1a0) + static_cast<u64>(a1) * 0x18)),
                    static_cast<const Unk_67be10_arg1*>(p0));
    static_cast<Unk_1313e50_S1*>(self->field_1a0)[a1].field_10 = 0;
    static_cast<Unk_1313e50_S2*>(self->field_1a0)[a1].field_12_0 = false;
}

// 0x7101314a80
void Unk_1314a80(void* a0, u32 a1, Unk_239a418& a2_, u8 a3, u8 a4) {
    void* a2 = &a2_;
    Unk_1314a80_Self* self = static_cast<Unk_1314a80_Self*>(a0);
    u32 r0 = Unk_7c2af0(a4, false);
    void* p0 = Unk_24ba5d8;
    u32 r1 = Unk_7c2b60(p0);
    void* p1 = self->field_190;
    Unk_1305c90(p1, a2, r0, r1);
    void* p2 = self->field_190;
    void* r2 = Unk_1305db0_getField58(static_cast<const Unk_1305db0*>(p2));
    u32 v0 = self->field_198;
    if (v0 <= a1) {
        return;
    }
    static_cast<Unk_1314a80_S0*>(self->field_1a0)[a1].field_8 = static_cast<u64>(a3) & 3;
    void* p3 = self->field_1a0;
    void* p4 = self->field_1a0;
    void* p5 = reinterpret_cast<void*>(
        *reinterpret_cast<u64*>(static_cast<u8*>(p4) + static_cast<u64>(a1) * 0x18));
    Unk_67be10_call(static_cast<Unk_67be10*>(p5), static_cast<const Unk_67be10_arg1*>(r2));
    void* p6 = self->field_1a0;
    static_cast<Unk_1314a80_S1*>(p6)[a1].field_10 = 0;
    void* p7 = self->field_1a0;
    static_cast<Unk_1314a80_S2*>(p7)[a1].field_12_0 = false;
}

// 0x710131a1d0
bool Unk_131a1d0(void* a0) {
    Unk_131a1d0_Self* self = static_cast<Unk_131a1d0_Self*>(a0);
    void* p0 = self->field_b8;
    bool v0;
    if (p0 != nullptr && !Unk_e7ea20(p0)) {
        v0 = false;
    } else {
        v0 = true;
    }
    Unk_131a1d0_Self_2c8* p1 = self->field_2c8;
    Unk_131a1d0_Local38 l0 = p1->vf2();
    Unk_131a1d0_Local38_0* p2 = l0.field_0;
    if (p2 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_131a1d0_Local38_0_60* p3 = p2->field_60;
    Unk_131a1d0_S0* p4;
    if (p3 != nullptr) {
        void* r0 = p3->vf0();
        Unk_239a418_Type* r1 = Unk_242f8c8::Unk_GetType();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
            p4 = nullptr;
        } else {
            p4 = reinterpret_cast<Unk_131a1d0_S0*>(reinterpret_cast<u8*>(p3) - 0x50);
        }
    } else {
        p4 = nullptr;
    }
    reinterpret_cast<Unk_131a1d0_Local38_0_48*>(&p2->field_48)->vf3();
    if (p4 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_131a1d0_S1* p5 = reinterpret_cast<Unk_131a1d0_S1*>(p4->field_80);
    u64 v1 = 0;
    for (;;) {
        u8 v2 = p5->field_c;
        if (v2 == 0) {
            break;
        }
        u32 v3 = p5->field_8;
        if (v3 != 1) {
            Unk_131a1d0_S2* p6 = p5->field_0;
            Unk_131a1d0_S3* p7 = p6->field_78;
            if (p7 == nullptr || p7->field_170 == 0) {
                return false;
            }
        }
        if (v1 + 1 >= 0x64) {
            return v0;
        }
        p5 = p5 + 1;
        v1 = v1 + 1;
    }
    return v0;
}
