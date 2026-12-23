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
struct Unk_931520_Self_68_60 {
    virtual void* vf0();
};
struct Unk_931520_Self_68;
struct Unk_931520_Self {
    u64 _0[0xd];
    Unk_931520_Self_68* field_68;
    u8 _70[0x18];
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_931520_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_931520_Self, field_88, 0x88);
struct Unk_931520_Self_68 {
    u64 _0[0xc];
    Unk_931520_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_931520_Self_68, field_60, 0x60);
struct Unk_931520_S1 {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_931520_S1, field_8, 0x8);
struct Unk_931520_S0 {
    u64 _0[0x86];
    Unk_931520_S1 field_430[35];
    u8 _660[0x8];
    void* field_668;
    u8 field_670;
};
PKMN_OFFSET_ASSERT(Unk_931520_S0, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_931520_S0, field_668, 0x668);
PKMN_OFFSET_ASSERT(Unk_931520_S0, field_670, 0x670);
struct Unk_23bdd98 {
    static Unk_239a418_Type* Unk_GetType();
};
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_91c960(void*, void*);
void Unk_91c9e0(void*);

// 0x7100931520
void Unk_931520(void* a0) {
    Unk_931520_Self* self = static_cast<Unk_931520_Self*>(a0);
    Unk_931520_Self_68* p0 = self->field_68;
    Unk_931520_S0* p2;
    if (p0 != nullptr) {
        Unk_931520_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            Unk_239a418_Type* r1 = Unk_23bdd98::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_931520_S0*>(reinterpret_cast<u64>(p1) - 0x50);
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    u8 v0 = p2->field_670;
    if (static_cast<u64>(v0) >= 2) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    u8 r2 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(p2->field_668));
    Unk_931520_S1* p3 = &p2->field_430[v0];
    u32 v1 = p3->field_8;
    void* p4 = self->field_88;
    if (v1 == r2) {
        Unk_91c960(p4, reinterpret_cast<u8*>(p3) + 0x10);
        return;
    }
    Unk_91c9e0(p4);
}
