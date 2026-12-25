// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3352d0_T;
namespace nn { namespace os { enum EventClearMode : s32; } }
namespace nn { namespace os { struct EventType; } }
namespace nn { namespace os { struct MutexType; } }
struct Unk_389330_Self_10 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x10];
    void* field_20;
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_389330_Self_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_389330_Self_10, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_389330_Self_10, field_28, 0x28);
struct Unk_389330_Self {
    u64 _0[0x2];
    Unk_389330_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_389330_Self, field_10, 0x10);
struct Unk_38ea20_Self {
    u64 _0[0x7];
    u8 field_38[0x28];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_38ea20_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_38ea20_Self, field_60, 0x60);
struct Unk_38ed80_Local88_0;
struct Unk_38ed80_Local88_0 {
    virtual void vf0();
    u8 _8[0x48];
    u32 field_50;
};
PKMN_OFFSET_ASSERT(Unk_38ed80_Local88_0, field_50, 0x50);
struct Unk_38f5d0_Local88 {
    u64 field_0;
    u64 field_8;
    u32 field_10;
    u8 field_14[0x24];
    u32 field_38;
    u8 _3c[0x4];
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_38f5d0_Local88, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_38f5d0_Local88, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_38f5d0_Local88, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_38f5d0_Local88, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_38f5d0_Local88, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_38f5d0_Local88, field_40, 0x40);
struct Unk_38f5d0_Self {
    void* field_0;
    u32 field_8;
    u8 _c[0xc];
    u8 field_18[0x20];
    u8 field_38[0x8];
};
PKMN_OFFSET_ASSERT(Unk_38f5d0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_38f5d0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_38f5d0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_38f5d0_Self, field_38, 0x38);
struct Unk_38f5d0_S0 {
    u64 _0[0x6];
    u64 field_30;
    u8 _38[0x14];
    u32 field_4c;
    u64 field_50;
    u64 field_58;
    u32 field_60;
    u8 _64[0x4];
    Unk_38f5d0_S0* field_68;
};
PKMN_OFFSET_ASSERT(Unk_38f5d0_S0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_38f5d0_S0, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_38f5d0_S0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_38f5d0_S0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_38f5d0_S0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_38f5d0_S0, field_68, 0x68);
struct Unk_390480_Self {
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
    u16 field_10;
    u16 field_12;
};
PKMN_OFFSET_ASSERT(Unk_390480_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_390480_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_390480_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_390480_Self, field_12, 0x12);
u32 Unk_3b33d0(void*, void*);
namespace nn { namespace os { void InitializeEvent(nn::os::EventType*, bool, nn::os::EventClearMode); }}
namespace nn { namespace os { void SignalEvent(nn::os::EventType*); }}
bool Unk_38ea80(Unk_3352d0_T*, u32);
extern void* Unk_24bbc20;
namespace nn { namespace os { void UnlockMutex(nn::os::MutexType*); }}
namespace nn { namespace os { void ClearEvent(nn::os::EventType*); }}
namespace nn { namespace os { void LockMutex(nn::os::MutexType*); }}
extern "C" void* memcpy(void*, const void*, unsigned long);
u64 Unk_3046a0(s32, u64, u32);
extern u32 Unk_2381488;

// 0x7100389330
void Unk_389330(void* a0, void* a1) {
    Unk_389330_Self* self = static_cast<Unk_389330_Self*>(a0);
    if (Unk_3b33d0(self, a1) != 1) {
        return;
    }
    Unk_389330_Self_10* p0 = self->field_10;
    if (p0 == nullptr) {
        return;
    }
    p0->field_8 = 0;
    Unk_389330_Self_10* p1 = self->field_10;
    if (p1->field_28 == 0) {
        return;
    }
    u64 v0 = 0;
    u64 v1 = 0;
    do {
        u64 v2 = static_cast<u64>(1) << static_cast<u64>(*reinterpret_cast<u16*>(static_cast<u8*>(p1->field_20) + v1 * 4)) | v0;
        p0->field_8 = v2;
        v0 = v2;
        v1 = v1 + 1;
    } while (v1 < static_cast<u64>(p1->field_28));
}

// 0x710038ea20
u32 Unk_38ea20(void* a0) {
    Unk_38ea20_Self* self = static_cast<Unk_38ea20_Self*>(a0);
    nn::os::InitializeEvent(reinterpret_cast<nn::os::EventType*>(self->field_38), false, static_cast<nn::os::EventClearMode>(0));
    nn::os::SignalEvent(reinterpret_cast<nn::os::EventType*>(self->field_38));
    Unk_24bbc20 = self->field_60;
    return !Unk_38ea80(reinterpret_cast<Unk_3352d0_T*>(self), 0xb) ? 2 : 1;
}

// 0x710038f5d0
void Unk_38f5d0(void* a0, u32 a1, u32 a2, void* a3) {
    Unk_38f5d0_Self* self = static_cast<Unk_38f5d0_Self*>(a0);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_18));
    u32 v0 = self->field_8;
    Unk_38f5d0_S0* p2;
    if (v0 != 0) {
        u64 v1 = static_cast<u64>(a1 - a1 / v0 * v0);
        Unk_38f5d0_S0* p0 = reinterpret_cast<Unk_38f5d0_S0*>(static_cast<u64*>(self->field_0)[v1]);
        Unk_38f5d0_S0* p1 = p0;
        for (;;) {
            if (p1 == nullptr) {
                p2 = nullptr;
                break;
            }
            if (p1->field_4c == a1) {
                p2 = p1;
                break;
            }
            Unk_38f5d0_S0* p3 = p1->field_68;
            p1 = p3;
        }
    } else {
        p2 = nullptr;
    }
    u64 v2 = p2->field_50;
    if (v2 != 0 && (p2->field_60 & a2) != 0) {
        u64 v3 = p2->field_58;
        u64 v4 = p2->field_30;
        Unk_38f5d0_Local88 l0;
        l0.field_0 = v3;
        l0.field_8 = v4;
        void* p4 = l0.field_14;
        l0.field_10 = a1;
        memcpy(p4, static_cast<const void*>(a3), 0x24);
        l0.field_38 = a2;
        l0.field_40 = 0;
        nn::os::ClearEvent(reinterpret_cast<nn::os::EventType*>(self->field_38));
        nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_18));
        reinterpret_cast<void (*)(u32, void*)>(v2)(a2, &l0);
        nn::os::SignalEvent(reinterpret_cast<nn::os::EventType*>(self->field_38));
        return;
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_18));
}

// 0x7100390480
u32 Unk_390480(void* a0, u16 a1, u64 a2) {
    Unk_390480_Self* self = static_cast<Unk_390480_Self*>(a0);
    u64 v0 = static_cast<u8>(a2) * static_cast<u64>(a1) << 2;
    u64 r0 = Unk_3046a0(Unk_2381488, v0, 0x10);
    if (r0 == 0) {
        return 0x34;
    }
    self->field_0 = r0;
    self->field_10 = a1;
    self->field_8 = static_cast<u32>(a2);
    self->field_12 = 0;
    return 1;
}
