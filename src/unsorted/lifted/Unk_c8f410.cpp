// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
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
};
struct Unk_c8f410_S0 {
    float32x4_t field_0;
    u8 _10[0x10];
};
PKMN_OFFSET_ASSERT(Unk_c8f410_S0, field_0, 0x0);
struct Unk_c8f410_Self {
    u64 _0[0x1];
    void* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_c8f410_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c8f410_Self, field_10, 0x10);
struct Unk_c8f450_S0 {
    u64 _0[0x2];
    f32 field_10;
    u8 _14[0xc];
};
PKMN_OFFSET_ASSERT(Unk_c8f450_S0, field_10, 0x10);
struct Unk_c8f450_Self {
    u64 _0[0x1];
    void* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_c8f450_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c8f450_Self, field_10, 0x10);
struct Unk_c8f490_Self {
    u64 _0[0x1];
    void* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_c8f490_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c8f490_Self, field_10, 0x10);
struct Unk_c8f490_S0 {
    float32x4_t field_0;
    u8 _10[0x10];
};
PKMN_OFFSET_ASSERT(Unk_c8f490_S0, field_0, 0x0);

// 0x7100c8f410
float32x4_t Unk_c8f410(void* a0, u32 a1) {
    Unk_c8f410_Self* self = static_cast<Unk_c8f410_Self*>(a0);
    std::__1::__vector_base_common<true>* p0 =
        reinterpret_cast<std::__1::__vector_base_common<true>*>(&self->field_8);
    void* p1 = self->field_8;
    s64 v0 = static_cast<s64>(static_cast<s32>(a1));
    if (static_cast<u64>(static_cast<s64>(self->field_10 - reinterpret_cast<u64>(p1)) >> 5) <=
        static_cast<u64>(v0)) {
        p0->__throw_out_of_range();
    }
    return static_cast<Unk_c8f410_S0*>(p1)[v0].field_0;
}

// 0x7100c8f450
f32 Unk_c8f450(void* a0, u32 a1) {
    Unk_c8f450_Self* self = static_cast<Unk_c8f450_Self*>(a0);
    std::__1::__vector_base_common<true>* p0 =
        reinterpret_cast<std::__1::__vector_base_common<true>*>(&self->field_8);
    void* p1 = self->field_8;
    s64 v0 = static_cast<s64>(static_cast<s32>(a1));
    if (static_cast<u64>(static_cast<s64>(self->field_10 - reinterpret_cast<u64>(p1)) >> 5) <=
        static_cast<u64>(v0)) {
        p0->__throw_out_of_range();
    }
    return static_cast<Unk_c8f450_S0*>(p1)[v0].field_10;
}

// 0x7100c8f490
std::__1::__vector_base_common<true>* Unk_c8f490(void* a0, u32 a1, f32 a2) {
    Unk_c8f490_Self* self = static_cast<Unk_c8f490_Self*>(a0);
    std::__1::__vector_base_common<true>* p0 =
        reinterpret_cast<std::__1::__vector_base_common<true>*>(&self->field_8);
    void* p1 = self->field_8;
    s64 v0 = static_cast<s64>(static_cast<s32>(a1));
    if (static_cast<u64>(static_cast<s64>(self->field_10 - reinterpret_cast<u64>(p1)) >> 5) <=
        static_cast<u64>(v0)) {
        p0->__throw_out_of_range();
    }
    s64 v1 = v0 << 5;
    *reinterpret_cast<float32x4_t*>(static_cast<u8*>(p1) + v1) =
        vsetq_lane_f32(a2, static_cast<Unk_c8f490_S0*>(p1)[v0].field_0, 1);
    return p0;
}
