// Scope: common
#include <string.h>
#include <types.h>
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
struct Unk_2399a88 : Unk_23994d8 {
    ~Unk_2399a88();
    Unk_2399a88(u64);
    u8 field_300[0x18];
    u64 field_318;
    u64 field_320;
    u32 field_328;
    u8 _32c[0x4];
    u8 field_330[0x20];
    u8 field_350[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2399a88, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_2399a88, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_2399a88, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_2399a88, field_328, 0x328);
PKMN_OFFSET_ASSERT(Unk_2399a88, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_2399a88, field_350, 0x350);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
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
u64 Unk_65d700();
extern u32 Unk_2771620;

template <class T>
inline T Unk_Current() {
    Unk_17e9010_Result* stack = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    if (stack != nullptr && stack->field_80 != 0) {
        T top = reinterpret_cast<T*>(reinterpret_cast<u8*>(stack) - 0x8)[stack->field_80];
        if (top != 0) {
            return top;
        }
    }
    return Unk_65d700();
}

// 0x71005d8610
Unk_2399a88::Unk_2399a88(u64 a0) : Unk_23994d8(a0) {
    memset(field_300, 0, 0x18);
    u64 v2 = Unk_Current<u64>();
    field_318 = v2;
    void* p1 = field_330;
    field_320 = 0;
    field_328 = 0;
    nn::os::InitializeMutex(static_cast<nn::os::MutexType*>(p1), false, 0);
    nn::os::InitializeConditionVariable(
        reinterpret_cast<nn::os::ConditionVariableType*>(field_350));
}
