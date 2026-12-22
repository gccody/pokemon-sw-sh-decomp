// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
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
struct Unk_92ba00_Self_68_60 {
    virtual void* vf0();
};
struct Unk_92ba00_S1 {
    u64 _0[0x8b];
    u32 field_458;
    u8 field_45c;
    u8 _45d[0x3];
    u64 field_460;
};
PKMN_OFFSET_ASSERT(Unk_92ba00_S1, field_458, 0x458);
PKMN_OFFSET_ASSERT(Unk_92ba00_S1, field_45c, 0x45c);
PKMN_OFFSET_ASSERT(Unk_92ba00_S1, field_460, 0x460);
struct Unk_92ba00_Self_68;
struct Unk_92ba00_Self_80;
struct Unk_92ba00_Self {
    u64 _0[0xd];
    Unk_92ba00_Self_68* field_68;
    u8 _70[0x10];
    Unk_92ba00_Self_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_92ba00_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_92ba00_Self, field_80, 0x80);
struct Unk_92ba00_Self_68 {
    u64 _0[0xc];
    Unk_92ba00_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_92ba00_Self_68, field_60, 0x60);
struct Unk_92ba00_S0 {
    u64 _0[0xd7];
    void* field_6b8;
    u8 field_6c0;
};
PKMN_OFFSET_ASSERT(Unk_92ba00_S0, field_6b8, 0x6b8);
PKMN_OFFSET_ASSERT(Unk_92ba00_S0, field_6c0, 0x6c0);
struct Unk_92ba00_Self_80 {
    u8 _0[0x61d];
    u8 field_61d;
};
PKMN_OFFSET_ASSERT(Unk_92ba00_Self_80, field_61d, 0x61d);
struct Unk_23bdd98 {
    static void* Unk_GetType();
};
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
u64 Unk_9191f0(void*);

// 0x710092ba00
void Unk_92ba00(void* a0) {
    Unk_92ba00_Self* self = static_cast<Unk_92ba00_Self*>(a0);
    Unk_92ba00_Self_68* p0 = self->field_68;
    Unk_92ba00_S0* p2;
    if (p0 != nullptr) {
        Unk_92ba00_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_23bdd98::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_92ba00_S0*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    u8 v0 = p2->field_6c0;
    if (static_cast<u64>(v0) >= 2) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    u32 v1 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(p2->field_6b8));
    Unk_92ba00_Self_80* p3 = self->field_80;
    u8 v2 = p3->field_61d;
    u64 r2 = Unk_9191f0(p3);
    Unk_92ba00_S1* p4 =
        reinterpret_cast<Unk_92ba00_S1*>(reinterpret_cast<u8*>(p2) + (static_cast<u64>(v0) << 4));
    p4->field_458 = v1;
    p4->field_45c = v2;
    p4->field_460 = r2;
}
