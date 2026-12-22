// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_5b4150_Name;
struct Unk_614680_Self;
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
struct Unk_d53020_Local50;
struct Unk_5cfad0_Literal {
    Unk_d53020_Local50 Unk_5cfad0() const;
};
struct Unk_d53020_Local50_18;
struct Unk_d53020_Local50 {
    u64 _0[0x3];
    Unk_d53020_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d53020_Local50, field_18, 0x18);
struct Unk_d53020_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
template <>
struct std::__1::__vector_base_common<true> {
    [[noreturn]] void __throw_out_of_range() const;
};
struct Unk_d53020_S1;
struct Unk_d53020_S0 {
    u64 _0[0x15];
    Unk_d53020_S1* field_a8;
    Unk_d53020_S1* field_b0;
    u8 _b8[0x408];
};
PKMN_OFFSET_ASSERT(Unk_d53020_S0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_d53020_S0, field_b0, 0xb0);
struct Unk_d53020_S1 {
    u64 field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_d53020_S1, field_0, 0x0);
struct Unk_d53020_S2 {
    u64 _0[0xa];
    void* field_50;
    u64 field_58;
    u8 _60[0x68];
};
PKMN_OFFSET_ASSERT(Unk_d53020_S2, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_d53020_S2, field_58, 0x58);
struct Unk_d53020_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d53020_Local50_18, field_48, 0x48);
struct Unk_d53020_Self_218 {
    u64 _0[0x52];
    void* field_290;
};
PKMN_OFFSET_ASSERT(Unk_d53020_Self_218, field_290, 0x290);
struct Unk_d53020_Self {
    u64 _0[0x42];
    u8 field_210[0x8];
    Unk_d53020_Self_218* field_218;
    u8 _220[0x100];
    void* field_320;
    u64 field_328;
};
PKMN_OFFSET_ASSERT(Unk_d53020_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_d53020_Self, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_d53020_Self, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_d53020_Self, field_328, 0x328);
s32 Unk_614680(Unk_614680_Self*, const Unk_5b4150_Name&);

// 0x7100d53020
void Unk_d53020(f32 a0, void* a1, void* a2) {
    Unk_d53020_Self* self = static_cast<Unk_d53020_Self*>(a1);
    Unk_d53020_Local50 l0 = static_cast<Unk_5cfad0_Literal*>(a2)->Unk_5cfad0();
    s32 r0 = Unk_614680(reinterpret_cast<Unk_614680_Self*>(self->field_210),
                        *reinterpret_cast<Unk_5b4150_Name*>(&l0));
    Unk_d53020_Local50_18* p0 = l0.field_18;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_d53020_Local50_18_48*>(&p0->field_48)->vf3();
        l0.field_18 = nullptr;
        u64 v0 = p0->field_48;
    }
    if (r0 >= 0) {
        Unk_d53020_S0* p1 = &static_cast<Unk_d53020_S0*>(self->field_218->field_290)[r0];
        Unk_d53020_S1* p2 = p1->field_a8;
        Unk_d53020_S1* p3 = Unk_Get(p1->field_b0);
        if (p3 != p2) {
            Unk_d53020_S1* p5;
            if (p2->field_0 != 0xbcf3e15f7b373ae4) {
                Unk_d53020_S1* p4 = p2 + 1;
                for (;;) {
                    if (p3 == p4) {
                        return;
                    }
                    if (p4->field_0 == 0xbcf3e15f7b373ae4) {
                        break;
                    }
                    p4 = p4 + 1;
                }
                p5 = p4;
            } else {
                p5 = p2;
            }
            u32 v1 =
                p5 == p3
                    ? -1
                    : static_cast<u32>(reinterpret_cast<u64>(p5) - reinterpret_cast<u64>(p2) >> 5);
            if (static_cast<s32>(v1) >= 0) {
                u64 v2 = self->field_328;
                void* p6 = self->field_320;
                s64 v3 = static_cast<s64>(r0);
                if ((static_cast<s64>(v2 - reinterpret_cast<u64>(p6)) >> 3) * 0x8f5c28f5c28f5c29 <=
                    static_cast<u64>(v3)) {
                    std::__1::__vector_base_common<true>* p7 =
                        reinterpret_cast<std::__1::__vector_base_common<true>*>(&self->field_320);
                    p7->__throw_out_of_range();
                }
                Unk_d53020_S2* p8 = &static_cast<Unk_d53020_S2*>(p6)[v3];
                s64 v4 = static_cast<s64>(static_cast<s32>(v1));
                std::__1::__vector_base_common<true>* p9 =
                    reinterpret_cast<std::__1::__vector_base_common<true>*>(
                        reinterpret_cast<u8*>(p8) + 0x50);
                void* p10 = p8->field_50;
                if (static_cast<u64>(static_cast<s64>(p8->field_58 - reinterpret_cast<u64>(p10)) >>
                                     2) <= static_cast<u64>(v4)) {
                    p9->__throw_out_of_range();
                }
                static_cast<f32*>(p10)[v4] = a0;
            }
        }
    }
}
