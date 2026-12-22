// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

namespace nn {
namespace os {
struct ConditionVariableType;
}
}  // namespace nn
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
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_23994d8_0 {
    virtual ~Unk_23994d8_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    u8 _8[0x40];
};
struct Unk_23994d8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    u8 _50[0x8];
};
struct Unk_23994d8_58 {
    virtual void vf58_0();
    virtual void vf58_1();
    virtual void vf58_2();
};
struct Unk_23994d8 : Unk_23994d8_0, Unk_23994d8_48, Unk_23994d8_58 {
    ~Unk_23994d8();
    Unk_23994d8(u64);
    u8 _60[0x2a0];
};
struct Unk_239a5a8 : Unk_23994d8 {
    ~Unk_239a5a8();
    Unk_239a5a8(u64);
    u64 field_300;
    u64 field_308;
    u64 field_310;
    u64 field_318;
    u64 field_320;
    u32 field_328;
    u8 _32c[0x4];
    u64 field_330;
    u64 field_338;
    u64 field_340;
    u64 field_348;
    u64 field_350;
    u32 field_358;
    u8 _35c[0x4];
    u8 field_360[0x20];
    u8 field_380[0x8];
    u64 field_388;
};
PKMN_OFFSET_ASSERT(Unk_239a5a8, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_239a5a8, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_239a5a8, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_239a5a8, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_239a5a8, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_239a5a8, field_328, 0x328);
PKMN_OFFSET_ASSERT(Unk_239a5a8, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_239a5a8, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_239a5a8, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_239a5a8, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_239a5a8, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_239a5a8, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_239a5a8, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_239a5a8, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_239a5a8, field_388, 0x388);
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_5e9220_Self_100;
struct Unk_5e9220_Self_108;
struct Unk_5e9220_Self_120;
struct Unk_5e9220_Self_128;
struct Unk_5e9220_Self_148;
struct Unk_5e9220_Self_160;
struct Unk_5e9220_Self_168;
struct Unk_5e9220_Self_170;
struct Unk_5e9220_Self_188;
struct Unk_5e9220_Self_1e8;
struct Unk_5e9220_Self_85a0;
struct Unk_5e9220_Self_85b0;
struct Unk_239a7d0_0 {
    virtual ~Unk_239a7d0_0() {}
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x40];
};
struct Unk_239a7d0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_239a7d0 : Unk_239a7d0_0, Unk_239a7d0_48 {
    ~Unk_239a7d0();
    static void operator delete(void*) {}
    u8 _50[0xa0];
    u8 field_f0[0x10];
    Unk_5e9220_Self_100* field_100;
    Unk_5e9220_Self_108* field_108;
    u64 field_110;
    u64 field_118;
    Unk_5e9220_Self_120* field_120;
    Unk_5e9220_Self_128* field_128;
    u64 field_130;
    u64 field_138;
    u64 field_140;
    Unk_5e9220_Self_148* field_148;
    u64 field_150;
    u64 field_158;
    Unk_5e9220_Self_160* field_160;
    Unk_5e9220_Self_168* field_168;
    Unk_5e9220_Self_170* field_170;
    Unk_5e9220_Self_170* field_178;
    u64 field_180;
    Unk_5e9220_Self_188* field_188;
    u8 _190[0x14];
    u8 field_1a4[0x44];
    Unk_5e9220_Self_1e8* field_1e8;
    u8 _1f0[0x2000];
    u8 field_21f0[0x2028];
    u8 field_4218[0x58];
    u8 field_4270[0x4274];
    u8 field_84e4[0x1c];
    u8 field_8500[0xa0];
    Unk_5e9220_Self_85a0* field_85a0;
    u8 _85a8[0x8];
    Unk_5e9220_Self_85b0* field_85b0;
};
PKMN_OFFSET_ASSERT(Unk_239a7d0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_239a7d0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_239a7d0, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_239a7d0, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_239a7d0, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_239a7d0, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_239a7d0, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_239a7d0, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_239a7d0, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_239a7d0, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_239a7d0, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_239a7d0, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_239a7d0, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_239a7d0, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_239a7d0, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_239a7d0, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_239a7d0, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_239a7d0, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_239a7d0, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_239a7d0, field_1a4, 0x1a4);
PKMN_OFFSET_ASSERT(Unk_239a7d0, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_239a7d0, field_21f0, 0x21f0);
PKMN_OFFSET_ASSERT(Unk_239a7d0, field_4218, 0x4218);
PKMN_OFFSET_ASSERT(Unk_239a7d0, field_4270, 0x4270);
PKMN_OFFSET_ASSERT(Unk_239a7d0, field_84e4, 0x84e4);
PKMN_OFFSET_ASSERT(Unk_239a7d0, field_8500, 0x8500);
PKMN_OFFSET_ASSERT(Unk_239a7d0, field_85a0, 0x85a0);
PKMN_OFFSET_ASSERT(Unk_239a7d0, field_85b0, 0x85b0);
struct Unk_2773ff0_Data_0_10;
struct Unk_2773ff0_Data_0_18;
struct Unk_2773ff0_Data_0_30;
struct Unk_2773ff0_Data_0_38;
struct Unk_2773ff0_Data_0 {
    u8 _0[0x10];
    Unk_2773ff0_Data_0_10* field_10;
    Unk_2773ff0_Data_0_18* field_18;
    u64 field_20;
    u64 field_28;
    Unk_2773ff0_Data_0_30* field_30;
    Unk_2773ff0_Data_0_38* field_38;
    u64 field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2773ff0_Data_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2773ff0_Data_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2773ff0_Data_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2773ff0_Data_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2773ff0_Data_0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_2773ff0_Data_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_2773ff0_Data_0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_2773ff0_Data_0, field_48, 0x48);
struct Unk_2773ff0_Data_0_30_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2773ff0_Data_0_30_0;
struct Unk_2773ff0_Data_0_30_8;
struct Unk_2773ff0_Data_0_30 {
    Unk_2773ff0_Data_0_30_0* field_0;
    Unk_2773ff0_Data_0_30_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_2773ff0_Data_0_30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_2773ff0_Data_0_30, field_8, 0x8);
struct Unk_2773ff0_Data_0_30_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2773ff0_Data_0_38 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_2773ff0_Data_0_10_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2773ff0_Data_0_10_0;
struct Unk_2773ff0_Data_0_10_8;
struct Unk_2773ff0_Data_0_10 {
    Unk_2773ff0_Data_0_10_0* field_0;
    Unk_2773ff0_Data_0_10_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_2773ff0_Data_0_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_2773ff0_Data_0_10, field_8, 0x8);
struct Unk_2773ff0_Data_0_10_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2773ff0_Data_0_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_5e9220_Self_85b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5e9220_Self_85a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5e9220_Self_1e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5e9220_Self_170_m8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5e9220_Self_188 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_5e9220_Self_168_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5e9220_Self_160_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5e9220_Self_148 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5e9220_Self_100_0 {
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
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5e9220_Self_100_0, field_48, 0x48);
struct Unk_5e9220_Self_100_8 {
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
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5e9220_Self_100_8, field_48, 0x48);
struct Unk_5e9220_Self_120_0 {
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
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5e9220_Self_120_0, field_48, 0x48);
struct Unk_5e9220_Self_120_8 {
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
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5e9220_Self_120_8, field_48, 0x48);
struct Unk_5e9220_Self_120_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5e9220_Self_120_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5e9220_Self_128 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_5e9220_Self_100_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5e9220_Self_100_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5e9220_Self_108 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_5e9220_Self_170 {};
struct Unk_5e9220_Self_100 {
    Unk_5e9220_Self_100_0* field_0;
    Unk_5e9220_Self_100_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_5e9220_Self_100, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5e9220_Self_100, field_8, 0x8);
struct Unk_5e9220_Self_120 {
    Unk_5e9220_Self_120_0* field_0;
    Unk_5e9220_Self_120_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_5e9220_Self_120, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5e9220_Self_120, field_8, 0x8);
struct Unk_2773ff0_Data_0_30_8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2773ff0_Data_0_30_8, field_48, 0x48);
struct Unk_2773ff0_Data_0_30_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2773ff0_Data_0_30_0, field_48, 0x48);
struct Unk_2773ff0_Data_0_10_8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2773ff0_Data_0_10_8, field_48, 0x48);
struct Unk_2773ff0_Data_0_10_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2773ff0_Data_0_10_0, field_48, 0x48);
struct Unk_5e9220_Self_85b0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5e9220_Self_85b0, field_48, 0x48);
struct Unk_5e9220_Self_85a0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5e9220_Self_85a0, field_48, 0x48);
struct Unk_5e9220_Self_1e8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5e9220_Self_1e8, field_48, 0x48);
struct Unk_5e9220_Self_170_m8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5e9220_Self_170_m8, field_48, 0x48);
struct Unk_5e9220_Self_168 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5e9220_Self_168, field_48, 0x48);
struct Unk_5e9220_Self_160 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5e9220_Self_160, field_48, 0x48);
struct Unk_239a870 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    Unk_239a870() {}
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u64 Unk_65d700();
namespace nn {
namespace os {
void InitializeMutex(nn::os::MutexType*, bool, s32);
}
}  // namespace nn
namespace nn {
namespace os {
void InitializeConditionVariable(nn::os::ConditionVariableType*);
}
}  // namespace nn
extern u32 Unk_2771620;
void Unk_5f3490();
void Unk_1791020();
void Unk_5e95a0(void*);
void Unk_5cf8d0(nn::os::LightEventType*);
void Unk_17908c0_update(u64);
void Unk_178df90_update(u64);
void Unk_5eb700(void*);
extern Unk_2773ff0_Data_0* Unk_27736f0;

// 0x71005e6890
Unk_239a5a8::Unk_239a5a8(u64 a0) : Unk_23994d8(a0) {
    field_310 = 0;
    field_308 = 0;
    field_300 = 0;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2;
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        if (v0 != 0) {
            u64 v1 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) - 0x8)[v0];
            v2 = v1;
        } else {
            v2 = 0;
        }
    } else {
        v2 = 0;
    }
    u64 v3;
    if (v2 == 0) {
        u64 r1 = Unk_65d700();
        v3 = r1;
    } else {
        v3 = v2;
    }
    field_318 = v3;
    field_320 = 0;
    field_328 = 0;
    field_340 = 0;
    field_338 = 0;
    field_330 = 0;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v6;
    if (r2 != nullptr) {
        u64 v4 = r2->field_80;
        if (v4 != 0) {
            u64 v5 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r2) - 0x8)[v4];
            v6 = v5;
        } else {
            v6 = 0;
        }
    } else {
        v6 = 0;
    }
    u64 v7;
    if (v6 == 0) {
        u64 r3 = Unk_65d700();
        v7 = r3;
    } else {
        v7 = v6;
    }
    field_348 = v7;
    field_350 = 0;
    field_358 = 0;
    nn::os::InitializeMutex(reinterpret_cast<nn::os::MutexType*>(field_360), false, 0);
    nn::os::InitializeConditionVariable(
        reinterpret_cast<nn::os::ConditionVariableType*>(field_380));
    field_388 = 0;
}

// 0x71005e9220
Unk_239a7d0::~Unk_239a7d0() {
    Unk_2773ff0_Data_0* p0 = Unk_27736f0;
    Unk_2773ff0_Data_0_30* p1 = p0->field_30;
    p0->field_30 = nullptr;
    if (p1 != nullptr) {
        Unk_2773ff0_Data_0_30_8* p2 = p1->field_8;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_2773ff0_Data_0_30_8_48*>(&p2->field_48)->vf3();
            p1->field_8 = nullptr;
        }
        Unk_2773ff0_Data_0_30_0* p3 = p1->field_0;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_2773ff0_Data_0_30_0_48*>(&p3->field_48)->vf3();
            p1->field_0 = nullptr;
        }
        p0->field_38->vf3(p1, p0->field_40, p0->field_48);
    }
    Unk_2773ff0_Data_0* p4 = Unk_27736f0;
    Unk_2773ff0_Data_0_10* p5 = p4->field_10;
    p4->field_10 = nullptr;
    if (p5 != nullptr) {
        Unk_2773ff0_Data_0_10_8* p6 = p5->field_8;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_2773ff0_Data_0_10_8_48*>(&p6->field_48)->vf3();
            p5->field_8 = nullptr;
        }
        Unk_2773ff0_Data_0_10_0* p7 = p5->field_0;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_2773ff0_Data_0_10_0_48*>(&p7->field_48)->vf3();
            p5->field_0 = nullptr;
        }
        p4->field_18->vf3(p5, p4->field_20, p4->field_28);
    }
    Unk_5f3490();
    Unk_1791020();
    Unk_5e9220_Self_85b0* p8 = field_85b0;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_5e9220_Self_85b0_48*>(&p8->field_48)->vf3();
        field_85b0 = nullptr;
    }
    Unk_5e9220_Self_85a0* p9 = field_85a0;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_5e9220_Self_85a0_48*>(&p9->field_48)->vf3();
        field_85a0 = nullptr;
    }
    Unk_5e95a0(field_8500);
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(field_84e4));
    void* p10 = field_4218;
    void* p11 = field_4270;
    Unk_17908c0_update(reinterpret_cast<u64>(p11));
    Unk_17908c0_update(reinterpret_cast<u64>(p10));
    Unk_178df90_update(reinterpret_cast<u64>(field_21f0));
    Unk_5e9220_Self_1e8* p12 = field_1e8;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_5e9220_Self_1e8_48*>(&p12->field_48)->vf3();
        field_1e8 = nullptr;
    }
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(field_1a4));
    Unk_5e9220_Self_170* p13 = field_170;
    if (p13 != nullptr) {
        Unk_5e9220_Self_170* p14 = field_178;
        if (p14 != p13) {
            Unk_5e9220_Self_170* p15 = p14;
            Unk_5e9220_Self_170* p16 = p14;
            do {
                Unk_5e9220_Self_170_m8* p17 =
                    *reinterpret_cast<Unk_5e9220_Self_170_m8**>(reinterpret_cast<u8*>(p16) - 0x8);
                if (p17 != nullptr) {
                    reinterpret_cast<Unk_5e9220_Self_170_m8_48*>(&p17->field_48)->vf3();
                    *reinterpret_cast<Unk_5e9220_Self_170_m8**>(reinterpret_cast<u8*>(p15) - 0x8) =
                        nullptr;
                }
                p15 = reinterpret_cast<Unk_5e9220_Self_170*>(reinterpret_cast<u8*>(p16) - 0x8);
                p16 = reinterpret_cast<Unk_5e9220_Self_170*>(reinterpret_cast<u8*>(p16) - 0x8);
            } while (p13 != p16);
        }
        void* p18 = field_170;
        field_178 = p13;
        field_188->vf3(p18, field_180 - reinterpret_cast<u64>(p18), 8);
    }
    Unk_5e9220_Self_168* p19 = field_168;
    if (p19 != nullptr) {
        reinterpret_cast<Unk_5e9220_Self_168_48*>(&p19->field_48)->vf3();
        field_168 = nullptr;
    }
    Unk_5e9220_Self_160* p20 = field_160;
    if (p20 != nullptr) {
        reinterpret_cast<Unk_5e9220_Self_160_48*>(&p20->field_48)->vf3();
        field_160 = nullptr;
    }
    u64 v0 = field_140;
    field_140 = 0;
    if (v0 != 0) {
        field_148->vf3(v0, field_150, field_158);
    }
    new (reinterpret_cast<u8*>(this) + 0xf0) Unk_239a870;
    Unk_27736f0 = nullptr;
    Unk_5e9220_Self_100* p21 = field_100;
    if (p21 != nullptr) {
        p21->field_0->vf11();
        p21->field_8->vf11();
    }
    Unk_5e9220_Self_120* p22 = field_120;
    if (p22 != nullptr) {
        p22->field_0->vf11();
        p22->field_8->vf11();
        Unk_5e9220_Self_120* p23 = field_120;
        field_120 = nullptr;
        if (p23 != nullptr) {
            Unk_5e9220_Self_120_8* p24 = p23->field_8;
            if (p24 != nullptr) {
                reinterpret_cast<Unk_5e9220_Self_120_8_48*>(&p24->field_48)->vf3();
                p23->field_8 = nullptr;
            }
            Unk_5e9220_Self_120_0* p25 = p23->field_0;
            if (p25 != nullptr) {
                reinterpret_cast<Unk_5e9220_Self_120_0_48*>(&p25->field_48)->vf3();
                p23->field_0 = nullptr;
            }
            field_128->vf3(p23, field_130, field_138);
        }
    } else {
        field_120 = nullptr;
    }
    Unk_5e9220_Self_100* p26 = field_100;
    field_100 = nullptr;
    if (p26 != nullptr) {
        Unk_5e9220_Self_100_8* p27 = p26->field_8;
        if (p27 != nullptr) {
            reinterpret_cast<Unk_5e9220_Self_100_8_48*>(&p27->field_48)->vf3();
            p26->field_8 = nullptr;
        }
        Unk_5e9220_Self_100_0* p28 = p26->field_0;
        if (p28 != nullptr) {
            reinterpret_cast<Unk_5e9220_Self_100_0_48*>(&p28->field_48)->vf3();
            p26->field_0 = nullptr;
        }
        field_108->vf3(p26, field_110, field_118);
    }
    Unk_5eb700(field_f0);
}
