// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <atomic>
#include <map>
#include <new>

struct Unk_1611690_Key;
struct Unk_1611d00_Node;
namespace nn { namespace nex { struct InetAddress; } }
namespace std { inline namespace __1 { template <typename> struct __tree_node_base; } }
void Unk_15b6e10(void*);
template <class T>
inline T Unk_CountBy(std::atomic<T>& count, T n) {
    T value = count.load();
    while (!count.compare_exchange_weak(value, value + n)) {
    }
    return value + n;
}
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_15f33f0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_15f33f0_Local38 {
    u32 field_0;
    u16 field_4;
    u8 _6[0x2];
};
PKMN_OFFSET_ASSERT(Unk_15f33f0_Local38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15f33f0_Local38, field_4, 0x4);
struct Unk_15f33f0_S1;
struct Unk_15f33f0_S0 {
    u64 _0[0x2];
    Unk_15f33f0_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15f33f0_S0, field_10, 0x10);
struct Unk_15f33f0_S2 {
    u64 _0[0xf];
    Unk_15f33f0_S3 field_78;
};
PKMN_OFFSET_ASSERT(Unk_15f33f0_S2, field_78, 0x78);
struct Unk_15f1fc0_Result {
    u64 _0[0x18];
    u32 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_15f1fc0_Result, field_c0, 0xc0);
struct Unk_15f33f0_S1 {
    u64 _0[0x2];
    Unk_15f33f0_S2* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15f33f0_S1, field_10, 0x10);
struct Unk_15f7470_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual bool vf4();
};
struct Unk_15f7470_Self_f8 {
    virtual void vf0();
    virtual void vf1();
    u32 field_8;
    u8 field_c;
};
PKMN_OFFSET_ASSERT(Unk_15f7470_Self_f8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15f7470_Self_f8, field_c, 0xc);
struct Unk_15f7470_Self_8;
struct Unk_15f7470_Self {
    u64 _0[0x1];
    Unk_15f7470_Self_8* field_8;
    u8 _10[0xe8];
    Unk_15f7470_Self_f8* field_f8;
};
PKMN_OFFSET_ASSERT(Unk_15f7470_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15f7470_Self, field_f8, 0xf8);
struct Unk_15f7470_S1;
struct Unk_15f7470_S0 {
    u64 _0[0x2];
    Unk_15f7470_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15f7470_S0, field_10, 0x10);
struct Unk_15f7470_S2 {
    u64 _0[0xf];
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_15f7470_S2, field_78, 0x78);
struct Unk_15f7470_S1 {
    u64 _0[0x2];
    Unk_15f7470_S2* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15f7470_S1, field_10, 0x10);
struct Unk_15f7470_Self_8 {
    u64 _0[0x8];
    u8 field_40[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15f7470_Self_8, field_40, 0x40);
struct Unk_1600de0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual u64 vf4();
};
struct Unk_1600de0_Local28 {
    Unk_1600de0_Local28() {}
    Unk_1600de0_Local28(const Unk_1600de0_Local28&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1600de0_Local28, field_0, 0x0);
struct Unk_1600de0_Self {
    u64 _0[0x68];
    u64 field_340;
    u32 field_348;
    u16 field_34c;
    bool field_34e;
    u8 _34f[0x1];
    u64 field_350;
    u32 field_358;
    u8 _35c[0x4];
    u64 field_360;
    u64 field_368;
    u64 field_370;
    u64 field_378;
    u64 field_380;
    u64 field_388;
    u64 field_390;
    u64 field_398;
    u64 field_3a0;
    u64 field_3a8;
    u64 field_3b0;
    u64 field_3b8;
    u64 field_3c0;
    u64 field_3c8;
    u64 field_3d0;
    u64 field_3d8;
    u64 field_3e0;
    u64 field_3e8;
    u64 field_3f0;
    u64 field_3f8;
    u64 field_400;
    u64 field_408;
    u64 field_410;
    u64 field_418;
    u64 field_420;
    u64 field_428;
    u64 field_430;
    u64 field_438;
    u64 field_440;
    u64 field_448;
    u64 field_450;
    u64 field_458;
    u64 field_460;
    u64 field_468;
    u64 field_470;
    u64 field_478;
    u64 field_480;
    u64 field_488;
    u64 field_490;
    u64 field_498;
    u64 field_4a0;
};
PKMN_OFFSET_ASSERT(Unk_1600de0_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_1600de0_Self, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_1600de0_Self, field_34c, 0x34c);
PKMN_OFFSET_ASSERT(Unk_1600de0_Self, field_34e, 0x34e);
PKMN_OFFSET_ASSERT(Unk_1600de0_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_1600de0_Self, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_1600de0_Self, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_1600de0_Self, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_1600de0_Self, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_1600de0_Self, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_1600de0_Self, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_1600de0_Self, field_388, 0x388);
PKMN_OFFSET_ASSERT(Unk_1600de0_Self, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_1600de0_Self, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_1600de0_Self, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_1600de0_Self, field_3a8, 0x3a8);
PKMN_OFFSET_ASSERT(Unk_1600de0_Self, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_1600de0_Self, field_3b8, 0x3b8);
PKMN_OFFSET_ASSERT(Unk_1600de0_Self, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_1600de0_Self, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_1600de0_Self, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_1600de0_Self, field_3d8, 0x3d8);
PKMN_OFFSET_ASSERT(Unk_1600de0_Self, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_1600de0_Self, field_3e8, 0x3e8);
PKMN_OFFSET_ASSERT(Unk_1600de0_Self, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_1600de0_Self, field_3f8, 0x3f8);
PKMN_OFFSET_ASSERT(Unk_1600de0_Self, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_1600de0_Self, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_1600de0_Self, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_1600de0_Self, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_1600de0_Self, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_1600de0_Self, field_428, 0x428);
PKMN_OFFSET_ASSERT(Unk_1600de0_Self, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_1600de0_Self, field_438, 0x438);
PKMN_OFFSET_ASSERT(Unk_1600de0_Self, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_1600de0_Self, field_448, 0x448);
PKMN_OFFSET_ASSERT(Unk_1600de0_Self, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_1600de0_Self, field_458, 0x458);
PKMN_OFFSET_ASSERT(Unk_1600de0_Self, field_460, 0x460);
PKMN_OFFSET_ASSERT(Unk_1600de0_Self, field_468, 0x468);
PKMN_OFFSET_ASSERT(Unk_1600de0_Self, field_470, 0x470);
PKMN_OFFSET_ASSERT(Unk_1600de0_Self, field_478, 0x478);
PKMN_OFFSET_ASSERT(Unk_1600de0_Self, field_480, 0x480);
PKMN_OFFSET_ASSERT(Unk_1600de0_Self, field_488, 0x488);
PKMN_OFFSET_ASSERT(Unk_1600de0_Self, field_490, 0x490);
PKMN_OFFSET_ASSERT(Unk_1600de0_Self, field_498, 0x498);
PKMN_OFFSET_ASSERT(Unk_1600de0_Self, field_4a0, 0x4a0);
struct Unk_1600de0_S1;
struct Unk_1600de0_S0 {
    u64 _0[0x2];
    Unk_1600de0_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1600de0_S0, field_10, 0x10);
struct Unk_1600de0_S2 {
    u64 _0[0xf];
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_1600de0_S2, field_78, 0x78);
struct Unk_1600de0_S1 {
    u64 _0[0x2];
    Unk_1600de0_S2* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1600de0_S1, field_10, 0x10);
struct Unk_16024e0_Arg1 {
    u64 _0[0x14];
    u32 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_16024e0_Arg1, field_a0, 0xa0);
struct Unk_16024e0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual bool vf4();
};
struct Unk_16024e0_S1;
struct Unk_16024e0_S0 {
    u64 _0[0x2];
    Unk_16024e0_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_16024e0_S0, field_10, 0x10);
struct Unk_16024e0_S2 {
    u64 _0[0xf];
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_16024e0_S2, field_78, 0x78);
struct Unk_16024e0_S1 {
    u64 _0[0x2];
    Unk_16024e0_S2* field_10;
};
PKMN_OFFSET_ASSERT(Unk_16024e0_S1, field_10, 0x10);
struct nn::nex::InetAddress {
    InetAddress();
    ~InetAddress();
    u64 _0[0x12];
    u8 field_90;
    u8 _91[0x7];
};
PKMN_OFFSET_ASSERT(nn::nex::InetAddress, field_90, 0x90);
struct Unk_1602a60_Self_0 {
    u64 _0[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1602a60_Self_0, field_20, 0x20);
struct Unk_1602a60_Self {
    Unk_1602a60_Self_0* field_0;
    Unk_1602a60_Self_0* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1602a60_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1602a60_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1602a60_Self, field_10, 0x10);
struct Unk_160b010_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_160b010_S1;
struct Unk_160b010_S0 {
    u64 _0[0x2];
    Unk_160b010_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_160b010_S0, field_10, 0x10);
struct Unk_160b010_Self {
    u64 _0[0x1];
    u8 field_8[0x8];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_160b010_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_160b010_Self, field_10, 0x10);
struct Unk_160b010_S2 {
    u64 _0[0xf];
    Unk_160b010_S3 field_78;
};
PKMN_OFFSET_ASSERT(Unk_160b010_S2, field_78, 0x78);
struct Unk_160b010_S1 {
    u64 _0[0x2];
    Unk_160b010_S2* field_10;
};
PKMN_OFFSET_ASSERT(Unk_160b010_S1, field_10, 0x10);
struct Unk_160cbb0_Return_0;
struct Unk_160cbb0_Return {
    Unk_160cbb0_Return() {}
    Unk_160cbb0_Return(const Unk_160cbb0_Return&);
    Unk_160cbb0_Return_0* field_0;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_160cbb0_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_160cbb0_Return, field_8, 0x8);
struct Unk_160cbb0_Return_0 {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_160cbb0_Return_0, field_8, 0x8);
struct Unk_160cbb0_Self_10 {
    u64 _0[0x2];
    Unk_160cbb0_Return_0* field_10;
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_160cbb0_Self_10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_160cbb0_Self_10, field_18, 0x18);
struct Unk_160cbb0_Self {
    u64 _0[0x2];
    Unk_160cbb0_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_160cbb0_Self, field_10, 0x10);
struct Unk_160d890_S7 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_160d890_Self {
    u8 _0[0x42];
    u8 field_42;
    u8 _43[0x1d];
    u16 field_60;
    u8 _62[0x176];
    u64 field_1d8;
    u8 _1e0[0x30];
    u8 field_210;
};
PKMN_OFFSET_ASSERT(Unk_160d890_Self, field_42, 0x42);
PKMN_OFFSET_ASSERT(Unk_160d890_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_160d890_Self, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_160d890_Self, field_210, 0x210);
struct Unk_160d890_S0 {
    u64 _0[0x8];
    u8 field_40;
    u8 _41[0x107];
};
PKMN_OFFSET_ASSERT(Unk_160d890_S0, field_40, 0x40);
struct Unk_160d890_S5;
struct Unk_160d890_S4 {
    u64 _0[0x2];
    Unk_160d890_S5* field_10;
};
PKMN_OFFSET_ASSERT(Unk_160d890_S4, field_10, 0x10);
struct Unk_160d890_S6 {
    u64 _0[0xf];
    Unk_160d890_S7 field_78;
};
PKMN_OFFSET_ASSERT(Unk_160d890_S6, field_78, 0x78);
struct Unk_160d890_S2 {
    u64 _0[0x7];
    u8 field_38[0x10];
    u64 field_48;
    u8 _50[0xf8];
};
PKMN_OFFSET_ASSERT(Unk_160d890_S2, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_160d890_S2, field_48, 0x48);
struct Unk_160d890_S5 {
    u64 _0[0x2];
    Unk_160d890_S6* field_10;
};
PKMN_OFFSET_ASSERT(Unk_160d890_S5, field_10, 0x10);
struct Unk_160d890_S1 {
    u64 _0[0x2];
    void* field_10;
    u8 _18[0x290];
};
PKMN_OFFSET_ASSERT(Unk_160d890_S1, field_10, 0x10);
struct Unk_160d890_S3 {
    u64 _0[0x2];
    void* field_10;
    u8 _18[0x290];
};
PKMN_OFFSET_ASSERT(Unk_160d890_S3, field_10, 0x10);
struct Unk_1610290_Self_138;
struct Unk_244dc08 {
    virtual ~Unk_244dc08();
    union { u8 _8[0x130]; };
    Unk_1610290_Self_138* field_138;
    u8 field_140[0x8];
};
PKMN_OFFSET_ASSERT(Unk_244dc08, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_244dc08, field_140, 0x140);
struct Unk_2451a00 : Unk_244dc08 {
    ~Unk_2451a00();
    static void operator delete(void* p) { Unk_15b6e10(p); }
};
struct Unk_1610290_Self_138 {
    virtual void vf0();
    virtual void vf1();
    u32 field_8;
    u8 field_c;
};
PKMN_OFFSET_ASSERT(Unk_1610290_Self_138, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1610290_Self_138, field_c, 0xc);
struct Unk_1612020_Self_10;
struct Unk_2452a28_0 {
    virtual ~Unk_2452a28_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_2452a28 : Unk_2452a28_0 {
    ~Unk_2452a28();
    static void operator delete(void* p) { Unk_15b6e10(p); }
    u8 _8[0x8];
    Unk_1612020_Self_10* field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_2452a28, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2452a28, field_18, 0x18);
struct Unk_1612020_Self_10_10 {
    virtual void vf0();
    virtual void vf1();
    u32 field_8;
    u8 field_c;
};
PKMN_OFFSET_ASSERT(Unk_1612020_Self_10_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1612020_Self_10_10, field_c, 0xc);
struct Unk_1612020_Self_10 {
    Unk_1612020_Self_10* field_0;
    Unk_1612020_Self_10** field_8;
    Unk_1612020_Self_10_10* field_10;
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1612020_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1612020_Self_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1612020_Self_10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1612020_Self_10, field_18, 0x18);
struct Unk_1624330_Self_0;
struct Unk_1624330_Self {
    Unk_1624330_Self_0* field_0;
    Unk_1624330_Self_0* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1624330_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1624330_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1624330_Self, field_10, 0x10);
struct Unk_24537c0 {
    Unk_24537c0();
};
struct Unk_1624330_Arg1_8;
struct Unk_1624330_Arg1 {
    u64 _0[0x1];
    Unk_1624330_Arg1_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1624330_Arg1, field_8, 0x8);
struct Unk_1624330_Self_0_28;
struct Unk_1624330_Self_0 {
    Unk_1624330_Self_0* field_0;
    u8 _8[0x18];
    u8 field_20[0x8];
    Unk_1624330_Self_0_28* field_28;
};
PKMN_OFFSET_ASSERT(Unk_1624330_Self_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1624330_Self_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1624330_Self_0, field_28, 0x28);
struct Unk_1624330_Arg1_8 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1624330_Arg1_8, field_10, 0x10);
struct Unk_1624330_Self_0_28 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1624330_Self_0_28, field_10, 0x10);
Unk_15f1fc0_Result* Unk_15f1fc0(void*, void*);
u32* Unk_6a5230(void*);
void Unk_15b8dc0(const char*, u32, u32, u32);
extern u8 Unk_27f3770;
extern u8 Unk_27f3838;
extern void* Unk_27f3830;
void Unk_15f8d10(void*, void*);
Unk_1600de0_Local28 Unk_15b8d60();
bool Unk_15fde50(void*, void*);
extern u8 Unk_244fa11;
void Unk_1618200(void*, void*);
bool Unk_1611690(const Unk_1611690_Key&, const Unk_1611690_Key&);
void Unk_15b9390(u64);
void Unk_15f90d0(void*);
void Unk_1611d00(void*, Unk_1611d00_Node*);
void Unk_15ebab0(void*);
extern u8 Unk_27f3b38;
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
inline Unk_244dc08::~Unk_244dc08() {

}

// 0x71015f33f0
u32 Unk_15f33f0(void* a0, u32 a1, u16 a2) {
    Unk_15f33f0_S0* p0 = Unk_GetInstance<Unk_15f33f0_S0, 0x28>();
    Unk_15f33f0_S2* p3;
    if (p0 != nullptr) {
        Unk_15f33f0_S1* p1 = p0->field_10;
        if (p1 != nullptr) {
            Unk_15f33f0_S2* p2 = p1->field_10;
            p3 = p2;
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    (&p3->field_78)->vf2();
    Unk_15f33f0_Local38 l0;
    l0.field_0 = a1;
    l0.field_4 = a2;
    Unk_15f1fc0_Result* r0 = Unk_15f1fc0(a0, &l0);
    u32 v1;
    if (r0 != nullptr) {
        u32 v0 = r0->field_c0;
        v1 = v0 < 7 ? v0 : 1;
    } else {
        v1 = 1;
    }
    (&p3->field_78)->vf4();
    return v1;
}

// 0x71015f7470
bool Unk_15f7470(void* a0) {
    Unk_15f7470_Self* self = static_cast<Unk_15f7470_Self*>(a0);
    Unk_15f7470_S0* p0 = Unk_GetInstance<Unk_15f7470_S0, 0x28>();
    Unk_15f7470_S2* p3;
    if (p0 != nullptr) {
        Unk_15f7470_S1* p1 = p0->field_10;
        if (p1 != nullptr) {
            Unk_15f7470_S2* p2 = p1->field_10;
            p3 = p2;
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    reinterpret_cast<Unk_15f7470_S3*>(&p3->field_78)->vf2();
    Unk_15f7470_Self_f8* p4 = self->field_f8;
    if (p4 != nullptr) {
        Unk_15f8d10(self->field_8->field_40, p4);
        Unk_15f7470_Self_f8* p5 = self->field_f8;
        u32 v0 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p5->field_8), -1);
        if (v0 == 0 && p5->field_c == 0) {
            p5->field_c = 1;
            p5->vf1();
        }
        self->field_f8 = nullptr;
    }
    return reinterpret_cast<Unk_15f7470_S3*>(&p3->field_78)->vf4();
}

// 0x7101600de0
u64 Unk_1600de0(void* a0) {
    Unk_1600de0_Self* self = static_cast<Unk_1600de0_Self*>(a0);
    Unk_1600de0_S0* p0 = Unk_GetInstance<Unk_1600de0_S0, 0x28>();
    Unk_1600de0_S2* p3;
    if (p0 != nullptr) {
        Unk_1600de0_S1* p1 = p0->field_10;
        if (p1 != nullptr) {
            Unk_1600de0_S2* p2 = p1->field_10;
            p3 = p2;
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    reinterpret_cast<Unk_1600de0_S3*>(&p3->field_78)->vf2();
    Unk_1600de0_Local28 l0 = Unk_15b8d60();
    u64 v0 = l0.field_0;
    self->field_348 = 0;
    self->field_34c = 0;
    self->field_34e = false;
    self->field_340 = v0;
    self->field_350 = 0;
    self->field_358 = 0;
    self->field_360 = 0;
    self->field_368 = 0;
    self->field_370 = 0;
    self->field_378 = 0;
    self->field_380 = 0;
    self->field_388 = 0;
    self->field_390 = 0;
    self->field_398 = 0;
    self->field_3a0 = 0;
    self->field_3a8 = 0;
    self->field_3b0 = 0;
    self->field_3b8 = 0;
    self->field_3c0 = 0;
    self->field_3c8 = 0;
    self->field_3d0 = 0;
    self->field_3d8 = 0;
    self->field_3e0 = 0;
    self->field_3e8 = 0;
    self->field_3f0 = 0;
    self->field_3f8 = 0;
    self->field_400 = 0;
    self->field_408 = 0;
    self->field_410 = 0;
    self->field_418 = 0;
    self->field_420 = 0;
    self->field_428 = 0;
    self->field_430 = 0;
    self->field_438 = 0;
    self->field_440 = 0;
    self->field_448 = 0;
    self->field_450 = 0;
    self->field_458 = 0;
    self->field_460 = 0;
    self->field_468 = 0;
    self->field_470 = 0;
    self->field_478 = 0;
    self->field_480 = 0;
    self->field_488 = 0;
    self->field_490 = 0;
    self->field_498 = 0xffffffff00000000;
    self->field_4a0 = 0;
    return reinterpret_cast<Unk_1600de0_S3*>(&p3->field_78)->vf4();
}

// 0x71016024e0
bool Unk_16024e0(void* a0, void* a1) {
    Unk_16024e0_Arg1* p1_ = static_cast<Unk_16024e0_Arg1*>(a1);
    if (Unk_244fa11 != 0) {
        Unk_16024e0_S0* p0 = Unk_GetInstance<Unk_16024e0_S0, 0x28>();
        Unk_16024e0_S2* p3;
        if (p0 != nullptr) {
            Unk_16024e0_S1* p1 = p0->field_10;
            if (p1 != nullptr) {
                Unk_16024e0_S2* p2 = p1->field_10;
                p3 = p2;
            } else {
                p3 = nullptr;
            }
        } else {
            p3 = nullptr;
        }
        reinterpret_cast<Unk_16024e0_S3*>(&p3->field_78)->vf2();
        u32 v0 = p1_->field_a0;
        if (v0 != 0) {
            p1_->field_a0 = v0 - 1;
        }
        Unk_15fde50(a0, p1_);
        return reinterpret_cast<Unk_16024e0_S3*>(&p3->field_78)->vf4();
    }
    u32 v1 = p1_->field_a0;
    if (v1 != 0) {
        p1_->field_a0 = v1 - 1;
    }
    return Unk_15fde50(a0, p1_);
}

// 0x7101602a60
void Unk_1602a60(void* a0, void* a1, u8 a2) {
    Unk_1602a60_Self* self = static_cast<Unk_1602a60_Self*>(a0);
    nn::nex::InetAddress l0;
    Unk_1618200(&l0, a1);
    l0.field_90 = a2;
    Unk_1602a60_Self_0* p0 = self->field_8;
    if (p0 != nullptr) {
        Unk_1602a60_Self_0* p1 = p0;
        Unk_1602a60_Self_0* p2 = reinterpret_cast<Unk_1602a60_Self_0*>(&self->field_8);
        do {
            bool r0 = Unk_1611690(*reinterpret_cast<Unk_1611690_Key*>(reinterpret_cast<nn::nex::InetAddress*>(p1->field_20)), *reinterpret_cast<Unk_1611690_Key*>(&l0));
            Unk_1602a60_Self_0* p3 = r0 ? p2 : p1;
            Unk_1602a60_Self_0* p4 = reinterpret_cast<Unk_1602a60_Self_0*>(*reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) + (r0 ? 8 : 0)));
            p1 = p4;
            p2 = p3;
        } while (p1 != nullptr);
        if (p2 != reinterpret_cast<Unk_1602a60_Self_0*>(&self->field_8) && !Unk_1611690(*reinterpret_cast<Unk_1611690_Key*>(&l0), *reinterpret_cast<Unk_1611690_Key*>(reinterpret_cast<nn::nex::InetAddress*>(p2->field_20)))) {
            Unk_1602a60_Self_0* p5 = reinterpret_cast<Unk_1602a60_Self_0*>(std::__1::__tree_next_iter<std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*>(reinterpret_cast<std::__1::__tree_node_base<void*>*>(p2)));
            Unk_1602a60_Self_0* p6 = p5;
            if (self->field_0 == p2) {
                self->field_0 = p6;
            }
            --self->field_10;
            std::__1::__tree_remove<std::__1::__tree_node_base<void*>*>(reinterpret_cast<std::__1::__tree_node_base<void*>*>(self->field_8), reinterpret_cast<std::__1::__tree_node_base<void*>*>(p2));
            reinterpret_cast<nn::nex::InetAddress*>(p2->field_20)->~InetAddress();
            Unk_15b9390(reinterpret_cast<u64>(p2));
        }
    }
}

// 0x710160b010
void Unk_160b010(void* a0) {
    Unk_160b010_Self* self = static_cast<Unk_160b010_Self*>(a0);
    Unk_160b010_S0* p0 = Unk_GetInstance<Unk_160b010_S0, 0x28>();
    Unk_160b010_S2* p3;
    if (p0 != nullptr) {
        Unk_160b010_S1* p1 = p0->field_10;
        if (p1 != nullptr) {
            Unk_160b010_S2* p2 = p1->field_10;
            p3 = p2;
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    (&p3->field_78)->vf2();
    Unk_15f90d0(self);
    (&p3->field_78)->vf4();
    Unk_1611d00(self->field_8, static_cast<Unk_1611d00_Node*>(self->field_10));
}

// 0x710160cbb0
Unk_160cbb0_Return Unk_160cbb0(void* a0) {
    Unk_160cbb0_Self* self = static_cast<Unk_160cbb0_Self*>(a0);
    Unk_160cbb0_Return result;
    Unk_160cbb0_Self_10* p0 = self->field_10;
    new (reinterpret_cast<nn::nex::InetAddress*>(result.field_8)) nn::nex::InetAddress();
    Unk_160cbb0_Return_0* p1 = p0->field_10;
    result.field_0 = p1;
    Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p1->field_8), 1);
    Unk_1618200(reinterpret_cast<nn::nex::InetAddress*>(result.field_8), p0->field_18);
    return result;
}

// 0x710160d890
bool Unk_160d890(void* a0) {
    Unk_160d890_Self* self = static_cast<Unk_160d890_Self*>(a0);
    if ((self->field_60 & 0xf) != 7 && self->field_210 == 0) {
        u8 v0 = self->field_42;
        Unk_160d890_S0* p0;
        if (Unk_27f3838 != 0) {
            u32 v1 = *Unk_6a5230(Unk_27f3830);
            if (v1 != 0) {
                p0 = &static_cast<Unk_160d890_S0*>(reinterpret_cast<Unk_160d890_S1*>(&Unk_27f3b38)[v0].field_10)[v1];
            } else {
                p0 = reinterpret_cast<Unk_160d890_S0*>(reinterpret_cast<u64>(reinterpret_cast<Unk_Stride<0x2a8>*>(&Unk_27f3b38) + v0) + 0x18);
            }
        } else {
            p0 = reinterpret_cast<Unk_160d890_S0*>(reinterpret_cast<u64>(reinterpret_cast<Unk_Stride<0x2a8>*>(&Unk_27f3b38) + v0) + 0x18);
        }
        if (p0->field_40 != 0) {
            u64 v2 = self->field_1d8;
            Unk_160d890_S2* p1;
            if (Unk_27f3838 != 0) {
                u32 v3 = *Unk_6a5230(Unk_27f3830);
                if (v3 != 0) {
                    p1 = &static_cast<Unk_160d890_S2*>(reinterpret_cast<Unk_160d890_S3*>(&Unk_27f3b38)[v0].field_10)[v3];
                } else {
                    p1 = reinterpret_cast<Unk_160d890_S2*>(reinterpret_cast<u64>(reinterpret_cast<Unk_Stride<0x2a8>*>(&Unk_27f3b38) + v0) + 0x18);
                }
            } else {
                p1 = reinterpret_cast<Unk_160d890_S2*>(reinterpret_cast<u64>(reinterpret_cast<Unk_Stride<0x2a8>*>(&Unk_27f3b38) + v0) + 0x18);
            }
            void* p2 = p1->field_38;
            Unk_160d890_S4* p3 = Unk_GetInstance<Unk_160d890_S4, 0x28>();
            Unk_160d890_S6* p6;
            if (p3 != nullptr) {
                Unk_160d890_S5* p4 = p3->field_10;
                if (p4 != nullptr) {
                    Unk_160d890_S6* p5 = p4->field_10;
                    p6 = p5;
                } else {
                    p6 = nullptr;
                }
            } else {
                p6 = nullptr;
            }
            (&p6->field_78)->vf2();
            Unk_15ebab0(p2);
            u64 v4 = p1->field_48;
            (&p6->field_78)->vf4();
            u32 v5 = v2 <= v4;
            return v5 != 0;
        }
    }
    return true;
}

// 0x7101610290
Unk_2451a00::~Unk_2451a00() {
    Unk_1610290_Self_138* p0 = field_138;
    if (p0 != nullptr) {
        u32 v0 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p0->field_8), -1);
        if (v0 == 0 && p0->field_c == 0) {
            p0->field_c = 1;
            p0->vf1();
        }
    }
    reinterpret_cast<nn::nex::InetAddress*>(field_140)->~InetAddress();
}

// 0x7101612020
Unk_2452a28::~Unk_2452a28() {
    u64 v0 = field_18;
    if (v0 == 0) {
        return;
    }
    u64 v1 = v0;
    do {
        Unk_1612020_Self_10* p0 = field_10;
        Unk_1612020_Self_10* p1 = p0->field_0;
        p1->field_8 = p0->field_8;
        *p0->field_8 = p1;
        field_18 = v1 - 1;
        Unk_1612020_Self_10_10* p2 = p0->field_10;
        u32 v2 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p2->field_8), -1);
        if (v2 == 0 && p2->field_c == 0) {
            p2->field_c = 1;
            p2->vf1();
        }
        reinterpret_cast<nn::nex::InetAddress*>(p0->field_18)->~InetAddress();
        Unk_15b9390(reinterpret_cast<u64>(p0));
        u64 v3 = field_18;
        v1 = v3;
    } while (v1 != 0);
}

// 0x7101624330
u64 Unk_1624330(void* a0, void* a1) {
    Unk_1624330_Self* self = static_cast<Unk_1624330_Self*>(a0);
    Unk_1624330_Arg1* p1_ = static_cast<Unk_1624330_Arg1*>(a1);
    Unk_1624330_Self_0* p0 = reinterpret_cast<Unk_1624330_Self_0*>(&self->field_8);
    Unk_1624330_Self_0* p1 = self->field_8;
    if (p1 == nullptr) {
        return 0;
    }
    Unk_1624330_Arg1_8* p2 = p1_->field_8;
    Unk_1624330_Self_0* p8;
    if (p2 != nullptr) {
        u64 v0 = p2->field_10;
        Unk_1624330_Self_0* p3 = p1;
        Unk_1624330_Self_0* p4 = p0;
        do {
            Unk_1624330_Self_0_28* p5 = p3->field_28;
            u64 v2;
            if (p5 != nullptr) {
                u64 v1 = p5->field_10;
                v2 = v1;
            } else {
                v2 = 0;
            }
            Unk_1624330_Self_0* p6 = v2 < v0 ? p4 : p3;
            Unk_1624330_Self_0* p7 = reinterpret_cast<Unk_1624330_Self_0*>(reinterpret_cast<u64*>(p3)[v2 < v0]);
            p3 = p7;
            p4 = p6;
        } while (p3 != nullptr);
        p8 = p4;
    } else {
        Unk_1624330_Self_0* p9 = p1;
        for (;;) {
            Unk_1624330_Self_0* p10 = p9->field_0;
            if (p10 == nullptr) {
                break;
            }
            p9 = p10;
        }
        p8 = p9;
    }
    if (p8 == p0) {
        return 0;
    }
    u64 v4;
    if (p2 != nullptr) {
        u64 v3 = p2->field_10;
        v4 = v3;
    } else {
        v4 = 0;
    }
    Unk_1624330_Self_0_28* p11 = p8->field_28;
    u64 v6;
    if (p11 != nullptr) {
        u64 v5 = p11->field_10;
        v6 = v5;
    } else {
        v6 = 0;
    }
    if (v4 < v6) {
        return 0;
    }
    Unk_1624330_Self_0* p12 = reinterpret_cast<Unk_1624330_Self_0*>(std::__1::__tree_next_iter<std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*>(reinterpret_cast<std::__1::__tree_node_base<void*>*>(p8)));
    Unk_1624330_Self_0* p13 = p12;
    if (self->field_0 == p8) {
        self->field_0 = p13;
    }
    --self->field_10;
    std::__1::__tree_remove<std::__1::__tree_node_base<void*>*>(reinterpret_cast<std::__1::__tree_node_base<void*>*>(p1), reinterpret_cast<std::__1::__tree_node_base<void*>*>(p8));
    new (reinterpret_cast<Unk_24537c0*>(p8->field_20)) Unk_24537c0();
    Unk_15b9390(reinterpret_cast<u64>(p8));
    return 1;
}
