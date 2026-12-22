// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_16c48c0;
struct Unk_1714580;
struct Unk_17145a0;
struct Unk_23a2c98;
struct Unk_6a4d50;
struct Unk_6b0760;
struct Unk_6b0780;
struct Unk_6b0b50;
namespace nn {
namespace pia {
namespace lan {
struct LanJoinSessionSetting;
}
}  // namespace pia
}  // namespace nn
namespace nn {
namespace pia {
namespace nex {
struct NexCreateSessionSetting;
}
}  // namespace pia
}  // namespace nn
namespace nn {
namespace pia {
namespace nex {
struct NexFacade;
}
}  // namespace pia
}  // namespace nn
namespace nn {
namespace pia {
namespace nex {
struct NexJoinSessionSetting;
}
}  // namespace pia
}  // namespace nn
namespace nn {
namespace pia {
namespace nex {
struct NexSessionSearchCriteria;
}
}  // namespace pia
}  // namespace nn
namespace nn {
namespace pia {
namespace session {
struct CreateSessionSetting;
}
}  // namespace pia
}  // namespace nn
struct Unk_6c68e0_Self {
    u64 _0[0x22];
    u8 field_110[0x10];
    u8 field_120[0x10];
    u8 field_130[0x20];
    u8 field_150[0xa0];
    u64 field_1f0;
    u16 field_1f8;
    u8 _1fa[0x7e];
    u32 field_278;
    u8 _27c[0x304];
    bool field_580;
};
PKMN_OFFSET_ASSERT(Unk_6c68e0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_6c68e0_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_6c68e0_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_6c68e0_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_6c68e0_Self, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_6c68e0_Self, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_6c68e0_Self, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_6c68e0_Self, field_580, 0x580);
struct Unk_6c68e0_Localb0 {
    u64 field_0;
    u16 field_8;
    u8 _a[0x2];
    u32 field_c;
    bool field_10;
    u8 _11[0x13];
    bool field_24;
    u8 _25[0x13];
    bool field_38;
    u8 _39[0x13];
    bool field_4c;
    u8 _4d[0x13];
    bool field_60;
    u8 _61[0x13];
    bool field_74;
    u8 _75[0x13];
    bool field_88;
    u8 _89[0x7];
};
PKMN_OFFSET_ASSERT(Unk_6c68e0_Localb0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6c68e0_Localb0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6c68e0_Localb0, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_6c68e0_Localb0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6c68e0_Localb0, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_6c68e0_Localb0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_6c68e0_Localb0, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_6c68e0_Localb0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_6c68e0_Localb0, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_6c68e0_Localb0, field_88, 0x88);
struct Unk_6c68e0_S0 {
    u64 _0[0x40];
    u8 field_200;
    u8 _201[0x3];
    u32 field_204;
    u8 field_208;
};
PKMN_OFFSET_ASSERT(Unk_6c68e0_S0, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_6c68e0_S0, field_204, 0x204);
PKMN_OFFSET_ASSERT(Unk_6c68e0_S0, field_208, 0x208);
struct Unk_6c68e0_S2 {
    u32 _0[0x5];
    u32 field_14;
    u8 field_18;
};
PKMN_OFFSET_ASSERT(Unk_6c68e0_S2, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_6c68e0_S2, field_18, 0x18);
struct Unk_6c68e0_S1 {
    u32 _0[0x5];
    u32 field_14;
    u8 field_18;
};
PKMN_OFFSET_ASSERT(Unk_6c68e0_S1, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_6c68e0_S1, field_18, 0x18);
struct Unk_6c68e0_S3 {
    u32 _0[0x9];
    u8 field_24;
};
PKMN_OFFSET_ASSERT(Unk_6c68e0_S3, field_24, 0x24);
struct nn::pia::nex::NexSessionSearchCriteria {
    NexSessionSearchCriteria();
    ~NexSessionSearchCriteria();
    u64 _0[0x1a7];
};
struct Unk_6c7400_Locald78 {
    Unk_6c7400_Locald78() {}
    Unk_6c7400_Locald78(const Unk_6c7400_Locald78&);
    u64 _0[0x2];
};
struct Unk_6c7400_Locald78_ {
    Unk_6c7400_Locald78_() {}
    Unk_6c7400_Locald78_(const Unk_6c7400_Locald78_&);
    u64 _0[0x2];
};
struct Unk_6c7400_Locald78__ {
    Unk_6c7400_Locald78__() {}
    Unk_6c7400_Locald78__(const Unk_6c7400_Locald78__&);
    u64 _0[0x2];
};
struct Unk_6c7400_Locald78___ {
    Unk_6c7400_Locald78___() {}
    Unk_6c7400_Locald78___(const Unk_6c7400_Locald78___&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_6c7400_Locald78___, field_0, 0x0);
struct Unk_6c7400_Self_8 {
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
    virtual void vf27(void*);
    u8 _8[0x1e8];
    u32 field_1f0;
    u8 _1f4[0x4];
    u16 field_1f8;
    u8 _1fa[0x2];
    u32 field_1fc;
    u8 field_200;
    u8 _201[0x3];
    u32 field_204;
    u8 field_208;
    u8 _209[0x3];
    u32 field_20c;
    u32 field_210;
    u8 field_214;
    u8 _215[0x3];
    u32 field_218;
    u8 field_21c;
    u8 _21d[0x3];
    u32 field_220;
    u32 field_224;
    u8 field_228;
    u8 _229[0x3];
    u32 field_22c;
    u8 field_230;
    u8 _231[0x3];
    u32 field_234;
    u32 field_238;
    u8 field_23c;
    u8 _23d[0x3];
    u32 field_240;
    u8 field_244;
    u8 _245[0x3];
    u32 field_248;
    u32 field_24c;
    u8 field_250;
    u8 _251[0x3];
    u32 field_254;
    u8 field_258;
    u8 _259[0x3];
    u32 field_25c;
    u32 field_260;
    u8 field_264;
    u8 _265[0x3];
    u32 field_268;
    u8 field_26c;
    u8 _26d[0x3];
    u32 field_270;
    u32 field_274;
};
PKMN_OFFSET_ASSERT(Unk_6c7400_Self_8, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_6c7400_Self_8, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_6c7400_Self_8, field_1fc, 0x1fc);
PKMN_OFFSET_ASSERT(Unk_6c7400_Self_8, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_6c7400_Self_8, field_204, 0x204);
PKMN_OFFSET_ASSERT(Unk_6c7400_Self_8, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_6c7400_Self_8, field_20c, 0x20c);
PKMN_OFFSET_ASSERT(Unk_6c7400_Self_8, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_6c7400_Self_8, field_214, 0x214);
PKMN_OFFSET_ASSERT(Unk_6c7400_Self_8, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_6c7400_Self_8, field_21c, 0x21c);
PKMN_OFFSET_ASSERT(Unk_6c7400_Self_8, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_6c7400_Self_8, field_224, 0x224);
PKMN_OFFSET_ASSERT(Unk_6c7400_Self_8, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_6c7400_Self_8, field_22c, 0x22c);
PKMN_OFFSET_ASSERT(Unk_6c7400_Self_8, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_6c7400_Self_8, field_234, 0x234);
PKMN_OFFSET_ASSERT(Unk_6c7400_Self_8, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_6c7400_Self_8, field_23c, 0x23c);
PKMN_OFFSET_ASSERT(Unk_6c7400_Self_8, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_6c7400_Self_8, field_244, 0x244);
PKMN_OFFSET_ASSERT(Unk_6c7400_Self_8, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_6c7400_Self_8, field_24c, 0x24c);
PKMN_OFFSET_ASSERT(Unk_6c7400_Self_8, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_6c7400_Self_8, field_254, 0x254);
PKMN_OFFSET_ASSERT(Unk_6c7400_Self_8, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_6c7400_Self_8, field_25c, 0x25c);
PKMN_OFFSET_ASSERT(Unk_6c7400_Self_8, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_6c7400_Self_8, field_264, 0x264);
PKMN_OFFSET_ASSERT(Unk_6c7400_Self_8, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_6c7400_Self_8, field_26c, 0x26c);
PKMN_OFFSET_ASSERT(Unk_6c7400_Self_8, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_6c7400_Self_8, field_274, 0x274);
struct Unk_6c7400_Self {
    u64 _0[0x1];
    Unk_6c7400_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_6c7400_Self, field_8, 0x8);
struct Unk_6c77e0_Local188;
struct nn::pia::nex::NexJoinSessionSetting {
    NexJoinSessionSetting();
    Unk_6c77e0_Local188 Unk_16d3750(const Unk_23a2c98*);
    ~NexJoinSessionSetting();
    u64 _0[0x25];
};
struct Unk_2457030 {
    Unk_2457030(void*);
    Unk_2457030() {}
    u64 _0[0x4];
};
struct Unk_6c77e0_Local188 {
    Unk_6c77e0_Local188() {}
    Unk_6c77e0_Local188(const Unk_6c77e0_Local188&);
    u64 _0[0x2];
};
struct Unk_6c77e0_Local178_ {
    u32 field_0;
    u8 _4[0x1c];
};
PKMN_OFFSET_ASSERT(Unk_6c77e0_Local178_, field_0, 0x0);
struct Unk_6c77e0_Self_8;
struct Unk_6c77e0_Self {
    u64 _0[0x1];
    Unk_6c77e0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_6c77e0_Self, field_8, 0x8);
struct Unk_6c77e0_Self_8 {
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
    virtual void vf27(void*);
    u8 _8[0x1e8];
    u32 field_1f0;
    u8 _1f4[0x84];
    u8 field_278;
    u8 _279[0x1];
    u16 field_27a;
    u8 _27c[0x264];
    u32 field_4e0;
};
PKMN_OFFSET_ASSERT(Unk_6c77e0_Self_8, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_6c77e0_Self_8, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_6c77e0_Self_8, field_27a, 0x27a);
PKMN_OFFSET_ASSERT(Unk_6c77e0_Self_8, field_4e0, 0x4e0);
struct Unk_6c77e0_S0 {
    u64 _0[0x1];
};
struct nn::pia::lan::LanJoinSessionSetting {
    void vf5(u16);
    void vf7(u64);
};
struct nn::pia::nex::NexCreateSessionSetting {
    NexCreateSessionSetting();
    ~NexCreateSessionSetting();
    u64 _0[0xc8];
};
struct Unk_6c7c30_Local690_ {
    u64 _0[0x4];
};
struct Unk_6c7c30_Local6a0 {
    Unk_6c7c30_Local6a0() {}
    Unk_6c7c30_Local6a0(const Unk_6c7c30_Local6a0&);
    u64 _0[0x2];
};
struct Unk_6c7c30_Local690__ {
    u32 field_0;
    u8 _4[0x1c];
};
PKMN_OFFSET_ASSERT(Unk_6c7c30_Local690__, field_0, 0x0);
struct Unk_6c7c30_Self_8 {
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
    virtual void vf27(void*);
    u8 _8[0x1e8];
    u32 field_1f0;
    u8 _1f4[0x4];
    u16 field_1f8;
    u8 _1fa[0x6];
    u8 field_200;
    u8 _201[0x3];
    u32 field_204;
    u8 _208[0xc];
    u8 field_214;
    u8 _215[0x3];
    u32 field_218;
    u8 _21c[0xc];
    u8 field_228;
    u8 _229[0x3];
    u32 field_22c;
    u8 _230[0xc];
    u8 field_23c;
    u8 _23d[0x3];
    u32 field_240;
    u8 _244[0xc];
    u8 field_250;
    u8 _251[0x3];
    u32 field_254;
    u8 _258[0xc];
    u8 field_264;
    u8 _265[0x3];
    u32 field_268;
    u8 _26c[0xc];
    u8 field_278;
    u8 _279[0x1];
    u16 field_27a;
};
PKMN_OFFSET_ASSERT(Unk_6c7c30_Self_8, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_6c7c30_Self_8, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_6c7c30_Self_8, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_6c7c30_Self_8, field_204, 0x204);
PKMN_OFFSET_ASSERT(Unk_6c7c30_Self_8, field_214, 0x214);
PKMN_OFFSET_ASSERT(Unk_6c7c30_Self_8, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_6c7c30_Self_8, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_6c7c30_Self_8, field_22c, 0x22c);
PKMN_OFFSET_ASSERT(Unk_6c7c30_Self_8, field_23c, 0x23c);
PKMN_OFFSET_ASSERT(Unk_6c7c30_Self_8, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_6c7c30_Self_8, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_6c7c30_Self_8, field_254, 0x254);
PKMN_OFFSET_ASSERT(Unk_6c7c30_Self_8, field_264, 0x264);
PKMN_OFFSET_ASSERT(Unk_6c7c30_Self_8, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_6c7c30_Self_8, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_6c7c30_Self_8, field_27a, 0x27a);
struct Unk_6c7c30_Self {
    u64 _0[0x1];
    Unk_6c7c30_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_6c7c30_Self, field_8, 0x8);
struct Unk_6c7c30_S0 {
    u64 _0[0x1];
};
struct nn::pia::session::CreateSessionSetting {
    void vf3(u16);
};
struct Unk_6c8400_Local68 {
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
    Unk_2457030* field_10;
};
PKMN_OFFSET_ASSERT(Unk_6c8400_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6c8400_Local68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6c8400_Local68, field_10, 0x10);
struct Unk_6c8400_Local78 {
    Unk_6c8400_Local78() {}
    Unk_6c8400_Local78(const Unk_6c8400_Local78&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_6c8400_Local78, field_0, 0x0);
struct Unk_6c8400_Local88;
struct nn::pia::nex::NexFacade {
    Unk_6c8400_Local88 SetRelayServiceEnabled(bool);
};
struct Unk_6c8400_Local88 {
    Unk_6c8400_Local88() {}
    Unk_6c8400_Local88(const Unk_6c8400_Local88&);
    u64 _0[0x2];
};
struct Unk_6a0d90_Result {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_6a0d90_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6a0d90_Result, field_10, 0x10);
bool Unk_6b0780_check(const Unk_6b0780*);
void Unk_6b0b50_set(Unk_6b0b50*);
void Unk_6b0760_set(Unk_6b0760*);
void Unk_6b0b60(void*, u64);
bool Unk_6b0cd0(void*);
void Unk_17145a0_set(Unk_17145a0*, u32);
void Unk_1714580_set(Unk_1714580*, u16);
Unk_6c7400_Locald78 Unk_1714500(void*, u32, u32);
Unk_6c7400_Locald78__ Unk_1714680(void*, u32, u32, u64);
Unk_6c7400_Locald78_ Unk_17145c0(void*, u32, u32);
Unk_6c7400_Locald78___ Unk_172b050(void*, void*);
extern void* Unk_27fc0a8;
u64 Unk_6b2b10(u64, u32);
extern "C" int snprintf(char*, unsigned long, const char*, ...);
Unk_6c77e0_Local178_ Unk_172b460(void*, void*);
extern u8 Unk_1aac704 __attribute__((visibility("hidden")));
void Unk_16c48c0_set(Unk_16c48c0*, u32);
Unk_6c7c30_Local690_ Unk_16c4960(void*, u32, u32);
Unk_6c7c30_Local6a0 Unk_16c4bc0(void*, void*);
Unk_6c7c30_Local690__ Unk_172b2a0(void*, void*);
u64 Unk_6a4d50_getFieldb0(const Unk_6a4d50*);
Unk_6a0d90_Result* Unk_6a0d90();
Unk_6c8400_Local78 Unk_16c66f0(void*, void*);
extern void* Unk_2778bf8;
extern nn::pia::nex::NexFacade* Unk_27fb310;

// 0x71006c68e0
bool Unk_6c68e0(void* a0) {
    Unk_6c68e0_Self* self = static_cast<Unk_6c68e0_Self*>(a0);
    Unk_6c68e0_Localb0 l0;
    bool v0;
    u64 v1;
    u32 v2;
    u64 v3;
    Unk_6c68e0_S0* p0;
    Unk_6c68e0_S1* p1;
    u8 v4;
    u8 v5;
    Unk_6c68e0_S2* p2;
    u8 v6;
label0:;
    if (Unk_6b0780_check(reinterpret_cast<const Unk_6b0780*>(self))) {
    label1:;
        v0 = false;
    } else {
    label2:;
        self->field_580 = false;
        Unk_6b0b50_set(reinterpret_cast<Unk_6b0b50*>(self));
        Unk_6b0760_set(reinterpret_cast<Unk_6b0760*>(self));
        l0.field_8 = 0;
        l0.field_c = 0;
        v1 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x8);
        l0.field_0 = 0;
        l0.field_10 = false;
        l0.field_24 = false;
        l0.field_38 = false;
        l0.field_4c = false;
        l0.field_60 = false;
        l0.field_74 = false;
        l0.field_88 = false;
        self->field_1f0 = 0;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x1f8) = v1;
        v2 = 0;
        v3 = 0;
        for (;;) {
        label3:;
            p0 = reinterpret_cast<Unk_6c68e0_S0*>(reinterpret_cast<u8*>(self) + v3);
            if (p0->field_200 != 0) {
            label4:;
                if (static_cast<u8>(v2) != 0) {
                label5:;
                    p1 = reinterpret_cast<Unk_6c68e0_S1*>(reinterpret_cast<u8*>(&l0) + v3);
                    p0->field_204 = p1->field_14;
                    v4 = p0->field_208;
                    v5 = p1->field_18;
                    if (v4 != 0) {
                    label6:;
                        if (v5 != 0) {
                        label7:;
                            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) + 0x20c) =
                                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) + 0x1c);
                        } else {
                        label8:;
                            p0->field_208 = 0;
                        }
                    } else {
                    label9:;
                        if (v5 != 0) {
                        label10:;
                            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) + 0x20c) =
                                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) + 0x1c);
                            p0->field_208 = 1;
                        }
                    }
                } else {
                label11:;
                    if (p0->field_208 != 0) {
                    label12:;
                        p0->field_208 = 0;
                    }
                label13:;
                    p0->field_200 = 0;
                }
            } else {
            label14:;
                if (static_cast<u8>(v2) != 0) {
                label15:;
                    p2 = reinterpret_cast<Unk_6c68e0_S2*>(reinterpret_cast<u8*>(&l0) + v3);
                    p0->field_204 = p2->field_14;
                    p0->field_208 = 0;
                    if (p2->field_18 != 0) {
                    label16:;
                        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) + 0x20c) =
                            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) + 0x1c);
                        p0->field_208 = 1;
                    }
                label17:;
                    p0->field_200 = 1;
                }
            }
        label18:;
            if (v3 == 0x64) {
                break;
            }
        label19:;
            v6 = reinterpret_cast<Unk_6c68e0_S3*>(reinterpret_cast<u8*>(&l0) + v3)->field_24;
            v2 = v6;
            v3 = v3 + 0x14;
        }
    label20:;
        self->field_278 = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x88);
        self->field_1f8 = -1;
        Unk_6b0b60(self, reinterpret_cast<u64>(self->field_110));
        Unk_6b0b60(self, reinterpret_cast<u64>(self->field_130));
        Unk_6b0b60(self, reinterpret_cast<u64>(self->field_120));
        Unk_6b0b60(self, reinterpret_cast<u64>(self->field_150));
        v0 = Unk_6b0cd0(self);
    }
label21:;
    return v0;
}

// 0x71006c7400
bool Unk_6c7400(void* a0) {
    Unk_6c7400_Self* self = static_cast<Unk_6c7400_Self*>(a0);
    void* p0 = Unk_27fc0a8;
    if (p0 == nullptr) {
        return false;
    }
    nn::pia::nex::NexSessionSearchCriteria l0;
    Unk_6c7400_Self_8* p1 = self->field_8;
    u16 v0 = p1->field_1f8;
    Unk_17145a0_set(reinterpret_cast<Unk_17145a0*>(&l0), v0);
    Unk_6c7400_Self_8* p2 = self->field_8;
    u32 v1 = p2->field_1f0;
    Unk_1714580_set(reinterpret_cast<Unk_1714580*>(&l0), static_cast<u16>(v1));
    Unk_6c7400_Self_8* p3 = self->field_8;
    u32 v2 = p3->field_1fc;
    {
        Unk_6c7400_Locald78 l1 = Unk_1714500(&l0, static_cast<u32>(-1), v2);
    }
    Unk_6c7400_Self_8* p4 = self->field_8;
    u8 v3 = p4->field_200;
    if (v3 != 0) {
        u8 v4 = p4->field_208;
        if (v4 != 0) {
            u32 v5 = p4->field_210;
            u32 v6 = p4->field_20c;
            Unk_6c7400_Locald78__ l2 = Unk_1714680(&l0, 0, v6, static_cast<u64>(v5));
        } else {
            u32 v7 = p4->field_204;
            Unk_6c7400_Locald78_ l3 = Unk_17145c0(&l0, 0, v7);
        }
    }
    Unk_6c7400_Self_8* p5 = self->field_8;
    u8 v8 = p5->field_214;
    if (v8 != 0) {
        u8 v9 = p5->field_21c;
        if (v9 != 0) {
            u32 v10 = p5->field_224;
            u32 v11 = p5->field_220;
            Unk_6c7400_Locald78__ l4 = Unk_1714680(&l0, 1, v11, static_cast<u64>(v10));
        } else {
            u32 v12 = p5->field_218;
            Unk_6c7400_Locald78_ l5 = Unk_17145c0(&l0, 1, v12);
        }
    }
    Unk_6c7400_Self_8* p6 = self->field_8;
    u8 v13 = p6->field_228;
    if (v13 != 0) {
        u8 v14 = p6->field_230;
        if (v14 != 0) {
            u32 v15 = p6->field_238;
            u32 v16 = p6->field_234;
            Unk_6c7400_Locald78__ l6 = Unk_1714680(&l0, 2, v16, static_cast<u64>(v15));
        } else {
            u32 v17 = p6->field_22c;
            Unk_6c7400_Locald78_ l7 = Unk_17145c0(&l0, 2, v17);
        }
    }
    Unk_6c7400_Self_8* p7 = self->field_8;
    u8 v18 = p7->field_23c;
    if (v18 != 0) {
        u8 v19 = p7->field_244;
        if (v19 != 0) {
            u32 v20 = p7->field_24c;
            u32 v21 = p7->field_248;
            Unk_6c7400_Locald78__ l8 = Unk_1714680(&l0, 3, v21, static_cast<u64>(v20));
        } else {
            u32 v22 = p7->field_240;
            Unk_6c7400_Locald78_ l9 = Unk_17145c0(&l0, 3, v22);
        }
    }
    Unk_6c7400_Self_8* p8 = self->field_8;
    u8 v23 = p8->field_250;
    if (v23 != 0) {
        u8 v24 = p8->field_258;
        if (v24 != 0) {
            u32 v25 = p8->field_260;
            u32 v26 = p8->field_25c;
            Unk_6c7400_Locald78__ l10 = Unk_1714680(&l0, 4, v26, static_cast<u64>(v25));
        } else {
            u32 v27 = p8->field_254;
            Unk_6c7400_Locald78_ l11 = Unk_17145c0(&l0, 4, v27);
        }
    }
    Unk_6c7400_Self_8* p9 = self->field_8;
    u8 v28 = p9->field_264;
    if (v28 != 0) {
        u8 v29 = p9->field_26c;
        if (v29 != 0) {
            u32 v30 = p9->field_274;
            u32 v31 = p9->field_270;
            Unk_6c7400_Locald78__ l12 = Unk_1714680(&l0, 5, v31, static_cast<u64>(v30));
        } else {
            u32 v32 = p9->field_268;
            Unk_6c7400_Locald78_ l13 = Unk_17145c0(&l0, 5, v32);
        }
    }
    Unk_6c7400_Locald78___ l14 = Unk_172b050(p0, &l0);
    u32 v33 = l14.field_0;
    if (v33 != 0) {
        Unk_6c7400_Self_8* p10 = self->field_8;
        p10->vf27(&l14);
    }
    return true;
}

// 0x71006c77e0
bool Unk_6c77e0(void* a0) {
    Unk_6c77e0_Self* self = static_cast<Unk_6c77e0_Self*>(a0);
    void* p0 = Unk_27fc0a8;
    if (p0 == nullptr) {
        return false;
    }
    Unk_6c77e0_S0 l1;
    nn::pia::nex::NexJoinSessionSetting l0;
    reinterpret_cast<nn::pia::lan::LanJoinSessionSetting*>(&l0)
        ->nn::pia::lan::LanJoinSessionSetting::vf5(static_cast<u16>(self->field_8->field_1f0));
    Unk_6c77e0_Self_8* p1 = self->field_8;
    reinterpret_cast<nn::pia::lan::LanJoinSessionSetting*>(&l0)
        ->nn::pia::lan::LanJoinSessionSetting::vf7(
            Unk_6b2b10(reinterpret_cast<u64>(p1), p1->field_4e0));
    Unk_6c77e0_Self_8* p2 = self->field_8;
    if (p2->field_278 != 0) {
        snprintf(reinterpret_cast<char*>(&l1), 8, reinterpret_cast<const char*>(&Unk_1aac704),
                 p2->field_27a);
        Unk_2457030 l2(&l1);
        Unk_6c77e0_Local188 l3 = (&l0)->Unk_16d3750(reinterpret_cast<const Unk_23a2c98*>(&l2));
    }
    Unk_6c77e0_Local178_ l4 = Unk_172b460(p0, &l0);
    if (l4.field_0 != 0) {
        self->field_8->vf27(&l4);
    }
    return true;
}

// 0x71006c7c30
bool Unk_6c7c30(void* a0) {
    Unk_6c7c30_Self* self = static_cast<Unk_6c7c30_Self*>(a0);
    void* p0 = Unk_27fc0a8;
    if (p0 == nullptr) {
        return false;
    }
    Unk_6c7c30_S0 l7;
    nn::pia::nex::NexCreateSessionSetting l0;
    Unk_16c48c0_set(reinterpret_cast<Unk_16c48c0*>(&l0), self->field_8->field_1f8);
    reinterpret_cast<nn::pia::session::CreateSessionSetting*>(&l0)
        ->nn::pia::session::CreateSessionSetting::vf3(static_cast<u16>(self->field_8->field_1f0));
    Unk_6c7c30_Self_8* p1 = self->field_8;
    if (p1->field_200 != 0) {
        Unk_6c7c30_Local690_ l1 = Unk_16c4960(&l0, 0, p1->field_204);
    }
    Unk_6c7c30_Self_8* p2 = self->field_8;
    Unk_6c7c30_Self_8* p4;
    if (p2->field_214 != 0) {
        {
            Unk_6c7c30_Local690_ l2 = Unk_16c4960(&l0, 1, p2->field_218);
        }
        Unk_6c7c30_Self_8* p3 = self->field_8;
        p4 = p3;
    } else {
        p4 = p2;
    }
    Unk_6c7c30_Self_8* p6;
    if (p4->field_228 != 0) {
        {
            Unk_6c7c30_Local690_ l3 = Unk_16c4960(&l0, 2, p4->field_22c);
        }
        Unk_6c7c30_Self_8* p5 = self->field_8;
        p6 = p5;
    } else {
        p6 = p4;
    }
    Unk_6c7c30_Self_8* p8;
    if (p6->field_23c != 0) {
        {
            Unk_6c7c30_Local690_ l4 = Unk_16c4960(&l0, 3, p6->field_240);
        }
        Unk_6c7c30_Self_8* p7 = self->field_8;
        p8 = p7;
    } else {
        p8 = p6;
    }
    Unk_6c7c30_Self_8* p10;
    if (p8->field_250 != 0) {
        {
            Unk_6c7c30_Local690_ l5 = Unk_16c4960(&l0, 4, p8->field_254);
        }
        Unk_6c7c30_Self_8* p9 = self->field_8;
        p10 = p9;
    } else {
        p10 = p8;
    }
    Unk_6c7c30_Self_8* p12;
    if (p10->field_264 != 0) {
        {
            Unk_6c7c30_Local690_ l6 = Unk_16c4960(&l0, 5, p10->field_268);
        }
        Unk_6c7c30_Self_8* p11 = self->field_8;
        p12 = p11;
    } else {
        p12 = p10;
    }
    if (p12->field_278 != 0) {
        snprintf(reinterpret_cast<char*>(&l7), 8, reinterpret_cast<const char*>(&Unk_1aac704),
                 p12->field_27a);
        Unk_2457030 l8(&l7);
        Unk_6c7c30_Local6a0 l9 = Unk_16c4bc0(&l0, &l8);
    }
    Unk_6c7c30_Local690__ l10 = Unk_172b2a0(p0, &l0);
    if (l10.field_0 != 0) {
        self->field_8->vf27(&l10);
    }
    return true;
}

// 0x71006c8400
bool Unk_6c8400() {
    u64 r0 = Unk_6a4d50_getFieldb0(static_cast<const Unk_6a4d50*>(Unk_2778bf8));
    if (r0 == 0) {
        return false;
    }
    Unk_6a0d90_Result* r1 = Unk_6a0d90();
    void* p0 = r1->field_10;
    u32 v0 = r1->field_8;
    Unk_2457030 l0(p0);
    Unk_6c8400_Local68 l1;
    l1.field_8 = v0;
    l1.field_0 = r0;
    l1.field_10 = &l0;
    Unk_6c8400_Local78 l2 = Unk_16c66f0(Unk_27fb310, &l1);
    if (l2.field_0 != 0) {
        return false;
    }
    Unk_6c8400_Local88 l3 = Unk_27fb310->SetRelayServiceEnabled(true);
    return true;
}
