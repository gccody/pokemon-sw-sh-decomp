// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239f910;
namespace nn {
namespace os {
struct EventType;
}
}  // namespace nn
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
namespace nn {
namespace os {
struct MultiWaitHolderType;
}
}  // namespace nn
namespace nn {
namespace os {
struct MultiWaitType;
}
}  // namespace nn
struct Unk_65fa70_Self {
    u32 _0[0x29];
    u8 field_a4[0xc];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_65fa70_Self, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_65fa70_Self, field_b0, 0xb0);
struct Unk_65ff30_Self {
    u32 _0[0x29];
    u8 field_a4[0xc];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_65ff30_Self, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_65ff30_Self, field_b0, 0xb0);
struct Unk_6698d0_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    u8 _40[0x470];
    u8 field_4b0[0x28];
    u8 field_4d8;
    u8 field_4d9;
    u8 field_4da;
    u8 field_4db;
};
PKMN_OFFSET_ASSERT(Unk_6698d0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_6698d0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_6698d0_Self, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_6698d0_Self, field_4d8, 0x4d8);
PKMN_OFFSET_ASSERT(Unk_6698d0_Self, field_4d9, 0x4d9);
PKMN_OFFSET_ASSERT(Unk_6698d0_Self, field_4da, 0x4da);
PKMN_OFFSET_ASSERT(Unk_6698d0_Self, field_4db, 0x4db);
struct Unk_17e9b10_Result {
    void* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_17e9b10_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17e9b10_Result, field_8, 0x8);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);
void Unk_65f360(Unk_239f910*);
namespace nn {
namespace os {
Unk_17e9b10_Result* GetMultiWaitHolderUserData(const nn::os::MultiWaitHolderType*);
}
}  // namespace nn
namespace nn {
namespace os {
void* WaitAny(nn::os::MultiWaitType*);
}
}  // namespace nn
namespace nn {
namespace os {
void ClearEvent(nn::os::EventType*);
}
}  // namespace nn
void Unk_669b20(void*);
void Unk_669c10(void*);
namespace nn {
namespace os {
void SignalEvent(nn::os::EventType*);
}
}  // namespace nn
void Unk_669d20(void*);
void Unk_669e10(void*);

// 0x710065fa70
void Unk_65fa70(u64 a0) {
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&reinterpret_cast<Unk_65fa70_Self*>(a0)->field_b0, &c0,
                                          r0, false, __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
    void* p0;
    if (b0) {
        p0 = reinterpret_cast<Unk_65fa70_Self*>(a0)->field_a4;
    } else {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(
                reinterpret_cast<Unk_65fa70_Self*>(a0)->field_a4));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&reinterpret_cast<Unk_65fa70_Self*>(a0)->field_b0,
                                             &c1, r0, false, __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
        } while (!b1);
        p0 = reinterpret_cast<Unk_65fa70_Self*>(a0)->field_a4;
    }
    __atomic_exchange_n(&*&reinterpret_cast<Unk_65fa70_Self*>(a0)->field_b0, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(static_cast<nn::os::LightEventType*>(p0));
}

// 0x710065ff30
void Unk_65ff30(void* a0) {
    Unk_65ff30_Self* self = static_cast<Unk_65ff30_Self*>(a0);
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&self->field_b0, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    void* p0;
    if (b0) {
        p0 = self->field_a4;
    } else {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_a4));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_b0, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
        p0 = self->field_a4;
    }
    Unk_65f360(reinterpret_cast<Unk_239f910*>(self));
    __atomic_exchange_n(&*&self->field_b0, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(static_cast<nn::os::LightEventType*>(p0));
}

// 0x71006698d0
void Unk_6698d0(void* a0) {
    Unk_6698d0_Self* self = static_cast<Unk_6698d0_Self*>(a0);
    if (self == nullptr) {
        return;
    }
    Unk_17e9b10_Result* r0 =
        nn::os::GetMultiWaitHolderUserData(static_cast<const nn::os::MultiWaitHolderType*>(
            nn::os::WaitAny(reinterpret_cast<nn::os::MultiWaitType*>(self))));
    Unk_17e9b10_Result* p0 = r0;
    for (;;) {
        if (p0 == nullptr) {
            return;
        }
        u32 v0 = p0->field_8;
        nn::os::ClearEvent(static_cast<nn::os::EventType*>(p0->field_0));
        u32 v2;
        switch (v0) {
            case 1:
                if (__atomic_load_n(&self->field_4db, __ATOMIC_ACQUIRE) & 1) {
                    break;
                }
                Unk_669b20(self);
                break;
            case 2:
                if (__atomic_load_n(&self->field_4db, __ATOMIC_ACQUIRE) & 1) {
                    break;
                }
                Unk_669c10(self);
                break;
            case 3: {
                u8 v1 = self->field_4d8;
                self->field_4d9 = 1;
                v2 = v1;
                if (v2 == 0) {
                    break;
                }
                nn::os::SignalEvent(reinterpret_cast<nn::os::EventType*>(self->field_4b0));
                *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0x4d8) = 0;
                if (self->field_38 == 0) {
                    self->field_4d8 = 1;
                }
                if (self->field_30 != 0) {
                    break;
                }
                self->field_4d9 = 1;
                break;
            }
            case 5:
                if (__atomic_load_n(&self->field_4da, __ATOMIC_ACQUIRE) & 1) {
                    break;
                }
                Unk_669d20(self);
                break;
            case 6:
                if (__atomic_load_n(&self->field_4da, __ATOMIC_ACQUIRE) & 1) {
                    break;
                }
                Unk_669e10(self);
                break;
            case 7: {
                u8 v3 = self->field_4d9;
                self->field_4d8 = 1;
                v2 = v3;
                if (v2 == 0) {
                    break;
                }
                nn::os::SignalEvent(reinterpret_cast<nn::os::EventType*>(self->field_4b0));
                *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0x4d8) = 0;
                if (self->field_38 == 0) {
                    self->field_4d8 = 1;
                }
                if (self->field_30 != 0) {
                    break;
                }
                self->field_4d9 = 1;
                break;
            }
            case 9:
                return;
        }
        Unk_17e9b10_Result* r1 =
            nn::os::GetMultiWaitHolderUserData(static_cast<const nn::os::MultiWaitHolderType*>(
                nn::os::WaitAny(reinterpret_cast<nn::os::MultiWaitType*>(self))));
        p0 = r1;
    }
}
