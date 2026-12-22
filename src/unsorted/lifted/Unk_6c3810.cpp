// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_23a3db8_Config;
namespace nn {
namespace os {
struct MutexType;
}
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
struct Unk_23a3e08 : Unk_23994d8 {
    ~Unk_23a3e08();
    Unk_23a3e08(const Unk_23a3db8_Config&);
    u64 field_300;
    u64 field_308;
    u64 field_310;
    u64 field_318;
    u64 field_320;
    u64 field_328;
    u64 field_330;
    u64 field_338;
    u64 field_340;
    u64 field_348;
    u32 field_350;
    bool field_354;
    u8 _355[0xb];
    u8 field_360[0x180];
    bool field_4e0;
    u8 _4e1[0x7];
    u8 field_4e8[0x20];
    u64 field_508;
    u8 field_510[0x20];
    u64 field_530;
    u8 field_538[0x20];
    bool field_558;
    u8 _559[0x7];
    u8 field_560[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23a3e08, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_23a3e08, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_23a3e08, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_23a3e08, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_23a3e08, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_23a3e08, field_328, 0x328);
PKMN_OFFSET_ASSERT(Unk_23a3e08, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_23a3e08, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_23a3e08, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_23a3e08, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23a3e08, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_23a3e08, field_354, 0x354);
PKMN_OFFSET_ASSERT(Unk_23a3e08, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_23a3e08, field_4e0, 0x4e0);
PKMN_OFFSET_ASSERT(Unk_23a3e08, field_4e8, 0x4e8);
PKMN_OFFSET_ASSERT(Unk_23a3e08, field_508, 0x508);
PKMN_OFFSET_ASSERT(Unk_23a3e08, field_510, 0x510);
PKMN_OFFSET_ASSERT(Unk_23a3e08, field_530, 0x530);
PKMN_OFFSET_ASSERT(Unk_23a3e08, field_538, 0x538);
PKMN_OFFSET_ASSERT(Unk_23a3e08, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_23a3e08, field_560, 0x560);
struct Unk_6c3810_Arg1 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6c3810_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6c3810_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6c3810_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6c3810_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6c3810_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_6c3810_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_6c3810_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_6c3810_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_6c3810_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_6c3810_Arg1, field_48, 0x48);
struct Unk_6c3810_S0 {
    Unk_6c3810_S0() {}
    Unk_6c3810_S0(const Unk_6c3810_S0&);
};
Unk_6c3810_S0 Unk_6c2450(const void*, const void*);
namespace nn {
namespace os {
void InitializeMutex(nn::os::MutexType*, bool, s32);
}
}  // namespace nn

// 0x71006c3810
Unk_23a3e08::Unk_23a3e08(const Unk_23a3db8_Config& a0)
    : Unk_23994d8(
          reinterpret_cast<Unk_6c3810_Arg1*>(const_cast<Unk_23a3db8_Config*>(&a0))->field_0) {
    u64 v0 = reinterpret_cast<Unk_6c3810_Arg1*>(const_cast<Unk_23a3db8_Config*>(&a0))->field_0;
    field_308 = reinterpret_cast<Unk_6c3810_Arg1*>(const_cast<Unk_23a3db8_Config*>(&a0))->field_8;
    field_300 = v0;
    u64 v1 = reinterpret_cast<Unk_6c3810_Arg1*>(const_cast<Unk_23a3db8_Config*>(&a0))->field_10;
    u64 v2 = reinterpret_cast<Unk_6c3810_Arg1*>(const_cast<Unk_23a3db8_Config*>(&a0))->field_18;
    u64 v3 = reinterpret_cast<Unk_6c3810_Arg1*>(const_cast<Unk_23a3db8_Config*>(&a0))->field_20;
    field_328 = reinterpret_cast<Unk_6c3810_Arg1*>(const_cast<Unk_23a3db8_Config*>(&a0))->field_28;
    field_320 = v3;
    field_318 = v2;
    field_310 = v1;
    u64 v4 = reinterpret_cast<Unk_6c3810_Arg1*>(const_cast<Unk_23a3db8_Config*>(&a0))->field_30;
    u64 v5 = reinterpret_cast<Unk_6c3810_Arg1*>(const_cast<Unk_23a3db8_Config*>(&a0))->field_38;
    u64 v6 = reinterpret_cast<Unk_6c3810_Arg1*>(const_cast<Unk_23a3db8_Config*>(&a0))->field_40;
    u64 v7 = reinterpret_cast<Unk_6c3810_Arg1*>(const_cast<Unk_23a3db8_Config*>(&a0))->field_48;
    field_350 = 0;
    field_330 = v4;
    field_348 = v7;
    field_340 = v6;
    field_338 = v5;
    field_354 = false;
    u64 l0;
    l0 = 0;
    new (reinterpret_cast<Unk_6c3810_S0*>(field_360))
        Unk_6c3810_S0(Unk_6c2450(nullptr, reinterpret_cast<const void*>(&l0)));
    field_4e0 = false;
    nn::os::InitializeMutex(reinterpret_cast<nn::os::MutexType*>(field_4e8), false, 0);
    field_508 = 0;
    nn::os::InitializeMutex(reinterpret_cast<nn::os::MutexType*>(field_510), false, 0);
    field_530 = 0;
    nn::os::InitializeMutex(reinterpret_cast<nn::os::MutexType*>(field_538), false, 0);
    field_558 = false;
    nn::os::InitializeMutex(reinterpret_cast<nn::os::MutexType*>(field_560), false, 0);
}
