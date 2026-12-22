// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace std {
inline namespace __1 {
template <bool>
struct __vector_base_common;
}
}  // namespace std
template <>
struct std::__1::__vector_base_common<true> {
    [[noreturn]] void __throw_out_of_range() const;
    void* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_0, 0x0);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_8, 0x8);
struct Unk_ec8f00_S0 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x28];
};
PKMN_OFFSET_ASSERT(Unk_ec8f00_S0, field_8, 0x8);
struct Unk_ec8f00_Self {
    u64 _0[0xc];
    std::__1::__vector_base_common<true>* field_60;
    u8 _68[0x3c];
    u32 field_a4;
};
PKMN_OFFSET_ASSERT(Unk_ec8f00_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ec8f00_Self, field_a4, 0xa4);

// 0x7100ec8f00
u64 Unk_ec8f00(void* a0) {
    Unk_ec8f00_Self* self = static_cast<Unk_ec8f00_Self*>(a0);
    std::__1::__vector_base_common<true>* p0 = self->field_60;
    void* p1 = p0->field_0;
    u64 v0 = p0->field_8;
    u32 v1 = self->field_a4;
    if ((static_cast<s64>(v0 - reinterpret_cast<u64>(p1)) >> 3) * 0x6db6db6db6db6db7 <=
        static_cast<u64>(v1)) {
        p0->__throw_out_of_range();
    }
    return static_cast<Unk_ec8f00_S0*>(p1)[v1].field_8;
}
