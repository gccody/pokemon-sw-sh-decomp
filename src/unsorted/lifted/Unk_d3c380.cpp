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
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
template <>
struct std::__1::__vector_base_common<true> {
    [[noreturn]] void __throw_out_of_range() const;
};
struct Unk_d3c380_Self {
    u64 _0[0x74];
    u8 field_3a0[0x8];
    u64 field_3a8;
    u64 field_3b0;
    u8 _3b8[0x78];
    void* field_430;
    u64 field_438;
    u8 _440[0x20];
    u8 field_460;
};
PKMN_OFFSET_ASSERT(Unk_d3c380_Self, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_d3c380_Self, field_3a8, 0x3a8);
PKMN_OFFSET_ASSERT(Unk_d3c380_Self, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_d3c380_Self, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_d3c380_Self, field_438, 0x438);
PKMN_OFFSET_ASSERT(Unk_d3c380_Self, field_460, 0x460);
s32 Unk_c8f160(void*, void*);
f32 Unk_c8f450(void*, u32);

// 0x7100d3c380
f32 Unk_d3c380(void* a0, f32 a1) {
    Unk_d3c380_Self* self = static_cast<Unk_d3c380_Self*>(a0);
    f32 l0;
    l0 = a1;
    if (self->field_460 != 0) {
        s32 r0 = Unk_c8f160(self->field_3a0, &l0);
        f32 r1 = Unk_c8f450(self->field_3a0, r0);
        if (!(r1 <= 0.0f)) {
            u64 v0 = self->field_438;
            s64 v1 = static_cast<s64>(r0);
            s64 v2 = static_cast<s64>(v0 - reinterpret_cast<u64>(self->field_430)) >> 2;
            std::__1::__vector_base_common<true>* p0 =
                reinterpret_cast<std::__1::__vector_base_common<true>*>(&self->field_430);
            s32 v3 = r0 + 1;
            if (static_cast<u64>(v2) <= static_cast<u64>(v1)) {
                p0->__throw_out_of_range();
            }
            u64 v4 = self->field_3b0 - self->field_3a8 >> 5;
            s64 v5 = static_cast<s64>(v3 < static_cast<s32>(static_cast<u32>(v4)) ? v3 : r0);
            if (static_cast<u64>(v2) <= static_cast<u64>(v5)) {
                p0->__throw_out_of_range();
            }
            f32 v6 = l0 / r1;
            f32 v7 = Unk_Get(static_cast<f32*>(self->field_430)[v1]);
            f32 v8 = v7 + v6 * (static_cast<f32*>(self->field_430)[v5] - v7);
            return v8;
        }
        return 0.0f;
    }
    return 0.0f;
}
