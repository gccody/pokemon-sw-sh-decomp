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
struct Unk_931600_Self_68_60 {
    virtual void* vf0();
};
struct Unk_931600_S0 {
    u64 _0[0x86];
    bool field_430;
    u8 _431[0x25f];
    u32 field_690;
};
PKMN_OFFSET_ASSERT(Unk_931600_S0, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_931600_S0, field_690, 0x690);
struct Unk_931600_Self_68;
struct Unk_931600_Self_88;
struct Unk_931600_Self_90;
struct Unk_931600_Self {
    u64 _0[0xd];
    Unk_931600_Self_68* field_68;
    u8 _70[0x18];
    Unk_931600_Self_88* field_88;
    Unk_931600_Self_90* field_90;
    u8 field_98;
    u8 field_99;
};
PKMN_OFFSET_ASSERT(Unk_931600_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_931600_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_931600_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_931600_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_931600_Self, field_99, 0x99);
struct Unk_931600_Self_88 {
    u32 _0[0x175];
    u32 field_5d4;
};
PKMN_OFFSET_ASSERT(Unk_931600_Self_88, field_5d4, 0x5d4);
struct Unk_931600_Self_68 {
    u64 _0[0xc];
    Unk_931600_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_931600_Self_68, field_60, 0x60);
struct Unk_931600_Self_90 {
    u32 _0[0x173];
    u32 field_5cc;
};
PKMN_OFFSET_ASSERT(Unk_931600_Self_90, field_5cc, 0x5cc);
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
extern const u32 Unk_1f1b104[] __attribute__((visibility("hidden")));

// 0x7100931600
bool Unk_931600(void* a0) {
    Unk_931600_Self* self = static_cast<Unk_931600_Self*>(a0);
    u32 v0 = self->field_90->field_5cc - 1;
    u32 v2;
    if (!(v0 < 3)) {
        u32 v1 = self->field_88->field_5d4;
        if (v1 == 0) {
            return false;
        }
        v2 = v1;
    } else {
        u32 v3 = Unk_1f1b104[static_cast<s32>(v0)];
        v2 = v3;
    }
    Unk_931600_Self_68* p0 = self->field_68;
    Unk_931600_S0* p1;
    if (p0 == nullptr) {
        p1 = nullptr;
    } else {
        Unk_931600_Self_68_60* p2 = p0->field_60;
        if (p2 != nullptr) {
            void* r0 = p2->vf0();
            Unk_239a418_Type* r1 = Unk_23bdd98::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                p1 = nullptr;
            } else {
                p1 = reinterpret_cast<Unk_931600_S0*>(reinterpret_cast<u64>(p2) - 0x50);
            }
        } else {
            p1 = nullptr;
        }
    }
    u32 v4;
    switch (v2) {
        case 2:
        case 6: {
            v4 = 2;
            p1->field_690 = v4;
            break;
        }
        case 3: {
            v4 = 3;
            p1->field_690 = v4;
            break;
        }
        case 9:
            self->field_99 = 1;
            break;
        case 1: {
            v4 = 1;
            p1->field_690 = v4;
            break;
        }
        case 4: {
            v4 = 4;
            p1->field_690 = v4;
            break;
        }
        case 5: {
            v4 = 7;
            p1->field_690 = v4;
            break;
        }
        case 8:
            self->field_98 = 1;
            break;
        default:
            nn::diag::detail::AbortImpl("", "", "", 0);
    }
    p1->field_430 = v2 == 6;
    return true;
}
