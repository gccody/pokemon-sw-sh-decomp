// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_165af60;
struct Unk_1733d50;
struct Unk_1733d50_arg1;
namespace nn { namespace pia { namespace common { struct StepSequenceJob; } } }
namespace nn { namespace pia { namespace local { struct LocalCreateSessionSetting; } } }
struct nn::pia::common::StepSequenceJob {
    virtual ~StepSequenceJob();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    StepSequenceJob();
    u8 _8[0x50];
};
struct Unk_24586f8 : nn::pia::common::StepSequenceJob {
    ~Unk_24586f8();
    Unk_24586f8(u64);
    u64 field_58;
    u8 field_60[0xab8];
    u8 field_b18[0x270];
    u8 field_d88[0x30];
    u64 field_db8;
    u8 _dc0[0x10];
    u8 field_dd0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24586f8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_24586f8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_24586f8, field_b18, 0xb18);
PKMN_OFFSET_ASSERT(Unk_24586f8, field_d88, 0xd88);
PKMN_OFFSET_ASSERT(Unk_24586f8, field_db8, 0xdb8);
PKMN_OFFSET_ASSERT(Unk_24586f8, field_dd0, 0xdd0);
struct Unk_2458878 {
    Unk_2458878();
};
struct Unk_1655080 {
    Unk_1655080();
};
struct Unk_16767e0_Self {
    u64 _0[0xc];
    u8 field_60[0x4];
    s32 field_64;
    u8 _68[0xd20];
    u32 field_d88;
};
PKMN_OFFSET_ASSERT(Unk_16767e0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_16767e0_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_16767e0_Self, field_d88, 0xd88);
struct Unk_16767e0_S0 {
    Unk_16767e0_S0() {}
    Unk_16767e0_S0(const Unk_16767e0_S0&);
    u64 _0[0x2];
};
struct Unk_16783a0_Self_260 {
    virtual void vf0();
};
struct Unk_16783a0_Self_2c8 {
    virtual void vf0();
};
struct Unk_16783a0_Self_330 {
    virtual void vf0();
};
struct Unk_16783a0_Self_398 {
    virtual void vf0();
};
struct Unk_16783a0_Self_400 {
    virtual void vf0();
};
struct Unk_16783a0_Self_468 {
    virtual void vf0();
};
struct Unk_16783a0_Self_4d0 {
    virtual void vf0();
};
struct Unk_16783a0_Self_538 {
    virtual void vf0();
};
struct Unk_16783a0_Self_5a0 {
    virtual void vf0();
};
struct Unk_16783a0_Self_608 {
    virtual void vf0();
};
struct Unk_16783a0_Self_670 {
    virtual void vf0();
};
struct Unk_16783a0_Self_6d8 {
    virtual void vf0();
};
struct Unk_16783a0_Self_740 {
    virtual void vf0();
};
struct Unk_16783a0_Self_7a8 {
    virtual void vf0();
};
struct Unk_16783a0_Self_810 {
    virtual void vf0();
};
struct Unk_16783a0_Self_878 {
    virtual void vf0();
};
struct Unk_16783a0_Self {
    u64 _0[0x4c];
    u64 field_260;
    u8 _268[0x60];
    u64 field_2c8;
    u8 _2d0[0x60];
    u64 field_330;
    u8 _338[0x60];
    u64 field_398;
    u8 _3a0[0x60];
    u64 field_400;
    u8 _408[0x60];
    u64 field_468;
    u8 _470[0x60];
    u64 field_4d0;
    u8 _4d8[0x60];
    u64 field_538;
    u8 _540[0x60];
    u64 field_5a0;
    u8 _5a8[0x60];
    u64 field_608;
    u8 _610[0x60];
    u64 field_670;
    u8 _678[0x60];
    u64 field_6d8;
    u8 _6e0[0x60];
    u64 field_740;
    u8 _748[0x60];
    u64 field_7a8;
    u8 _7b0[0x60];
    u64 field_810;
    u8 _818[0x60];
    u64 field_878;
    u8 _880[0x60];
    u32 field_8e0;
};
PKMN_OFFSET_ASSERT(Unk_16783a0_Self, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_16783a0_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_16783a0_Self, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_16783a0_Self, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_16783a0_Self, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_16783a0_Self, field_468, 0x468);
PKMN_OFFSET_ASSERT(Unk_16783a0_Self, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_16783a0_Self, field_538, 0x538);
PKMN_OFFSET_ASSERT(Unk_16783a0_Self, field_5a0, 0x5a0);
PKMN_OFFSET_ASSERT(Unk_16783a0_Self, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_16783a0_Self, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_16783a0_Self, field_6d8, 0x6d8);
PKMN_OFFSET_ASSERT(Unk_16783a0_Self, field_740, 0x740);
PKMN_OFFSET_ASSERT(Unk_16783a0_Self, field_7a8, 0x7a8);
PKMN_OFFSET_ASSERT(Unk_16783a0_Self, field_810, 0x810);
PKMN_OFFSET_ASSERT(Unk_16783a0_Self, field_878, 0x878);
PKMN_OFFSET_ASSERT(Unk_16783a0_Self, field_8e0, 0x8e0);
struct Unk_16785e0_Self {
    u32 _0[0x17];
    u8 field_5c[0x180];
    u32 field_1dc;
};
PKMN_OFFSET_ASSERT(Unk_16785e0_Self, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_16785e0_Self, field_1dc, 0x1dc);
struct Unk_1678640_Self {
    u32 _0[0x17];
    u8 field_5c[0x180];
    u32 field_1dc;
};
PKMN_OFFSET_ASSERT(Unk_1678640_Self, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_1678640_Self, field_1dc, 0x1dc);
struct Unk_1679f00_S0 {
    u64 _0[0x5];
    u32 field_28;
    u8 _2c[0x24];
};
PKMN_OFFSET_ASSERT(Unk_1679f00_S0, field_28, 0x28);
struct Unk_1679f00_S1 {
    u64 _0[0x4a];
    bool field_250;
};
PKMN_OFFSET_ASSERT(Unk_1679f00_S1, field_250, 0x250);
struct Unk_1679f00_Self {
    u64 _0[0x4c];
    u32 field_260;
};
PKMN_OFFSET_ASSERT(Unk_1679f00_Self, field_260, 0x260);
struct Unk_167ad20_Self {
    u64 _0[0x4];
    u32 field_20;
    u32 field_24;
    u8 field_28[0x50];
    u8 field_78[0x50];
    u8 field_c8[0x50];
    u8 field_118[0x50];
    u8 field_168[0x50];
    u8 field_1b8[0x50];
    u32 field_208;
    u32 field_20c;
    u32 field_210;
    u32 field_214;
    u32 field_218;
    u32 field_21c;
    u32 field_220;
    u32 field_224;
    u32 field_228;
    u32 field_22c;
    u32 field_230;
    u32 field_234;
    u32 field_238;
    u32 field_23c;
    u32 field_240;
    u32 field_244;
    u32 field_248;
    u32 field_24c;
    u8 field_250;
    u8 field_251;
    u8 field_252;
    u8 field_253;
    u8 field_254;
    u8 field_255;
    u16 field_256;
    u16 field_258;
    u16 field_25a;
    u16 field_25c;
    u8 field_25e;
    u8 field_25f;
    u32 field_260;
};
PKMN_OFFSET_ASSERT(Unk_167ad20_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_167ad20_Self, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_167ad20_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_167ad20_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_167ad20_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_167ad20_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_167ad20_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_167ad20_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_167ad20_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_167ad20_Self, field_20c, 0x20c);
PKMN_OFFSET_ASSERT(Unk_167ad20_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_167ad20_Self, field_214, 0x214);
PKMN_OFFSET_ASSERT(Unk_167ad20_Self, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_167ad20_Self, field_21c, 0x21c);
PKMN_OFFSET_ASSERT(Unk_167ad20_Self, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_167ad20_Self, field_224, 0x224);
PKMN_OFFSET_ASSERT(Unk_167ad20_Self, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_167ad20_Self, field_22c, 0x22c);
PKMN_OFFSET_ASSERT(Unk_167ad20_Self, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_167ad20_Self, field_234, 0x234);
PKMN_OFFSET_ASSERT(Unk_167ad20_Self, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_167ad20_Self, field_23c, 0x23c);
PKMN_OFFSET_ASSERT(Unk_167ad20_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_167ad20_Self, field_244, 0x244);
PKMN_OFFSET_ASSERT(Unk_167ad20_Self, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_167ad20_Self, field_24c, 0x24c);
PKMN_OFFSET_ASSERT(Unk_167ad20_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_167ad20_Self, field_251, 0x251);
PKMN_OFFSET_ASSERT(Unk_167ad20_Self, field_252, 0x252);
PKMN_OFFSET_ASSERT(Unk_167ad20_Self, field_253, 0x253);
PKMN_OFFSET_ASSERT(Unk_167ad20_Self, field_254, 0x254);
PKMN_OFFSET_ASSERT(Unk_167ad20_Self, field_255, 0x255);
PKMN_OFFSET_ASSERT(Unk_167ad20_Self, field_256, 0x256);
PKMN_OFFSET_ASSERT(Unk_167ad20_Self, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_167ad20_Self, field_25a, 0x25a);
PKMN_OFFSET_ASSERT(Unk_167ad20_Self, field_25c, 0x25c);
PKMN_OFFSET_ASSERT(Unk_167ad20_Self, field_25e, 0x25e);
PKMN_OFFSET_ASSERT(Unk_167ad20_Self, field_25f, 0x25f);
PKMN_OFFSET_ASSERT(Unk_167ad20_Self, field_260, 0x260);
struct Unk_167ad20_Arg1 {
    u64 _0[0x4];
    u32 field_20;
    u32 field_24;
    u8 field_28[0x50];
    u8 field_78[0x50];
    u8 field_c8[0x50];
    u8 field_118[0x50];
    u8 field_168[0x50];
    u8 field_1b8[0x50];
    u32 field_208;
    u32 field_20c;
    u32 field_210;
    u32 field_214;
    u32 field_218;
    u32 field_21c;
    u32 field_220;
    u32 field_224;
    u32 field_228;
    u32 field_22c;
    u32 field_230;
    u32 field_234;
    u32 field_238;
    u32 field_23c;
    u32 field_240;
    u32 field_244;
    u32 field_248;
    u32 field_24c;
    u8 field_250;
    u8 field_251;
    u8 field_252;
    u8 field_253;
    u8 field_254;
    u8 field_255;
    u16 field_256;
    u16 field_258;
    u16 field_25a;
    u16 field_25c;
    u8 field_25e;
    u8 field_25f;
    u32 field_260;
};
PKMN_OFFSET_ASSERT(Unk_167ad20_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_167ad20_Arg1, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_167ad20_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_167ad20_Arg1, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_167ad20_Arg1, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_167ad20_Arg1, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_167ad20_Arg1, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_167ad20_Arg1, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_167ad20_Arg1, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_167ad20_Arg1, field_20c, 0x20c);
PKMN_OFFSET_ASSERT(Unk_167ad20_Arg1, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_167ad20_Arg1, field_214, 0x214);
PKMN_OFFSET_ASSERT(Unk_167ad20_Arg1, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_167ad20_Arg1, field_21c, 0x21c);
PKMN_OFFSET_ASSERT(Unk_167ad20_Arg1, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_167ad20_Arg1, field_224, 0x224);
PKMN_OFFSET_ASSERT(Unk_167ad20_Arg1, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_167ad20_Arg1, field_22c, 0x22c);
PKMN_OFFSET_ASSERT(Unk_167ad20_Arg1, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_167ad20_Arg1, field_234, 0x234);
PKMN_OFFSET_ASSERT(Unk_167ad20_Arg1, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_167ad20_Arg1, field_23c, 0x23c);
PKMN_OFFSET_ASSERT(Unk_167ad20_Arg1, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_167ad20_Arg1, field_244, 0x244);
PKMN_OFFSET_ASSERT(Unk_167ad20_Arg1, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_167ad20_Arg1, field_24c, 0x24c);
PKMN_OFFSET_ASSERT(Unk_167ad20_Arg1, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_167ad20_Arg1, field_251, 0x251);
PKMN_OFFSET_ASSERT(Unk_167ad20_Arg1, field_252, 0x252);
PKMN_OFFSET_ASSERT(Unk_167ad20_Arg1, field_253, 0x253);
PKMN_OFFSET_ASSERT(Unk_167ad20_Arg1, field_254, 0x254);
PKMN_OFFSET_ASSERT(Unk_167ad20_Arg1, field_255, 0x255);
PKMN_OFFSET_ASSERT(Unk_167ad20_Arg1, field_256, 0x256);
PKMN_OFFSET_ASSERT(Unk_167ad20_Arg1, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_167ad20_Arg1, field_25a, 0x25a);
PKMN_OFFSET_ASSERT(Unk_167ad20_Arg1, field_25c, 0x25c);
PKMN_OFFSET_ASSERT(Unk_167ad20_Arg1, field_25e, 0x25e);
PKMN_OFFSET_ASSERT(Unk_167ad20_Arg1, field_25f, 0x25f);
PKMN_OFFSET_ASSERT(Unk_167ad20_Arg1, field_260, 0x260);
struct Unk_167b020_Self {
    u32 _0[0x11];
    u16 field_44;
    u8 _46[0xc];
    u16 field_52;
    u8 _54[0x8];
    bool field_5c;
};
PKMN_OFFSET_ASSERT(Unk_167b020_Self, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_167b020_Self, field_52, 0x52);
PKMN_OFFSET_ASSERT(Unk_167b020_Self, field_5c, 0x5c);
struct Unk_167b090_S0;
struct Unk_23a2c98 {
    Unk_167b090_S0 vf2(const Unk_23a2c98*);
};
struct Unk_167b090_Self {
    u64 _0[0x3];
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_167b090_Self, field_18, 0x18);
struct Unk_167b090_S0 {
    Unk_167b090_S0() {}
    Unk_167b090_S0(const Unk_167b090_S0&);
    u64 _0[0x2];
};
struct Unk_245ffb8 {
    virtual ~Unk_245ffb8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    Unk_245ffb8();
    u8 _8[0xc];
};
struct Unk_24589e8 : Unk_245ffb8 {
    ~Unk_24589e8();
    Unk_24589e8();
    u8 field_14[0x18];
    u8 field_2c[0x180];
    u32 field_1ac;
};
PKMN_OFFSET_ASSERT(Unk_24589e8, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_24589e8, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_24589e8, field_1ac, 0x1ac);
struct nn::pia::local::LocalCreateSessionSetting {
    void vf8();
    u64 _0[0xb];
    u64 field_58;
    u32 field_60;
    u8 field_64[0x40];
    bool field_a4;
    u8 field_a5[0x183];
    u32 field_228;
    u16 field_22c;
    u8 _22e[0x2];
    bool field_230;
};
PKMN_OFFSET_ASSERT(nn::pia::local::LocalCreateSessionSetting, field_58, 0x58);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalCreateSessionSetting, field_60, 0x60);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalCreateSessionSetting, field_64, 0x64);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalCreateSessionSetting, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalCreateSessionSetting, field_a5, 0xa5);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalCreateSessionSetting, field_228, 0x228);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalCreateSessionSetting, field_22c, 0x22c);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalCreateSessionSetting, field_230, 0x230);
struct Unk_167c070_Self {
    u8 _0[0xa5];
    u8 field_a5[0x183];
    u32 field_228;
};
PKMN_OFFSET_ASSERT(Unk_167c070_Self, field_a5, 0xa5);
PKMN_OFFSET_ASSERT(Unk_167c070_Self, field_228, 0x228);
nn::pia::Unk_165e060 Unk_1674f90(void*, void*, u32);
void Unk_165af60_set(Unk_165af60*);
extern "C" void* memset(void*, int, unsigned long);
void Unk_1655290(Unk_1655080*);
Unk_16767e0_S0 Unk_165b040(void*);
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_1733d50_set(Unk_1733d50*, const Unk_1733d50_arg1*);
struct Unk_245fef0 {
    void vf0();
};

// 0x7101675bf0
nn::pia::Unk_165e060 Unk_1675bf0(void* a0, void* a1, u32 a2) {
    nn::pia::Unk_165e060 l0 = Unk_1674f90(a0, a1, a2);
    if (l0.m_Value != 0) {
        return l0;
    }
    if (a2 <= 0xb) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    return nn::pia::Unk_165e060Value<0>();
}

// 0x7101675d30
Unk_24586f8::Unk_24586f8(u64 a0) : nn::pia::common::StepSequenceJob() {
    field_58 = a0;
    Unk_165af60_set(reinterpret_cast<Unk_165af60*>(field_60));
    new (reinterpret_cast<Unk_2458878*>(field_b18)) Unk_2458878();
    new (reinterpret_cast<Unk_1655080*>(field_d88)) Unk_1655080();
    field_db8 = 0;
    memset(field_dd0, 0, 0x10);
}

// 0x71016767e0
void Unk_16767e0(void* a0) {
    Unk_16767e0_Self* self = static_cast<Unk_16767e0_Self*>(a0);
    if (self->field_d88 == 1) {
        Unk_1655290(reinterpret_cast<Unk_1655080*>(&self->field_d88));
    }
    if (self->field_64 < 1) {
        return;
    }
    Unk_16767e0_S0 l0 = Unk_165b040(self->field_60);
}

// 0x71016783a0
void Unk_16783a0(void* a0) {
    Unk_16783a0_Self* self = static_cast<Unk_16783a0_Self*>(a0);
    reinterpret_cast<Unk_16783a0_Self_260*>(&self->field_260)->vf0();
    reinterpret_cast<Unk_16783a0_Self_2c8*>(&self->field_2c8)->vf0();
    reinterpret_cast<Unk_16783a0_Self_330*>(&self->field_330)->vf0();
    reinterpret_cast<Unk_16783a0_Self_398*>(&self->field_398)->vf0();
    reinterpret_cast<Unk_16783a0_Self_400*>(&self->field_400)->vf0();
    reinterpret_cast<Unk_16783a0_Self_468*>(&self->field_468)->vf0();
    reinterpret_cast<Unk_16783a0_Self_4d0*>(&self->field_4d0)->vf0();
    reinterpret_cast<Unk_16783a0_Self_538*>(&self->field_538)->vf0();
    reinterpret_cast<Unk_16783a0_Self_5a0*>(&self->field_5a0)->vf0();
    reinterpret_cast<Unk_16783a0_Self_608*>(&self->field_608)->vf0();
    reinterpret_cast<Unk_16783a0_Self_670*>(&self->field_670)->vf0();
    reinterpret_cast<Unk_16783a0_Self_6d8*>(&self->field_6d8)->vf0();
    reinterpret_cast<Unk_16783a0_Self_740*>(&self->field_740)->vf0();
    reinterpret_cast<Unk_16783a0_Self_7a8*>(&self->field_7a8)->vf0();
    reinterpret_cast<Unk_16783a0_Self_810*>(&self->field_810)->vf0();
    reinterpret_cast<Unk_16783a0_Self_878*>(&self->field_878)->vf0();
    self->field_8e0 = 0;
}

// 0x71016785d0
void Unk_16785d0(u64 a0, u8 a1, u32 a2) {
    reinterpret_cast<u32*>(reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) + 0x20)[a1] = a2;
}

// 0x71016785e0
void Unk_16785e0(void* a0, void* a1, u32 a2) {
    Unk_16785e0_Self* self = static_cast<Unk_16785e0_Self*>(a0);
    u32 v0 = a2 < 0x180 ? a2 : 0x180;
    memset(self->field_5c, 0, 0x180);
    memcpy(self->field_5c, static_cast<const void*>(a1), static_cast<u64>(v0));
    self->field_1dc = v0;
}

// 0x7101678640
nn::pia::Unk_165e060 Unk_1678640(void* a0, void* a1, u32 a2) {
    Unk_1678640_Self* self = static_cast<Unk_1678640_Self*>(a0);
    if (a1 == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    u32 v0 = self->field_1dc;
    if (v0 > a2) {
        return nn::pia::Unk_165e060Value<0x10c04>();
    }
    memcpy(a1, reinterpret_cast<const void*>(self->field_5c), static_cast<u64>(v0));
    return nn::pia::Unk_165e060Value<0>();
}

// 0x7101679f00
nn::pia::Unk_165e060 Unk_1679f00(void* a0, u32 a1, u32 a2) {
    Unk_1679f00_Self* self = static_cast<Unk_1679f00_Self*>(a0);
    if (a1 >= 6) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    reinterpret_cast<Unk_1679f00_S0*>(self)[a1].field_28 = a2;
    reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x208)[a1] = 1;
    reinterpret_cast<Unk_1679f00_S1*>(reinterpret_cast<u8*>(self) + static_cast<u64>(a1))->field_250 = false;
    self->field_260 |= 1 << a1 + 6;
    return nn::pia::Unk_165e060Value<0>();
}

// 0x710167ad20
void Unk_167ad20(void* a0, void* a1) {
    Unk_167ad20_Self* self = static_cast<Unk_167ad20_Self*>(a0);
    Unk_167ad20_Arg1* p1_ = static_cast<Unk_167ad20_Arg1*>(a1);
    Unk_1733d50_set(reinterpret_cast<Unk_1733d50*>(self), reinterpret_cast<const Unk_1733d50_arg1*>(p1_));
    self->field_256 = p1_->field_256;
    self->field_258 = p1_->field_258;
    self->field_25a = p1_->field_25a;
    self->field_25c = p1_->field_25c;
    self->field_25e = p1_->field_25e;
    self->field_25f = p1_->field_25f;
    self->field_20 = p1_->field_20;
    self->field_24 = p1_->field_24;
    void* p0 = self->field_28;
    void* p1 = p1_->field_28;
    self->field_260 = p1_->field_260;
    memcpy(p0, static_cast<const void*>(p1), 0x50);
    self->field_208 = p1_->field_208;
    self->field_220 = p1_->field_220;
    self->field_238 = p1_->field_238;
    void* p2 = self->field_78;
    void* p3 = p1_->field_78;
    self->field_250 = p1_->field_250;
    memcpy(p2, static_cast<const void*>(p3), 0x50);
    self->field_20c = p1_->field_20c;
    self->field_224 = p1_->field_224;
    self->field_23c = p1_->field_23c;
    void* p4 = self->field_c8;
    void* p5 = p1_->field_c8;
    self->field_251 = p1_->field_251;
    memcpy(p4, static_cast<const void*>(p5), 0x50);
    self->field_210 = p1_->field_210;
    self->field_228 = p1_->field_228;
    self->field_240 = p1_->field_240;
    void* p6 = self->field_118;
    void* p7 = p1_->field_118;
    self->field_252 = p1_->field_252;
    memcpy(p6, static_cast<const void*>(p7), 0x50);
    self->field_214 = p1_->field_214;
    self->field_22c = p1_->field_22c;
    self->field_244 = p1_->field_244;
    void* p8 = self->field_168;
    void* p9 = p1_->field_168;
    self->field_253 = p1_->field_253;
    memcpy(p8, static_cast<const void*>(p9), 0x50);
    self->field_218 = p1_->field_218;
    self->field_230 = p1_->field_230;
    self->field_248 = p1_->field_248;
    void* p10 = self->field_1b8;
    void* p11 = p1_->field_1b8;
    self->field_254 = p1_->field_254;
    memcpy(p10, static_cast<const void*>(p11), 0x50);
    self->field_21c = p1_->field_21c;
    self->field_234 = p1_->field_234;
    self->field_24c = p1_->field_24c;
    self->field_255 = p1_->field_255;
}

// 0x710167b020
void Unk_167b020(void* a0) {
    Unk_167b020_Self* self = static_cast<Unk_167b020_Self*>(a0);
    reinterpret_cast<Unk_245fef0*>(self)->vf0();
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x34) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x3c) = 0;
    self->field_44 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x46) = 0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x4e) = 0;
    self->field_52 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x54) = 0;
    self->field_5c = false;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x2c) = 0;
}

// 0x710167b090
void Unk_167b090(void* a0, void* a1) {
    Unk_167b090_Self* self = static_cast<Unk_167b090_Self*>(a0);
    Unk_167b090_S0 l0 = reinterpret_cast<Unk_23a2c98*>(self->field_18)->vf2(static_cast<const Unk_23a2c98*>(a1));
}

// 0x710167b870
Unk_24589e8::Unk_24589e8() : Unk_245ffb8() {
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0xc) = 0xffffffff;
    void* p0 = field_14;
    field_1ac = 0;
    memset(p0, 0, 0x18);
    memset(field_2c, 0, 0x180);
}

// 0x710167b970
u32 Unk_167b970(u64 a0, u32 a1) {
    if (a1 <= 5) {
        return reinterpret_cast<u32*>(reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) + 0x14)[a1];
    }
    return 0;
}

// 0x710167bed0
void Unk_167bed0(void* a0) {
    static_cast<nn::pia::local::LocalCreateSessionSetting*>(a0)->vf8();
    void* p0 = static_cast<nn::pia::local::LocalCreateSessionSetting*>(a0)->field_64;
    static_cast<nn::pia::local::LocalCreateSessionSetting*>(a0)->field_58 = 0;
    static_cast<nn::pia::local::LocalCreateSessionSetting*>(a0)->field_60 = 0;
    memset(p0, 0, 0x40);
    void* p1 = static_cast<nn::pia::local::LocalCreateSessionSetting*>(a0)->field_a5;
    static_cast<nn::pia::local::LocalCreateSessionSetting*>(a0)->field_a4 = false;
    memset(p1, 0, 0x180);
    static_cast<nn::pia::local::LocalCreateSessionSetting*>(a0)->field_228 = 0;
    static_cast<nn::pia::local::LocalCreateSessionSetting*>(a0)->field_22c = 0;
    static_cast<nn::pia::local::LocalCreateSessionSetting*>(a0)->field_230 = false;
}

// 0x710167c070
nn::pia::Unk_165e060 Unk_167c070(void* a0, void* a1, u32 a2) {
    Unk_167c070_Self* self = static_cast<Unk_167c070_Self*>(a0);
    if (a1 == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    u32 v0 = self->field_228;
    if (v0 == 0) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    if (v0 > a2) {
        return nn::pia::Unk_165e060Value<0x10c04>();
    }
    memcpy(a1, reinterpret_cast<const void*>(self->field_a5), static_cast<u64>(v0));
    return nn::pia::Unk_165e060Value<0>();
}
