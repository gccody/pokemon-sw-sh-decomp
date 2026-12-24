// Scope: common
#include <types.h>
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
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8_Object_170;
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x120];
    Unk_27771c8_Object_170* field_170;
};
PKMN_OFFSET_ASSERT(Unk_27771c8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_27771c8, field_170, 0x170);
struct Unk_27771c8_Object_170 {
    u64 _0[0x24];
    Unk_27771c8_Object_170* field_120;
    u8 _128[0x8];
    u8 field_130;
    u8 _131[0x37];
    u8 field_168[0x38];
    u8 field_1a0[0x3c];
    u8 field_1dc[0xc];
    u64 field_1e8;
    u8 field_1f0;
};
PKMN_OFFSET_ASSERT(Unk_27771c8_Object_170, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_27771c8_Object_170, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_27771c8_Object_170, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_27771c8_Object_170, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_27771c8_Object_170, field_1dc, 0x1dc);
PKMN_OFFSET_ASSERT(Unk_27771c8_Object_170, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_27771c8_Object_170, field_1f0, 0x1f0);
struct Unk_27771c8_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1130930_Self {
    u64 _0[0xd];
    void* field_68;
    u8 _70[0x18];
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_1130930_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1130930_Self, field_88, 0x88);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_1131110(void*, void*);
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);

// 0x7101130930
bool Unk_1130930(void* a0) {
    Unk_1130930_Self* self = static_cast<Unk_1130930_Self*>(a0);
    u32 v0 = self->field_88;
    if (v0 == 0 || v0 == 6) {
        return false;
    }
    void* p0 = self->field_68;
    Unk_27771c8* p1;
    if (p0 != nullptr) {
        Unk_27771c8* r0 = Unk_LockAs<Unk_27771c8>(p0).Release();
        p1 = r0;
    } else {
        p1 = nullptr;
    }
    Unk_27771c8* p2;
    if (p1 == nullptr) {
        p2 = nullptr;
    } else {
        p2 = p1;
    }
    Unk_27771c8_Object_170* p3 = p2->field_170;
    Unk_1130930_Self* l0;
    l0 = self;
    Unk_27771c8_Object_170* p4 = p3;
    for (;;) {
        Unk_27771c8_Object_170* p5 = p4->field_120;
        Unk_27771c8_Object_170* p6 = p5 == nullptr ? p4 : p5;
        if (p6 == p4) {
            break;
        }
        p4 = p6;
    }
    if (p4->field_130 & 0x40) {
        if (__atomic_load_n(&p4->field_1f0, __ATOMIC_ACQUIRE) & 1) {
            u64 v1 = __atomic_load_n(&p4->field_1e8, __ATOMIC_ACQUIRE);
            if (reinterpret_cast<void*>(nn::os::GetCurrentThread()) ==
                reinterpret_cast<void*>(v1)) {
                Unk_1131110(p4->field_1a0, &l0);
                if (p2 != nullptr) {
                    reinterpret_cast<Unk_27771c8_Object_48*>(&p2->field_48)->vf3();
                }
                self->field_88 = self->field_88 != 2 ? 5 : 4;
                return true;
            }
        }
        u64 r1 = nn::os::GetCurrentThread();
        u64 c0 = 0;
        bool b0 = __atomic_compare_exchange_n(&p4->field_1e8, &c0, r1, false, __ATOMIC_ACQUIRE,
                                              __ATOMIC_ACQUIRE);
        if (!b0) {
            bool b1;
            do {
                Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p4->field_1dc));
                u64 c1 = 0;
                b1 = __atomic_compare_exchange_n(&*&p4->field_1e8, &c1, r1, false, __ATOMIC_ACQUIRE,
                                                 __ATOMIC_ACQUIRE);
            } while (!b1);
        }
        Unk_1131110(p4->field_168, &l0);
        __atomic_exchange_n(&*&p4->field_1e8, 0, __ATOMIC_RELEASE);
        Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p4->field_1dc));
    }
    if (p2 != nullptr) {
        reinterpret_cast<Unk_27771c8_Object_48*>(&p2->field_48)->vf3();
    }
    self->field_88 = self->field_88 != 2 ? 5 : 4;
    return true;
}
