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
struct Unk_5e9220_Self_170;
struct Unk_5e9220_Self_170 {};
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
