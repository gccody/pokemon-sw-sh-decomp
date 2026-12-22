// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_106b1d0;
struct Unk_106b350;
template <typename>
struct Unk_2771620_Allocator;
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
}
}  // namespace std
struct Unk_106b170_Self {
    u64 field_0;
    u8 field_8[0x18];
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u8 field_38[0x18];
    u64 field_50;
    u8 field_58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_106b170_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_106b170_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_106b170_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_106b170_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_106b170_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_106b170_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_106b170_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_106b170_Self, field_58, 0x58);
template <>
struct std::__1::vector<Unk_106b1d0, Unk_2771620_Allocator<Unk_106b1d0>> {
    void reserve(u64);
};
template <>
struct std::__1::vector<Unk_106b350, Unk_2771620_Allocator<Unk_106b350>> {
    void reserve(u64);
};

// 0x710106b170
void Unk_106b170(void* a0, u64 a1, u64 a2) {
    Unk_106b170_Self* self = static_cast<Unk_106b170_Self*>(a0);
    self->field_0 = a2;
    memset(reinterpret_cast<std::__1::vector<Unk_106b1d0, Unk_2771620_Allocator<Unk_106b1d0>>*>(
               self->field_8),
           0, 0x18);
    std::__1::vector<Unk_106b1d0, Unk_2771620_Allocator<Unk_106b1d0>>* p0 =
        reinterpret_cast<std::__1::vector<Unk_106b1d0, Unk_2771620_Allocator<Unk_106b1d0>>*>(
            self->field_8);
    self->field_20 = a1;
    self->field_28 = 0;
    self->field_30 = 0;
    memset(reinterpret_cast<std::__1::vector<Unk_106b350, Unk_2771620_Allocator<Unk_106b350>>*>(
               self->field_38),
           0, 0x18);
    std::__1::vector<Unk_106b350, Unk_2771620_Allocator<Unk_106b350>>* p1 =
        reinterpret_cast<std::__1::vector<Unk_106b350, Unk_2771620_Allocator<Unk_106b350>>*>(
            self->field_38);
    memset(self->field_58, 0, 0xc);
    self->field_50 = a1;
    p0->reserve(a2);
    p1->reserve(self->field_0);
}
