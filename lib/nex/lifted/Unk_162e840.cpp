// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <atomic>
#include <map>
#include <new>
#include <types.h>

struct Unk_15d7230;
namespace nn { namespace nex { struct ClientProtocol; } }
namespace nn { namespace nex { struct ProtocolCallContext; } }
namespace nn { namespace nex { struct RefCountedObject; } }
namespace std { inline namespace __1 { template <typename> struct __tree_node_base; } }
template <class T>
inline T Unk_CountBy(std::atomic<T>& count, T n) {
    T value = count.load();
    while (!count.compare_exchange_weak(value, value + n)) {
    }
    return value + n;
}
struct Unk_27f9a38_Data_20 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_27f9a38_Data_8 {
    Unk_27f9a38_Data_8* field_0;
    Unk_27f9a38_Data_8* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_27f9a38_Data_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27f9a38_Data_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27f9a38_Data_8, field_10, 0x10);
struct Unk_27f9a38_Data {
    u32 field_0;
    u8 _4[0x4];
    Unk_27f9a38_Data_8* field_8;
    u8 _10[0x10];
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_27f9a38_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27f9a38_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27f9a38_Data, field_20, 0x20);
struct Unk_27f9a40_Data_0_0_8;
struct Unk_27f9a40_Data_0_0 {
    u64 _0[0x1];
    Unk_27f9a40_Data_0_0_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_27f9a40_Data_0_0, field_8, 0x8);
struct Unk_27f9a40_Data_0_0_8 {
    Unk_27f9a40_Data_0_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_27f9a40_Data_0_0_8, field_0, 0x0);
struct Unk_27f9a58_Data {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_27f9a40_Data_0 {
    Unk_27f9a40_Data_0_0* field_0;
    Unk_27f9a40_Data_0* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_27f9a40_Data_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27f9a40_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27f9a40_Data_0, field_10, 0x10);
struct Unk_162f760_Arg1;
struct Unk_162f760_Self {
    u64 _0[0x11];
    Unk_162f760_Arg1* field_88;
};
PKMN_OFFSET_ASSERT(Unk_162f760_Self, field_88, 0x88);
struct Unk_162f760_Arg1 {
    virtual void vf0();
    virtual Unk_162f760_Arg1* vf1();
    u32 field_8;
    u8 field_c;
};
PKMN_OFFSET_ASSERT(Unk_162f760_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_162f760_Arg1, field_c, 0xc);
struct Unk_16325d0_Self_88_20 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u64);
};
struct Unk_16325d0_Self_88 {
    u64 _0[0x4];
    Unk_16325d0_Self_88_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_16325d0_Self_88, field_20, 0x20);
struct Unk_16325d0_Self_a0 {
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
    virtual void vf24(u64);
};
struct Unk_16325d0_Self {
    u64 _0[0x11];
    Unk_16325d0_Self_88* field_88;
    u8 field_90[0x10];
    Unk_16325d0_Self_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_16325d0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_16325d0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_16325d0_Self, field_a0, 0xa0);
struct Unk_1632c50_Self_a8;
struct Unk_1632c50_Self_b0;
struct Unk_1632c50_Self {
    u64 _0[0x11];
    void* field_88;
    void* field_90;
    u64 field_98;
    u8 _a0[0x8];
    Unk_1632c50_Self_a8* field_a8;
    Unk_1632c50_Self_b0* field_b0;
    u64 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_1632c50_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1632c50_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1632c50_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1632c50_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_1632c50_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1632c50_Self, field_b8, 0xb8);
struct Unk_1632c50_Self_a8_8 {
    Unk_1632c50_Self_a8* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1632c50_Self_a8_8, field_0, 0x0);
struct Unk_1632c50_Self_b0_10 {
    virtual void vf0();
};
struct Unk_1632c50_Self_b0 {
    Unk_1632c50_Self_a8* field_0;
    Unk_1632c50_Self_b0* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1632c50_Self_b0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1632c50_Self_b0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1632c50_Self_b0, field_10, 0x10);
struct Unk_1632c50_Self_a8 {
    u64 _0[0x1];
    Unk_1632c50_Self_a8_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1632c50_Self_a8, field_8, 0x8);
struct Unk_2454670 {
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
    Unk_2454670() {}
};
struct Unk_1632d20_Self_a8;
struct Unk_1632d20_Self_b0;
struct Unk_1632d20_Self {
    u64 _0[0x11];
    void* field_88;
    void* field_90;
    u64 field_98;
    u8 _a0[0x8];
    Unk_1632d20_Self_a8* field_a8;
    Unk_1632d20_Self_b0* field_b0;
    u64 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_1632d20_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1632d20_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1632d20_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1632d20_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_1632d20_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1632d20_Self, field_b8, 0xb8);
struct Unk_1632d20_Self_a8_8 {
    Unk_1632d20_Self_a8* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1632d20_Self_a8_8, field_0, 0x0);
struct Unk_1632d20_Self_b0_10 {
    virtual void vf0();
};
struct Unk_1632d20_Self_b0 {
    Unk_1632d20_Self_a8* field_0;
    Unk_1632d20_Self_b0* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1632d20_Self_b0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1632d20_Self_b0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1632d20_Self_b0, field_10, 0x10);
struct Unk_1632d20_Self_a8 {
    u64 _0[0x1];
    Unk_1632d20_Self_a8_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1632d20_Self_a8, field_8, 0x8);
struct Unk_1633120_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_1633120_Self_88 {
    u64 _0[0x4];
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_1633120_Self_88, field_20, 0x20);
struct Unk_1633120_Self {
    u64 _0[0x11];
    Unk_1633120_Self_88* field_88;
    Unk_1633120_Self_88* field_90;
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_1633120_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1633120_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1633120_Self, field_98, 0x98);
struct Unk_1633120_S1;
struct Unk_1633120_S0 {
    u64 _0[0x2];
    Unk_1633120_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1633120_S0, field_10, 0x10);
struct Unk_1633120_S2 {
    u64 _0[0xf];
    Unk_1633120_S3 field_78;
};
PKMN_OFFSET_ASSERT(Unk_1633120_S2, field_78, 0x78);
struct Unk_1633120_S1 {
    u64 _0[0x2];
    Unk_1633120_S2* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1633120_S1, field_10, 0x10);
struct Unk_16332b0_Self_88_20 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*);
};
struct Unk_16332b0_Self_88 {
    u64 _0[0x4];
    Unk_16332b0_Self_88_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_16332b0_Self_88, field_20, 0x20);
struct Unk_16332b0_Self {
    u64 _0[0x11];
    Unk_16332b0_Self_88* field_88;
    u8 field_90[0x30];
    u64 field_c0;
    u32 field_c8;
    u8 field_cc;
};
PKMN_OFFSET_ASSERT(Unk_16332b0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_16332b0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_16332b0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_16332b0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_16332b0_Self, field_cc, 0xcc);
struct Unk_16332b0_Arg3 {
    u64 _0[0x3];
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_16332b0_Arg3, field_18, 0x18);
struct Unk_244dc08 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dc08();
    u32 field_8;
    bool field_c;
};
PKMN_OFFSET_ASSERT(Unk_244dc08, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_244dc08, field_c, 0xc);
struct Unk_244f928 : Unk_244dc08 {
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    void vf0();
    Unk_244f928();
    u8 _d[0x3];
    u64 field_10;
    u32 field_18;
    u8 _1c[0x4];
    void* field_20;
    void* field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u8 field_58[0x18];
    u64 field_70;
    u32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_244f928, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_244f928, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_244f928, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_244f928, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_244f928, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_244f928, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_244f928, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_244f928, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_244f928, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_244f928, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_244f928, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_244f928, field_78, 0x78);
struct Unk_1633be0_Arg1;
struct nn::nex::ProtocolCallContext : Unk_244f928 {
    ~ProtocolCallContext();
    ProtocolCallContext(nn::nex::RefCountedObject*);
    u8 _7c[0x4];
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    Unk_1633be0_Arg1* field_b8;
};
PKMN_OFFSET_ASSERT(nn::nex::ProtocolCallContext, field_80, 0x80);
PKMN_OFFSET_ASSERT(nn::nex::ProtocolCallContext, field_88, 0x88);
PKMN_OFFSET_ASSERT(nn::nex::ProtocolCallContext, field_90, 0x90);
PKMN_OFFSET_ASSERT(nn::nex::ProtocolCallContext, field_98, 0x98);
PKMN_OFFSET_ASSERT(nn::nex::ProtocolCallContext, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(nn::nex::ProtocolCallContext, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(nn::nex::ProtocolCallContext, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(nn::nex::ProtocolCallContext, field_b8, 0xb8);
struct Unk_15bbc10 {
    Unk_15bbc10(const u32&);
};
struct Unk_1633be0_Arg1 {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1633be0_Arg1, field_8, 0x8);
struct Unk_1634260_Arg6;
struct Unk_1634260_Self {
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
    virtual void vf21(void*, void*, void*, void*);
    virtual void vf22(u64, void*, void*, void*, void*, void*);
    virtual bool vf23();
    u8 _8[0x58];
    u8 field_60;
    u8 _61[0x7];
    Unk_1634260_Arg6* field_68;
    u8 field_70;
    u8 _71[0x7];
    u64 field_78;
    u32 field_80;
};
PKMN_OFFSET_ASSERT(Unk_1634260_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1634260_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1634260_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1634260_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1634260_Self, field_80, 0x80);
struct Unk_1634260_Arg6 {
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
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual u32 vf31();
    u8 _8[0x8];
    u8 field_10[0x80];
    u32 field_90;
    u8 _94[0x4];
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_1634260_Arg6, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1634260_Arg6, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1634260_Arg6, field_98, 0x98);
struct Unk_1634260_Arg2 {
    u8 _0[0x69];
    u8 field_69;
};
PKMN_OFFSET_ASSERT(Unk_1634260_Arg2, field_69, 0x69);
struct Unk_1634260_Arg3 {
    u8 _0[0x69];
    u8 field_69;
};
PKMN_OFFSET_ASSERT(Unk_1634260_Arg3, field_69, 0x69);
struct Unk_1634260_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_1634260_S1;
struct Unk_1634260_S0 {
    u64 _0[0x2];
    Unk_1634260_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1634260_S0, field_10, 0x10);
struct Unk_1634260_S2 {
    u64 _0[0xf];
    Unk_1634260_S3 field_78;
};
PKMN_OFFSET_ASSERT(Unk_1634260_S2, field_78, 0x78);
struct Unk_1634260_S1 {
    u64 _0[0x2];
    Unk_1634260_S2* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1634260_S1, field_10, 0x10);
struct Unk_1638220_Self_88;
struct Unk_1638220_Self {
    u64 _0[0x11];
    Unk_1638220_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_1638220_Self, field_88, 0x88);
struct Unk_1638220_Self_88 {
    virtual void vf0();
    virtual void vf1();
    u32 field_8;
    u8 field_c;
};
PKMN_OFFSET_ASSERT(Unk_1638220_Self_88, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1638220_Self_88, field_c, 0xc);
struct Unk_2454328 {
    virtual ~Unk_2454328();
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
    Unk_2454328() {}
};
struct Unk_1638330_Self_88;
struct Unk_1638330_Self {
    u64 _0[0x11];
    Unk_1638330_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_1638330_Self, field_88, 0x88);
struct Unk_1638330_Self_88 {
    virtual void vf0();
    virtual void vf1();
    u32 field_8;
    u8 field_c;
};
PKMN_OFFSET_ASSERT(Unk_1638330_Self_88, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1638330_Self_88, field_c, 0xc);
struct Unk_1638510_Self_88;
struct Unk_1638510_Self {
    u64 _0[0x11];
    Unk_1638510_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_1638510_Self, field_88, 0x88);
struct Unk_1638510_Self_88 {
    virtual void vf0();
    virtual void vf1();
    u32 field_8;
    u8 field_c;
};
PKMN_OFFSET_ASSERT(Unk_1638510_Self_88, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1638510_Self_88, field_c, 0xc);
Unk_27f9a38_Data_8* Unk_15b6dc0(u64);
extern Unk_27f9a38_Data Unk_27f9a38 __attribute__((visibility("hidden")));
extern u64 Unk_27f9750;
extern u8 Unk_27f9748;
void Unk_15b9390(void*);
void Unk_15b6e10(void*);
extern Unk_27f9a40_Data_0* Unk_27f9a40 __attribute__((visibility("hidden")));
extern Unk_27f9a58_Data Unk_27f9a58 __attribute__((visibility("hidden")));
void Unk_1638820(u64, void*);
void Unk_15cac40(void*);
u32* Unk_6a5230(void*);
void Unk_15b8dc0(const char*, u32, u32, u32);
extern u8 Unk_27f3770;
extern u8 Unk_27f3838;
extern void* Unk_27f3830;
class Unk_2418050;
struct Unk_16333b0_Self;
bool Unk_16333b0(Unk_16333b0_Self*, const Unk_2418050&);
void* Unk_15d2340();
u32 Unk_15d2c30(void*);
void Unk_15d2410(void*, u64, u32, u32, u16);
u32 Unk_15d2c80(void*);
u32 Unk_1618500(void*);
void* Unk_15d7230_call(Unk_15d7230*);
u32 Unk_1618110(void*);
void Unk_15d2720(void*);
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
inline Unk_244dc08::Unk_244dc08() {
    __atomic_store_n(&field_8, 1, __ATOMIC_RELEASE);
    field_c = false;
}

inline Unk_244f928::Unk_244f928() : Unk_244dc08() {
    field_10 = 0;
    field_18 = 0;
    field_30 = 0;
    field_38 = 0;
    field_40 = 0;
    field_48 = 0;
    field_50 = 0;
    field_20 = &field_20;
    field_28 = &field_20;
    new (reinterpret_cast<Unk_15bbc10*>(field_58)) Unk_15bbc10(0x80010001);
    field_70 = 0;
    field_78 = 0;
}

// 0x710162e840
void Unk_162e840() {
    reinterpret_cast<Unk_27f9a38_Data_20*>(&Unk_27f9a38.field_20)->vf2();
    u32 v0 = Unk_27f9a38.field_0;
    u32 v2;
    if (v0 == 0) {
        Unk_27f9a38_Data_8* r0 = Unk_15b6dc0(0x18);
        if (r0 != nullptr) {
            r0->field_0 = r0;
            r0->field_8 = r0;
            r0->field_10 = 0;
        }
        u32 v1 = Unk_27f9a38.field_0;
        Unk_27f9a38.field_8 = r0;
        v2 = v1;
    } else {
        v2 = v0;
    }
    Unk_27f9a38.field_0 = v2 + 1;
    Unk_27f9750 = reinterpret_cast<u64>(&Unk_27f9748);
    reinterpret_cast<Unk_27f9a38_Data_20*>(&Unk_27f9a38.field_20)->vf4();
}

// 0x710162e8c0
void Unk_162e8c0() {
    reinterpret_cast<Unk_27f9a38_Data_20*>(&Unk_27f9a38.field_20)->vf2();
    u32 v0 = Unk_27f9a38.field_0 - 1;
    Unk_27f9a38.field_0 = v0;
    if (v0 == 0) {
        Unk_27f9a40_Data_0* p0 = Unk_27f9a40;
        if (p0 != nullptr) {
            if (p0->field_10 != 0) {
                Unk_27f9a40_Data_0_0* p1 = p0->field_0;
                Unk_27f9a40_Data_0* p2 = p0->field_8;
                Unk_27f9a40_Data_0_0_8* p3 = p1->field_8;
                Unk_27f9a40_Data_0_0* p4 = p2->field_0;
                p4->field_8 = p3;
                p1->field_8->field_0 = p4;
                p0->field_10 = 0;
                Unk_27f9a40_Data_0* p5 = p2;
                while (p5 != p0) {
                    Unk_27f9a40_Data_0* p6 = p5->field_8;
                    Unk_15b9390(p5);
                    p5 = p6;
                }
            }
            Unk_15b6e10(p0);
        }
        Unk_27f9a40 = nullptr;
        Unk_27f9750 = 0;
    }
    (&Unk_27f9a58)->vf4();
}

// 0x710162f760
Unk_162f760_Arg1* Unk_162f760(nn::nex::ClientProtocol* a0, void* a1) {
    Unk_162f760_Self* self = reinterpret_cast<Unk_162f760_Self*>(a0);
    Unk_162f760_Arg1* p1_ = static_cast<Unk_162f760_Arg1*>(a1);
    Unk_162f760_Arg1* p0 = self->field_88;
    Unk_162f760_Arg1* p2;
    if (p0 != nullptr) {
        u32 v0 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p0->field_8), -1);
        Unk_162f760_Arg1* p1;
        if (v0 == 0 && p0->field_c == 0) {
            p0->field_c = 1;
            Unk_162f760_Arg1* r0 = p0->vf1();
            p1 = r0;
        } else {
            p1 = p0;
        }
        self->field_88 = nullptr;
        p2 = p1;
    } else {
        p2 = nullptr;
    }
    if (p1_ == nullptr) {
        return p2;
    }
    self->field_88 = p1_;
    Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p1_->field_8), 1);
    return p2;
}

// 0x71016325d0
void Unk_16325d0(void* a0, u64 a1) {
    Unk_16325d0_Self* self = static_cast<Unk_16325d0_Self*>(a0);
    Unk_16325d0_Self_a0* p0 = self->field_a0;
    if (p0 != nullptr) {
        p0->vf24(a1);
        return;
    }
    Unk_16325d0_Self_88* p1 = self->field_88;
    Unk_16325d0_Self_88* p2 = p1;
    for (;;) {
        if (p2 == reinterpret_cast<Unk_16325d0_Self_88*>(self->field_90)) {
            break;
        }
        p2->field_20->vf2(a1);
        Unk_16325d0_Self_88* p3 = reinterpret_cast<Unk_16325d0_Self_88*>(std::__1::__tree_next_iter<std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*>(reinterpret_cast<std::__1::__tree_node_base<void*>*>(p2)));
        p2 = p3;
    }
}

// 0x7101632c50
void Unk_1632c50(void* a0) {
    Unk_1632c50_Self* self = static_cast<Unk_1632c50_Self*>(a0);
    new (self) Unk_2454670;
    Unk_1638820(reinterpret_cast<u64>(&self->field_88), self->field_90);
    self->field_98 = 0;
    self->field_88 = &self->field_90;
    self->field_90 = nullptr;
    Unk_1632c50_Self_b0* p0 = reinterpret_cast<Unk_1632c50_Self_b0*>(&self->field_a8);
    void* p8;
    if (self->field_b8 != 0) {
        Unk_1632c50_Self_a8* p1 = self->field_a8;
        Unk_1632c50_Self_b0* p2 = self->field_b0;
        Unk_1632c50_Self_a8_8* p3 = p1->field_8;
        Unk_1632c50_Self_a8* p4 = p2->field_0;
        p4->field_8 = p3;
        p1->field_8->field_0 = p4;
        self->field_b8 = 0;
        if (p2 != p0) {
            Unk_1632c50_Self_b0* p5 = p2;
            do {
                Unk_1632c50_Self_b0* p6 = p5->field_8;
                reinterpret_cast<Unk_1632c50_Self_b0_10*>(&p5->field_10)->vf0();
                Unk_15b9390(p5);
                p5 = p6;
            } while (p5 != p0);
            void* p7 = self->field_90;
            p8 = p7;
        } else {
            p8 = nullptr;
        }
    } else {
        p8 = nullptr;
    }
    Unk_1638820(reinterpret_cast<u64>(&self->field_88), p8);
    Unk_15cac40(self);
}

// 0x7101632d20
void Unk_1632d20(void* a0) {
    Unk_1632d20_Self* self = static_cast<Unk_1632d20_Self*>(a0);
    new (self) Unk_2454670;
    Unk_1638820(reinterpret_cast<u64>(&self->field_88), self->field_90);
    self->field_98 = 0;
    self->field_88 = &self->field_90;
    self->field_90 = nullptr;
    Unk_1632d20_Self_b0* p0 = reinterpret_cast<Unk_1632d20_Self_b0*>(&self->field_a8);
    void* p8;
    if (self->field_b8 != 0) {
        Unk_1632d20_Self_a8* p1 = self->field_a8;
        Unk_1632d20_Self_b0* p2 = self->field_b0;
        Unk_1632d20_Self_a8_8* p3 = p1->field_8;
        Unk_1632d20_Self_a8* p4 = p2->field_0;
        p4->field_8 = p3;
        p1->field_8->field_0 = p4;
        self->field_b8 = 0;
        if (p2 != p0) {
            Unk_1632d20_Self_b0* p5 = p2;
            do {
                Unk_1632d20_Self_b0* p6 = p5->field_8;
                reinterpret_cast<Unk_1632d20_Self_b0_10*>(&p5->field_10)->vf0();
                Unk_15b9390(p5);
                p5 = p6;
            } while (p5 != p0);
            void* p7 = self->field_90;
            p8 = p7;
        } else {
            p8 = nullptr;
        }
    } else {
        p8 = nullptr;
    }
    Unk_1638820(reinterpret_cast<u64>(&self->field_88), p8);
    Unk_15cac40(self);
    Unk_15b6e10(self);
}

// 0x7101633120
bool Unk_1633120(void* a0, u64 a1) {
    Unk_1633120_Self* self = static_cast<Unk_1633120_Self*>(a0);
    Unk_1633120_S0* p0 = Unk_GetInstance<Unk_1633120_S0, 0x28>();
    Unk_1633120_S2* p3;
    if (p0 != nullptr) {
        Unk_1633120_S1* p1 = p0->field_10;
        if (p1 != nullptr) {
            Unk_1633120_S2* p2 = p1->field_10;
            p3 = p2;
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    (&p3->field_78)->vf2();
    Unk_1633120_Self_88* p4 = self->field_90;
    bool v1;
    if (p4 != nullptr) {
        Unk_1633120_Self_88* p5 = p4;
        Unk_1633120_Self_88* p6 = reinterpret_cast<Unk_1633120_Self_88*>(&self->field_90);
        do {
            u64 v0 = p5->field_20;
            Unk_1633120_Self_88* p7 = v0 < a1 ? p6 : p5;
            Unk_1633120_Self_88* p8 = reinterpret_cast<Unk_1633120_Self_88*>(reinterpret_cast<u64*>(p5)[v0 < a1]);
            p5 = p8;
            p6 = p7;
        } while (p5 != nullptr);
        if (p6 == reinterpret_cast<Unk_1633120_Self_88*>(&self->field_90) || p6->field_20 > a1) {
            v1 = false;
        } else {
            Unk_1633120_Self_88* p9 = reinterpret_cast<Unk_1633120_Self_88*>(std::__1::__tree_next_iter<std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*>(reinterpret_cast<std::__1::__tree_node_base<void*>*>(p6)));
            Unk_1633120_Self_88* p10 = p9;
            if (self->field_88 == p6) {
                self->field_88 = p10;
            }
            --self->field_98;
            std::__1::__tree_remove<std::__1::__tree_node_base<void*>*>(reinterpret_cast<std::__1::__tree_node_base<void*>*>(p4), reinterpret_cast<std::__1::__tree_node_base<void*>*>(p6));
            Unk_15b9390(p6);
            v1 = true;
        }
    } else {
        v1 = false;
    }
    (&p3->field_78)->vf4();
    return v1;
}

// 0x71016332b0
void Unk_16332b0(void* a0, u64 a1, u32 a2, void* a3) {
    Unk_16332b0_Self* self = static_cast<Unk_16332b0_Self*>(a0);
    Unk_16332b0_Arg3* p3_ = static_cast<Unk_16332b0_Arg3*>(a3);
    if (self->field_c0 != a1) {
        return;
    }
    if (self->field_c8 != a2) {
        return;
    }
    if (!Unk_16333b0(reinterpret_cast<Unk_16333b0_Self*>(self), *reinterpret_cast<const Unk_2418050*>(p3_))) {
        return;
    }
    Unk_16332b0_Self_88* p0 = self->field_88;
    if (p0 == reinterpret_cast<Unk_16332b0_Self_88*>(self->field_90)) {
        return;
    }
    Unk_16332b0_Self_88* p1 = p0;
    do {
        u32 v0 = p3_->field_18;
        Unk_16332b0_Self_88_20* p2 = p1->field_20;
        if (v0 + 0xfffe3ec8 > 0x3e7 || self->field_cc != 0) {
            p2->vf2(p3_);
        }
        Unk_16332b0_Self_88* p3 = reinterpret_cast<Unk_16332b0_Self_88*>(std::__1::__tree_next_iter<std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*>(reinterpret_cast<std::__1::__tree_node_base<void*>*>(p1)));
        Unk_16332b0_Self_88* p4 = p3;
        p1 = p4;
    } while (p1 != reinterpret_cast<Unk_16332b0_Self_88*>(self->field_90));
}

// 0x7101633be0
nn::nex::ProtocolCallContext::ProtocolCallContext(nn::nex::RefCountedObject* a0) : Unk_244f928() {
    Unk_1633be0_Arg1* p1_ = reinterpret_cast<Unk_1633be0_Arg1*>(a0);
    field_80 = 0;
    field_88 = 0;
    field_90 = 0;
    field_98 = 0;
    field_a0 = 0;
    field_a8 = 0;
    field_b0 = 0;
    field_b8 = nullptr;
    if (p1_ == nullptr) {
        return;
    }
    field_b8 = p1_;
    Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p1_->field_8), 1);
}

// 0x7101634260
void Unk_1634260(void* a0, u64 a1, void* a2, void* a3, void* a4, void* a5, void* a6) {
    Unk_1634260_Self* self = static_cast<Unk_1634260_Self*>(a0);
    Unk_1634260_Arg2* p2_ = static_cast<Unk_1634260_Arg2*>(a2);
    Unk_1634260_Arg3* p3_ = static_cast<Unk_1634260_Arg3*>(a3);
    bool* p4_ = static_cast<bool*>(a4);
    Unk_1634260_Arg6* p6_ = static_cast<Unk_1634260_Arg6*>(a6);
    if (p6_ == nullptr) {
        void* r0 = Unk_15d2340();
        u64 v0 = self->field_78;
        u32 v1 = self->field_80;
        u32 r1 = Unk_15d2c30(Unk_15d2340());
        Unk_15d2410(r0, v0, v1, r1, static_cast<u16>(Unk_15d2c80(Unk_15d2340())));
    } else {
        u32 r2 = Unk_1618500(Unk_15d7230_call(reinterpret_cast<Unk_15d7230*>(p6_->field_10)));
        u32 r3 = Unk_1618110(Unk_15d7230_call(reinterpret_cast<Unk_15d7230*>(p6_->field_10)));
        u32 v2;
        if (r2 != 0) {
            v2 = r2;
        } else {
            v2 = Unk_15d2c30(Unk_15d2340());
        }
        u32 v3;
        if (static_cast<bool>(static_cast<u16>(r3))) {
            v3 = r3;
        } else {
            v3 = Unk_15d2c80(Unk_15d2340());
        }
        Unk_15d2410(Unk_15d2340(), p6_->field_98, p6_->field_90, v2, static_cast<u16>(v3));
        self->field_70 = 0;
        self->field_68 = p6_;
        self->field_78 = p6_->field_98;
        self->field_80 = p6_->field_90;
        if (!(p6_->vf31() & 0x1000000)) {
            p2_->field_69 = 1;
            p3_->field_69 = 1;
        }
    }
    if (!(self->field_60 & 2)) {
        Unk_1634260_S0* p0 = Unk_GetInstance<Unk_1634260_S0, 0x28>();
        Unk_1634260_S2* p3;
        if (p0 != nullptr) {
            Unk_1634260_S1* p1 = p0->field_10;
            if (p1 != nullptr) {
                Unk_1634260_S2* p2 = p1->field_10;
                p3 = p2;
            } else {
                p3 = nullptr;
            }
        } else {
            p3 = nullptr;
        }
        (&p3->field_78)->vf2();
        if (self->vf23()) {
            self->vf22(a1, p2_, p3_, p4_, a5, p6_);
        } else {
            self->vf21(p2_, p3_, p4_, p6_);
        }
        (&p3->field_78)->vf4();
    } else {
        if (self->vf23()) {
            self->vf22(a1, p2_, p3_, p4_, a5, p6_);
        } else {
            self->vf21(p2_, p3_, p4_, p6_);
        }
    }
    if (self->field_70 == 0) {
        self->field_70 = 0;
        self->field_68 = nullptr;
        self->field_78 = 0;
        self->field_80 = 0;
    }
    Unk_15d2720(Unk_15d2340());
    if (!(self->field_60 & 8)) {
        return;
    }
    *p4_ = false;
}

// 0x7101638220
void Unk_1638220(nn::nex::ClientProtocol* a0) {
    Unk_1638220_Self* self = reinterpret_cast<Unk_1638220_Self*>(a0);
    new (self) Unk_2454328;
    Unk_1638220_Self_88* p0 = self->field_88;
    if (p0 != nullptr) {
        u32 v0 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p0->field_8), -1);
        if (v0 == 0 && p0->field_c == 0) {
            p0->field_c = 1;
            p0->vf1();
        }
        self->field_88 = nullptr;
    }
    Unk_15cac40(self);
}

// 0x7101638330
void Unk_1638330(void* a0) {
    Unk_1638330_Self* self = static_cast<Unk_1638330_Self*>(a0);
    new (self) Unk_2454328;
    Unk_1638330_Self_88* p0 = self->field_88;
    if (p0 != nullptr) {
        u32 v0 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p0->field_8), -1);
        if (v0 == 0 && p0->field_c == 0) {
            p0->field_c = 1;
            p0->vf1();
        }
        self->field_88 = nullptr;
    }
    Unk_15cac40(self);
    Unk_15b6e10(self);
}

// 0x7101638510
void Unk_1638510(void* a0) {
    Unk_1638510_Self* self = static_cast<Unk_1638510_Self*>(a0);
    new (self) Unk_2454328;
    Unk_1638510_Self_88* p0 = self->field_88;
    if (p0 != nullptr) {
        u32 v0 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p0->field_8), -1);
        if (v0 == 0 && p0->field_c == 0) {
            p0->field_c = 1;
            p0->vf1();
        }
        self->field_88 = nullptr;
    }
    Unk_15cac40(self);
    Unk_15b6e10(self);
}
