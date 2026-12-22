// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <atomic>
#include <map>
#include <new>
#include <types.h>

struct Unk_15bbc90;
struct Unk_15bbc90_arg1;
struct Unk_15d4b50_Node;
struct Unk_1611470_Node;
struct Unk_161cea0;
namespace nn { namespace nex { struct CallContext; } }
namespace nn { namespace nex { struct InetAddress; } }
namespace nn { namespace nex { struct ProtocolCallContext; } }
namespace std { inline namespace __1 { template <typename> struct __tree_node_base; } }
void Unk_15b6e10(void*);
template <class T>
inline T Unk_CountBy(std::atomic<T>& count, T n) {
    T value = count.load();
    while (!count.compare_exchange_weak(value, value + n)) {
    }
    return value + n;
}
template <class R, class... Params, class... Args>
inline R Unk_Pass(R (*function)(Params...), Args... args) {
    return function(args...);
}
struct Unk_15ebab0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual u64 vf4();
};
struct Unk_15ebab0_Local28 {
    Unk_15ebab0_Local28() {}
    Unk_15ebab0_Local28(const Unk_15ebab0_Local28&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_15ebab0_Local28, field_0, 0x0);
struct Unk_15ebab0_Self {
    u32 _0[0x3];
    s32 field_c;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_15ebab0_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_15ebab0_Self, field_10, 0x10);
struct Unk_15ebab0_S1;
struct Unk_15ebab0_S0 {
    u64 _0[0x2];
    Unk_15ebab0_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15ebab0_S0, field_10, 0x10);
struct Unk_15ebab0_S2 {
    u64 _0[0xf];
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_15ebab0_S2, field_78, 0x78);
struct Unk_15ebab0_S1 {
    u64 _0[0x2];
    Unk_15ebab0_S2* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15ebab0_S1, field_10, 0x10);
struct Unk_15ebe40_Self_8;
struct Unk_15ebe40_Self_10;
struct Unk_2451150_0 {
    virtual ~Unk_2451150_0() {}
};
struct Unk_2451150 : Unk_2451150_0 {
    ~Unk_2451150();
    static void operator delete(void* p) { Unk_15b6e10(p); }
    Unk_15ebe40_Self_8* field_8;
    Unk_15ebe40_Self_10* field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_2451150, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2451150, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2451150, field_18, 0x18);
struct Unk_15ebe40_Self_8_8 {
    Unk_15ebe40_Self_8* field_0;
};
PKMN_OFFSET_ASSERT(Unk_15ebe40_Self_8_8, field_0, 0x0);
struct Unk_15ebe40_Self_10 {
    Unk_15ebe40_Self_8* field_0;
    Unk_15ebe40_Self_10* field_8;
};
PKMN_OFFSET_ASSERT(Unk_15ebe40_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15ebe40_Self_10, field_8, 0x8);
struct Unk_15ebe40_Self_8 {
    u64 _0[0x1];
    Unk_15ebe40_Self_8_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_15ebe40_Self_8, field_8, 0x8);
struct Unk_15bbc10 {
    Unk_15bbc10(const u32&);
    Unk_15bbc10() {}
    u64 _0[0x3];
};
struct Unk_15eda40_Self_8;
struct Unk_15eda40_Self_8_8 {
    Unk_15eda40_Self_8* field_0;
};
PKMN_OFFSET_ASSERT(Unk_15eda40_Self_8_8, field_0, 0x0);
struct Unk_15eda40_Self_10;
struct Unk_15eda40_Self {
    u64 _0[0x1];
    Unk_15eda40_Self_8* field_8;
    Unk_15eda40_Self_10* field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_15eda40_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15eda40_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15eda40_Self, field_18, 0x18);
struct Unk_15eda40_Self_10_10 {
    virtual void vf0();
};
struct Unk_15eda40_Self_10 {
    Unk_15eda40_Self_8* field_0;
    Unk_15eda40_Self_10* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_15eda40_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15eda40_Self_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15eda40_Self_10, field_10, 0x10);
struct Unk_15eda40_Self_8 {
    u64 _0[0x1];
    Unk_15eda40_Self_8_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_15eda40_Self_8, field_8, 0x8);
struct Unk_15edac0_Self_8;
struct Unk_15edac0_Self_8_8 {
    Unk_15edac0_Self_8* field_0;
};
PKMN_OFFSET_ASSERT(Unk_15edac0_Self_8_8, field_0, 0x0);
struct Unk_15edac0_Self_10;
struct Unk_15edac0_Self {
    u64 _0[0x1];
    Unk_15edac0_Self_8* field_8;
    Unk_15edac0_Self_10* field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_15edac0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15edac0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15edac0_Self, field_18, 0x18);
struct Unk_15edac0_Self_10_10 {
    virtual void vf0();
};
struct Unk_15edac0_Self_10 {
    Unk_15edac0_Self_8* field_0;
    Unk_15edac0_Self_10* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_15edac0_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15edac0_Self_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15edac0_Self_10, field_10, 0x10);
struct Unk_15edac0_Self_8 {
    u64 _0[0x1];
    Unk_15edac0_Self_8_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_15edac0_Self_8, field_8, 0x8);
struct Unk_15f0830_Self_8 {
    u64 _0[0x4];
    u8 field_20[0x90];
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15f0830_Self_8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_15f0830_Self_8, field_b0, 0xb0);
struct Unk_15f0830_Self {
    u64 _0[0x1];
    Unk_15f0830_Self_8* field_8;
    void* field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_15f0830_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15f0830_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15f0830_Self, field_18, 0x18);
struct nn::nex::InetAddress {
    ~InetAddress();
    u64 Unk_16180e0() const;
    InetAddress(const nn::nex::InetAddress&);
    InetAddress() {}
    u32 _0[0x22];
    u32 field_88;
    u8 _8c[0x8];
};
PKMN_OFFSET_ASSERT(nn::nex::InetAddress, field_88, 0x88);
struct Unk_15f1240_Self_2b0;
struct Unk_15f1240_Self_2b8;
struct Unk_15f1240_Self {
    u64 _0[0x56];
    Unk_15f1240_Self_2b0* field_2b0;
    Unk_15f1240_Self_2b8* field_2b8;
    u8 _2c0[0x20];
    u8 field_2e0;
};
PKMN_OFFSET_ASSERT(Unk_15f1240_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_15f1240_Self, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_15f1240_Self, field_2e0, 0x2e0);
struct Unk_15f1240_Self_2b0 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_15f1240_Self_2b8 {
    virtual void vf0();
    virtual void vf1();
    u32 field_8;
    u8 field_c;
};
PKMN_OFFSET_ASSERT(Unk_15f1240_Self_2b8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15f1240_Self_2b8, field_c, 0xc);
struct Unk_15f1240_S1;
struct Unk_15f1240_S0 {
    u64 _0[0x2];
    Unk_15f1240_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15f1240_S0, field_10, 0x10);
struct Unk_15f1240_S1 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_15f1240_S1, field_10, 0x10);
struct Unk_15f1240_S3;
struct Unk_15f1240_S2 {
    u64 _0[0x2];
    Unk_15f1240_S3* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15f1240_S2, field_10, 0x10);
struct Unk_15f1240_S3 {
    u64 _0[0x2];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15f1240_S3, field_10, 0x10);
struct Unk_15f2710_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_15f2710_Local48 {
    u32 field_0;
    u16 field_4;
    u8 _6[0x2];
};
PKMN_OFFSET_ASSERT(Unk_15f2710_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15f2710_Local48, field_4, 0x4);
struct Unk_15f2710_S1;
struct Unk_15f2710_S0 {
    u64 _0[0x2];
    Unk_15f2710_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15f2710_S0, field_10, 0x10);
struct Unk_15f2710_S2 {
    u64 _0[0xf];
    Unk_15f2710_S3 field_78;
};
PKMN_OFFSET_ASSERT(Unk_15f2710_S2, field_78, 0x78);
struct Unk_15f2710_S1 {
    u64 _0[0x2];
    Unk_15f2710_S2* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15f2710_S1, field_10, 0x10);
struct Unk_15f2830_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_15f2830_Local48 {
    u32 field_0;
    u16 field_4;
    u8 _6[0x2];
};
PKMN_OFFSET_ASSERT(Unk_15f2830_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15f2830_Local48, field_4, 0x4);
struct Unk_15f2830_S1;
struct Unk_15f2830_S0 {
    u64 _0[0x2];
    Unk_15f2830_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15f2830_S0, field_10, 0x10);
struct Unk_15f2830_S2 {
    u64 _0[0xf];
    Unk_15f2830_S3 field_78;
};
PKMN_OFFSET_ASSERT(Unk_15f2830_S2, field_78, 0x78);
struct Unk_15f2830_S1 {
    u64 _0[0x2];
    Unk_15f2830_S2* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15f2830_S1, field_10, 0x10);
struct Unk_15f3310_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_15f3310_S1;
struct Unk_15f3310_S0 {
    u64 _0[0x2];
    Unk_15f3310_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15f3310_S0, field_10, 0x10);
struct Unk_15f3310_S2 {
    u64 _0[0xf];
    Unk_15f3310_S3 field_78;
};
PKMN_OFFSET_ASSERT(Unk_15f3310_S2, field_78, 0x78);
struct Unk_15f3310_Self {
    u64 _0[0x59];
    u64 field_2c8;
    u64 field_2d0;
};
PKMN_OFFSET_ASSERT(Unk_15f3310_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_15f3310_Self, field_2d0, 0x2d0);
struct Unk_15f3310_S1 {
    u64 _0[0x2];
    Unk_15f3310_S2* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15f3310_S1, field_10, 0x10);
struct Unk_160f690_Result {
    u32 _0[0x2b];
    u16 field_ac;
};
PKMN_OFFSET_ASSERT(Unk_160f690_Result, field_ac, 0xac);
struct Unk_15f3ad0_Self_2f8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u32);
};
struct Unk_15f3ad0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_27f3aa8_Data_0 {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x124];
    u8 field_130[0x88];
    u32 field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_27f3aa8_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27f3aa8_Data_0, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_27f3aa8_Data_0, field_1b8, 0x1b8);
struct Unk_15f3ad0_Arg2 {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_15f3ad0_Arg2, field_18, 0x18);
struct Unk_15f3ad0_Arg1 {
    u32 _0[0x27];
    u32 field_9c;
};
PKMN_OFFSET_ASSERT(Unk_15f3ad0_Arg1, field_9c, 0x9c);
struct Unk_15f3ad0_S1;
struct Unk_15f3ad0_S0 {
    u64 _0[0x2];
    Unk_15f3ad0_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15f3ad0_S0, field_10, 0x10);
struct Unk_15f3ad0_S2 {
    u64 _0[0xf];
    Unk_15f3ad0_S3 field_78;
};
PKMN_OFFSET_ASSERT(Unk_15f3ad0_S2, field_78, 0x78);
struct Unk_15f3ad0_S1 {
    u64 _0[0x2];
    Unk_15f3ad0_S2* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15f3ad0_S1, field_10, 0x10);
struct Unk_15f3ad0_Self {
    u64 _0[0x1e];
    u8 field_f0[0x208];
    Unk_15f3ad0_Self_2f8 field_2f8;
};
PKMN_OFFSET_ASSERT(Unk_15f3ad0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_15f3ad0_Self, field_2f8, 0x2f8);
struct Unk_15f4410_Self_10 {
    virtual void vf0();
    virtual void vf1();
    u32 field_8;
    u8 field_c;
    u8 _d[0x3];
    Unk_15f4410_Self_10* field_10;
    Unk_15f4410_Self_10* field_18;
    u8 _20[0x1b8];
    u64 field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_15f4410_Self_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15f4410_Self_10, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_15f4410_Self_10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15f4410_Self_10, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15f4410_Self_10, field_1d8, 0x1d8);
struct Unk_15f4410_Self {
    u64 _0[0x2];
    Unk_15f4410_Self_10* field_10;
    Unk_15f4410_Self_10* field_18;
    u8 _20[0x8];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_15f4410_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15f4410_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15f4410_Self, field_28, 0x28);
struct Unk_15f4410_Return {
    Unk_15f4410_Return() {}
    Unk_15f4410_Return(const Unk_15f4410_Return&);
    Unk_15f4410_Self_10* field_0;
};
PKMN_OFFSET_ASSERT(Unk_15f4410_Return, field_0, 0x0);
struct Unk_15f6fe0_Self_8 {
    u64 _0[0x5];
    u16 field_28;
};
PKMN_OFFSET_ASSERT(Unk_15f6fe0_Self_8, field_28, 0x28);
struct Unk_15f6fe0_Self {
    u64 _0[0x1];
    Unk_15f6fe0_Self_8* field_8;
    Unk_15f6fe0_Self_8* field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_15f6fe0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15f6fe0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15f6fe0_Self, field_18, 0x18);
struct Unk_15f6fe0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    u32 field_8;
    u8 field_c;
    u8 _d[0x63];
    u16 field_70;
};
PKMN_OFFSET_ASSERT(Unk_15f6fe0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15f6fe0_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_15f6fe0_Arg1, field_70, 0x70);
struct Unk_15f7380_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual bool vf4();
};
struct Unk_15f7380_Self {
    u64 _0[0x1f];
    u64 field_f8;
    u8 _100[0x10];
    u32 field_110;
};
PKMN_OFFSET_ASSERT(Unk_15f7380_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_15f7380_Self, field_110, 0x110);
struct Unk_15f7380_S1;
struct Unk_15f7380_S0 {
    u64 _0[0x2];
    Unk_15f7380_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15f7380_S0, field_10, 0x10);
struct Unk_15f7380_S2 {
    u64 _0[0xf];
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_15f7380_S2, field_78, 0x78);
struct Unk_15f7380_S1 {
    u64 _0[0x2];
    Unk_15f7380_S2* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15f7380_S1, field_10, 0x10);
struct Unk_15f8840_Self_8;
struct Unk_15f8840_Self_c8_0;
struct Unk_15f8840_Self_e0_0;
struct Unk_15f8840_Self_100;
struct Unk_15f8840_Self_1b8_0;
struct Unk_15f8840_Self_300;
struct Unk_15f8840_Self_320;
struct Unk_2451418 {
    virtual ~Unk_2451418();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    Unk_2451418() {}
    Unk_15f8840_Self_8* field_8;
    u8 _10[0xb8];
    Unk_15f8840_Self_c8_0** field_c8;
    Unk_15f8840_Self_c8_0** field_d0;
    u8 _d8[0x8];
    Unk_15f8840_Self_e0_0** field_e0;
    Unk_15f8840_Self_e0_0** field_e8;
    u8 _f0[0x10];
    Unk_15f8840_Self_100* field_100;
    u8 _108[0xb0];
    Unk_15f8840_Self_1b8_0** field_1b8;
    Unk_15f8840_Self_1b8_0** field_1c0;
    u8 _1c8[0x8];
    u64 field_1d0;
    u64 field_1d8;
    u8 _1e0[0x20];
    u64 field_200;
    u8 _208[0x10];
    u8 field_218[0xe0];
    u64 field_2f8;
    Unk_15f8840_Self_300* field_300;
    u64 field_308;
    u8 _310[0x10];
    Unk_15f8840_Self_320* field_320;
    u8 _328[0x188];
    u8 field_4b0[0x8];
    void* field_4b8;
};
PKMN_OFFSET_ASSERT(Unk_2451418, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2451418, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_2451418, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_2451418, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_2451418, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_2451418, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_2451418, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_2451418, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_2451418, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_2451418, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_2451418, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_2451418, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_2451418, field_2f8, 0x2f8);
PKMN_OFFSET_ASSERT(Unk_2451418, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_2451418, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_2451418, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_2451418, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_2451418, field_4b8, 0x4b8);
struct Unk_15f8840_Self_100 {
    virtual void vf0();
    virtual void vf1();
    u32 field_8;
    u8 field_c;
};
PKMN_OFFSET_ASSERT(Unk_15f8840_Self_100, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15f8840_Self_100, field_c, 0xc);
struct Unk_15f8840_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_15f8840_S7 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_15f8840_Self_1b8_0 {
    virtual void vf0();
    virtual void vf1();
    u32 field_8;
    u8 field_c;
};
PKMN_OFFSET_ASSERT(Unk_15f8840_Self_1b8_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15f8840_Self_1b8_0, field_c, 0xc);
struct Unk_15f8840_Self_320 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_15f8840_Self_300 {
    virtual void vf0();
    virtual void vf1();
    u32 field_8;
    u8 field_c;
};
PKMN_OFFSET_ASSERT(Unk_15f8840_Self_300, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15f8840_Self_300, field_c, 0xc);
struct Unk_244f090 {
    ~Unk_244f090();
};
struct Unk_15f8840_Self_e0_0_8 {
    u64 _0[0x6];
    void* field_30;
};
PKMN_OFFSET_ASSERT(Unk_15f8840_Self_e0_0_8, field_30, 0x30);
struct Unk_15f8840_Self_c8_0 {
    u64 _0[0x1];
    u8 field_8[0x8];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15f8840_Self_c8_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15f8840_Self_c8_0, field_10, 0x10);
struct Unk_15f8840_S0 {
    u64 _0[0xf];
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_15f8840_S0, field_78, 0x78);
struct Unk_15f8840_S1 {
    u64 _0[0x2];
    Unk_15f8840_S0* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15f8840_S1, field_10, 0x10);
struct Unk_15f8840_Self_e0_0 {
    u64 _0[0x1];
    Unk_15f8840_Self_e0_0_8* field_8;
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15f8840_Self_e0_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15f8840_Self_e0_0, field_10, 0x10);
struct Unk_15f8840_S4 {
    u64 _0[0xf];
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_15f8840_S4, field_78, 0x78);
struct Unk_15f8840_S5 {
    u64 _0[0x2];
    Unk_15f8840_S4* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15f8840_S5, field_10, 0x10);
struct Unk_15f8840_S2 {
    u64 _0[0x2];
    Unk_15f8840_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15f8840_S2, field_10, 0x10);
struct Unk_15f8840_S6 {
    u64 _0[0x2];
    Unk_15f8840_S5* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15f8840_S6, field_10, 0x10);
struct Unk_15f8840_Self_8 {
    u64 _0[0x8];
    u8 field_40[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15f8840_Self_8, field_40, 0x40);
struct Unk_2450a60 {
    ~Unk_2450a60();
};
struct Unk_2452968 {
    virtual void vf0();
    virtual void vf1();
    Unk_2452968() {}
};
struct Unk_15fce10_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_15fce10_Self_10;
struct Unk_15fce10_Self {
    u64 _0[0x2];
    Unk_15fce10_Self_10* field_10;
    u8 _18[0x8];
    u16 field_20;
    u8 _22[0x1e];
    u16 field_40;
    u8 _42[0xe];
    u16 field_50;
};
PKMN_OFFSET_ASSERT(Unk_15fce10_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15fce10_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_15fce10_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_15fce10_Self, field_50, 0x50);
struct Unk_15fce10_S1;
struct Unk_15fce10_S0 {
    u64 _0[0x2];
    Unk_15fce10_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15fce10_S0, field_10, 0x10);
struct Unk_15fce10_Self_10 {
    u64 _0[0x5];
    u16 field_28;
    u8 _2a[0x6];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_15fce10_Self_10, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_15fce10_Self_10, field_30, 0x30);
struct Unk_15fce10_S2 {
    u64 _0[0xf];
    Unk_15fce10_S3 field_78;
};
PKMN_OFFSET_ASSERT(Unk_15fce10_S2, field_78, 0x78);
struct Unk_15fce10_S1 {
    u64 _0[0x2];
    Unk_15fce10_S2* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15fce10_S1, field_10, 0x10);
struct Unk_2451a60 {
    virtual void vf0();
    virtual void vf1();
    Unk_2451a60(u64, u32, u32, u64, u32);
    Unk_2451a60() {}
    u32 field_8;
    u8 field_c;
    u8 _d[0x33];
    u8 field_40;
    u8 _41[0x1f];
    u8 field_60;
    u8 _61[0xf];
    u16 field_70;
    u8 _72[0x32];
    u8 field_a4;
    u8 _a5[0x14b];
    u64 field_1f0;
};
PKMN_OFFSET_ASSERT(Unk_2451a60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2451a60, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_2451a60, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_2451a60, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2451a60, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2451a60, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_2451a60, field_1f0, 0x1f0);
struct Unk_15fd760_Local58 {
    u64 _0[0x3];
};
struct Unk_15fd760_Arg1 {
    u64 _0[0x6];
    u8 field_30;
};
PKMN_OFFSET_ASSERT(Unk_15fd760_Arg1, field_30, 0x30);
struct Unk_15fd760_Self {
    u8 _0[0x1eb];
    u8 field_1eb;
};
PKMN_OFFSET_ASSERT(Unk_15fd760_Self, field_1eb, 0x1eb);
struct Unk_2452778 {
    Unk_2452778(u64, u32, u32, u64, u32);
};
struct Unk_15fde50_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual bool vf4();
};
struct Unk_15fde50_S1;
struct Unk_15fde50_S0 {
    u64 _0[0x2];
    Unk_15fde50_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15fde50_S0, field_10, 0x10);
struct Unk_15fde50_S2 {
    u64 _0[0xf];
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_15fde50_S2, field_78, 0x78);
struct Unk_15fde50_S1 {
    u64 _0[0x2];
    Unk_15fde50_S2* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15fde50_S1, field_10, 0x10);
struct Unk_15fff90_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_15fff90_S1;
struct Unk_15fff90_S0 {
    u64 _0[0x2];
    Unk_15fff90_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15fff90_S0, field_10, 0x10);
struct Unk_15fff90_Self_10;
struct Unk_15fff90_Self {
    u64 _0[0x2];
    Unk_15fff90_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15fff90_Self, field_10, 0x10);
struct Unk_15fff90_Self_10 {
    u64 _0[0x5];
    u16 field_28;
    u8 _2a[0x6];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_15fff90_Self_10, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_15fff90_Self_10, field_30, 0x30);
struct Unk_15fff90_S2 {
    u64 _0[0xf];
    Unk_15fff90_S3 field_78;
};
PKMN_OFFSET_ASSERT(Unk_15fff90_S2, field_78, 0x78);
struct Unk_15fff90_S1 {
    u64 _0[0x2];
    Unk_15fff90_S2* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15fff90_S1, field_10, 0x10);
struct Unk_15fff90_Arg1 {
    u64 _0[0x1];
    u16 field_8;
};
PKMN_OFFSET_ASSERT(Unk_15fff90_Arg1, field_8, 0x8);
struct Unk_1600f80_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_1600f80_Arg1 {
    u64 _0[0x1];
    u64 field_8;
    u32 field_10;
    u8 field_14;
    u8 field_15;
    u8 field_16;
    u8 _17[0x5];
    u32 field_1c;
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_1600f80_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1600f80_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1600f80_Arg1, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_1600f80_Arg1, field_15, 0x15);
PKMN_OFFSET_ASSERT(Unk_1600f80_Arg1, field_16, 0x16);
PKMN_OFFSET_ASSERT(Unk_1600f80_Arg1, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_1600f80_Arg1, field_20, 0x20);
struct Unk_1600f80_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual u32 vf26();
    virtual u32 vf27();
    u8 _8[0x8];
    u8 field_10[0x80];
    u32 field_90;
    u8 _94[0x154];
    u8 field_1e8;
    u8 field_1e9;
    u8 _1ea[0x156];
    u64 field_340;
    u8 field_348[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1600f80_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1600f80_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1600f80_Self, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_1600f80_Self, field_1e9, 0x1e9);
PKMN_OFFSET_ASSERT(Unk_1600f80_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_1600f80_Self, field_348, 0x348);
struct Unk_1600f80_S1;
struct Unk_1600f80_S0 {
    u64 _0[0x2];
    Unk_1600f80_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1600f80_S0, field_10, 0x10);
struct Unk_1600f80_S2 {
    u64 _0[0xf];
    Unk_1600f80_S3 field_78;
};
PKMN_OFFSET_ASSERT(Unk_1600f80_S2, field_78, 0x78);
struct Unk_1600f80_S1 {
    u64 _0[0x2];
    Unk_1600f80_S2* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1600f80_S1, field_10, 0x10);
struct Unk_1601a10_Self {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_1601a10_Self, field_18, 0x18);
struct Unk_1601a10_S1;
struct Unk_1601a10_S0 {
    u64 _0[0x2];
    Unk_1601a10_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1601a10_S0, field_10, 0x10);
struct Unk_1601a10_S1 {
    u64 _0[0x1d];
    u64 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_1601a10_S1, field_e8, 0xe8);
struct Unk_1601b40_Self_18;
struct Unk_1601b40_Self_98;
struct Unk_1601b40_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    u32 field_8;
    u8 _c[0xc];
    Unk_1601b40_Self_18* field_18;
    u8 field_20;
    u8 _21[0x77];
    Unk_1601b40_Self_98* field_98;
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1601b40_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1601b40_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1601b40_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1601b40_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1601b40_Self, field_a0, 0xa0);
struct Unk_1601b40_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_1601b40_Self_98_b8;
struct Unk_1601b40_Self_98 {
    u64 _0[0x17];
    Unk_1601b40_Self_98_b8* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_1601b40_Self_98, field_b8, 0xb8);
struct Unk_1601b40_Self_98_b8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22(u32);
};
struct Unk_1601b40_S1;
struct Unk_1601b40_S0 {
    u64 _0[0x2];
    Unk_1601b40_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1601b40_S0, field_10, 0x10);
struct Unk_1601b40_S2 {
    u64 _0[0xf];
    Unk_1601b40_S3 field_78;
};
PKMN_OFFSET_ASSERT(Unk_1601b40_S2, field_78, 0x78);
struct Unk_1601b40_S1 {
    u64 _0[0x2];
    Unk_1601b40_S2* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1601b40_S1, field_10, 0x10);
struct Unk_1601b40_Self_18 {
    u64 _0[0x1e];
    u8 field_f0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1601b40_Self_18, field_f0, 0xf0);
struct Unk_16023e0_Arg1 {
    u64 _0[0x14];
    u32 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_16023e0_Arg1, field_a0, 0xa0);
struct Unk_16023e0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_16023e0_S1;
struct Unk_16023e0_S0 {
    u64 _0[0x2];
    Unk_16023e0_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_16023e0_S0, field_10, 0x10);
struct Unk_16023e0_S2 {
    u64 _0[0xf];
    Unk_16023e0_S3 field_78;
};
PKMN_OFFSET_ASSERT(Unk_16023e0_S2, field_78, 0x78);
struct Unk_16023e0_S1 {
    u64 _0[0x2];
    Unk_16023e0_S2* field_10;
};
PKMN_OFFSET_ASSERT(Unk_16023e0_S1, field_10, 0x10);
struct Unk_1602f00_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_1602f00_S1;
struct Unk_1602f00_S0 {
    u64 _0[0x2];
    Unk_1602f00_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1602f00_S0, field_10, 0x10);
struct Unk_1602f00_Self_110;
struct Unk_1602f00_Self {
    u64 _0[0x22];
    Unk_1602f00_Self_110* field_110;
};
PKMN_OFFSET_ASSERT(Unk_1602f00_Self, field_110, 0x110);
struct Unk_1602f00_Self_110 {
    u64 _0[0x4];
    u64 field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_1602f00_Self_110, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1602f00_Self_110, field_28, 0x28);
struct Unk_1602f00_S2 {
    u64 _0[0xf];
    Unk_1602f00_S3 field_78;
};
PKMN_OFFSET_ASSERT(Unk_1602f00_S2, field_78, 0x78);
struct Unk_1602f00_S1 {
    u64 _0[0x2];
    Unk_1602f00_S2* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1602f00_S1, field_10, 0x10);
struct Unk_1603530_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_1603530_S1;
struct Unk_1603530_S0 {
    u64 _0[0x2];
    Unk_1603530_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1603530_S0, field_10, 0x10);
struct Unk_1603530_Self_128;
struct Unk_1603530_Self {
    u64 _0[0x25];
    Unk_1603530_Self_128* field_128;
};
PKMN_OFFSET_ASSERT(Unk_1603530_Self, field_128, 0x128);
struct Unk_1603530_Self_128 {
    u64 _0[0x4];
    u32 field_20;
    u8 _24[0x4];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_1603530_Self_128, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1603530_Self_128, field_28, 0x28);
struct Unk_1603530_S2 {
    u64 _0[0xf];
    Unk_1603530_S3 field_78;
};
PKMN_OFFSET_ASSERT(Unk_1603530_S2, field_78, 0x78);
struct Unk_1603530_S1 {
    u64 _0[0x2];
    Unk_1603530_S2* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1603530_S1, field_10, 0x10);
struct Unk_1605ca0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual bool vf4();
};
struct Unk_1605ca0_Self_20_28_1f0 {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_1605ca0_Self_20_28_1f0, field_18, 0x18);
struct Unk_1605ca0_Self_20_28;
struct Unk_1605ca0_Self_20 {
    u64 _0[0x5];
    Unk_1605ca0_Self_20_28* field_28;
};
PKMN_OFFSET_ASSERT(Unk_1605ca0_Self_20, field_28, 0x28);
struct Unk_1605ca0_S1;
struct Unk_1605ca0_S0 {
    u64 _0[0x2];
    Unk_1605ca0_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1605ca0_S0, field_10, 0x10);
struct Unk_1605ca0_Self_20_28 {
    u64 _0[0x3e];
    Unk_1605ca0_Self_20_28_1f0* field_1f0;
};
PKMN_OFFSET_ASSERT(Unk_1605ca0_Self_20_28, field_1f0, 0x1f0);
struct Unk_1605ca0_S2 {
    u64 _0[0xf];
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_1605ca0_S2, field_78, 0x78);
struct Unk_1605ca0_Self {
    u64 _0[0x4];
    Unk_1605ca0_Self_20* field_20;
    u8 field_28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1605ca0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1605ca0_Self, field_28, 0x28);
struct Unk_1605ca0_S1 {
    u64 _0[0x2];
    Unk_1605ca0_S2* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1605ca0_S1, field_10, 0x10);
struct Unk_1605df0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual bool vf4();
};
struct Unk_1605df0_Self_98;
struct Unk_1605df0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    u8 _8[0x90];
    Unk_1605df0_Self_98* field_98;
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1605df0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1605df0_Self, field_a0, 0xa0);
struct Unk_1605df0_Self_98_b8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16(u32);
    virtual void vf17();
    virtual u32 vf18();
};
struct Unk_1605df0_Self_98 {
    u64 _0[0x17];
    Unk_1605df0_Self_98_b8* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_1605df0_Self_98, field_b8, 0xb8);
struct Unk_1605df0_S1;
struct Unk_1605df0_S0 {
    u64 _0[0x2];
    Unk_1605df0_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1605df0_S0, field_10, 0x10);
struct Unk_1605df0_S2 {
    u64 _0[0xf];
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_1605df0_S2, field_78, 0x78);
struct Unk_1605df0_S1 {
    u64 _0[0x2];
    Unk_1605df0_S2* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1605df0_S1, field_10, 0x10);
struct Unk_160cc70_Self_10;
struct Unk_160cc70_Self {
    u64 _0[0x2];
    Unk_160cc70_Self_10* field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_160cc70_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_160cc70_Self, field_18, 0x18);
struct Unk_160cc70_Self_10_10 {
    virtual void vf0();
    virtual void vf1();
    u32 field_8;
    u8 field_c;
};
PKMN_OFFSET_ASSERT(Unk_160cc70_Self_10_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_160cc70_Self_10_10, field_c, 0xc);
struct Unk_160cc70_Self_10 {
    Unk_160cc70_Self_10* field_0;
    Unk_160cc70_Self_10** field_8;
    Unk_160cc70_Self_10_10* field_10;
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_160cc70_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_160cc70_Self_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_160cc70_Self_10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_160cc70_Self_10, field_18, 0x18);
struct Unk_160e2b0_Self_18;
struct Unk_160e2b0_Self_48;
struct Unk_160e2b0_Self {
    u64 _0[0x3];
    Unk_160e2b0_Self_18* field_18;
    u64 field_20;
    u8 _28[0x20];
    Unk_160e2b0_Self_48* field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_160e2b0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_160e2b0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_160e2b0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_160e2b0_Self, field_50, 0x50);
struct Unk_160e2b0_Self_48_10 {
    virtual void vf0();
    virtual void vf1();
    u32 field_8;
    u8 field_c;
};
PKMN_OFFSET_ASSERT(Unk_160e2b0_Self_48_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_160e2b0_Self_48_10, field_c, 0xc);
struct Unk_160e2b0_Self_18_10 {
    virtual void vf0();
    virtual void vf1();
    u32 field_8;
    u8 field_c;
};
PKMN_OFFSET_ASSERT(Unk_160e2b0_Self_18_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_160e2b0_Self_18_10, field_c, 0xc);
struct Unk_160e2b0_Self_48 {
    Unk_160e2b0_Self_48* field_0;
    Unk_160e2b0_Self_48** field_8;
    Unk_160e2b0_Self_48_10* field_10;
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_160e2b0_Self_48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_160e2b0_Self_48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_160e2b0_Self_48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_160e2b0_Self_48, field_18, 0x18);
struct Unk_160e2b0_Self_18 {
    Unk_160e2b0_Self_18* field_0;
    Unk_160e2b0_Self_18** field_8;
    Unk_160e2b0_Self_18_10* field_10;
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_160e2b0_Self_18, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_160e2b0_Self_18, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_160e2b0_Self_18, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_160e2b0_Self_18, field_18, 0x18);
struct Unk_2452a28 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_2452a28() {}
};
struct Unk_16101b0_Self_138;
struct Unk_16101b0_Self {
    u64 _0[0x27];
    Unk_16101b0_Self_138* field_138;
    u8 field_140[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16101b0_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_16101b0_Self, field_140, 0x140);
struct Unk_16101b0_Self_138 {
    virtual void vf0();
    virtual void vf1();
    u32 field_8;
    u8 field_c;
};
PKMN_OFFSET_ASSERT(Unk_16101b0_Self_138, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16101b0_Self_138, field_c, 0xc);
struct Unk_2451a00 {
    virtual void vf0();
    virtual void vf1();
    Unk_2451a00() {}
};
struct Unk_244dc08 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dc08() {}
};
struct Unk_1610370_Self_138;
struct Unk_1610370_Self {
    u64 _0[0x27];
    Unk_1610370_Self_138* field_138;
    u8 field_140[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1610370_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_1610370_Self, field_140, 0x140);
struct Unk_1610370_Self_138 {
    virtual void vf0();
    virtual void vf1();
    u32 field_8;
    u8 field_c;
};
PKMN_OFFSET_ASSERT(Unk_1610370_Self_138, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1610370_Self_138, field_c, 0xc);
struct Unk_1610770_Self_138;
struct Unk_1610770_Self_1f0;
struct Unk_1610770_Self {
    u64 _0[0x27];
    Unk_1610770_Self_138* field_138;
    u8 field_140[0xb0];
    Unk_1610770_Self_1f0* field_1f0;
};
PKMN_OFFSET_ASSERT(Unk_1610770_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_1610770_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_1610770_Self, field_1f0, 0x1f0);
struct Unk_1610770_Self_1f0 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_1610770_Self_138 {
    virtual void vf0();
    virtual void vf1();
    u32 field_8;
    u8 field_c;
};
PKMN_OFFSET_ASSERT(Unk_1610770_Self_138, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1610770_Self_138, field_c, 0xc);
struct Unk_1611f10_Self_10;
struct Unk_1611f10_Self {
    u64 _0[0x2];
    Unk_1611f10_Self_10* field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_1611f10_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1611f10_Self, field_18, 0x18);
struct Unk_1611f10_Self_10_10 {
    virtual void vf0();
    virtual void vf1();
    u32 field_8;
    u8 field_c;
};
PKMN_OFFSET_ASSERT(Unk_1611f10_Self_10_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1611f10_Self_10_10, field_c, 0xc);
struct Unk_1611f10_Self_10 {
    Unk_1611f10_Self_10* field_0;
    Unk_1611f10_Self_10** field_8;
    Unk_1611f10_Self_10_10* field_10;
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1611f10_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1611f10_Self_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1611f10_Self_10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1611f10_Self_10, field_18, 0x18);
struct Unk_1612790_Arg1_38;
struct Unk_1612790_Arg1 {
    u64 _0[0x7];
    Unk_1612790_Arg1_38* field_38;
    u8 _40[0x8];
    u8 field_48[0x8];
    void* field_50;
    u8 _58[0x8];
    u8 field_60[0x8];
    void* field_68;
    u8 _70[0x8];
    u8 field_78[0x8];
    void* field_80;
    u8 _88[0x8];
    u64 field_90;
    u8 _98[0x1];
    bool field_99;
};
PKMN_OFFSET_ASSERT(Unk_1612790_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1612790_Arg1, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1612790_Arg1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1612790_Arg1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1612790_Arg1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1612790_Arg1, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1612790_Arg1, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1612790_Arg1, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1612790_Arg1, field_99, 0x99);
struct Unk_1612790_Self {
    Unk_1612790_Arg1* field_0;
    void* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1612790_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1612790_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1612790_Self, field_10, 0x10);
struct Unk_1612790_Arg1_38 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_24510b0 {
    virtual void vf0();
    virtual void vf1();
    Unk_24510b0() {}
};
struct Unk_1616630_Self_10;
struct Unk_1616630_Self {
    u64 _0[0x2];
    Unk_1616630_Self_10* field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_1616630_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1616630_Self, field_18, 0x18);
struct Unk_1616630_Self_10_10 {
    virtual void vf0();
    virtual void vf1();
    u32 field_8;
    u8 field_c;
};
PKMN_OFFSET_ASSERT(Unk_1616630_Self_10_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1616630_Self_10_10, field_c, 0xc);
struct Unk_1616630_Self_10 {
    Unk_1616630_Self_10* field_0;
    Unk_1616630_Self_10** field_8;
    Unk_1616630_Self_10_10* field_10;
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1616630_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1616630_Self_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1616630_Self_10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1616630_Self_10, field_18, 0x18);
struct Unk_1616740_Self_10;
struct Unk_1616740_Self {
    u64 _0[0x2];
    Unk_1616740_Self_10* field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_1616740_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1616740_Self, field_18, 0x18);
struct Unk_1616740_Self_10_10 {
    virtual void vf0();
    virtual void vf1();
    u32 field_8;
    u8 field_c;
};
PKMN_OFFSET_ASSERT(Unk_1616740_Self_10_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1616740_Self_10_10, field_c, 0xc);
struct Unk_1616740_Self_10 {
    Unk_1616740_Self_10* field_0;
    Unk_1616740_Self_10** field_8;
    Unk_1616740_Self_10_10* field_10;
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1616740_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1616740_Self_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1616740_Self_10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1616740_Self_10, field_18, 0x18);
struct Unk_16194a0_Self_b0;
struct Unk_16194a0_Self_d0;
struct Unk_24533a8 {
    virtual ~Unk_24533a8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_24533a8() {}
    u8 _8[0xa8];
    Unk_16194a0_Self_b0* field_b0;
    u8 _b8[0x18];
    Unk_16194a0_Self_d0* field_d0;
};
PKMN_OFFSET_ASSERT(Unk_24533a8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_24533a8, field_d0, 0xd0);
struct Unk_16194a0_Self_d0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_16194a0_Self_d0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16194a0_Self_d0, field_c, 0xc);
struct Unk_16194a0_Self_b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_16194a0_Self_b0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16194a0_Self_b0, field_c, 0xc);
struct Unk_24538a8 {
    virtual void vf0();
    virtual void vf1();
    Unk_24538a8() {}
};
struct Unk_24537c0 {
    virtual void vf0();
    virtual void vf1();
    Unk_24537c0() {}
};
struct Unk_161ec10_Self_10;
struct Unk_161ec10_Self_20;
struct Unk_161ec10_Self {
    u64 _0[0x2];
    Unk_161ec10_Self_10* field_10;
    u8 _18[0x8];
    Unk_161ec10_Self_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_161ec10_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_161ec10_Self, field_20, 0x20);
struct Unk_161ec10_Self_20 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_161ec10_Self_20, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_161ec10_Self_20, field_c, 0xc);
struct Unk_161ec10_Self_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_161ec10_Self_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_161ec10_Self_10, field_c, 0xc);
struct Unk_24536e0 {
    virtual void vf0();
    virtual void vf1();
    Unk_24536e0() {}
};
struct Unk_161ee80_Arg1_8;
struct Unk_161ee80_Local40 {
    u64 _0[0x1];
    Unk_161ee80_Arg1_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_161ee80_Local40, field_8, 0x8);
struct Unk_161ee80_Arg1_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_161ee80_Arg1_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_161ee80_Arg1_8, field_c, 0xc);
struct Unk_161ee80_Self_b8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_161ee80_Arg1 {
    u64 _0[0x1];
    Unk_161ee80_Arg1_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_161ee80_Arg1, field_8, 0x8);
struct Unk_161ee80_Self {
    u64 _0[0x17];
    u64 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_161ee80_Self, field_b8, 0xb8);
struct Unk_16214d0_Self_20 {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_16214d0_Self_20, field_8, 0x8);
struct Unk_16214d0_Self_30 {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_16214d0_Self_30, field_8, 0x8);
struct Unk_16214d0_Self_40 {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_16214d0_Self_40, field_8, 0x8);
struct Unk_16214d0_Self {
    Unk_16214d0_Self* field_0;
    Unk_16214d0_Self* field_8;
    u64 field_10;
    u8 _18[0x8];
    Unk_16214d0_Self_20* field_20;
    u8 _28[0x8];
    Unk_16214d0_Self_30* field_30;
    u8 _38[0x8];
    Unk_16214d0_Self_40* field_40;
};
PKMN_OFFSET_ASSERT(Unk_16214d0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16214d0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16214d0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16214d0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_16214d0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16214d0_Self, field_40, 0x40);
struct Unk_16214d0_Arg1 {
    u64 _0[0x2];
    Unk_16214d0_Self_20* field_10;
    u8 _18[0x8];
    Unk_16214d0_Self_30* field_20;
    u8 _28[0x8];
    Unk_16214d0_Self_40* field_30;
};
PKMN_OFFSET_ASSERT(Unk_16214d0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16214d0_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_16214d0_Arg1, field_30, 0x30);
struct Unk_16216d0_Self_10;
struct Unk_16216d0_Self_20;
struct Unk_16216d0_Self_30;
struct Unk_16216d0_Self {
    u64 _0[0x2];
    Unk_16216d0_Self_10* field_10;
    u8 _18[0x8];
    Unk_16216d0_Self_20* field_20;
    u8 _28[0x8];
    Unk_16216d0_Self_30* field_30;
};
PKMN_OFFSET_ASSERT(Unk_16216d0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16216d0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_16216d0_Self, field_30, 0x30);
struct Unk_16216d0_Self_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_16216d0_Self_30, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16216d0_Self_30, field_c, 0xc);
struct Unk_16216d0_Self_20 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_16216d0_Self_20, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16216d0_Self_20, field_c, 0xc);
struct Unk_16216d0_Self_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_16216d0_Self_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16216d0_Self_10, field_c, 0xc);
struct Unk_16230c0_Arg1_30;
struct Unk_16230c0_Arg1 {
    void* field_0;
    void* field_8;
    u8 _10[0x20];
    Unk_16230c0_Arg1_30* field_30;
};
PKMN_OFFSET_ASSERT(Unk_16230c0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16230c0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16230c0_Arg1, field_30, 0x30);
struct Unk_16230c0_Arg1_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_16230c0_Arg1_30, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16230c0_Arg1_30, field_c, 0xc);
struct Unk_1624170_Arg1_30;
struct Unk_1624170_Arg1 {
    u64 _0[0x6];
    Unk_1624170_Arg1_30* field_30;
};
PKMN_OFFSET_ASSERT(Unk_1624170_Arg1, field_30, 0x30);
struct Unk_1624170_Self {
    Unk_1624170_Arg1* field_0;
    void* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1624170_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1624170_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1624170_Self, field_10, 0x10);
struct Unk_1624170_Arg1_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_1624170_Arg1_30, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1624170_Arg1_30, field_c, 0xc);
Unk_15ebab0_Local28 Unk_15b8d60();
u32* Unk_6a5230(void*);
void Unk_15b8dc0(const char*, u32, u32, u32);
extern u8 Unk_27f3770;
extern u8 Unk_27f3838;
extern void* Unk_27f3830;
void Unk_15b9390(u64);
void Unk_15c5370(nn::nex::ProtocolCallContext*);
void Unk_15c95d0(nn::nex::CallContext*, u32, Unk_15bbc10, bool);
void Unk_15b6e10(void*);
Unk_15f0830_Self_8* Unk_1616520(void*, void*);
void Unk_15d0120(void*, void*);
extern u8 Unk_27f3744;
void* Unk_15f1fc0(void*, void*);
void Unk_161d050(void*, void*);
void Unk_161d4f0(void*, void*);
Unk_160f690_Result* Unk_160f690(void*, void*, void*, void*, void*);
u16 Unk_1618110(void*);
void* Unk_161cea0_get(const Unk_161cea0*);
bool Unk_15e8a90(void*, u64, u64);
extern Unk_27f3aa8_Data_0* Unk_27f3aa8;
void Unk_15f7470(void*);
void Unk_15f7600(void*);
void Unk_15f8d10(void*, void*);
void Unk_15f90d0(void*);
void Unk_160b010(void*);
void Unk_15f6c50(void*);
void Unk_1611470(void*, Unk_1611470_Node*);
void Unk_15d4b50(void*, Unk_15d4b50_Node*);
Unk_2451a60* Unk_15b6dc0(u64);
Unk_2451a60* Unk_15bbf80(u64, u32);
Unk_15fd760_Local58 Unk_15fafa0(void*, void*);
bool Unk_1602860(void*, void*);
extern u8 Unk_244fa11;
extern "C" void* memcpy(void*, const void*, unsigned long);
u8 Unk_15ea560(void*, u64, u64);
extern u8 Unk_1f3c0f7 __attribute__((visibility("hidden")));
bool Unk_15bbc90_check(const Unk_15bbc90*, const Unk_15bbc90_arg1*);
bool Unk_15ece10(void*, u8, u8);
void Unk_1611190(u64, void*);
void Unk_1610dd0(u64, void*);
void Unk_1619730(void*);
void Unk_161ceb0(void*, void*);
void Unk_1620bc0(void*);
void Unk_1621a60(void*);
Unk_16214d0_Self* Unk_15b9340(u64);
void Unk_16230c0(u64, void*);
template <class T, u32 N>
inline T* Unk_GetInstance() {
    u8* slot = reinterpret_cast<u8*>(&Unk_27f3770) + N;
    if (Unk_27f3838 != 0) {
        u32 index = *Unk_6a5230(reinterpret_cast<void*>(Unk_27f3830));
        if (index != 0) {
            struct Threads {
                u8** begin;
                u8** end;
            };
            Threads* threads = *reinterpret_cast<Threads**>(reinterpret_cast<u8*>(&Unk_27f3770) + 0xa0);
            if (index >= static_cast<size_t>(threads->end - threads->begin)) {
                Unk_15b8dc0("..\\..\\..\\..\\.\\OnlineCore/src/Core/InstanceTable.h", 71, 0xe0000003, 0);
                return nullptr;
            }
            slot = threads->begin[index] + (N - 8);
        }
    }
    return *reinterpret_cast<T**>(slot);
}

// 0x71015ebab0
u64 Unk_15ebab0(void* a0) {
    Unk_15ebab0_Self* self = static_cast<Unk_15ebab0_Self*>(a0);
    Unk_15ebab0_S0* p0 = Unk_GetInstance<Unk_15ebab0_S0, 0x28>();
    Unk_15ebab0_S2* p3;
    if (p0 != nullptr) {
        Unk_15ebab0_S1* p1 = p0->field_10;
        if (p1 != nullptr) {
            Unk_15ebab0_S2* p2 = p1->field_10;
            p3 = p2;
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    reinterpret_cast<Unk_15ebab0_S3*>(&p3->field_78)->vf2();
    Unk_15ebab0_Local28 l0 = Unk_15b8d60();
    u64 v0 = l0.field_0;
    if (static_cast<s64>(v0 - self->field_10) > self->field_c) {
        self->field_10 = v0;
    }
    return reinterpret_cast<Unk_15ebab0_S3*>(&p3->field_78)->vf4();
}

// 0x71015ebe40
Unk_2451150::~Unk_2451150() {
    Unk_15ebe40_Self_10* p0 = reinterpret_cast<Unk_15ebe40_Self_10*>(&field_8);
    if (field_18 == 0) {
        return;
    }
    Unk_15ebe40_Self_8* p1 = field_8;
    Unk_15ebe40_Self_10* p2 = field_10;
    Unk_15ebe40_Self_8_8* p3 = p1->field_8;
    Unk_15ebe40_Self_8* p4 = p2->field_0;
    p4->field_8 = p3;
    p1->field_8->field_0 = p4;
    field_18 = 0;
    if (p2 == p0) {
        return;
    }
    Unk_15ebe40_Self_10* p5 = p2;
    do {
        Unk_15ebe40_Self_10* p6 = p5->field_8;
        Unk_15b9390(reinterpret_cast<u64>(p5));
        p5 = p6;
    } while (p5 != p0);
}

// 0x71015ec640
void Unk_15ec640(void*, void* a1) {
    Unk_15c5370(static_cast<nn::nex::ProtocolCallContext*>(a1));
    u32 l0;
    l0 = 0x10001;
    Unk_Pass(Unk_15c95d0, static_cast<nn::nex::CallContext*>(a1), 2, Unk_15bbc10(l0), true);
}

// 0x71015eda40
void Unk_15eda40(void* a0) {
    Unk_15eda40_Self* self = static_cast<Unk_15eda40_Self*>(a0);
    Unk_15eda40_Self_10* p0 = reinterpret_cast<Unk_15eda40_Self_10*>(&self->field_8);
    if (self->field_18 == 0) {
        return;
    }
    Unk_15eda40_Self_8* p1 = self->field_8;
    Unk_15eda40_Self_10* p2 = self->field_10;
    Unk_15eda40_Self_8_8* p3 = p1->field_8;
    Unk_15eda40_Self_8* p4 = p2->field_0;
    p4->field_8 = p3;
    p1->field_8->field_0 = p4;
    self->field_18 = 0;
    if (p2 == p0) {
        return;
    }
    Unk_15eda40_Self_10* p5 = p2;
    do {
        Unk_15eda40_Self_10* p6 = p5->field_8;
        reinterpret_cast<Unk_15eda40_Self_10_10*>(&p5->field_10)->vf0();
        Unk_15b9390(reinterpret_cast<u64>(p5));
        p5 = p6;
    } while (p5 != p0);
}

// 0x71015edac0
void Unk_15edac0(void* a0) {
    Unk_15edac0_Self* self = static_cast<Unk_15edac0_Self*>(a0);
    Unk_15edac0_Self_10* p0 = reinterpret_cast<Unk_15edac0_Self_10*>(&self->field_8);
    if (self->field_18 != 0) {
        Unk_15edac0_Self_8* p1 = self->field_8;
        Unk_15edac0_Self_10* p2 = self->field_10;
        Unk_15edac0_Self_8_8* p3 = p1->field_8;
        Unk_15edac0_Self_8* p4 = p2->field_0;
        p4->field_8 = p3;
        p1->field_8->field_0 = p4;
        self->field_18 = 0;
        Unk_15edac0_Self_10* p5 = p2;
        while (p5 != p0) {
            Unk_15edac0_Self_10* p6 = p5->field_8;
            reinterpret_cast<Unk_15edac0_Self_10_10*>(&p5->field_10)->vf0();
            Unk_15b9390(reinterpret_cast<u64>(p5));
            p5 = p6;
        }
    }
    Unk_15b6e10(self);
}

// 0x71015f0830
bool Unk_15f0830(void* a0, void* a1) {
    Unk_15f0830_Self* self = static_cast<Unk_15f0830_Self*>(a0);
    Unk_15f0830_Self_8* r0 = Unk_1616520(&self->field_8, a1);
    if (static_cast<void*>(reinterpret_cast<Unk_15f0830_Self_8*>(&self->field_10)) == r0) {
        return false;
    }
    Unk_15f0830_Self_8* p0 = reinterpret_cast<Unk_15f0830_Self_8*>(std::__1::__tree_next_iter<std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*>(reinterpret_cast<std::__1::__tree_node_base<void*>*>(r0)));
    Unk_15f0830_Self_8* p1 = p0;
    if (self->field_8 == r0) {
        self->field_8 = p1;
    }
    --self->field_18;
    std::__1::__tree_remove<std::__1::__tree_node_base<void*>*>(static_cast<std::__1::__tree_node_base<void*>*>(self->field_10), reinterpret_cast<std::__1::__tree_node_base<void*>*>(r0));
    nn::nex::InetAddress* p2 = reinterpret_cast<nn::nex::InetAddress*>(r0->field_20);
    reinterpret_cast<nn::nex::InetAddress*>(r0->field_b0)->~InetAddress();
    p2->~InetAddress();
    Unk_15b9390(reinterpret_cast<u64>(r0));
    return true;
}

// 0x71015f1240
bool Unk_15f1240(void* a0) {
    Unk_15f1240_Self* self = static_cast<Unk_15f1240_Self*>(a0);
    self->field_2e0 = 1;
    if (Unk_27f3744 != 0) {
        Unk_15f1240_Self_2b0* p0 = self->field_2b0;
        if (p0 != nullptr) {
            p0->vf1();
            self->field_2b0 = nullptr;
        }
    }
    if (self->field_2b8 == nullptr) {
        return true;
    }
    Unk_15f1240_S0* p1 = Unk_GetInstance<Unk_15f1240_S0, 0x28>();
    if (p1 == nullptr) {
        return true;
    }
    Unk_15f1240_S1* p2 = p1->field_10;
    if (p2 == nullptr) {
        return true;
    }
    if (p2->field_10 == 0) {
        return true;
    }
    Unk_15f1240_S2* p3 = Unk_GetInstance<Unk_15f1240_S2, 0x28>();
    void* p6;
    if (p3 != nullptr) {
        Unk_15f1240_S3* p4 = p3->field_10;
        if (p4 != nullptr) {
            void* p5 = p4->field_10;
            p6 = p5;
        } else {
            p6 = nullptr;
        }
    } else {
        p6 = nullptr;
    }
    Unk_15d0120(p6, self->field_2b8);
    Unk_15f1240_Self_2b8* p7 = self->field_2b8;
    u32 v0 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p7->field_8), -1);
    if (v0 == 0 && p7->field_c == 0) {
        p7->field_c = 1;
        p7->vf1();
    }
    self->field_2b8 = nullptr;
    return true;
}

// 0x71015f2710
bool Unk_15f2710(void* a0, u32 a1, u16 a2, void* a3) {
    Unk_15f2710_S0* p0 = Unk_GetInstance<Unk_15f2710_S0, 0x28>();
    Unk_15f2710_S2* p3;
    if (p0 != nullptr) {
        Unk_15f2710_S1* p1 = p0->field_10;
        if (p1 != nullptr) {
            Unk_15f2710_S2* p2 = p1->field_10;
            p3 = p2;
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    (&p3->field_78)->vf2();
    Unk_15f2710_Local48 l0;
    l0.field_0 = a1;
    l0.field_4 = a2;
    void* r0 = Unk_15f1fc0(a0, &l0);
    bool v0;
    if (r0 != nullptr) {
        Unk_161d050(r0, a3);
        v0 = true;
    } else {
        v0 = false;
    }
    (&p3->field_78)->vf4();
    return v0;
}

// 0x71015f2830
bool Unk_15f2830(void* a0, u32 a1, u16 a2, void* a3) {
    Unk_15f2830_S0* p0 = Unk_GetInstance<Unk_15f2830_S0, 0x28>();
    Unk_15f2830_S2* p3;
    if (p0 != nullptr) {
        Unk_15f2830_S1* p1 = p0->field_10;
        if (p1 != nullptr) {
            Unk_15f2830_S2* p2 = p1->field_10;
            p3 = p2;
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    (&p3->field_78)->vf2();
    Unk_15f2830_Local48 l0;
    l0.field_0 = a1;
    l0.field_4 = a2;
    void* r0 = Unk_15f1fc0(a0, &l0);
    bool v0;
    if (r0 != nullptr) {
        Unk_161d4f0(r0, a3);
        v0 = true;
    } else {
        v0 = false;
    }
    (&p3->field_78)->vf4();
    return v0;
}

// 0x71015f3310
u64 Unk_15f3310(void* a0) {
    Unk_15f3310_Self* self = static_cast<Unk_15f3310_Self*>(a0);
    Unk_15f3310_S0* p0 = Unk_GetInstance<Unk_15f3310_S0, 0x28>();
    Unk_15f3310_S2* p3;
    if (p0 != nullptr) {
        Unk_15f3310_S1* p1 = p0->field_10;
        if (p1 != nullptr) {
            Unk_15f3310_S2* p2 = p1->field_10;
            p3 = p2;
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    (&p3->field_78)->vf2();
    s64 v0 = static_cast<s64>(self->field_2d0 - self->field_2c8) >> 4;
    (&p3->field_78)->vf4();
    return v0;
}

// 0x71015f3ad0
bool Unk_15f3ad0(void* a0, void* a1, void* a2, void* a3) {
    Unk_15f3ad0_Self* self = static_cast<Unk_15f3ad0_Self*>(a0);
    Unk_15f3ad0_Arg1* p1_ = static_cast<Unk_15f3ad0_Arg1*>(a1);
    Unk_15f3ad0_Arg2* p2_ = static_cast<Unk_15f3ad0_Arg2*>(a2);
    Unk_27f3aa8_Data_0* p0 = Unk_27f3aa8;
    u32 v0 = p0->field_8;
    nn::nex::InetAddress* p1 = reinterpret_cast<nn::nex::InetAddress*>(p0->field_130);
    bool v5;
    if (v0 != 1 || static_cast<nn::nex::InetAddress*>(a3)->Unk_16180e0() != p1->Unk_16180e0() || static_cast<nn::nex::InetAddress*>(a3)->field_88 != p0->field_1b8) {
        Unk_15f3ad0_Self_2f8* p2 = &self->field_2f8;
        u8 l0;
        l0 = 0;
        u32 v1 = 0;
        u32 v2;
        do {
            Unk_160f690_Result* r0 = Unk_160f690(p1_, self->field_f0, a3, p2_, &l0);
            if (r0 == nullptr) {
                v2 = v1;
                break;
            }
            u32 v3 = v1 + 1;
            r0->field_ac = Unk_1618110(Unk_161cea0_get(reinterpret_cast<const Unk_161cea0*>(p1_)));
            p2->vf3(r0, 1);
            v2 = v3;
            v1 = v3;
        } while (p2_->field_18 != 0);
        if (v2 == 0 && l0 == 0 && p2_->field_18 != 0) {
            nn::nex::InetAddress l1(*static_cast<nn::nex::InetAddress*>(a3));
            u32 v4 = !Unk_15e8a90(self, reinterpret_cast<u64>(p2_), reinterpret_cast<u64>(&l1));
            if (!(v4 != 0) && p1_->field_9c != 0) {
                Unk_15f3ad0_S0* p3 = Unk_GetInstance<Unk_15f3ad0_S0, 0x28>();
                Unk_15f3ad0_S2* p6;
                if (p3 != nullptr) {
                    Unk_15f3ad0_S1* p4 = p3->field_10;
                    if (p4 != nullptr) {
                        Unk_15f3ad0_S2* p5 = p4->field_10;
                        p6 = p5;
                    } else {
                        p6 = nullptr;
                    }
                } else {
                    p6 = nullptr;
                }
                (&p6->field_78)->vf2();
                Unk_161d4f0(p1_, a3);
                (&p6->field_78)->vf4();
            }
            v5 = v4 != 0;
        } else {
            v5 = true;
        }
    } else {
        v5 = true;
    }
    return v5;
}

// 0x71015f4410
Unk_15f4410_Return Unk_15f4410(void* a0, void* a1) {
    Unk_15f4410_Self* self = static_cast<Unk_15f4410_Self*>(a0);
    Unk_15f4410_Self_10** p1_ = static_cast<Unk_15f4410_Self_10**>(a1);
    Unk_15f4410_Return result;
    Unk_15f4410_Self_10* p0 = *p1_;
    Unk_15f4410_Self_10* p1 = p0->field_10;
    Unk_15f4410_Self_10* p2 = p0->field_18;
    if (p2 != nullptr) {
        p2->field_10 = p1;
    }
    p0->field_18 = nullptr;
    if (p1 != nullptr) {
        p1->field_18 = p2;
    }
    p0->field_10 = nullptr;
    if (self->field_10 == p0) {
        self->field_10 = p1;
    }
    if (self->field_18 == p0) {
        self->field_18 = p2;
    }
    --self->field_28;
    *p1_ = p1;
    p0->field_1d8 = 0;
    u32 v0 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p0->field_8), -1);
    if (v0 == 0 && p0->field_c == 0) {
        p0->field_c = 1;
        p0->vf1();
    }
    result.field_0 = *p1_;
    return result;
}

// 0x71015f6fe0
void Unk_15f6fe0(void* a0, void* a1) {
    Unk_15f6fe0_Self* self = static_cast<Unk_15f6fe0_Self*>(a0);
    Unk_15f6fe0_Arg1* p1_ = static_cast<Unk_15f6fe0_Arg1*>(a1);
    u16 v0 = p1_->field_70;
    Unk_15f6fe0_Self_8* p0 = self->field_10;
    if (p0 != nullptr) {
        Unk_15f6fe0_Self_8* p1 = p0;
        Unk_15f6fe0_Self_8* p2 = reinterpret_cast<Unk_15f6fe0_Self_8*>(&self->field_10);
        do {
            s32 v1 = static_cast<s16>(v0 - p1->field_28);
            Unk_15f6fe0_Self_8* p3 = v1 > 0 ? p2 : p1;
            Unk_15f6fe0_Self_8* p4 = reinterpret_cast<Unk_15f6fe0_Self_8*>(reinterpret_cast<u64*>(p1)[v1 > 0]);
            p1 = p4;
            p2 = p3;
        } while (p1 != nullptr);
        if (p2 != reinterpret_cast<Unk_15f6fe0_Self_8*>(&self->field_10) && static_cast<s16>(p2->field_28 - v0) <= 0) {
            Unk_15f6fe0_Self_8* p5 = reinterpret_cast<Unk_15f6fe0_Self_8*>(std::__1::__tree_next_iter<std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*>(reinterpret_cast<std::__1::__tree_node_base<void*>*>(p2)));
            Unk_15f6fe0_Self_8* p6 = p5;
            if (self->field_8 == p2) {
                self->field_8 = p6;
            }
            --self->field_18;
            std::__1::__tree_remove<std::__1::__tree_node_base<void*>*>(reinterpret_cast<std::__1::__tree_node_base<void*>*>(p0), reinterpret_cast<std::__1::__tree_node_base<void*>*>(p2));
            Unk_15b9390(reinterpret_cast<u64>(p2));
        }
    }
    u32 v2 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p1_->field_8), -1);
    if (v2 != 0) {
        return;
    }
    if (p1_->field_c != 0) {
        return;
    }
    p1_->field_c = 1;
    p1_->vf1();
}

// 0x71015f7380
bool Unk_15f7380(void* a0, u32 a1) {
    Unk_15f7380_Self* self = static_cast<Unk_15f7380_Self*>(a0);
    Unk_15f7380_S0* p0 = Unk_GetInstance<Unk_15f7380_S0, 0x28>();
    Unk_15f7380_S2* p3;
    if (p0 != nullptr) {
        Unk_15f7380_S1* p1 = p0->field_10;
        if (p1 != nullptr) {
            Unk_15f7380_S2* p2 = p1->field_10;
            p3 = p2;
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    reinterpret_cast<Unk_15f7380_S3*>(&p3->field_78)->vf2();
    self->field_110 = a1;
    if (self->field_f8 != 0) {
        Unk_15f7470(self);
    }
    Unk_15f7600(self);
    return reinterpret_cast<Unk_15f7380_S3*>(&p3->field_78)->vf4();
}

// 0x71015f8840
Unk_2451418::~Unk_2451418() {
    new (this) Unk_2451418;
    Unk_15f7470(this);
    Unk_15f8840_Self_100* p0 = field_100;
    if (p0 != nullptr) {
        Unk_15f8d10(field_8->field_40, p0);
        Unk_15f8840_Self_100* p1 = field_100;
        u32 v0 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p1->field_8), -1);
        if (v0 == 0 && p1->field_c == 0) {
            p1->field_c = 1;
            p1->vf1();
        }
        field_100 = nullptr;
    }
    Unk_15f8840_Self_e0_0** p2 = field_e0;
    Unk_15f8840_Self_e0_0** p3 = p2;
    while (p3 != field_e8) {
        Unk_15f8840_Self_e0_0* p4 = *p3;
        reinterpret_cast<Unk_15f8840_S3*>(&Unk_GetInstance<Unk_15f8840_S2, 0x28>()->field_10->field_10->field_78)->vf2();
        Unk_15f8840_Self_e0_0_8* p5 = p4->field_8;
        Unk_15f8840_Self_e0_0_8* p6 = p5;
        for (;;) {
            if (static_cast<void*>(reinterpret_cast<Unk_15f8840_Self_e0_0_8*>((*p3)->field_10)) == p6) {
                break;
            }
            void* p7 = p6->field_30;
            if (p7 == nullptr) {
                break;
            }
            Unk_15f8d10(field_8->field_40, p7);
            Unk_15f8840_Self_e0_0_8* p8 = reinterpret_cast<Unk_15f8840_Self_e0_0_8*>(std::__1::__tree_next_iter<std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*>(reinterpret_cast<std::__1::__tree_node_base<void*>*>(p6)));
            p6 = p8;
        }
        reinterpret_cast<Unk_15f8840_S7*>(&Unk_GetInstance<Unk_15f8840_S6, 0x28>()->field_10->field_10->field_78)->vf4();
        Unk_15f90d0(*p3);
        Unk_15f8840_Self_e0_0* p9 = *p3;
        if (p9 != nullptr) {
            Unk_160b010(p9);
            Unk_15b6e10(p9);
        }
        p3 = p3 + 1;
    }
    Unk_15f8840_Self_c8_0** p10 = field_c8;
    Unk_15f8840_Self_c8_0** p11 = p10;
    for (;;) {
        if (p11 == field_d0) {
            break;
        }
        Unk_15f6c50(*p11);
        Unk_15f8840_Self_c8_0* p12 = *p11;
        if (p12 != nullptr) {
            Unk_15f6c50(p12);
            Unk_1611470(p12->field_8, static_cast<Unk_1611470_Node*>(p12->field_10));
            Unk_15b6e10(p12);
            p11 = p11 + 1;
        } else {
            p11 = p11 + 1;
        }
    }
    Unk_15f8840_Self_1b8_0** p13 = field_1b8;
    Unk_15f8840_Self_1b8_0** p14 = p13;
    while (p14 != field_1c0) {
        Unk_15f8840_Self_1b8_0* p15 = *p14;
        if (p15 != nullptr) {
            u32 v1 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p15->field_8), -1);
            if (v1 == 0 && p15->field_c == 0) {
                p15->field_c = 1;
                p15->vf1();
            }
        }
        p14 = p14 + 1;
    }
    Unk_15f8840_Self_320* p16 = field_320;
    if (p16 != nullptr) {
        p16->vf1();
    }
    Unk_15d4b50(field_4b0, static_cast<Unk_15d4b50_Node*>(field_4b8));
    new (reinterpret_cast<u8*>(this) + 0x2f0) Unk_2452968;
    Unk_15f8840_Self_300* p17 = field_300;
    if (p17 != nullptr) {
        u32 v2 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p17->field_8), -1);
        if (v2 == 0 && p17->field_c == 0) {
            p17->field_c = 1;
            p17->vf1();
        }
    }
    Unk_244f090* p18 = reinterpret_cast<Unk_244f090*>(field_218);
    field_300 = nullptr;
    field_2f8 = 0;
    field_308 = 0;
    p18->~Unk_244f090();
    u64 v3 = field_200;
    if (v3 != 0) {
        Unk_15b9390(v3);
    }
    u64 v4 = field_1d0;
    if (v4 != 0) {
        field_1d8 = v4;
        Unk_15b9390(v4);
    }
    Unk_15f8840_Self_1b8_0** p19 = field_1b8;
    if (p19 != nullptr) {
        field_1c0 = p19;
        Unk_15b9390(reinterpret_cast<u64>(p19));
    }
    Unk_15f8840_Self_e0_0** p20 = field_e0;
    if (p20 != nullptr) {
        field_e8 = p20;
        Unk_15b9390(reinterpret_cast<u64>(p20));
    }
    Unk_15f8840_Self_c8_0** p21 = field_c8;
    if (p21 != nullptr) {
        field_d0 = p21;
        Unk_15b9390(reinterpret_cast<u64>(p21));
    }
    reinterpret_cast<Unk_2450a60*>(this)->~Unk_2450a60();
}

// 0x71015fce10
u64 Unk_15fce10(void* a0) {
    Unk_15fce10_Self* self = static_cast<Unk_15fce10_Self*>(a0);
    Unk_15fce10_S0* p0 = Unk_GetInstance<Unk_15fce10_S0, 0x28>();
    Unk_15fce10_S2* p3;
    if (p0 != nullptr) {
        Unk_15fce10_S1* p1 = p0->field_10;
        if (p1 != nullptr) {
            Unk_15fce10_S2* p2 = p1->field_10;
            p3 = p2;
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    (&p3->field_78)->vf2();
    u16 v0 = self->field_40;
    u64 v2;
    if (static_cast<s16>(v0 - self->field_50) < self->field_20) {
        Unk_15fce10_Self_10* p4 = self->field_10;
        if (p4 != nullptr) {
            Unk_15fce10_Self_10* p5 = p4;
            Unk_15fce10_Self_10* p6 = reinterpret_cast<Unk_15fce10_Self_10*>(&self->field_10);
            do {
                s32 v1 = static_cast<s16>(v0 - p5->field_28);
                Unk_15fce10_Self_10* p7 = v1 > 0 ? p6 : p5;
                Unk_15fce10_Self_10* p8 = reinterpret_cast<Unk_15fce10_Self_10*>(reinterpret_cast<u64*>(p5)[v1 > 0]);
                p5 = p8;
                p6 = p7;
            } while (p5 != nullptr);
            if (p6 == reinterpret_cast<Unk_15fce10_Self_10*>(&self->field_10) || static_cast<s16>(p6->field_28 - v0) > 0) {
                v2 = 0;
            } else {
                self->field_40 = v0 + 1;
                u64 v3 = p6->field_30;
                v2 = v3;
            }
        } else {
            v2 = 0;
        }
    } else {
        v2 = 0;
    }
    (&p3->field_78)->vf4();
    return v2;
}

// 0x71015fd760
void Unk_15fd760(void* a0, void* a1, u16 a2, u8 a3) {
    Unk_15fd760_Self* self = static_cast<Unk_15fd760_Self*>(a0);
    Unk_15fd760_Arg1* p1_ = static_cast<Unk_15fd760_Arg1*>(a1);
    Unk_2451a60* p0;
    if (!(p1_->field_30 & 4)) {
        Unk_2451a60* r0 = Unk_15b6dc0(0x238);
        if (r0 != nullptr) {
            new (r0) Unk_2451a60(reinterpret_cast<u64>(self), 2, 0x2000, reinterpret_cast<u64>(p1_), 0);
            p0 = r0;
        } else {
            p0 = nullptr;
        }
    } else {
        Unk_2451a60* r1 = Unk_15bbf80(0x238, 0);
        if (r1 == nullptr) {
            return;
        }
        new (r1) Unk_2452778(reinterpret_cast<u64>(self), 2, 0x2000, reinterpret_cast<u64>(p1_), 0);
        if (r1->field_60 & 0x40 && r1->field_1f0 == 0) {
            r1->vf1();
            return;
        }
        p0 = r1;
    }
    p0->field_40 = self->field_1eb;
    p0->field_70 = a2;
    p0->field_a4 = a3;
    Unk_15fd760_Local58 l0 = Unk_15fafa0(self, p0);
    u32 v0 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p0->field_8), -1);
    if (v0 != 0) {
        return;
    }
    if (p0->field_c != 0) {
        return;
    }
    p0->field_c = 1;
    p0->vf1();
}

// 0x71015fde50
bool Unk_15fde50(void* a0, void* a1) {
    if (Unk_244fa11 != 0) {
        Unk_15fde50_S0* p0 = Unk_GetInstance<Unk_15fde50_S0, 0x28>();
        Unk_15fde50_S2* p3;
        if (p0 != nullptr) {
            Unk_15fde50_S1* p1 = p0->field_10;
            if (p1 != nullptr) {
                Unk_15fde50_S2* p2 = p1->field_10;
                p3 = p2;
            } else {
                p3 = nullptr;
            }
        } else {
            p3 = nullptr;
        }
        reinterpret_cast<Unk_15fde50_S3*>(&p3->field_78)->vf2();
        Unk_1602860(a0, a1);
        return reinterpret_cast<Unk_15fde50_S3*>(&p3->field_78)->vf4();
    }
    return Unk_1602860(a0, a1);
}

// 0x71015fff90
u64 Unk_15fff90(void* a0, void* a1) {
    Unk_15fff90_Self* self = static_cast<Unk_15fff90_Self*>(a0);
    Unk_15fff90_Arg1* p1_ = static_cast<Unk_15fff90_Arg1*>(a1);
    Unk_15fff90_S0* p0 = Unk_GetInstance<Unk_15fff90_S0, 0x28>();
    Unk_15fff90_S2* p3;
    if (p0 != nullptr) {
        Unk_15fff90_S1* p1 = p0->field_10;
        if (p1 != nullptr) {
            Unk_15fff90_S2* p2 = p1->field_10;
            p3 = p2;
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    (&p3->field_78)->vf2();
    Unk_15fff90_Self_10* p4 = self->field_10;
    u64 v2;
    if (p4 != nullptr) {
        u16 v0 = p1_->field_8;
        Unk_15fff90_Self_10* p5 = p4;
        Unk_15fff90_Self_10* p6 = reinterpret_cast<Unk_15fff90_Self_10*>(&self->field_10);
        do {
            s32 v1 = static_cast<s16>(v0 - p5->field_28);
            Unk_15fff90_Self_10* p7 = v1 > 0 ? p6 : p5;
            Unk_15fff90_Self_10* p8 = reinterpret_cast<Unk_15fff90_Self_10*>(reinterpret_cast<u64*>(p5)[v1 > 0]);
            p5 = p8;
            p6 = p7;
        } while (p5 != nullptr);
        if (p6 == reinterpret_cast<Unk_15fff90_Self_10*>(&self->field_10) || static_cast<s16>(p6->field_28 - v0) > 0) {
            v2 = 0;
        } else {
            u64 v3 = p6->field_30;
            v2 = v3;
        }
    } else {
        v2 = 0;
    }
    (&p3->field_78)->vf4();
    return v2;
}

// 0x7101600f80
bool Unk_1600f80(void* a0, void* a1) {
    Unk_1600f80_Self* self = static_cast<Unk_1600f80_Self*>(a0);
    Unk_1600f80_Arg1* p1_ = static_cast<Unk_1600f80_Arg1*>(a1);
    if (p1_ == nullptr) {
        return false;
    }
    Unk_1600f80_S0* p0 = Unk_GetInstance<Unk_1600f80_S0, 0x28>();
    Unk_1600f80_S2* p3;
    if (p0 != nullptr) {
        Unk_1600f80_S1* p1 = p0->field_10;
        if (p1 != nullptr) {
            Unk_1600f80_S2* p2 = p1->field_10;
            p3 = p2;
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    (&p3->field_78)->vf2();
    void* p4 = &p1_->field_10;
    void* p5 = self->field_348;
    p1_->field_8 = self->field_340;
    memcpy(p4, static_cast<const void*>(p5), 0x160);
    p1_->field_14 = Unk_15ea560(self->field_10, reinterpret_cast<u64>(&Unk_1f3c0f7), 0);
    p1_->field_10 = self->field_90;
    p1_->field_15 = self->field_1e9;
    p1_->field_16 = self->field_1e8;
    p1_->field_1c = self->vf26();
    p1_->field_20 = self->vf27();
    (&p3->field_78)->vf4();
    return true;
}

// 0x7101601a10
Unk_15bbc10 Unk_1601a10(void* a0) {
    Unk_1601a10_Self* self = static_cast<Unk_1601a10_Self*>(a0);
    Unk_15bbc10 result;
    new (&result) Unk_15bbc10(0x10001);
    u8 l0;
    l0 = 1;
    if (!Unk_15bbc90_check(reinterpret_cast<const Unk_15bbc90*>(&result), reinterpret_cast<const Unk_15bbc90_arg1*>(&l0))) {
        return result;
    }
    if (self->field_18 != 0) {
        return result;
    }
    Unk_1601a10_S0* p0 = Unk_GetInstance<Unk_1601a10_S0, 0x18>();
    if (p0 != nullptr) {
        Unk_1601a10_S1* p1 = p0->field_10;
        if (p1 != nullptr) {
            self->field_18 = p1->field_e8;
            return result;
        }
        self->field_18 = 0;
        return result;
    }
    self->field_18 = 0;
    return result;
}

// 0x7101601b40
bool Unk_1601b40(void* a0) {
    Unk_1601b40_Self* self = static_cast<Unk_1601b40_Self*>(a0);
    Unk_1601b40_Self_18* p0 = self->field_18;
    u32 v0 = self->field_8;
    u8 v1 = self->field_20;
    if (Unk_15ece10(p0->field_f0, static_cast<u8>(v0), v1)) {
        self->field_20 = 0;
    }
    Unk_1601b40_S0* p1 = Unk_GetInstance<Unk_1601b40_S0, 0x28>();
    Unk_1601b40_S2* p4;
    if (p1 != nullptr) {
        Unk_1601b40_S1* p2 = p1->field_10;
        if (p2 != nullptr) {
            Unk_1601b40_S2* p3 = p2->field_10;
            p4 = p3;
        } else {
            p4 = nullptr;
        }
    } else {
        p4 = nullptr;
    }
    (&p4->field_78)->vf2();
    self->vf17();
    Unk_1601b40_Self_98* p5 = self->field_98;
    Unk_1601b40_Self_98* p6 = p5;
    while (static_cast<void*>(reinterpret_cast<Unk_1601b40_Self_98*>(self->field_a0)) != p6) {
        Unk_1601b40_Self_98* p7 = reinterpret_cast<Unk_1601b40_Self_98*>(std::__1::__tree_next_iter<std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*>(reinterpret_cast<std::__1::__tree_node_base<void*>*>(p6)));
        Unk_1601b40_Self_98* p8 = p7;
        Unk_1601b40_Self_98_b8* p9 = p6->field_b8;
        p9->vf22(4);
        p6 = p8;
    }
    self->vf18();
    (&p4->field_78)->vf4();
    return true;
}

// 0x71016023e0
bool Unk_16023e0(void*, void* a1) {
    Unk_16023e0_Arg1* p1_ = static_cast<Unk_16023e0_Arg1*>(a1);
    if (Unk_244fa11 != 0) {
        Unk_16023e0_S0* p0 = Unk_GetInstance<Unk_16023e0_S0, 0x28>();
        Unk_16023e0_S2* p3;
        if (p0 != nullptr) {
            Unk_16023e0_S1* p1 = p0->field_10;
            if (p1 != nullptr) {
                Unk_16023e0_S2* p2 = p1->field_10;
                p3 = p2;
            } else {
                p3 = nullptr;
            }
        } else {
            p3 = nullptr;
        }
        (&p3->field_78)->vf2();
        ++p1_->field_a0;
        (&p3->field_78)->vf4();
        return true;
    }
    ++p1_->field_a0;
    return true;
}

// 0x7101602f00
u64 Unk_1602f00(void* a0, u64 a1) {
    Unk_1602f00_Self* self = static_cast<Unk_1602f00_Self*>(a0);
    Unk_1602f00_S0* p0 = Unk_GetInstance<Unk_1602f00_S0, 0x28>();
    Unk_1602f00_S2* p3;
    if (p0 != nullptr) {
        Unk_1602f00_S1* p1 = p0->field_10;
        if (p1 != nullptr) {
            Unk_1602f00_S2* p2 = p1->field_10;
            p3 = p2;
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    (&p3->field_78)->vf2();
    Unk_1602f00_Self_110* p4 = self->field_110;
    u64 v1;
    if (p4 != nullptr) {
        Unk_1602f00_Self_110* p5 = p4;
        Unk_1602f00_Self_110* p6 = reinterpret_cast<Unk_1602f00_Self_110*>(&self->field_110);
        do {
            u64 v0 = p5->field_20;
            Unk_1602f00_Self_110* p7 = v0 < a1 ? p6 : p5;
            Unk_1602f00_Self_110* p8 = reinterpret_cast<Unk_1602f00_Self_110*>(reinterpret_cast<u64*>(p5)[v0 < a1]);
            p5 = p8;
            p6 = p7;
        } while (p5 != nullptr);
        if (p6 == reinterpret_cast<Unk_1602f00_Self_110*>(&self->field_110) || p6->field_20 > a1) {
            v1 = 0;
        } else {
            u64 v2 = p6->field_28;
            v1 = v2;
        }
    } else {
        v1 = 0;
    }
    (&p3->field_78)->vf4();
    return v1;
}

// 0x7101603530
u64 Unk_1603530(void* a0, u32 a1) {
    Unk_1603530_Self* self = static_cast<Unk_1603530_Self*>(a0);
    Unk_1603530_S0* p0 = Unk_GetInstance<Unk_1603530_S0, 0x28>();
    Unk_1603530_S2* p3;
    if (p0 != nullptr) {
        Unk_1603530_S1* p1 = p0->field_10;
        if (p1 != nullptr) {
            Unk_1603530_S2* p2 = p1->field_10;
            p3 = p2;
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    (&p3->field_78)->vf2();
    Unk_1603530_Self_128* p4 = self->field_128;
    u64 v1;
    if (p4 != nullptr) {
        Unk_1603530_Self_128* p5 = p4;
        Unk_1603530_Self_128* p6 = reinterpret_cast<Unk_1603530_Self_128*>(&self->field_128);
        do {
            u32 v0 = p5->field_20;
            Unk_1603530_Self_128* p7 = v0 < a1 ? p6 : p5;
            Unk_1603530_Self_128* p8 = reinterpret_cast<Unk_1603530_Self_128*>(reinterpret_cast<u64*>(p5)[v0 < a1]);
            p5 = p8;
            p6 = p7;
        } while (p5 != nullptr);
        if (p6 == reinterpret_cast<Unk_1603530_Self_128*>(&self->field_128) || p6->field_20 > a1) {
            v1 = 0;
        } else {
            u64 v2 = p6->field_28;
            v1 = v2;
        }
    } else {
        v1 = 0;
    }
    (&p3->field_78)->vf4();
    return v1;
}

// 0x7101605ca0
bool Unk_1605ca0(void* a0, void* a1) {
    Unk_1605ca0_Self* self = static_cast<Unk_1605ca0_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    Unk_1605ca0_S0* p0 = Unk_GetInstance<Unk_1605ca0_S0, 0x28>();
    Unk_1605ca0_S2* p3;
    if (p0 != nullptr) {
        Unk_1605ca0_S1* p1 = p0->field_10;
        if (p1 != nullptr) {
            Unk_1605ca0_S2* p2 = p1->field_10;
            p3 = p2;
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    reinterpret_cast<Unk_1605ca0_S3*>(&p3->field_78)->vf2();
    Unk_1605ca0_Self_20* p4 = self->field_20;
    Unk_1605ca0_Self_20* p5 = p4;
    for (;;) {
        if (p5 == reinterpret_cast<Unk_1605ca0_Self_20*>(self->field_28)) {
            break;
        }
        Unk_1605ca0_Self_20_28_1f0* p6 = p5->field_28->field_1f0;
        u64 v0 = p6->field_18;
        if (v0 != 0) {
            u64 v1 = *p1_;
            if (v0 > v1) {
                p6->field_18 = v1;
            }
        }
        Unk_1605ca0_Self_20* p7 = reinterpret_cast<Unk_1605ca0_Self_20*>(std::__1::__tree_next_iter<std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*>(reinterpret_cast<std::__1::__tree_node_base<void*>*>(p5)));
        p5 = p7;
    }
    return reinterpret_cast<Unk_1605ca0_S3*>(&p3->field_78)->vf4();
}

// 0x7101605df0
bool Unk_1605df0(void* a0, u32 a1) {
    Unk_1605df0_Self* self = static_cast<Unk_1605df0_Self*>(a0);
    Unk_1605df0_S0* p0 = Unk_GetInstance<Unk_1605df0_S0, 0x28>();
    Unk_1605df0_S2* p3;
    if (p0 != nullptr) {
        Unk_1605df0_S1* p1 = p0->field_10;
        if (p1 != nullptr) {
            Unk_1605df0_S2* p2 = p1->field_10;
            p3 = p2;
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    reinterpret_cast<Unk_1605df0_S3*>(&p3->field_78)->vf2();
    self->vf17();
    Unk_1605df0_Self_98* p4 = self->field_98;
    Unk_1605df0_Self_98* p5 = p4;
    for (;;) {
        if (p5 == reinterpret_cast<Unk_1605df0_Self_98*>(self->field_a0)) {
            break;
        }
        Unk_1605df0_Self_98_b8* p6 = p5->field_b8;
        if (p6->vf18() != static_cast<u32>(-1)) {
            p6->vf16(a1);
        }
        Unk_1605df0_Self_98* p7 = reinterpret_cast<Unk_1605df0_Self_98*>(std::__1::__tree_next_iter<std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*>(reinterpret_cast<std::__1::__tree_node_base<void*>*>(p5)));
        p5 = p7;
    }
    self->vf18();
    return reinterpret_cast<Unk_1605df0_S3*>(&p3->field_78)->vf4();
}

// 0x710160cc70
void Unk_160cc70(void* a0) {
    Unk_160cc70_Self* self = static_cast<Unk_160cc70_Self*>(a0);
    Unk_160cc70_Self_10* p0 = self->field_10;
    Unk_160cc70_Self_10* p1 = p0->field_0;
    p1->field_8 = p0->field_8;
    *p0->field_8 = p1;
    --self->field_18;
    Unk_160cc70_Self_10_10* p2 = p0->field_10;
    u32 v0 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p2->field_8), -1);
    if (v0 == 0 && p2->field_c == 0) {
        p2->field_c = 1;
        p2->vf1();
    }
    reinterpret_cast<nn::nex::InetAddress*>(p0->field_18)->~InetAddress();
    Unk_15b9390(reinterpret_cast<u64>(p0));
}

// 0x710160e2b0
void Unk_160e2b0(void* a0) {
    Unk_160e2b0_Self* self = static_cast<Unk_160e2b0_Self*>(a0);
    new (reinterpret_cast<u8*>(self) + 0x38) Unk_2452a28;
    u64 v0 = self->field_50;
    u64 v1 = v0;
    while (v1 != 0) {
        Unk_160e2b0_Self_48* p0 = self->field_48;
        Unk_160e2b0_Self_48* p1 = p0->field_0;
        p1->field_8 = p0->field_8;
        *p0->field_8 = p1;
        self->field_50 = v1 - 1;
        Unk_160e2b0_Self_48_10* p2 = p0->field_10;
        u32 v2 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p2->field_8), -1);
        if (v2 == 0 && p2->field_c == 0) {
            p2->field_c = 1;
            p2->vf1();
        }
        reinterpret_cast<nn::nex::InetAddress*>(p0->field_18)->~InetAddress();
        Unk_15b9390(reinterpret_cast<u64>(p0));
        u64 v3 = self->field_50;
        v1 = v3;
    }
    u64 v4 = self->field_20;
    new (reinterpret_cast<u8*>(self) + 0x8) Unk_2452a28;
    if (v4 == 0) {
        return;
    }
    u64 v5 = v4;
    do {
        Unk_160e2b0_Self_18* p3 = self->field_18;
        Unk_160e2b0_Self_18* p4 = p3->field_0;
        p4->field_8 = p3->field_8;
        *p3->field_8 = p4;
        self->field_20 = v5 - 1;
        Unk_160e2b0_Self_18_10* p5 = p3->field_10;
        u32 v6 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p5->field_8), -1);
        if (v6 == 0 && p5->field_c == 0) {
            p5->field_c = 1;
            p5->vf1();
        }
        reinterpret_cast<nn::nex::InetAddress*>(p3->field_18)->~InetAddress();
        Unk_15b9390(reinterpret_cast<u64>(p3));
        u64 v7 = self->field_20;
        v5 = v7;
    } while (v5 != 0);
}

// 0x71016101b0
void Unk_16101b0(void* a0) {
    Unk_16101b0_Self* self = static_cast<Unk_16101b0_Self*>(a0);
    new (self) Unk_2451a00;
    Unk_16101b0_Self_138* p0 = self->field_138;
    if (p0 != nullptr) {
        u32 v0 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p0->field_8), -1);
        if (v0 == 0 && p0->field_c == 0) {
            p0->field_c = 1;
            p0->vf1();
        }
    }
    reinterpret_cast<nn::nex::InetAddress*>(self->field_140)->~InetAddress();
    new (self) Unk_244dc08;
    Unk_15b6e10(self);
}

// 0x7101610370
void Unk_1610370(void* a0) {
    Unk_1610370_Self* self = static_cast<Unk_1610370_Self*>(a0);
    new (self) Unk_2451a00;
    Unk_1610370_Self_138* p0 = self->field_138;
    if (p0 != nullptr) {
        u32 v0 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p0->field_8), -1);
        if (v0 == 0 && p0->field_c == 0) {
            p0->field_c = 1;
            p0->vf1();
        }
    }
    reinterpret_cast<nn::nex::InetAddress*>(self->field_140)->~InetAddress();
    new (self) Unk_244dc08;
    Unk_15b6e10(self);
}

// 0x7101610770
void Unk_1610770(void* a0) {
    Unk_1610770_Self* self = static_cast<Unk_1610770_Self*>(a0);
    new (self) Unk_2451a60;
    Unk_1610770_Self_1f0* p0 = self->field_1f0;
    if (p0 != nullptr) {
        p0->vf1();
        self->field_1f0 = nullptr;
    }
    new (self) Unk_2451a00;
    Unk_1610770_Self_138* p1 = self->field_138;
    if (p1 != nullptr) {
        u32 v0 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p1->field_8), -1);
        if (v0 == 0 && p1->field_c == 0) {
            p1->field_c = 1;
            p1->vf1();
        }
    }
    reinterpret_cast<nn::nex::InetAddress*>(self->field_140)->~InetAddress();
    new (self) Unk_244dc08;
    Unk_15b6e10(self);
}

// 0x7101611f10
void Unk_1611f10(void* a0) {
    Unk_1611f10_Self* self = static_cast<Unk_1611f10_Self*>(a0);
    new (self) Unk_2452a28;
    u64 v0 = self->field_18;
    if (v0 == 0) {
        return;
    }
    u64 v1 = v0;
    do {
        Unk_1611f10_Self_10* p0 = self->field_10;
        Unk_1611f10_Self_10* p1 = p0->field_0;
        p1->field_8 = p0->field_8;
        *p0->field_8 = p1;
        self->field_18 = v1 - 1;
        Unk_1611f10_Self_10_10* p2 = p0->field_10;
        u32 v2 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p2->field_8), -1);
        if (v2 == 0 && p2->field_c == 0) {
            p2->field_c = 1;
            p2->vf1();
        }
        reinterpret_cast<nn::nex::InetAddress*>(p0->field_18)->~InetAddress();
        Unk_15b9390(reinterpret_cast<u64>(p0));
        u64 v3 = self->field_18;
        v1 = v3;
    } while (v1 != 0);
}

// 0x7101612790
Unk_1612790_Arg1* Unk_1612790(void* a0, void* a1) {
    Unk_1612790_Self* self = static_cast<Unk_1612790_Self*>(a0);
    Unk_1612790_Arg1* p1_ = static_cast<Unk_1612790_Arg1*>(a1);
    Unk_1612790_Arg1* p0 = reinterpret_cast<Unk_1612790_Arg1*>(std::__1::__tree_next_iter<std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*>(reinterpret_cast<std::__1::__tree_node_base<void*>*>(p1_)));
    Unk_1612790_Arg1* p1 = p0;
    if (self->field_0 == p1_) {
        self->field_0 = p1;
    }
    --self->field_10;
    std::__1::__tree_remove<std::__1::__tree_node_base<void*>*>(static_cast<std::__1::__tree_node_base<void*>*>(self->field_8), reinterpret_cast<std::__1::__tree_node_base<void*>*>(p1_));
    new (reinterpret_cast<u8*>(p1_) + 0x30) Unk_24510b0;
    u64 v0 = p1_->field_90;
    if (v0 != 0) {
        Unk_15b9390(v0 - 4);
        p1_->field_90 = 0;
        p1_->field_99 = false;
    }
    Unk_1612790_Arg1_38* p2 = p1_->field_38;
    if (p2 != nullptr) {
        p2->vf1();
    }
    Unk_1611190(reinterpret_cast<u64>(p1_->field_78), p1_->field_80);
    Unk_1611190(reinterpret_cast<u64>(p1_->field_60), p1_->field_68);
    Unk_1610dd0(reinterpret_cast<u64>(p1_->field_48), p1_->field_50);
    Unk_15b9390(reinterpret_cast<u64>(p1_));
    return p1;
}

// 0x7101616630
void Unk_1616630(void* a0) {
    Unk_1616630_Self* self = static_cast<Unk_1616630_Self*>(a0);
    new (self) Unk_2452a28;
    u64 v0 = self->field_18;
    u64 v1 = v0;
    while (v1 != 0) {
        Unk_1616630_Self_10* p0 = self->field_10;
        Unk_1616630_Self_10* p1 = p0->field_0;
        p1->field_8 = p0->field_8;
        *p0->field_8 = p1;
        self->field_18 = v1 - 1;
        Unk_1616630_Self_10_10* p2 = p0->field_10;
        u32 v2 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p2->field_8), -1);
        if (v2 == 0 && p2->field_c == 0) {
            p2->field_c = 1;
            p2->vf1();
        }
        reinterpret_cast<nn::nex::InetAddress*>(p0->field_18)->~InetAddress();
        Unk_15b9390(reinterpret_cast<u64>(p0));
        u64 v3 = self->field_18;
        v1 = v3;
    }
    Unk_15b6e10(self);
}

// 0x7101616740
void Unk_1616740(void* a0) {
    Unk_1616740_Self* self = static_cast<Unk_1616740_Self*>(a0);
    new (self) Unk_2452a28;
    u64 v0 = self->field_18;
    u64 v1 = v0;
    while (v1 != 0) {
        Unk_1616740_Self_10* p0 = self->field_10;
        Unk_1616740_Self_10* p1 = p0->field_0;
        p1->field_8 = p0->field_8;
        *p0->field_8 = p1;
        self->field_18 = v1 - 1;
        Unk_1616740_Self_10_10* p2 = p0->field_10;
        u32 v2 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p2->field_8), -1);
        if (v2 == 0 && p2->field_c == 0) {
            p2->field_c = 1;
            p2->vf1();
        }
        reinterpret_cast<nn::nex::InetAddress*>(p0->field_18)->~InetAddress();
        Unk_15b9390(reinterpret_cast<u64>(p0));
        u64 v3 = self->field_18;
        v1 = v3;
    }
    Unk_15b6e10(self);
}

// 0x71016194a0
Unk_24533a8::~Unk_24533a8() {
    new (this) Unk_24533a8;
    Unk_1619730(this);
    new (reinterpret_cast<u8*>(this) + 0xc8) Unk_24538a8;
    Unk_16194a0_Self_d0* p0 = field_d0;
    if (p0 != nullptr) {
        u32 v0 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p0->field_8), -1);
        if (v0 == 0) {
            p0->vf2();
            u32 v1 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p0->field_c), -1);
            if (v1 == 0) {
                p0->vf1();
            }
        }
    }
    new (reinterpret_cast<u8*>(this) + 0xa8) Unk_24537c0;
    Unk_16194a0_Self_b0* p1 = field_b0;
    if (p1 == nullptr) {
        return;
    }
    u32 v2 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p1->field_8), -1);
    if (v2 != 0) {
        return;
    }
    p1->vf2();
    u32 v3 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p1->field_c), -1);
    if (v3 != 0) {
        return;
    }
    p1->vf1();
}

// 0x710161ec10
void Unk_161ec10(void* a0) {
    Unk_161ec10_Self* self = static_cast<Unk_161ec10_Self*>(a0);
    new (reinterpret_cast<u8*>(self) + 0x18) Unk_24536e0;
    Unk_161ec10_Self_20* p0 = self->field_20;
    if (p0 != nullptr) {
        u32 v0 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p0->field_8), -1);
        if (v0 == 0) {
            p0->vf2();
            u32 v1 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p0->field_c), -1);
            if (v1 == 0) {
                p0->vf1();
            }
        }
    }
    new (reinterpret_cast<u8*>(self) + 0x8) Unk_24537c0;
    Unk_161ec10_Self_10* p1 = self->field_10;
    if (p1 == nullptr) {
        return;
    }
    u32 v2 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p1->field_8), -1);
    if (v2 != 0) {
        return;
    }
    p1->vf2();
    u32 v3 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p1->field_c), -1);
    if (v3 != 0) {
        return;
    }
    p1->vf1();
}

// 0x710161ee80
void Unk_161ee80(void* a0, void* a1) {
    Unk_161ee80_Self* self = static_cast<Unk_161ee80_Self*>(a0);
    Unk_161ee80_Arg1* p1_ = static_cast<Unk_161ee80_Arg1*>(a1);
    Unk_161ee80_Local40 l0;
    new (&l0) Unk_24537c0;
    l0.field_8 = nullptr;
    Unk_161ee80_Arg1_8* p0 = p1_->field_8;
    if (p0 != nullptr) {
        l0.field_8 = p0;
        if (__atomic_load_n(&p0->field_8, __ATOMIC_ACQUIRE) != 0) {
            Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p0->field_8), 1);
        }
    }
    Unk_161ceb0(self, &l0);
    new (&l0) Unk_24537c0;
    Unk_161ee80_Arg1_8* p1 = l0.field_8;
    if (p1 != nullptr) {
        u32 v0 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p1->field_8), -1);
        if (v0 == 0) {
            p1->vf2();
            u32 v1 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p1->field_c), -1);
            if (v1 == 0) {
                p1->vf1();
            }
        }
    }
    reinterpret_cast<Unk_161ee80_Self_b8*>(&self->field_b8)->vf2();
    Unk_1620bc0(self);
    Unk_1621a60(self);
    reinterpret_cast<Unk_161ee80_Self_b8*>(&self->field_b8)->vf4();
}

// 0x71016214d0
void Unk_16214d0(void* a0, void* a1) {
    Unk_16214d0_Self* self = static_cast<Unk_16214d0_Self*>(a0);
    Unk_16214d0_Arg1* p1_ = static_cast<Unk_16214d0_Arg1*>(a1);
    Unk_16214d0_Self* r0 = Unk_15b9340(0x48);
    r0->field_0 = nullptr;
    new (reinterpret_cast<u8*>(r0) + 0x18) Unk_24537c0;
    r0->field_20 = nullptr;
    Unk_16214d0_Self_20* p0 = p1_->field_10;
    if (p0 != nullptr) {
        r0->field_20 = p0;
        if (__atomic_load_n(&p0->field_8, __ATOMIC_ACQUIRE) != 0) {
            Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p0->field_8), 1);
        }
    }
    new (reinterpret_cast<u8*>(r0) + 0x28) Unk_24536e0;
    r0->field_30 = nullptr;
    Unk_16214d0_Self_30* p1 = p1_->field_20;
    if (p1 != nullptr) {
        r0->field_30 = p1;
        if (__atomic_load_n(&p1->field_8, __ATOMIC_ACQUIRE) != 0) {
            Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p1->field_8), 1);
        }
    }
    new (reinterpret_cast<u8*>(r0) + 0x38) Unk_24536e0;
    r0->field_40 = nullptr;
    Unk_16214d0_Self_40* p2 = p1_->field_30;
    if (p2 != nullptr) {
        r0->field_40 = p2;
        if (__atomic_load_n(&p2->field_8, __ATOMIC_ACQUIRE) != 0) {
            Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p2->field_8), 1);
        }
    }
    r0->field_8 = self;
    Unk_16214d0_Self* p3 = self->field_0;
    r0->field_0 = p3;
    p3->field_8 = r0;
    self->field_0 = r0;
    ++self->field_10;
}

// 0x71016216d0
void Unk_16216d0(void* a0) {
    Unk_16216d0_Self* self = static_cast<Unk_16216d0_Self*>(a0);
    new (reinterpret_cast<u8*>(self) + 0x28) Unk_24536e0;
    Unk_16216d0_Self_30* p0 = self->field_30;
    if (p0 != nullptr) {
        u32 v0 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p0->field_8), -1);
        if (v0 == 0) {
            p0->vf2();
            u32 v1 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p0->field_c), -1);
            if (v1 == 0) {
                p0->vf1();
            }
        }
    }
    Unk_16216d0_Self_20* p1 = self->field_20;
    new (reinterpret_cast<u8*>(self) + 0x18) Unk_24536e0;
    if (p1 != nullptr) {
        u32 v2 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p1->field_8), -1);
        if (v2 == 0) {
            p1->vf2();
            u32 v3 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p1->field_c), -1);
            if (v3 == 0) {
                p1->vf1();
            }
        }
    }
    new (reinterpret_cast<u8*>(self) + 0x8) Unk_24537c0;
    Unk_16216d0_Self_10* p2 = self->field_10;
    if (p2 == nullptr) {
        return;
    }
    u32 v4 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p2->field_8), -1);
    if (v4 != 0) {
        return;
    }
    p2->vf2();
    u32 v5 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p2->field_c), -1);
    if (v5 != 0) {
        return;
    }
    p2->vf1();
}

// 0x71016230c0
void Unk_16230c0(u64 a0, void* a1) {
    Unk_16230c0_Arg1* p1_ = static_cast<Unk_16230c0_Arg1*>(a1);
    if (p1_ == nullptr) {
        return;
    }
    Unk_16230c0(a0, p1_->field_0);
    Unk_16230c0(a0, p1_->field_8);
    new (reinterpret_cast<u8*>(p1_) + 0x28) Unk_24537c0;
    Unk_16230c0_Arg1_30* p0 = p1_->field_30;
    if (p0 != nullptr) {
        u32 v0 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p0->field_8), -1);
        if (v0 == 0) {
            p0->vf2();
            u32 v1 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p0->field_c), -1);
            if (v1 == 0) {
                p0->vf1();
            }
        }
    }
    Unk_15b9390(reinterpret_cast<u64>(p1_));
}

// 0x7101624170
Unk_1624170_Arg1* Unk_1624170(void* a0, void* a1) {
    Unk_1624170_Self* self = static_cast<Unk_1624170_Self*>(a0);
    Unk_1624170_Arg1* p1_ = static_cast<Unk_1624170_Arg1*>(a1);
    Unk_1624170_Arg1* p0 = reinterpret_cast<Unk_1624170_Arg1*>(std::__1::__tree_next_iter<std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*>(reinterpret_cast<std::__1::__tree_node_base<void*>*>(p1_)));
    Unk_1624170_Arg1* p1 = p0;
    if (self->field_0 == p1_) {
        self->field_0 = p1;
    }
    --self->field_10;
    std::__1::__tree_remove<std::__1::__tree_node_base<void*>*>(static_cast<std::__1::__tree_node_base<void*>*>(self->field_8), reinterpret_cast<std::__1::__tree_node_base<void*>*>(p1_));
    new (reinterpret_cast<u8*>(p1_) + 0x28) Unk_24537c0;
    Unk_1624170_Arg1_30* p2 = p1_->field_30;
    if (p2 != nullptr) {
        u32 v0 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p2->field_8), -1);
        if (v0 == 0) {
            p2->vf2();
            u32 v1 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p2->field_c), -1);
            if (v1 == 0) {
                p2->vf1();
            }
        }
    }
    Unk_15b9390(reinterpret_cast<u64>(p1_));
    return p1;
}
