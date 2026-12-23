// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_e719a0;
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
struct Unk_e6ac40_Local38;
struct Unk_e6ac40_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_e6ac40_Local38 vf2();
};
struct Unk_e6ac40_Local38_0_60 {
    virtual void* vf0();
};
struct Unk_e6ac40_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e6ac40_Self {
    u64 _0[0x59];
    Unk_e6ac40_Self_2c8* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_e6ac40_Self, field_2c8, 0x2c8);
struct Unk_e6ac40_Local38_0;
struct Unk_e6ac40_Local38 {
    Unk_e6ac40_Local38() {}
    Unk_e6ac40_Local38(const Unk_e6ac40_Local38&);
    Unk_e6ac40_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_e6ac40_Local38, field_0, 0x0);
struct Unk_e6ac40_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_e6ac40_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_e6ac40_Local38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e6ac40_Local38_0, field_60, 0x60);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0_b8;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
    u8 _98[0x20];
    Unk_24ba5a8_Data_0_b8* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_b8, 0xb8);
struct Unk_24ba4e0_Data_0_1b8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x37];
    Unk_24ba4e0_Data_0_1b8* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1b8, 0x1b8);
struct Unk_24ba5a8_Data_0_b8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x1a8];
    u64 field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_1f8, 0x1f8);
struct Unk_e6ac40_S0 {
    u64 _0[0x1e];
    void* field_f0;
    u8 _f8[0xb8];
    void* field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_e6ac40_S0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_e6ac40_S0, field_1b0, 0x1b0);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1b8, field_48, 0x48);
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
bool Unk_135a1a0(Unk_239a418*, u64);
void Unk_e719a0_call(Unk_e719a0*);
void Unk_e68f50(void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern u8 Unk_23f3130;

// 0x7100e6ac40
void Unk_e6ac40(void* a0) {
    Unk_e6ac40_Self* self = static_cast<Unk_e6ac40_Self*>(a0);
    Unk_e6ac40_Local38_0* p0;
    Unk_e6ac40_Local38_0_60* p1;
    void* r0;
    Unk_239a418_Type* r1;
    bool v0;
    Unk_e6ac40_S0* p2;
    Unk_24ba5a8_Data_0_90* p3;
    Unk_24ba4e0_Data_0_1b8* p4;
    bool r2;
    Unk_24ba5a8_Data_0_b8* p5;
    u64 v1;
    Unk_e6ac40_Local38 l0 = self->field_2c8->vf2();
    p0 = l0.field_0;
    if (p0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    p1 = p0->field_60;
    if (p1 != nullptr) {
        r0 = p1->vf0();
        r1 = Unk_23f3138::Unk_GetType();
        v0 = Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1);
    label0:;
        if (!v0) {
            p2 = nullptr;
        } else {
            p2 = reinterpret_cast<Unk_e6ac40_S0*>(reinterpret_cast<u64>(p1) - 0x50);
        }
        reinterpret_cast<Unk_e6ac40_Local38_0_48*>(&p0->field_48)->vf3();
        if (p2 == nullptr) {
            nn::diag::detail::AbortImpl("", "", "", 0);
        }
        p3 = Unk_24ba5a8->field_90;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p3->field_48)->vf2();
        }
        p4 = Unk_24ba4e0->field_1b8;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p4->field_48)->vf2();
        }
        if (p3 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p3->field_48)->vf3();
        }
        r2 = Unk_135a1a0(reinterpret_cast<Unk_239a418*>(p4), 0x11f4e1cbde0eef6f);
        p5 = Unk_24ba5a8->field_b8;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_b8_48*>(&p5->field_48)->vf2();
        }
        v1 = p5->field_1f8;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_b8_48*>(&p5->field_48)->vf3();
        }
        if (r2 && Unk_23f3130 != 0 && v1 == 0xcbf29ce484222645) {
            Unk_e719a0_call(static_cast<Unk_e719a0*>(p2->field_1b0));
        }
        Unk_e68f50(p2->field_f0);
        if (p4 == nullptr) {
            return;
        }
        reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p4->field_48)->vf3();
        return;
    }
    v0 = false;
    goto label0;
}
