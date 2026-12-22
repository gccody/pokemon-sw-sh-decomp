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
struct Unk_927430_Self_68_60 {
    virtual void* vf0();
};
struct Unk_927430_Self_68 {
    u8 _0[0x60];
    Unk_927430_Self_68_60* field_60;
    u8 _68[0x708];
    u32 field_770;
    u8 field_774;
};
PKMN_OFFSET_ASSERT(Unk_927430_Self_68, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_927430_Self_68, field_770, 0x770);
PKMN_OFFSET_ASSERT(Unk_927430_Self_68, field_774, 0x774);
struct Unk_927430_Self_78 {
    u8 _0[0x628];
    u32 field_628;
};
PKMN_OFFSET_ASSERT(Unk_927430_Self_78, field_628, 0x628);
struct Unk_927430_Self {
    u8 _0[0x68];
    Unk_927430_Self_68* field_68;
    u8 _70[0x8];
    Unk_927430_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_927430_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_927430_Self, field_78, 0x78);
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
void Unk_919180_call(void*);

// 0x7100927430
bool Unk_927430(void* a0) {
    Unk_927430_Self* self = static_cast<Unk_927430_Self*>(a0);
    u32 v0 = self->field_78->field_628;
    if (v0 != 0) {
        Unk_927430_Self_68* p0 = self->field_68;
        Unk_927430_Self_68* p2;
        if (p0 != nullptr) {
            Unk_927430_Self_68_60* p1 = p0->field_60;
            if (p1 != nullptr) {
                void* r0 = p1->vf0();
                void* r1 = Unk_23bdd98::Unk_GetType();
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                                static_cast<Unk_239a418_Type*>(r1))) {
                    p2 = nullptr;
                } else {
                    p2 = reinterpret_cast<Unk_927430_Self_68*>(reinterpret_cast<u8*>(p1) - 0x50);
                }
            } else {
                p2 = nullptr;
            }
        } else {
            p2 = p0;
        }
        p2->field_770 = 2;
        u32 v1;
        switch (v0) {
            case 1:
                p2->field_774 = 0;
                break;
            case 5:
                p2->field_770 = 1;
                break;
            case 3: {
                v1 = 2;
                p2->field_774 = v1;
                break;
            }
            case 4: {
                v1 = 3;
                p2->field_774 = v1;
                break;
            }
            case 2: {
                v1 = 1;
                p2->field_774 = v1;
                break;
            }
            default:
                nn::diag::detail::AbortImpl("", "", "", 0);
        }
        Unk_919180_call(self->field_78);
    }
    return v0 != 0;
}
