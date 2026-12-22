// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_115ba20;
struct Unk_126cb30;
struct Unk_126cb30_arg1;
struct Unk_126cb40;
struct Unk_126cb40_arg1;
struct Unk_239a418;
struct Unk_23d4470_Callable;
struct Unk_241c218_Pair;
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
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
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
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_LockAs(void* handle) {
    u8* at = static_cast<u8*>(handle);
    s32* references = reinterpret_cast<s32*>(at + 0x54);
    s32 count = __atomic_load_n(references, __ATOMIC_RELAXED);
    if (count == 0)
        return Unk_239a418_Ref<T>();
    do {
        if (!Unk_IsKind(*reinterpret_cast<Unk_239a418_Type**>(at + 0x58), T::Unk_GetType()))
            return Unk_239a418_Ref<T>();
        if (__atomic_compare_exchange_n(references, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            Unk_239a418_Ref<T> result;
            u8* object = *reinterpret_cast<u8**>(at + 0x60);
            result.m_ptr = object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<T>();
}
struct Unk_27d8f98 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_241b428 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8f98::Unk_GetType());
        return &type;
    }
};
struct Unk_27e9f48 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_241b428::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27e9f48, field_48, 0x48);
struct Unk_27e9f48_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1206ea0_Self {
    u64 _0[0x3a];
    u8 field_1d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1206ea0_Self, field_1d0, 0x1d0);
struct Unk_1127d00_Owner {
    void Unk_1127d00(u64, Unk_23d4470_Callable&, bool);
    u32 _0[0x19];
    u8 field_64[0xc];
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_70, 0x70);
struct Unk_12079f0_Locald0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u32 field_20;
    u8 _24[0x5c];
};
PKMN_OFFSET_ASSERT(Unk_12079f0_Locald0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12079f0_Locald0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12079f0_Locald0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12079f0_Locald0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_12079f0_Locald0, field_20, 0x20);
struct Unk_27d1078 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_2423578 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d1078::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2423578, field_48, 0x48);
struct Unk_2423578_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1207b30_Self {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1207b30_Self, field_18, 0x18);
struct Unk_120dd80_Self_0 {
    void* field_0;
    void* field_8;
    void* field_10;
    void* field_18;
    void* field_20;
    void* field_28;
    void* field_30;
    void* field_38;
    void* field_40;
};
PKMN_OFFSET_ASSERT(Unk_120dd80_Self_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_120dd80_Self_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_120dd80_Self_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_120dd80_Self_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_120dd80_Self_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_120dd80_Self_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_120dd80_Self_0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_120dd80_Self_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_120dd80_Self_0, field_40, 0x40);
s32 Unk_117a6c0(void*);
bool Unk_115ba20_getField3b0(const Unk_115ba20*);
extern void* Unk_27ea710;
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_126cb10(void*, void*);
void Unk_126cb20_update();
void Unk_126cb30_set(const Unk_126cb30*, Unk_126cb30_arg1*);
void Unk_126cb40_set(const Unk_126cb40*, Unk_126cb40_arg1*);
void Unk_5cf8e0(nn::os::LightEventType*);
void Unk_120d980(void*, void*);
u64 Unk_112e920(Unk_239a418*, const Unk_241c218_Pair&);
extern float32x4_t Unk_27ecdd0 __attribute__((visibility("hidden")));

// 0x7101206ea0
bool Unk_1206ea0(void* a0) {
    Unk_1206ea0_Self* self = static_cast<Unk_1206ea0_Self*>(a0);
    if (Unk_117a6c0(self->field_1d0) >= 2) {
        void* p0 = Unk_27ea710;
        Unk_27e9f48* p1;
        if (p0 != nullptr) {
            Unk_27e9f48* r0 = Unk_LockAs<Unk_27e9f48>(p0).Release();
            p1 = r0;
        } else {
            p1 = nullptr;
        }
        if (p1 == nullptr) {
            return Unk_115ba20_getField3b0(nullptr);
        }
        bool r1 = Unk_115ba20_getField3b0(reinterpret_cast<const Unk_115ba20*>(p1));
        reinterpret_cast<Unk_27e9f48_Object_48*>(&p1->field_48)->vf3();
        u32 v0 = r1;
        return v0 != 0;
    }
    return true;
}

// 0x71012079f0
void Unk_12079f0(void* a0, void* a1, void* a2, bool a3) {
    Unk_1127d00_Owner** self = static_cast<Unk_1127d00_Owner**>(a0);
    u32* p2_ = static_cast<u32*>(a2);
    u64 v0 = Unk_Hash(static_cast<const char*>(a1));
    Unk_1127d00_Owner* p0 = *self;
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&p0->field_70, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p0->field_64));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&p0->field_70, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    Unk_12079f0_Locald0 l0;
    l0.field_20 = *p2_;
    l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_126cb10));
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_126cb20_update));
    l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_126cb30_set));
    l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_126cb40_set));
    p0->Unk_1127d00(v0, *reinterpret_cast<Unk_23d4470_Callable*>(&l0), (a3 & 1) != 0);
    u64 v1 = l0.field_8;
    if (v1 != 0) {
        void* p1 = &l0.field_20;
        l0.field_10 = 0;
        l0.field_18 = 0;
        l0.field_0 = 0;
        l0.field_8 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p1);
    }
    __atomic_exchange_n(&*&p0->field_70, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p0->field_64));
}

// 0x7101207b30
void Unk_1207b30(void* a0, void* a1) {
    Unk_1207b30_Self* self = static_cast<Unk_1207b30_Self*>(a0);
    void* p0 = self->field_18;
    Unk_2423578* p1;
    if (p0 != nullptr) {
        Unk_2423578* r0 = Unk_LockAs<Unk_2423578>(p0).Release();
        p1 = r0;
    } else {
        p1 = nullptr;
    }
    if (p1 == nullptr) {
        Unk_120d980(nullptr, a1);
        return;
    }
    Unk_120d980(p1, a1);
    reinterpret_cast<Unk_2423578_Object_48*>(&p1->field_48)->vf3();
}

// 0x710120dd80
void* Unk_120dd80(void* a0, void* a1) {
    Unk_120dd80_Self_0** self = static_cast<Unk_120dd80_Self_0**>(a0);
    void** p1_ = static_cast<void**>(a1);
    void* p0 = *p1_;
    Unk_120dd80_Self_0* p1 = *self;
    if (p1->field_0 != p0) {
        if (p1->field_8 != p0) {
            if (p1->field_10 != p0) {
                if (p1->field_18 != p0) {
                    if (p1->field_20 != p0) {
                        if (p1->field_28 != p0) {
                            if (p1->field_30 != p0) {
                                if (p1->field_38 != p0) {
                                    if (p1->field_40 != p0) {
                                        float32x4_t v0 = Unk_27ecdd0;
                                        float32x4_t l0;
                                        l0 = v0 + v0;
                                        return reinterpret_cast<void*>(
                                            Unk_112e920(static_cast<Unk_239a418*>(p0),
                                                        *reinterpret_cast<Unk_241c218_Pair*>(&l0)));
                                    }
                                    return p0;
                                }
                                return p0;
                            }
                            return p0;
                        }
                        return p0;
                    }
                    return p0;
                }
                return p0;
            }
            return p0;
        }
        return p0;
    }
    return p0;
}
