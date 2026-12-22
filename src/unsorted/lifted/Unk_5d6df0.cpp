// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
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
struct Unk_23994d8_0 {
    virtual ~Unk_23994d8_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8() = 0;
    virtual void vf9();
    u8 _8[0x40];
};
struct Unk_23994d8_48 {
    virtual ~Unk_23994d8_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    u8 _50[0x8];
};
struct Unk_23994d8_58 {
    virtual void vf58_0();
    virtual ~Unk_23994d8_58() {}
};
struct Unk_23994d8 : Unk_23994d8_0, Unk_23994d8_48, Unk_23994d8_58 {
    ~Unk_23994d8();
    u8 _60[0x2a0];
};
struct Unk_5d6df0_Self_318;
struct Unk_5d6df0_Self_358;
struct Unk_23997c8 : Unk_23994d8 {
    ~Unk_23997c8();
    virtual void vf8();
    static void operator delete(void*) {}
    u64 field_300;
    u64 field_308;
    s64 field_310;
    Unk_5d6df0_Self_318* field_318;
    u8 _320[0x10];
    u8 field_330[0x20];
    u8 field_350[0x8];
    Unk_5d6df0_Self_358* field_358;
};
PKMN_OFFSET_ASSERT(Unk_23997c8, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_23997c8, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_23997c8, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_23997c8, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_23997c8, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_23997c8, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_23997c8, field_358, 0x358);
struct Unk_5d6df0_Self_358_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5d6df0_Self_318 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5d6df0_Self_358 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5d6df0_Self_358, field_48, 0x48);
namespace nn {
namespace os {
void FinalizeConditionVariable(nn::os::ConditionVariableType*);
}
}  // namespace nn
namespace nn {
namespace os {
void FinalizeMutex(nn::os::MutexType*);
}
}  // namespace nn

// 0x71005d6df0
Unk_23997c8::~Unk_23997c8() {
    Unk_5d6df0_Self_358* p0 = field_358;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_5d6df0_Self_358_48*>(&p0->field_48)->vf3();
        field_358 = nullptr;
    }
    nn::os::FinalizeConditionVariable(reinterpret_cast<nn::os::ConditionVariableType*>(field_350));
    nn::os::FinalizeMutex(reinterpret_cast<nn::os::MutexType*>(field_330));
    if (field_300 != 0) {
        field_308 = field_300;
        s64 v0 = field_310;
        field_318->vf3(field_300, v0 - field_300, 8);
    }
}
