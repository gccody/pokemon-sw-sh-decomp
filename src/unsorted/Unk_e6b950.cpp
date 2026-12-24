// Scope: common
#include <types.h>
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
struct Unk_e6b950_Local38;
struct Unk_e6b950_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_e6b950_Local38 vf2();
};
struct Unk_e6b950_Local38_0_60 {
    virtual void* vf0();
};
struct Unk_e6b950_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e6b950_Self {
    u64 _0[0x17];
    void* field_b8;
    u8 _c0[0x208];
    Unk_e6b950_Self_2c8* field_2c8;
    u8 _2d0[0x278];
    void* field_548;
};
PKMN_OFFSET_ASSERT(Unk_e6b950_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_e6b950_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_e6b950_Self, field_548, 0x548);
struct Unk_e6b950_Local38_0;
struct Unk_e6b950_Local38 {
    Unk_e6b950_Local38() {}
    Unk_e6b950_Local38(const Unk_e6b950_Local38&);
    Unk_e6b950_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_e6b950_Local38, field_0, 0x0);
struct Unk_e6b950_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_e6b950_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_e6b950_Local38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e6b950_Local38_0, field_60, 0x60);
struct Unk_e6b950_S0 {
    u64 _0[0x1e];
    void* field_f0;
    u8 _f8[0x18];
    void* field_110;
    u8 _118[0x18];
    void* field_130;
    u8 _138[0x18];
    void* field_150;
    u8 _158[0x18];
    void* field_170;
    u8 _178[0x18];
    void* field_190;
    u8 _198[0x18];
    void* field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_e6b950_S0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_e6b950_S0, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_e6b950_S0, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_e6b950_S0, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_e6b950_S0, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_e6b950_S0, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_e6b950_S0, field_1b0, 0x1b0);
struct Unk_23f3138 {
    static Unk_239a418_Type* Unk_GetType();
};
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
bool Unk_e7ea20(void*);
bool Unk_e7f200(void*);
bool Unk_e70e30(void*);
bool Unk_e68400(void*);
bool Unk_e6d2d0(void*);
bool Unk_e6e710(void*);
bool Unk_e67760(void*);
bool Unk_e6d8e0(void*);
bool Unk_e6ec90(void*);
inline bool Unk_e7ea20_orNull(void* p) {
    if (p == nullptr) {
        return true;
    }
    return Unk_e7ea20(p);
}

// 0x7100e6b950
bool Unk_e6b950(void* a0) {
    Unk_e6b950_Self* self = static_cast<Unk_e6b950_Self*>(a0);
    Unk_e6b950_Local38 l0 = self->field_2c8->vf2();
    Unk_e6b950_Local38_0* p0 = l0.field_0;
    if (p0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_e6b950_Local38_0_60* p1 = p0->field_60;
    Unk_e6b950_S0* p2;
    if (p1 != nullptr) {
        void* r0 = p1->vf0();
        Unk_239a418_Type* r1 = Unk_23f3138::Unk_GetType();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
            p2 = nullptr;
        } else {
            p2 = reinterpret_cast<Unk_e6b950_S0*>(reinterpret_cast<u64>(p1) - 0x50);
        }
    } else {
        p2 = nullptr;
    }
    reinterpret_cast<Unk_e6b950_Local38_0_48*>(&p0->field_48)->vf3();
    if (p2 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    void* p3 = self->field_b8;
    bool v0 = Unk_e7ea20_orNull(p3);
    s32 v1 = v0 & Unk_e7f200(self->field_548);
    s32 v2 = v1 & Unk_e70e30(p2->field_1b0);
    s32 v3 = v2 & Unk_e68400(p2->field_f0);
    s32 v4 = v3 & Unk_e6d2d0(p2->field_110);
    s32 v5 = v4 & Unk_e6e710(p2->field_130);
    s32 v6 = v5 & Unk_e67760(p2->field_150);
    s32 v7 = v6 & Unk_e6d8e0(p2->field_170);
    return (v7 & Unk_e6ec90(p2->field_190)) != 0;
}
