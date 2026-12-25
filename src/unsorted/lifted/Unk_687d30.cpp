// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a360_Self;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
inline void Unk_Retain(T*& slot, T* ptr) {
    slot = ptr;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
}
struct Unk_687d30_Local28;
struct Unk_687d30_Self_190;
struct Unk_687d30_Self_198;
struct Unk_687d30_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual u64 vf8();
    virtual Unk_687d30_Local28 vf9();
    u8 _8[0x188];
    Unk_687d30_Self_190* field_190;
    Unk_687d30_Self_198* field_198;
};
PKMN_OFFSET_ASSERT(Unk_687d30_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_687d30_Self, field_198, 0x198);
struct Unk_687d30_Self_190_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_687d30_Local28 {
    Unk_687d30_Local28() {}
    Unk_687d30_Local28(const Unk_687d30_Local28&);
    Unk_687d30_Self_190* field_0;
};
PKMN_OFFSET_ASSERT(Unk_687d30_Local28, field_0, 0x0);
struct Unk_687d30_Self_190 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x8];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_687d30_Self_190, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_687d30_Self_190, field_58, 0x58);
struct Unk_687d30_Self_198 {
    u64 _0[0x10];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_687d30_Self_198, field_80, 0x80);
struct Unk_239a360_0 {
    virtual ~Unk_239a360_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7() = 0;
    u8 _8[0x40];
};
struct Unk_239a360_48 {
    virtual ~Unk_239a360_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a360_50 {
    virtual void vf50_0();
    virtual ~Unk_239a360_50() {}
};
struct Unk_239a360 : Unk_239a360_0, Unk_239a360_48, Unk_239a360_50 {
    ~Unk_239a360();
    u8 _58[0x138];
};
struct Unk_687df0_Self_190;
struct Unk_687df0_Self_198;
struct Unk_239b398 : Unk_239a360 {
    inline ~Unk_239b398();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    static void operator delete(void*) {}
    Unk_687df0_Self_190* field_190;
    Unk_687df0_Self_198* field_198;
};
PKMN_OFFSET_ASSERT(Unk_239b398, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_239b398, field_198, 0x198);
struct Unk_23a1510 : Unk_239b398 {
    ~Unk_23a1510();
    static void operator delete(void*) {}
};
struct Unk_687df0_Self_198_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_687df0_Self_190_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_687df0_Self_198 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_687df0_Self_198, field_48, 0x48);
struct Unk_687df0_Self_190 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_687df0_Self_190, field_48, 0x48);
struct Unk_688570_Self_60;
struct Unk_688570_Self_78;
struct Unk_688570_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_688570_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_688570_Self_78, field_48, 0x48);
struct Unk_239b8d8_0 {
    virtual ~Unk_239b8d8_0() {}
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
    virtual void vf15() = 0;
    virtual void vf16() = 0;
    u8 _8[0x40];
};
struct Unk_239b8d8_48 {
    virtual ~Unk_239b8d8_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239b8d8_50 {
    virtual void vf50_0();
    virtual ~Unk_239b8d8_50() {}
};
struct Unk_239b8d8 : Unk_239b8d8_0, Unk_239b8d8_48, Unk_239b8d8_50 {
    ~Unk_239b8d8();
    u8 _58[0x1b8];
};
struct Unk_68c590_Self_210;
struct Unk_68c590_Self_228;
struct Unk_68c590_Self_260;
struct Unk_68c590_Self_280;
struct Unk_68c590_Self_298;
struct Unk_68c590_Self_2b0;
struct Unk_68c590_Self_2b8;
struct Unk_239c100 : Unk_239b8d8 {
    inline ~Unk_239c100();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    static void operator delete(void*) {}
    Unk_68c590_Self_210* field_210;
    Unk_68c590_Self_210* field_218;
    u64 field_220;
    Unk_68c590_Self_228* field_228;
    u8 _230[0x14];
    u8 field_244[0x1c];
    Unk_68c590_Self_260* field_260;
    u8 _268[0x18];
    Unk_68c590_Self_280* field_280;
    u64 field_288;
    u64 field_290;
    Unk_68c590_Self_298* field_298;
    u8 _2a0[0x10];
    Unk_68c590_Self_2b0* field_2b0;
    Unk_68c590_Self_2b8* field_2b8;
};
PKMN_OFFSET_ASSERT(Unk_239c100, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_239c100, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_239c100, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_239c100, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_239c100, field_244, 0x244);
PKMN_OFFSET_ASSERT(Unk_239c100, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_239c100, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_239c100, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_239c100, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_239c100, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_239c100, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_239c100, field_2b8, 0x2b8);
struct Unk_23a1898 : Unk_239c100 {
    ~Unk_23a1898();
    static void operator delete(void*) {}
};
struct Unk_68c590_Self_2b0_28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_68c590_Self_2b0_28;
struct Unk_68c590_Self_2b0 {
    Unk_68c590_Self_2b0* field_0;
    u8 _8[0x20];
    Unk_68c590_Self_2b0_28* field_28;
};
PKMN_OFFSET_ASSERT(Unk_68c590_Self_2b0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_68c590_Self_2b0, field_28, 0x28);
struct Unk_68c590_Self_2b8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_68c590_Self_298 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_68c590_Self_280_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_68c590_Self_260_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_68c590_Self_210_m8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_68c590_Self_228 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_68c590_Self_210;
struct Unk_68c590_Self_2b0_28 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_68c590_Self_2b0_28, field_48, 0x48);
struct Unk_68c590_Self_280 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_68c590_Self_280, field_48, 0x48);
struct Unk_68c590_Self_260 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_68c590_Self_260, field_48, 0x48);
struct Unk_68c590_Self_210_m8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_68c590_Self_210_m8, field_48, 0x48);
struct Unk_68c970_Arg1_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_68c970_Return {
    Unk_68c970_Return() {}
    Unk_68c970_Return(const Unk_68c970_Return&);
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_68c970_Return, field_0, 0x0);
struct Unk_68c970_Arg1_20;
struct Unk_68c970_Arg1 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x10];
    Unk_68c970_Arg1_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_68c970_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_68c970_Arg1, field_20, 0x20);
struct Unk_68c970_Self {
    u64 _0[0x1];
    void* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_68c970_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_68c970_Self, field_10, 0x10);
struct Unk_68c970_Arg1_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_68c970_Arg1_20, field_48, 0x48);
struct Unk_68c970_S0 {
    u64 _0[0x1];
};
struct Unk_68e850_Self_58;
struct Unk_68e850_Self_68;
struct Unk_68e850_Self_f8;
struct Unk_68e850_Self_108;
struct Unk_68e850_Self_228;
struct Unk_68e850_Self_248;
struct Unk_68e850_Self_270;
struct Unk_23a19c8_0 {
    virtual ~Unk_23a19c8_0() {}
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
    u8 _8[0x40];
};
struct Unk_23a19c8_48 {
    virtual ~Unk_23a19c8_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_23a19c8_50 {
    virtual void vf50_0();
    virtual ~Unk_23a19c8_50() {}
};
struct Unk_23a19c8 : Unk_23a19c8_0, Unk_23a19c8_48, Unk_23a19c8_50 {
    ~Unk_23a19c8();
    static void operator delete(void*) {}
    Unk_68e850_Self_58* field_58;
    u8 _60[0x8];
    Unk_68e850_Self_68* field_68;
    u8 _70[0x88];
    Unk_68e850_Self_f8* field_f8;
    u8 field_100[0x8];
    Unk_68e850_Self_108* field_108;
    u64 field_110;
    u64 field_118;
    u64 field_120;
    u64 field_128;
    u8 field_130[0x60];
    u64 field_190;
    u64 field_198;
    u64 field_1a0;
    u64 field_1a8;
    u8 field_1b0[0x78];
    Unk_68e850_Self_228* field_228;
    u8 _230[0x18];
    Unk_68e850_Self_248* field_248;
    u8 _250[0x20];
    Unk_68e850_Self_270* field_270;
};
PKMN_OFFSET_ASSERT(Unk_23a19c8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23a19c8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23a19c8, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_23a19c8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23a19c8, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_23a19c8, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23a19c8, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_23a19c8, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_23a19c8, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_23a19c8, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_23a19c8, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_23a19c8, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_23a19c8, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_23a19c8, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_23a19c8, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_23a19c8, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_23a19c8, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_23a19c8, field_270, 0x270);
struct Unk_68e850_Self_270_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_68e850_Self_248_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_68e850_Self_228_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_68e850_Self_108_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_68e850_Self_f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_68e850_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_68e850_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_68e850_Self_270 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_68e850_Self_270, field_48, 0x48);
struct Unk_68e850_Self_248 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_68e850_Self_248, field_48, 0x48);
struct Unk_68e850_Self_228 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_68e850_Self_228, field_48, 0x48);
struct Unk_68e850_Self_108 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_68e850_Self_108, field_48, 0x48);
struct Unk_68e850_Self_f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_68e850_Self_f8, field_48, 0x48);
struct Unk_68e850_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_68e850_Self_68, field_48, 0x48);
struct Unk_68e850_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_68e850_Self_58, field_48, 0x48);
struct Unk_23c14c0 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c14c0() {}
};
struct Unk_23c1b18_0 {
    virtual ~Unk_23c1b18_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_23c1b18_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_23c1b18_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23c1b18 : Unk_23c1b18_0, Unk_23c1b18_48, Unk_23c1b18_50 {
    ~Unk_23c1b18();
    Unk_23c1b18() {}
};
struct Unk_2399bf0_0 {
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
    u8 _8[0x40];
};
struct Unk_2399bf0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_2399bf0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2399bf0 : Unk_2399bf0_0, Unk_2399bf0_48, Unk_2399bf0_50 {
    void vf0();
    Unk_2399bf0() {}
};
struct Unk_68ffb0_Self_58;
struct Unk_68ffb0_Self_70;
struct Unk_68ffb0_Self_88;
struct Unk_68ffb0_Self_a0;
struct Unk_239a418_0 {
    virtual ~Unk_239a418_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual ~Unk_239a418_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual ~Unk_239a418_50() {}
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    inline ~Unk_239a418();
    static void operator delete(void*) {}
    Unk_68ffb0_Self_58* field_58;
    u8 _60[0x10];
    Unk_68ffb0_Self_70* field_70;
    Unk_68ffb0_Self_70* field_78;
    u64 field_80;
    Unk_68ffb0_Self_88* field_88;
    u8 _90[0x10];
    Unk_68ffb0_Self_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a418, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239a418, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_239a418, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_239a418, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_239a418, field_a0, 0xa0);
struct Unk_23a1be8 : Unk_239a418 {
    ~Unk_23a1be8();
    virtual void vf6();
    static void operator delete(void*) {}
};
struct Unk_68ffb0_Self_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_68ffb0_Self_70_m60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_68ffb0_Self_88 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_68ffb0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_68ffb0_Self_70;
struct Unk_68ffb0_Self_a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_68ffb0_Self_a0, field_48, 0x48);
struct Unk_68ffb0_Self_70_m60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_68ffb0_Self_70_m60, field_48, 0x48);
struct Unk_68ffb0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_68ffb0_Self_58, field_48, 0x48);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_239bb58;
struct Unk_690870_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239bb58* vf2(u64, u64);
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
};
struct Unk_690870_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_690870_Arg3_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_690870_Arg2_0;
struct Unk_690870_Arg3_0;
struct Unk_239bb58 {
    Unk_239bb58(u32, bool);
    u64 _0[0x1];
    Unk_690870_Arg1* field_8;
    Unk_239bb58* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x88];
    Unk_690870_Arg2_0* field_b0;
    Unk_690870_Arg3_0* field_b8;
    u32 field_c0;
    u32 field_c4;
    u32 field_c8;
    bool field_cc;
};
PKMN_OFFSET_ASSERT(Unk_239bb58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239bb58, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239bb58, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239bb58, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239bb58, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239bb58, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_239bb58, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_239bb58, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_239bb58, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_239bb58, field_cc, 0xcc);
struct Unk_690870_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_690870_Arg2_0, field_48, 0x48);
struct Unk_690870_Arg3_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_690870_Arg3_0, field_48, 0x48);
struct Unk_23a1af8_0 {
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
    u8 _8[0x40];
};
struct Unk_23a1af8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23a1af8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23a1af8 : Unk_23a1af8_0, Unk_23a1af8_48, Unk_23a1af8_50 {
    void vf0();
    Unk_23a1af8() {}
};
struct Unk_696da0_Result1;
struct Unk_696da0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_696da0_Result1* vf2(u64, u64);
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
};
struct Unk_696da0_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_696da0_Arg2_0;
struct Unk_696da0_Result1 {
    u64 _0[0x1];
    Unk_696da0_Arg1* field_8;
    Unk_696da0_Result1* field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u32 field_40;
    u8 _44[0xc];
    u32 field_50;
    u8 _54[0x4];
    Unk_696da0_Arg2_0* field_58;
    u32 field_60;
};
PKMN_OFFSET_ASSERT(Unk_696da0_Result1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_696da0_Result1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_696da0_Result1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_696da0_Result1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_696da0_Result1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_696da0_Result1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_696da0_Result1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_696da0_Result1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_696da0_Result1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_696da0_Result1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_696da0_Result1, field_60, 0x60);
struct Unk_696da0_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_696da0_Arg2_0, field_48, 0x48);
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378() {}
};
struct Unk_23a1f38_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_23a1f38_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23a1f38 : Unk_23a1f38_0, Unk_23a1f38_48 {
    void vf0();
    Unk_23a1f38() {}
};
void Unk_5e2750(Unk_239a360_Self*);
void Unk_5e2830(Unk_239a360_Self*);
void Unk_1797b20(void*, void*, void*, u64, u64, u64);
extern u8 Unk_1aaa02b __attribute__((visibility("hidden")));
void Unk_5cf8d0(nn::os::LightEventType*);
void* Unk_68ca30(void*, void*, void*, void*);
void Unk_5e2bc0(Unk_239a418*, void*);
struct Unk_6903b0_Refs {
    ~Unk_6903b0_Refs();
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
inline Unk_239b398::~Unk_239b398() {
    Unk_687df0_Self_190* p0 = static_cast<Unk_23a1510*>(this)->field_190;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_687df0_Self_190_48*>(&p0->field_48)->vf3();
        static_cast<Unk_23a1510*>(this)->field_190 = nullptr;
    }
}

inline Unk_239c100::~Unk_239c100() {
    Unk_68c590_Self_260* p0 = static_cast<Unk_23a1898*>(this)->field_260;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_68c590_Self_260_48*>(&p0->field_48)->vf3();
        static_cast<Unk_23a1898*>(this)->field_260 = nullptr;
    }
    Unk_5cf8d0(
        reinterpret_cast<nn::os::LightEventType*>(static_cast<Unk_23a1898*>(this)->field_244));
    Unk_68c590_Self_210* p1 = static_cast<Unk_23a1898*>(this)->field_210;
    if (p1 != nullptr) {
        Unk_68c590_Self_210* p2 = static_cast<Unk_23a1898*>(this)->field_218;
        if (p2 != p1) {
            Unk_68c590_Self_210* p3 = p2;
            Unk_68c590_Self_210* p4 = p2;
            do {
                Unk_68c590_Self_210_m8* p5 =
                    *reinterpret_cast<Unk_68c590_Self_210_m8**>(reinterpret_cast<u8*>(p4) - 0x8);
                if (p5 != nullptr) {
                    reinterpret_cast<Unk_68c590_Self_210_m8_48*>(&p5->field_48)->vf3();
                    *reinterpret_cast<Unk_68c590_Self_210_m8**>(reinterpret_cast<u8*>(p3) - 0x8) =
                        nullptr;
                }
                p3 = reinterpret_cast<Unk_68c590_Self_210*>(reinterpret_cast<u8*>(p4) - 0x8);
                p4 = reinterpret_cast<Unk_68c590_Self_210*>(reinterpret_cast<u8*>(p4) - 0x8);
            } while (p1 != p4);
        }
        static_cast<Unk_23a1898*>(this)->field_218 = p1;
        void* p6 = static_cast<Unk_23a1898*>(this)->field_210;
        u64 v0 = static_cast<Unk_23a1898*>(this)->field_220;
        Unk_68c590_Self_228* p7 = static_cast<Unk_23a1898*>(this)->field_228;
        p7->vf3(p6, v0 - reinterpret_cast<u64>(p6), 8);
    }
}

inline Unk_239a418::~Unk_239a418() {
    Unk_68ffb0_Self_58* p0 = static_cast<Unk_23a1be8*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_68ffb0_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_23a1be8*>(this)->field_58 = nullptr;
}

// 0x7100687d30
u64 Unk_687d30(void* a0) {
    Unk_687d30_Self* self = static_cast<Unk_687d30_Self*>(a0);
    Unk_687d30_Local28 l0 = self->vf9();
    Unk_687d30_Self_190* p0 = self->field_190;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_687d30_Self_190_48*>(&p0->field_48)->vf3();
        self->field_190 = nullptr;
    }
    self->field_190 = l0.field_0;
    Unk_5e2750(reinterpret_cast<Unk_239a360_Self*>(self));
    u64 r0 = self->vf8();
    Unk_5e2830(reinterpret_cast<Unk_239a360_Self*>(self));
    u64 v0 = r0 & 0xffffffff;
    Unk_1797b20(self->field_198->field_80, self->field_190->field_58, &Unk_1aaa02b, 0, 0, 0);
    return v0;
}

// 0x710068c590
Unk_23a1898::~Unk_23a1898() {
    Unk_68c590_Self_2b0* p8 = field_2b0;
    Unk_68c590_Self_2b0* p9 = p8;
    while (p9 != nullptr) {
        Unk_68c590_Self_2b0* p10 = p9->field_0;
        Unk_68c590_Self_2b0_28* p11 = p9->field_28;
        if (p11 != nullptr) {
            reinterpret_cast<Unk_68c590_Self_2b0_28_48*>(&p11->field_48)->vf3();
            p9->field_28 = nullptr;
        }
        Unk_68c590_Self_2b8* p12 = field_2b8;
        p12->vf3(p9, 0x38, 8);
        p9 = p10;
    }
    u64 v1 = field_288;
    field_288 = 0;
    if (v1 != 0) {
        u64 v2 = field_290;
        Unk_68c590_Self_298* p13 = field_298;
        p13->vf3(v1, v2 << 3, 8);
    }
    Unk_68c590_Self_280* p14 = field_280;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_68c590_Self_280_48*>(&p14->field_48)->vf3();
        field_280 = nullptr;
    }
}

// 0x710068c970
Unk_68c970_Return Unk_68c970(void* a0, void* a1) {
    Unk_68c970_Self* self = static_cast<Unk_68c970_Self*>(a0);
    Unk_68c970_Arg1* p1_ = static_cast<Unk_68c970_Arg1*>(a1);
    Unk_68c970_Return result;
    u64 v0 = p1_->field_8;
    Unk_68c970_Arg1_20* p0 = p1_->field_20;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_68c970_Arg1_20_48*>(&p0->field_48)->vf2();
    }
    if (v0 == 0x6eb0b04bdadb14ed) {
        Unk_68c970_S0 l2;
        u32 l0;
        l0 = 0x30;
        void* p1 = self->field_8;
        u64 l1;
        l1 = self->field_10;
        Unk_Retain(result.field_0, Unk_68ca30(&l2, p1, &l0, &l1));
    } else {
        result.field_0 = nullptr;
    }
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_68c970_Arg1_20_48*>(&p0->field_48)->vf3();
    return result;
}

// 0x710068e850
Unk_23a19c8::~Unk_23a19c8() {
    Unk_68e850_Self_270* p0;
    Unk_68e850_Self_248* p1;
    Unk_68e850_Self_228* p2;
    Unk_68e850_Self_108* p3;
    Unk_68e850_Self_108* p4;
    u64 v0;
    u64 v1;
    void* p5;
    Unk_68e850_Self_108* p6;
    Unk_68e850_Self_f8* p7;
    Unk_68e850_Self_68* p8;
    Unk_68e850_Self_58* p9;
    u64 v2;
    u64 v3;
    void* p10;
    p0 = field_270;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_68e850_Self_270_48*>(&p0->field_48)->vf3();
        field_270 = nullptr;
    }
    p1 = field_248;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_68e850_Self_248_48*>(&p1->field_48)->vf3();
        field_248 = nullptr;
    }
    p2 = field_228;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_68e850_Self_228_48*>(&p2->field_48)->vf3();
        field_228 = nullptr;
    }
    new (reinterpret_cast<u8*>(this) + 0x100) Unk_23c14c0;
    p3 = field_108;
    if (p3 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p3), field_100);
        p4 = field_108;
        field_108 = nullptr;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_68e850_Self_108_48*>(&p4->field_48)->vf3();
        }
        v0 = field_198;
        if (v0 == 0) {
        label0:;
            v1 = field_118;
            if (v1 != 0) {
                p5 = field_130;
                field_120 = 0;
                field_128 = 0;
                field_110 = 0;
                field_118 = 0;
                reinterpret_cast<void (*)(void*)>(v1)(p5);
            }
            p6 = field_108;
            if (p6 != nullptr) {
                reinterpret_cast<Unk_68e850_Self_108_48*>(&p6->field_48)->vf3();
                field_108 = nullptr;
            }
            p7 = field_f8;
            if (p7 != nullptr) {
                reinterpret_cast<Unk_68e850_Self_f8_48*>(&p7->field_48)->vf3();
                field_f8 = nullptr;
            }
            new (this) Unk_2399bf0;
            p8 = field_68;
            if (p8 != nullptr) {
                reinterpret_cast<Unk_68e850_Self_68_48*>(&p8->field_48)->vf3();
                field_68 = nullptr;
            }
            new (this) Unk_23c1b18;
            p9 = field_58;
            if (p9 == nullptr) {
                return;
            }
            reinterpret_cast<Unk_68e850_Self_58_48*>(&p9->field_48)->vf3();
            field_58 = nullptr;
            return;
        }
        v2 = v0;
    } else {
        field_108 = nullptr;
        v3 = field_198;
        if (v3 == 0) {
            goto label0;
        }
        v2 = v3;
    }
    p10 = field_1b0;
    field_1a0 = 0;
    field_1a8 = 0;
    field_190 = 0;
    field_198 = 0;
    reinterpret_cast<void (*)(void*)>(v2)(p10);
    goto label0;
}

// 0x710068ffb0
Unk_23a1be8::~Unk_23a1be8() {
    Unk_68ffb0_Self_a0* p1 = field_a0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_68ffb0_Self_a0_48*>(&p1->field_48)->vf3();
        field_a0 = nullptr;
    }
    Unk_68ffb0_Self_70* p2 = field_70;
    if (p2 != nullptr) {
        Unk_68ffb0_Self_70* p3 = field_78;
        if (p3 != p2) {
            Unk_68ffb0_Self_70* p4 = p3;
            Unk_68ffb0_Self_70* p5 = p3;
            do {
                reinterpret_cast<Unk_6903b0_Refs*>(reinterpret_cast<u8*>(p4) - 0x58)
                    ->~Unk_6903b0_Refs();
                Unk_68ffb0_Self_70_m60* p6 =
                    *reinterpret_cast<Unk_68ffb0_Self_70_m60**>(reinterpret_cast<u8*>(p5) - 0x60);
                if (p6 != nullptr) {
                    reinterpret_cast<Unk_68ffb0_Self_70_m60_48*>(&p6->field_48)->vf3();
                    *reinterpret_cast<Unk_68ffb0_Self_70_m60**>(reinterpret_cast<u8*>(p4) - 0x60) =
                        nullptr;
                }
                p4 = reinterpret_cast<Unk_68ffb0_Self_70*>(reinterpret_cast<u8*>(p5) - 0x60);
                p5 = reinterpret_cast<Unk_68ffb0_Self_70*>(reinterpret_cast<u8*>(p5) - 0x60);
            } while (p2 != p5);
        }
        void* p7 = field_70;
        field_78 = p2;
        field_88->vf3(p7, field_80 - reinterpret_cast<u64>(p7), 8);
    }
}

// 0x7100690870
Unk_239bb58* Unk_690870(void*, void* a1, void* a2, void* a3, void* a4, void* a5, void* a6) {
    Unk_690870_Arg1* p1_ = static_cast<Unk_690870_Arg1*>(a1);
    Unk_690870_Arg2_0** p2_ = static_cast<Unk_690870_Arg2_0**>(a2);
    Unk_690870_Arg3_0** p3_ = static_cast<Unk_690870_Arg3_0**>(a3);
    u32* p4_ = static_cast<u32*>(a4);
    u32* p5_ = static_cast<u32*>(a5);
    u32* p6_ = static_cast<u32*>(a6);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_239bb58* r1 = p1_->vf2(0xd0, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_690870_Arg2_0* p0 = *p2_;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_690870_Arg2_0_48*>(&p0->field_48)->vf2();
    }
    Unk_690870_Arg3_0* p1 = *p3_;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_690870_Arg3_0_48*>(&p1->field_48)->vf2();
    }
    u32 v1 = *p4_;
    u32 v2 = *p5_;
    u32 v3 = *p6_;
    new (r1) Unk_239bb58(0, 1);
    new (r1) Unk_23a1af8;
    r1->field_c0 = v1;
    r1->field_c4 = v2;
    r1->field_b0 = p0;
    r1->field_b8 = p1;
    r1->field_c8 = v3;
    r1->field_8 = p1_;
    r1->field_cc = false;
    r1->field_10 = r1;
    r1->field_18 = 0xd0;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}

// 0x7100696da0
Unk_696da0_Result1* Unk_696da0(void*, void* a1, void* a2, void* a3) {
    Unk_696da0_Arg1* p1_ = static_cast<Unk_696da0_Arg1*>(a1);
    Unk_696da0_Arg2_0** p2_ = static_cast<Unk_696da0_Arg2_0**>(a2);
    u32* p3_ = static_cast<u32*>(a3);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_696da0_Result1* r1 = p1_->vf2(0x68, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_696da0_Arg2_0* p0 = *p2_;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_696da0_Arg2_0_48*>(&p0->field_48)->vf2();
    }
    u32 v1 = *p3_;
    new (r1) Unk_236d378;
    r1->field_38 = 0;
    r1->field_40 = 0;
    r1->field_30 = 0;
    r1->field_20 = 0;
    r1->field_28 = 0;
    r1->field_10 = nullptr;
    r1->field_18 = 0;
    nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    r1->field_50 = 0;
    new (r1) Unk_23a1f38;
    r1->field_58 = p0;
    r1->field_60 = v1;
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x68;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}
