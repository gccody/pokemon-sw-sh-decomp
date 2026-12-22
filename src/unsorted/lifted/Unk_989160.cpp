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
struct Unk_989160_Self_5c0;
template <>
struct std::__1::__vector_base_common<true> {
    [[noreturn]] void __throw_out_of_range() const;
    u64 _0[0xb8];
    Unk_989160_Self_5c0* field_5c0;
};
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_5c0, 0x5c0);
struct Unk_989160_S0 {
    u64 _0[0xa];
    void* field_50;
    u64 field_58;
    u8 _60[0x68];
};
PKMN_OFFSET_ASSERT(Unk_989160_S0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_989160_S0, field_58, 0x58);
struct Unk_989160_Self_5c0 {
    u64 _0[0x64];
    void* field_320;
    u64 field_328;
};
PKMN_OFFSET_ASSERT(Unk_989160_Self_5c0, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_989160_Self_5c0, field_328, 0x328);

// 0x7100989160
std::__1::__vector_base_common<true>* Unk_989160(void* a0, u32 a1, u32 a2, f32 a3) {
    Unk_989160_Self_5c0* p0 = static_cast<std::__1::__vector_base_common<true>*>(a0)->field_5c0;
    std::__1::__vector_base_common<true>* p5;
    if (p0 != nullptr) {
        s64 v0 = static_cast<s64>(static_cast<s32>(a1));
        u64 v1 = p0->field_328;
        void* p1 = p0->field_320;
        if ((static_cast<s64>(v1 - reinterpret_cast<u64>(p1)) >> 3) * 0x8f5c28f5c28f5c29 <=
            static_cast<u64>(v0)) {
            std::__1::__vector_base_common<true>* p2 =
                reinterpret_cast<std::__1::__vector_base_common<true>*>(&p0->field_320);
            p2->__throw_out_of_range();
        }
        void* p3 = static_cast<Unk_989160_S0*>(p1)[v0].field_50;
        Unk_989160_S0* p4 = &static_cast<Unk_989160_S0*>(p1)[v0];
        s64 v2 = static_cast<s64>(static_cast<s32>(a2));
        if (static_cast<u64>(static_cast<s64>(p4->field_58 - reinterpret_cast<u64>(p3)) >> 2) <=
            static_cast<u64>(v2)) {
            reinterpret_cast<std::__1::__vector_base_common<true>*>(reinterpret_cast<u8*>(p4) +
                                                                    0x50)
                ->__throw_out_of_range();
        }
        static_cast<f32*>(p3)[v2] = a3;
        p5 = reinterpret_cast<std::__1::__vector_base_common<true>*>(reinterpret_cast<u8*>(p4) +
                                                                     0x50);
    } else {
        p5 = static_cast<std::__1::__vector_base_common<true>*>(a0);
    }
    return p5;
}
