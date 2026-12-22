// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418_Handle;
struct Unk_2774000;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
namespace nn {
namespace os {
struct MutexType;
}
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
struct Unk_6299c0_Self_198;
struct Unk_6299c0_Self_330;
struct Unk_6299c0_Self_348;
struct Unk_6299c0_Self_408;
struct Unk_239d598 : Unk_239a360 {
    inline ~Unk_239d598();
    virtual void vf7();
    virtual void vf8();
    static void operator delete(void*) {}
    u64 field_190;
    Unk_6299c0_Self_198* field_198;
    u64 field_1a0;
    u64 field_1a8;
    u8 field_1b0[0x150];
    u8 field_300[0x30];
    Unk_6299c0_Self_330* field_330;
    Unk_6299c0_Self_330* field_338;
    u64 field_340;
    Unk_6299c0_Self_348* field_348;
    u8 _350[0x10];
    u8 field_360[0x30];
    u8 field_390[0x30];
    u8 field_3c0[0x48];
    Unk_6299c0_Self_408* field_408;
};
PKMN_OFFSET_ASSERT(Unk_239d598, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_239d598, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_239d598, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_239d598, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_239d598, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_239d598, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_239d598, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_239d598, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_239d598, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_239d598, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_239d598, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_239d598, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_239d598, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_239d598, field_408, 0x408);
struct Unk_239d4d8 : Unk_239d598 {
    ~Unk_239d4d8();
    static void operator delete(void*) {}
};
struct Unk_6299c0_Self_408_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6299c0_Self_330_m8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6299c0_Self_330;
struct Unk_6299c0_Self_348 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_6299c0_Self_198 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_6299c0_Self_408 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6299c0_Self_408, field_48, 0x48);
struct Unk_6299c0_Self_330_m8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6299c0_Self_330_m8, field_48, 0x48);
struct Unk_62a4d0_Self_18;
struct Unk_62a4d0_Self_38;
struct Unk_62a4d0_Self_48;
struct Unk_62a4d0_Self_60;
struct Unk_62a4d0_Self_78;
struct Unk_62a4d0_Self_90;
struct Unk_62a4d0_Self_a8;
struct Unk_62a4d0_Self_c0;
struct Unk_62a4d0_Self_d8;
struct Unk_62a4d0_Self_f0;
struct Unk_62a4d0_Self_108;
struct Unk_62a4d0_Self_120;
struct Unk_62a4d0_Self_138;
struct Unk_62a4d0_Self_150;
struct Unk_62a4d0_Self_178;
struct Unk_62a4d0_Self_288;
struct Unk_62a4d0_Self_398;
struct Unk_62a4d0_Self {
    u64 _0[0x3];
    Unk_62a4d0_Self_18* field_18;
    u8 _20[0x18];
    Unk_62a4d0_Self_38* field_38;
    u8 _40[0x8];
    Unk_62a4d0_Self_48* field_48;
    Unk_62a4d0_Self_48* field_50;
    u64 field_58;
    Unk_62a4d0_Self_60* field_60;
    u8 _68[0x10];
    Unk_62a4d0_Self_78* field_78;
    Unk_62a4d0_Self_78* field_80;
    u64 field_88;
    Unk_62a4d0_Self_90* field_90;
    u8 _98[0x10];
    Unk_62a4d0_Self_a8* field_a8;
    Unk_62a4d0_Self_a8* field_b0;
    u64 field_b8;
    Unk_62a4d0_Self_c0* field_c0;
    u8 _c8[0x10];
    Unk_62a4d0_Self_d8* field_d8;
    Unk_62a4d0_Self_d8* field_e0;
    u64 field_e8;
    Unk_62a4d0_Self_f0* field_f0;
    u8 _f8[0x10];
    Unk_62a4d0_Self_108* field_108;
    Unk_62a4d0_Self_108* field_110;
    u64 field_118;
    Unk_62a4d0_Self_120* field_120;
    u8 _128[0x10];
    Unk_62a4d0_Self_138* field_138;
    Unk_62a4d0_Self_138* field_140;
    u64 field_148;
    Unk_62a4d0_Self_150* field_150;
    u8 _158[0x18];
    u8 field_170[0x8];
    Unk_62a4d0_Self_178* field_178;
    u64 field_180;
    u64 field_188;
    u64 field_190;
    u64 field_198;
    u8 field_1a0[0x60];
    u64 field_200;
    u64 field_208;
    u64 field_210;
    u64 field_218;
    u8 field_220[0x60];
    u8 field_280[0x8];
    Unk_62a4d0_Self_288* field_288;
    u64 field_290;
    u64 field_298;
    u64 field_2a0;
    u64 field_2a8;
    u8 field_2b0[0x60];
    u64 field_310;
    u64 field_318;
    u64 field_320;
    u64 field_328;
    u8 field_330[0x60];
    u8 field_390[0x8];
    Unk_62a4d0_Self_398* field_398;
    u64 field_3a0;
    u64 field_3a8;
    u64 field_3b0;
    u64 field_3b8;
    u8 field_3c0[0x60];
    u64 field_420;
    u64 field_428;
    u64 field_430;
    u64 field_438;
    u8 field_440[0x8];
};
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self, field_328, 0x328);
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self, field_3a8, 0x3a8);
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self, field_3b8, 0x3b8);
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self, field_428, 0x428);
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self, field_438, 0x438);
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self, field_440, 0x440);
struct Unk_62a4d0_Self_398_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_62a4d0_Self_288_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_62a4d0_Self_178_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_62a4d0_Self_138_m8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_62a4d0_Self_138;
struct Unk_62a4d0_Self_150 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_62a4d0_Self_108_m8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_62a4d0_Self_108;
struct Unk_62a4d0_Self_120 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_62a4d0_Self_d8_m8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_62a4d0_Self_d8;
struct Unk_62a4d0_Self_f0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_62a4d0_Self_a8_m8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_62a4d0_Self_a8;
struct Unk_62a4d0_Self_c0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_62a4d0_Self_78_m8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_62a4d0_Self_78;
struct Unk_62a4d0_Self_90 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_62a4d0_Self_48_m208_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_62a4d0_Self_48;
struct Unk_62a4d0_Self_48_m228_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_62a4d0_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_62a4d0_Self_38_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_62a4d0_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_62a4d0_Self_398 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self_398, field_48, 0x48);
struct Unk_62a4d0_Self_288 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self_288, field_48, 0x48);
struct Unk_62a4d0_Self_178 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self_178, field_48, 0x48);
struct Unk_62a4d0_Self_138_m8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self_138_m8, field_48, 0x48);
struct Unk_62a4d0_Self_108_m8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self_108_m8, field_48, 0x48);
struct Unk_62a4d0_Self_d8_m8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self_d8_m8, field_48, 0x48);
struct Unk_62a4d0_Self_a8_m8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self_a8_m8, field_48, 0x48);
struct Unk_62a4d0_Self_78_m8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self_78_m8, field_48, 0x48);
struct Unk_62a4d0_Self_48_m208 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self_48_m208, field_48, 0x48);
struct Unk_62a4d0_Self_48_m228 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self_48_m228, field_48, 0x48);
struct Unk_62a4d0_Self_38 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self_38, field_48, 0x48);
struct Unk_62a4d0_Self_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_62a4d0_Self_18, field_48, 0x48);
struct Unk_236d1b8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d1b8() {}
};
struct Unk_63db70_Self_b8;
struct Unk_63db70_Self_d0;
struct Unk_63db70_Self_d8;
struct Unk_63db70_Self_170;
struct Unk_63db70_Local28_0;
template <>
struct Unk_239a418_Ref<Unk_2774000> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_63db70_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_2774000>, field_0, 0x0);
struct Unk_63db70_Local28_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(void*);
};
struct Unk_63db70_Self_b8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_63db70_Self_170 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_63db70_Self_170, field_48, 0x48);
struct Unk_63db70_Self_d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_63db70_Self_d8, field_48, 0x48);
struct Unk_63db70_Self_d0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_63db70_Self_d0, field_48, 0x48);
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
struct Unk_644660_Self_2f0;
struct Unk_644660_Self_2f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_644660_Self_2f0, field_48, 0x48);
struct Unk_646590_Self_210;
struct Unk_646590_Self_228;
struct Unk_646590_Self_260;
struct Unk_646590_Self_270;
struct Unk_646590_Self_278;
struct Unk_239c100 : Unk_239b8d8 {
    inline ~Unk_239c100();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    static void operator delete(void*) {}
    Unk_646590_Self_210* field_210;
    Unk_646590_Self_210* field_218;
    s64 field_220;
    Unk_646590_Self_228* field_228;
    u8 _230[0x14];
    u8 field_244[0x1c];
    Unk_646590_Self_260* field_260;
    u8 _268[0x8];
    Unk_646590_Self_270* field_270;
    Unk_646590_Self_278* field_278;
};
PKMN_OFFSET_ASSERT(Unk_239c100, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_239c100, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_239c100, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_239c100, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_239c100, field_244, 0x244);
PKMN_OFFSET_ASSERT(Unk_239c100, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_239c100, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_239c100, field_278, 0x278);
struct Unk_239e8d0 : Unk_239c100 {
    ~Unk_239e8d0();
    static void operator delete(void*) {}
};
struct Unk_646590_Self_278_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_646590_Self_270_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_646590_Self_260_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_646590_Self_210_m8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_646590_Self_228 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_646590_Self_210;
struct Unk_646590_Self_278 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_646590_Self_278, field_48, 0x48);
struct Unk_646590_Self_270 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_646590_Self_270, field_48, 0x48);
struct Unk_646590_Self_260 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_646590_Self_260, field_48, 0x48);
struct Unk_646590_Self_210_m8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_646590_Self_210_m8, field_48, 0x48);
struct Unk_646920_Arg1_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_646920_Return {
    Unk_646920_Return() {}
    Unk_646920_Return(const Unk_646920_Return&);
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_646920_Return, field_0, 0x0);
struct Unk_646920_Arg1_20;
struct Unk_646920_Arg1 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x10];
    Unk_646920_Arg1_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_646920_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_646920_Arg1, field_20, 0x20);
struct Unk_646920_Self {
    u64 _0[0x1];
    void* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_646920_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_646920_Self, field_10, 0x10);
struct Unk_646920_Arg1_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_646920_Arg1_20, field_48, 0x48);
struct Unk_646920_S0 {
    u64 _0[0x1];
};
struct Unk_64d250_Self_58;
struct Unk_64d250_Self_68;
struct Unk_64d250_Self_88;
struct Unk_64d250_Self_190;
struct Unk_64d250_Self_190 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64d250_Self_190, field_48, 0x48);
struct Unk_64d250_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64d250_Self_88, field_48, 0x48);
struct Unk_64d250_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64d250_Self_68, field_48, 0x48);
struct Unk_64d250_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64d250_Self_58, field_48, 0x48);
struct Unk_64d860_Self_58;
struct Unk_64d860_Self_68;
struct Unk_64d860_Self_78;
struct Unk_64d860_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64d860_Self_78, field_48, 0x48);
struct Unk_64d860_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64d860_Self_68, field_48, 0x48);
struct Unk_64d860_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64d860_Self_58, field_48, 0x48);
struct Unk_64df20_Self_70;
struct Unk_64df20_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64df20_Self_70, field_48, 0x48);
struct Unk_652c10_Self_58;
struct Unk_652c10_Self_68;
struct Unk_652c10_Self_118;
struct Unk_652c10_Self_220;
struct Unk_652c10_Self_238;
struct Unk_652c10_Self_220;
struct Unk_652c10_Self_238 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_652c10_Self_118 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_652c10_Self_118, field_48, 0x48);
struct Unk_652c10_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_652c10_Self_68, field_48, 0x48);
struct Unk_652c10_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_652c10_Self_58, field_48, 0x48);
struct Unk_658c60_Arg1_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_658c60_Return {
    Unk_658c60_Return() {}
    Unk_658c60_Return(const Unk_658c60_Return&);
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_658c60_Return, field_0, 0x0);
struct Unk_658c60_Arg1_20;
struct Unk_658c60_Arg1 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x10];
    Unk_658c60_Arg1_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_658c60_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_658c60_Arg1, field_20, 0x20);
struct Unk_658c60_Self {
    u64 _0[0x1];
    void* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_658c60_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_658c60_Self, field_10, 0x10);
struct Unk_658c60_Arg1_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_658c60_Arg1_20, field_48, 0x48);
struct Unk_658c60_S0 {
    u64 _0[0x1];
};
struct Unk_659be0_Self_58;
struct Unk_659be0_Self_78;
struct Unk_659be0_Self_80;
struct Unk_659be0_Self_98;
struct Unk_659be0_Self_a0;
struct Unk_659be0_Self_150;
struct Unk_659be0_Self_180;
struct Unk_659be0_Self_190_0;
struct Unk_659be0_Self_1b0;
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
    Unk_659be0_Self_58* field_58;
    u8 _60[0x18];
    Unk_659be0_Self_78* field_78;
    Unk_659be0_Self_80* field_80;
    u64 field_88;
    u64 field_90;
    Unk_659be0_Self_98* field_98;
    Unk_659be0_Self_a0* field_a0;
    u64 field_a8;
    u64 field_b0;
    u8 field_b8[0x80];
    u64 field_138;
    u8 _140[0x10];
    Unk_659be0_Self_150* field_150;
    u8 _158[0x8];
    u8 field_160[0x20];
    Unk_659be0_Self_180* field_180;
    u8 _188[0x8];
    Unk_659be0_Self_190_0** field_190;
    u64 field_198;
    u64 field_1a0;
    u8 _1a8[0x8];
    Unk_659be0_Self_1b0* field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a418, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_239a418, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_239a418, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_239a418, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_239a418, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_239a418, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_239a418, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_239a418, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_239a418, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_239a418, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_239a418, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1b0, 0x1b0);
struct Unk_239f6c0 : Unk_239a418 {
    ~Unk_239f6c0();
    virtual void vf6();
    static void operator delete(void*) {}
};
struct Unk_659be0_Self_190_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_659be0_Self_78 {
    virtual void vf0();
};
struct Unk_659be0_Self_80 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_659be0_Self_98 {
    virtual void vf0();
};
struct Unk_659be0_Self_a0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_659be0_Self_1b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2777810_Data_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_659be0_Self_150 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_659be0_Self_180 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_659be0_Self_b8_0;
struct Unk_659be0_Self_b8_8;
struct Unk_659be0_Self_b8_20;
struct Unk_659be0_Self_b8_28;
struct Unk_659be0_Self_b8 {
    Unk_659be0_Self_b8_0* field_0;
    Unk_659be0_Self_b8_8* field_8;
    u64 field_10;
    u64 field_18;
    Unk_659be0_Self_b8_20* field_20;
    Unk_659be0_Self_b8_28* field_28;
    u64 field_30;
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_659be0_Self_b8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_659be0_Self_b8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_659be0_Self_b8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_659be0_Self_b8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_659be0_Self_b8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_659be0_Self_b8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_659be0_Self_b8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_659be0_Self_b8, field_38, 0x38);
struct Unk_659be0_Self_b8_20 {
    virtual void vf0();
};
struct Unk_659be0_Self_b8_28 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_659be0_Self_b8_0 {
    virtual void vf0();
};
struct Unk_659be0_Self_b8_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_659be0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_659be0_Self_190_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_659be0_Self_190_0, field_48, 0x48);
struct Unk_659be0_Self_1b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_659be0_Self_1b0, field_48, 0x48);
struct Unk_2777810_Data_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2777810_Data_0, field_48, 0x48);
struct Unk_659be0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_659be0_Self_58, field_48, 0x48);
void Unk_629ef0(void*);
void Unk_62a010(void*);
void Unk_62a130(void*);
void Unk_5e2bc0(Unk_239a418*, void*);
void Unk_682dd0(void*);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
void Unk_5cf8d0(nn::os::LightEventType*);
void* Unk_68ca30(void*, void*, void*, void*);
namespace nn {
namespace os {
void LockMutex(nn::os::MutexType*);
}
}  // namespace nn
namespace nn {
namespace os {
void UnlockMutex(nn::os::MutexType*);
}
}  // namespace nn
void Unk_659f20(void*);
extern u8 Unk_2777870 __attribute__((visibility("hidden")));
extern Unk_2777810_Data_0* Unk_2777810;
inline Unk_239d598::~Unk_239d598() {
    u64 v0 = static_cast<Unk_239d4d8*>(this)->field_190;
    static_cast<Unk_239d4d8*>(this)->field_190 = 0;
    if (v0 != 0) {
        static_cast<Unk_239d4d8*>(this)->field_198->vf3(v0,
                                                        static_cast<Unk_239d4d8*>(this)->field_1a0,
                                                        static_cast<Unk_239d4d8*>(this)->field_1a8);
    }
}

inline Unk_239c100::~Unk_239c100() {
    Unk_646590_Self_260* p0 = static_cast<Unk_239e8d0*>(this)->field_260;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_646590_Self_260_48*>(&p0->field_48)->vf3();
        static_cast<Unk_239e8d0*>(this)->field_260 = nullptr;
    }
    Unk_5cf8d0(
        reinterpret_cast<nn::os::LightEventType*>(static_cast<Unk_239e8d0*>(this)->field_244));
    Unk_646590_Self_210* p1 = static_cast<Unk_239e8d0*>(this)->field_210;
    if (p1 != nullptr) {
        Unk_646590_Self_210* p2 = static_cast<Unk_239e8d0*>(this)->field_218;
        if (p2 != p1) {
            Unk_646590_Self_210* p3 = p2;
            Unk_646590_Self_210* p4 = p2;
            do {
                Unk_646590_Self_210_m8* p5 =
                    *reinterpret_cast<Unk_646590_Self_210_m8**>(reinterpret_cast<u8*>(p4) - 0x8);
                if (p5 != nullptr) {
                    reinterpret_cast<Unk_646590_Self_210_m8_48*>(&p5->field_48)->vf3();
                    *reinterpret_cast<Unk_646590_Self_210_m8**>(reinterpret_cast<u8*>(p3) - 0x8) =
                        nullptr;
                }
                p3 = reinterpret_cast<Unk_646590_Self_210*>(reinterpret_cast<u8*>(p4) - 0x8);
                p4 = reinterpret_cast<Unk_646590_Self_210*>(reinterpret_cast<u8*>(p4) - 0x8);
            } while (p1 != p4);
        }
        static_cast<Unk_239e8d0*>(this)->field_218 = p1;
        void* p6 = static_cast<Unk_239e8d0*>(this)->field_210;
        s64 v0 = static_cast<Unk_239e8d0*>(this)->field_220;
        static_cast<Unk_239e8d0*>(this)->field_228->vf3(p6, v0 - reinterpret_cast<u64>(p6), 8);
    }
}

inline Unk_239a418::~Unk_239a418() {
    Unk_659be0_Self_58* p0 = static_cast<Unk_239f6c0*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_659be0_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_239f6c0*>(this)->field_58 = nullptr;
}

// 0x71006299c0
Unk_239d4d8::~Unk_239d4d8() {
    Unk_6299c0_Self_408* p0 = field_408;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_6299c0_Self_408_48*>(&p0->field_48)->vf3();
        field_408 = nullptr;
    }
    Unk_629ef0(field_3c0);
    Unk_629ef0(field_390);
    Unk_629ef0(field_360);
    Unk_6299c0_Self_330* p1 = field_330;
    if (p1 != nullptr) {
        Unk_6299c0_Self_330* p2 = field_338;
        if (p2 != p1) {
            Unk_6299c0_Self_330* p3 = p2;
            do {
                Unk_6299c0_Self_330_m8* p4 =
                    *reinterpret_cast<Unk_6299c0_Self_330_m8**>(reinterpret_cast<u8*>(p3) - 0x8);
                Unk_6299c0_Self_330* p5 =
                    reinterpret_cast<Unk_6299c0_Self_330*>(reinterpret_cast<u8*>(p3) - 0x20);
                if (p4 != nullptr) {
                    reinterpret_cast<Unk_6299c0_Self_330_m8_48*>(&p4->field_48)->vf3();
                    *reinterpret_cast<Unk_6299c0_Self_330_m8**>(reinterpret_cast<u8*>(p3) - 0x8) =
                        nullptr;
                }
                p3 = p5;
            } while (p1 != p3);
        }
        field_338 = p1;
        void* p6 = field_330;
        u64 v1 = field_340;
        field_348->vf3(p6, v1 - reinterpret_cast<u64>(p6), 8);
    }
    Unk_62a010(field_300);
    Unk_62a130(field_1b0);
}

// 0x710062a4d0
u64 Unk_62a4d0(void* a0) {
    Unk_62a4d0_Self* self = static_cast<Unk_62a4d0_Self*>(a0);
    new (reinterpret_cast<u8*>(self) + 0x390) Unk_236d1b8;
    Unk_62a4d0_Self_398* p0 = self->field_398;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), self->field_390);
        Unk_62a4d0_Self_398* p1 = self->field_398;
        self->field_398 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_62a4d0_Self_398_48*>(&p1->field_48)->vf3();
        }
    } else {
        self->field_398 = nullptr;
    }
    u64 v0 = self->field_428;
    if (v0 != 0) {
        void* p2 = self->field_440;
        self->field_438 = 0;
        self->field_430 = 0;
        self->field_428 = 0;
        self->field_420 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p2);
    }
    u64 v1 = self->field_3a8;
    if (v1 != 0) {
        void* p3 = self->field_3c0;
        self->field_3b8 = 0;
        self->field_3b0 = 0;
        self->field_3a8 = 0;
        self->field_3a0 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p3);
    }
    Unk_62a4d0_Self_398* p4 = self->field_398;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_62a4d0_Self_398_48*>(&p4->field_48)->vf3();
        self->field_398 = nullptr;
    }
    Unk_62a4d0_Self_288* p5 = self->field_288;
    new (reinterpret_cast<u8*>(self) + 0x280) Unk_236d1b8;
    if (p5 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p5), self->field_280);
        Unk_62a4d0_Self_288* p6 = self->field_288;
        self->field_288 = nullptr;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_62a4d0_Self_288_48*>(&p6->field_48)->vf3();
        }
    } else {
        self->field_288 = nullptr;
    }
    u64 v2 = self->field_318;
    if (v2 != 0) {
        void* p7 = self->field_330;
        self->field_328 = 0;
        self->field_320 = 0;
        self->field_318 = 0;
        self->field_310 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p7);
    }
    u64 v3 = self->field_298;
    if (v3 != 0) {
        void* p8 = self->field_2b0;
        self->field_2a8 = 0;
        self->field_2a0 = 0;
        self->field_298 = 0;
        self->field_290 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(p8);
    }
    Unk_62a4d0_Self_288* p9 = self->field_288;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_62a4d0_Self_288_48*>(&p9->field_48)->vf3();
        self->field_288 = nullptr;
    }
    Unk_62a4d0_Self_178* p10 = self->field_178;
    new (reinterpret_cast<u8*>(self) + 0x170) Unk_236d1b8;
    if (p10 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p10), self->field_170);
        Unk_62a4d0_Self_178* p11 = self->field_178;
        self->field_178 = nullptr;
        if (p11 != nullptr) {
            reinterpret_cast<Unk_62a4d0_Self_178_48*>(&p11->field_48)->vf3();
        }
    } else {
        self->field_178 = nullptr;
    }
    u64 v4 = self->field_208;
    if (v4 != 0) {
        void* p12 = self->field_220;
        self->field_218 = 0;
        self->field_210 = 0;
        self->field_208 = 0;
        self->field_200 = 0;
        reinterpret_cast<void (*)(void*)>(v4)(p12);
    }
    u64 v5 = self->field_188;
    if (v5 != 0) {
        void* p13 = self->field_1a0;
        self->field_190 = 0;
        self->field_198 = 0;
        self->field_180 = 0;
        self->field_188 = 0;
        reinterpret_cast<void (*)(void*)>(v5)(p13);
    }
    Unk_62a4d0_Self_178* p14 = self->field_178;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_62a4d0_Self_178_48*>(&p14->field_48)->vf3();
        self->field_178 = nullptr;
    }
    Unk_62a4d0_Self_138* p15 = self->field_138;
    if (p15 != nullptr) {
        Unk_62a4d0_Self_138* p16 = self->field_140;
        if (p16 != p15) {
            Unk_62a4d0_Self_138* p17 = p16;
            do {
                Unk_62a4d0_Self_138_m8* p18 =
                    *reinterpret_cast<Unk_62a4d0_Self_138_m8**>(reinterpret_cast<u8*>(p17) - 0x8);
                Unk_62a4d0_Self_138* p19 =
                    reinterpret_cast<Unk_62a4d0_Self_138*>(reinterpret_cast<u8*>(p17) - 0x20);
                if (p18 != nullptr) {
                    reinterpret_cast<Unk_62a4d0_Self_138_m8_48*>(&p18->field_48)->vf3();
                    *reinterpret_cast<Unk_62a4d0_Self_138_m8**>(reinterpret_cast<u8*>(p17) - 0x8) =
                        nullptr;
                }
                p17 = p19;
            } while (p15 != p17);
        }
        void* p20 = self->field_138;
        self->field_140 = p15;
        self->field_150->vf3(p20, self->field_148 - reinterpret_cast<u64>(p20), 8);
    }
    Unk_62a4d0_Self_108* p21 = self->field_108;
    if (p21 != nullptr) {
        Unk_62a4d0_Self_108* p22 = self->field_110;
        if (p22 != p21) {
            Unk_62a4d0_Self_108* p23 = p22;
            do {
                Unk_62a4d0_Self_108_m8* p24 =
                    *reinterpret_cast<Unk_62a4d0_Self_108_m8**>(reinterpret_cast<u8*>(p23) - 0x8);
                Unk_62a4d0_Self_108* p25 =
                    reinterpret_cast<Unk_62a4d0_Self_108*>(reinterpret_cast<u8*>(p23) - 0x20);
                if (p24 != nullptr) {
                    reinterpret_cast<Unk_62a4d0_Self_108_m8_48*>(&p24->field_48)->vf3();
                    *reinterpret_cast<Unk_62a4d0_Self_108_m8**>(reinterpret_cast<u8*>(p23) - 0x8) =
                        nullptr;
                }
                p23 = p25;
            } while (p21 != p23);
        }
        void* p26 = self->field_108;
        self->field_110 = p21;
        self->field_120->vf3(p26, self->field_118 - reinterpret_cast<u64>(p26), 8);
    }
    Unk_62a4d0_Self_d8* p27 = self->field_d8;
    if (p27 != nullptr) {
        Unk_62a4d0_Self_d8* p28 = self->field_e0;
        if (p28 != p27) {
            Unk_62a4d0_Self_d8* p29 = p28;
            do {
                Unk_62a4d0_Self_d8_m8* p30 =
                    *reinterpret_cast<Unk_62a4d0_Self_d8_m8**>(reinterpret_cast<u8*>(p29) - 0x8);
                Unk_62a4d0_Self_d8* p31 =
                    reinterpret_cast<Unk_62a4d0_Self_d8*>(reinterpret_cast<u8*>(p29) - 0x20);
                if (p30 != nullptr) {
                    reinterpret_cast<Unk_62a4d0_Self_d8_m8_48*>(&p30->field_48)->vf3();
                    *reinterpret_cast<Unk_62a4d0_Self_d8_m8**>(reinterpret_cast<u8*>(p29) - 0x8) =
                        nullptr;
                }
                p29 = p31;
            } while (p27 != p29);
        }
        void* p32 = self->field_d8;
        self->field_e0 = p27;
        self->field_f0->vf3(p32, self->field_e8 - reinterpret_cast<u64>(p32), 8);
    }
    Unk_62a4d0_Self_a8* p33 = self->field_a8;
    if (p33 != nullptr) {
        Unk_62a4d0_Self_a8* p34 = self->field_b0;
        if (p34 != p33) {
            Unk_62a4d0_Self_a8* p35 = p34;
            do {
                Unk_62a4d0_Self_a8_m8* p36 =
                    *reinterpret_cast<Unk_62a4d0_Self_a8_m8**>(reinterpret_cast<u8*>(p35) - 0x8);
                Unk_62a4d0_Self_a8* p37 =
                    reinterpret_cast<Unk_62a4d0_Self_a8*>(reinterpret_cast<u8*>(p35) - 0x20);
                if (p36 != nullptr) {
                    reinterpret_cast<Unk_62a4d0_Self_a8_m8_48*>(&p36->field_48)->vf3();
                    *reinterpret_cast<Unk_62a4d0_Self_a8_m8**>(reinterpret_cast<u8*>(p35) - 0x8) =
                        nullptr;
                }
                p35 = p37;
            } while (p33 != p35);
        }
        void* p38 = self->field_a8;
        self->field_b0 = p33;
        self->field_c0->vf3(p38, self->field_b8 - reinterpret_cast<u64>(p38), 8);
    }
    Unk_62a4d0_Self_78* p39 = self->field_78;
    if (p39 != nullptr) {
        Unk_62a4d0_Self_78* p40 = self->field_80;
        if (p40 != p39) {
            Unk_62a4d0_Self_78* p41 = p40;
            do {
                Unk_62a4d0_Self_78_m8* p42 =
                    *reinterpret_cast<Unk_62a4d0_Self_78_m8**>(reinterpret_cast<u8*>(p41) - 0x8);
                Unk_62a4d0_Self_78* p43 =
                    reinterpret_cast<Unk_62a4d0_Self_78*>(reinterpret_cast<u8*>(p41) - 0x20);
                if (p42 != nullptr) {
                    reinterpret_cast<Unk_62a4d0_Self_78_m8_48*>(&p42->field_48)->vf3();
                    *reinterpret_cast<Unk_62a4d0_Self_78_m8**>(reinterpret_cast<u8*>(p41) - 0x8) =
                        nullptr;
                }
                p41 = p43;
            } while (p39 != p41);
        }
        void* p44 = self->field_78;
        self->field_80 = p39;
        self->field_90->vf3(p44, self->field_88 - reinterpret_cast<u64>(p44), 8);
    }
    Unk_62a4d0_Self_48* p45 = self->field_48;
    if (p45 != nullptr) {
        Unk_62a4d0_Self_48* p46 = self->field_50;
        if (p46 != p45) {
            Unk_62a4d0_Self_48* p47 = p46;
            do {
                Unk_682dd0(reinterpret_cast<u8*>(p47) - 0x200);
                Unk_62a4d0_Self_48_m208* p48 = *reinterpret_cast<Unk_62a4d0_Self_48_m208**>(
                    reinterpret_cast<u8*>(p47) - 0x208);
                if (p48 != nullptr) {
                    reinterpret_cast<Unk_62a4d0_Self_48_m208_48*>(&p48->field_48)->vf3();
                    *reinterpret_cast<Unk_62a4d0_Self_48_m208**>(reinterpret_cast<u8*>(p47) -
                                                                 0x208) = nullptr;
                }
                Unk_62a4d0_Self_48* p49 =
                    reinterpret_cast<Unk_62a4d0_Self_48*>(reinterpret_cast<u8*>(p47) - 0x240);
                Unk_62a4d0_Self_48_m228* p50 = *reinterpret_cast<Unk_62a4d0_Self_48_m228**>(
                    reinterpret_cast<u8*>(p47) - 0x228);
                if (p50 != nullptr) {
                    reinterpret_cast<Unk_62a4d0_Self_48_m228_48*>(&p50->field_48)->vf3();
                    *reinterpret_cast<Unk_62a4d0_Self_48_m228**>(reinterpret_cast<u8*>(p47) -
                                                                 0x228) = nullptr;
                }
                p47 = p49;
            } while (p45 != p47);
        }
        void* p51 = self->field_48;
        self->field_50 = p45;
        self->field_60->vf3(p51, self->field_58 - reinterpret_cast<u64>(p51), 0x10);
    }
    Unk_62a4d0_Self_38* p52 = self->field_38;
    if (p52 != nullptr) {
        reinterpret_cast<Unk_62a4d0_Self_38_48*>(&p52->field_48)->vf3();
        self->field_38 = nullptr;
    }
    Unk_62a4d0_Self_18* p53 = self->field_18;
    if (p53 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_62a4d0_Self_18_48*>(&p53->field_48)->vf3();
    self->field_18 = nullptr;
    return r0;
}

// 0x7100646590
Unk_239e8d0::~Unk_239e8d0() {
    Unk_646590_Self_278* p7 = field_278;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_646590_Self_278_48*>(&p7->field_48)->vf3();
        field_278 = nullptr;
    }
    Unk_646590_Self_270* p8 = field_270;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_646590_Self_270_48*>(&p8->field_48)->vf3();
        field_270 = nullptr;
    }
}

// 0x7100646920
Unk_646920_Return Unk_646920(void* a0, void* a1) {
    Unk_646920_Self* self = static_cast<Unk_646920_Self*>(a0);
    Unk_646920_Arg1* p1_ = static_cast<Unk_646920_Arg1*>(a1);
    Unk_646920_Return result;
    u64 v0 = p1_->field_8;
    Unk_646920_Arg1_20* p0 = p1_->field_20;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_646920_Arg1_20_48*>(&p0->field_48)->vf2();
    }
    if (v0 == 0x389ba311a7b1e081) {
        Unk_646920_S0 l2;
        u32 l0;
        l0 = 0x90;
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
    reinterpret_cast<Unk_646920_Arg1_20_48*>(&p0->field_48)->vf3();
    return result;
}

// 0x7100658c60
Unk_658c60_Return Unk_658c60(void* a0, void* a1) {
    Unk_658c60_Self* self = static_cast<Unk_658c60_Self*>(a0);
    Unk_658c60_Arg1* p1_ = static_cast<Unk_658c60_Arg1*>(a1);
    Unk_658c60_Return result;
    u64 v0 = p1_->field_8;
    Unk_658c60_Arg1_20* p0 = p1_->field_20;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_658c60_Arg1_20_48*>(&p0->field_48)->vf2();
    }
    if (v0 == 0x32b9fa23ee95dc49) {
        Unk_658c60_S0 l2;
        u32 l0;
        l0 = 0x10;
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
    reinterpret_cast<Unk_658c60_Arg1_20_48*>(&p0->field_48)->vf3();
    return result;
}

// 0x7100659be0
Unk_239f6c0::~Unk_239f6c0() {
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(&Unk_2777870));
    u64 v0 = field_198;
    Unk_659be0_Self_190_0** p1 = field_190;
    Unk_659be0_Self_190_0** p2 = &p1[v0];
    if (p1 != p2) {
        Unk_659be0_Self_190_0** p3 = p1;
        do {
            Unk_659be0_Self_190_0* p4 = *p3;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_659be0_Self_190_0_48*>(&p4->field_48)->vf3();
                *p3 = nullptr;
            }
            p3 = p3 + 1;
        } while (p3 != p2);
        u64 v1 = field_198;
        if (v1 != 0) {
            Unk_659be0_Self_190_0** p5 = field_190;
            Unk_659be0_Self_190_0** p6 = p5;
            u64 v2 = v1;
            do {
                Unk_659be0_Self_190_0* p7 = *p6;
                u64 v3 = v2 - 1;
                if (p7 != nullptr) {
                    reinterpret_cast<Unk_659be0_Self_190_0_48*>(&p7->field_48)->vf3();
                    *p6 = nullptr;
                }
                p6 = p6 + 1;
                v2 = v3;
            } while (v2 != 0);
        }
    }
    field_198 = 0;
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(&Unk_2777870));
    Unk_659f20(this);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(&Unk_2777870));
    Unk_659be0_Self_78* p8 = field_78;
    field_78 = nullptr;
    if (p8 != nullptr) {
        p8->vf0();
        u64 v4 = field_88;
        u64 v5 = field_90;
        field_80->vf3(p8, v4, v5);
    }
    Unk_659be0_Self_98* p9 = field_98;
    field_98 = nullptr;
    if (p9 != nullptr) {
        p9->vf0();
        u64 v6 = field_a8;
        u64 v7 = field_b0;
        field_a0->vf3(p9, v6, v7);
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(&Unk_2777870));
    Unk_659be0_Self_1b0* p10 = field_1b0;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_659be0_Self_1b0_48*>(&p10->field_48)->vf3();
        field_1b0 = nullptr;
    }
    Unk_2777810_Data_0* p11 = Unk_2777810;
    Unk_2777810 = nullptr;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_2777810_Data_0_48*>(&p11->field_48)->vf3();
        Unk_659be0_Self_1b0* p12 = field_1b0;
        if (p12 != nullptr) {
            reinterpret_cast<Unk_659be0_Self_1b0_48*>(&p12->field_48)->vf3();
            field_1b0 = nullptr;
        }
    }
    u64 v8 = field_198;
    if (v8 != 0) {
        Unk_659be0_Self_190_0** p13 = field_190;
        Unk_659be0_Self_190_0** p14 = p13;
        u64 v9 = v8;
        do {
            Unk_659be0_Self_190_0* p15 = *p14;
            u64 v10 = v9 - 1;
            if (p15 != nullptr) {
                reinterpret_cast<Unk_659be0_Self_190_0_48*>(&p15->field_48)->vf3();
                *p14 = nullptr;
            }
            p14 = p14 + 1;
            v9 = v10;
        } while (v9 != 0);
    }
    u64 v11 = field_1a0;
    if (v11 != 0) {
        void* p16 = field_190;
        field_150->vf3(p16, v11 << 3, 8);
    }
    Unk_659be0_Self_180* p17 = field_180;
    if (static_cast<void*>(reinterpret_cast<Unk_659be0_Self_180*>(field_160)) != p17) {
        if (p17 != nullptr) {
            p17->vf5();
        }
    } else {
        p17->vf4();
    }
    u64 v12 = field_138;
    Unk_659be0_Self_b8* p18 = reinterpret_cast<Unk_659be0_Self_b8*>(field_b8);
    u64 v13 = v12;
    while (v13 != 0) {
        Unk_659be0_Self_b8_20* p19 = p18->field_20;
        p18->field_20 = nullptr;
        if (p19 != nullptr) {
            p19->vf0();
            u64 v14 = p18->field_30;
            u64 v15 = p18->field_38;
            p18->field_28->vf3(p19, v14, v15);
        }
        Unk_659be0_Self_b8_0* p20 = p18->field_0;
        u64 v16 = v13 - 1;
        p18->field_0 = nullptr;
        if (p20 != nullptr) {
            p20->vf0();
            u64 v17 = p18->field_10;
            u64 v18 = p18->field_18;
            p18->field_8->vf3(p20, v17, v18);
        }
        p18 = p18 + 1;
        v13 = v16;
    }
    Unk_659be0_Self_98* p21 = field_98;
    field_98 = nullptr;
    if (p21 != nullptr) {
        p21->vf0();
        u64 v19 = field_a8;
        u64 v20 = field_b0;
        field_a0->vf3(p21, v19, v20);
    }
    Unk_659be0_Self_78* p22 = field_78;
    field_78 = nullptr;
    if (p22 != nullptr) {
        p22->vf0();
        u64 v21 = field_88;
        u64 v22 = field_90;
        field_80->vf3(p22, v21, v22);
    }
}
