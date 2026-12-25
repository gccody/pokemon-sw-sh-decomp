// Scope: common
#include <string.h>
#include <types.h>
struct Unk_1179ec0;
struct Unk_1179ee0;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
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
struct Unk_Callable {
    ~Unk_Callable() {
        if (void (*dispose)(void*) = field_8) {
            Clear();
            dispose(field_20);
        }
    }
    void Clear() {
        field_18 = 0;
        field_10 = 0;
        field_8 = nullptr;
        field_0 = 0;
    }
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 field_20[0x60];
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_121a0c0_Self_68_60_10_980;
struct Unk_1127d00_Owner {
    Unk_121a0c0_Self_68_60_10_980* Unk_1127fc0(u64);
    u32 _0[0x19];
    u8 field_64[0xc];
    u64 field_70;
    u8 _78[0x908];
    u8 field_980[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_980, 0x980);
struct Unk_121a0c0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x8];
    Unk_1127d00_Owner* field_10;
    u8 _18[0x10];
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_121a0c0_Self_68_60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_121a0c0_Self_68_60, field_28, 0x28);
struct Unk_121a0c0_Self_68_60_10_980 {
    u64 _0[0x2];
    Unk_Callable field_10;
};
PKMN_OFFSET_ASSERT(Unk_121a0c0_Self_68_60_10_980, field_10, 0x10);
struct Unk_121a0c0_Self_68;
struct Unk_121a0c0_Self {
    u64 _0[0xd];
    Unk_121a0c0_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_121a0c0_Self, field_68, 0x68);
struct Unk_121a0c0_Self_68 {
    u64 _0[0xc];
    Unk_121a0c0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_121a0c0_Self_68, field_60, 0x60);
struct Unk_241cb78 {
    static Unk_239a418_Type* Unk_GetType();
};
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);
bool Unk_11802a0(u64, u32);
Unk_239a418_Ref<void> Unk_117faf0(void*);
bool Unk_1179ee0_getField5a(const Unk_1179ee0*);
bool Unk_1179ec0_getField58(const Unk_1179ec0*);

// What field_68 points to, as the functions that must have a state take it.
struct Unk_121a0c0_Current {
    u8 _0[0x60];
    Unk_121a0c0_Self_68_60* field_60;
};
inline Unk_121a0c0_Self_68_60* Unk_121a0c0_GetCurrent(const Unk_121a0c0_Self* self) {
    return reinterpret_cast<Unk_121a0c0_Current* const&>(self->field_68)->field_60;
}

// 0x710121a0c0
void Unk_121a0c0(void* a0) {
    Unk_121a0c0_Self* self = static_cast<Unk_121a0c0_Self*>(a0);
    Unk_121a0c0_Self_68_60* p0 = Unk_121a0c0_GetCurrent(self);
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* r1 = Unk_241cb78::Unk_GetType();
    Unk_239a418_Type* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_239a418_Type* p2 = p1->field_0;
        p1 = p2;
    }
    Unk_1127d00_Owner* p3 = p0->field_10;
    u64 r2 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&p3->field_70, &c0, r2, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p3->field_64));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&p3->field_70, &c1, r2, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    Unk_121a0c0_Self_68_60_10_980* r3 = p3->Unk_1127fc0(0x3f22e9684f19a6e6);
    if (r3 != reinterpret_cast<Unk_121a0c0_Self_68_60_10_980*>(p3->field_980)) {
        r3->field_10.~Unk_Callable();
        __atomic_exchange_n(&*&p3->field_70, 0, __ATOMIC_RELEASE);
        Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p3->field_64));
        Unk_121a0c0_Self_68* p5 = self->field_68;
        u64 v1;
        if (p5 != nullptr) {
            Unk_121a0c0_Self_68_60* p6 = p5->field_60;
            if (p6 == nullptr || !Unk_IsKind(p6->vf0(), Unk_241cb78::Unk_GetType())) {
                v1 = 0;
            } else {
                v1 = reinterpret_cast<u64>(p6) - 0x50;
            }
        } else {
            v1 = 0;
        }
        Unk_121a0c0_Self_68_60* p10;
        u32 v2;
        if (!Unk_11802a0(v1, 1)) {
            Unk_121a0c0_Self_68_60* p7 = Unk_121a0c0_GetCurrent(self);
            Unk_239a418_Type* r4 = p7->vf0();
            Unk_239a418_Type* r5 = Unk_241cb78::Unk_GetType();
            Unk_239a418_Type* p8 = r4;
            for (;;) {
                if (p8 == r5) {
                    break;
                }
                Unk_239a418_Type* p9 = p8->field_0;
                p8 = p9;
            }
            p10 = p7;
            v2 = 0xf;
        } else {
            Unk_121a0c0_Self_68* p11 = self->field_68;
            void* p13;
            if (p11 != nullptr) {
                Unk_121a0c0_Self_68_60* p12 = p11->field_60;
                if (p12 == nullptr || !Unk_IsKind(p12->vf0(), Unk_241cb78::Unk_GetType())) {
                    p13 = nullptr;
                } else {
                    p13 = reinterpret_cast<void*>(reinterpret_cast<u64>(p12) - 0x50);
                }
            } else {
                p13 = nullptr;
            }
            bool r6;
            {
                Unk_239a418_Ref<void> l0 = Unk_117faf0(p13);
                r6 = Unk_1179ee0_getField5a(static_cast<const Unk_1179ee0*>(l0.m_ptr));
            }
            if (r6) {
                Unk_121a0c0_Self_68_60* p14 = Unk_121a0c0_GetCurrent(self);
                Unk_239a418_Type* r7 = p14->vf0();
                Unk_239a418_Type* r8 = Unk_241cb78::Unk_GetType();
                Unk_239a418_Type* p15 = r7;
                for (;;) {
                    if (p15 == r8) {
                        break;
                    }
                    Unk_239a418_Type* p16 = p15->field_0;
                    p15 = p16;
                }
                p10 = p14;
                v2 = 6;
            } else {
                Unk_121a0c0_Self_68* p17 = self->field_68;
                void* p19;
                if (p17 != nullptr) {
                    Unk_121a0c0_Self_68_60* p18 = p17->field_60;
                    if (p18 == nullptr || !Unk_IsKind(p18->vf0(), Unk_241cb78::Unk_GetType())) {
                        p19 = nullptr;
                    } else {
                        p19 = reinterpret_cast<void*>(reinterpret_cast<u64>(p18) - 0x50);
                    }
                } else {
                    p19 = nullptr;
                }
                bool r9;
                {
                    Unk_239a418_Ref<void> l1 = Unk_117faf0(p19);
                    r9 = Unk_1179ec0_getField58(static_cast<const Unk_1179ec0*>(l1.m_ptr));
                }
                Unk_121a0c0_Self_68_60* p20 = Unk_121a0c0_GetCurrent(self);
                Unk_239a418_Type* r10 = p20->vf0();
                Unk_239a418_Type* r11 = Unk_241cb78::Unk_GetType();
                Unk_239a418_Type* p21 = r10;
                for (;;) {
                    if (p21 == r11) {
                        break;
                    }
                    Unk_239a418_Type* p22 = p21->field_0;
                    p21 = p22;
                }
                p10 = p20;
                v2 = !r9 ? 5 : 4;
            }
        }
        p10->field_28 = v2;
        return;
    }
    __atomic_exchange_n(&*&p3->field_70, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p3->field_64));
}
