// Scope: common
#include <types.h>
struct Unk_17c1b70;
struct Unk_239a498;
struct Unk_23a19c8;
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
struct Unk_c6d5e0_Self_110_0;
struct Unk_c6d5e0_Self_140_0;
struct Unk_c6d5e0_Self_478_0;
struct Unk_23dcdd0 {
    void vf8();
    u32 _0[0x39];
    u8 field_e4[0xc];
    u64 field_f0;
    u8 _f8[0x18];
    Unk_c6d5e0_Self_110_0** field_110;
    Unk_c6d5e0_Self_110_0** field_118;
    u8 _120[0x20];
    Unk_c6d5e0_Self_140_0** field_140;
    Unk_c6d5e0_Self_140_0** field_148;
    u8 _150[0x328];
    Unk_c6d5e0_Self_478_0** field_478;
    Unk_c6d5e0_Self_478_0** field_480;
};
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_e4, 0xe4);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_478, 0x478);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_480, 0x480);
struct Unk_c6d5e0_Self_478_0 {
    u32 _0[0x3];
    u8 field_c;
    u8 _d[0x16f];
    s32 field_17c;
};
PKMN_OFFSET_ASSERT(Unk_c6d5e0_Self_478_0, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_c6d5e0_Self_478_0, field_17c, 0x17c);
struct Unk_c6d5e0_Self_140_0 {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c6d5e0_Self_140_0, field_8, 0x8);
struct Unk_c6d5e0_Self_110_0 {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c6d5e0_Self_110_0, field_8, 0x8);
void Unk_17c1b70_call(Unk_17c1b70*, bool);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
template <class T0>
bool Unk_61a530(Unk_239a498*);
void Unk_68d9f0(void*);
void Unk_5cf8e0(nn::os::LightEventType*);

// 0x7100c6d5e0
void Unk_23dcdd0::vf8() {
    Unk_c6d5e0_Self_478_0** p0 = field_478;
    Unk_c6d5e0_Self_478_0** p1 = field_480;
    if (p0 != p1) {
        Unk_c6d5e0_Self_478_0** p2 = p0;
        do {
            Unk_c6d5e0_Self_478_0* p3 = *p2;
            if (p3->field_17c >= 1 && p3->field_c != 0) {
                Unk_17c1b70_call(reinterpret_cast<Unk_17c1b70*>(p3), true);
            }
            p2 = p2 + 1;
        } while (p1 != p2);
    }
    Unk_ThreadLock s90(field_e4 - 4);
    Unk_c6d5e0_Self_140_0** p4 = field_140;
    Unk_c6d5e0_Self_140_0** p5 = field_148;
    if (p4 != p5) {
        Unk_c6d5e0_Self_140_0** p6 = p4;
        do {
            Unk_c6d5e0_Self_140_0* p7 = *p6;
            Unk_239a498* q = reinterpret_cast<Unk_239a498*>(p7->field_8);
            if (Unk_61a530<Unk_23a19c8>(q))
                Unk_68d9f0(reinterpret_cast<void*>(reinterpret_cast<u64>(q) - 0x50));
            p6 = p6 + 1;
        } while (p5 != p6);
        if (field_148 != p5) {
            return;
        }
    }
    Unk_c6d5e0_Self_110_0** p8 = field_110;
    Unk_c6d5e0_Self_110_0** p9 = field_118;
    if (p8 != p9) {
        Unk_c6d5e0_Self_110_0** p10 = p8;
        do {
            Unk_c6d5e0_Self_110_0* p11 = *p10;
            Unk_239a498* q = reinterpret_cast<Unk_239a498*>(p11->field_8);
            if (Unk_61a530<Unk_23a19c8>(q))
                Unk_68d9f0(reinterpret_cast<void*>(reinterpret_cast<u64>(q) - 0x50));
            p10 = p10 + 1;
        } while (p9 != p10);
    }
}
