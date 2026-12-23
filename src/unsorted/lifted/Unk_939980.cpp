// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e807f0;
struct Unk_939980_Self {
    u64 _0[0x4];
    u32 field_20;
    u8 _24[0x4];
    u8 field_28[0x8];
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_939980_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_939980_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_939980_Self, field_30, 0x30);
struct Unk_939980_Local90 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u32 field_38;
    u8 _3c[0x4];
    u64 field_40;
    u32 field_48;
    u8 field_4c;
    u8 _4d[0x23];
};
PKMN_OFFSET_ASSERT(Unk_939980_Local90, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_939980_Local90, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_939980_Local90, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_939980_Local90, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_939980_Local90, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_939980_Local90, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_939980_Local90, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_939980_Local90, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_939980_Local90, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_939980_Local90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_939980_Local90, field_4c, 0x4c);
struct Unk_939980_Arg1 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u8 field_30;
};
PKMN_OFFSET_ASSERT(Unk_939980_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_939980_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_939980_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_939980_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_939980_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_939980_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_939980_Arg1, field_30, 0x30);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_93bc60(void*, void*);

// 0x7100939980
void Unk_939980(u64 a0, u64 a1) {
    u32 v0 = reinterpret_cast<Unk_939980_Self*>(a0)->field_20;
    void** p0;
    switch (v0) {
        case 1: {
            p0 = reinterpret_cast<void**>(reinterpret_cast<Unk_939980_Self*>(a0)->field_30);
            break;
        }
        case 2: {
            p0 = reinterpret_cast<void**>(reinterpret_cast<Unk_939980_Self*>(a0)->field_30);
            break;
        }
        case 3: {
            p0 = reinterpret_cast<void**>(reinterpret_cast<Unk_939980_Self*>(a0)->field_30);
            break;
        }
        case 0: {
            p0 = reinterpret_cast<void**>(reinterpret_cast<Unk_939980_Self*>(a0)->field_28);
            break;
        }
        default:
            nn::diag::detail::AbortImpl("", "", "", 0);
    }
    void* p1 = *p0;
    Unk_939980_Local90 l0;
    l0.field_40 = 0x8abaf272a347e952;
    l0.field_38 = 0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x4e) = 0xffff;
    l0.field_0 = reinterpret_cast<Unk_939980_Arg1*>(a1)->field_0;
    l0.field_8 = reinterpret_cast<Unk_939980_Arg1*>(a1)->field_8;
    l0.field_10 = reinterpret_cast<Unk_939980_Arg1*>(a1)->field_10;
    l0.field_18 = reinterpret_cast<Unk_939980_Arg1*>(a1)->field_18;
    l0.field_20 = reinterpret_cast<Unk_939980_Arg1*>(a1)->field_20;
    l0.field_28 = reinterpret_cast<Unk_939980_Arg1*>(a1)->field_28;
    l0.field_30 = 0;
    l0.field_4c = reinterpret_cast<Unk_939980_Arg1*>(a1)->field_30;
    l0.field_48 = 0;
    l0.field_38 = 4;
    Unk_e807f0_call(static_cast<Unk_e807f0*>(p1), false);
    Unk_93bc60(p1, &l0);
}
