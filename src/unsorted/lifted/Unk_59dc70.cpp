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
template <typename T, typename F>
using Unk_Member = F T::*;
template <>
struct std::__1::__vector_base_common<true> {
    [[noreturn]] void __throw_out_of_range() const;
};
struct Unk_59dc70_S0 {
    u32 field_0;
    u8 _4[0x3c];
};
PKMN_OFFSET_ASSERT(Unk_59dc70_S0, field_0, 0x0);
struct Unk_59dc70_Self {
    u64 _0[0x2];
    void* field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_59dc70_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_59dc70_Self, field_18, 0x18);
struct Unk_59dc70_Arg1_350 {
    u64 _0[0x37];
    u64 field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_59dc70_Arg1_350, field_1b8, 0x1b8);
struct Unk_59dc70_Arg1 {
    u64 _0[0x6a];
    Unk_59dc70_Arg1_350* field_350;
};
PKMN_OFFSET_ASSERT(Unk_59dc70_Arg1, field_350, 0x350);
extern u8 Unk_2398460;

// 0x710059dc70
void Unk_59dc70(void* a0, void* a1, f32 a2) {
    Unk_59dc70_Self* self = static_cast<Unk_59dc70_Self*>(a0);
    Unk_59dc70_Arg1* p1_ = static_cast<Unk_59dc70_Arg1*>(a1);
    if (!(static_cast<f64>(a2) < 0.9999990000000025)) {
        return;
    }
    std::__1::__vector_base_common<true>* p0 =
        reinterpret_cast<std::__1::__vector_base_common<true>*>(&self->field_10);
    void* p1 = self->field_10;
    u64 v0 = self->field_18 - reinterpret_cast<u64>(p1);
    if ((v0 & 0x3fffffffc0) == 0) {
        return;
    }
    s64 v1 = v0;
    u32 v2 = 0;
    void* p2 = p1;
    for (;;) {
        u64 v3 = static_cast<u64>(v2);
        if (static_cast<u64>(v1 >> 6) <= v3) {
            break;
        }
        Unk_59dc70_S0* p3 = &static_cast<Unk_59dc70_S0*>(p2)[v2];
        u64 v4 = reinterpret_cast<u64>(
                     static_cast<u8*>(reinterpret_cast<void*>(p1_->field_350->field_1b8)) +
                     static_cast<s64>(static_cast<s32>(v2)) * static_cast<s64>(0x130)) +
                 0x30;
        u64 v5 = static_cast<u64>(p3->field_0) << 4;
        (p3->*reinterpret_cast<Unk_Member<Unk_59dc70_S0, void(u64, f32)>*>(
                  &Unk_2398460)[p3->field_0])(v4, 1.0f - a2);
        void* p4 = self->field_10;
        u64 v6 = self->field_18 - reinterpret_cast<u64>(p4);
        u32 v7 = v2 + 1;
        if (v7 >= static_cast<u32>(v6 >> 6)) {
            return;
        }
        v1 = v6;
        v2 = v7;
        p2 = p4;
    }
    p0->__throw_out_of_range();
}
