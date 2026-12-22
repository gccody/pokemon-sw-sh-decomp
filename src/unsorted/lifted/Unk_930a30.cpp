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
struct Unk_930a30_Self_68_60 {
    virtual void* vf0();
};
struct Unk_930a30_S1 {
    u64 _0[0x8f];
    u32 field_478;
    u16 field_47c;
    u8 _47e[0x2];
    u64 field_480;
};
PKMN_OFFSET_ASSERT(Unk_930a30_S1, field_478, 0x478);
PKMN_OFFSET_ASSERT(Unk_930a30_S1, field_47c, 0x47c);
PKMN_OFFSET_ASSERT(Unk_930a30_S1, field_480, 0x480);
struct Unk_930a30_Self_68;
struct Unk_930a30_Self {
    u64 _0[0xd];
    Unk_930a30_Self_68* field_68;
    u8 _70[0x10];
    void* field_80;
};
PKMN_OFFSET_ASSERT(Unk_930a30_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_930a30_Self, field_80, 0x80);
struct Unk_930a30_Self_68 {
    u64 _0[0xc];
    Unk_930a30_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_930a30_Self_68, field_60, 0x60);
struct Unk_930a30_S0 {
    u64 _0[0xdf];
    void* field_6f8;
    u8 field_700;
    u8 _701[0x7];
    u64* field_708;
};
PKMN_OFFSET_ASSERT(Unk_930a30_S0, field_6f8, 0x6f8);
PKMN_OFFSET_ASSERT(Unk_930a30_S0, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_930a30_S0, field_708, 0x708);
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
u64 Unk_92e2d0(void*);

// 0x7100930a30
void Unk_930a30(void* a0) {
    Unk_930a30_Self* self = static_cast<Unk_930a30_Self*>(a0);
    Unk_930a30_Self_68* p0 = self->field_68;
    Unk_930a30_S0* p2;
    if (p0 != nullptr) {
        Unk_930a30_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_23bdd98::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_930a30_S0*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    u8 v0 = p2->field_700;
    if (static_cast<u64>(v0) >= 2) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    u32 v1 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(p2->field_6f8));
    u64 v2 = *p2->field_708 >> 0xd;
    u64 r2 = Unk_92e2d0(self->field_80);
    Unk_930a30_S1* p3 =
        reinterpret_cast<Unk_930a30_S1*>(reinterpret_cast<u8*>(p2) + (static_cast<u64>(v0) << 4));
    p3->field_478 = v1;
    p3->field_47c = static_cast<u32>(v2);
    p3->field_480 = r2;
}
