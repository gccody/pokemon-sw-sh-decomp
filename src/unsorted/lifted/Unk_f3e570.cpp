// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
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
struct Unk_f3e570_Local38;
struct Unk_f3e570_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_f3e570_Local38 vf2();
};
struct Unk_f3e570_Local38_0_60_88;
struct Unk_f3e570_Local38_0_60_90;
struct Unk_f3e570_Local38_0_60 {
    virtual void* vf0();
    u8 _8[0x80];
    Unk_f3e570_Local38_0_60_88* field_88;
    Unk_f3e570_Local38_0_60_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_f3e570_Local38_0_60, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f3e570_Local38_0_60, field_90, 0x90);
struct Unk_f3e570_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f3e570_Self {
    u64 _0[0x17];
    void* field_b8;
    u8 _c0[0x208];
    Unk_f3e570_Self_2c8* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_f3e570_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_f3e570_Self, field_2c8, 0x2c8);
struct Unk_f3e570_Local38_0;
struct Unk_f3e570_Local38 {
    Unk_f3e570_Local38() {}
    Unk_f3e570_Local38(const Unk_f3e570_Local38&);
    Unk_f3e570_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_f3e570_Local38, field_0, 0x0);
struct Unk_f3e570_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_f3e570_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f3e570_Local38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f3e570_Local38_0, field_60, 0x60);
struct Unk_f3e570_Local38_0_60_88 {
    u64 _0[0x33];
    u32 field_198;
};
PKMN_OFFSET_ASSERT(Unk_f3e570_Local38_0_60_88, field_198, 0x198);
struct Unk_f3e570_Local38_0_60_90 {
    u64 _0[0x33];
    u32 field_198;
};
PKMN_OFFSET_ASSERT(Unk_f3e570_Local38_0_60_90, field_198, 0x198);
struct Unk_23fd658 {
    static void* Unk_GetType();
};
bool Unk_e7ea20(void*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn

// 0x7100f3e570
bool Unk_f3e570(void* a0) {
    Unk_f3e570_Self* self = static_cast<Unk_f3e570_Self*>(a0);
    void* p0 = self->field_b8;
    bool v0;
    if (p0 != nullptr && !Unk_e7ea20(p0)) {
        v0 = false;
    } else {
        v0 = true;
    }
    Unk_f3e570_Local38 l0 = self->field_2c8->vf2();
    Unk_f3e570_Local38_0* p1 = l0.field_0;
    if (p1 != nullptr) {
        Unk_f3e570_Local38_0_60* p2 = p1->field_60;
        Unk_f3e570_Local38_0_60* p3;
        if (p2 != nullptr) {
            void* r0 = p2->vf0();
            void* r1 = Unk_23fd658::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p3 = nullptr;
            } else {
                p3 = reinterpret_cast<Unk_f3e570_Local38_0_60*>(reinterpret_cast<u8*>(p2) - 0x50);
            }
        } else {
            p3 = p2;
        }
        reinterpret_cast<Unk_f3e570_Local38_0_48*>(&p1->field_48)->vf3();
        if (p3 != nullptr) {
            return (v0 & (p3->field_88->field_198 != 3 & p3->field_90->field_198 != 3)) != 0;
        }
    }
    nn::diag::detail::AbortImpl("", "", "", 0);
}
