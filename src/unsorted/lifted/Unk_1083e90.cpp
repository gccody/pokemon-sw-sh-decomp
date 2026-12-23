// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include <new>

struct Unk_15b05a0;
struct Unk_15b05a0_arg1;
namespace std {
inline namespace __1 {
template <bool>
struct __vector_base_common;
}
}  // namespace std
struct Unk_1083e90_Self_0;
template <>
struct std::__1::__vector_base_common<true> {
    [[noreturn]] void __throw_length_error() const;
    Unk_1083e90_Self_0* field_0;
    Unk_1083e90_Self_0* field_8;
    void* field_10;
};
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_0, 0x0);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_8, 0x8);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_10, 0x10);
struct Unk_1083e90_Self_0 {
    virtual void vf0();
    u8 field_8;
    u8 _9[0x7];
    u64 field_10;
    u32 field_18;
    u8 _1c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_1083e90_Self_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1083e90_Self_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1083e90_Self_0, field_18, 0x18);
struct Unk_1083e90_Arg1 {
    u64 _0[0x1];
    u8 field_8;
    u8 _9[0x7];
    u64 field_10;
    u32 field_18;
    u8 _1c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_1083e90_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1083e90_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1083e90_Arg1, field_18, 0x18);
struct Unk_23cd488 {
    virtual void vf0();
    virtual void vf1();
    Unk_23cd488() {}
};
struct Unk_23cd468 {
    virtual void vf0();
    virtual void vf1();
    Unk_23cd468() {}
};
void Unk_15b9390(u64);
Unk_1083e90_Self_0* Unk_15b9340(u64);
void Unk_15b05a0_set(Unk_15b05a0*, const Unk_15b05a0_arg1*);

// 0x7101083e90
void Unk_1083e90(void* a0, void* a1, void* a2) {
    Unk_1083e90_Arg1* p1_ = static_cast<Unk_1083e90_Arg1*>(a1);
    Unk_1083e90_Arg1* p2_ = static_cast<Unk_1083e90_Arg1*>(a2);
    s64 v0 = static_cast<s64>(reinterpret_cast<u64>(p2_) - reinterpret_cast<u64>(p1_)) >> 5;
    void* p0 = static_cast<std::__1::__vector_base_common<true>*>(a0)->field_10;
    Unk_1083e90_Self_0* p1 = static_cast<std::__1::__vector_base_common<true>*>(a0)->field_0;
    if (static_cast<u64>(v0) >
        static_cast<u64>(static_cast<s64>(reinterpret_cast<u64>(p0) - reinterpret_cast<u64>(p1)) >>
                         5)) {
        void* p5;
        if (p1 != nullptr) {
            Unk_1083e90_Self_0* p2 =
                static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8;
            if (p2 != p1) {
                Unk_1083e90_Self_0* p3 = p2;
                do {
                    Unk_1083e90_Self_0* p4 = p3 - 1;
                    p4->vf0();
                    p3 = p4;
                } while (p1 != p3);
            }
            static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8 = p1;
            Unk_15b9390(reinterpret_cast<u64>(
                static_cast<std::__1::__vector_base_common<true>*>(a0)->field_0));
            memset(a0, 0, 0x18);
            p5 = nullptr;
        } else {
            p5 = p0;
        }
        if (static_cast<u64>(v0) >> 0x3b != 0) {
            static_cast<std::__1::__vector_base_common<true>*>(a0)->__throw_length_error();
        }
        u64 v2;
        if (static_cast<u64>(static_cast<s64>(reinterpret_cast<u64>(p5)) >> 5) <=
            0x3fffffffffffffe) {
            s64 v1 = static_cast<s64>(reinterpret_cast<u64>(p5)) >> 4;
            if (static_cast<u64>(v1) >= static_cast<u64>(v0)) {
                if (static_cast<u64>(v1) >> 0x3b != 0) {
                    static_cast<std::__1::__vector_base_common<true>*>(a0)->__throw_length_error();
                }
                v2 = v1;
            } else {
                v2 = v0;
            }
        } else {
            v2 = 0x7ffffffffffffff;
        }
        u64 v3 = v2 << 5;
        Unk_1083e90_Self_0* r0 = Unk_15b9340(v3);
        static_cast<std::__1::__vector_base_common<true>*>(a0)->field_0 = r0;
        static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8 = r0;
        static_cast<std::__1::__vector_base_common<true>*>(a0)->field_10 =
            reinterpret_cast<u8*>(r0) + v3;
        if (p1_ == p2_) {
            return;
        }
        Unk_1083e90_Self_0* p6 = r0;
        Unk_1083e90_Arg1* p7 = p1_;
        do {
            new (p6) Unk_23cd488;
            p6->field_8 = p7->field_8;
            p6->field_10 = p7->field_10;
            p6->field_18 = p7->field_18;
            new (p6) Unk_23cd468;
            Unk_1083e90_Self_0* p8 =
                static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8;
            Unk_1083e90_Arg1* p9 = p7 + 1;
            static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8 = p8 + 1;
            p6 = p8 + 1;
            p7 = p9;
        } while (p2_ != p7);
        return;
    }
    u64 v4 =
        reinterpret_cast<u64>(static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8) -
        reinterpret_cast<u64>(p1);
    s64 v5 = static_cast<s64>(v4) >> 5;
    Unk_1083e90_Arg1* p10 = reinterpret_cast<Unk_1083e90_Arg1*>(reinterpret_cast<u8*>(p1_) + v4);
    Unk_1083e90_Arg1* p11 = static_cast<u64>(v0) > static_cast<u64>(v5) ? p10 : p2_;
    Unk_1083e90_Arg1* p12 = p1_;
    Unk_1083e90_Self_0* p13 = p1;
    for (;;) {
        if (p11 == p12) {
            break;
        }
        Unk_15b05a0_set(reinterpret_cast<Unk_15b05a0*>(p13),
                        reinterpret_cast<const Unk_15b05a0_arg1*>(p12));
        p12 = p12 + 1;
        p13 = p13 + 1;
    }
    if (static_cast<u64>(v0) > static_cast<u64>(v5)) {
        if (p11 == p2_) {
            return;
        }
        Unk_1083e90_Arg1* p14 = p10;
        do {
            Unk_1083e90_Self_0* p15 =
                static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8;
            new (p15) Unk_23cd488;
            p15->field_8 = p14->field_8;
            p15->field_10 = p14->field_10;
            p15->field_18 = p14->field_18;
            new (p15) Unk_23cd468;
            Unk_1083e90_Arg1* p16 = p14 + 1;
            ++static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8;
            p14 = p16;
        } while (p2_ != p14);
        return;
    }
    Unk_1083e90_Self_0* p17 = static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8;
    if (p17 != p13) {
        Unk_1083e90_Self_0* p18 = p17;
        do {
            Unk_1083e90_Self_0* p19 = p18 - 1;
            p19->vf0();
            p18 = p19;
        } while (p13 != p18);
    }
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8 = p13;
}
