// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace time {
struct CalendarTime;
}
}  // namespace nn
struct Unk_abf970_Return {
    u64 field_0;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u32 field_14;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_abf970_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_abf970_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_abf970_Return, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_abf970_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_abf970_Return, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_abf970_Return, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_abf970_Return, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_abf970_Return, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_abf970_Return, field_30, 0x30);
struct Unk_abf970_Self {
    s16 field_0;
    s8 field_2;
    s8 field_3;
    s8 field_4;
    s8 field_5;
};
PKMN_OFFSET_ASSERT(Unk_abf970_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_abf970_Self, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_abf970_Self, field_3, 0x3);
PKMN_OFFSET_ASSERT(Unk_abf970_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_abf970_Self, field_5, 0x5);

// 0x7100abf970
Unk_abf970_Return Unk_abf970(const nn::time::CalendarTime& a0) {
    Unk_abf970_Return result;
    result.field_28 = 0;
    result.field_30 = 0;
    result.field_0 = 0;
    result.field_18 = 0;
    result.field_20 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&result) + 0x8) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&result) + 0x10) = 0;
    result.field_14 =
        reinterpret_cast<Unk_abf970_Self*>(const_cast<nn::time::CalendarTime*>(&a0))->field_0 -
        0x76c;
    result.field_10 =
        reinterpret_cast<Unk_abf970_Self*>(const_cast<nn::time::CalendarTime*>(&a0))->field_2 - 1;
    result.field_c =
        reinterpret_cast<Unk_abf970_Self*>(const_cast<nn::time::CalendarTime*>(&a0))->field_3;
    result.field_8 =
        reinterpret_cast<Unk_abf970_Self*>(const_cast<nn::time::CalendarTime*>(&a0))->field_4;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&result) + 0x4) =
        reinterpret_cast<Unk_abf970_Self*>(const_cast<nn::time::CalendarTime*>(&a0))->field_5;
    return result;
}
