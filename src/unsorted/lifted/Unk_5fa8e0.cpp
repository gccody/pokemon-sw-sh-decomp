// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_1789940_Pool;
struct Unk_1789ac0;
struct Unk_1789ad0;
struct Unk_1789b30_Object;
struct Unk_178dd30_Info;
struct Unk_178e500_Sampler;
struct Unk_1791080_Device;
struct Unk_5f9930_Self;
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
struct Unk_24ba110_Data_0 {
    u64 _0[0xa];
    u8 field_50[0x94];
    u8 field_e4[0xc];
    u64 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_24ba110_Data_0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_24ba110_Data_0, field_e4, 0xe4);
PKMN_OFFSET_ASSERT(Unk_24ba110_Data_0, field_f0, 0xf0);
struct Unk_5fa8e0_Return_0;
struct Unk_5fa8e0_Return {
    Unk_5fa8e0_Return() {}
    Unk_5fa8e0_Return(const Unk_5fa8e0_Return&);
    Unk_5fa8e0_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_5fa8e0_Return, field_0, 0x0);
struct Unk_5fa8e0_Local48 {
    Unk_5fa8e0_Local48() {}
    Unk_5fa8e0_Local48(const Unk_5fa8e0_Local48&);
    Unk_5fa8e0_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_5fa8e0_Local48, field_0, 0x0);
struct Unk_5fa8e0_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5fa8e0_Return_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x8];
    u8 field_58[0x78];
    u8 field_d0[0x8];
    u64 field_d8;
    u32 field_e0;
};
PKMN_OFFSET_ASSERT(Unk_5fa8e0_Return_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_5fa8e0_Return_0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_5fa8e0_Return_0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_5fa8e0_Return_0, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_5fa8e0_Return_0, field_e0, 0xe0);
struct Unk_5fa8e0_Self {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    u8 field_4;
    u8 field_5;
    u8 field_6;
    u8 field_7;
    u8 field_8;
    u8 field_9;
    u8 field_a;
    u8 field_b;
    u8 field_c;
    u8 field_d;
    u8 field_e;
    u8 field_f;
    u8 field_10;
    u8 field_11;
    u8 field_12;
    u8 field_13;
    u8 field_14;
    u8 field_15;
    u8 field_16;
    u8 field_17;
    u8 field_18;
    u8 field_19;
    u8 field_1a;
    u8 field_1b;
    u8 field_1c;
    u8 field_1d;
    u8 field_1e;
    u8 field_1f;
};
PKMN_OFFSET_ASSERT(Unk_5fa8e0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5fa8e0_Self, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_5fa8e0_Self, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_5fa8e0_Self, field_3, 0x3);
PKMN_OFFSET_ASSERT(Unk_5fa8e0_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_5fa8e0_Self, field_5, 0x5);
PKMN_OFFSET_ASSERT(Unk_5fa8e0_Self, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_5fa8e0_Self, field_7, 0x7);
PKMN_OFFSET_ASSERT(Unk_5fa8e0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5fa8e0_Self, field_9, 0x9);
PKMN_OFFSET_ASSERT(Unk_5fa8e0_Self, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_5fa8e0_Self, field_b, 0xb);
PKMN_OFFSET_ASSERT(Unk_5fa8e0_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_5fa8e0_Self, field_d, 0xd);
PKMN_OFFSET_ASSERT(Unk_5fa8e0_Self, field_e, 0xe);
PKMN_OFFSET_ASSERT(Unk_5fa8e0_Self, field_f, 0xf);
PKMN_OFFSET_ASSERT(Unk_5fa8e0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5fa8e0_Self, field_11, 0x11);
PKMN_OFFSET_ASSERT(Unk_5fa8e0_Self, field_12, 0x12);
PKMN_OFFSET_ASSERT(Unk_5fa8e0_Self, field_13, 0x13);
PKMN_OFFSET_ASSERT(Unk_5fa8e0_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_5fa8e0_Self, field_15, 0x15);
PKMN_OFFSET_ASSERT(Unk_5fa8e0_Self, field_16, 0x16);
PKMN_OFFSET_ASSERT(Unk_5fa8e0_Self, field_17, 0x17);
PKMN_OFFSET_ASSERT(Unk_5fa8e0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5fa8e0_Self, field_19, 0x19);
PKMN_OFFSET_ASSERT(Unk_5fa8e0_Self, field_1a, 0x1a);
PKMN_OFFSET_ASSERT(Unk_5fa8e0_Self, field_1b, 0x1b);
PKMN_OFFSET_ASSERT(Unk_5fa8e0_Self, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_5fa8e0_Self, field_1d, 0x1d);
PKMN_OFFSET_ASSERT(Unk_5fa8e0_Self, field_1e, 0x1e);
PKMN_OFFSET_ASSERT(Unk_5fa8e0_Self, field_1f, 0x1f);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
Unk_5fa8e0_Return Unk_5f9930(Unk_5f9930_Self*, u64);
Unk_5fa8e0_Local48 Unk_5f92c0(void*, u64);
void Unk_178e500(Unk_178e500_Sampler*, const Unk_1791080_Device*, const Unk_178dd30_Info&);
void Unk_1789ac0_set(Unk_1789ac0*);
void Unk_1789b30(Unk_1789940_Pool*, s32, const Unk_1789b30_Object*);
void Unk_1789b70(const Unk_1789940_Pool*, u64*, s32);
void Unk_1789ad0_set(Unk_1789ad0*);
void Unk_5cf8e0(nn::os::LightEventType*);
extern Unk_24ba110_Data_0* Unk_24ba110;
extern u8 Unk_2773708;

// 0x71005fa8e0
Unk_5fa8e0_Return Unk_5fa8e0(void* a0) {
    Unk_5fa8e0_Self* self = static_cast<Unk_5fa8e0_Self*>(a0);
    Unk_5fa8e0_Return result;
    Unk_24ba110_Data_0* p0 = Unk_24ba110;
    Unk_ThreadLock s90(p0->field_e4 - 4);
    u64 v0 = ((((((((((((((((((((((((((((((((static_cast<u64>(self->field_0) ^ 0xcbf29ce484222645) *
                                                0x100000001b3 ^
                                            static_cast<u64>(self->field_1)) *
                                               0x100000001b3 ^
                                           static_cast<u64>(self->field_2)) *
                                              0x100000001b3 ^
                                          static_cast<u64>(self->field_3)) *
                                             0x100000001b3 ^
                                         static_cast<u64>(self->field_4)) *
                                            0x100000001b3 ^
                                        static_cast<u64>(self->field_5)) *
                                           0x100000001b3 ^
                                       static_cast<u64>(self->field_6)) *
                                          0x100000001b3 ^
                                      static_cast<u64>(self->field_7)) *
                                         0x100000001b3 ^
                                     static_cast<u64>(self->field_8)) *
                                        0x100000001b3 ^
                                    static_cast<u64>(self->field_9)) *
                                       0x100000001b3 ^
                                   static_cast<u64>(self->field_a)) *
                                      0x100000001b3 ^
                                  static_cast<u64>(self->field_b)) *
                                     0x100000001b3 ^
                                 static_cast<u64>(self->field_c)) *
                                    0x100000001b3 ^
                                static_cast<u64>(self->field_d)) *
                                   0x100000001b3 ^
                               static_cast<u64>(self->field_e)) *
                                  0x100000001b3 ^
                              static_cast<u64>(self->field_f)) *
                                 0x100000001b3 ^
                             static_cast<u64>(self->field_10)) *
                                0x100000001b3 ^
                            static_cast<u64>(self->field_11)) *
                               0x100000001b3 ^
                           static_cast<u64>(self->field_12)) *
                              0x100000001b3 ^
                          static_cast<u64>(self->field_13)) *
                             0x100000001b3 ^
                         static_cast<u64>(self->field_14)) *
                            0x100000001b3 ^
                        static_cast<u64>(self->field_15)) *
                           0x100000001b3 ^
                       static_cast<u64>(self->field_16)) *
                          0x100000001b3 ^
                      static_cast<u64>(self->field_17)) *
                         0x100000001b3 ^
                     static_cast<u64>(self->field_18)) *
                        0x100000001b3 ^
                    static_cast<u64>(self->field_19)) *
                       0x100000001b3 ^
                   static_cast<u64>(self->field_1a)) *
                      0x100000001b3 ^
                  static_cast<u64>(self->field_1b)) *
                     0x100000001b3 ^
                 static_cast<u64>(self->field_1c)) *
                    0x100000001b3 ^
                static_cast<u64>(self->field_1d)) *
                   0x100000001b3 ^
               static_cast<u64>(self->field_1e)) *
                  0x100000001b3 ^
              static_cast<u64>(self->field_1f)) *
             0x100000001b3;
    new (&result)
        Unk_5fa8e0_Return(Unk_5f9930(reinterpret_cast<Unk_5f9930_Self*>(Unk_24ba110), v0));
    if (result.field_0 == nullptr) {
        Unk_5fa8e0_Local48 l0 = Unk_5f92c0(Unk_24ba110, v0);
        Unk_5fa8e0_Return_0* p1 = result.field_0;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_5fa8e0_Return_0_48*>(&p1->field_48)->vf3();
            result.field_0 = nullptr;
        }
        Unk_5fa8e0_Return_0* p2 = l0.field_0;
        result.field_0 = p2;
        Unk_24ba110_Data_0* p3 = Unk_24ba110;
        Unk_178e500(reinterpret_cast<Unk_178e500_Sampler*>(p2->field_58),
                    reinterpret_cast<const Unk_1791080_Device*>(&Unk_2773708),
                    *reinterpret_cast<Unk_178dd30_Info*>(self));
        Unk_1789ac0_set(reinterpret_cast<Unk_1789ac0*>(p3->field_50));
        Unk_1789b30(reinterpret_cast<Unk_1789940_Pool*>(p3->field_50), p2->field_e0,
                    reinterpret_cast<const Unk_1789b30_Object*>(p2->field_58));
        Unk_1789b70(reinterpret_cast<const Unk_1789940_Pool*>(p3->field_50),
                    reinterpret_cast<u64*>(p2->field_d0), p2->field_e0);
        Unk_1789ad0_set(reinterpret_cast<Unk_1789ad0*>(p3->field_50));
        p2->field_d8 = v0;
        return result;
    }
    return result;
}
