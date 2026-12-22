// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <atomic>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct CallContext; } }
namespace nn { namespace nex { struct CriticalSection; } }
namespace nn { namespace nex { struct Job; } }
namespace nn { namespace nex { struct StepSequenceJob; } }
namespace nn { namespace nex { struct String; } }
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
struct Unk_2450ee8 {
    Unk_2450ee8();
};
struct Unk_15d7c90_S2 {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_15d7c90_S2, field_8, 0x8);
struct Unk_15d7c90_S0 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_15d7c90_S0, field_10, 0x10);
struct Unk_15d7c90_S1 {
    u64 _0[0x2];
    Unk_15d7c90_S2* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15d7c90_S1, field_10, 0x10);
struct Unk_15d7e70_S1 {
    virtual void vf0();
    virtual void vf1();
    u32 field_8;
    u8 field_c;
};
PKMN_OFFSET_ASSERT(Unk_15d7e70_S1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15d7e70_S1, field_c, 0xc);
struct Unk_15d7e70_S0 {
    u64 _0[0x2];
    Unk_15d7e70_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15d7e70_S0, field_10, 0x10);
struct Unk_15d89e0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual u64 vf4();
};
struct nn::nex::StepSequenceJob {
    struct Step;
    void Unk_15cc060(const nn::nex::StepSequenceJob::Step&);
    u64 _0[0x14];
    u32 field_a0;
    u8 _a4[0x4c];
    u32 field_f0;
    u8 _f4[0x14];
    u64 field_108;
    u8 _110[0x150];
    u8 field_260[0x10];
    u64 field_270;
};
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_108, 0x108);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_260, 0x260);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_270, 0x270);
struct Unk_15d89e0_Local50 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    const char* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15d89e0_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15d89e0_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15d89e0_Local50, field_18, 0x18);
struct Unk_15d89e0_S1;
struct Unk_15d89e0_S0 {
    u64 _0[0x2];
    Unk_15d89e0_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15d89e0_S0, field_10, 0x10);
struct Unk_15d89e0_S2 {
    u64 _0[0xf];
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_15d89e0_S2, field_78, 0x78);
struct Unk_15d89e0_S1 {
    u64 _0[0x2];
    Unk_15d89e0_S2* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15d89e0_S1, field_10, 0x10);
struct Unk_244dbc8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dbc8() {}
};
struct Unk_15da4d0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_27f3aa8_Data_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(void*, void*);
};
struct Unk_15da4d0_Local50 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    const char* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15da4d0_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15da4d0_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15da4d0_Local50, field_18, 0x18);
struct Unk_15da4d0_S0 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_15da4d0_S0, field_10, 0x10);
struct Unk_15da4d0_S2 {
    u64 _0[0x10];
    u8 field_80[0x8];
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_15da4d0_S2, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_15da4d0_S2, field_88, 0x88);
struct Unk_15da4d0_S1 {
    u64 _0[0x2];
    Unk_15da4d0_S2* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15da4d0_S1, field_10, 0x10);
struct Unk_15daf80_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual bool vf4();
};
struct Unk_15daf80_Arg2_0 {
    virtual void vf0();
    virtual void vf1();
    u32 field_8;
    u8 field_c;
};
PKMN_OFFSET_ASSERT(Unk_15daf80_Arg2_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15daf80_Arg2_0, field_c, 0xc);
struct Unk_15daf80_S1;
struct Unk_15daf80_S0 {
    u64 _0[0x2];
    Unk_15daf80_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15daf80_S0, field_10, 0x10);
struct Unk_15daf80_S2 {
    u64 _0[0xf];
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_15daf80_S2, field_78, 0x78);
struct Unk_15daf80_S1 {
    u64 _0[0x2];
    Unk_15daf80_S2* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15daf80_S1, field_10, 0x10);
struct Unk_15dd760_S0 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15dd760_S0, field_18, 0x18);
struct Unk_15dd760_Self {
    u64 _0[0x47];
    u32 field_238;
};
PKMN_OFFSET_ASSERT(Unk_15dd760_Self, field_238, 0x238);
struct Unk_15bbc10 {
    s32 field_0;
    u8 _4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_15bbc10, field_0, 0x0);
struct Unk_15dd760_S1 {
    u64 _0[0x2];
    Unk_15dd760_S0* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15dd760_S1, field_10, 0x10);
struct nn::nex::Job {
    void Unk_15c5ee0();
    u64 _0[0x14];
    u32 field_a0;
};
PKMN_OFFSET_ASSERT(nn::nex::Job, field_a0, 0xa0);
struct Unk_15ddd60_S0 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15ddd60_S0, field_18, 0x18);
struct Unk_15ddd60_S1 {
    u64 _0[0x2];
    Unk_15ddd60_S0* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15ddd60_S1, field_10, 0x10);
struct Unk_15df030_Self_38;
struct Unk_15df030_Self_40;
struct Unk_15df030_Self_58;
struct Unk_15df030_Self_60;
struct Unk_15df030_Self_78;
struct Unk_15df030_Self_80;
struct Unk_15df030_Self_198;
struct Unk_15df030_Self_1a0;
struct Unk_15df030_Self_1b0;
struct Unk_15df030_Self_1b8;
struct Unk_15df030_Self {
    u64 _0[0x7];
    Unk_15df030_Self_38* field_38;
    Unk_15df030_Self_40* field_40;
    u64 field_48;
    u8 _50[0x8];
    Unk_15df030_Self_58* field_58;
    Unk_15df030_Self_60* field_60;
    u64 field_68;
    u8 _70[0x8];
    Unk_15df030_Self_78* field_78;
    Unk_15df030_Self_80* field_80;
    u64 field_88;
    u8 _90[0x10];
    u8 field_a0[0xb0];
    u8 field_150[0x8];
    void* field_158;
    u8 _160[0x8];
    u8 field_168[0x30];
    Unk_15df030_Self_198* field_198;
    Unk_15df030_Self_1a0* field_1a0;
    u64 field_1a8;
    Unk_15df030_Self_1b0* field_1b0;
    Unk_15df030_Self_1b8* field_1b8;
    u64 field_1c0;
};
PKMN_OFFSET_ASSERT(Unk_15df030_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_15df030_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_15df030_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_15df030_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_15df030_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_15df030_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_15df030_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_15df030_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_15df030_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_15df030_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_15df030_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_15df030_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_15df030_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_15df030_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_15df030_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_15df030_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_15df030_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_15df030_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_15df030_Self, field_1c0, 0x1c0);
struct Unk_15df030_Self_1b0_8 {
    Unk_15df030_Self_1b0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_15df030_Self_1b0_8, field_0, 0x0);
struct Unk_15df030_Self_1b8_10 {
    virtual void vf0();
};
struct Unk_15df030_Self_198_8 {
    Unk_15df030_Self_198* field_0;
};
PKMN_OFFSET_ASSERT(Unk_15df030_Self_198_8, field_0, 0x0);
struct nn::nex::String {
    void Unk_15bc310();
};
struct Unk_244f928 {
    ~Unk_244f928();
};
struct Unk_15df030_Self_78_8 {
    Unk_15df030_Self_78* field_0;
};
PKMN_OFFSET_ASSERT(Unk_15df030_Self_78_8, field_0, 0x0);
struct Unk_15df030_Self_80_10 {
    virtual void vf0();
};
struct Unk_15df030_Self_58_8 {
    Unk_15df030_Self_58* field_0;
};
PKMN_OFFSET_ASSERT(Unk_15df030_Self_58_8, field_0, 0x0);
struct Unk_15df030_Self_60_10 {
    virtual void vf0();
};
struct Unk_15df030_Self_38_8 {
    Unk_15df030_Self_38* field_0;
};
PKMN_OFFSET_ASSERT(Unk_15df030_Self_38_8, field_0, 0x0);
struct Unk_15df030_Self_40_10 {
    virtual void vf0();
};
struct Unk_15df030_Self_1b8 {
    Unk_15df030_Self_1b0* field_0;
    Unk_15df030_Self_1b8* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_15df030_Self_1b8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15df030_Self_1b8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15df030_Self_1b8, field_10, 0x10);
struct Unk_15df030_Self_1b0 {
    u64 _0[0x1];
    Unk_15df030_Self_1b0_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_15df030_Self_1b0, field_8, 0x8);
struct Unk_15df030_Self_1a0 {
    Unk_15df030_Self_198* field_0;
    Unk_15df030_Self_1a0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_15df030_Self_1a0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15df030_Self_1a0, field_8, 0x8);
struct Unk_15df030_Self_198 {
    u64 _0[0x1];
    Unk_15df030_Self_198_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_15df030_Self_198, field_8, 0x8);
struct Unk_15df030_Self_80 {
    Unk_15df030_Self_78* field_0;
    Unk_15df030_Self_80* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_15df030_Self_80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15df030_Self_80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15df030_Self_80, field_10, 0x10);
struct Unk_15df030_Self_78 {
    u64 _0[0x1];
    Unk_15df030_Self_78_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_15df030_Self_78, field_8, 0x8);
struct Unk_15df030_Self_60 {
    Unk_15df030_Self_58* field_0;
    Unk_15df030_Self_60* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_15df030_Self_60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15df030_Self_60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15df030_Self_60, field_10, 0x10);
struct Unk_15df030_Self_58 {
    u64 _0[0x1];
    Unk_15df030_Self_58_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_15df030_Self_58, field_8, 0x8);
struct Unk_15df030_Self_40 {
    Unk_15df030_Self_38* field_0;
    Unk_15df030_Self_40* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_15df030_Self_40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15df030_Self_40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15df030_Self_40, field_10, 0x10);
struct Unk_15df030_Self_38 {
    u64 _0[0x1];
    Unk_15df030_Self_38_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_15df030_Self_38, field_8, 0x8);
struct Unk_2450dc0 {
    virtual ~Unk_2450dc0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    Unk_2450dc0() {}
};
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
struct Unk_15e4980_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_15e4980_Self_20 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_15e4980_Self {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    Unk_15e4980_Self_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_15e4980_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15e4980_Self, field_20, 0x20);
struct Unk_15e4980_S1;
struct Unk_15e4980_S0 {
    u64 _0[0x2];
    Unk_15e4980_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15e4980_S0, field_10, 0x10);
struct Unk_15e4980_S2 {
    u64 _0[0xf];
    Unk_15e4980_S3 field_78;
};
PKMN_OFFSET_ASSERT(Unk_15e4980_S2, field_78, 0x78);
struct Unk_15e4980_S1 {
    u64 _0[0x2];
    Unk_15e4980_S2* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15e4980_S1, field_10, 0x10);
struct Unk_15e4a80_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_15e4a80_Self {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_15e4a80_Self, field_18, 0x18);
struct Unk_15e4a80_S1;
struct Unk_15e4a80_S0 {
    u64 _0[0x2];
    Unk_15e4a80_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15e4a80_S0, field_10, 0x10);
struct Unk_15e4a80_S2 {
    u64 _0[0xf];
    Unk_15e4a80_S3 field_78;
};
PKMN_OFFSET_ASSERT(Unk_15e4a80_S2, field_78, 0x78);
struct Unk_15e4a80_S1 {
    u64 _0[0x2];
    Unk_15e4a80_S2* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15e4a80_S1, field_10, 0x10);
struct Unk_15e4b70_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_15e4b70_Self {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_15e4b70_Self, field_18, 0x18);
struct Unk_15e4b70_S1;
struct Unk_15e4b70_S0 {
    u64 _0[0x2];
    Unk_15e4b70_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15e4b70_S0, field_10, 0x10);
struct Unk_15e4b70_S2 {
    u64 _0[0xf];
    Unk_15e4b70_S3 field_78;
};
PKMN_OFFSET_ASSERT(Unk_15e4b70_S2, field_78, 0x78);
struct Unk_15e4b70_S1 {
    u64 _0[0x2];
    Unk_15e4b70_S2* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15e4b70_S1, field_10, 0x10);
struct Unk_15e4c60_S1 {
    u64 _0[0x30];
    u64 field_180;
};
PKMN_OFFSET_ASSERT(Unk_15e4c60_S1, field_180, 0x180);
struct Unk_15e4c60_S0 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_15e4c60_S0, field_10, 0x10);
struct Unk_15e4c60_S2 {
    u64 _0[0x2];
    Unk_15e4c60_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15e4c60_S2, field_10, 0x10);
struct Unk_15e4e20_S1 {
    u64 _0[0x30];
    u64 field_180;
};
PKMN_OFFSET_ASSERT(Unk_15e4e20_S1, field_180, 0x180);
struct Unk_15e4e20_S0 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_15e4e20_S0, field_10, 0x10);
struct Unk_15e4e20_S2 {
    u64 _0[0x2];
    Unk_15e4e20_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15e4e20_S2, field_10, 0x10);
struct Unk_15e6f00_Self_50;
struct Unk_15e6f00_Self_58;
struct Unk_2452be8_0 {
    virtual ~Unk_2452be8_0() {}
};
struct Unk_2452be8 : Unk_2452be8_0 {
    ~Unk_2452be8();
    static void operator delete(void* p) { Unk_15b6e10(p); }
    u8 field_8[0x48];
    Unk_15e6f00_Self_50* field_50;
    Unk_15e6f00_Self_58* field_58;
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_2452be8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2452be8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_2452be8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_2452be8, field_60, 0x60);
struct Unk_15e6f00_Self_50_8 {
    Unk_15e6f00_Self_50* field_0;
};
PKMN_OFFSET_ASSERT(Unk_15e6f00_Self_50_8, field_0, 0x0);
struct Unk_15e6f00_Self_58_10 {
    virtual void vf0();
};
struct nn::nex::CriticalSection {
    ~CriticalSection();
};
struct Unk_15e6f00_Self_58 {
    Unk_15e6f00_Self_50* field_0;
    Unk_15e6f00_Self_58* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_15e6f00_Self_58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15e6f00_Self_58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15e6f00_Self_58, field_10, 0x10);
struct Unk_15e6f00_Self_50 {
    u64 _0[0x1];
    Unk_15e6f00_Self_50_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_15e6f00_Self_50, field_8, 0x8);
struct Unk_15e8eb0_Self_18;
struct Unk_15e8eb0_Self_20;
struct Unk_2451090_0 {
    virtual ~Unk_2451090_0() {}
};
struct Unk_2451090 : Unk_2451090_0 {
    ~Unk_2451090();
    static void operator delete(void* p) { Unk_15b6e10(p); }
    u8 _8[0x10];
    Unk_15e8eb0_Self_18* field_18;
    Unk_15e8eb0_Self_20* field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_2451090, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2451090, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2451090, field_28, 0x28);
struct Unk_15e8eb0_Self_18_8 {
    Unk_15e8eb0_Self_18* field_0;
};
PKMN_OFFSET_ASSERT(Unk_15e8eb0_Self_18_8, field_0, 0x0);
struct Unk_15e8eb0_Self_20_10 {
    virtual void vf0();
};
struct Unk_15e8eb0_Self_20 {
    Unk_15e8eb0_Self_18* field_0;
    Unk_15e8eb0_Self_20* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_15e8eb0_Self_20, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15e8eb0_Self_20, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15e8eb0_Self_20, field_10, 0x10);
struct Unk_15e8eb0_Self_18 {
    u64 _0[0x1];
    Unk_15e8eb0_Self_18_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_15e8eb0_Self_18, field_8, 0x8);
Unk_2450ee8* Unk_15b6dc0(u64);
u32* Unk_6a5230(void*);
void Unk_15b8dc0(const char*, u32, u32, u32);
extern u8 Unk_27f3770;
extern u8 Unk_27f3838;
extern void* Unk_27f3830;
void Unk_15ddb10(void*);
void Unk_15db100(void*);
void Unk_15da450(void*);
extern Unk_27f3aa8_Data_0* Unk_27f3aa8;
void Unk_15ce0f0(u64, u32);
void* Unk_15c5e40(void*, u32);
void Unk_15c95d0(nn::nex::CallContext*, u32, Unk_15bbc10, bool);
void Unk_15b9390(u64);
void Unk_1610880(u64, void*);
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

// 0x71015d7c90
void Unk_15d7c90() {
    Unk_15d7c90_S0* p0 = Unk_GetInstance<Unk_15d7c90_S0, 0x18>();
    if (p0 == nullptr || p0->field_10 == 0) {
        Unk_2450ee8* r0 = Unk_15b6dc0(0x4a8);
        if (r0 == nullptr) {
            return;
        }
        new (r0) Unk_2450ee8();
        return;
    }
    Unk_15d7c90_S1* p1 = Unk_GetInstance<Unk_15d7c90_S1, 0x18>();
    Unk_15d7c90_S2* p3;
    if (p1 != nullptr) {
        Unk_15d7c90_S2* p2 = p1->field_10;
        p3 = p2;
    } else {
        p3 = nullptr;
    }
    Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p3->field_8), 1);
}

// 0x71015d7e70
void Unk_15d7e70() {
    Unk_15d7e70_S0* p0 = Unk_GetInstance<Unk_15d7e70_S0, 0x18>();
    Unk_15d7e70_S1* p2;
    if (p0 != nullptr) {
        Unk_15d7e70_S1* p1 = p0->field_10;
        p2 = p1;
    } else {
        p2 = nullptr;
    }
    u32 v0 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p2->field_8), -1);
    if (v0 != 0) {
        return;
    }
    if (p2->field_c != 0) {
        return;
    }
    p2->field_c = 1;
    p2->vf1();
}

// 0x71015d89e0
u64 Unk_15d89e0(void* a0, u32 a1) {
    Unk_15d89e0_S0* p0 = Unk_GetInstance<Unk_15d89e0_S0, 0x28>();
    Unk_15d89e0_S2* p3;
    if (p0 != nullptr) {
        Unk_15d89e0_S1* p1 = p0->field_10;
        if (p1 != nullptr) {
            Unk_15d89e0_S2* p2 = p1->field_10;
            p3 = p2;
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    reinterpret_cast<Unk_15d89e0_S3*>(&p3->field_78)->vf2();
    static_cast<nn::nex::StepSequenceJob*>(a0)->field_a0 = a1;
    Unk_15d89e0_Local50 l0;
    new (&l0) Unk_244dbc8;
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_15ddb10));
    l0.field_10 = 0;
    l0.field_18 = "";
    static_cast<nn::nex::StepSequenceJob*>(a0)->Unk_15cc060(*reinterpret_cast<nn::nex::StepSequenceJob::Step*>(&l0));
    return reinterpret_cast<Unk_15d89e0_S3*>(&p3->field_78)->vf4();
}

// 0x71015da4d0
void Unk_15da4d0(void* a0) {
    Unk_15da4d0_S0* p0 = Unk_GetInstance<Unk_15da4d0_S0, 0x18>();
    u64 v1;
    if (p0 != nullptr) {
        u64 v0 = p0->field_10;
        v1 = v0;
    } else {
        v1 = 0;
    }
    Unk_15da4d0_Local50 l0;
    u64 v4;
    if (v1 != 0) {
        Unk_15da4d0_S1* p1 = Unk_GetInstance<Unk_15da4d0_S1, 0x18>();
        Unk_15da4d0_S2* p3;
        if (p1 != nullptr) {
            Unk_15da4d0_S2* p2 = p1->field_10;
            p3 = p2;
        } else {
            p3 = nullptr;
        }
        void* p4 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_260;
        void* p5 = p3->field_80;
        reinterpret_cast<Unk_15da4d0_S3*>(&p3->field_88)->vf2();
        Unk_27f3aa8->vf5(p5, p4);
        reinterpret_cast<Unk_15da4d0_S3*>(&p3->field_88)->vf4();
        u64 v3;
        if (static_cast<nn::nex::StepSequenceJob*>(a0)->field_270 != 0) {
            u64 v2 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_108;
            v3 = v2;
        } else {
            v3 = 0;
        }
        if (v3 == 0) {
            static_cast<nn::nex::StepSequenceJob*>(a0)->field_f0 = 0;
            v4 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_15db100));
        } else {
            v4 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_15db100));
        }
        new (&l0) Unk_244dbc8;
        l0.field_8 = v4;
        l0.field_10 = 0;
        l0.field_18 = "";
        static_cast<nn::nex::StepSequenceJob*>(a0)->Unk_15cc060(*reinterpret_cast<nn::nex::StepSequenceJob::Step*>(&l0));
        return;
    }
    v4 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_15da450));
    new (&l0) Unk_244dbc8;
    l0.field_8 = v4;
    l0.field_10 = 0;
    l0.field_18 = "";
    static_cast<nn::nex::StepSequenceJob*>(a0)->Unk_15cc060(*reinterpret_cast<nn::nex::StepSequenceJob::Step*>(&l0));
}

// 0x71015daf80
bool Unk_15daf80(void*, u64 a1, void* a2) {
    Unk_15daf80_Arg2_0** p2_ = static_cast<Unk_15daf80_Arg2_0**>(a2);
    Unk_15daf80_S0* p0 = Unk_GetInstance<Unk_15daf80_S0, 0x28>();
    Unk_15daf80_S2* p3;
    if (p0 != nullptr) {
        Unk_15daf80_S1* p1 = p0->field_10;
        if (p1 != nullptr) {
            Unk_15daf80_S2* p2 = p1->field_10;
            p3 = p2;
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    reinterpret_cast<Unk_15daf80_S3*>(&p3->field_78)->vf2();
    Unk_15daf80_Arg2_0* p4 = *p2_;
    Unk_15ce0f0(reinterpret_cast<u64>(p4), 3);
    u32 v0 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p4->field_8), -1);
    if (v0 == 0 && p4->field_c == 0) {
        p4->field_c = 1;
        p4->vf1();
    }
    return reinterpret_cast<Unk_15daf80_S3*>(&p3->field_78)->vf4();
}

// 0x71015dd760
void Unk_15dd760(void* a0, u32 a1, void* a2) {
    Unk_15dd760_Self* self = static_cast<Unk_15dd760_Self*>(a0);
    void* r0 = Unk_15c5e40(Unk_GetInstance<Unk_15dd760_S1, 0x28>()->field_10->field_18, self->field_238);
    if (r0 == nullptr) {
        return;
    }
    Unk_Pass(Unk_15c95d0, static_cast<nn::nex::CallContext*>(r0), a1, *static_cast<Unk_15bbc10*>(a2), true);
}

// 0x71015ddd60
void Unk_15ddd60(void* a0, void* a1) {
    void* r0 = Unk_15c5e40(Unk_GetInstance<Unk_15ddd60_S1, 0x28>()->field_10->field_18, static_cast<nn::nex::Job*>(a0)->field_a0);
    if (r0 != nullptr) {
        if (Unk_ToBool(static_cast<Unk_15bbc10*>(a1)->field_0 >= 0)) {
            Unk_Pass(Unk_15c95d0, static_cast<nn::nex::CallContext*>(r0), 2, *static_cast<Unk_15bbc10*>(a1), true);
        } else {
            Unk_Pass(Unk_15c95d0, static_cast<nn::nex::CallContext*>(r0), 3, *static_cast<Unk_15bbc10*>(a1), true);
        }
    }
    static_cast<nn::nex::Job*>(a0)->Unk_15c5ee0();
}

// 0x71015df030
void Unk_15df030(void* a0) {
    Unk_15df030_Self* self = static_cast<Unk_15df030_Self*>(a0);
    new (self) Unk_2450dc0;
    Unk_15df030_Self_1b8* p0 = reinterpret_cast<Unk_15df030_Self_1b8*>(&self->field_1b0);
    if (self->field_1c0 != 0) {
        Unk_15df030_Self_1b0* p1 = self->field_1b0;
        Unk_15df030_Self_1b8* p2 = self->field_1b8;
        Unk_15df030_Self_1b0_8* p3 = p1->field_8;
        Unk_15df030_Self_1b0* p4 = p2->field_0;
        p4->field_8 = p3;
        p1->field_8->field_0 = p4;
        self->field_1c0 = 0;
        Unk_15df030_Self_1b8* p5 = p2;
        while (p5 != p0) {
            Unk_15df030_Self_1b8* p6 = p5->field_8;
            reinterpret_cast<Unk_15df030_Self_1b8_10*>(&p5->field_10)->vf0();
            Unk_15b9390(reinterpret_cast<u64>(p5));
            p5 = p6;
        }
    }
    Unk_15df030_Self_1a0* p7 = reinterpret_cast<Unk_15df030_Self_1a0*>(&self->field_198);
    if (self->field_1a8 != 0) {
        Unk_15df030_Self_198* p8 = self->field_198;
        Unk_15df030_Self_1a0* p9 = self->field_1a0;
        Unk_15df030_Self_198_8* p10 = p8->field_8;
        Unk_15df030_Self_198* p11 = p9->field_0;
        p11->field_8 = p10;
        p8->field_8->field_0 = p11;
        self->field_1a8 = 0;
        Unk_15df030_Self_1a0* p12 = p9;
        while (p12 != p7) {
            Unk_15df030_Self_1a0* p13 = p12->field_8;
            Unk_15b9390(reinterpret_cast<u64>(p12));
            p12 = p13;
        }
    }
    new (reinterpret_cast<u8*>(self) + 0x168) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(self->field_168)->Unk_15bc310();
    Unk_1610880(reinterpret_cast<u64>(self->field_150), self->field_158);
    reinterpret_cast<Unk_244f928*>(self->field_a0)->~Unk_244f928();
    Unk_15df030_Self_80* p14 = reinterpret_cast<Unk_15df030_Self_80*>(&self->field_78);
    if (self->field_88 != 0) {
        Unk_15df030_Self_78* p15 = self->field_78;
        Unk_15df030_Self_80* p16 = self->field_80;
        Unk_15df030_Self_78_8* p17 = p15->field_8;
        Unk_15df030_Self_78* p18 = p16->field_0;
        p18->field_8 = p17;
        p15->field_8->field_0 = p18;
        self->field_88 = 0;
        Unk_15df030_Self_80* p19 = p16;
        while (p19 != p14) {
            Unk_15df030_Self_80* p20 = p19->field_8;
            reinterpret_cast<Unk_15df030_Self_80_10*>(&p19->field_10)->vf0();
            Unk_15b9390(reinterpret_cast<u64>(p19));
            p19 = p20;
        }
    }
    Unk_15df030_Self_60* p21 = reinterpret_cast<Unk_15df030_Self_60*>(&self->field_58);
    if (self->field_68 != 0) {
        Unk_15df030_Self_58* p22 = self->field_58;
        Unk_15df030_Self_60* p23 = self->field_60;
        Unk_15df030_Self_58_8* p24 = p22->field_8;
        Unk_15df030_Self_58* p25 = p23->field_0;
        p25->field_8 = p24;
        p22->field_8->field_0 = p25;
        self->field_68 = 0;
        Unk_15df030_Self_60* p26 = p23;
        while (p26 != p21) {
            Unk_15df030_Self_60* p27 = p26->field_8;
            reinterpret_cast<Unk_15df030_Self_60_10*>(&p26->field_10)->vf0();
            Unk_15b9390(reinterpret_cast<u64>(p26));
            p26 = p27;
        }
    }
    Unk_15df030_Self_40* p28 = reinterpret_cast<Unk_15df030_Self_40*>(&self->field_38);
    if (self->field_48 == 0) {
        return;
    }
    Unk_15df030_Self_38* p29 = self->field_38;
    Unk_15df030_Self_40* p30 = self->field_40;
    Unk_15df030_Self_38_8* p31 = p29->field_8;
    Unk_15df030_Self_38* p32 = p30->field_0;
    p32->field_8 = p31;
    p29->field_8->field_0 = p32;
    self->field_48 = 0;
    if (p30 == p28) {
        return;
    }
    Unk_15df030_Self_40* p33 = p30;
    do {
        Unk_15df030_Self_40* p34 = p33->field_8;
        reinterpret_cast<Unk_15df030_Self_40_10*>(&p33->field_10)->vf0();
        Unk_15b9390(reinterpret_cast<u64>(p33));
        p33 = p34;
    } while (p33 != p28);
}

// 0x71015e4980
bool Unk_15e4980(void* a0) {
    Unk_15e4980_Self* self = static_cast<Unk_15e4980_Self*>(a0);
    Unk_15e4980_S0* p0 = Unk_GetInstance<Unk_15e4980_S0, 0x28>();
    Unk_15e4980_S2* p3;
    if (p0 != nullptr) {
        Unk_15e4980_S1* p1 = p0->field_10;
        if (p1 != nullptr) {
            Unk_15e4980_S2* p2 = p1->field_10;
            p3 = p2;
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    (&p3->field_78)->vf2();
    bool v0;
    if (self->field_10 != 0) {
        Unk_15e4980_Self_20* p4 = self->field_20;
        if (p4 != nullptr) {
            p4->vf1();
        }
        self->field_20 = nullptr;
        self->field_10 = 0;
        v0 = true;
    } else {
        v0 = false;
    }
    (&p3->field_78)->vf4();
    return v0;
}

// 0x71015e4a80
bool Unk_15e4a80(void* a0, u64 a1) {
    Unk_15e4a80_Self* self = static_cast<Unk_15e4a80_Self*>(a0);
    Unk_15e4a80_S0* p0 = Unk_GetInstance<Unk_15e4a80_S0, 0x28>();
    Unk_15e4a80_S2* p3;
    if (p0 != nullptr) {
        Unk_15e4a80_S1* p1 = p0->field_10;
        if (p1 != nullptr) {
            Unk_15e4a80_S2* p2 = p1->field_10;
            p3 = p2;
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    (&p3->field_78)->vf2();
    bool v0;
    if (self->field_18 != 0) {
        v0 = false;
    } else {
        self->field_18 = a1;
        v0 = true;
    }
    (&p3->field_78)->vf4();
    return v0;
}

// 0x71015e4b70
bool Unk_15e4b70(void* a0) {
    Unk_15e4b70_Self* self = static_cast<Unk_15e4b70_Self*>(a0);
    Unk_15e4b70_S0* p0 = Unk_GetInstance<Unk_15e4b70_S0, 0x28>();
    Unk_15e4b70_S2* p3;
    if (p0 != nullptr) {
        Unk_15e4b70_S1* p1 = p0->field_10;
        if (p1 != nullptr) {
            Unk_15e4b70_S2* p2 = p1->field_10;
            p3 = p2;
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    (&p3->field_78)->vf2();
    bool v0;
    if (self->field_18 != 0) {
        self->field_18 = 0;
        v0 = true;
    } else {
        v0 = false;
    }
    (&p3->field_78)->vf4();
    return v0;
}

// 0x71015e4c60
bool Unk_15e4c60(void*, u64 a1) {
    Unk_15e4c60_S0* p0 = Unk_GetInstance<Unk_15e4c60_S0, 0x18>();
    if (p0 == nullptr) {
        return false;
    }
    if (p0->field_10 == 0) {
        return false;
    }
    Unk_GetInstance<void, 0x18>();
    Unk_15e4c60_S1* p1 = Unk_GetInstance<Unk_15e4c60_S2, 0x18>()->field_10;
    if (p1->field_180 != 0) {
        return false;
    }
    p1->field_180 = a1;
    return true;
}

// 0x71015e4e20
bool Unk_15e4e20() {
    Unk_15e4e20_S0* p0 = Unk_GetInstance<Unk_15e4e20_S0, 0x18>();
    if (p0 == nullptr) {
        return false;
    }
    if (p0->field_10 == 0) {
        return false;
    }
    Unk_GetInstance<void, 0x18>();
    Unk_15e4e20_S1* p1 = Unk_GetInstance<Unk_15e4e20_S2, 0x18>()->field_10;
    if (p1->field_180 == 0) {
        return false;
    }
    p1->field_180 = 0;
    return true;
}

// 0x71015e6f00
Unk_2452be8::~Unk_2452be8() {
    Unk_15e6f00_Self_58* p0 = reinterpret_cast<Unk_15e6f00_Self_58*>(&field_50);
    if (field_60 != 0) {
        Unk_15e6f00_Self_50* p1 = field_50;
        Unk_15e6f00_Self_58* p2 = field_58;
        Unk_15e6f00_Self_50_8* p3 = p1->field_8;
        Unk_15e6f00_Self_50* p4 = p2->field_0;
        p4->field_8 = p3;
        p1->field_8->field_0 = p4;
        field_60 = 0;
        Unk_15e6f00_Self_58* p5 = p2;
        while (p5 != p0) {
            Unk_15e6f00_Self_58* p6 = p5->field_8;
            reinterpret_cast<Unk_15e6f00_Self_58_10*>(&p5->field_10)->vf0();
            Unk_15b9390(reinterpret_cast<u64>(p5));
            p5 = p6;
        }
    }
    reinterpret_cast<nn::nex::CriticalSection*>(field_8)->~CriticalSection();
}

// 0x71015e8eb0
Unk_2451090::~Unk_2451090() {
    Unk_15e8eb0_Self_20* p0 = reinterpret_cast<Unk_15e8eb0_Self_20*>(&field_18);
    if (field_28 == 0) {
        return;
    }
    Unk_15e8eb0_Self_18* p1 = field_18;
    Unk_15e8eb0_Self_20* p2 = field_20;
    Unk_15e8eb0_Self_18_8* p3 = p1->field_8;
    Unk_15e8eb0_Self_18* p4 = p2->field_0;
    p4->field_8 = p3;
    p1->field_8->field_0 = p4;
    field_28 = 0;
    if (p2 == p0) {
        return;
    }
    Unk_15e8eb0_Self_20* p5 = p2;
    do {
        Unk_15e8eb0_Self_20* p6 = p5->field_8;
        reinterpret_cast<Unk_15e8eb0_Self_20_10*>(&p5->field_10)->vf0();
        Unk_15b9390(reinterpret_cast<u64>(p5));
        p5 = p6;
    } while (p5 != p0);
    if (field_28 == 0) {
        return;
    }
    Unk_15e8eb0_Self_18* p7 = field_18;
    Unk_15e8eb0_Self_20* p8 = field_20;
    Unk_15e8eb0_Self_18_8* p9 = p7->field_8;
    Unk_15e8eb0_Self_18* p10 = p8->field_0;
    p10->field_8 = p9;
    p7->field_8->field_0 = p10;
    field_28 = 0;
    if (p8 == p0) {
        return;
    }
    Unk_15e8eb0_Self_20* p11 = p8;
    do {
        Unk_15e8eb0_Self_20* p12 = p11->field_8;
        reinterpret_cast<Unk_15e8eb0_Self_20_10*>(&p11->field_10)->vf0();
        Unk_15b9390(reinterpret_cast<u64>(p11));
        p11 = p12;
    } while (p11 != p0);
}
