// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1046520;
template <typename>
struct Unk_2771620_Allocator;
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
}
}  // namespace std
struct Unk_27e3668_Data {
    u8 field_0;
    u8 _1[0x7];
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
};
PKMN_OFFSET_ASSERT(Unk_27e3668_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27e3668_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27e3668_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27e3668_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_27e3668_Data, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_27e3668_Data, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_27e3668_Data, field_30, 0x30);
template <>
struct std::__1::vector<Unk_1046520, Unk_2771620_Allocator<Unk_1046520>> {
    void reserve(u64);
};
extern Unk_27e3668_Data Unk_27e3668;

// 0x71010464e0
void Unk_10464e0(u64 a0) {
    if (Unk_27e3668.field_0 != 0) {
        return;
    }
    Unk_27e3668.field_20 = a0;
    Unk_27e3668.field_28 = 0;
    Unk_27e3668.field_30 = 0;
    Unk_27e3668.field_10 = 0;
    Unk_27e3668.field_18 = 0;
    std::__1::vector<Unk_1046520, Unk_2771620_Allocator<Unk_1046520>>* p0 =
        reinterpret_cast<std::__1::vector<Unk_1046520, Unk_2771620_Allocator<Unk_1046520>>*>(
            &Unk_27e3668.field_8);
    Unk_27e3668.field_8 = 0;
    Unk_27e3668.field_0 = 1;
    p0->reserve(0x64);
}
