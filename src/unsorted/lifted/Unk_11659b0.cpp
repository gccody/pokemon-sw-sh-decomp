// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1139f10_Self;
struct Unk_239a418;
struct Unk_241c218_Pair;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
struct Unk_239a418_Ref {
    Unk_239a418_Ref() : m_ptr(nullptr) {}
    explicit Unk_239a418_Ref(T* ptr) : m_ptr(ptr) {
        if (ptr != nullptr)
            Unk_CountOf(ptr)->vf2();
    }
    Unk_239a418_Ref(const Unk_239a418_Ref& other) : m_ptr(other.m_ptr) {
        if (other.m_ptr != nullptr)
            Unk_CountOf(other.m_ptr)->vf2();
    }
    Unk_239a418_Ref(Unk_239a418_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    template <typename U>
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other) : m_ptr(reinterpret_cast<T*>(other.Release())) {}
    T* Release() {
        T* ptr = m_ptr;
        m_ptr = nullptr;
        return ptr;
    }
    ~Unk_239a418_Ref() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    T* m_ptr;
};
template <typename T>
inline void* Unk_ByValue(T value) {
    return &value;
}
struct Unk_11659b0_Local70__0_58 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x18];
    u64 field_68;
    u8 _70[0x458];
    bool field_4c8;
    u8 _4c9[0xb];
    u8 field_4d4[0xc];
    u64 field_4e0;
};
PKMN_OFFSET_ASSERT(Unk_11659b0_Local70__0_58, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_11659b0_Local70__0_58, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11659b0_Local70__0_58, field_4c8, 0x4c8);
PKMN_OFFSET_ASSERT(Unk_11659b0_Local70__0_58, field_4d4, 0x4d4);
PKMN_OFFSET_ASSERT(Unk_11659b0_Local70__0_58, field_4e0, 0x4e0);
struct Unk_11659b0_Local70__0_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11659b0_Local70 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11659b0_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11659b0_Local70, field_8, 0x8);
struct Unk_11659b0_Local70__0 {
    u64 _0[0xb];
    Unk_11659b0_Local70__0_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_11659b0_Local70__0, field_58, 0x58);
Unk_239a418_Ref<Unk_11659b0_Local70__0> Unk_113a4d0(const Unk_1139f10_Self*);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);
bool Unk_1144c50(void*);
bool Unk_113a580(const Unk_1139f10_Self*);
class Unk_1161280_Self;
void Unk_1160e20(Unk_1161280_Self*, const Unk_241c218_Pair&, u32);
bool Unk_1144bc0(void*);
bool Unk_1143200(void*);
void Unk_113a5e0(Unk_1139f10_Self*);

// 0x71011659b0
bool Unk_11659b0(void* a0, u32 a1) {
    bool v5;
    {
        Unk_239a418_Ref<Unk_11659b0_Local70__0> l0 =
            Unk_113a4d0(static_cast<const Unk_1139f10_Self*>(a0));
        Unk_11659b0_Local70__0* p0 = l0.m_ptr;
        if (p0 == nullptr) {
            return false;
        }
        Unk_11659b0_Local70__0_58* p1 = p0->field_58;
        if (p1 != nullptr) {
            u64 r0 = nn::os::GetCurrentThread();
            u64 c0 = 0;
            bool b0 = __atomic_compare_exchange_n(&p1->field_4e0, &c0, r0, false, __ATOMIC_ACQUIRE,
                                                  __ATOMIC_ACQUIRE);
            if (!b0) {
                bool b1;
                do {
                    Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p1->field_4d4));
                    u64 c1 = 0;
                    b1 = __atomic_compare_exchange_n(&*&p1->field_4e0, &c1, r0, false,
                                                     __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
                } while (!b1);
            }
            bool v0 = p1->field_4c8;
            __atomic_exchange_n(&*&p1->field_4e0, 0, __ATOMIC_RELEASE);
            Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p1->field_4d4));
            if (v0) {
                if (a1 != 2) {
                    if (a1 != 1) {
                        if (Unk_1144bc0(Unk_ByValue(Unk_239a418_Ref<void>(a0)))) {
                            v5 = true;
                        } else {
                            {
                                Unk_239a418_Ref<Unk_11659b0_Local70__0> l2 =
                                    Unk_113a4d0(static_cast<const Unk_1139f10_Self*>(a0));
                                Unk_11659b0_Local70__0* p4 = l2.m_ptr;
                                Unk_11659b0_Local70__0_58* p5 = p4->field_58;
                                if (p5 != nullptr) {
                                    u64 r1 = nn::os::GetCurrentThread();
                                    u64 c2 = 0;
                                    bool b2 = __atomic_compare_exchange_n(&p5->field_4e0, &c2, r1,
                                                                          false, __ATOMIC_ACQUIRE,
                                                                          __ATOMIC_ACQUIRE);
                                    if (!b2) {
                                        bool b3;
                                        do {
                                            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(
                                                p5->field_4d4));
                                            u64 c3 = 0;
                                            b3 = __atomic_compare_exchange_n(
                                                &*&p5->field_4e0, &c3, r1, false, __ATOMIC_ACQUIRE,
                                                __ATOMIC_ACQUIRE);
                                        } while (!b3);
                                    }
                                    p5->field_4c8 = false;
                                    __atomic_exchange_n(&*&p5->field_4e0, 0, __ATOMIC_RELEASE);
                                    Unk_5cf8e0(
                                        reinterpret_cast<nn::os::LightEventType*>(p5->field_4d4));
                                    Unk_11659b0_Local70__0_58* p6 = p4->field_58;
                                    p4->field_58 = nullptr;
                                    if (p6 != nullptr) {
                                        reinterpret_cast<Unk_11659b0_Local70__0_58_48*>(
                                            &p6->field_48)
                                            ->vf3();
                                    }
                                }
                            }
                            v5 = false;
                        }
                    } else {
                        if (!Unk_1143200(Unk_ByValue(Unk_239a418_Ref<void>(a0)))) {
                            if (Unk_113a580(static_cast<const Unk_1139f10_Self*>(a0))) {
                                u64 v6 = 0;
                                for (;;) {
                                    Unk_11659b0_Local70__0_58* p7 = l0.m_ptr->field_58;
                                    u64 v8;
                                    if (p7 != nullptr) {
                                        u64 v7 = p7->field_68;
                                        v8 = v7;
                                    } else {
                                        v8 = 0;
                                    }
                                    if (v6 >= v8) {
                                        break;
                                    }
                                    Unk_113a5e0(
                                        static_cast<Unk_1139f10_Self*>(reinterpret_cast<void**>(
                                            reinterpret_cast<u8*>(p7) + 0x70)[v6]));
                                    v6 = v6 + 1;
                                }
                                v5 = false;
                            } else {
                                v5 = false;
                            }
                        } else {
                            v5 = true;
                        }
                    }
                } else {
                    u32 v1 = Unk_1144c50(Unk_ByValue(Unk_239a418_Ref<void>(a0)));
                    if (!(v1 != 0)) {
                        if (Unk_113a580(static_cast<const Unk_1139f10_Self*>(a0))) {
                            u64 v2 = 0;
                            for (;;) {
                                Unk_11659b0_Local70__0_58* p2 = l0.m_ptr->field_58;
                                u64 v4;
                                if (p2 != nullptr) {
                                    u64 v3 = p2->field_68;
                                    v4 = v3;
                                } else {
                                    v4 = 0;
                                }
                                if (v2 >= v4) {
                                    break;
                                }
                                void* p3 =
                                    reinterpret_cast<void**>(reinterpret_cast<u8*>(p2) + 0x70)[v2];
                                Unk_11659b0_Local70 l1;
                                {
                                    l1.field_0 = 0x240cb6698ff14b01;
                                    l1.field_8 = 0;
                                    Unk_1160e20(reinterpret_cast<Unk_1161280_Self*>(p3),
                                                *reinterpret_cast<Unk_241c218_Pair*>(&l1), 0);
                                }
                                v2 = v2 + 1;
                            }
                            v5 = false;
                        } else {
                            v5 = false;
                        }
                    } else {
                        v5 = true;
                    }
                }
            } else {
                v5 = false;
            }
        } else {
            v5 = false;
        }
    }
    return v5;
}
