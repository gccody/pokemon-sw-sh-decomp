// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <string.h>
#include <types.h>

struct Unk_11afaf0;
template <typename, u64>
struct Unk_2771620_AlignedAllocator;
namespace std {
inline namespace __1 {
template <typename, typename>
struct deque;
}
}  // namespace std
struct Unk_241b640_0 {
    virtual ~Unk_241b640_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    u64 field_8;
    u8 _10[0x38];
};
struct Unk_241b640_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_241b640_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_241b640 : Unk_241b640_0, Unk_241b640_48, Unk_241b640_50 {
    ~Unk_241b640();
    Unk_241b640(u8);
    u8 _58[0x58];
};
PKMN_OFFSET_ASSERT(Unk_241b640, field_8, 0x8);
struct Unk_241ef80_Base : Unk_241b640 {
    ~Unk_241ef80_Base();
    Unk_241ef80_Base(u8);
    u8 field_b0[0x28];
    u32 field_d8;
};
PKMN_OFFSET_ASSERT(Unk_241ef80_Base, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_241ef80_Base, field_d8, 0xd8);
struct Unk_241ef80 : Unk_241ef80_Base {
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    ~Unk_241ef80();
    Unk_241ef80(u8);
    u8 _dc[0x4];
    u8 field_e0[0x10];
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u64 field_108;
    u32 field_110;
    u8 _114[0x4];
    u64 field_118;
    u64 field_120;
    u64 field_128;
    u64 field_130;
    u32 field_138;
    u8 _13c[0x4];
    u8 field_140[0x2c];
    u8 field_16c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_241ef80, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_241ef80, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_241ef80, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_241ef80, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_241ef80, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_241ef80, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_241ef80, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_241ef80, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_241ef80, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_241ef80, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_241ef80, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_241ef80, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_241ef80, field_16c, 0x16c);
template <>
struct std::__1::deque<Unk_11afaf0, Unk_2771620_AlignedAllocator<Unk_11afaf0, 16ul>> {
    void __append(u64);
};
inline Unk_241ef80_Base::Unk_241ef80_Base(u8 a0) : Unk_241b640(a0) {
    field_d8 = 0;
}

// 0x71011ac4b0
Unk_241ef80::Unk_241ef80(u8 a0) : Unk_241ef80_Base(a0) {
    memset(field_b0, 0, 0x28);
    u64 v0 = field_8;
    memset(reinterpret_cast<
               std::__1::deque<Unk_11afaf0, Unk_2771620_AlignedAllocator<Unk_11afaf0, 16ul>>*>(
               field_e0),
           0, 0x10);
    std::__1::deque<Unk_11afaf0, Unk_2771620_AlignedAllocator<Unk_11afaf0, 16ul>>* p0 =
        reinterpret_cast<
            std::__1::deque<Unk_11afaf0, Unk_2771620_AlignedAllocator<Unk_11afaf0, 16ul>>*>(
            field_e0);
    field_f0 = 0;
    field_f8 = 0;
    field_100 = v0;
    field_108 = 0;
    field_110 = 0;
    field_118 = 0;
    field_120 = 0;
    field_128 = v0;
    field_130 = 0;
    field_138 = 0;
    p0->__append(0x5a);
    memset(field_16c, 0, 0x10);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x164) = 0;
    memset(field_140, 0, 0x21);
}
