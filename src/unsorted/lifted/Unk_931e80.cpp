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
struct Unk_931e80_Self_68_60 {
    virtual void* vf0();
};
struct Unk_931e80_Self_68;
struct Unk_931e80_Self_78;
struct Unk_931e80_Self {
    u64 _0[0xd];
    Unk_931e80_Self_68* field_68;
    u8 _70[0x8];
    Unk_931e80_Self_78* field_78;
    u32 field_80;
};
PKMN_OFFSET_ASSERT(Unk_931e80_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_931e80_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_931e80_Self, field_80, 0x80);
struct Unk_931e80_S0 {
    u32 _0[0x2b3];
    u32 field_acc;
    u16 field_ad0;
};
PKMN_OFFSET_ASSERT(Unk_931e80_S0, field_acc, 0xacc);
PKMN_OFFSET_ASSERT(Unk_931e80_S0, field_ad0, 0xad0);
struct Unk_931e80_Self_68 {
    u64 _0[0xc];
    Unk_931e80_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_931e80_Self_68, field_60, 0x60);
struct Unk_931e80_Self_78 {
    u32 _0[0x175];
    u32 field_5d4;
};
PKMN_OFFSET_ASSERT(Unk_931e80_Self_78, field_5d4, 0x5d4);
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
void Unk_91c910_call(void*);

// 0x7100931e80
bool Unk_931e80(void* a0) {
    Unk_931e80_Self* self = static_cast<Unk_931e80_Self*>(a0);
    u32 v0 = self->field_78->field_5d4;
    Unk_931e80_Self_68* p0 = self->field_68;
    Unk_931e80_S0* p2;
    if (p0 != nullptr) {
        Unk_931e80_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            Unk_239a418_Type* r1 = Unk_23bdd98::Unk_GetType();
            if (r0 != nullptr) {
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                    p2 = nullptr;
                } else {
                    p2 = reinterpret_cast<Unk_931e80_S0*>(reinterpret_cast<u8*>(p1) - 0x50);
                }
            } else {
                p2 = nullptr;
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    if (v0 == 0) {
        return false;
    }
    if (v0 == 6) {
        self->field_80 = 1;
    } else {
        if (v0 != 7) {
            nn::diag::detail::AbortImpl("", "", "", 0);
        }
        self->field_80 = 2;
        p2->field_acc = 0;
        p2->field_ad0 = 0;
    }
    Unk_91c910_call(self->field_78);
    return true;
}
