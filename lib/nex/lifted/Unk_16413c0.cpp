// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <atomic>
#include <map>
#include <new>
#include <types.h>

struct Unk_15dd720;
namespace nn { namespace nex { struct Buffer; } }
namespace nn { namespace nex { struct CallContext; } }
namespace nn { namespace nex { struct Job; } }
namespace nn { namespace nex { struct ProtocolCallContext; } }
namespace nn { namespace nex { struct StationURL; } }
namespace nn { namespace nex { struct StepSequenceJob; } }
namespace nn { namespace nex { struct String; } }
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
struct Unk_SafeBool {
    void Unk_6a5220() const;
};
typedef void (Unk_SafeBool::*Unk_Truth)() const;
inline Unk_Truth Unk_ToBool(bool ok) {
    return ok ? &Unk_SafeBool::Unk_6a5220 : nullptr;
}
struct Unk_16413c0_Arg1;
struct Unk_16413c0_Self {
    u64 _0[0xd];
    Unk_16413c0_Arg1* field_68;
};
PKMN_OFFSET_ASSERT(Unk_16413c0_Self, field_68, 0x68);
struct Unk_16413c0_Arg1 {
    virtual void vf0();
    virtual Unk_16413c0_Arg1* vf1();
    u32 field_8;
    u8 field_c;
};
PKMN_OFFSET_ASSERT(Unk_16413c0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16413c0_Arg1, field_c, 0xc);
struct Unk_16418f0_Self_d0_20 {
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
    virtual void vf25(u64, u32, u64);
};
struct Unk_16418f0_Self_d0 {
    u64 _0[0x4];
    Unk_16418f0_Self_d0_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_16418f0_Self_d0, field_20, 0x20);
struct Unk_16418f0_Self {
    u64 _0[0x1a];
    Unk_16418f0_Self_d0* field_d0;
    u8 field_d8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16418f0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_16418f0_Self, field_d8, 0xd8);
struct Unk_1641d10_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_1641d10_Self_d0 {
    u64 _0[0x4];
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_1641d10_Self_d0, field_20, 0x20);
struct Unk_1641d10_Self {
    u64 _0[0x1a];
    Unk_1641d10_Self_d0* field_d0;
    Unk_1641d10_Self_d0* field_d8;
    u64 field_e0;
};
PKMN_OFFSET_ASSERT(Unk_1641d10_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_1641d10_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_1641d10_Self, field_e0, 0xe0);
struct Unk_1641d10_S1;
struct Unk_1641d10_S0 {
    u64 _0[0x2];
    Unk_1641d10_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1641d10_S0, field_10, 0x10);
struct Unk_1641d10_S2 {
    u64 _0[0xf];
    Unk_1641d10_S3 field_78;
};
PKMN_OFFSET_ASSERT(Unk_1641d10_S2, field_78, 0x78);
struct Unk_1641d10_S1 {
    u64 _0[0x2];
    Unk_1641d10_S2* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1641d10_S1, field_10, 0x10);
struct Unk_1642780_Self_3e8;
struct Unk_1642780_Self_3f0;
struct Unk_1642780_Self_490;
struct Unk_1642780_Self_4c0;
struct Unk_2455740 {
    virtual ~Unk_2455740();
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
    Unk_2455740() {}
    u8 _8[0xa0];
    u8 field_a8[0x28];
    u64 field_d0;
    u8 field_d8[0x30];
    u8 field_108[0x30];
    u8 field_138[0x90];
    u8 field_1c8[0xf0];
    u8 field_2b8[0x40];
    u8 field_2f8[0x80];
    u8 field_378[0x70];
    Unk_1642780_Self_3e8* field_3e8;
    Unk_1642780_Self_3f0* field_3f0;
    u64 field_3f8;
    u8 field_400[0x90];
    Unk_1642780_Self_490* field_490;
    u8 _498[0x28];
    Unk_1642780_Self_4c0* field_4c0;
    u8 field_4c8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2455740, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2455740, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_2455740, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_2455740, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_2455740, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_2455740, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_2455740, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_2455740, field_2f8, 0x2f8);
PKMN_OFFSET_ASSERT(Unk_2455740, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_2455740, field_3e8, 0x3e8);
PKMN_OFFSET_ASSERT(Unk_2455740, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_2455740, field_3f8, 0x3f8);
PKMN_OFFSET_ASSERT(Unk_2455740, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_2455740, field_490, 0x490);
PKMN_OFFSET_ASSERT(Unk_2455740, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_2455740, field_4c8, 0x4c8);
struct Unk_1642780_Self_490 {
    virtual void vf0();
    virtual void vf1();
    u32 field_8;
    u8 field_c;
};
PKMN_OFFSET_ASSERT(Unk_1642780_Self_490, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1642780_Self_490, field_c, 0xc);
struct Unk_1642780_Self_4c0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_1642780_Self_4c0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1642780_Self_4c0, field_c, 0xc);
struct nn::nex::StationURL {
    ~StationURL();
};
struct Unk_1642780_Self_3e8_8 {
    Unk_1642780_Self_3e8* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1642780_Self_3e8_8, field_0, 0x0);
struct nn::nex::Buffer {
    ~Buffer();
};
struct nn::nex::ProtocolCallContext {
    ~ProtocolCallContext();
};
struct Unk_244f928 {
    ~Unk_244f928();
};
struct nn::nex::String {
    void Unk_15bc310();
    void operator=(const nn::nex::String&);
};
struct Unk_1642780_Self_3f0 {
    Unk_1642780_Self_3e8* field_0;
    Unk_1642780_Self_3f0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1642780_Self_3f0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1642780_Self_3f0, field_8, 0x8);
struct Unk_1642780_Self_3e8 {
    u64 _0[0x1];
    Unk_1642780_Self_3e8_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1642780_Self_3e8, field_8, 0x8);
struct nn::nex::StepSequenceJob {
    struct Step;
    ~StepSequenceJob();
    void Unk_15cc060(const nn::nex::StepSequenceJob::Step&);
    u64 _0[0x15];
    u32 field_a8;
    u8 _ac[0x4];
    u8 field_b0[0x28];
    u32 field_d8;
    u8 _dc[0x4];
    u64 field_e0;
    u8 _e8[0xe8];
    u64 field_1d0;
};
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_1d0, 0x1d0);
struct Unk_2456418 {
    virtual void vf0();
    virtual void vf1();
    Unk_2456418() {}
};
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
struct Unk_2455148 {
    virtual void vf0();
    virtual void vf1();
    Unk_2455148() {}
};
struct Unk_1644240_Self_48;
struct Unk_1644240_Self_50;
struct Unk_1644240_Arg1;
struct Unk_1644240_Self {
    u64 _0[0x9];
    Unk_1644240_Self_48* field_48;
    Unk_1644240_Self_50* field_50;
    u8 _58[0x8];
    Unk_1644240_Arg1* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1644240_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1644240_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1644240_Self, field_60, 0x60);
struct Unk_1644240_Self_48_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    u8 _8[0x8];
    Unk_1644240_Arg1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1644240_Self_48_10, field_10, 0x10);
struct Unk_1644240_Arg1 {
    virtual void vf0();
    virtual Unk_1644240_Arg1* vf1();
    u32 field_8;
    u8 field_c;
};
PKMN_OFFSET_ASSERT(Unk_1644240_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1644240_Arg1, field_c, 0xc);
struct Unk_1644240_Self_50 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(void*);
    u8 _8[0x8];
    Unk_1644240_Arg1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1644240_Self_50, field_10, 0x10);
struct Unk_1644240_Self_48 {
    u64 _0[0x2];
    Unk_1644240_Self_48_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1644240_Self_48, field_10, 0x10);
struct Unk_1645450_Self_490;
struct Unk_1645450_Self_498;
struct Unk_1645450_Self_4a0;
struct Unk_1645450_Self {
    u64 _0[0x92];
    Unk_1645450_Self_490* field_490;
    Unk_1645450_Self_498* field_498;
    Unk_1645450_Self_4a0* field_4a0;
    u8 _4a8[0x8];
    u8 field_4b0;
};
PKMN_OFFSET_ASSERT(Unk_1645450_Self, field_490, 0x490);
PKMN_OFFSET_ASSERT(Unk_1645450_Self, field_498, 0x498);
PKMN_OFFSET_ASSERT(Unk_1645450_Self, field_4a0, 0x4a0);
PKMN_OFFSET_ASSERT(Unk_1645450_Self, field_4b0, 0x4b0);
struct Unk_1645450_Self_490 {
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
    u32 field_8;
    u8 field_c;
};
PKMN_OFFSET_ASSERT(Unk_1645450_Self_490, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1645450_Self_490, field_c, 0xc);
struct Unk_1645450_Self_498 {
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
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34(u64, u64);
};
struct Unk_1645450_Self_4a0 {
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
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34(u64, u64);
};
struct nn::nex::Job {
    void Unk_15c5ee0();
    ~Job();
    u64 _0[0x15];
    u32 field_a8;
    u8 _ac[0x3c];
    u8 field_e8[0x8];
};
PKMN_OFFSET_ASSERT(nn::nex::Job, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(nn::nex::Job, field_e8, 0xe8);
struct Unk_1646320_S0 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1646320_S0, field_18, 0x18);
struct Unk_15bbc10 {
    s32 field_0;
    u8 _4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_15bbc10, field_0, 0x0);
struct Unk_1646320_S1 {
    u64 _0[0x2];
    Unk_1646320_S0* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1646320_S1, field_10, 0x10);
struct Unk_1646810_S0 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1646810_S0, field_18, 0x18);
struct Unk_1646810_S1 {
    u64 _0[0x2];
    Unk_1646810_S0* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1646810_S1, field_10, 0x10);
struct Unk_1646d90_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_1646d90_Local80 {
    u8 field_0;
    u8 _1[0x7];
    u64 field_8;
    u64 field_10;
    const char* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1646d90_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1646d90_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1646d90_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1646d90_Local80, field_18, 0x18);
struct Unk_1646d90_S2;
struct Unk_1646d90_S1 {
    u64 _0[0x2];
    Unk_1646d90_S2* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1646d90_S1, field_10, 0x10);
struct Unk_1646d90_S3 {
    u64 _0[0xf];
    Unk_1646d90_S4 field_78;
};
PKMN_OFFSET_ASSERT(Unk_1646d90_S3, field_78, 0x78);
struct Unk_1646d90_S2 {
    u64 _0[0x2];
    Unk_1646d90_S3* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1646d90_S2, field_10, 0x10);
struct Unk_1646d90_S0 {
    u64 _0[0x3];
};
struct Unk_244dbc8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dbc8() {}
};
struct Unk_16473f0_Self_8;
struct Unk_16473f0_Self_20;
struct Unk_16473f0_Self {
    u64 _0[0x1];
    Unk_16473f0_Self_8* field_8;
    void* field_10;
    u8 _18[0x8];
    Unk_16473f0_Self_20* field_20;
    void* field_28;
};
PKMN_OFFSET_ASSERT(Unk_16473f0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16473f0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16473f0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_16473f0_Self, field_28, 0x28);
struct Unk_16473f0_Self_20_28 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_16473f0_Self_20 {
    u64 _0[0x5];
    Unk_16473f0_Self_20_28* field_28;
};
PKMN_OFFSET_ASSERT(Unk_16473f0_Self_20, field_28, 0x28);
struct Unk_16473f0_Self_8_28 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_16473f0_Self_8 {
    u64 _0[0x5];
    Unk_16473f0_Self_8_28* field_28;
};
PKMN_OFFSET_ASSERT(Unk_16473f0_Self_8, field_28, 0x28);
struct Unk_2455988 {
    virtual ~Unk_2455988();
    Unk_2455988() {}
};
struct Unk_16482f0_Self_10;
struct Unk_16482f0_Arg1 {
    u64 _0[0x17];
    Unk_16482f0_Self_10* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_16482f0_Arg1, field_b8, 0xb8);
struct Unk_16482f0_Self_10 {
    u64 _0[0x3];
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_16482f0_Self_10, field_18, 0x18);
struct Unk_16482f0_S0 {
    u64 _0[0x2];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_16482f0_S0, field_10, 0x10);
struct Unk_16482f0_Self {
    u64 _0[0x2];
    Unk_16482f0_Self_10* field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16482f0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16482f0_Self, field_20, 0x20);
struct Unk_1648830_Self_130;
struct Unk_1648830_Self_138;
struct Unk_1648830_Self_140;
struct Unk_1648830_Self_2b0;
struct Unk_1648830_Self_2b8;
struct Unk_1648830_Self_3f0;
struct Unk_2455ae0 {
    virtual ~Unk_2455ae0();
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
    Unk_2455ae0() {}
    u8 _8[0x60];
    u8 field_68[0xc8];
    Unk_1648830_Self_130* field_130;
    Unk_1648830_Self_138* field_138;
    Unk_1648830_Self_140* field_140;
    u8 _148[0x8];
    u8 field_150[0xc0];
    u8 field_210[0xa0];
    Unk_1648830_Self_2b0* field_2b0;
    Unk_1648830_Self_2b8* field_2b8;
    u64 field_2c0;
    u8 field_2c8[0x88];
    u8 field_350[0xa0];
    Unk_1648830_Self_3f0* field_3f0;
};
PKMN_OFFSET_ASSERT(Unk_2455ae0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2455ae0, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_2455ae0, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_2455ae0, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_2455ae0, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_2455ae0, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_2455ae0, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_2455ae0, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_2455ae0, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_2455ae0, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_2455ae0, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_2455ae0, field_3f0, 0x3f0);
struct Unk_1648830_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_1648830_Self_3f0 {
    virtual void vf0();
    virtual void vf1();
    u32 field_8;
    u8 field_c;
};
PKMN_OFFSET_ASSERT(Unk_1648830_Self_3f0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1648830_Self_3f0, field_c, 0xc);
struct Unk_1648830_Self_138 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_1648830_Self_140 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_1648830_Self_2b0_8 {
    Unk_1648830_Self_2b0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1648830_Self_2b0_8, field_0, 0x0);
struct Unk_1648830_Self_2b8_10 {
    virtual void vf0();
};
struct Unk_1648830_Self_130 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_1648830_Self_130, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1648830_Self_130, field_c, 0xc);
struct Unk_1648830_S1;
struct Unk_1648830_S0 {
    u64 _0[0x2];
    Unk_1648830_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1648830_S0, field_10, 0x10);
struct Unk_1648830_Self_2b8 {
    Unk_1648830_Self_2b0* field_0;
    Unk_1648830_Self_2b8* field_8;
    Unk_1648830_Self_2b8_10 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1648830_Self_2b8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1648830_Self_2b8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1648830_Self_2b8, field_10, 0x10);
struct Unk_1648830_Self_2b0 {
    u64 _0[0x1];
    Unk_1648830_Self_2b0_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1648830_Self_2b0, field_8, 0x8);
struct Unk_1648830_S2 {
    u64 _0[0xf];
    Unk_1648830_S3 field_78;
};
PKMN_OFFSET_ASSERT(Unk_1648830_S2, field_78, 0x78);
struct Unk_1648830_S1 {
    u64 _0[0x2];
    Unk_1648830_S2* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1648830_S1, field_10, 0x10);
struct Unk_2456378 {
    virtual void vf0();
    virtual void vf1();
    Unk_2456378() {}
};
struct Unk_16499f0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual bool vf4();
};
struct Unk_16499f0_S1;
struct Unk_16499f0_S0 {
    u64 _0[0x2];
    Unk_16499f0_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_16499f0_S0, field_10, 0x10);
struct Unk_16499f0_Arg1_0 {
    u64 _0[0x8];
    u32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_16499f0_Arg1_0, field_40, 0x40);
struct Unk_16499f0_S2 {
    u64 _0[0xf];
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_16499f0_S2, field_78, 0x78);
struct Unk_16499f0_S1 {
    u64 _0[0x2];
    Unk_16499f0_S2* field_10;
};
PKMN_OFFSET_ASSERT(Unk_16499f0_S1, field_10, 0x10);
struct Unk_2450910_0 {
    virtual ~Unk_2450910_0() {}
    virtual void vf2() = 0;
    virtual void vf3() = 0;
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7() = 0;
    virtual void vf8() = 0;
    virtual void vf9() = 0;
    virtual void vf10() = 0;
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16() = 0;
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26() = 0;
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
};
struct Unk_2450910 : Unk_2450910_0 {
    ~Unk_2450910();
    u8 _8[0x40];
};
struct Unk_164a950_Self_48;
struct Unk_164a950_Self_50;
struct Unk_2455c88 : Unk_2450910 {
    ~Unk_2455c88();
    virtual void vf2();
    virtual void vf3();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf16();
    virtual void vf26();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    static void operator delete(void* p) { Unk_15b6e10(p); }
    Unk_164a950_Self_48* field_48;
    Unk_164a950_Self_50* field_50;
};
PKMN_OFFSET_ASSERT(Unk_2455c88, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2455c88, field_50, 0x50);
struct Unk_164a950_Self_50 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_164a950_Self_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_164a950_Self_48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_164a950_Self_48, field_c, 0xc);
struct Unk_164b7b0_Arg1_30;
struct Unk_164b7b0_Arg1 {
    void* field_0;
    void* field_8;
    u8 _10[0x20];
    Unk_164b7b0_Arg1_30* field_30;
};
PKMN_OFFSET_ASSERT(Unk_164b7b0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_164b7b0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_164b7b0_Arg1, field_30, 0x30);
struct Unk_164b7b0_Arg1_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_164b7b0_Arg1_30, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_164b7b0_Arg1_30, field_c, 0xc);
void Unk_15b9390(u64);
u32* Unk_6a5230(void*);
void Unk_15b8dc0(const char*, u32, u32, u32);
extern u8 Unk_27f3770;
extern u8 Unk_27f3838;
extern void* Unk_27f3830;
void Unk_15d8b20(void*);
void* Unk_15c5e40(void*, u32);
void Unk_15c95d0(nn::nex::CallContext*, u32, Unk_15bbc10, bool);
void Unk_15c90e0(void*);
void Unk_1646f00(void*);
void Unk_15bbc30(Unk_15bbc10*, const bool&);
void Unk_1638870(u64, void*);
u32 Unk_15dacb0(void*);
bool Unk_15eae80(void*, void*);
u16 Unk_15dd720_call(Unk_15dd720*);
bool Unk_15e73c0(void*, void*, void*);
bool Unk_1635770(void*, void*, void*, void*);
void Unk_15ce0f0(u64, u32);
void Unk_164b7b0(u64, void*);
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

// 0x71016413c0
Unk_16413c0_Arg1* Unk_16413c0(void* a0, void* a1) {
    Unk_16413c0_Self* self = static_cast<Unk_16413c0_Self*>(a0);
    Unk_16413c0_Arg1* p1_ = static_cast<Unk_16413c0_Arg1*>(a1);
    Unk_16413c0_Arg1* p0 = self->field_68;
    Unk_16413c0_Arg1* p2;
    if (p0 != nullptr) {
        u32 v0 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p0->field_8), -1);
        Unk_16413c0_Arg1* p1;
        if (v0 == 0 && p0->field_c == 0) {
            p0->field_c = 1;
            Unk_16413c0_Arg1* r0 = p0->vf1();
            p1 = r0;
        } else {
            p1 = p0;
        }
        self->field_68 = nullptr;
        p2 = p1;
    } else {
        p2 = nullptr;
    }
    if (p1_ == nullptr) {
        return p2;
    }
    self->field_68 = p1_;
    Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p1_->field_8), 1);
    return p2;
}

// 0x71016418f0
void Unk_16418f0(void* a0, u64 a1, u32 a2, u64 a3) {
    Unk_16418f0_Self* self = static_cast<Unk_16418f0_Self*>(a0);
    Unk_16418f0_Self_d0* p0 = self->field_d0;
    if (p0 == reinterpret_cast<Unk_16418f0_Self_d0*>(self->field_d8)) {
        return;
    }
    Unk_16418f0_Self_d0* p1 = p0;
    do {
        p1->field_20->vf25(a1, a2, a3);
        Unk_16418f0_Self_d0* p2 = reinterpret_cast<Unk_16418f0_Self_d0*>(std::__1::__tree_next_iter<std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*>(reinterpret_cast<std::__1::__tree_node_base<void*>*>(p1)));
        Unk_16418f0_Self_d0* p3 = p2;
        p1 = p3;
    } while (p1 != reinterpret_cast<Unk_16418f0_Self_d0*>(self->field_d8));
}

// 0x7101641d10
bool Unk_1641d10(void* a0, u64 a1) {
    Unk_1641d10_Self* self = static_cast<Unk_1641d10_Self*>(a0);
    Unk_1641d10_S0* p0 = Unk_GetInstance<Unk_1641d10_S0, 0x28>();
    Unk_1641d10_S2* p3;
    if (p0 != nullptr) {
        Unk_1641d10_S1* p1 = p0->field_10;
        if (p1 != nullptr) {
            Unk_1641d10_S2* p2 = p1->field_10;
            p3 = p2;
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    (&p3->field_78)->vf2();
    Unk_1641d10_Self_d0* p4 = self->field_d8;
    bool v1;
    if (p4 != nullptr) {
        Unk_1641d10_Self_d0* p5 = p4;
        Unk_1641d10_Self_d0* p6 = reinterpret_cast<Unk_1641d10_Self_d0*>(&self->field_d8);
        do {
            u64 v0 = p5->field_20;
            Unk_1641d10_Self_d0* p7 = v0 < a1 ? p6 : p5;
            Unk_1641d10_Self_d0* p8 = reinterpret_cast<Unk_1641d10_Self_d0*>(reinterpret_cast<u64*>(p5)[v0 < a1]);
            p5 = p8;
            p6 = p7;
        } while (p5 != nullptr);
        if (p6 == reinterpret_cast<Unk_1641d10_Self_d0*>(&self->field_d8) || p6->field_20 > a1) {
            v1 = false;
        } else {
            Unk_1641d10_Self_d0* p9 = reinterpret_cast<Unk_1641d10_Self_d0*>(std::__1::__tree_next_iter<std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*>(reinterpret_cast<std::__1::__tree_node_base<void*>*>(p6)));
            Unk_1641d10_Self_d0* p10 = p9;
            if (self->field_d0 == p6) {
                self->field_d0 = p10;
            }
            --self->field_e0;
            std::__1::__tree_remove<std::__1::__tree_node_base<void*>*>(reinterpret_cast<std::__1::__tree_node_base<void*>*>(p4), reinterpret_cast<std::__1::__tree_node_base<void*>*>(p6));
            Unk_15b9390(reinterpret_cast<u64>(p6));
            v1 = true;
        }
    } else {
        v1 = false;
    }
    (&p3->field_78)->vf4();
    return v1;
}

// 0x7101642780
Unk_2455740::~Unk_2455740() {
    new (this) Unk_2455740;
    Unk_1642780_Self_490* p0 = field_490;
    if (p0 != nullptr) {
        u32 v0 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p0->field_8), -1);
        if (v0 == 0 && p0->field_c == 0) {
            p0->field_c = 1;
            p0->vf1();
        }
        field_490 = nullptr;
    }
    u64 v1 = field_d0;
    if (v1 != 0) {
        Unk_15b9390(v1 - 4);
    }
    Unk_15d8b20(field_4c8);
    new (reinterpret_cast<u8*>(this) + 0x4b8) Unk_2456418;
    Unk_1642780_Self_4c0* p1 = field_4c0;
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
    new (reinterpret_cast<u8*>(this) + 0x368) Unk_2455148;
    reinterpret_cast<nn::nex::StationURL*>(field_400)->~StationURL();
    Unk_1642780_Self_3f0* p2 = reinterpret_cast<Unk_1642780_Self_3f0*>(&field_3e8);
    if (field_3f8 != 0) {
        Unk_1642780_Self_3f0* p3 = field_3f0;
        Unk_1642780_Self_3e8* p4 = field_3e8;
        Unk_1642780_Self_3e8_8* p5 = p4->field_8;
        Unk_1642780_Self_3e8* p6 = p3->field_0;
        p6->field_8 = p5;
        p4->field_8->field_0 = p6;
        field_3f8 = 0;
        Unk_1642780_Self_3f0* p7 = p3;
        while (p7 != p2) {
            Unk_1642780_Self_3f0* p8 = p7->field_8;
            Unk_15b9390(reinterpret_cast<u64>(p7));
            p7 = p8;
        }
    }
    reinterpret_cast<nn::nex::StationURL*>(field_378)->~StationURL();
    reinterpret_cast<nn::nex::StationURL*>(field_2f8)->~StationURL();
    reinterpret_cast<nn::nex::Buffer*>(field_2b8)->~Buffer();
    reinterpret_cast<nn::nex::ProtocolCallContext*>(field_1c8)->~ProtocolCallContext();
    reinterpret_cast<Unk_244f928*>(field_138)->~Unk_244f928();
    new (reinterpret_cast<u8*>(this) + 0x108) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(field_108)->Unk_15bc310();
    new (reinterpret_cast<u8*>(this) + 0xd8) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(field_d8)->Unk_15bc310();
    new (reinterpret_cast<u8*>(this) + 0xa8) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(field_a8)->Unk_15bc310();
    reinterpret_cast<nn::nex::StepSequenceJob*>(this)->~StepSequenceJob();
}

// 0x7101644240
Unk_1644240_Arg1* Unk_1644240(void* a0, void* a1) {
    Unk_1644240_Self* self = static_cast<Unk_1644240_Self*>(a0);
    Unk_1644240_Arg1* p1_ = static_cast<Unk_1644240_Arg1*>(a1);
    self->field_60 = p1_;
    Unk_1644240_Self_48_10* p0 = self->field_48->field_10;
    p0->vf8();
    Unk_1644240_Arg1* p1 = p0->field_10;
    if (p1 != nullptr) {
        u32 v0 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p1->field_8), -1);
        if (v0 == 0 && p1->field_c == 0) {
            p1->field_c = 1;
            p1->vf1();
        }
        p0->field_10 = nullptr;
    }
    if (p1_ != nullptr) {
        p0->field_10 = p1_;
        Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p1_->field_8), 1);
    }
    Unk_1644240_Self_50* p2 = self->field_50;
    Unk_1644240_Arg1* p3 = self->field_60;
    p2->vf8(p3);
    Unk_1644240_Arg1* p4 = p2->field_10;
    Unk_1644240_Arg1* p6;
    if (p4 != nullptr) {
        u32 v1 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p4->field_8), -1);
        Unk_1644240_Arg1* p5;
        if (v1 == 0 && p4->field_c == 0) {
            p4->field_c = 1;
            Unk_1644240_Arg1* r0 = p4->vf1();
            p5 = r0;
        } else {
            p5 = p4;
        }
        p2->field_10 = nullptr;
        p6 = p5;
    } else {
        p6 = nullptr;
    }
    if (p3 == nullptr) {
        return p6;
    }
    p2->field_10 = p3;
    Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p3->field_8), 1);
    return p6;
}

// 0x7101645450
void Unk_1645450(void* a0) {
    Unk_1645450_Self* self = static_cast<Unk_1645450_Self*>(a0);
    if (self->field_4b0 != 0) {
        return;
    }
    self->field_4b0 = 1;
    Unk_1645450_Self_490* p0 = self->field_490;
    if (p0 != nullptr) {
        p0->vf9();
        Unk_1645450_Self_490* p1 = self->field_490;
        u32 v0 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p1->field_8), -1);
        if (v0 == 0 && p1->field_c == 0) {
            p1->field_c = 1;
            p1->vf1();
        }
        self->field_490 = nullptr;
    }
    Unk_1645450_Self_498* p2 = self->field_498;
    if (p2 != nullptr) {
        p2->vf34(6, 1);
    }
    Unk_1645450_Self_4a0* p3 = self->field_4a0;
    if (p3 == nullptr) {
        return;
    }
    p3->vf34(6, 1);
}

// 0x7101646320
void Unk_1646320(void* a0, u32 a1, void* a2) {
    void* r0 = Unk_15c5e40(Unk_GetInstance<Unk_1646320_S1, 0x28>()->field_10->field_18, static_cast<nn::nex::Job*>(a0)->field_a8);
    if (r0 != nullptr) {
        Unk_Pass(Unk_15c95d0, static_cast<nn::nex::CallContext*>(r0), a1, *static_cast<Unk_15bbc10*>(a2), true);
    }
    static_cast<nn::nex::Job*>(a0)->Unk_15c5ee0();
}

// 0x7101646810
void Unk_1646810(void* a0, void* a1) {
    void* r0 = Unk_15c5e40(Unk_GetInstance<Unk_1646810_S1, 0x28>()->field_10->field_18, static_cast<nn::nex::Job*>(a0)->field_a8);
    if (r0 != nullptr) {
        if (Unk_ToBool(static_cast<Unk_15bbc10*>(a1)->field_0 >= 0)) {
            Unk_Pass(Unk_15c95d0, static_cast<nn::nex::CallContext*>(r0), 2, *static_cast<Unk_15bbc10*>(a1), true);
        } else {
            Unk_Pass(Unk_15c95d0, static_cast<nn::nex::CallContext*>(r0), 3, *static_cast<Unk_15bbc10*>(a1), true);
        }
    } else {
        Unk_15c90e0(static_cast<nn::nex::Job*>(a0)->field_e8);
    }
    static_cast<nn::nex::Job*>(a0)->Unk_15c5ee0();
}

// 0x7101646d90
Unk_1646d90_S0 Unk_1646d90(void* a0, u32 a1, void* a2, u32 a3, u64 a4, u64 a5) {
    Unk_1646d90_S0 result;
    Unk_1646d90_S1* p0 = Unk_GetInstance<Unk_1646d90_S1, 0x28>();
    Unk_1646d90_S3* p3;
    if (p0 != nullptr) {
        Unk_1646d90_S2* p1 = p0->field_10;
        if (p1 != nullptr) {
            Unk_1646d90_S3* p2 = p1->field_10;
            p3 = p2;
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    (&p3->field_78)->vf2();
    nn::nex::String* p4 = reinterpret_cast<nn::nex::String*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_b0);
    static_cast<nn::nex::StepSequenceJob*>(a0)->field_a8 = a1;
    *p4 = *static_cast<nn::nex::String*>(a2);
    static_cast<nn::nex::StepSequenceJob*>(a0)->field_d8 = a3;
    static_cast<nn::nex::StepSequenceJob*>(a0)->field_e0 = a4;
    static_cast<nn::nex::StepSequenceJob*>(a0)->field_1d0 = a5;
    Unk_1646d90_Local80 l0;
    new (&l0) Unk_244dbc8;
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1646f00));
    l0.field_10 = 0;
    l0.field_18 = "";
    static_cast<nn::nex::StepSequenceJob*>(a0)->Unk_15cc060(*reinterpret_cast<nn::nex::StepSequenceJob::Step*>(&l0));
    l0.field_0 = 1;
    Unk_15bbc30(reinterpret_cast<Unk_15bbc10*>(&result), *reinterpret_cast<bool*>(&l0));
    (&p3->field_78)->vf4();
    return result;
}

// 0x71016473f0
void Unk_16473f0(void* a0) {
    Unk_16473f0_Self* self = static_cast<Unk_16473f0_Self*>(a0);
    new (self) Unk_2455988;
    void* p0 = &self->field_8;
    Unk_16473f0_Self_8* p1 = self->field_8;
    Unk_16473f0_Self_8* p2 = p1;
    for (;;) {
        if (p2 == reinterpret_cast<Unk_16473f0_Self_8*>(&self->field_10)) {
            break;
        }
        Unk_16473f0_Self_8_28* p3 = p2->field_28;
        if (p3 != nullptr) {
            p3->vf1();
        }
        Unk_16473f0_Self_8* p4 = reinterpret_cast<Unk_16473f0_Self_8*>(std::__1::__tree_next_iter<std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*>(reinterpret_cast<std::__1::__tree_node_base<void*>*>(p2)));
        p2 = p4;
    }
    void* p5 = &self->field_20;
    Unk_16473f0_Self_20* p6 = self->field_20;
    Unk_16473f0_Self_20* p7 = p6;
    for (;;) {
        if (p7 == reinterpret_cast<Unk_16473f0_Self_20*>(&self->field_28)) {
            break;
        }
        Unk_16473f0_Self_20_28* p8 = p7->field_28;
        if (p8 != nullptr) {
            p8->vf1();
        }
        Unk_16473f0_Self_20* p9 = reinterpret_cast<Unk_16473f0_Self_20*>(std::__1::__tree_next_iter<std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*>(reinterpret_cast<std::__1::__tree_node_base<void*>*>(p7)));
        p7 = p9;
    }
    Unk_1638870(reinterpret_cast<u64>(p5), self->field_28);
    Unk_1638870(reinterpret_cast<u64>(p0), self->field_10);
}

// 0x71016482f0
bool Unk_16482f0(void* a0, void* a1, void* a2, void* a3) {
    Unk_16482f0_Self* self = static_cast<Unk_16482f0_Self*>(a0);
    Unk_16482f0_Arg1* p1_ = static_cast<Unk_16482f0_Arg1*>(a1);
    Unk_16482f0_Self_10* p0 = p1_->field_b8;
    Unk_16482f0_Self_10* p2;
    if (p0 == nullptr) {
        Unk_16482f0_Self_10* p1 = self->field_10;
        p2 = p1;
    } else {
        p2 = p0;
    }
    u32 v0 = p2->field_18;
    u32 r0 = Unk_15dacb0(a2);
    if (r0 != v0 && Unk_15dacb0(a2) != 0) {
        return false;
    }
    if (!Unk_15eae80(a2, a3)) {
        return false;
    }
    if (!Unk_15dd720_call(static_cast<Unk_15dd720*>(a2))) {
        return false;
    }
    if (!Unk_15dd720_call(static_cast<Unk_15dd720*>(a3))) {
        return false;
    }
    Unk_16482f0_S0* p3 = Unk_GetInstance<Unk_16482f0_S0, 0x18>();
    void* p5;
    if (p3 != nullptr) {
        void* p4 = p3->field_10;
        p5 = p4;
    } else {
        p5 = nullptr;
    }
    if (!Unk_15e73c0(p5, a2, a3)) {
        return false;
    }
    return Unk_1635770(self->field_20, p1_, a2, a3);
}

// 0x7101648830
Unk_2455ae0::~Unk_2455ae0() {
    new (this) Unk_2455ae0;
    Unk_1648830_S0* p0 = Unk_GetInstance<Unk_1648830_S0, 0x28>();
    Unk_1648830_S2* p3;
    if (p0 != nullptr) {
        Unk_1648830_S1* p1 = p0->field_10;
        if (p1 != nullptr) {
            Unk_1648830_S2* p2 = p1->field_10;
            p3 = p2;
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    (&p3->field_78)->vf2();
    Unk_1648830_Self_3f0* p4 = field_3f0;
    if (p4 != nullptr) {
        u32 v0 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p4->field_8), -1);
        if (v0 == 0 && p4->field_c == 0) {
            p4->field_c = 1;
            p4->vf1();
        }
        field_3f0 = nullptr;
    }
    Unk_1648830_Self_138* p5 = field_138;
    if (p5 != nullptr) {
        p5->vf1();
        field_138 = nullptr;
    }
    Unk_1648830_Self_140* p6 = field_140;
    if (p6 != nullptr) {
        p6->vf1();
        field_140 = nullptr;
    }
    (&p3->field_78)->vf4();
    reinterpret_cast<nn::nex::StationURL*>(field_350)->~StationURL();
    reinterpret_cast<nn::nex::StationURL*>(field_2c8)->~StationURL();
    Unk_1648830_Self_2b8* p7 = reinterpret_cast<Unk_1648830_Self_2b8*>(&field_2b0);
    if (field_2c0 != 0) {
        Unk_1648830_Self_2b8* p8 = field_2b8;
        Unk_1648830_Self_2b0* p9 = field_2b0;
        Unk_1648830_Self_2b0_8* p10 = p9->field_8;
        Unk_1648830_Self_2b0* p11 = p8->field_0;
        p11->field_8 = p10;
        p9->field_8->field_0 = p11;
        field_2c0 = 0;
        Unk_1648830_Self_2b8* p12 = p8;
        while (p12 != p7) {
            Unk_1648830_Self_2b8* p13 = p12->field_8;
            (&p12->field_10)->vf0();
            Unk_15b9390(reinterpret_cast<u64>(p12));
            p12 = p13;
        }
    }
    reinterpret_cast<Unk_244f928*>(field_210)->~Unk_244f928();
    reinterpret_cast<nn::nex::ProtocolCallContext*>(field_150)->~ProtocolCallContext();
    new (reinterpret_cast<u8*>(this) + 0x128) Unk_2456378;
    Unk_1648830_Self_130* p14 = field_130;
    if (p14 != nullptr) {
        u32 v1 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p14->field_8), -1);
        if (v1 == 0) {
            p14->vf2();
            u32 v2 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p14->field_c), -1);
            if (v2 == 0) {
                p14->vf1();
            }
        }
    }
    reinterpret_cast<nn::nex::ProtocolCallContext*>(field_68)->~ProtocolCallContext();
    reinterpret_cast<nn::nex::Job*>(this)->~Job();
}

// 0x71016499f0
bool Unk_16499f0(void*, void* a1) {
    Unk_16499f0_Arg1_0** p1_ = static_cast<Unk_16499f0_Arg1_0**>(a1);
    Unk_16499f0_Arg1_0* p0 = *p1_;
    Unk_16499f0_S0* p1 = Unk_GetInstance<Unk_16499f0_S0, 0x28>();
    Unk_16499f0_S2* p4;
    if (p1 != nullptr) {
        Unk_16499f0_S1* p2 = p1->field_10;
        if (p2 != nullptr) {
            Unk_16499f0_S2* p3 = p2->field_10;
            p4 = p3;
        } else {
            p4 = nullptr;
        }
    } else {
        p4 = nullptr;
    }
    reinterpret_cast<Unk_16499f0_S3*>(&p4->field_78)->vf2();
    if (p0->field_40 == 2) {
        Unk_15ce0f0(reinterpret_cast<u64>(p0), 3);
    }
    return reinterpret_cast<Unk_16499f0_S3*>(&p4->field_78)->vf4();
}

// 0x710164a950
Unk_2455c88::~Unk_2455c88() {
    Unk_164a950_Self_50* p0 = field_50;
    if (p0 != nullptr) {
        p0->vf1();
    }
    new (reinterpret_cast<u8*>(this) + 0x40) Unk_2456418;
    Unk_164a950_Self_48* p1 = field_48;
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
}

// 0x710164b7b0
void Unk_164b7b0(u64 a0, void* a1) {
    Unk_164b7b0_Arg1* p1_ = static_cast<Unk_164b7b0_Arg1*>(a1);
    if (p1_ == nullptr) {
        return;
    }
    Unk_164b7b0(a0, p1_->field_0);
    Unk_164b7b0(a0, p1_->field_8);
    new (reinterpret_cast<u8*>(p1_) + 0x28) Unk_2456378;
    Unk_164b7b0_Arg1_30* p0 = p1_->field_30;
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
