// Scope: common
#include <types.h>
struct Unk_239a418;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_1160d60_Self_1a0;
struct Unk_1160d60_Self {
    u64 _0[0x30];
    u8 field_180[0x8];
    u8 field_188[0x18];
    Unk_1160d60_Self_1a0* field_1a0;
    Unk_1160d60_Self_1a0* field_1a8;
    u8 _1b0[0x114];
    u8 field_2c4[0xc];
    u64 field_2d0;
};
PKMN_OFFSET_ASSERT(Unk_1160d60_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_1160d60_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_1160d60_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_1160d60_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_1160d60_Self, field_2c4, 0x2c4);
PKMN_OFFSET_ASSERT(Unk_1160d60_Self, field_2d0, 0x2d0);
struct Unk_1160d60_Self_1a0 {
    u64 field_0;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1160d60_Self_1a0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1160d60_Self_1a0, field_8, 0x8);
struct Unk_1160d60_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1160d60_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1160d60_Return, field_8, 0x8);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);

struct Unk_ThreadMutex {
    void Lock() {
        u64 self = nn::os::GetCurrentThread();
        u64 expected = 0;
        while (!__atomic_compare_exchange_n(&m_owner, &expected, self, false, __ATOMIC_ACQUIRE,
                                            __ATOMIC_ACQUIRE)) {
            expected = 0;
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(m_event));
        }
    }
    void Unlock() {
        __atomic_exchange_n(&m_owner, 0, __ATOMIC_RELEASE);
        Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(m_event));
    }
    u32 field_0;
    u8 m_event[0xc];
    u64 m_owner;
};
struct Unk_ThreadLock {
    explicit Unk_ThreadLock(void* mutex) : m_mutex(static_cast<Unk_ThreadMutex*>(mutex)) {
        m_mutex->Lock();
    }
    ~Unk_ThreadLock() { m_mutex->Unlock(); }
    Unk_ThreadMutex* m_mutex;
};
// 0x7101160d60
Unk_1160d60_Return Unk_1160d60(Unk_239a418* a0) {
    Unk_1160d60_Self* self = reinterpret_cast<Unk_1160d60_Self*>(a0);
    Unk_ThreadLock s90(self->field_2c4 - 4);
    if (self->field_1a0 == self->field_1a8) {
        return *reinterpret_cast<Unk_1160d60_Return*>(self->field_180);
    }
    return *reinterpret_cast<Unk_1160d60_Return*>(self->field_1a0);
}
