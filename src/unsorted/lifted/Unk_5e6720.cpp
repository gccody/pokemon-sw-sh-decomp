// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_17908d0_Sync;
struct Unk_1791080_Device;
struct Unk_5e6720_S0 {
    u8 _0[0x18];
};
struct Unk_23994d8 {
    void vf9();
    u8 _0[0x360];
    u8 field_360[0x20];
    u8 field_380[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23994d8, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_380, 0x380);
struct Unk_5e9780_Self_160;
struct Unk_5e9780_Self_168;
struct Unk_5e9780_Self_1e8;
struct Unk_5e9780_Self {
    u8 _0[0x160];
    Unk_5e9780_Self_160* field_160;
    Unk_5e9780_Self_168* field_168;
    u8 _170[0x78];
    Unk_5e9780_Self_1e8* field_1e8;
    u8 field_1f0[0x4028];
    u8 field_4218[0x58];
    u8 field_4270[0x8];
};
PKMN_OFFSET_ASSERT(Unk_5e9780_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_5e9780_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_5e9780_Self, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_5e9780_Self, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_5e9780_Self, field_4218, 0x4218);
PKMN_OFFSET_ASSERT(Unk_5e9780_Self, field_4270, 0x4270);
struct Unk_5e9780_Self_160_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5e9780_Self_1e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5e9780_Self_168_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_5e9780_Self_168* vf3();
};
struct Unk_5e9780_Self_160 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5e9780_Self_160, field_48, 0x48);
struct Unk_5e9780_Self_1e8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5e9780_Self_1e8, field_48, 0x48);
struct Unk_5e9780_Self_168 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5e9780_Self_168, field_48, 0x48);
struct Unk_5e9830_Self_118;
struct Unk_5e9830_Self_120;
struct Unk_5e9830_Self_1a0;
struct Unk_5e9830_Self {
    u8 _0[0x118];
    Unk_5e9830_Self_118* field_118;
    Unk_5e9830_Self_120* field_120;
    u8 _128[0x78];
    Unk_5e9830_Self_1a0* field_1a0;
    u8 field_1a8[0x4028];
    u8 field_41d0[0x58];
    u8 field_4228[0x8];
};
PKMN_OFFSET_ASSERT(Unk_5e9830_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_5e9830_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_5e9830_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_5e9830_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_5e9830_Self, field_41d0, 0x41d0);
PKMN_OFFSET_ASSERT(Unk_5e9830_Self, field_4228, 0x4228);
struct Unk_5e9830_Self_118_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5e9830_Self_1a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5e9830_Self_120_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_5e9830_Self_120* vf3();
};
struct Unk_5e9830_Self_118 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5e9830_Self_118, field_48, 0x48);
struct Unk_5e9830_Self_1a0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5e9830_Self_1a0, field_48, 0x48);
struct Unk_5e9830_Self_120 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5e9830_Self_120, field_48, 0x48);
void Unk_5e6350(void*, u32, u64, void*, void*);
extern u8 Unk_1f075d0 __attribute__((visibility("hidden")));
namespace nn {
namespace os {
struct MutexType;
void LockMutex(MutexType*);
}  // namespace os
}  // namespace nn
namespace nn {
namespace os {
struct ConditionVariableType;
void SignalConditionVariable(ConditionVariableType*);
}  // namespace os
}  // namespace nn
namespace nn {
namespace os {
struct MutexType;
void UnlockMutex(MutexType*);
}  // namespace os
}  // namespace nn
void Unk_1790910(Unk_17908d0_Sync*, Unk_1791080_Device*);
extern u8 Unk_2773708;
extern u64 Unk_27fc820;

// 0x71005e6720
Unk_5e6720_S0 Unk_5e6720() {
    Unk_5e6720_S0 result;
    u64 l0;
    l0 = 0;
    Unk_5e6350(&result, static_cast<u32>(-1), 0, &l0, &Unk_1f075d0);
    return result;
}

// 0x71005e7110
void Unk_5e7110(void* a0) {
    nn::os::LockMutex(
        reinterpret_cast<nn::os::MutexType*>(static_cast<Unk_23994d8*>(a0)->field_360));
    static_cast<Unk_23994d8*>(a0)->vf9();
    nn::os::SignalConditionVariable(
        reinterpret_cast<nn::os::ConditionVariableType*>(static_cast<Unk_23994d8*>(a0)->field_380));
    nn::os::UnlockMutex(
        reinterpret_cast<nn::os::MutexType*>(static_cast<Unk_23994d8*>(a0)->field_360));
}

// 0x71005e9780
Unk_5e9780_Self_168* Unk_5e9780(void* a0) {
    Unk_5e9780_Self* self = static_cast<Unk_5e9780_Self*>(a0);
    Unk_1790910(reinterpret_cast<Unk_17908d0_Sync*>(self->field_4218),
                reinterpret_cast<Unk_1791080_Device*>(&Unk_2773708));
    Unk_1790910(reinterpret_cast<Unk_17908d0_Sync*>(self->field_4270),
                reinterpret_cast<Unk_1791080_Device*>(&Unk_2773708));
    Unk_5e9780_Self_160* p0 = self->field_160;
    self->field_160 = nullptr;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_5e9780_Self_160_48*>(&p0->field_48)->vf3();
    }
    reinterpret_cast<void (*)(void*)>(Unk_27fc820)(self->field_1f0);
    Unk_5e9780_Self_1e8* p1 = self->field_1e8;
    self->field_1e8 = nullptr;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_5e9780_Self_1e8_48*>(&p1->field_48)->vf3();
    }
    Unk_5e9780_Self_168* p2 = self->field_168;
    self->field_168 = nullptr;
    if (p2 != nullptr) {
        return reinterpret_cast<Unk_5e9780_Self_168_48*>(&p2->field_48)->vf3();
    }
    return p2;
}

// 0x71005e9830
Unk_5e9830_Self_120* Unk_5e9830(void* a0) {
    Unk_5e9830_Self* self = static_cast<Unk_5e9830_Self*>(a0);
    Unk_1790910(reinterpret_cast<Unk_17908d0_Sync*>(self->field_41d0),
                reinterpret_cast<Unk_1791080_Device*>(&Unk_2773708));
    Unk_1790910(reinterpret_cast<Unk_17908d0_Sync*>(self->field_4228),
                reinterpret_cast<Unk_1791080_Device*>(&Unk_2773708));
    Unk_5e9830_Self_118* p0 = self->field_118;
    self->field_118 = nullptr;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_5e9830_Self_118_48*>(&p0->field_48)->vf3();
    }
    reinterpret_cast<void (*)(void*)>(Unk_27fc820)(self->field_1a8);
    Unk_5e9830_Self_1a0* p1 = self->field_1a0;
    self->field_1a0 = nullptr;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_5e9830_Self_1a0_48*>(&p1->field_48)->vf3();
    }
    Unk_5e9830_Self_120* p2 = self->field_120;
    self->field_120 = nullptr;
    if (p2 != nullptr) {
        return reinterpret_cast<Unk_5e9830_Self_120_48*>(&p2->field_48)->vf3();
    }
    return p2;
}
