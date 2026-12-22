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
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_9317b0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_9317b0_S3 {
    u64 _0[0x87];
    u32 field_438;
    u8 _43c[0x4];
    u64 field_440;
};
PKMN_OFFSET_ASSERT(Unk_9317b0_S3, field_438, 0x438);
PKMN_OFFSET_ASSERT(Unk_9317b0_S3, field_440, 0x440);
struct Unk_9317b0_S2 {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_9317b0_S2, field_8, 0x8);
struct Unk_9317b0_Self_68;
struct Unk_9317b0_Self_88;
struct Unk_9317b0_Self {
    u64 _0[0xd];
    Unk_9317b0_Self_68* field_68;
    u8 _70[0x18];
    Unk_9317b0_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_9317b0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_9317b0_Self, field_88, 0x88);
struct Unk_9317b0_Self_68 {
    u64 _0[0xc];
    Unk_9317b0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_9317b0_Self_68, field_60, 0x60);
struct Unk_9317b0_S0 {
    u64 _0[0xcd];
    void* field_668;
    u8 field_670;
    u8 field_671;
};
PKMN_OFFSET_ASSERT(Unk_9317b0_S0, field_668, 0x668);
PKMN_OFFSET_ASSERT(Unk_9317b0_S0, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_9317b0_S0, field_671, 0x671);
struct Unk_9317b0_Self_88 {
    u32 _0[0x175];
    u32 field_5d4;
};
PKMN_OFFSET_ASSERT(Unk_9317b0_Self_88, field_5d4, 0x5d4);
struct Unk_9317b0_S1 {
    u64 _0[0xce];
    u8 field_670;
};
PKMN_OFFSET_ASSERT(Unk_9317b0_S1, field_670, 0x670);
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
u64 Unk_91ca90(void*);

// 0x71009317b0
void Unk_9317b0(void* a0) {
    Unk_9317b0_Self* self = static_cast<Unk_9317b0_Self*>(a0);
    Unk_9317b0_Self_68* p0 = self->field_68;
    Unk_9317b0_S0* p2;
    if (p0 != nullptr) {
        Unk_9317b0_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            Unk_239a418_Type* r1 = Unk_23bdd98::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_9317b0_S0*>(reinterpret_cast<u64>(p1) - 0x50);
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
    if (p2->field_671 != 0 && self->field_88->field_5d4 == 4) {
        Unk_9317b0_Self_68* p3 = self->field_68;
        Unk_9317b0_S1* p5;
        if (p3 != nullptr) {
            Unk_9317b0_Self_68_60* p4 = p3->field_60;
            if (p4 != nullptr) {
                void* r2 = p4->vf0();
                Unk_239a418_Type* r3 = Unk_23bdd98::Unk_GetType();
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r2), r3)) {
                    p5 = nullptr;
                } else {
                    p5 = reinterpret_cast<Unk_9317b0_S1*>(reinterpret_cast<u64>(p4) - 0x50);
                }
            } else {
                p5 = nullptr;
            }
        } else {
            p5 = nullptr;
        }
        u8 v1 = p5->field_670;
        if (static_cast<u64>(v1) >= 2) {
            nn::diag::detail::AbortImpl("", "", "", 0);
        }
        reinterpret_cast<Unk_9317b0_S2*>(reinterpret_cast<u8*>(p5) + 0x430)[v1].field_8 = 0x1f;
        return;
    }
    u32 v2 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(p2->field_668));
    u64 r4 = Unk_91ca90(self->field_88);
    Unk_9317b0_S3* p6 =
        reinterpret_cast<Unk_9317b0_S3*>(reinterpret_cast<Unk_Stride<0x10>*>(p2) + v0);
    p6->field_438 = v2;
    p6->field_440 = r4;
}
