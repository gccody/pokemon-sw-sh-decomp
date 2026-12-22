// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_923590_Local18 {
    u16 field_0;
    u8 _2[0x2];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_923590_Local18, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_923590_Local18, field_4, 0x4);
struct Unk_923590_Self_0_a8 {
    u64 _0[0x1c];
    u64 field_e0;
    u32 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_923590_Self_0_a8, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_923590_Self_0_a8, field_e8, 0xe8);
struct Unk_923590_S0 {
    u16 field_0;
    u8 _2[0x2];
    u32 field_4;
    u8 _8[0x4];
};
PKMN_OFFSET_ASSERT(Unk_923590_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_923590_S0, field_4, 0x4);
struct Unk_923590_Self_0 {
    u64 _0[0x10];
    u64 field_80;
    u8 _88[0x20];
    Unk_923590_Self_0_a8* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_923590_Self_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_923590_Self_0, field_a8, 0xa8);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_923dc0(void*, void*);

// 0x7100923590
void Unk_923590(void* a0, void* a1, u64, void* a3) {
    Unk_923590_Self_0** self = static_cast<Unk_923590_Self_0**>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u32* p3_ = static_cast<u32*>(a3);
    u32 v0 = *p3_;
    if (v0 >= 8) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_923590_Self_0* p0 = *self;
    Unk_923590_Self_0_a8* p1 = p0->field_a8;
    u32 v1 = *p1_;
    if (v1 >= p1->field_e8) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_923590_S0* p2 = &static_cast<Unk_923590_S0*>(reinterpret_cast<void*>(p1->field_e0))[v1];
    Unk_923590_Local18 l0;
    l0.field_0 = 0;
    l0.field_4 = 0;
    u16 v2 = p2->field_0;
    u32 v3 = p2->field_4;
    l0.field_0 = v2;
    l0.field_4 = v3;
    Unk_923dc0(reinterpret_cast<void*>(p0->field_80 + static_cast<u64>(v0) * 0xa8), &l0);
}
