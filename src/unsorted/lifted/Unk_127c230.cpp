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
struct Unk_127c230_Self_68_60 {
    virtual void* vf0();
    u8 _8[0x58];
    void* field_60;
    u8 _68[0x8];
    u32 field_70;
};
PKMN_OFFSET_ASSERT(Unk_127c230_Self_68_60, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_127c230_Self_68_60, field_70, 0x70);
struct Unk_127c230_Self_68;
struct Unk_127c230_Self {
    u64 _0[0xd];
    Unk_127c230_Self_68* field_68;
    u8 _70[0x8];
    u8 field_78[0x38];
    bool field_b0;
    u8 _b1[0x3];
    u32 field_b4;
};
PKMN_OFFSET_ASSERT(Unk_127c230_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_127c230_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_127c230_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_127c230_Self, field_b4, 0xb4);
struct Unk_127c230_Self_68 {
    u64 _0[0xc];
    Unk_127c230_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_127c230_Self_68, field_60, 0x60);
struct Unk_2427960 {
    static void* Unk_GetType();
};
struct Unk_125a100_Self;
void Unk_125b350(Unk_125a100_Self*, u32);
bool Unk_127d050(void*, u64, u64);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn

// 0x710127c230
void Unk_127c230(void* a0) {
    Unk_127c230_Self* self = static_cast<Unk_127c230_Self*>(a0);
    Unk_127c230_Self_68* p0 = self->field_68;
    Unk_127c230_Self_68_60* p2;
    if (p0 != nullptr) {
        Unk_127c230_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_2427960::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_127c230_Self_68_60*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = p1;
        }
    } else {
        p2 = nullptr;
    }
    Unk_125b350(reinterpret_cast<Unk_125a100_Self*>(p2), 3);
    if (!Unk_127d050(p2->field_60, 0xf9d2bfb873495f3b, reinterpret_cast<u64>(self->field_78))) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    p2->field_70 = 2;
    self->field_b0 = false;
    self->field_b4 = 0;
}
