// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>
#include <pia/common/Unk_165e060.h>

struct Unk_16a7cc0;
struct Unk_16a8380;
struct Unk_16a8390;
struct Unk_170e810;
struct Unk_170e820;
struct Unk_170e830;
struct Unk_170e840;
struct Unk_170e850;
struct Unk_17315c0;
struct Unk_17315d0;
struct Unk_17315e0;
struct Unk_27fc0a8_type;
namespace nn { namespace pia { namespace session { struct CreateSessionJob; } } }
namespace nn { namespace pia { namespace session { struct DestroySessionJob; } } }
namespace nn { namespace pia { namespace session { struct LeaveSessionJob; } } }
namespace nn { namespace pia { namespace session { struct RandomMatchmakeJob; } } }
namespace nn { namespace pia { namespace transport { struct StationLocation; } } }
template <typename T, typename F> using Unk_Member = F T::*;
template <typename F>
inline u64 Unk_MethodAddress(F function) {
    return *reinterpret_cast<const u64*>(&function);
}
template <typename T>
inline void Unk_SetStep(T* job, u64 function, const char* name) {
    job->field_30 = function;
    job->field_38 = 0;
    job->field_40 = name;
}
template <typename T, typename F>
inline void Unk_SetStep(T* job, F function, const char* name) {
    *reinterpret_cast<F*>(reinterpret_cast<u8*>(job) + 0x30) = function;
    job->field_40 = name;
}
struct Unk_16f3b40_S0 {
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
    virtual bool vf13();
};
struct Unk_16f3b40_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x18];
    u32 field_60;
    u8 field_64[0xbc];
    u8 field_120[0x48];
    u32 field_168;
};
PKMN_OFFSET_ASSERT(Unk_16f3b40_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16f3b40_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16f3b40_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16f3b40_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_16f3b40_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_16f3b40_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_16f3b40_Self, field_168, 0x168);
struct Unk_27fc0a8_Data_0_8;
struct Unk_27fc0a8_Data_0_188;
struct Unk_27fc0a8_Data_0 {
    u64 _0[0x1];
    Unk_27fc0a8_Data_0_8* field_8;
    u8 _10[0x14c];
    bool field_15c;
    u8 _15d[0x5];
    u8 field_162;
    u8 _163[0x25];
    Unk_27fc0a8_Data_0_188* field_188;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_15c, 0x15c);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_162, 0x162);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_188, 0x188);
struct Unk_245f3e8 {
    void CompleteFailure();
};
struct Unk_16f4720_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual bool vf9();
    u8 _8[0x28];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0xcc];
    u32 field_114;
    u8 _118[0x8];
    u8 field_120[0x30];
    u64 field_150;
    u8 _158[0x18];
    u64 field_170;
};
PKMN_OFFSET_ASSERT(Unk_16f4720_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16f4720_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16f4720_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16f4720_Self, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_16f4720_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_16f4720_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_16f4720_Self, field_170, 0x170);
struct Unk_16ee550_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_27fc0a8_Data_0_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(void*);
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual bool vf12(u32, u64);
};
struct Unk_16f4720_Local50 {
    u64 field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_16f4720_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16f4720_Local50, field_8, 0x8);
struct Unk_27fb310_Data_0 {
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
    virtual bool vf11();
};
struct Unk_27fa8b8_Data {
    u64 _0[0x12];
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_27fa8b8_Data, field_90, 0x90);
struct Unk_27fa890_Data_0 {
    u64 _0[0x6];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_30, 0x30);
struct Unk_16f59d0_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x1c];
    u8 field_64[0xbc];
    u8 field_120[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16f59d0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16f59d0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16f59d0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16f59d0_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_16f59d0_Self, field_120, 0x120);
struct Unk_16f5ae0_S0 {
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
    virtual bool vf13();
};
struct Unk_16f5ae0_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x18];
    u32 field_60;
    u8 field_64[0xbc];
    u8 field_120[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16f5ae0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16f5ae0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16f5ae0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16f5ae0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_16f5ae0_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_16f5ae0_Self, field_120, 0x120);
struct Unk_16f5cd0_S0 {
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
    virtual bool vf13();
};
struct Unk_16f5cd0_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x18];
    u32 field_60;
    u8 field_64[0xbc];
    u8 field_120[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16f5cd0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16f5cd0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16f5cd0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16f5cd0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_16f5cd0_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_16f5cd0_Self, field_120, 0x120);
struct Unk_16fd050_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0xa8];
    u32 field_f0;
    u8 _f4[0x6];
    u8 field_fa;
    u8 _fb[0x2d];
    u64 field_128;
    u8 field_130;
    u8 _131[0xdf];
    u64 field_210;
    u8 _218[0x8];
    u8 field_220[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16fd050_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16fd050_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16fd050_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16fd050_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_16fd050_Self, field_fa, 0xfa);
PKMN_OFFSET_ASSERT(Unk_16fd050_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_16fd050_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_16fd050_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_16fd050_Self, field_220, 0x220);
struct Unk_16fd050_Local50 {
    u64 field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_16fd050_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16fd050_Local50, field_8, 0x8);
struct Unk_27fac38_Data {
    u32 _0[0x5];
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_27fac38_Data, field_14, 0x14);
struct Unk_1700cb0_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0xb2];
    u8 field_fa;
    u8 field_fb;
    u8 _fc[0x4];
    u8 field_100[0x30];
    u8 field_130;
    u8 _131[0xef];
    u8 field_220[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1700cb0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1700cb0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1700cb0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1700cb0_Self, field_fa, 0xfa);
PKMN_OFFSET_ASSERT(Unk_1700cb0_Self, field_fb, 0xfb);
PKMN_OFFSET_ASSERT(Unk_1700cb0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1700cb0_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_1700cb0_Self, field_220, 0x220);
struct Unk_1701ab0_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0xb2];
    u8 field_fa;
    u8 field_fb;
    u8 _fc[0x4];
    u8 field_100[0x30];
    u8 field_130;
    u8 _131[0x7];
    u8 field_138[0xe8];
    u8 field_220[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1701ab0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1701ab0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1701ab0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1701ab0_Self, field_fa, 0xfa);
PKMN_OFFSET_ASSERT(Unk_1701ab0_Self, field_fb, 0xfb);
PKMN_OFFSET_ASSERT(Unk_1701ab0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1701ab0_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_1701ab0_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_1701ab0_Self, field_220, 0x220);
struct Unk_17057d0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    u8 _8[0x28];
    Unk_Member<nn::pia::session::LeaveSessionJob, void ()> field_30;
    const char* field_40;
    u8 _48[0x1c];
    u8 field_64[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17057d0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_17057d0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_17057d0_Self, field_64, 0x64);
struct nn::pia::session::LeaveSessionJob {
    void SendMonitoringData();
    void LeaveMesh();
};
struct Unk_1705c60_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x1c];
    u8 field_64[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1705c60_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1705c60_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1705c60_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1705c60_Self, field_64, 0x64);
struct Unk_1706670_S0 {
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
    virtual bool vf13();
};
struct Unk_1706670_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x18];
    u32 field_60;
    u8 field_64[0x2c];
    u8 field_90[0x28];
    u32 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_1706670_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1706670_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1706670_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1706670_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1706670_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_1706670_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1706670_Self, field_b8, 0xb8);
struct nn::pia::session::CreateSessionJob {
    void CompleteFailure();
};
struct Unk_17076e0_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x18];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17076e0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_17076e0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_17076e0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_17076e0_Self, field_60, 0x60);
struct Unk_17076e0_Local30;
struct Unk_17076e0_S0 {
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
    virtual Unk_17076e0_Local30 vf14(void*, u32);
};
struct Unk_17076e0_Local30 {
    Unk_17076e0_Local30() {}
    Unk_17076e0_Local30(const Unk_17076e0_Local30&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_17076e0_Local30, field_0, 0x0);
struct nn::pia::session::DestroySessionJob {
    void SendMonitoringData();
};
struct Unk_1707a40_S0 {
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
    virtual bool vf15();
};
struct Unk_1707a40_Self {
    u64 _0[0x6];
    Unk_Member<nn::pia::session::DestroySessionJob, void ()> field_30;
    const char* field_40;
    u8 _48[0x18];
    u32 field_60;
    u8 field_64[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1707a40_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1707a40_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1707a40_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1707a40_Self, field_64, 0x64);
struct Unk_1709230_S0 {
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
    virtual bool vf13();
};
struct Unk_1709230_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x24];
    u8 field_6c[0xa4];
    u32 field_110;
    u8 field_114[0x6c];
    u32 field_180;
};
PKMN_OFFSET_ASSERT(Unk_1709230_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1709230_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1709230_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1709230_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_1709230_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_1709230_Self, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_1709230_Self, field_180, 0x180);
struct nn::pia::session::RandomMatchmakeJob {
    void CompleteFailure();
    bool Unk_1728c10() const;
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x1c];
    u32 field_64;
    u8 _68[0x4];
    u8 field_6c[0xfc];
    u64 field_168;
    u8 _170[0x18];
    u64 field_188;
};
PKMN_OFFSET_ASSERT(nn::pia::session::RandomMatchmakeJob, field_30, 0x30);
PKMN_OFFSET_ASSERT(nn::pia::session::RandomMatchmakeJob, field_38, 0x38);
PKMN_OFFSET_ASSERT(nn::pia::session::RandomMatchmakeJob, field_40, 0x40);
PKMN_OFFSET_ASSERT(nn::pia::session::RandomMatchmakeJob, field_64, 0x64);
PKMN_OFFSET_ASSERT(nn::pia::session::RandomMatchmakeJob, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(nn::pia::session::RandomMatchmakeJob, field_168, 0x168);
PKMN_OFFSET_ASSERT(nn::pia::session::RandomMatchmakeJob, field_188, 0x188);
struct Unk_1709e70_Local50 {
    u64 field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1709e70_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1709e70_Local50, field_8, 0x8);
struct Unk_170ad30_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x24];
    u8 field_6c[0xa8];
    u8 field_114[0x8];
};
PKMN_OFFSET_ASSERT(Unk_170ad30_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_170ad30_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_170ad30_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_170ad30_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_170ad30_Self, field_114, 0x114);
struct Unk_170ae40_S0 {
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
    virtual bool vf13();
};
struct Unk_170ae40_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x24];
    u8 field_6c[0xa4];
    u32 field_110;
    u8 field_114[0x8];
};
PKMN_OFFSET_ASSERT(Unk_170ae40_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_170ae40_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_170ae40_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_170ae40_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_170ae40_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_170ae40_Self, field_114, 0x114);
struct Unk_170c4b0_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x48];
    void* field_90;
    u8 _98[0x8];
    u64 field_a0;
    u32 field_a8;
    u32 field_ac;
    bool field_b0;
};
PKMN_OFFSET_ASSERT(Unk_170c4b0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_170c4b0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_170c4b0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_170c4b0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_170c4b0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_170c4b0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_170c4b0_Self, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_170c4b0_Self, field_b0, 0xb0);
struct Unk_27fc0a8_Data_0_188 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual u32 vf7();
};
struct Unk_1712c40_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x3b];
    u8 field_83;
    u8 _84[0xc];
    u8 field_90;
    u8 _91[0x21];
    u16 field_b2;
    u8 _b4[0x4];
    u64 field_b8;
    u16 field_c0;
    bool field_c2;
    u8 _c3[0x2d];
    u8 field_f0[0x70];
    u64 field_160;
    u8 _168[0x10];
    u8 field_178[0x80];
    bool field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_1712c40_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1712c40_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1712c40_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1712c40_Self, field_83, 0x83);
PKMN_OFFSET_ASSERT(Unk_1712c40_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1712c40_Self, field_b2, 0xb2);
PKMN_OFFSET_ASSERT(Unk_1712c40_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_1712c40_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_1712c40_Self, field_c2, 0xc2);
PKMN_OFFSET_ASSERT(Unk_1712c40_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_1712c40_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_1712c40_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_1712c40_Self, field_1f8, 0x1f8);
u32 Unk_172be20(void*);
void Unk_16f3760(void*);
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;
void Unk_16f3d30(void*);
Unk_16ee550_Result* Unk_16ee550(u64, u8);
void Unk_16f4a30(void*);
s64* Unk_165c6b0();
extern Unk_27fa890_Data_0* Unk_27fa890;
extern Unk_27fb310_Data_0* Unk_27fb310;
extern Unk_27fa8b8_Data Unk_27fa8b8;
bool Unk_16e3620(void*);
void Unk_172e120(Unk_27fc0a8_type*, u32);
void Unk_172e100(Unk_27fc0a8_type*, u32);
void Unk_16f8540(void*);
void Unk_16dba70(void*);
void Unk_16f8680(void*);
void Unk_16fd760(void*);
extern Unk_27fac38_Data Unk_27fac38;
nn::pia::Unk_165e060 Unk_16a6320(Unk_16a8390*);
void Unk_16a7cc0_set(Unk_16a7cc0*, bool);
void Unk_1700e80(void*);
extern void* Unk_27fb2d8;
nn::pia::Unk_165e060 Unk_16a7300(Unk_16a8390*, const nn::pia::transport::StationLocation*);
void Unk_1701c90(void*);
bool Unk_16e4e50(void*);
void Unk_17058e0(void*);
void Unk_17062c0(void*);
void Unk_17077f0(void*);
void Unk_1707920(void*);
void Unk_1708e30(void*);
void Unk_1709680(void*);
void Unk_170a170(void*);
u32 Unk_17315c0_get(const Unk_17315c0*);
u32 Unk_170e840_get(const Unk_170e840*);
void* Unk_170e830_get(const Unk_170e830*);
void Unk_16eab60(void*, void*, u32);
void Unk_170c6a0(void*);
u64 Unk_170e810_get(const Unk_170e810*);
u32 Unk_17315d0_get(const Unk_17315d0*);
u32 Unk_17315e0_get(const Unk_17315e0*);
void Unk_170c730(void*);
bool Unk_170e820_get(const Unk_170e820*);
void Unk_170c870(void*);
u64 Unk_170e850_get(const Unk_170e850*);
void Unk_170c7d0(void*);
void Unk_16b5c20(void*, u8, u64);
void Unk_17117e0(void*);
void* Unk_16a8380_get(const Unk_16a8380*);
void Unk_16c1160(void*, u32);
extern "C" void* memset(void*, int, unsigned long);

// 0x71016f3b40
u64 Unk_16f3b40(void* a0) {
    Unk_16f3b40_Self* self = static_cast<Unk_16f3b40_Self*>(a0);
    switch (Unk_172be20(Unk_27fc0a8)) {
    case 5:
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_120) = nn::pia::Unk_165e060Value<0xc406>();
        Unk_SetStep(self, &Unk_245f3e8::CompleteFailure, "nex::NexMatchJoinSessionJob::CompleteFailure");
        return 0;
    case 6:
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_120) = nn::pia::Unk_165e060Value<0xa471>();
        Unk_SetStep(self, &Unk_245f3e8::CompleteFailure, "nex::NexMatchJoinSessionJob::CompleteFailure");
        return 0;
    case 7:
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_120) = nn::pia::Unk_165e060Value<0xc420>();
        Unk_SetStep(self, &Unk_245f3e8::CompleteFailure, "nex::NexMatchJoinSessionJob::CompleteFailure");
        return 0;
    case 8:
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_120) = nn::pia::Unk_165e060Value<0xc421>();
        Unk_SetStep(self, &Unk_245f3e8::CompleteFailure, "nex::NexMatchJoinSessionJob::CompleteFailure");
        return 0;
    default: {
        Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
        if (!reinterpret_cast<Unk_16f3b40_S0**>(reinterpret_cast<u8*>(p0) + 0x168)[p0->field_162]->vf13()) {
            return 5;
        }
        if (self->field_60 == 3) {
            if (nn::pia::Unk_165e060(*reinterpret_cast<nn::pia::Unk_165e060*>(self->field_64)) == nn::pia::Unk_165e060Value<0xc406>()) {
                nn::pia::Unk_165e060 l1(*reinterpret_cast<nn::pia::Unk_165e060*>(self->field_64));
                *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_120) = l1;
            } else {
                if (nn::pia::Unk_165e060(*reinterpret_cast<nn::pia::Unk_165e060*>(self->field_64)) == nn::pia::Unk_165e060Value<0xe437>()) {
                    nn::pia::Unk_165e060 l3((0xe437));
                    *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_120) = l3;
                }
            }
        }
        u32 v0 = self->field_168;
        if (v0 != 0) {
            self->field_168 = v0 - 1;
        }
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f3760)), "NexMatchJoinSessionJob::LeaveJoinedMatchmakeSession");
        return 5;
    }
    }
}

// 0x71016f4720
u64 Unk_16f4720(void* a0) {
    Unk_16f4720_Self* self = static_cast<Unk_16f4720_Self*>(a0);
    u64 v0;
    switch (Unk_172be20(Unk_27fc0a8)) {
    case 5: {
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_120) = nn::pia::Unk_165e060Value<0xc406>();
        Unk_SetStep(self, &Unk_245f3e8::CompleteFailure, "nex::NexMatchJoinSessionJob::CompleteFailure");
        v0 = 0;
        break;
    }
    case 6: {
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_120) = nn::pia::Unk_165e060Value<0xa471>();
        Unk_SetStep(self, &Unk_245f3e8::CompleteFailure, "nex::NexMatchJoinSessionJob::CompleteFailure");
        v0 = 0;
        break;
    }
    case 7: {
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_120) = nn::pia::Unk_165e060Value<0xc420>();
        Unk_SetStep(self, &Unk_245f3e8::CompleteFailure, "nex::NexMatchJoinSessionJob::CompleteFailure");
        v0 = 0;
        break;
    }
    case 8: {
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_120) = nn::pia::Unk_165e060Value<0xc421>();
        Unk_SetStep(self, &Unk_245f3e8::CompleteFailure, "nex::NexMatchJoinSessionJob::CompleteFailure");
        v0 = 0;
        break;
    }
    default: {
        if (self->vf9()) {
            *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_120) = nn::pia::Unk_165e060Value<0x6c05>();
            Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f3d30)), "NexMatchJoinSessionJob::LeaveMatchmakeSession");
            v0 = 5;
            break;
        }
        if (Unk_27fa890->field_30 > self->field_150) {
            *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_120) = nn::pia::Unk_165e060Value<0xac5a>();
            Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f3d30)), "NexMatchJoinSessionJob::LeaveMatchmakeSession");
            v0 = 5;
            break;
        }
        Unk_27fc0a8_Data_0_8* p0 = Unk_27fc0a8->field_8;
        Unk_16ee550_Result* r0 = Unk_16ee550(reinterpret_cast<u64>(p0), 0);
        bool v2;
        if (r0 != nullptr) {
            u32 v1 = self->field_114;
            v2 = p0->vf12(v1, r0->vf3());
        } else {
            v2 = true;
        }
        Unk_16ee550_Result* r1 = Unk_16ee550(reinterpret_cast<u64>(p0), 1);
        bool v4;
        if (r1 != nullptr) {
            u32 v3 = self->field_114;
            v4 = (v2 & p0->vf12(v3, r1->vf3())) != 0;
        } else {
            v4 = v2;
        }
        Unk_16ee550_Result* r2 = Unk_16ee550(reinterpret_cast<u64>(p0), 2);
        bool v6;
        if (r2 != nullptr) {
            u32 v5 = self->field_114;
            v6 = (v4 & p0->vf12(v5, r2->vf3())) != 0;
        } else {
            v6 = v4;
        }
        Unk_16ee550_Result* r3 = Unk_16ee550(reinterpret_cast<u64>(p0), 3);
        bool v8;
        bool v9;
        if (r3 != nullptr) {
            u32 v7 = self->field_114;
            v8 = false;
            v9 = (v6 & p0->vf12(v7, r3->vf3())) != 0;
        } else {
            v8 = v6;
            v9 = false;
        }
        bool v10;
        if (!v8) {
            v10 = v9;
        } else {
            v10 = true;
        }
        if (v10) {
            Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f4a30)), "NexMatchJoinSessionJob::GetStationLocation");
            u64 v11 = Unk_27fa890->field_30;
            u64 v12 = self->field_170;
            s64 v13 = *Unk_165c6b0();
            if (Unk_27fb310->vf11()) {
                Unk_27fa8b8.field_90 = static_cast<u32>(static_cast<s64>(v11 - v12) / v13);
                v0 = 0;
                break;
            }
            v0 = 0;
            break;
        }
        Unk_16f4720_Local50 l0;
        l0.field_0 = 0x80000000000;
        l0.field_8 = 0;
        p0->vf7(&l0);
        v0 = 5;
        break;
    }
    }
    return v0;
}

// 0x71016f59d0
u64 Unk_16f59d0(void* a0) {
    Unk_16f59d0_Self* self = static_cast<Unk_16f59d0_Self*>(a0);
    Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
    void* p1 = reinterpret_cast<void**>(reinterpret_cast<u8*>(p0) + 0x168)[p0->field_162];
    switch (Unk_172be20(p0)) {
    case 5:
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_120) = nn::pia::Unk_165e060Value<0xc406>();
        Unk_SetStep(self, &Unk_245f3e8::CompleteFailure, "nex::NexMatchJoinSessionJob::CompleteFailure");
        return 0;
    case 6:
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_120) = nn::pia::Unk_165e060Value<0xa471>();
        Unk_SetStep(self, &Unk_245f3e8::CompleteFailure, "nex::NexMatchJoinSessionJob::CompleteFailure");
        return 0;
    case 7:
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_120) = nn::pia::Unk_165e060Value<0xc420>();
        Unk_SetStep(self, &Unk_245f3e8::CompleteFailure, "nex::NexMatchJoinSessionJob::CompleteFailure");
        return 0;
    case 8:
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_120) = nn::pia::Unk_165e060Value<0xc421>();
        Unk_SetStep(self, &Unk_245f3e8::CompleteFailure, "nex::NexMatchJoinSessionJob::CompleteFailure");
        return 0;
    default: {
        if (!Unk_16e3620(p1)) {
            return 5;
        }
        {
            nn::pia::Unk_165e060 l0(*reinterpret_cast<nn::pia::Unk_165e060*>(self->field_64));
        }
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f3d30)), "NexMatchJoinSessionJob::LeaveMatchmakeSession");
        return 5;
    }
    }
}

// 0x71016f5ae0
u64 Unk_16f5ae0(void* a0) {
    Unk_16f5ae0_Self* self = static_cast<Unk_16f5ae0_Self*>(a0);
    switch (Unk_172be20(Unk_27fc0a8)) {
    case 5:
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_120) = nn::pia::Unk_165e060Value<0xc406>();
        Unk_SetStep(self, &Unk_245f3e8::CompleteFailure, "nex::NexMatchJoinSessionJob::CompleteFailure");
        return 0;
    case 6:
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_120) = nn::pia::Unk_165e060Value<0xa471>();
        Unk_SetStep(self, &Unk_245f3e8::CompleteFailure, "nex::NexMatchJoinSessionJob::CompleteFailure");
        return 0;
    case 7:
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_120) = nn::pia::Unk_165e060Value<0xc420>();
        Unk_SetStep(self, &Unk_245f3e8::CompleteFailure, "nex::NexMatchJoinSessionJob::CompleteFailure");
        return 0;
    case 8:
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_120) = nn::pia::Unk_165e060Value<0xc421>();
        Unk_SetStep(self, &Unk_245f3e8::CompleteFailure, "nex::NexMatchJoinSessionJob::CompleteFailure");
        return 0;
    default: {
        Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
        if (!reinterpret_cast<Unk_16f5ae0_S0**>(reinterpret_cast<u8*>(p0) + 0x168)[p0->field_162 == 0]->vf13()) {
            return 5;
        }
        Unk_172e120(reinterpret_cast<Unk_27fc0a8_type*>(Unk_27fc0a8), 0);
        if (self->field_60 == 3) {
            if (nn::pia::Unk_165e060(*reinterpret_cast<nn::pia::Unk_165e060*>(self->field_64)) == nn::pia::Unk_165e060Value<0xc406>()) {
                nn::pia::Unk_165e060 l1(*reinterpret_cast<nn::pia::Unk_165e060*>(self->field_64));
                *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_120) = l1;
            } else {
                if (nn::pia::Unk_165e060(*reinterpret_cast<nn::pia::Unk_165e060*>(self->field_64)) == nn::pia::Unk_165e060Value<0xe437>()) {
                    nn::pia::Unk_165e060 l3((0xe437));
                    *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_120) = l3;
                }
            }
        }
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f3d30)), "NexMatchJoinSessionJob::LeaveMatchmakeSession");
        return 5;
    }
    }
}

// 0x71016f5cd0
u64 Unk_16f5cd0(void* a0) {
    Unk_16f5cd0_Self* self = static_cast<Unk_16f5cd0_Self*>(a0);
    switch (Unk_172be20(Unk_27fc0a8)) {
    case 5:
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_120) = nn::pia::Unk_165e060Value<0xc406>();
        Unk_SetStep(self, &Unk_245f3e8::CompleteFailure, "nex::NexMatchJoinSessionJob::CompleteFailure");
        return 0;
    case 6:
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_120) = nn::pia::Unk_165e060Value<0xa471>();
        Unk_SetStep(self, &Unk_245f3e8::CompleteFailure, "nex::NexMatchJoinSessionJob::CompleteFailure");
        return 0;
    case 7:
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_120) = nn::pia::Unk_165e060Value<0xc420>();
        Unk_SetStep(self, &Unk_245f3e8::CompleteFailure, "nex::NexMatchJoinSessionJob::CompleteFailure");
        return 0;
    case 8:
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_120) = nn::pia::Unk_165e060Value<0xc421>();
        Unk_SetStep(self, &Unk_245f3e8::CompleteFailure, "nex::NexMatchJoinSessionJob::CompleteFailure");
        return 0;
    default: {
        Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
        if (!reinterpret_cast<Unk_16f5cd0_S0**>(reinterpret_cast<u8*>(p0) + 0x168)[p0->field_162]->vf13()) {
            return 5;
        }
        Unk_172e100(reinterpret_cast<Unk_27fc0a8_type*>(Unk_27fc0a8), 0);
        if (self->field_60 == 3) {
            if (nn::pia::Unk_165e060(*reinterpret_cast<nn::pia::Unk_165e060*>(self->field_64)) == nn::pia::Unk_165e060Value<0xc406>()) {
                nn::pia::Unk_165e060 l1(*reinterpret_cast<nn::pia::Unk_165e060*>(self->field_64));
                *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_120) = l1;
            } else {
                if (nn::pia::Unk_165e060(*reinterpret_cast<nn::pia::Unk_165e060*>(self->field_64)) == nn::pia::Unk_165e060Value<0xe437>()) {
                    nn::pia::Unk_165e060 l3((0xe437));
                    *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_120) = l3;
                }
            }
        }
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f3d30)), "NexMatchJoinSessionJob::LeaveMatchmakeSession");
        return 5;
    }
    }
}

// 0x71016fd050
u64 Unk_16fd050(void* a0) {
    Unk_16fd050_Self* self = static_cast<Unk_16fd050_Self*>(a0);
    u64 v0;
    switch (Unk_172be20(Unk_27fc0a8)) {
    case 5: {
        self->field_fa = 1;
        self->field_130 = 3;
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = nn::pia::Unk_165e060Value<0xc406>();
        Unk_27fc0a8->field_8->vf5();
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8540)), "NexMatchJointSessionJob::ProcessFailure");
        v0 = 0;
        break;
    }
    case 6: {
        self->field_fa = 1;
        self->field_130 = 3;
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = nn::pia::Unk_165e060Value<0xa471>();
        Unk_27fc0a8->field_8->vf5();
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8540)), "NexMatchJointSessionJob::ProcessFailure");
        v0 = 0;
        break;
    }
    case 7: {
        self->field_fa = 1;
        self->field_130 = 3;
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = nn::pia::Unk_165e060Value<0xc420>();
        Unk_27fc0a8->field_8->vf5();
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8540)), "NexMatchJointSessionJob::ProcessFailure");
        v0 = 0;
        break;
    }
    case 8: {
        self->field_fa = 1;
        self->field_130 = 3;
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = nn::pia::Unk_165e060Value<0xc421>();
        Unk_27fc0a8->field_8->vf5();
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8540)), "NexMatchJointSessionJob::ProcessFailure");
        v0 = 0;
        break;
    }
    default: {
        if (Unk_27fa890->field_30 > self->field_210) {
            *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = nn::pia::Unk_165e060Value<0xac5a>();
            Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
            Unk_16dba70(reinterpret_cast<void**>(reinterpret_cast<u8*>(p0) + 0x168)[p0->field_162 == 0]);
            Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8680)), "NexMatchJointSessionJob::StartLeaveMesh");
            v0 = 5;
            break;
        }
        Unk_27fc0a8_Data_0_8* p1 = Unk_27fc0a8->field_8;
        Unk_16ee550_Result* r0 = Unk_16ee550(reinterpret_cast<u64>(p1), 0);
        bool v2;
        if (r0 != nullptr) {
            u32 v1 = self->field_f0;
            v2 = p1->vf12(v1, r0->vf3());
        } else {
            v2 = true;
        }
        Unk_16ee550_Result* r1 = Unk_16ee550(reinterpret_cast<u64>(p1), 1);
        bool v3;
        if (r1 == nullptr) {
            v3 = v2;
        } else {
            u32 v4 = self->field_f0;
            v3 = (v2 & p1->vf12(v4, r1->vf3())) != 0;
        }
        Unk_16ee550_Result* r2 = Unk_16ee550(reinterpret_cast<u64>(p1), 2);
        bool v6;
        if (r2 != nullptr) {
            u32 v5 = self->field_f0;
            v6 = (v3 & p1->vf12(v5, r2->vf3())) != 0;
        } else {
            v6 = v3;
        }
        Unk_16ee550_Result* r3 = Unk_16ee550(reinterpret_cast<u64>(p1), 3);
        bool v8;
        bool v9;
        if (r3 != nullptr) {
            u32 v7 = self->field_f0;
            v8 = false;
            v9 = (v6 & p1->vf12(v7, r3->vf3())) != 0;
        } else {
            v8 = v6;
            v9 = false;
        }
        bool v10;
        if (!v8) {
            v10 = v9;
        } else {
            v10 = true;
        }
        if (v10) {
            u64 v11 = Unk_27fa890->field_30 - self->field_128;
            Unk_27fac38.field_14 = static_cast<u32>(static_cast<s64>(v11) / *Unk_165c6b0());
            Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16fd760)), "NexMatchJointSessionJob::SendNextSessionId");
            v0 = 0;
            break;
        }
        Unk_16fd050_Local50 l0;
        l0.field_0 = 0x2000000000000;
        l0.field_8 = 0;
        p1->vf7(&l0);
        v0 = 5;
        break;
    }
    }
    return v0;
}

// 0x7101700cb0
u64 Unk_1700cb0(void* a0) {
    Unk_1700cb0_Self* self = static_cast<Unk_1700cb0_Self*>(a0);
    switch (Unk_172be20(Unk_27fc0a8)) {
    case 5:
        self->field_fa = 1;
        self->field_130 = 3;
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = nn::pia::Unk_165e060Value<0xc406>();
        Unk_27fc0a8->field_8->vf5();
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8540)), "NexMatchJointSessionJob::ProcessFailure");
        return 0;
    case 6:
        self->field_fa = 1;
        self->field_130 = 3;
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = nn::pia::Unk_165e060Value<0xa471>();
        Unk_27fc0a8->field_8->vf5();
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8540)), "NexMatchJointSessionJob::ProcessFailure");
        return 0;
    case 7:
        self->field_fa = 1;
        self->field_130 = 3;
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = nn::pia::Unk_165e060Value<0xc420>();
        Unk_27fc0a8->field_8->vf5();
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8540)), "NexMatchJointSessionJob::ProcessFailure");
        return 0;
    case 8:
        self->field_fa = 1;
        self->field_130 = 3;
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = nn::pia::Unk_165e060Value<0xc421>();
        Unk_27fc0a8->field_8->vf5();
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8540)), "NexMatchJointSessionJob::ProcessFailure");
        return 0;
    default: {
        if (self->field_fb != 0) {
            *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_100);
            self->field_130 = 6;
            Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8680)), "NexMatchJointSessionJob::StartLeaveMesh");
            return 5;
        }
        Unk_27fc0a8->field_15c = false;
        nn::pia::Unk_165e060 l0 = Unk_16a6320(static_cast<Unk_16a8390*>(Unk_27fb2d8));
        if (l0.m_Value != 0) {
            self->field_130 = 0x1b;
            *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = l0;
            Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
            Unk_16dba70(reinterpret_cast<void**>(reinterpret_cast<u8*>(p0) + 0x168)[p0->field_162 == 0]);
            Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8680)), "NexMatchJointSessionJob::StartLeaveMesh");
        } else {
            Unk_16a7cc0_set(static_cast<Unk_16a7cc0*>(Unk_27fb2d8), true);
            Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1700e80)), "NexMatchJointSessionJob::WaitCreateNextMesh");
        }
        return 5;
    }
    }
}

// 0x7101701ab0
u64 Unk_1701ab0(void* a0) {
    Unk_1701ab0_Self* self = static_cast<Unk_1701ab0_Self*>(a0);
    switch (Unk_172be20(Unk_27fc0a8)) {
    case 5:
        self->field_fa = 1;
        self->field_130 = 3;
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = nn::pia::Unk_165e060Value<0xc406>();
        Unk_27fc0a8->field_8->vf5();
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8540)), "NexMatchJointSessionJob::ProcessFailure");
        return 0;
    case 6:
        self->field_fa = 1;
        self->field_130 = 3;
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = nn::pia::Unk_165e060Value<0xa471>();
        Unk_27fc0a8->field_8->vf5();
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8540)), "NexMatchJointSessionJob::ProcessFailure");
        return 0;
    case 7:
        self->field_fa = 1;
        self->field_130 = 3;
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = nn::pia::Unk_165e060Value<0xc420>();
        Unk_27fc0a8->field_8->vf5();
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8540)), "NexMatchJointSessionJob::ProcessFailure");
        return 0;
    case 8:
        self->field_fa = 1;
        self->field_130 = 3;
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = nn::pia::Unk_165e060Value<0xc421>();
        Unk_27fc0a8->field_8->vf5();
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8540)), "NexMatchJointSessionJob::ProcessFailure");
        return 0;
    default: {
        if (self->field_fb != 0) {
            *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_100);
            self->field_130 = 6;
            Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8680)), "NexMatchJointSessionJob::StartLeaveMesh");
            return 5;
        }
        Unk_27fc0a8->field_15c = false;
        nn::pia::Unk_165e060 l0 = Unk_16a7300(static_cast<Unk_16a8390*>(Unk_27fb2d8), reinterpret_cast<const nn::pia::transport::StationLocation*>(self->field_138));
        u64 v0;
        if (l0.m_Value != 0) {
            self->field_130 = 0x1c;
            *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = l0;
            Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
            Unk_16dba70(reinterpret_cast<void**>(reinterpret_cast<u8*>(p0) + 0x168)[p0->field_162 == 0]);
            v0 = 5;
            Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8680)), "NexMatchJointSessionJob::StartLeaveMesh");
        } else {
            Unk_16a7cc0_set(static_cast<Unk_16a7cc0*>(Unk_27fb2d8), true);
            v0 = 0;
            Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1701c90)), "NexMatchJointSessionJob::WaitJoinNextMesh");
        }
        return v0;
    }
    }
}

// 0x71017057d0
u64 Unk_17057d0(void* a0) {
    Unk_17057d0_Self* self = static_cast<Unk_17057d0_Self*>(a0);
    Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
    void* p1 = reinterpret_cast<void**>(reinterpret_cast<u8*>(p0) + 0x168)[p0->field_162 == 0];
    switch (Unk_172be20(p0)) {
    case 5:
        Unk_27fc0a8->field_8->vf5();
        Unk_SetStep(self, &nn::pia::session::LeaveSessionJob::SendMonitoringData, "nex::NexMatchLeaveSessionJob::SendMonitoringData");
        return 0;
    case 7:
        Unk_27fc0a8->field_8->vf5();
        Unk_SetStep(self, &nn::pia::session::LeaveSessionJob::SendMonitoringData, "nex::NexMatchLeaveSessionJob::SendMonitoringData");
        return 0;
    case 8:
        Unk_27fc0a8->field_8->vf5();
        Unk_SetStep(self, &nn::pia::session::LeaveSessionJob::SendMonitoringData, "nex::NexMatchLeaveSessionJob::SendMonitoringData");
        return 0;
    case 6:
        Unk_27fc0a8->field_8->vf5();
        Unk_SetStep(self, &nn::pia::session::LeaveSessionJob::LeaveMesh, "nex::NexMatchLeaveSessionJob::LeaveMesh");
        return 0;
    default: {
        if (!Unk_16e4e50(p1)) {
            return 5;
        }
        {
            nn::pia::Unk_165e060 l0(*reinterpret_cast<nn::pia::Unk_165e060*>(self->field_64));
        }
        self->vf7();
        return 0;
    }
    }
}

// 0x7101705c60
u64 Unk_1705c60(void* a0) {
    Unk_1705c60_Self* self = static_cast<Unk_1705c60_Self*>(a0);
    Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
    void* p1 = reinterpret_cast<void**>(reinterpret_cast<u8*>(p0) + 0x168)[p0->field_162];
    u64 v0;
    switch (Unk_172be20(p0)) {
    case 5: {
        Unk_27fc0a8->field_8->vf5();
        v0 = 0;
        Unk_SetStep(self, &nn::pia::session::LeaveSessionJob::SendMonitoringData, "nex::NexMatchLeaveSessionJob::SendMonitoringData");
        break;
    }
    case 7: {
        Unk_27fc0a8->field_8->vf5();
        v0 = 0;
        Unk_SetStep(self, &nn::pia::session::LeaveSessionJob::SendMonitoringData, "nex::NexMatchLeaveSessionJob::SendMonitoringData");
        break;
    }
    case 8: {
        Unk_27fc0a8->field_8->vf5();
        v0 = 0;
        Unk_SetStep(self, &nn::pia::session::LeaveSessionJob::SendMonitoringData, "nex::NexMatchLeaveSessionJob::SendMonitoringData");
        break;
    }
    case 6: {
        Unk_27fc0a8->field_8->vf5();
        v0 = 0;
        Unk_SetStep(self, &nn::pia::session::LeaveSessionJob::LeaveMesh, "nex::NexMatchLeaveSessionJob::LeaveMesh");
        break;
    }
    default: {
        if (!Unk_16e3620(p1)) {
            return 5;
        }
        {
            nn::pia::Unk_165e060 l0(*reinterpret_cast<nn::pia::Unk_165e060*>(self->field_64));
        }
        v0 = 5;
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_17058e0)), "NexMatchLeaveSessionJob::LeaveMatchmakeSessionCompanions");
        break;
    }
    }
    return v0;
}

// 0x7101706670
u64 Unk_1706670(void* a0) {
    Unk_1706670_Self* self = static_cast<Unk_1706670_Self*>(a0);
    switch (Unk_172be20(Unk_27fc0a8)) {
    case 5:
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_90) = nn::pia::Unk_165e060Value<0xc406>();
        Unk_SetStep(self, &nn::pia::session::CreateSessionJob::CompleteFailure, "nex::NexMatchCreateSessionJob::CompleteFailure");
        return 0;
    case 6:
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_90) = nn::pia::Unk_165e060Value<0xa471>();
        Unk_SetStep(self, &nn::pia::session::CreateSessionJob::CompleteFailure, "nex::NexMatchCreateSessionJob::CompleteFailure");
        return 0;
    case 7:
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_90) = nn::pia::Unk_165e060Value<0xc420>();
        Unk_SetStep(self, &nn::pia::session::CreateSessionJob::CompleteFailure, "nex::NexMatchCreateSessionJob::CompleteFailure");
        return 0;
    case 8:
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_90) = nn::pia::Unk_165e060Value<0xc421>();
        Unk_SetStep(self, &nn::pia::session::CreateSessionJob::CompleteFailure, "nex::NexMatchCreateSessionJob::CompleteFailure");
        return 0;
    default: {
        Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
        if (!reinterpret_cast<Unk_1706670_S0**>(reinterpret_cast<u8*>(p0) + 0x168)[p0->field_162]->vf13()) {
            return 5;
        }
        if (self->field_60 == 3) {
            if (!(nn::pia::Unk_165e060(*reinterpret_cast<nn::pia::Unk_165e060*>(self->field_64)) == nn::pia::Unk_165e060Value<0x6c4b>())) {
                {
                    nn::pia::Unk_165e060 l1(*reinterpret_cast<nn::pia::Unk_165e060*>(self->field_64));
                }
                if (nn::pia::Unk_165e060(*reinterpret_cast<nn::pia::Unk_165e060*>(self->field_64)) == nn::pia::Unk_165e060Value<0xc406>()) {
                    nn::pia::Unk_165e060 l3(*reinterpret_cast<nn::pia::Unk_165e060*>(self->field_64));
                    *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_90) = l3;
                }
            }
        }
        u32 v0 = self->field_b8;
        if (v0 != 0) {
            self->field_b8 = v0 - 1;
        }
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_17062c0)), "NexMatchCreateSessionJob::LeaveJoinedMatchmakeSession");
        return 5;
    }
    }
}

// 0x71017076e0
u64 Unk_17076e0(void* a0) {
    Unk_17076e0_Self* self = static_cast<Unk_17076e0_Self*>(a0);
    switch (Unk_172be20(Unk_27fc0a8)) {
    case 5: {
        Unk_27fc0a8->field_8->vf5();
        Unk_SetStep(self, &nn::pia::session::DestroySessionJob::SendMonitoringData, "nex::NexMatchDestroySessionJob::SendMonitoringData");
        break;
    }
    case 6: {
        Unk_27fc0a8->field_8->vf5();
        Unk_SetStep(self, &nn::pia::session::DestroySessionJob::SendMonitoringData, "nex::NexMatchDestroySessionJob::SendMonitoringData");
        break;
    }
    case 7: {
        Unk_27fc0a8->field_8->vf5();
        Unk_SetStep(self, &nn::pia::session::DestroySessionJob::SendMonitoringData, "nex::NexMatchDestroySessionJob::SendMonitoringData");
        break;
    }
    case 8: {
        Unk_27fc0a8->field_8->vf5();
        Unk_SetStep(self, &nn::pia::session::DestroySessionJob::SendMonitoringData, "nex::NexMatchDestroySessionJob::SendMonitoringData");
        break;
    }
    default: {
        Unk_27fc0a8_Data_0* p1 = Unk_27fc0a8;
        u32 v0 = p1->field_162 == 0;
        u32 v1 = reinterpret_cast<u32*>(reinterpret_cast<u8*>(p1) + 0x180)[v0];
        if (v1 != 0) {
            Unk_17076e0_Local30 l0 = reinterpret_cast<Unk_17076e0_S0**>(reinterpret_cast<u8*>(p1) + 0x168)[v0]->vf14(self->field_60, v1);
            u32 v2 = l0.field_0;
            if (v2 != 0) {
                Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_17077f0)), "NexMatchDestroySessionJob::UnregisterCurrentMatchmakeSession");
            } else {
                Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1707920)), "NexMatchDestroySessionJob::WaitUnregisterBufferMatchmakeSession");
            }
            return 0;
        }
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_17077f0)), "NexMatchDestroySessionJob::UnregisterCurrentMatchmakeSession");
        break;
    }
    }
    return 0;
}

// 0x7101707a40
u64 Unk_1707a40(void* a0) {
    Unk_1707a40_Self* self = static_cast<Unk_1707a40_Self*>(a0);
    switch (Unk_172be20(Unk_27fc0a8)) {
    case 5: {
        Unk_27fc0a8->field_8->vf5();
        Unk_SetStep(self, &nn::pia::session::DestroySessionJob::SendMonitoringData, "nex::NexMatchDestroySessionJob::SendMonitoringData");
        break;
    }
    case 6: {
        Unk_27fc0a8->field_8->vf5();
        Unk_SetStep(self, &nn::pia::session::DestroySessionJob::SendMonitoringData, "nex::NexMatchDestroySessionJob::SendMonitoringData");
        break;
    }
    case 7: {
        Unk_27fc0a8->field_8->vf5();
        Unk_SetStep(self, &nn::pia::session::DestroySessionJob::SendMonitoringData, "nex::NexMatchDestroySessionJob::SendMonitoringData");
        break;
    }
    case 8: {
        Unk_27fc0a8->field_8->vf5();
        Unk_SetStep(self, &nn::pia::session::DestroySessionJob::SendMonitoringData, "nex::NexMatchDestroySessionJob::SendMonitoringData");
        break;
    }
    default: {
        Unk_27fc0a8_Data_0* p1 = Unk_27fc0a8;
        if (!reinterpret_cast<Unk_1707a40_S0**>(reinterpret_cast<u8*>(p1) + 0x168)[p1->field_162]->vf15()) {
            return 5;
        }
        Unk_172e100(reinterpret_cast<Unk_27fc0a8_type*>(Unk_27fc0a8), 0);
        if (self->field_60 == 3) {
            {
                nn::pia::Unk_165e060 l0(*reinterpret_cast<nn::pia::Unk_165e060*>(self->field_64));
                nn::pia::Unk_165e060 l1((0x6c4b));
            }
            Unk_SetStep(self, &nn::pia::session::DestroySessionJob::SendMonitoringData, "DestroySessionJob::SendMonitoringData");
            break;
        }
        Unk_SetStep(self, &nn::pia::session::DestroySessionJob::SendMonitoringData, "DestroySessionJob::SendMonitoringData");
        break;
    }
    }
    return 0;
}

// 0x7101709230
u64 Unk_1709230(void* a0) {
    Unk_1709230_Self* self = static_cast<Unk_1709230_Self*>(a0);
    switch (Unk_172be20(Unk_27fc0a8)) {
    case 5:
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_6c) = nn::pia::Unk_165e060Value<0xc406>();
        Unk_SetStep(self, &nn::pia::session::RandomMatchmakeJob::CompleteFailure, "nex::NexMatchRandomMatchmakeJob::CompleteFailure");
        return 0;
    case 6:
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_6c) = nn::pia::Unk_165e060Value<0xa471>();
        Unk_SetStep(self, &nn::pia::session::RandomMatchmakeJob::CompleteFailure, "nex::NexMatchRandomMatchmakeJob::CompleteFailure");
        return 0;
    case 7:
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_6c) = nn::pia::Unk_165e060Value<0xc420>();
        Unk_SetStep(self, &nn::pia::session::RandomMatchmakeJob::CompleteFailure, "nex::NexMatchRandomMatchmakeJob::CompleteFailure");
        return 0;
    case 8:
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_6c) = nn::pia::Unk_165e060Value<0xc421>();
        Unk_SetStep(self, &nn::pia::session::RandomMatchmakeJob::CompleteFailure, "nex::NexMatchRandomMatchmakeJob::CompleteFailure");
        return 0;
    default: {
        Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
        if (!reinterpret_cast<Unk_1709230_S0**>(reinterpret_cast<u8*>(p0) + 0x168)[p0->field_162]->vf13()) {
            return 5;
        }
        if (self->field_110 == 3) {
            if (nn::pia::Unk_165e060(*reinterpret_cast<nn::pia::Unk_165e060*>(self->field_114)) == nn::pia::Unk_165e060Value<0xc406>()) {
                nn::pia::Unk_165e060 l1(*reinterpret_cast<nn::pia::Unk_165e060*>(self->field_114));
                *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_6c) = l1;
            } else {
                if (nn::pia::Unk_165e060(*reinterpret_cast<nn::pia::Unk_165e060*>(self->field_114)) == nn::pia::Unk_165e060Value<0xe437>()) {
                    nn::pia::Unk_165e060 l3((0xe437));
                    *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_6c) = l3;
                }
            }
        }
        u32 v0 = self->field_180;
        if (v0 != 0) {
            self->field_180 = v0 - 1;
        }
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1708e30)), "NexMatchRandomMatchmakeJob::LeaveJoinedMatchmakeSession");
        return 5;
    }
    }
}

// 0x7101709e70
u64 Unk_1709e70(void* a0) {
    u64 v0;
    switch (Unk_172be20(Unk_27fc0a8)) {
    case 5: {
        *reinterpret_cast<nn::pia::Unk_165e060*>(static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_6c) = nn::pia::Unk_165e060Value<0xc406>();
        *reinterpret_cast<Unk_Member<nn::pia::session::RandomMatchmakeJob, void ()>*>(reinterpret_cast<u8*>(static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)) + 0x30) = &nn::pia::session::RandomMatchmakeJob::CompleteFailure;
        static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_40 = "nex::NexMatchRandomMatchmakeJob::CompleteFailure";
        v0 = 0;
        break;
    }
    case 6: {
        *reinterpret_cast<nn::pia::Unk_165e060*>(static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_6c) = nn::pia::Unk_165e060Value<0xa471>();
        *reinterpret_cast<Unk_Member<nn::pia::session::RandomMatchmakeJob, void ()>*>(reinterpret_cast<u8*>(static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)) + 0x30) = &nn::pia::session::RandomMatchmakeJob::CompleteFailure;
        static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_40 = "nex::NexMatchRandomMatchmakeJob::CompleteFailure";
        v0 = 0;
        break;
    }
    case 7: {
        *reinterpret_cast<nn::pia::Unk_165e060*>(static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_6c) = nn::pia::Unk_165e060Value<0xc420>();
        *reinterpret_cast<Unk_Member<nn::pia::session::RandomMatchmakeJob, void ()>*>(reinterpret_cast<u8*>(static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)) + 0x30) = &nn::pia::session::RandomMatchmakeJob::CompleteFailure;
        static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_40 = "nex::NexMatchRandomMatchmakeJob::CompleteFailure";
        v0 = 0;
        break;
    }
    case 8: {
        *reinterpret_cast<nn::pia::Unk_165e060*>(static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_6c) = nn::pia::Unk_165e060Value<0xc421>();
        *reinterpret_cast<Unk_Member<nn::pia::session::RandomMatchmakeJob, void ()>*>(reinterpret_cast<u8*>(static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)) + 0x30) = &nn::pia::session::RandomMatchmakeJob::CompleteFailure;
        static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_40 = "nex::NexMatchRandomMatchmakeJob::CompleteFailure";
        v0 = 0;
        break;
    }
    default: {
        if (static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->Unk_1728c10()) {
            *reinterpret_cast<nn::pia::Unk_165e060*>(static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_6c) = nn::pia::Unk_165e060Value<0x6c05>();
            Unk_SetStep(static_cast<nn::pia::session::RandomMatchmakeJob*>(a0), reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1709680)), "NexMatchRandomMatchmakeJob::LeaveMatchmakeSession");
            v0 = 5;
            break;
        }
        if (Unk_27fa890->field_30 > static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_168) {
            *reinterpret_cast<nn::pia::Unk_165e060*>(static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_6c) = nn::pia::Unk_165e060Value<0xac5a>();
            Unk_SetStep(static_cast<nn::pia::session::RandomMatchmakeJob*>(a0), reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1709680)), "NexMatchRandomMatchmakeJob::LeaveMatchmakeSession");
            v0 = 5;
            break;
        }
        Unk_27fc0a8_Data_0_8* p0 = Unk_27fc0a8->field_8;
        Unk_16ee550_Result* r0 = Unk_16ee550(reinterpret_cast<u64>(p0), 0);
        bool v2;
        if (r0 != nullptr) {
            u32 v1 = static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_64;
            v2 = p0->vf12(v1, r0->vf3());
        } else {
            v2 = true;
        }
        Unk_16ee550_Result* r1 = Unk_16ee550(reinterpret_cast<u64>(p0), 1);
        bool v4;
        if (r1 != nullptr) {
            u32 v3 = static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_64;
            v4 = (v2 & p0->vf12(v3, r1->vf3())) != 0;
        } else {
            v4 = v2;
        }
        Unk_16ee550_Result* r2 = Unk_16ee550(reinterpret_cast<u64>(p0), 2);
        bool v6;
        if (r2 != nullptr) {
            u32 v5 = static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_64;
            v6 = (v4 & p0->vf12(v5, r2->vf3())) != 0;
        } else {
            v6 = v4;
        }
        Unk_16ee550_Result* r3 = Unk_16ee550(reinterpret_cast<u64>(p0), 3);
        bool v8;
        bool v9;
        if (r3 != nullptr) {
            u32 v7 = static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_64;
            v8 = false;
            v9 = (v6 & p0->vf12(v7, r3->vf3())) != 0;
        } else {
            v8 = v6;
            v9 = false;
        }
        bool v10;
        if (!v8) {
            v10 = v9;
        } else {
            v10 = true;
        }
        if (v10) {
            Unk_SetStep(static_cast<nn::pia::session::RandomMatchmakeJob*>(a0), reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_170a170)), "NexMatchRandomMatchmakeJob::StartNatSession");
            u64 v11 = Unk_27fa890->field_30;
            u64 v12 = static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_188;
            s64 v13 = *Unk_165c6b0();
            if (Unk_27fb310->vf11()) {
                Unk_27fa8b8.field_90 = static_cast<u32>(static_cast<s64>(v11 - v12) / v13);
                v0 = 0;
                break;
            }
            v0 = 0;
            break;
        }
        Unk_1709e70_Local50 l0;
        l0.field_0 = 0x80000000000;
        l0.field_8 = 0;
        p0->vf7(&l0);
        v0 = 5;
        break;
    }
    }
    return v0;
}

// 0x710170ad30
u64 Unk_170ad30(void* a0) {
    Unk_170ad30_Self* self = static_cast<Unk_170ad30_Self*>(a0);
    Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
    void* p1 = reinterpret_cast<void**>(reinterpret_cast<u8*>(p0) + 0x168)[p0->field_162];
    switch (Unk_172be20(p0)) {
    case 5:
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_6c) = nn::pia::Unk_165e060Value<0xc406>();
        Unk_SetStep(self, &nn::pia::session::RandomMatchmakeJob::CompleteFailure, "nex::NexMatchRandomMatchmakeJob::CompleteFailure");
        return 0;
    case 6:
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_6c) = nn::pia::Unk_165e060Value<0xa471>();
        Unk_SetStep(self, &nn::pia::session::RandomMatchmakeJob::CompleteFailure, "nex::NexMatchRandomMatchmakeJob::CompleteFailure");
        return 0;
    case 7:
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_6c) = nn::pia::Unk_165e060Value<0xc420>();
        Unk_SetStep(self, &nn::pia::session::RandomMatchmakeJob::CompleteFailure, "nex::NexMatchRandomMatchmakeJob::CompleteFailure");
        return 0;
    case 8:
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_6c) = nn::pia::Unk_165e060Value<0xc421>();
        Unk_SetStep(self, &nn::pia::session::RandomMatchmakeJob::CompleteFailure, "nex::NexMatchRandomMatchmakeJob::CompleteFailure");
        return 0;
    default: {
        if (!Unk_16e3620(p1)) {
            return 5;
        }
        {
            nn::pia::Unk_165e060 l0(*reinterpret_cast<nn::pia::Unk_165e060*>(self->field_114));
        }
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1709680)), "NexMatchRandomMatchmakeJob::LeaveMatchmakeSession");
        return 5;
    }
    }
}

// 0x710170ae40
u64 Unk_170ae40(void* a0) {
    Unk_170ae40_Self* self = static_cast<Unk_170ae40_Self*>(a0);
    switch (Unk_172be20(Unk_27fc0a8)) {
    case 5:
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_6c) = nn::pia::Unk_165e060Value<0xc406>();
        Unk_SetStep(self, &nn::pia::session::RandomMatchmakeJob::CompleteFailure, "nex::NexMatchRandomMatchmakeJob::CompleteFailure");
        return 0;
    case 6:
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_6c) = nn::pia::Unk_165e060Value<0xa471>();
        Unk_SetStep(self, &nn::pia::session::RandomMatchmakeJob::CompleteFailure, "nex::NexMatchRandomMatchmakeJob::CompleteFailure");
        return 0;
    case 7:
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_6c) = nn::pia::Unk_165e060Value<0xc420>();
        Unk_SetStep(self, &nn::pia::session::RandomMatchmakeJob::CompleteFailure, "nex::NexMatchRandomMatchmakeJob::CompleteFailure");
        return 0;
    case 8:
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_6c) = nn::pia::Unk_165e060Value<0xc421>();
        Unk_SetStep(self, &nn::pia::session::RandomMatchmakeJob::CompleteFailure, "nex::NexMatchRandomMatchmakeJob::CompleteFailure");
        return 0;
    default: {
        Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
        if (!reinterpret_cast<Unk_170ae40_S0**>(reinterpret_cast<u8*>(p0) + 0x168)[p0->field_162 == 0]->vf13()) {
            return 5;
        }
        if (self->field_110 == 3) {
            {
                nn::pia::Unk_165e060 l0(*reinterpret_cast<nn::pia::Unk_165e060*>(self->field_114));
            }
            if (nn::pia::Unk_165e060(*reinterpret_cast<nn::pia::Unk_165e060*>(self->field_114)) == nn::pia::Unk_165e060Value<0xc406>()) {
                nn::pia::Unk_165e060 l2(*reinterpret_cast<nn::pia::Unk_165e060*>(self->field_114));
                *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_6c) = l2;
            } else {
                if (nn::pia::Unk_165e060(*reinterpret_cast<nn::pia::Unk_165e060*>(self->field_114)) == nn::pia::Unk_165e060Value<0xe437>()) {
                    nn::pia::Unk_165e060 l4((0xe437));
                    *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_6c) = l4;
                }
            }
        }
        Unk_172e120(reinterpret_cast<Unk_27fc0a8_type*>(Unk_27fc0a8), 0);
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1709680)), "NexMatchRandomMatchmakeJob::LeaveMatchmakeSession");
        return 5;
    }
    }
}

// 0x710170c4b0
nn::pia::Unk_165e060 Unk_170c4b0(void* a0, void* a1) {
    Unk_170c4b0_Self* self = static_cast<Unk_170c4b0_Self*>(a0);
    Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
    void* p1 = reinterpret_cast<void**>(reinterpret_cast<u8*>(p0) + 0x168)[p0->field_162];
    self->field_90 = p1;
    if (p1 != nullptr) {
        switch (Unk_17315c0_get(static_cast<const Unk_17315c0*>(a1))) {
        case 1: {
            u32 r0 = Unk_170e840_get(static_cast<const Unk_170e840*>(a1));
            if (r0 <= Unk_27fc0a8->field_188->vf7()) {
                void* p2 = self->field_90;
                void* r1 = Unk_170e830_get(static_cast<const Unk_170e830*>(a1));
                Unk_16eab60(p2, r1, Unk_170e840_get(static_cast<const Unk_170e840*>(a1)));
                Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_170c6a0)), "NexMatchCommunityManagementJob::FindCommunityByCommunityId");
                break;
            }
        }
        default:
            return nn::pia::Unk_165e060Value<0x10c07>();
        case 3: {
            self->field_a0 = Unk_170e810_get(static_cast<const Unk_170e810*>(a1));
            self->field_a8 = Unk_17315d0_get(static_cast<const Unk_17315d0*>(a1));
            self->field_ac = Unk_17315e0_get(static_cast<const Unk_17315e0*>(a1));
            Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_170c730)), "NexMatchCommunityManagementJob::FindCommunityByOwner");
            break;
        }
        case 4: {
            self->field_b0 = Unk_170e820_get(static_cast<const Unk_170e820*>(a1));
            self->field_a8 = Unk_17315d0_get(static_cast<const Unk_17315d0*>(a1));
            self->field_ac = Unk_17315e0_get(static_cast<const Unk_17315e0*>(a1));
            Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_170c870)), "NexMatchCommunityManagementJob::FindOfficialCommunity");
            break;
        }
        case 2: {
            self->field_a0 = Unk_170e850_get(static_cast<const Unk_170e850*>(a1));
            self->field_a8 = Unk_17315d0_get(static_cast<const Unk_17315d0*>(a1));
            self->field_ac = Unk_17315e0_get(static_cast<const Unk_17315e0*>(a1));
            Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_170c7d0)), "NexMatchCommunityManagementJob::FindCommunityByParticipant");
            break;
        }
        }
        return nn::pia::Unk_165e060Value<0>();
    }
    return nn::pia::Unk_165e060Value<0x10c08>();
}

// 0x7101712c40
bool Unk_1712c40(void* a0) {
    Unk_1712c40_Self* self = static_cast<Unk_1712c40_Self*>(a0);
    Unk_27fa890_Data_0* p0 = Unk_27fa890;
    u64 v0 = self->field_160;
    u64 v1 = p0->field_30;
    if (v0 <= v1) {
        return false;
    }
    u8 v2 = *reinterpret_cast<u8*>(reinterpret_cast<u8*>(self) + 0xb3);
    if (v2 != 0xfd) {
        u64 v3 = self->field_b8;
        Unk_16b5c20(self, v2, v3);
    }
    self->field_c0 = 0;
    self->field_b2 = -768;
    self->field_c2 = false;
    self->field_b8 = 0;
    u8 v4 = self->field_83;
    self->field_90 = -3;
    void** p1 = &Unk_27fb2d8;
    self->field_83 = v4 + 1;
    Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_17117e0)), "NexProcessHostMigrationJob::NexSendRankDecision");
    u64 v5 = 0;
    do {
        u32 v6 = *reinterpret_cast<u32*>(self->field_178 + v5);
        if (v6 != 0) {
            void* p2 = Unk_27fb2d8;
            void* r0 = Unk_16a8380_get(static_cast<const Unk_16a8380*>(p2));
            u32 v7 = *reinterpret_cast<u32*>(self->field_178 + v5);
            Unk_16c1160(r0, v7);
            *reinterpret_cast<u32*>(self->field_178 + v5) = 0;
        }
        v5 = v5 + 4;
    } while (v5 != 0x80);
    memset(self->field_f0, 0, 0x20);
    self->field_1f8 = false;
    return true;
}
