// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
namespace nn {
namespace os {
struct LightEventType;
u64 GetCurrentThread();
}  // namespace os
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
struct Unk_1157e10_Self_120;
struct Unk_1157e10_Self {
    u32 _0[0x37];
    u8 field_dc[0xc];
    u64 field_e8;
    u64* field_f0;
    u64* field_f8;
    u8 _100[0x20];
    Unk_1157e10_Self_120* field_120;
    Unk_1157e10_Self_120* field_128;
};
PKMN_OFFSET_ASSERT(Unk_1157e10_Self, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_1157e10_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_1157e10_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_1157e10_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_1157e10_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_1157e10_Self, field_128, 0x128);
struct Unk_1157e10_Self_120_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_1157e10_Self_120_0, field_54, 0x54);
struct Unk_1157e10_Self_120 {
    Unk_1157e10_Self_120_0* field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1157e10_Self_120, field_0, 0x0);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);

// 0x7101157e10
bool Unk_1157e10(void* a0) {
    Unk_1157e10_Self* self = static_cast<Unk_1157e10_Self*>(a0);
    Unk_ThreadLock s90(self->field_dc - 4);
    u64* p0 = self->field_f0;
    u64* p1 = self->field_f8;
    bool v0;
    if (p0 != p1) {
        u64* p2 = p0;
        do {
            u64* p3 = p2 + 1;
            if (*p2 != 0) {
                v0 = false;
                return v0;
            }
            p2 = p3;
        } while (p1 != p2);
    }
    Unk_1157e10_Self_120* p4 = self->field_120;
    Unk_1157e10_Self_120* p5 = self->field_128;
    if (p4 != p5) {
        Unk_1157e10_Self_120* p6 = p4;
        for (;;) {
            Unk_1157e10_Self_120_0* p7 = p6->field_0;
            if (p7 != nullptr) {
                if (__atomic_load_n(&p7->field_54, __ATOMIC_ACQUIRE) != 0) {
                    break;
                }
            }
            if (p5 == p6 + 1) {
                v0 = true;
                return v0;
            }
            p6 = p6 + 1;
        }
        v0 = false;
    } else {
        v0 = true;
    }
    return v0;
}
