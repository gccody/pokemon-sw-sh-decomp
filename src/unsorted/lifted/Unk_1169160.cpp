// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_11691e0;
struct Unk_1169370;
template <typename>
struct Unk_2771620_Allocator;
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
}
}  // namespace std
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u64 field_8;
    u8 _10[0x38];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418();
    u8 _58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_8, 0x8);
struct Unk_241bec8 : Unk_239a418 {
    virtual void vf6();
    void vf0();
    Unk_241bec8();
    u8 field_60[0x18];
    u64 field_78;
    u64 field_80;
    u32 field_88;
    u8 _8c[0x4];
    u8 field_90[0x18];
    u64 field_a8;
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_241bec8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_241bec8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_241bec8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_241bec8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_241bec8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_241bec8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_241bec8, field_b0, 0xb0);
template <>
struct std::__1::vector<Unk_11691e0, Unk_2771620_Allocator<Unk_11691e0>> {
    void reserve(u64);
};
template <>
struct std::__1::vector<Unk_1169370, Unk_2771620_Allocator<Unk_1169370>> {
    void reserve(u64);
};

// 0x7101169160
Unk_241bec8::Unk_241bec8() : Unk_239a418() {
    u64 v0 = field_8;
    memset(reinterpret_cast<std::__1::vector<Unk_11691e0, Unk_2771620_Allocator<Unk_11691e0>>*>(
               field_60),
           0, 0x18);
    std::__1::vector<Unk_11691e0, Unk_2771620_Allocator<Unk_11691e0>>* p0 =
        reinterpret_cast<std::__1::vector<Unk_11691e0, Unk_2771620_Allocator<Unk_11691e0>>*>(
            field_60);
    field_78 = v0;
    field_80 = 0;
    field_88 = 0;
    memset(reinterpret_cast<std::__1::vector<Unk_1169370, Unk_2771620_Allocator<Unk_1169370>>*>(
               field_90),
           0, 0x18);
    std::__1::vector<Unk_1169370, Unk_2771620_Allocator<Unk_1169370>>* p1 =
        reinterpret_cast<std::__1::vector<Unk_1169370, Unk_2771620_Allocator<Unk_1169370>>*>(
            field_90);
    memset(field_b0, 0, 0xc);
    field_a8 = v0;
    p0->reserve(4);
    p1->reserve(9);
}
