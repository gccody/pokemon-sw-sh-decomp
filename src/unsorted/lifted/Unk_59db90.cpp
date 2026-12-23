// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_59f2c0;
namespace std {
inline namespace __1 {
template <bool>
struct __vector_base_common;
}
}  // namespace std
struct Unk_59f2c0_Matrix3 {
    float32x4_t field_0;
    float32x4_t field_10;
    float32x4_t field_20;
};
template <typename T, typename F>
using Unk_Member = F T::*;
template <>
struct std::__1::__vector_base_common<true> {
    [[noreturn]] void __throw_out_of_range() const;
};
struct Unk_59db90_Local80 {
    float32x4_t field_0;
    float32x4_t field_10;
    float32x4_t field_20;
};
PKMN_OFFSET_ASSERT(Unk_59db90_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_59db90_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_59db90_Local80, field_20, 0x20);
struct Unk_59db90_S0 {
    u32 field_0;
    u8 _4[0x3c];
};
PKMN_OFFSET_ASSERT(Unk_59db90_S0, field_0, 0x0);
struct Unk_59db90_Self {
    u64 _0[0x2];
    void* field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_59db90_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_59db90_Self, field_18, 0x18);
Unk_59f2c0_Matrix3 Unk_59f2c0_call(const Unk_59f2c0*, u32);
extern u8 Unk_2398460;

// 0x710059db90
void Unk_59db90(void* a0, u64 a1, void* a2, f64 a3) {
    Unk_59db90_Self* self = static_cast<Unk_59db90_Self*>(a0);
    std::__1::__vector_base_common<true>* p0 =
        reinterpret_cast<std::__1::__vector_base_common<true>*>(&self->field_10);
    void* p1 = self->field_10;
    u64 v0 = self->field_18 - reinterpret_cast<u64>(p1);
    if ((v0 & 0x3fffffffc0) == 0) {
        return;
    }
    u32 v1 = 0;
    s64 v2 = v0;
    void* p2 = p1;
    do {
        if (static_cast<u64>(v1) >= static_cast<u64>(v2 >> 6)) {
            p0->__throw_out_of_range();
        }
        Unk_59db90_S0* p3 = &static_cast<Unk_59db90_S0*>(p2)[v1];
        Unk_59f2c0_Matrix3 r0 = Unk_59f2c0_call(static_cast<const Unk_59f2c0*>(a2), v1);
        Unk_59db90_Local80 l0;
        l0.field_0 = r0.field_0;
        l0.field_10 = r0.field_10;
        l0.field_20 = r0.field_20;
        u64 v3 = static_cast<u64>(p3->field_0) << 4;
        (p3->*reinterpret_cast<Unk_Member<Unk_59db90_S0, void(void*, f64)>*>(
                  &Unk_2398460)[p3->field_0])(&l0, a3);
        void* p4 = self->field_10;
        u64 v4 = self->field_18 - reinterpret_cast<u64>(p4);
        u32 v5 = v1 + 1;
        v1 = v5;
        v2 = v4;
        p2 = p4;
    } while (v1 < static_cast<u32>(static_cast<u64>(v2) >> 6));
}
