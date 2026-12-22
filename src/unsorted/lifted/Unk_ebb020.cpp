// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_ebb020_Self_b40_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ebb020_Self_b40;
struct Unk_ebb020_Self {
    u8 _0[0x8];
    void* field_8;
    u8 _10[0xb30];
    Unk_ebb020_Self_b40* field_b40;
    u8 field_b48;
    u8 _b49[0x3];
    u32 field_b4c;
};
PKMN_OFFSET_ASSERT(Unk_ebb020_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ebb020_Self, field_b40, 0xb40);
PKMN_OFFSET_ASSERT(Unk_ebb020_Self, field_b48, 0xb48);
PKMN_OFFSET_ASSERT(Unk_ebb020_Self, field_b4c, 0xb4c);
struct Unk_ebb020_Self_b40 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x148];
    u32 field_198;
};
PKMN_OFFSET_ASSERT(Unk_ebb020_Self_b40, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ebb020_Self_b40, field_198, 0x198);
struct Unk_ebb020_S0 {
    u8 _0[0x8];
};
Unk_ebb020_Self_b40* Unk_a7a360(void*, void*);
void Unk_eb96a0(void*, u64);
void Unk_ebca20(void*);
void Unk_eb9750(void*);
void Unk_ebadd0(void*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn

// 0x7100ebb020
void Unk_ebb020(void* a0, u64 a1) {
    Unk_ebb020_Self* self = static_cast<Unk_ebb020_Self*>(a0);
    Unk_ebb020_S0 l0;
    Unk_ebb020_Self_b40* r0 = Unk_a7a360(&l0, self->field_8);
    if (r0 != nullptr) {
        reinterpret_cast<Unk_ebb020_Self_b40_48*>(&r0->field_48)->vf2();
        Unk_eb96a0(r0, a1);
        reinterpret_cast<Unk_ebb020_Self_b40_48*>(&r0->field_48)->vf2();
        Unk_ebca20(self);
        reinterpret_cast<Unk_ebb020_Self_b40_48*>(&r0->field_48)->vf2();
        Unk_ebb020_Self_b40* p0 = self->field_b40;
        self->field_b40 = r0;
        Unk_ebb020_Self_b40* p2;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_ebb020_Self_b40_48*>(&p0->field_48)->vf3();
            Unk_ebb020_Self_b40* p1 = self->field_b40;
            p2 = p1;
        } else {
            p2 = r0;
        }
        Unk_eb9750(p2);
        if (self->field_b48 != 0 && self->field_b40->field_198 == 3) {
            Unk_ebadd0(self);
        } else {
            self->field_b4c = 1;
        }
        reinterpret_cast<Unk_ebb020_Self_b40_48*>(&r0->field_48)->vf3();
        reinterpret_cast<Unk_ebb020_Self_b40_48*>(&r0->field_48)->vf3();
        return;
    }
    Unk_eb96a0(r0, a1);
    nn::diag::detail::AbortImpl("", "", "", 0);
}
